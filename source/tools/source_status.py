#!/usr/bin/env python3
"""Track actual reconstruction separately from decompiler export coverage."""

from pathlib import Path
from test_provenance import matches
from audit_release import audit_is_current
import argparse, json, sys, re

parser = argparse.ArgumentParser(description=__doc__)
parser.add_argument(
    "--require-complete",
    action="store_true",
    help="Exit with status 1 unless all reconstructed exports have current validation and the ABI audit is current.",
)
args = parser.parse_args()

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
final_audit_path = ROOT / "reports/final-abi-build-audit.json"
final_audit = (
    json.loads(final_audit_path.read_text()) if final_audit_path.exists() else {}
)
abi_library_ready = audit_is_current(final_audit)
jni_evidence = final_audit.get("jni_structural", {})
jni_validated = abi_library_ready and jni_evidence.get("result") == "pass"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
functions = json.loads((RE / "recovered/index.json").read_text())
external_runtime_doc = json.loads(
    (ROOT / "reports/external-runtime-functions.json").read_text()
)
external_runtime = {row["addr"]: row for row in external_runtime_doc["functions"]}
required_external_fields = {"addr", "name", "category", "provider", "evidence"}
if len(external_runtime) != len(external_runtime_doc["functions"]):
    raise RuntimeError("duplicate address in reports/external-runtime-functions.json")
for row in external_runtime.values():
    if not required_external_fields <= row.keys():
        raise RuntimeError(f"incomplete external/runtime classification: {row}")
    if row["category"] not in {"external_dependency", "toolchain_runtime"}:
        raise RuntimeError(f"invalid external/runtime category: {row['category']}")
inventory_addresses = {row["addr"] for row in functions}
if not external_runtime.keys() <= inventory_addresses or "0xc8014" in external_runtime:
    raise RuntimeError(
        "external/runtime report contains an unknown or application address"
    )
inventory_names = {row["addr"]: row["name"] for row in functions}
if any(row["name"] != inventory_names[addr] for addr, row in external_runtime.items()):
    raise RuntimeError(
        "external/runtime report name does not match recovered inventory"
    )
reported_external_summary = external_runtime_doc["summary"]
if reported_external_summary["functions"] != len(external_runtime) or any(
    reported_external_summary[key]
    != sum(row["category"] == key for row in external_runtime.values())
    for key in ("external_dependency", "toolchain_runtime")
):
    raise RuntimeError("external/runtime report summary is inconsistent")

# Verify the proprietary import boundary against the companion provider and the
# declarations used by the reconstructed sources.  libc/liblog/C++ ABI and ARM
# runtime providers are selected by the Android NDK compiler driver.
hardware_check = external_runtime_doc["provider_checks"]["hardware_interface"]
hardware_expected = set(hardware_check["expected_symbols"])
hardware_elf = ELF(ROOT.parent / "libts59xhw.so")
hardware_exported = {s["name"] for s in hardware_elf.symbols if s["section"]}
declaration_text = "\n".join(
    (ROOT / path).read_text() for path in hardware_check["declarations"]
)
hardware_declared = {
    name
    for name in hardware_expected
    if re.search(r"\b" + re.escape(name) + r"\b", declaration_text)
}
if not hardware_expected <= hardware_exported or hardware_declared != hardware_expected:
    raise RuntimeError("libts59xhw c_* provider exports/declarations are incomplete")
