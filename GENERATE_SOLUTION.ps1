$ErrorActionPreference = "Stop"

$ProjectRoot = $PSScriptRoot
$ProjectFile = Join-Path $ProjectRoot "OutbreakExtraction.uproject"
$BuildScript = "C:\Program Files\Epic Games\UE_5.6\Engine\Build\BatchFiles\Build.bat"

if (-not (Test-Path $ProjectFile)) {
    throw "Project file not found: $ProjectFile"
}
if (-not (Test-Path $BuildScript)) {
    throw "Unreal Build Tool script not found: $BuildScript"
}

& $BuildScript `
    "-mode=GenerateProjectFiles" `
    "-ProjectFileFormat=VisualStudio" `
    "-Project=$ProjectFile" `
    "-Game" `
    "-Engine" `
    "-Progress" `
    "-WaitMutex"

if ($LASTEXITCODE -ne 0) {
    throw "Project-file generation failed with exit code $LASTEXITCODE."
}

Write-Host "Visual Studio solution generated successfully."
