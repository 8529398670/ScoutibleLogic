"""Build a catalog of analytics events from the decompiled game code.

For every decompiled method that sends events (calls EventLogger LogEvent/LogTypedEvent/LogObjectEvent or
GetEventBase), list the event types and the string values it uses. Event types are the first string argument
of those calls; other string literals in the method are listed as values/keys.

Usage: python tools/event_catalog.py <decompiled_dir> <out.md>
"""
import re
import sys
from collections import defaultdict
from pathlib import Path

CALL = re.compile(r"EventLogger__(LogEvent|LogTypedEvent|LogObjectEvent|GetEventBase)\s*\(\s*\w+\s*,\s*(\w+)")
STR = re.compile(r"\b_STR_(\w+)")
ASSIGN = re.compile(r"\b(\w+) = _STR_(\w+);")
# strings that are plumbing of EventLogger itself, not event content
PLUMBING = {"value", "aux", "timestamp", "user_id", "message_id", "events", "event_type", "scene", "type", "",
            "app_start", "app_version", "app_condition", "app_device_specs", "log_in", "device_type",
            "device_model", "sys_mem", "2_0_3", "Login"}


def main(ddir, out):
    events = defaultdict(lambda: defaultdict(set))  # event_type -> method -> values
    by_method = {}
    for f in sorted(Path(ddir).glob("*.c")):
        if f.stem == "Scoutible.Game.Common.Net.EventLogger":
            continue
        text = f.read_text(encoding="utf8")
        for chunk in re.split(r"(?m)^(?=// [0-9a-f]{8}  )", text):
            head = chunk.split("\n", 1)[0]
            m = re.match(r"// [0-9a-f]{8}  (\S+)", head)
            if not m or "EventLogger__" not in chunk:
                continue
            method = m.group(1)
            assigned = dict(ASSIGN.findall(chunk))
            types = set()
            for _, arg in CALL.findall(chunk):
                if arg.startswith("_STR_"):
                    types.add(arg[5:])
                elif arg in assigned:
                    types.add(assigned[arg])
            types -= PLUMBING
            if not types:
                continue
            vals = sorted(set(STR.findall(chunk)) - PLUMBING - types)
            by_method[method] = (sorted(types), vals)
            for t in types:
                events[t][method] |= set(vals)

    lines = ["# Analytics event catalog", "",
             "Generated from `extracted/decompiled` by `tools/event_catalog.py`. Every game event goes through",
             "`EventLogger` as `{event_type, scene, timestamp, value, aux}`. Values below are the string literals",
             "used in the same method (keys, enum-like values, object IDs), so treat them as hints, not exact payloads.", "",
             "## By event type", ""]
    for t in sorted(events):
        lines.append(f"### `{t}`")
        for meth, vals in sorted(events[t].items()):
            v = ", ".join(f"`{x}`" for x in sorted(vals)[:25])
            lines.append(f"- {meth}" + (f": {v}" if v else ""))
        lines.append("")
    lines += ["## By method", ""]
    for meth, (types, vals) in sorted(by_method.items()):
        lines.append(f"- **{meth}**: {', '.join(types)}")
    Path(out).write_text("\n".join(lines) + "\n", encoding="utf8", newline="\n")
    print(f"{len(events)} event types from {len(by_method)} methods")


if __name__ == "__main__":
    main(sys.argv[1], sys.argv[2])
