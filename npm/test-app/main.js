import { createWasmProcessor, loadWasmProcessorFiles, parameters } from '@libreaudio/la-call';
import pkg from '@libreaudio/la-call/package.json';

const $ = (id) => document.getElementById(id);
$('version').textContent = pkg.version;

const log = (msg, isError = false) => {
    const line = document.createElement('div');
    line.textContent = new Date().toLocaleTimeString() + '  ' + msg;
    if (isError) line.className = 'error';
    $('status').prepend(line);
    (isError ? console.error : console.log)('[test]', msg);
};

// start downloading/compiling the wasm right away, like an app would on page load
const t0 = performance.now();
loadWasmProcessorFiles()
    .then(() => log(`wasm loaded and compiled in ${Math.round(performance.now() - t0)} ms`))
    .catch(err => log('wasm load failed: ' + err, true));

let ctx = null, stream = null, source = null, node = null, inAn = null, outAn = null, monitor = null, dest = null;
let processing = true, listening = false, raf = 0;

// ---- devices --------------------------------------------------------------------------------------------------------

const listDevices = async () => {
    const devices = (await navigator.mediaDevices.enumerateDevices()).filter(d => d.kind === 'audioinput');
    const sel = $('device'), current = sel.value;
    sel.innerHTML = '<option value="">default</option>';
    for (const d of devices) {
        const o = document.createElement('option');
        o.value = d.deviceId;
        o.textContent = d.label || 'microphone ' + (sel.length);
        sel.append(o);
    }
    sel.value = current;
};
listDevices();

// ---- start / stop ---------------------------------------------------------------------------------------------------

$('start').onclick = async () => {
    $('start').disabled = true;
    try {
        // must be created inside the click handler so it is allowed to play
        ctx = new AudioContext({ sampleRate: 48000 });

        stream = await navigator.mediaDevices.getUserMedia({
            audio: {
                deviceId: $('device').value ? { exact: $('device').value } : undefined,
                echoCancellation: $('ec').checked,
                noiseSuppression: $('ns').checked,
                autoGainControl: $('agc').checked,
                channelCount: 1,
            },
        });
        listDevices(); // labels are only visible after permission

        const bufferSize = Number($('path').value) || 0;
        const t1 = performance.now();
        node = await createWasmProcessor(ctx, bufferSize
            ? { useScriptProcessor: true, scriptProcessorBufferSize: bufferSize }
            : {});
        window.processor = node; // for poking at it from the devtools console
        const added = node instanceof AudioWorkletNode ? 128 : 2 * bufferSize;
        log(`processor created in ${Math.round(performance.now() - t1)} ms: ${node.constructor.name}` +
            `, adds ~${(added / ctx.sampleRate * 1000).toFixed(1)} ms of buffering on top of the DSP`);

        source = ctx.createMediaStreamSource(stream);
        inAn = ctx.createAnalyser(); inAn.fftSize = 2048;
        outAn = ctx.createAnalyser(); outAn.fftSize = 2048;
        monitor = ctx.createGain(); monitor.gain.value = 0;
        dest = ctx.createMediaStreamDestination(); // what a call would send

        source.connect(inAn);
        source.connect(node);
        node.connect(outAn);
        node.connect(dest);
        node.connect(monitor).connect(ctx.destination);

        const s = stream.getAudioTracks()[0].getSettings();
        log(`running: context ${ctx.sampleRate} Hz, mic ${s.sampleRate || '?'} Hz, ` +
            `base latency ${Math.round((ctx.baseLatency || 0) * 1000)} ms, ` +
            // Firefox freezes the page when outputLatency is read while the mic
            // runs with noise suppression or auto gain, so skip it there
            (/Firefox\//.test(navigator.userAgent) ? 'output latency n/a in Firefox\n'
                : `output latency ${Math.round((ctx.outputLatency || 0) * 1000)} ms\n`) +
            `mic: ${stream.getAudioTracks()[0].label}  (ec=${s.echoCancellation} ns=${s.noiseSuppression} agc=${s.autoGainControl})`);

        buildParams();
        setRunning(true);
        meter();
    } catch (err) {
        log('start failed: ' + (err && err.message || err), true);
        stop();
    }
};

const stop = () => {
    cancelAnimationFrame(raf);
    if (node) { try { node.destroy(); } catch (e) {} }
    if (stream) stream.getTracks().forEach(t => t.stop());
    if (ctx) ctx.close().catch(() => {});
    ctx = stream = source = node = inAn = outAn = monitor = dest = null;
    window.processor = null;
    listening = false;
    setRunning(false);
};
$('stop').onclick = () => { stop(); log('stopped'); };

const setRunning = (on) => {
    $('start').disabled = on;
    $('stop').disabled = !on;
    for (const id of ['listen', 'ab', 'rec', 'reset']) $(id).disabled = !on;
    $('device').disabled = on;
    $('path').disabled = on;
    updateButtons();
};

// ---- listen and A/B -------------------------------------------------------------------------------------------------

const updateButtons = () => {
    $('listen').textContent = listening ? 'Listening (click to mute)' : 'Listen (use headphones!)';
    $('listen').className = listening ? 'warn' : '';
    $('ab').textContent = 'Processing: ' + (processing ? 'ON' : 'OFF (bypass)');
    $('ab').className = processing ? 'on' : '';
};

