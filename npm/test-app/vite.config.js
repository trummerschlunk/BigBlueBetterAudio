import basicSsl from '@vitejs/plugin-basic-ssl';

export default ({ mode }) => ({
    // needed so the package finds its .wasm and worklet files in the dev server
    optimizeDeps: { exclude: ['@libreaudio/la-call'] },
    build: { target: 'esnext' },
    // relative asset paths, so the build works from any folder on a web server
    base: './',
    // `npm run phone`: HTTPS with a self-signed certificate, reachable from the
    // local network, because phones only allow the microphone over HTTPS
    ...(mode === 'phone' ? { plugins: [basicSsl()], server: { host: true } } : {}),
});
