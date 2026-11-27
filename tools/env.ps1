# Shared paths for the extraction scripts. Dot-source it: . "$PSScriptRoot\env.ps1"
$Project = Split-Path -Parent $PSScriptRoot
$Tools   = 'C:\Users\cerbu\Tools'

$Apk            = Join-Path $Project 'Scoutible_+Discover+Yourself_2.0.3.apk'
$Extracted      = Join-Path $Project 'extracted'
$ApkDir         = Join-Path $Extracted 'apk'
$Il2CppBinary   = Join-Path $ApkDir 'lib\arm64-v8a\libil2cpp.so'
$Il2CppMetadata = Join-Path $ApkDir 'assets\bin\Data\Managed\Metadata\global-metadata.dat'

$env:JAVA_HOME         = Join-Path $Tools 'jdk-25.0.2'                 # OpenJDK 25 from jdk.java.net
$env:GHIDRA_INSTALL_DIR = Join-Path $Tools 'ghidra_12.2_PUBLIC'
$env:PATH              = "$env:JAVA_HOME\bin;$env:PATH"

$Il2CppDumper  = Join-Path $Tools 'Il2CppDumper\Il2CppDumper.dll'      # v6.7.46 (net6, run with roll-forward)
$AssetRipper   = Join-Path $Tools 'AssetRipper\AssetRipper.GUI.Free.exe' # 2.0.0
$PyGhidraPython = Join-Path $Tools 'pyghidra-venv\Scripts\python.exe'  # pyghidra 3.2.0 from Ghidra's bundled wheels
