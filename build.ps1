$ErrorActionPreference = 'Stop'
$projectRoot = $PSScriptRoot
cmake -S $projectRoot -B "$projectRoot/build" -G 'Visual Studio 17 2022' -A Win32
if ($LASTEXITCODE -ne 0) { throw 'Project configuration failed.' }
cmake --build "$projectRoot/build" --config Release
if ($LASTEXITCODE -ne 0) { throw 'Build failed.' }
ctest --test-dir "$projectRoot/build" -C Release --output-on-failure
if ($LASTEXITCODE -ne 0) { throw 'Verification failed.' }
Write-Output "Ready: $projectRoot/build/Release/ProMashRevived.exe"
