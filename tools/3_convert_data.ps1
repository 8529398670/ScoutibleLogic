# Step 3: turn the exported Unity assets into clean JSON / Markdown in extracted\data\.
. "$PSScriptRoot\env.ps1"
$ErrorActionPreference = 'Stop'

$mb   = Join-Path $Extracted 'unity\ExportedProject\Assets\MonoBehaviour'
$data = Join-Path $Extracted 'data'
New-Item -ItemType Directory -Force $data | Out-Null

python "$PSScriptRoot\convert_dialogue.py"     (Join-Path $mb 'DialogueCastleQuest.asset') $data
python "$PSScriptRoot\convert_localization.py" (Join-Path $mb 'LocalizedText.asset') (Join-Path $data 'localization.json')
python "$PSScriptRoot\convert_unity_data.py"   $Extracted
python "$PSScriptRoot\code_map.py"             (Join-Path $Extracted 'il2cpp\dump.cs') (Join-Path $data 'code_map.md')