# The release audit checks DT_NEEDED and resolves imports from the selected
# hardware provider. A literal path search in CMake cannot establish linkage.
covered = {}
for filename, validation in [
    ("leaf-functions.json", "reports/arm-leaf-differential.json"),
    ("jni-getters.json", "reports/arm-jni-differential.json"),
    ("jni-commands.json", "reports/arm-commands-differential.json"),
    ("native-commands.json", "reports/arm-native-commands-differential.json"),
    ("state-functions.json", "reports/arm-state-differential.json"),
    ("lifecycle.json", "reports/arm-lifecycle-differential.json"),
    ("constructors.json", "reports/arm-constructors-differential.json"),
    ("destructors.json", "reports/arm-destructors-differential.json"),
    ("factory.json", "reports/arm-factory-differential.json"),
    ("startup.json", "reports/arm-startup-differential.json"),
    ("jni-onload.json", "reports/arm-onload-differential.json"),
    ("callbacks.json", "reports/arm-callbacks-differential.json"),
    ("base-control.json", "reports/arm-base-control-differential.json"),
    ("version-messages.json", "reports/arm-version-messages-differential.json"),
    ("media-bridge.json", "reports/arm-media-bridge-differential.json"),
    ("arm-sender.json", "reports/arm-arm-sender-differential.json"),
    ("equalizer.json", "reports/arm-equalizer-differential.json"),
    ("handler.json", "reports/arm-handler-differential.json"),
    ("radar-conversions.json", "reports/arm-radar-differential.json"),
    ("profile-initializers.json", "reports/arm-profile-initializers-differential.json"),
    ("fiesta-persistence.json", "reports/arm-fiesta-persistence-differential.json"),
    ("profile-lifecycle.json", "reports/arm-profile-lifecycle-differential.json"),
    ("packet-decoders.json", "reports/arm-packet-decoders-differential.json"),
    ("message-dispatchers.json", "reports/arm-message-dispatchers-differential.json"),
    ("temperature-conversions.json", "reports/arm-temperatures-differential.json"),
    ("climate-decoders.json", "reports/arm-climate-decoders-differential.json"),
    ("temperature-aux.json", "reports/arm-temperature-aux-differential.json"),
    ("radar-decoders.json", "reports/arm-radar-decoders-differential.json"),
    ("radar-aux.json", "reports/arm-radar-aux-differential.json"),
    ("source-senders.json", "reports/arm-source-senders-differential.json"),
    ("source-packets.json", "reports/arm-source-packets-differential.json"),
    ("formatted-sources.json", "reports/arm-formatted-sources-differential.json"),
    ("media-state.json", "reports/arm-media-state-differential.json"),
    ("media-details.json", "reports/arm-media-details-differential.json"),
    ("source-control.json", "reports/arm-source-control-differential.json"),
    ("runtime-sleep.json", "reports/arm-source-control-differential.json"),
    ("time-senders.json", "reports/arm-time-senders-differential.json"),
    ("query-senders.json", "reports/arm-query-senders-differential.json"),
    ("query-aux.json", "reports/arm-query-aux-differential.json"),
    ("ui-bridge.json", "reports/arm-ui-bridge-differential.json"),
    ("jni-query-bridge.json", "reports/arm-jni-query-bridge-differential.json"),
    ("common-bridge.json", "reports/arm-common-bridge-differential.json"),
    ("sw-keys.json", "reports/arm-sw-keys-differential.json"),
    ("ecd-keys.json", "reports/arm-ecd-keys-differential.json"),
    ("pan-keys.json", "reports/arm-pan-keys-differential.json"),
    ("p-keys.json", "reports/arm-p-keys-differential.json"),
    ("keys.json", "reports/arm-keys-differential.json"),
    ("base-info.json", "reports/arm-base-info-differential.json"),
    ("out-temperatures.json", "reports/arm-out-temperatures-differential.json"),
    ("car-settings.json", "reports/arm-car-settings-differential.json"),
    ("settings-decoders.json", "reports/arm-settings-decoders-differential.json"),
    ("id3-senders.json", "reports/arm-id3-senders-differential.json"),
    ("id3-text.json", "reports/arm-id3-senders-differential.json"),
    ("host-compass.json", "reports/arm-host-compass-differential.json"),
    ("phone-senders.json", "reports/arm-phone-senders-differential.json"),
    ("source-selectors.json", "reports/arm-source-selectors-differential.json"),
    ("audio-aux.json", "reports/arm-source-selectors-differential.json"),
    ("navigation-senders.json", "reports/arm-navigation-senders-differential.json"),
    ("tpms-decoders.json", "reports/arm-tpms-decoders-differential.json"),
    ("tpms-getters.json", "reports/arm-tpms-getters-differential.json"),
    ("touch-camera.json", "reports/arm-touch-camera-differential.json"),
    ("version-decoders.json", "reports/arm-version-decoders-differential.json"),
    ("amplifier.json", "reports/arm-amplifier-differential.json"),
    ("meter-decoders.json", "reports/arm-meter-decoders-differential.json"),
    ("door-state.json", "reports/arm-door-state-differential.json"),
    ("bcd-converters.json", "reports/arm-bcd-converters-differential.json"),
    ("vehicle-info.json", "reports/arm-vehicle-info-differential.json"),
    ("trip-data.json", "reports/arm-trip-data-differential.json"),
    ("media-decoders.json", "reports/arm-media-decoders-differential.json"),
    ("warning-lights.json", "reports/arm-warning-lights-differential.json"),
    ("media-getters.json", "reports/arm-media-getters-differential.json"),
    ("trip-warning-getters.json", "reports/arm-trip-warning-getters-differential.json"),
    ("golf-getters.json", "reports/arm-golf-getters-differential.json"),
    (
        "toyota-honda-gm-getters.json",
        "reports/arm-toyota-honda-gm-getters-differential.json",
    ),
    ("core-jni-getters.json", "reports/arm-core-jni-getters-differential.json"),
    ("psa-bz-getters.json", "reports/arm-psa-bz-getters-differential.json"),
    ("bz-log-decoders.json", "reports/arm-bz-log-decoders-differential.json"),
    ("bz-profile.json", "reports/arm-bz-profile-differential.json"),
    ("bz-memory-jni.json", "reports/arm-bz-memory-jni-differential.json"),
    ("golf-wc-getters.json", "reports/arm-golf-wc-getters-differential.json"),
    ("golf-wc-driving.json", "reports/arm-golf-wc-driving-differential.json"),
    ("golf-wc-profile.json", "reports/arm-golf-wc-profile-differential.json"),
    ("bmw-mini-profile.json", "reports/arm-bmw-mini-profile-differential.json"),
    ("bmw-mini-getters.json", "reports/arm-bmw-mini-getters-differential.json"),
    ("golf-base-profile.json", "reports/arm-golf-base-profile-differential.json"),
    ("golf-aux-getters.json", "reports/arm-golf-aux-getters-differential.json"),
    ("golf-base-xp-profile.json", "reports/arm-golf-base-xp-profile-differential.json"),
    ("magoten-getters.json", "reports/arm-magoten-getters-differential.json"),
    ("psa-profile.json", "reports/arm-psa-profile-differential.json"),
    ("psa-rzc-profile.json", "reports/arm-psa-rzc-profile-differential.json"),
    ("psa-memory-jni.json", "reports/arm-psa-memory-jni-differential.json"),
    ("psa-wc-profile.json", "reports/arm-psa-wc-profile-differential.json"),
    ("psa-wc-jni.json", "reports/arm-psa-wc-jni-differential.json"),
    ("psa-source-profile.json", "reports/arm-psa-source-profile-differential.json"),
    ("psa-source-jni.json", "reports/arm-psa-source-jni-differential.json"),
    ("gm-rzc-profile.json", "reports/arm-gm-rzc-profile-differential.json"),
    ("gm-rzc-getters.json", "reports/arm-gm-rzc-getters-differential.json"),
    ("gm-rzc-jni.json", "reports/arm-gm-rzc-jni-differential.json"),
    ("gm-profile.json", "reports/arm-gm-profile-differential.json"),
    ("gm-onstar-jni.json", "reports/arm-gm-onstar-jni-differential.json"),
    ("gm-wc-profile.json", "reports/arm-gm-wc-profile-differential.json"),
    ("gm-wc-getters.json", "reports/arm-gm-wc-getters-differential.json"),
    ("gm-wc-jni.json", "reports/arm-gm-wc-jni-differential.json"),
    ("gm-sb-profile.json", "reports/arm-gm-sb-profile-differential.json"),
    ("ford-profile.json", "reports/arm-ford-profile-differential.json"),
    ("ford-getters.json", "reports/arm-ford-getters-differential.json"),
    ("ford-rzc-profile.json", "reports/arm-ford-rzc-profile-differential.json"),
    ("ford-rzc-getters.json", "reports/arm-ford-rzc-getters-differential.json"),
    ("ford-mustang-profile.json", "reports/arm-ford-mustang-profile-differential.json"),
    ("ford-wc-profile.json", "reports/arm-ford-wc-profile-differential.json"),
    ("ford-wc-getters.json", "reports/arm-ford-wc-getters-differential.json"),
    (
        "ford-wc-commands.json",
        "reports/arm-ford-wc-commands-integrated-differential.json",
    ),
    ("ford-rp3-xp-profile.json", "reports/arm-ford-rp3-xp-profile-differential.json"),
    ("ford-rp3-xp-getters.json", "reports/arm-ford-rp3-xp-profile-differential.json"),
    ("ford-transit-profile.json", "reports/arm-ford-transit-profile-differential.json"),
    ("ford-xc-profile.json", "reports/arm-ford-xc-profile-differential.json"),
    ("ford-xc-getters.json", "reports/arm-ford-xc-getters-differential.json"),
    (
        "ford-xc-commands.json",
        "reports/arm-ford-xc-commands-integrated-differential.json",
    ),
    ("ford-xfy-profile.json", "reports/arm-ford-xfy-profile-differential.json"),
    (
        "ford-aux-profile.json",
        "reports/arm-ford-aux-profile-integrated-differential.json",
    ),
    ("old-fiesta-remaining.json", "reports/arm-old-fiesta-remaining-differential.json"),
    ("car-info-getters.json", "reports/arm-car-info-getters-differential.json"),
    ("jni-unload.json", "reports/arm-jni-unload-differential.json"),
    ("toyota-wc-profile.json", "reports/arm-toyota-wc-profile-differential.json"),
    ("toyota-wc-getters.json", "reports/arm-toyota-wc-getters-differential.json"),
    ("toyota-ts-profile.json", "reports/arm-toyota-ts-profile-differential.json"),
    ("toyota-ts-getters.json", "reports/arm-toyota-ts-getters-differential.json"),
    ("nissan-profile.json", "reports/arm-nissan-profile-differential.json"),
    ("nissan-getters.json", "reports/arm-nissan-getters-differential.json"),
    ("common-car-commands.json", "reports/arm-common-car-commands-differential.json"),
    ("common-car-aux.json", "reports/arm-common-car-aux-integrated-differential.json"),
    (
        "extended-car-commands.json",
        "reports/arm-extended-car-commands-differential.json",
    ),
    (
        "extended-car-aux.json",
        "reports/arm-extended-car-aux-integrated-differential.json",
    ),
    (
        "common-command-getters.json",
        "reports/arm-common-command-getters-differential.json",
    ),
    (
        "toyota-xfy-rdw-profile.json",
        "reports/arm-toyota-xfy-rdw-profile-differential.json",
    ),
    (
        "toyota-xfy-rdw-commands.json",
        "reports/arm-toyota-xfy-rdw-commands-differential.json",
    ),
    ("toyota-dj-profile.json", "reports/arm-toyota-dj-profile-differential.json"),
    ("toyota-dj-getters.json", "reports/arm-toyota-dj-getters-differential.json"),
    ("toyota-spy-profile.json", "reports/arm-toyota-spy-profile-differential.json"),
    ("toyota-spy-getters.json", "reports/arm-toyota-spy-getters-differential.json"),
    ("toyota-td-profile.json", "reports/arm-toyota-td-profile-differential.json"),
    ("toyota-bnr-profile.json", "reports/arm-toyota-bnr-profile-differential.json"),
    ("toyota-profile.json", "reports/arm-toyota-profile-differential.json"),
    ("toyota-rzc-profile.json", "reports/arm-toyota-rzc-profile-differential.json"),
    ("toyota-rzc-getters.json", "reports/arm-toyota-rzc-getters-differential.json"),
    (
        "toyota-rzc-commands.json",
        "reports/arm-toyota-rzc-commands-integrated-differential.json",
    ),
    ("nissan-rzc-profile.json", "reports/arm-nissan-rzc-profile-differential.json"),
    ("nissan-rzc-jni.json", "reports/arm-nissan-rzc-jni-integrated-differential.json"),
]:
    report = (
        json.loads((ROOT / validation).read_text())
        if (ROOT / validation).exists()
        else {}
    )
    for row in json.loads((ROOT / "reports" / filename).read_text()):
        covered[row["addr"]] = {
            "source": row["source"],
            "kind": "ARM32 export",
            "validation": validation,
            "validated": matches(report, row["source"]),
        }
