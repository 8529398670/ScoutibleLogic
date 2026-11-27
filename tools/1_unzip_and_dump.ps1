# Step 1: unzip the APK and dump IL2CPP metadata (class/method names, string literals, Ghidra symbol file).
# Output: extracted\apk\, extracted\il2cpp\ (dump.cs, script.json, stringliteral.json, il2cpp.h, DummyDll\)
. "$PSScriptRoot\env.ps1"
$ErrorActionPreference = 'Stop'

New-Item -ItemType Directory -Force $ApkDir | Out-Null
Expand-Archive -Path $Apk -DestinationPath $ApkDir -Force   # an APK is a zip

$out = Join-Path $Extracted 'il2cpp'
New-Item -ItemType Directory -Force $out | Out-Null
# Il2CppDumper waits for a key press unless its config.json has "RequireAnyKey": false (tools\il2cppdumper\config.json)
Copy-Item "$PSScriptRoot\il2cppdumper\config.json" (Join-Path (Split-Path $Il2CppDumper) 'config.json') -Force
$env:DOTNET_ROLL_FORWARD = 'Major'   # built for .NET 6; run on the installed .NET 8/10
dotnet $Il2CppDumper $Il2CppBinary $Il2CppMetadata $out
