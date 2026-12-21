#!/usr/bin/env python3
"""Check native method exports and vtable relocations against the original ELF."""

from toolchain import ndk_bin
from pathlib import Path
import json, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
tools = Path(ndk_bin())
obj = ROOT / "build-arm/CMakeFiles/can59_native_can.dir/abi/native_can.cpp.o"
raw = subprocess.check_output([str(tools / "llvm-readelf"), "-r", str(obj)], text=True)
exported = subprocess.check_output(
    [
        str(tools / "llvm-nm"),
        "--defined-only",
        str(ROOT / "build-arm/libcan59_native_can.a"),
        str(ROOT / "build-arm/libcan59_base_control.a"),
        str(ROOT / "build-arm/libcan59_equalizer.a"),
        str(ROOT / "build-arm/libcan59_handler.a"),
        str(ROOT / "build-arm/libcan59_factory.a"),
    ],
    text=True,
)
names = {s.split()[-1] for s in exported.splitlines() if len(s.split()) >= 3}
report = {"ok": True, "classes": [], "reconstructed_methods": []}
for cls, table, slot_count in [
    ("CCan", 0x2485C8, 21),
    ("CCanBMWX1", 0x249D58, 21),
    ("CCanEQ", 0x248628, 5),
]:
    if cls == "CCanEQ":
        raw = subprocess.check_output(
            [
                str(tools / "llvm-readelf"),
                "-r",
                str(
                    ROOT
                    / "build-arm/CMakeFiles/can59_equalizer.dir/abi/equalizer.cpp.o"
                ),
            ],
            text=True,
        )
    section = f".rel.data.rel.ro._ZTV{len(cls)}{cls}"
    found = re.search(
        "Relocation section '" + re.escape(section) + "'[^\n]*\n(.*?)(?:\n\n|\\Z)",
        raw,
        re.S,
    )
    assert found, section
    relocations = {
        int(off, 16): name
        for off, name in re.findall(
            r"^([0-9a-f]{8})\s+\S+\s+R_ARM_ABS32\s+\S+\s+(\S+)", found[1], re.M
        )
    }
    prefix_match = (
        elf.word(table) == 0
        and elf.pointer(table + 4) == (0, "")
        and 0 not in relocations
        and 4 not in relocations
    )
    report["ok"] &= prefix_match
    slots = []
    for i in range(slot_count):
        original, external = elf.pointer(table + 8 + i * 4)
        possibilities = {
            s["name"] for s in elf.symbols if s["value"] == original and s["section"]
        }
        if external:
            possibilities.add("__cxa_pure_virtual")
        rebuilt = relocations.get(8 + i * 4)
        ok = rebuilt in possibilities
        slots.append(
            {
                "slot": i,
                "rebuilt_symbol": rebuilt,
                "original_symbols": sorted(possibilities),
                "match": ok,
            }
        )
        report["ok"] &= ok
    originals = {
        s["name"]
        for s in elf.symbols
        if s["type"] == 2 and s["section"] and s["demangled"].startswith(cls + "::")
    }
    report["classes"].append(
        {
            "class": cls,
            "zero_offset_to_top_and_rtti": prefix_match,
            "vtable_slots": slots,
            "matched_method_exports": len(originals & names),
            "pending_method_exports": sorted(originals - names),
        }
    )
originals = {
    s["name"]
    for s in elf.symbols
    if s["type"] == 2 and s["section"] and s["demangled"].startswith("CCanHanler::")
}
report["classes"].append(
    {
        "class": "CCanHanler",
        "vtable_slots": [],
        "matched_method_exports": len(originals & names),
        "pending_method_exports": sorted(originals - names),
    }
)
report["ok"] &= not bool(originals - names)
rebuilt_elf = ELF(ROOT / "build-arm/libcan59_bmw_core.so")
report["global_objects"] = []
for name in ("Can", "ArmSender", "_ZN6CCanEQ5m_pEQE", "_ZN10CCanHanler10m_sSubTypeE"):
    original = next(s for s in elf.symbols if s["name"] == name and s["section"])
    rebuilt = next(
        (s for s in rebuilt_elf.symbols if s["name"] == name and s["section"]), None
    )
    ok = rebuilt is not None and rebuilt["size"] == original["size"]
    report["global_objects"].append(
        {
            "symbol": name,
            "original_size": original["size"],
            "rebuilt_size": None if rebuilt is None else rebuilt["size"],
            "match": ok,
        }
    )
    report["ok"] &= ok
for s in elf.symbols:
    if s["section"] and s["type"] == 2 and s["name"] in names:
        source = (
            "abi/native_can.cpp"
            if s["demangled"].startswith(("CCan::", "CCanBMWX1::"))
            else "abi/runtime.cpp"
        )
        if s["demangled"].split("(")[0] in {
            "CCan::DealIapCmd",
            "CCan::CheckIapSta",
            "CCan::IsRadioWin",
            "CCan::IsDevExist",
            "CCan::SimuData",
            "CCan::SendPresetMsg",
        }:
            source = "abi/native_can_iap.cpp"
        if s["demangled"].split("(")[0] in set(
            re.findall(
                r"\bCCan::[A-Za-z_][A-Za-z_0-9]*(?=\()",
                (ROOT / "abi/base_control.cpp").read_text(),
            )
        ):
            source = "abi/base_control.cpp"
        if s["demangled"].startswith("CCanEQ::"):
            source = "abi/equalizer.cpp"
        if s["demangled"].startswith("CCanHanler::"):
            source = (
                "abi/factory.cpp"
                if s["demangled"] == "CCanHanler::Start()"
                else "abi/handler.cpp"
            )
        if s["name"] == "_Z5Sleepi":
            source = "abi/runtime_sleep.cpp"
        if s["name"] == "CanMain":
            source = "abi/main_loop.cpp"
        report["reconstructed_methods"].append(
            {
                "addr": hex(s["addr"]),
                "symbol": s["name"],
                "name": s["demangled"],
                "source": source,
            }
        )
(ROOT / "reports/native-abi.json").write_text(json.dumps(report, indent=2) + "\n")
print(
    json.dumps(
        {
            "ok": report["ok"],
            "matched_slots": sum(
                sum(s["match"] for s in c["vtable_slots"]) for c in report["classes"]
            ),
            "method_exports": len(report["reconstructed_methods"]),
            "pending_methods": {
                c["class"]: len(c["pending_method_exports"]) for c in report["classes"]
            },
        },
        indent=2,
    )
)
raise SystemExit(0 if report["ok"] else 1)
