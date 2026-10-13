"""Run pinned Ghidra headlessly with all working data kept inside this project.

Run setup_decompiler.py first. Pass --export-only to re-export an existing project.
"""
from pathlib import Path
import argparse
import subprocess
import time
import json

ROOT = Path(__file__).resolve().parents[1]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    modes = parser.add_mutually_exclusive_group()
    modes.add_argument('--export-only', action='store_true')
    modes.add_argument('--support-only', action='store_true', help='Add metadata and assembly fallbacks after export')
    args = parser.parse_args()
    ghidra = ROOT / '.tools/ghidra_12.1.4_PUBLIC'
    java = ROOT / '.tools/jdk-21.0.12.1+1/bin/java.exe'
    project = ROOT / 'analysis/ghidra-project'
    project.mkdir(parents=True, exist_ok=True)
    vm = ['-Xmx2G', '-XX:ParallelGCThreads=2', '-XX:CICompilerCount=2', '-Djava.awt.headless=true']
    for line in (ghidra / 'support/launch.properties').read_text(encoding='utf-8').splitlines():
        if line.startswith(('VMARGS=', 'VMARGS_WINDOWS=')):
            value = line.split('=', 1)[1].strip()
            if value:
                vm.append(value)
    for prop, folder in [('application.settingsdir', 'ghidra-user'),
                         ('application.cachedir', 'ghidra-cache'),
                         ('application.tempdir', 'ghidra-temp')]:
        target = ROOT / 'analysis' / folder
        target.mkdir(exist_ok=True)
        vm.append(f'-D{prop}={target}')
    command = [str(java), *vm, '-cp', str(ghidra / 'Ghidra/Framework/Utility/lib/Utility.jar'),
               'ghidra.Ghidra', 'ghidra.app.util.headless.AnalyzeHeadless',
               str(project), 'ProMashRecovery']
    if args.export_only or args.support_only:
        command += ['-process', 'ProMash.exe', '-noanalysis']
    else:
        if (project / 'ProMashRecovery.gpr').exists():
            raise SystemExit('Project already exists. Use --export-only to preserve the analysis.')
        command += ['-import', str(ROOT / 'Promash/ProMash.exe'), '-analysisTimeoutPerFile', '900']
    script = 'ExportProMashSupport.java' if args.support_only else 'ExportProMash.java'
    command += ['-scriptPath', str(ROOT / 'tools/ghidra'),
                '-postScript', script, str(ROOT / 'reconstructed'),
                '-max-cpu', '4', '-log', str(ROOT / 'analysis/ghidra-analysis.log'),
                '-scriptlog', str(ROOT / 'analysis/ghidra-export.log')]
    print('Running Ghidra analysis/export. The original executable is read-only input.', flush=True)
    started = time.time()
    result = subprocess.run(command, cwd=ROOT)
    if result.returncode:
        raise SystemExit(result.returncode)
    summary_path = ROOT / 'reconstructed/summary.json'
    if not summary_path.exists() or summary_path.stat().st_mtime < started:
        raise SystemExit('Ghidra exited without a fresh completed export. Inspect analysis/ghidra-analysis.log.')
    summary = json.loads(summary_path.read_text(encoding='utf-8'))
    if summary.get('cancelled'):
        raise SystemExit('Export was cancelled. Output is incomplete.')
    print(f'Export completed: {summary["decompiled"]} function entries; {summary["failed"]} failed. See reconstructed/summary.json.')


if __name__ == '__main__':
    main()
