import { defineConfig } from 'vite';
import react from '@vitejs/plugin-react';

export default defineConfig({
  root: 'src',
  publicDir: 'public',
  build: {
    outDir: 'build',
    rollupOptions: {
      input: 'index.html'
    }
  },
  server: {
    port: 3000,
    host: 'localhost'
  },
  plugins: [react()]
});