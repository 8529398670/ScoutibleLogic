"""Convert exported LocalizedText.asset (Unity YAML) to {key: {lang: text}} JSON.

Usage: python tools/convert_localization.py <LocalizedText.asset> <out.json>
"""
import json
import re
import struct
import sys
from pathlib import Path

import yaml


def ints(hexstr):
    b = bytes.fromhex(hexstr or "")
    return list(struct.unpack(f"<{len(b) // 4}i", b))


def main(src, dst):
    text = Path(src).read_text(encoding="utf8")
    text = re.sub(r"^%TAG.*$", "", text, flags=re.M)
    text = re.sub(r"^--- !u!\d+ &\d+.*$", "---", text, flags=re.M)
    mb = yaml.load(text, Loader=yaml.BaseLoader)["MonoBehaviour"]  # keep hex blobs as strings
    lang_by_id = dict(zip(ints(mb["m_languageValues"]), mb["m_languageKeys"]))
    out = {}
    for f in mb["m_fieldValues"]:
        vals = {}
        for lid, v in zip(ints(f["m_keys"]), f["m_values"] or []):
            if v not in (None, ""):
                vals[lang_by_id.get(lid, str(lid))] = v
        out[f["m_fieldName"]] = vals
    Path(dst).write_text(json.dumps(out, indent=2, ensure_ascii=False), encoding="utf8")
    print(f"{len(out)} keys, languages: {sorted(lang_by_id.values())}")


if __name__ == "__main__":
    main(sys.argv[1], sys.argv[2])
