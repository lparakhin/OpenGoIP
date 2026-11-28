import { build } from 'esbuild';
import { readFile, writeFile } from 'node:fs/promises';
import { fileURLToPath } from 'node:url';

const asset = new URL('../portal/summary.js', import.meta.url);
const result = await build({
  entryPoints: [fileURLToPath(new URL('../portal/react/index.tsx', import.meta.url))],
  bundle: true,
  target: 'es2022',
  format: 'iife',
  minify: true,
  jsx: 'automatic',
  legalComments: 'eof',
  define: { 'process.env.NODE_ENV': '"production"' },
  write: false,
});
const bundled = result.outputFiles[0].contents;
if (process.argv.includes('--check')) {
  const existing = await readFile(asset);
  if (!existing.equals(Buffer.from(bundled))) throw new Error('Run npm run build:portal to regenerate portal/summary.js');
} else {
  await writeFile(asset, bundled);
}