singleton_reports = [
    ("toyota-xc-profile.json", "reports/arm-toyota-xc-profile-differential.json"),
    ("singleton-profiles.json", "reports/arm-singleton-profiles-differential.json"),
]
singleton_reports += [
    (path.name, f"reports/arm-{path.stem}-differential.json")
    for path in sorted((ROOT / "reports").glob("singleton-profiles-chunk-*.json"))
]
for filename, validation in singleton_reports:
    report = (
        json.loads((ROOT / validation).read_text())
        if (ROOT / validation).exists()
        else {}
    )
    for row in json.loads((ROOT / "reports" / filename).read_text()):
        source = row.get("source", f"abi/{Path(filename).stem.replace('-', '_')}.cpp")
        covered[row["addr"]] = {
            "source": source,
            "kind": "ARM32 export",
            "validation": validation,
            "validated": matches(report, source),
        }
for s in elf.symbols:
    if (
        s["section"]
        and s["type"] == 2
        and s["demangled"].startswith(("CJNIHandler::", "CJNIUIHandler::"))
    ):
        cl = s["demangled"].split("::")[0]
        covered[hex(s["addr"])] = {
            "source": f"src/{cl}.cpp",
            "kind": "ARM32 C++ class export",
            "validation": "reports/final-abi-build-audit.json",
            "validation_kind": "structural JNI class test and ARM exports",
            "validated": jni_validated
            and s["name"] in jni_evidence.get("expected_symbols", []),
        }
