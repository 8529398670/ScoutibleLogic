# Step 2: export the Unity content with AssetRipper (headless, driven through its local web API).
# Output: extracted\unity\  (re-openable Unity project, YAML assets, script stubs)
#         extracted\primary\ (glTF models/scenes, PNG, OGG, fonts)
. "$PSScriptRoot\env.ps1"
$ErrorActionPreference = 'Stop'

$port = 8765
$base = "http://127.0.0.1:$port"
$proc = Start-Process -FilePath $AssetRipper -ArgumentList '--headless', '--port', $port, '--log-path', "$Extracted\assetripper.log" -PassThru -WindowStyle Hidden
try {
    for ($i = 0; $i -lt 60; $i++) {
        try { Invoke-WebRequest "$base/" -UseBasicParsing -TimeoutSec 2 | Out-Null; break } catch { Start-Sleep 1 }
    }
    # Loading the whole APK folder lets AssetRipper pick up libil2cpp.so + metadata for script stubs
    Invoke-WebRequest "$base/LoadFolder" -Method Post -Body @{ Path = $ApkDir } -UseBasicParsing -MaximumRedirection 0 -ErrorAction SilentlyContinue | Out-Null
    Invoke-WebRequest "$base/Export/UnityProject" -Method Post -Body @{ Path = (Join-Path $Extracted 'unity') } -UseBasicParsing -MaximumRedirection 0 -TimeoutSec 900 -ErrorAction SilentlyContinue | Out-Null
    Invoke-WebRequest "$base/Export/PrimaryContent" -Method Post -Body @{ Path = (Join-Path $Extracted 'primary') } -UseBasicParsing -MaximumRedirection 0 -TimeoutSec 900 -ErrorAction SilentlyContinue | Out-Null
} finally {
    Stop-Process -Id $proc.Id -Force -ErrorAction SilentlyContinue
}
