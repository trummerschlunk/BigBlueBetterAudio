// Install the package from ../ (npm/) instead of the published version, without
// touching package.json or package-lock.json. `npm run use:published` switches back.
import { execSync } from 'node:child_process';
import { mkdirSync, rmSync } from 'node:fs';

const dir = '.local-pkg';
rmSync(dir, { recursive: true, force: true });
mkdirSync(dir);
const tgz = execSync(`npm pack .. --silent --pack-destination ${dir}`, { encoding: 'utf8' }).trim().split('\n').pop();
execSync(`npm install --no-save --no-audit --no-fund ./${dir}/${tgz}`, { stdio: 'inherit' });
console.log(`\nusing local package ${tgz}; run "npm run use:published" to switch back`);