native_report = ROOT / "reports/native-abi.json"
native_sources = {}
if native_report.exists():
    native = json.loads(native_report.read_text())
    native_test = ROOT / "reports/arm-native-differential.json"
    native_result = json.loads(native_test.read_text()) if native_test.exists() else {}
    native_ok = native_result.get("returncode") == 0
    tested_native = {
        0x143134,
        0x1431B0,
        0x143256,
        0x14327A,
        0x1432DE,
        0x143302,
        0x14331C,
        0x143374,
        0x1433DE,
        0x14345C,
        0x143486,
        0x1430E8,
        0x143502,
        0x143510,
        0xC4B8C,
        0xC4B66,
        0xC44F4,
        0x143104,
    }
    for m in native["reconstructed_methods"]:
        native_sources[m["addr"]] = m.get("source", "abi/native_can.cpp")
        if m["addr"] in covered:
            continue
        covered[m["addr"]] = {
            "source": m.get("source", "abi/native_can.cpp"),
            "kind": "ARM32 C++ class export",
            "validation": "reports/native-abi.json; reports/arm-native-differential.json; tests/source_tests.cpp",
            "validated": int(m["addr"], 16) in tested_native
            and matches(native_result, m.get("source", "abi/native_can.cpp")),
        }

# Direct completion audits supersede the older coarse native harness only when
# the exact address is listed by a successful, provenance-current ARM report.
native_completion_specs = [
    (
        "reports/native-completion-a.json",
        "reports/arm-native-completion-a-differential.json",
    ),
    (None, "reports/native-completion-b.json"),
    (
        "reports/native-completion-c.json",
        "reports/arm-native-completion-c-differential.json",
    ),
]
for manifest_name, result_name in native_completion_specs:
    result_path = ROOT / result_name
    if not result_path.exists():
        continue
    result = json.loads(result_path.read_text())
    if result.get("returncode") != 0:
        continue
    tested = {
        str(addr).lower()
        for addr in result.get("tested_addresses", result.get("addresses", []))
    }
    manifest = []
    if manifest_name:
        manifest_doc = json.loads((ROOT / manifest_name).read_text())
        manifest = (
            manifest_doc.get("functions", [])
            if isinstance(manifest_doc, dict)
            else manifest_doc
        )
    elif isinstance(result.get("functions"), list):
        manifest = result["functions"]
    else:
        manifest = [
            {"addr": addr, "source": native_sources.get(addr)} for addr in tested
        ]
    # Completion C binds its address list by hashing the manifest rather than
    # duplicating it in the result. Accept that list only when provenance does.
    if not tested and manifest_name in result.get("source_sha256", {}):
        tested = {str(item["addr"]).lower() for item in manifest}
    for item in manifest:
        addr = str(item["addr"]).lower()
        source = item.get("source") or native_sources.get(addr)
        if not source or addr not in tested or not matches(result, source):
            continue
        covered[addr] = {
            "source": source,
            "kind": "ARM32 C++ class export",
            "validation": result_name,
            "validated": True,
        }
