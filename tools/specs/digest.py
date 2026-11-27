"""Condensed view of methods: only lines touching JSON keys, string literals, retry config,
response codes, user/progression setters and request plumbing. Usage: python digest.py <file.c> <MethodSubstr>..."""
import re, sys, subprocess, os
here = os.path.dirname(os.path.abspath(__file__))
out = subprocess.run([sys.executable, os.path.join(here, 'denoise.py')] + sys.argv[1:], capture_output=True, text=True, encoding='utf-8').stdout
keep = re.compile(r'^// |JSON\(|STR_|\+ 0x3c\)|AddFailureCode|responseCode|ScoutibleUser__[sg]et_|ScoutibleUser__(Save|Populate|Login|Logout)|Progression__|RequestWrapper___ctor|LoginSceneController__|downloadHandler|get_text|Parse|PlayerPrefs|EventLogger__|AnalyticsWrapper__|URLManager__|op_Implicit|AsBool|AsInt|AsFloat|Count\(|return')
for line in out.splitlines():
    if keep.search(line) and 'Coroutines_can' not in line and 'routine_is_null' not in line:
        print(re.sub(r'\s+', ' ', line).strip()[:220])
