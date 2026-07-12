$ErrorActionPreference = "Stop"

$ProjectRoot = $PSScriptRoot
$ProjectFile = Join-Path $ProjectRoot "OutbreakExtraction.uproject"
$UnrealRoot = "C:\Program Files\Epic Games\UE_5.6"
$BuildScript = Join-Path $UnrealRoot "Engine\Build\BatchFiles\Build.bat"
$EditorExe = Join-Path $UnrealRoot "Engine\Binaries\Win64\UnrealEditor.exe"

if (-not (Test-Path $ProjectFile)) {
    throw "Project file not found: $ProjectFile"
}
if (-not (Test-Path $BuildScript)) {
    throw "Unreal Build Tool script not found: $BuildScript"
}
if (-not (Test-Path $EditorExe)) {
    throw "Unreal Editor executable not found: $EditorExe"
}

Write-Host "Cleaning generated project files..."
@(".vs", "Binaries", "Intermediate") | ForEach-Object {
    $Path = Join-Path $ProjectRoot $_
    if (Test-Path $Path) {
        Remove-Item $Path -Recurse -Force
    }
}

Write-Host "Building OutbreakExtractionEditor (Development | Win64)..."
& $BuildScript `
    "OutbreakExtractionEditor" `
    "Win64" `
    "Development" `
    "-Project=$ProjectFile" `
    "-WaitMutex"

if ($LASTEXITCODE -ne 0) {
    throw "Unreal build failed with exit code $LASTEXITCODE. Review the first compiler error above."
}

Write-Host "Build succeeded. Starting Unreal Editor..."
& $EditorExe $ProjectFile