# The portable views have reconstructed logic, but are explicitly NOT native ABI classes.
manual = {}
for name in ("CCan", "CCanBMWX1"):
    src = ROOT / f"src/{name}.cpp"
    text = src.read_text()
    addresses = []
    for line in text.splitlines():
        if line.startswith("// Binary:"):
            addresses += re.findall(r"0x[0-9a-f]+", line)
    for address in addresses:
        manual[address] = {
            "source": f"src/{name}.cpp",
            "kind": "portable logic; original ABI adapter pending",
            "validation": "tests/source_tests.cpp",
            "validated": False,
        }
rows = []
for f in functions:
    row = {"addr": f["addr"], "name": f["name"], "symbols": f["symbols"]}
    if f["addr"] in external_runtime:
        classification = external_runtime[f["addr"]]
        row.update(
            {key: classification[key] for key in ("category", "provider", "evidence")}
        )
        row["status"] = classification["category"]
    elif f["addr"] in covered:
        row.update(covered[f["addr"]])
        row["status"] = "reconstructed_export"
    elif f["addr"] in manual:
        row.update(manual[f["addr"]])
        row["status"] = "reconstructed_logic_only"
    else:
        row["status"] = "pending"
    rows.append(row)
pending_count = sum(x["status"] == "pending" for x in rows)
logic_only_count = sum(x["status"] == "reconstructed_logic_only" for x in rows)
external_count = sum(x["status"] == "external_dependency" for x in rows)
toolchain_count = sum(x["status"] == "toolchain_runtime" for x in rows)
integration_limit = (
    "Target-device loading and hardware/JVM integration remain outstanding."
    if abi_library_ready
    else "A complete ABI-audited shared-library link and device integration test remain outstanding."
)
limitations = (
    []
    if pending_count == 0
    else [
        f"{pending_count} application functions remain pending; external imports and compiler runtime entries are tracked separately."
    ]
) + [
    integration_limit,
    "Tests verify specified cases, not universal equivalence.",
    "FordMondeo2013Wc::SendTime defines its otherwise indeterminate year byte as zero for years<=2000; differential comparisons cover initialized years>2000 and separate source-only tests cover the repair (reports/ford-wc-profile-analysis.json).",
    "PSA Wc source-display comparisons cover initialized radio-band table entries only; band low bits equal to 7 are outside the original initialized domain (reports/psa-wc-profile-analysis.json).",
    "ID3 tests exclude indeterminate HondaWc padding and keep text conversion within original local-buffer capacity; see reports/id3-senders-domain.json.",
    "HondaOldSys mode 9 can read uninitialized local bytes if its time update is skipped; only its initialized domain is compared with the actual no-write iPod getter (reports/honda-ipod-domain.json).",
]
summary = {
    "complete": pending_count == 0 and logic_only_count == 0,
    "complete_scope": "source inventory reconstruction/classification",
    "original_sha256": "2b2b7f57833299ce909706a4e23549bcfe0f1d106ef3204243a0fc4098e45a84",
    "inventory_functions": len(rows),
    "application_inventory_functions": len(rows) - external_count - toolchain_count,
    "reconstructed_exports": sum(x["status"] == "reconstructed_export" for x in rows),
    "reconstructed_logic_only": logic_only_count,
    "external_dependencies": external_count,
    "toolchain_runtime": toolchain_count,
    "pending": pending_count,
    "differential_verified_functions": sum(
        x.get("validated", False)
        and x.get("validation", "").startswith("reports/")
        and not x.get("validation_kind", "").startswith("structural")
        for x in rows
    ),
    "structurally_verified_functions": sum(
        x.get("validated", False)
        and x.get("validation_kind", "").startswith("structural")
        for x in rows
    ),
    "exports_without_current_validation": sum(
        x["status"] == "reconstructed_export" and not x.get("validated", False)
        for x in rows
    ),
    "abi_compatible_library_built": abi_library_ready,
    "drop_in_library_ready": False,
    "limitations": limitations,
}
summary["validation_complete"] = (
    summary["complete"]
    and summary["exports_without_current_validation"] == 0
    and abi_library_ready
)
expected = {
    s["name"]
    for s in elf.symbols
    if s["section"] and s["name"].startswith(("_ZN11CJNIHandler", "_ZN13CJNIUIHandler"))
}
if jni_validated:
    names = set(jni_evidence.get("expected_symbols", [])) - set(
        jni_evidence.get("missing_symbols", [])
    )
    summary["jni_class_symbols"] = {
        "expected": len(expected),
        "matched": len(expected & names),
        "missing": sorted(expected - names),
        "current_evidence": True,
    }
else:
    summary["jni_class_symbols"] = {
        "expected": len(expected),
        "matched": None,
        "missing": None,
        "current_evidence": False,
    }
(ROOT / "reports/source-coverage.json").write_text(json.dumps(rows, indent=2) + "\n")
(ROOT / "reports/source-summary.json").write_text(json.dumps(summary, indent=2) + "\n")
print(json.dumps(summary, indent=2))
if args.require_complete and not summary["validation_complete"]:
    raise SystemExit(1)