$('listen').onclick = () => {
    listening = !listening;
    monitor.gain.setTargetAtTime(listening ? 1 : 0, ctx.currentTime, 0.02);
    updateButtons();
};

const toggleProcessing = () => {
    if (!node) return;
    processing = !processing;
    node.setEnabled(processing);
    updateButtons();
};
$('ab').onclick = toggleProcessing;
document.addEventListener('keydown', e => {
    if (e.code === 'Space' && e.target.tagName !== 'INPUT') { e.preventDefault(); toggleProcessing(); }
});

// ---- meters ---------------------------------------------------------------------------------------------------------

const buf = new Float32Array(2048);
const levelDb = (an) => {
    an.getFloatTimeDomainData(buf);
    let s = 0;
    for (let i = 0; i < buf.length; i++) s += buf[i] * buf[i];
    return 10 * Math.log10(s / buf.length + 1e-12);
};
const show = (db, bar, label) => {
    $(bar).style.width = Math.max(0, Math.min(100, (db + 60) / 60 * 100)) + '%';
    $(label).textContent = db < -90 ? '-∞ dB' : db.toFixed(1) + ' dB';
};
const meter = () => {
    if (!inAn) return;
    show(levelDb(inAn), 'm-in', 'v-in');
    show(levelDb(outAn), 'm-out', 'v-out');
    raf = requestAnimationFrame(meter);
};

// ---- parameters -----------------------------------------------------------------------------------------------------

const buildParams = () => {
    const box = $('params');
    box.innerHTML = '';
    box.className = '';
    for (const [symbol, p] of Object.entries(parameters)) {
        if (p.output) continue;
        const row = document.createElement('div');
        row.className = 'param';
        const step = (p.max - p.min) > 50 ? 1 : 0.1;
        row.innerHTML = `<label for="p-${symbol}">${symbol}</label>
            <input type="range" id="p-${symbol}" min="${p.min}" max="${p.max}" step="${step}" value="${p.default}">
            <output id="o-${symbol}"></output>`;
        box.append(row);
        const input = row.querySelector('input'), out = row.querySelector('output');
        const update = () => {
            out.textContent = input.value + (p.unit ? ' ' + p.unit : '');
            node.setParameter(symbol, Number(input.value));
        };
        input.oninput = update;
        input.dataset.default = p.default;
        update();
    }
};

$('reset').onclick = () => {
    for (const input of $('params').querySelectorAll('input[type=range]')) {
        input.value = input.dataset.default;
        input.oninput();
    }
};

// ---- record ---------------------------------------------------------------------------------------------------------

$('rec').onclick = () => {
    const rec = new MediaRecorder(dest.stream);
    const chunks = [];
    rec.ondataavailable = e => chunks.push(e.data);
    rec.onstop = () => {
        const audio = $('playback');
        if (audio.src) URL.revokeObjectURL(audio.src);
        audio.src = URL.createObjectURL(new Blob(chunks, { type: rec.mimeType }));
        audio.hidden = false;
        $('rec').disabled = !ctx;
        $('rec').textContent = 'Record 10 s';
        log('recording ready, press play');
    };
    rec.start();
    $('rec').disabled = true;
    let left = 10;
    $('rec').textContent = `Recording… ${left}`;
    const timer = setInterval(() => {
        left--;
        $('rec').textContent = `Recording… ${left}`;
        if (left <= 0 || !ctx) { clearInterval(timer); if (rec.state !== 'inactive') rec.stop(); }
    }, 1000);
};

// ---- device check ---------------------------------------------------------------------------------------------------

$('device-info').textContent =
    `${navigator.hardwareConcurrency || '?'} CPU threads` +
    (navigator.deviceMemory ? `, ${navigator.deviceMemory} GB RAM` : '') +
    ` · ${navigator.userAgent}`;

$('bench').onclick = async () => {
    $('bench').disabled = true;
    $('bench-result').textContent = 'measuring…';
    try {
        const rate = 48000, seconds = 10;
        const off = new OfflineAudioContext(1, rate * seconds, rate);

        // speech-like test signal: buzzy 150 Hz voice at syllable rate, plus noise
        const buffer = off.createBuffer(1, rate * seconds, rate);
        const d = buffer.getChannelData(0);
        for (let i = 0; i < d.length; i++) {
            const t = i / rate;
            let v = 0;
            for (let h = 1; h < 12; h++) v += Math.sin(2 * Math.PI * 150 * h * t) / h;
            d[i] = 0.15 * v * Math.max(0, Math.sin(2 * Math.PI * 4 * t)) + 0.01 * (Math.random() * 2 - 1);
        }
        const src = off.createBufferSource();
        src.buffer = buffer;
        const proc = await createWasmProcessor(off);
        src.connect(proc).connect(off.destination);
        src.start();

        const t = performance.now();
        await off.startRendering();
        const ms = performance.now() - t;
        const load = ms / (seconds * 1000) * 100;

        const verdict = load < 20 ? 'plenty of headroom'
                      : load < 40 ? 'ok, may glitch when the page is busy'
                      : load < 70 ? 'tight, expect dropouts on a busy call page'
                      : 'too slow for real time';
        $('bench-result').textContent = `${load.toFixed(1)} % of a core (${Math.round(ms)} ms for ${seconds} s), ${verdict}`;
        log(`DSP load ${load.toFixed(1)} % of a core`);
    } catch (err) {
        $('bench-result').textContent = 'failed: ' + (err && err.message || err);
    }
    $('bench').disabled = false;
};
