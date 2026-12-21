#!/usr/bin/env python3
"""Export original Thumb instructions for one typed reconstruction manifest."""

from toolchain import ndk_tool
from pathlib import Path
import argparse, bisect, json, re, subprocess

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument("module", help="Module name used in reports/typed-MODULE.json")
module = parser.parse_args().module
if not re.fullmatch(r"[a-z0-9-]+", module):
    parser.error(
        "Use a module name containing only lowercase letters, digits and hyphens"
    )
jobs = json.loads((ROOT / "reports" / ("typed-" + module + ".json")).read_text())
index = {
    int(row["addr"], 16): row
    for row in json.loads((RE / "recovered/index.json").read_text())
}
objdump = Path(ndk_tool("llvm-objdump"))
assembly = subprocess.check_output(
    [
        str(objdump),
        "-d",
        "--triple=thumbv7-linux-gnueabi",
        str(ROOT.parent / "libcan59.so"),
    ],
    text=True,
)
addresses = sorted({int(job["addr"], 16) for job in jobs})
parts = {address: [] for address in addresses}
for line in assembly.splitlines():
    match = re.match(r"\s*([0-9a-f]+):", line)
    if not match:
        continue
    address = int(match[1], 16)
    i = bisect.bisect_right(addresses, address) - 1
    if i >= 0 and address < addresses[i] + index[addresses[i]]["size"]:
        parts[addresses[i]].append(line)
assert all(parts.values()), "A selected function has no original instructions"
output = RE / "evidence" / (module + ".asm")
output.write_text(
    "\n".join(
        "\n".join(
            ["// " + job["addr"] + " " + job["name"]]
            + parts[int(job["addr"], 16)]
            + [""]
        )
        for job in jobs
    )
)
print(json.dumps({"module": module, "functions": len(jobs), "output": str(output)}))
