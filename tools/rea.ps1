# Project-local REA launcher. Setup is explicit; normal calls only analyze their selected target.
$ErrorActionPreference = 'Stop'
$projectRoot = Split-Path $PSScriptRoot -Parent
$reaNode = Join-Path $env:USERPROFILE '.cache/codex-runtimes/codex-primary-runtime/dependencies/node/bin/node.exe'
$reaEntry = Join-Path $projectRoot '.tools/rea/node_modules/rea-agents/scripts/rea.mjs'
if (!(Test-Path -LiteralPath $reaNode) -or !(Test-Path -LiteralPath $reaEntry)) {
    throw 'REA or its supported Node runtime is missing. See analysis/REA_SETUP.md.'
}
$env:GHIDRA_INSTALL_DIR = Join-Path $projectRoot '.tools/ghidra_12.1.4_PUBLIC'
$env:JAVA_HOME = Join-Path $projectRoot '.tools/jdk-21.0.12.1+1'
$env:REA_ANALYSIS_PROVIDER = 'ghidra'
if (!$env:REA_GHIDRA_STARTUP_TIMEOUT_MS) { $env:REA_GHIDRA_STARTUP_TIMEOUT_MS = '900000' }
# The original PE resources are already inventoried separately. This profile
# avoids the slow resource-reference analyzer while retaining code analysis.
if (!$env:REA_GHIDRA_DISABLED_ANALYZERS) { $env:REA_GHIDRA_DISABLED_ANALYZERS = 'WindowsResourceReference' }
& $reaNode $reaEntry @args
exit $LASTEXITCODE
