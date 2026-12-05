export default {
    // needed so the package finds its .wasm and worklet files in the dev server
    optimizeDeps: { exclude: ['@libreaudio/la-call'] },
    build: { target: 'esnext' },
};
