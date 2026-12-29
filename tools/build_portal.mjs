import { build } from 'esbuild';
import { geoCentroid } from 'd3-geo';
import { feature } from 'topojson-client';
import atlas from 'world-atlas/countries-50m.json' with {type:'json'};
import world from 'world-atlas/countries-110m.json' with {type:'json'};
import { readFile, writeFile } from 'node:fs/promises';
import { fileURLToPath } from 'node:url';

// Include points for small countries that do not have a polygon at 1:110m.
// Keep the larger Natural Earth dataset out of the browser bundle.
const shapes = new Set(world.objects.countries.geometries.map(item=>item.properties.name));
const points = feature(atlas,atlas.objects.countries).features
  .filter(item=>!shapes.has(item.properties.name))
  .map(item=>[item.properties.name,geoCentroid(item).map(n=>Number(n.toFixed(3)))]);
const asset = new URL('../portal/summary.js', import.meta.url);
const result = await build({
  entryPoints: [fileURLToPath(new URL('../portal/react/index.tsx', import.meta.url))],
  bundle: true,
  target: 'es2022',
  format: 'iife',
  minify: true,
  jsx: 'automatic',
  legalComments: 'eof',
  define: { COUNTRY_POINTS: JSON.stringify(points), 'process.env.NODE_ENV': '"production"' },
  write: false,
});
const bundled = result.outputFiles[0].contents;
if (process.argv.includes('--check')) {
  const existing = await readFile(asset);
  if (!existing.equals(Buffer.from(bundled))) throw new Error('Run npm run build:portal to regenerate portal/summary.js');
} else {
  await writeFile(asset, bundled);
}
