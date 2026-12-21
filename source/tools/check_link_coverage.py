#!/usr/bin/env python3
"""Audit supplied original symbols and unresolved internal source dependencies.

This is a partial-project audit: pending methods are reported, not concealed by
stubs. Missing factory constructors, Start/Stop exports or conflicting definitions fail it.
"""

from toolchain import ndk_tool
from pathlib import Path
import collections, json, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
nm = Path(ndk_tool("llvm-nm"))
archives = sorted((ROOT / "build-arm").glob("libcan59_*.a"))
objects = [ROOT / "build-arm/CMakeFiles/can59_abi_leaf.dir/abi/leaf_functions.cpp.o"]
defined = collections.defaultdict(list)
undefined = set()
for path in archives + objects:
    output = subprocess.check_output([str(nm), "-P", str(path)], text=True)
    member = str(path.relative_to(ROOT))
    for line in output.splitlines():
        fields = line.split()
        if line.endswith(":"):
            member = str(path.relative_to(ROOT)) + ":" + line[:-1]
            continue
        if len(fields) < 2:
            continue
        symbol, kind = fields[:2]
        if kind == "U":
            undefined.add(symbol)
        elif kind.isupper() and kind not in ("W", "V"):
            defined[symbol].append(member)
        elif kind in ("W", "V"):
            defined.setdefault(symbol, [])
originals = {s["name"]: s for s in elf.symbols if s["section"] and s["name"]}
missing = sorted((undefined - set(defined)) & originals.keys())
fact = json.loads((ROOT / "reports/factory.json").read_text())[0]["cases"]
constructors = {r["constructor"] for r in fact}
missing_ctors = sorted(constructors - set(defined))
lifecycle = {
    name
    for name, s in originals.items()
    if re.fullmatch(r"CCan\w*::(?:Start|Stop)\(\)", s["demangled"])
}
missing_lifecycle = sorted(lifecycle - set(defined))
decoder_families = {}
for family in (
    "DealWarnInfo",
    "DealWarnMsg",
    "DealLightInfo",
    "AddWarn",
    "DealMediaInfo",
    "DealRadioInfo",
    "DealCdInfo",
    "DealCdSta",
    "DealCdPlayInfo",
    "DealCdID3",
    "DealCdText",
    "DealTripHistory",
    "DealTrip15Min",
    "DealTripInfo",
    "CalcYhlc",
    "DealCarInfo",
    "DealCarInfo1",
    "GetInfoText",
    "DealDoor",
    "DealCarSta",
    "DealLang",
    "BcdToDec",
    "DealMeterInfo",
    "DealSpeedInfo",
    "DealAmp",
    "DealAMP",
    "AmpSet",
    "SendEQ",
    "Deal_Ver",
    "DealFactoryVer",
    "TouchCmd",
    "AvmTouch",
    "SetRtCamCallBack",
    "CallRCamer",
    "DealDirectTpms",
    "DealTPMS",
    "DealTPMSData",
    "DealTPMSData1",
    "DealTPMSWarn",
    "DealTpms",
    "DealTpmsData",
    "DealTpmsInfo",
    "DealTpmsWarn",
    "DealTpmsZsqy",
    "Deal_Tpms",
    "Deal_TpmsWarn",
    "SendNaviInfo",
    "SendNaviNameInfo",
    "SendNaviNextNameInfo",
    "SendSrc",
    "SendSRC",
    "SendVol",
    "SendVolInfo",
    "SendRadioInfo",
    "SendDiscInfo",
    "RZCDCtrl",
    "SendPhoneInfo",
    "SendPhoneNo",
    "SendPhoneName",
    "SendPhone",
    "SendBtInfo",
    "SendBtSta",
    "SendHostInfo",
    "SendCompass",
    "SendID3",
    "SendID3Info",
    "DealCarSet",
    "DealSetInfo",
    "CarSet",
    "CarTypeSet",
    "DealBaseInfo",
    "DealOutTemp",
    "Deal_OutTemp",
    "DealOutTempInfo",
    "DealEPS",
    "DealDoorInfo",
    "Temp2Str",
    "DealAC",
    "dealAC",
    "Deal_AC",
    "_DealAC",
    "DealAc",
    "DealAC2",
    "DealRearAC",
    "DealACQuery",
    "_Temp2Str",
    "TempR2Str",
    "RTemp2Str",
    "Temp2RStr",
    "TempToStr",
    "KingTemp2Str",
    "temp2Str",
    "_ZtTemp2Str",
    "Temp2Str2",
    "OutTemp2Str",
    "OtherTemp2Str",
    "DealRadar",
    "dealRadar",
    "DealForeRadar",
    "DealRearRadar",
    "DealLrRadar",
    "Deal_Radar",
    "DealFrontRadar",
    "DealRadar2",
    "_DearRadar",
    "DealRadarVol",
    "DealRadarFore",
    "dealRadar2",
    "DearRadar",
    "DealRadarEx",
    "DealRearRadarInfo",
    "CalcRadar",
    "calcRadar",
    "CalcLtRadar",
    "CalcLrRadar",
    "CalcLrRadarValue",
    "_CalcRadarVal",
    "calcRadar2",
):
    wanted = {
        name
        for name, s in originals.items()
        if re.fullmatch(r"CCan\w*::" + family + r"\(.*\)", s["demangled"])
    }
    missing_family = sorted(wanted - set(defined))
    decoder_families[family] = {
        "expected": len(wanted),
        "supplied": len(wanted) - len(missing_family),
        "missing": missing_family,
    }
duplicates = {s: places for s, places in defined.items() if len(places) > 1}
sender_manifest = (
    json.loads((ROOT / "reports/source-senders.json").read_text())
    + json.loads((ROOT / "reports/source-packets.json").read_text())
    + json.loads((ROOT / "reports/formatted-sources.json").read_text())
)
sender_manifest += json.loads((ROOT / "reports/media-state.json").read_text())
sender_manifest += json.loads((ROOT / "reports/media-details.json").read_text())
sender_symbols = {symbol for row in sender_manifest for symbol in row["symbols"]}
missing_senders = sorted(sender_symbols - set(defined))
control_symbols = {
    s
    for r in json.loads((ROOT / "reports/source-control.json").read_text())
    for s in r["symbols"]
}
missing_control = sorted(control_symbols - set(defined))
time_symbols = {
    s
    for r in json.loads((ROOT / "reports/time-senders.json").read_text())
    for s in r["symbols"]
}
missing_time = sorted(time_symbols - set(defined))
query_symbols = {
    s
    for r in json.loads((ROOT / "reports/query-senders.json").read_text())
    for s in r["symbols"]
}
missing_query = sorted(query_symbols - set(defined))
query_aux_symbols = {
    s
    for r in json.loads((ROOT / "reports/query-aux.json").read_text())
    for s in r["symbols"]
}
missing_query_aux = sorted(query_aux_symbols - set(defined))
ui_symbols = {
    s
    for r in json.loads((ROOT / "reports/ui-bridge.json").read_text())
    for s in r["symbols"]
}
missing_ui = sorted(ui_symbols - set(defined))
jni_query_symbols = {
    s
    for r in json.loads((ROOT / "reports/jni-query-bridge.json").read_text())
    for s in r["symbols"]
}
missing_jni_query = sorted(jni_query_symbols - set(defined))
common_symbols = {
    s
    for r in json.loads((ROOT / "reports/common-bridge.json").read_text())
    for s in r["symbols"]
}
missing_common = sorted(common_symbols - set(defined))
sw_key_symbols = {
    name
    for name, s in originals.items()
    if re.fullmatch(r"CCan\w*::DealSWKey\([^)]*\)", s["demangled"])
}
missing_sw_keys = sorted(sw_key_symbols - set(defined))
ecd_key_symbols = {
    name
    for name, s in originals.items()
    if re.fullmatch(r"CCan\w*::DealEcdKey\([^)]*\)", s["demangled"])
}
missing_ecd_keys = sorted(ecd_key_symbols - set(defined))
pan_key_symbols = {
    name
    for name, s in originals.items()
    if re.fullmatch(r"CCan\w*::DealPanKey\([^)]*\)", s["demangled"])
}
missing_pan_keys = sorted(pan_key_symbols - set(defined))
p_key_symbols = {
    name
    for name, s in originals.items()
    if re.fullmatch(r"CCan\w*::DealPKey\w*\([^)]*\)", s["demangled"])
}
missing_p_keys = sorted(p_key_symbols - set(defined))
key_symbols = {
    name
    for name, s in originals.items()
    if re.fullmatch(r"CCan\w*::DealKey\([^)]*\)", s["demangled"])
}
missing_keys = sorted(key_symbols - set(defined))
media_getter_symbols = {
    r["name"] for r in json.loads((ROOT / "reports/media-getters.json").read_text())
}
missing_media_getters = sorted(media_getter_symbols - set(defined))
trip_warning_getter_symbols = {
    r["name"]
    for r in json.loads((ROOT / "reports/trip-warning-getters.json").read_text())
}
missing_trip_warning_getters = sorted(trip_warning_getter_symbols - set(defined))
golf_getter_symbols = {name for name in originals if name.startswith("GolfGet")}
missing_golf_getters = sorted(golf_getter_symbols - set(defined))
toyota_honda_gm_getter_symbols = {
    name
    for name in originals
    if name.startswith(("ToyotaGet", "HondaDAGet", "HondaDaGet", "GMGet"))
}
missing_toyota_honda_gm_getters = sorted(toyota_honda_gm_getter_symbols - set(defined))
core_jni_getter_symbols = {
    name
    for row in json.loads((ROOT / "reports/core-jni-getters.json").read_text())
    for name in row["symbols"]
}
missing_core_jni_getters = sorted(core_jni_getter_symbols - set(defined))
psa_bz_getter_symbols = {
    name for name in originals if name.startswith(("PSAGet", "BZGet"))
}
missing_psa_bz_getters = sorted(psa_bz_getter_symbols - set(defined))
bz_log_symbols = {
    name
    for row in json.loads((ROOT / "reports/bz-log-decoders.json").read_text())
    for name in row["symbols"]
}
missing_bz_logs = sorted(bz_log_symbols - set(defined))
bz_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanBZ::")
}
missing_bz_profile = sorted(bz_profile_symbols - set(defined))
bz_jni_symbols = {name for name in originals if name.startswith("BZ")}
missing_bz_jni = sorted(bz_jni_symbols - set(defined))
golf_wc_getter_symbols = {name for name in originals if name.startswith("GolfWcGet")}
missing_golf_wc_getters = sorted(golf_wc_getter_symbols - set(defined))
golf_wc_driving_symbols = {
    name
    for row in json.loads((ROOT / "reports/golf-wc-driving.json").read_text())
    for name in row["symbols"]
}
missing_golf_wc_driving = sorted(golf_wc_driving_symbols - set(defined))
golf_wc_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanGolfWc::")
}
missing_golf_wc_profile = sorted(golf_wc_profile_symbols - set(defined))
bmw_mini_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanBMW_Mini::")
}
missing_bmw_mini_profile = sorted(bmw_mini_profile_symbols - set(defined))
bmw_mini_getter_symbols = {name for name in originals if name.startswith("MiniGetCar")}
missing_bmw_mini_getters = sorted(bmw_mini_getter_symbols - set(defined))
golf_base_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanGolfBase::")
}
missing_golf_base_profile = sorted(golf_base_profile_symbols - set(defined))
golf_aux_getter_symbols = {
    name
    for row in json.loads((ROOT / "reports/golf-aux-getters.json").read_text())
    for name in row["symbols"]
}
missing_golf_aux_getters = sorted(golf_aux_getter_symbols - set(defined))
golf_base_xp_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanGolfBaseXp::")
}
missing_golf_base_xp_profile = sorted(golf_base_xp_profile_symbols - set(defined))
magoten_getter_symbols = {name for name in originals if name.startswith("MagotenGet")}
missing_magoten_getters = sorted(magoten_getter_symbols - set(defined))
psa_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanPSA::")
}
missing_psa_profile = sorted(psa_profile_symbols - set(defined))
psa_rzc_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanPSARzc::")
}
missing_psa_rzc_profile = sorted(psa_rzc_profile_symbols - set(defined))
psa_memory_jni_symbols = {
    name
    for row in json.loads((ROOT / "reports/psa-memory-jni.json").read_text())
    for name in row["symbols"]
}
missing_psa_memory_jni = sorted(psa_memory_jni_symbols - set(defined))
psa_wc_profile_symbols = {
    name
    for row in json.loads((ROOT / "reports/psa-wc-profile.json").read_text())
    for name in row["symbols"]
}
missing_psa_wc_profile = sorted(psa_wc_profile_symbols - set(defined))
psa_wc_jni_symbols = {
    name
    for row in json.loads((ROOT / "reports/psa-wc-jni.json").read_text())
    for name in row["symbols"]
}
missing_psa_wc_jni = sorted(psa_wc_jni_symbols - set(defined))
psa_wc_getter_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and name.startswith("PsaWcGet")
}
missing_psa_wc_getters = sorted(psa_wc_getter_symbols - set(defined))
peugeot_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanPeugeot::")
}
missing_peugeot_profile = sorted(peugeot_profile_symbols - set(defined))
psa_source_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanPsaScrRzc::")
}
missing_psa_source_profile = sorted(psa_source_profile_symbols - set(defined))
psa_source_jni_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and name.startswith("PsaSrcRzc")
}
missing_psa_source_jni = sorted(psa_source_jni_symbols - set(defined))
peugeot_command_symbols = {
    r["name"]
    for r in json.loads((ROOT / "reports/psa-source-command-map.json").read_text())
    if r["name"].startswith("Pg408")
}
missing_peugeot_commands = sorted(peugeot_command_symbols - set(defined))
gm_rzc_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanGM_Rzc::")
}
missing_gm_rzc_profile = sorted(gm_rzc_profile_symbols - set(defined))
gm_rzc_jni_symbols = {
    name for name, s in originals.items() if s["type"] == 2 and name.startswith("GmRzc")
}
missing_gm_rzc_jni = sorted(gm_rzc_jni_symbols - set(defined))
gm_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanGM::")
}
missing_gm_profile = sorted(gm_profile_symbols - set(defined))
gm_jni_symbols = {
    name for name, s in originals.items() if s["type"] == 2 and name.startswith("GM")
}
missing_gm_jni = sorted(gm_jni_symbols - set(defined))
gm_wc_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith(("CCanGmWc::", "CCanGmEnclaveWc::"))
}
missing_gm_wc_profile = sorted(gm_wc_profile_symbols - set(defined))
gm_wc_jni_symbols = {
    name for name, s in originals.items() if s["type"] == 2 and name.startswith("GmWc")
}
missing_gm_wc_jni = sorted(gm_wc_jni_symbols - set(defined))
gm_sb_aux_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2
    and s["demangled"].startswith(("CCanGmSb::", "CCanGMC::", "CCanGmCaptivaOd::"))
}
missing_gm_sb_aux_profile = sorted(gm_sb_aux_profile_symbols - set(defined))
gm_sb_jni_symbols = {
    name for name, s in originals.items() if s["type"] == 2 and name.startswith("GmSb")
}
missing_gm_sb_jni = sorted(gm_sb_jni_symbols - set(defined))
ford_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanFord::")
}
missing_ford_profile = sorted(ford_profile_symbols - set(defined))
ford_jni_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2
    and (
        name.startswith("FordGet")
        or name in ("FordSyncCtrl", "FordCarSet", "FordQuery")
    )
}
missing_ford_jni = sorted(ford_jni_symbols - set(defined))
ford_rzc_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanFordRzc::")
}
missing_ford_rzc_profile = sorted(ford_rzc_profile_symbols - set(defined))
ford_rzc_jni_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and name.startswith("FordRzc")
}
missing_ford_rzc_jni = sorted(ford_rzc_jni_symbols - set(defined))
ford_mustang_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and s["demangled"].startswith("CCanFordMustangLz::")
}
missing_ford_mustang_profile = sorted(ford_mustang_profile_symbols - set(defined))
ford_mustang_jni_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and name.startswith("FordMustangLz")
}
missing_ford_mustang_jni = sorted(ford_mustang_jni_symbols - set(defined))
ford_wc_profile_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2
    and s["demangled"].startswith(("CCanFordWc::", "CCanFordMondeo2013Wc::"))
}
missing_ford_wc_profile = sorted(ford_wc_profile_symbols - set(defined))
ford_wc_jni_symbols = {
    name
    for name, s in originals.items()
    if s["type"] == 2 and name.startswith("FordWc")
}
missing_ford_wc_jni = sorted(ford_wc_jni_symbols - set(defined))
report = {
    "ford_wc_profile_exports": {
        "expected": len(ford_wc_profile_symbols),
        "supplied": len(ford_wc_profile_symbols) - len(missing_ford_wc_profile),
        "missing": missing_ford_wc_profile,
    },
    "ford_wc_jni_exports": {
        "expected": len(ford_wc_jni_symbols),
        "supplied": len(ford_wc_jni_symbols) - len(missing_ford_wc_jni),
        "missing": missing_ford_wc_jni,
    },
    "ford_mustang_profile_exports": {
        "expected": len(ford_mustang_profile_symbols),
        "supplied": len(ford_mustang_profile_symbols)
        - len(missing_ford_mustang_profile),
        "missing": missing_ford_mustang_profile,
    },
    "ford_mustang_jni_exports": {
        "expected": len(ford_mustang_jni_symbols),
        "supplied": len(ford_mustang_jni_symbols) - len(missing_ford_mustang_jni),
        "missing": missing_ford_mustang_jni,
    },
    "ford_rzc_profile_exports": {
        "expected": len(ford_rzc_profile_symbols),
        "supplied": len(ford_rzc_profile_symbols) - len(missing_ford_rzc_profile),
        "missing": missing_ford_rzc_profile,
    },
    "ford_rzc_jni_exports": {
        "expected": len(ford_rzc_jni_symbols),
        "supplied": len(ford_rzc_jni_symbols) - len(missing_ford_rzc_jni),
        "missing": missing_ford_rzc_jni,
    },
    "ford_profile_exports": {
        "expected": len(ford_profile_symbols),
        "supplied": len(ford_profile_symbols) - len(missing_ford_profile),
        "missing": missing_ford_profile,
    },
    "ford_jni_exports": {
        "expected": len(ford_jni_symbols),
        "supplied": len(ford_jni_symbols) - len(missing_ford_jni),
        "missing": missing_ford_jni,
    },
    "ok": not missing_ford_wc_profile
    and not missing_ford_wc_jni
    and not missing_ford_mustang_profile
    and not missing_ford_mustang_jni
    and not missing_ford_rzc_profile
    and not missing_ford_rzc_jni
    and not missing_ford_profile
    and not missing_ford_jni
    and not missing_gm_sb_aux_profile
    and not missing_gm_sb_jni
    and not missing_gm_wc_profile
    and not missing_gm_wc_jni
    and not missing_gm_profile
    and not missing_gm_jni
    and not missing_gm_rzc_profile
    and not missing_gm_rzc_jni
    and not missing_peugeot_profile
    and not missing_psa_source_profile
    and not missing_psa_source_jni
    and not missing_peugeot_commands
    and not missing_psa_wc_profile
    and not missing_psa_wc_jni
    and not missing_psa_wc_getters
    and not missing_psa_rzc_profile
    and not missing_psa_memory_jni
    and not missing_psa_profile
    and not missing_golf_base_xp_profile
    and not missing_magoten_getters
    and not missing_golf_base_profile
    and not missing_golf_aux_getters
    and not missing_bmw_mini_profile
    and not missing_bmw_mini_getters
    and not missing_golf_wc_profile
    and not missing_golf_wc_getters
    and not missing_golf_wc_driving
    and not missing_bz_jni
    and not missing_bz_profile
    and not missing_bz_logs
    and not missing_psa_bz_getters
    and not missing_core_jni_getters
    and not missing_toyota_honda_gm_getters
    and not missing_golf_getters
    and not missing_trip_warning_getters
    and not missing_media_getters
    and not missing_keys
    and not missing_p_keys
    and not missing_pan_keys
    and not missing_ecd_keys
    and not missing_sw_keys
    and not missing_common
    and not missing_jni_query
    and not missing_ui
    and not missing_query_aux
    and not missing_query
    and not missing_time
    and not missing_control
    and not missing_ctors
    and not missing_lifecycle
    and not missing_senders
    and not duplicates
    and all(not f["missing"] for f in decoder_families.values()),
    "gm_sb_aux_profile_exports": {
        "expected": len(gm_sb_aux_profile_symbols),
        "supplied": len(gm_sb_aux_profile_symbols) - len(missing_gm_sb_aux_profile),
        "missing": missing_gm_sb_aux_profile,
    },
    "gm_sb_jni_exports": {
        "expected": len(gm_sb_jni_symbols),
        "supplied": len(gm_sb_jni_symbols) - len(missing_gm_sb_jni),
        "missing": missing_gm_sb_jni,
    },
    "gm_wc_and_enclave_profile_exports": {
        "expected": len(gm_wc_profile_symbols),
        "supplied": len(gm_wc_profile_symbols) - len(missing_gm_wc_profile),
        "missing": missing_gm_wc_profile,
    },
    "gm_wc_jni_exports": {
        "expected": len(gm_wc_jni_symbols),
        "supplied": len(gm_wc_jni_symbols) - len(missing_gm_wc_jni),
        "missing": missing_gm_wc_jni,
    },
    "gm_profile_exports": {
        "expected": len(gm_profile_symbols),
        "supplied": len(gm_profile_symbols) - len(missing_gm_profile),
        "missing": missing_gm_profile,
    },
    "gm_jni_exports": {
        "expected": len(gm_jni_symbols),
        "supplied": len(gm_jni_symbols) - len(missing_gm_jni),
        "missing": missing_gm_jni,
    },
    "gm_rzc_profile_exports": {
        "expected": len(gm_rzc_profile_symbols),
        "supplied": len(gm_rzc_profile_symbols) - len(missing_gm_rzc_profile),
        "missing": missing_gm_rzc_profile,
    },
    "gm_rzc_jni_exports": {
        "expected": len(gm_rzc_jni_symbols),
        "supplied": len(gm_rzc_jni_symbols) - len(missing_gm_rzc_jni),
        "missing": missing_gm_rzc_jni,
    },
    "peugeot_profile_exports": {
        "expected": len(peugeot_profile_symbols),
        "supplied": len(peugeot_profile_symbols) - len(missing_peugeot_profile),
        "missing": missing_peugeot_profile,
    },
    "psa_source_profile_exports": {
        "expected": len(psa_source_profile_symbols),
        "supplied": len(psa_source_profile_symbols) - len(missing_psa_source_profile),
        "missing": missing_psa_source_profile,
    },
    "psa_source_jni_exports": {
        "expected": len(psa_source_jni_symbols),
        "supplied": len(psa_source_jni_symbols) - len(missing_psa_source_jni),
        "missing": missing_psa_source_jni,
    },
    "peugeot_command_exports": {
        "expected": len(peugeot_command_symbols),
        "supplied": len(peugeot_command_symbols) - len(missing_peugeot_commands),
        "missing": missing_peugeot_commands,
    },
    "psa_wc_profile_selected_exports": {
        "expected": len(psa_wc_profile_symbols),
        "supplied": len(psa_wc_profile_symbols) - len(missing_psa_wc_profile),
        "missing": missing_psa_wc_profile,
    },
    "psa_wc_jni_selected_exports": {
        "expected": len(psa_wc_jni_symbols),
        "supplied": len(psa_wc_jni_symbols) - len(missing_psa_wc_jni),
        "missing": missing_psa_wc_jni,
    },
    "psa_wc_getter_exports": {
        "expected": len(psa_wc_getter_symbols),
        "supplied": len(psa_wc_getter_symbols) - len(missing_psa_wc_getters),
        "missing": missing_psa_wc_getters,
    },
    "psa_rzc_profile_exports": {
        "expected": len(psa_rzc_profile_symbols),
        "supplied": len(psa_rzc_profile_symbols) - len(missing_psa_rzc_profile),
        "missing": missing_psa_rzc_profile,
    },
    "psa_memory_jni_exports": {
        "expected": len(psa_memory_jni_symbols),
        "supplied": len(psa_memory_jni_symbols) - len(missing_psa_memory_jni),
        "missing": missing_psa_memory_jni,
    },
    "psa_profile_exports": {
        "expected": len(psa_profile_symbols),
        "supplied": len(psa_profile_symbols) - len(missing_psa_profile),
        "missing": missing_psa_profile,
    },
    "golf_base_xp_profile_exports": {
        "expected": len(golf_base_xp_profile_symbols),
        "supplied": len(golf_base_xp_profile_symbols)
        - len(missing_golf_base_xp_profile),
        "missing": missing_golf_base_xp_profile,
    },
    "magoten_getter_exports": {
        "expected": len(magoten_getter_symbols),
        "supplied": len(magoten_getter_symbols) - len(missing_magoten_getters),
        "missing": missing_magoten_getters,
    },
    "golf_base_profile_exports": {
        "expected": len(golf_base_profile_symbols),
        "supplied": len(golf_base_profile_symbols) - len(missing_golf_base_profile),
        "missing": missing_golf_base_profile,
    },
    "golf_aux_getter_exports": {
        "expected": len(golf_aux_getter_symbols),
        "supplied": len(golf_aux_getter_symbols) - len(missing_golf_aux_getters),
        "missing": missing_golf_aux_getters,
    },
    "bmw_mini_profile_exports": {
        "expected": len(bmw_mini_profile_symbols),
        "supplied": len(bmw_mini_profile_symbols) - len(missing_bmw_mini_profile),
        "missing": missing_bmw_mini_profile,
    },
    "bmw_mini_getter_exports": {
        "expected": len(bmw_mini_getter_symbols),
        "supplied": len(bmw_mini_getter_symbols) - len(missing_bmw_mini_getters),
        "missing": missing_bmw_mini_getters,
    },
    "golf_wc_profile_exports": {
        "expected": len(golf_wc_profile_symbols),
        "supplied": len(golf_wc_profile_symbols) - len(missing_golf_wc_profile),
        "missing": missing_golf_wc_profile,
    },
    "golf_wc_getter_exports": {
        "expected": len(golf_wc_getter_symbols),
        "supplied": len(golf_wc_getter_symbols) - len(missing_golf_wc_getters),
        "missing": missing_golf_wc_getters,
    },
    "golf_wc_driving_exports": {
        "expected": len(golf_wc_driving_symbols),
        "supplied": len(golf_wc_driving_symbols) - len(missing_golf_wc_driving),
        "missing": missing_golf_wc_driving,
    },
    "bz_jni_exports": {
        "expected": len(bz_jni_symbols),
        "supplied": len(bz_jni_symbols) - len(missing_bz_jni),
        "missing": missing_bz_jni,
    },
    "bz_profile_exports": {
        "expected": len(bz_profile_symbols),
        "supplied": len(bz_profile_symbols) - len(missing_bz_profile),
        "missing": missing_bz_profile,
    },
    "bz_log_decoder_exports": {
        "expected": len(bz_log_symbols),
        "supplied": len(bz_log_symbols) - len(missing_bz_logs),
        "missing": missing_bz_logs,
    },
    "psa_bz_getter_family_exports": {
        "expected": len(psa_bz_getter_symbols),
        "supplied": len(psa_bz_getter_symbols) - len(missing_psa_bz_getters),
        "missing": missing_psa_bz_getters,
    },
    "core_jni_getter_exports": {
        "expected": len(core_jni_getter_symbols),
        "supplied": len(core_jni_getter_symbols) - len(missing_core_jni_getters),
        "missing": missing_core_jni_getters,
    },
    "toyota_honda_gm_getter_family_exports": {
        "expected": len(toyota_honda_gm_getter_symbols),
        "supplied": len(toyota_honda_gm_getter_symbols)
        - len(missing_toyota_honda_gm_getters),
        "missing": missing_toyota_honda_gm_getters,
    },
    "golf_getter_family_exports": {
        "expected": len(golf_getter_symbols),
        "supplied": len(golf_getter_symbols) - len(missing_golf_getters),
        "missing": missing_golf_getters,
    },
    "trip_warning_getter_exports": {
        "expected": len(trip_warning_getter_symbols),
        "supplied": len(trip_warning_getter_symbols)
        - len(missing_trip_warning_getters),
        "missing": missing_trip_warning_getters,
    },
    "media_getter_exports": {
        "expected": len(media_getter_symbols),
        "supplied": len(media_getter_symbols) - len(missing_media_getters),
        "missing": missing_media_getters,
    },
    "factory_ids": sum(len(r["types"]) for r in fact),
    "factory_constructor_symbols": len(constructors),
    "supplied_factory_constructors": len(constructors) - len(missing_ctors),
    "missing_factory_constructors": missing_ctors,
    "start_stop_symbols": len(lifecycle),
    "supplied_start_stop_symbols": len(lifecycle) - len(missing_lifecycle),
    "missing_start_stop_symbols": missing_lifecycle,
    "complete_decoder_families": decoder_families,
    "source_sender_exports": {
        "expected": len(sender_symbols),
        "supplied": len(sender_symbols) - len(missing_senders),
        "missing": missing_senders,
    },
    "source_control_exports": {
        "expected": len(control_symbols),
        "supplied": len(control_symbols) - len(missing_control),
        "missing": missing_control,
    },
    "time_sender_exports": {
        "expected": len(time_symbols),
        "supplied": len(time_symbols) - len(missing_time),
        "missing": missing_time,
    },
    "query_sender_exports": {
        "expected": len(query_symbols),
        "supplied": len(query_symbols) - len(missing_query),
        "missing": missing_query,
    },
    "query_aux_exports": {
        "expected": len(query_aux_symbols),
        "supplied": len(query_aux_symbols) - len(missing_query_aux),
        "missing": missing_query_aux,
    },
    "ui_bridge_exports": {
        "expected": len(ui_symbols),
        "supplied": len(ui_symbols) - len(missing_ui),
        "missing": missing_ui,
    },
    "jni_query_bridge_exports": {
        "expected": len(jni_query_symbols),
        "supplied": len(jni_query_symbols) - len(missing_jni_query),
        "missing": missing_jni_query,
    },
    "common_bridge_exports": {
        "expected": len(common_symbols),
        "supplied": len(common_symbols) - len(missing_common),
        "missing": missing_common,
    },
    "sw_key_exports": {
        "expected": len(sw_key_symbols),
        "supplied": len(sw_key_symbols) - len(missing_sw_keys),
        "missing": missing_sw_keys,
    },
    "ecd_key_exports": {
        "expected": len(ecd_key_symbols),
        "supplied": len(ecd_key_symbols) - len(missing_ecd_keys),
        "missing": missing_ecd_keys,
    },
    "pan_key_exports": {
        "expected": len(pan_key_symbols),
        "supplied": len(pan_key_symbols) - len(missing_pan_keys),
        "missing": missing_pan_keys,
    },
    "p_key_exports": {
        "expected": len(p_key_symbols),
        "supplied": len(p_key_symbols) - len(missing_p_keys),
        "missing": missing_p_keys,
    },
    "key_exports": {
        "expected": len(key_symbols),
        "supplied": len(key_symbols) - len(missing_keys),
        "missing": missing_keys,
    },
    "duplicate_strong_definitions": duplicates,
    "unresolved_original_dependencies": [
        {
            "symbol": name,
            "name": originals[name]["demangled"],
            "addr": hex(originals[name]["addr"]),
        }
        for name in missing
    ],
    "unresolved_original_dependency_count": len(missing),
    "scope": "Compiled archives plus leaf object. All factory constructor, CCan Start/Stop, DealEPS, DealDoorInfo, Temp2Str and climate/radar decoder and converter exports must exist, and strong definitions must be unique. Remaining internal references are an inventory, not a successful full-library link; external Android/hardware/C++ runtime imports are excluded.",
}
for family, classes, jni_prefix in [
    ("ford_rp3_xp", ("CCanFordRp3Xp::",), "FordRp3Xp"),
    ("ford_transit", ("CCanFordTransitOd::",), "FordTransitOd"),
    ("ford_xc", ("CCanFordXc::",), "FordXc"),
    (
        "ford_xfy",
        ("CCanFordMondeoXfy::", "CCanFordEdgeXfy::"),
        ("MondeoXfy", "FordMondeoXfy", "EdgeXfy", "FordEdgeXfy"),
    ),
    ("ford_escort", ("CCanFordEscortLy::",), "FordEscort"),
    ("old_fiesta_wc", ("CCanOldFiestaWc::",), "FordOldFiestaWc"),
    ("old_fiesta", ("CCanOldFiesta::",), "OldFiesta"),
    ("toyota_rzc", ("CCanToyotaRzc::",), "ToyotaRzc"),
    ("toyota_wc", ("CCanToyotaWc::",), "ToyotaWc"),
    ("toyota_ts", ("CCanToyotaTs::",), "ToyotaTs"),
    ("nissan_rzc", ("CCanNissanRzc::",), "NissanRzc"),
]:
    for suffix, predicate in [
        ("profile_exports", lambda name, s: s["demangled"].startswith(classes)),
        ("jni_exports", lambda name, s: name.startswith(jni_prefix)),
    ]:
        expected = {
            name
            for name, s in originals.items()
            if s["type"] == 2 and predicate(name, s)
        }
        missing = sorted(expected - set(defined))
        report[family + "_" + suffix] = {
            "expected": len(expected),
            "supplied": len(expected) - len(missing),
            "missing": missing,
        }
        report["ok"] = report["ok"] and not missing
# Exact JNI names keep the base Toyota profile separate from its other protocol variants.
toyota_analysis = json.loads(
    (ROOT / "reports/toyota-profile-analysis.json").read_text()
)
for family, expected in [
    (
        "toyota_xfy_rdw_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2
            and s["demangled"].startswith(("CCanToyotaXfy::", "CCanToyotaRdw::"))
        },
    ),
    (
        "toyota_xfy_rdw_jni_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and name.startswith(("ToyotaXfy", "ToyotaRdw"))
        },
    ),
    (
        "toyota_dj_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanToyotaDj::")
        },
    ),
    (
        "toyota_dj_jni_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and name.startswith("ToyotaDj")
        },
    ),
    (
        "toyota_xc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanToyotaXc::")
        },
    ),
    (
        "toyota_spy_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanToyotaSpy::")
        },
    ),
    (
        "toyota_spy_jni_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and name.startswith("ToyotaSpy")
        },
    ),
    (
        "toyota_td_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanToyotaTd::")
        },
    ),
    (
        "toyota_bnr_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanToyotaBnr::")
        },
    ),
    (
        "toyota_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanToyota::")
        },
    ),
    ("toyota_jni_exports", {r["name"] for r in toyota_analysis["jni_exports"]}),
    ("car_info_getter_exports", {"GetCarInfo", "GetCarInfoAidl"}),
    (
        "jni_unload_exports",
        {"_Z12JNI_OnUnLoadP7_JavaVMPv", "_Z20CanJniFuncUnRegisterv"},
    ),
    (
        "common_car_command_exports",
        {"CanCmdCarSet", "CanCmdCarSet4", "CanCmdCarTouchCmd"},
    ),
    (
        "nissan_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanNissan::")
        },
    ),
    (
        "nissan_base_jni_exports",
        {
            "NissanGetCarSet",
            "NissanGetRvsAssis",
            "NissanCarSet",
            "NissanQuery",
            "NissanAirCmd",
            "NissanCamera360Key",
        },
    ),
    (
        "nissan_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanNissanWc::")
        },
    ),
    (
        "nissan_bnr_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanNissanBnr::")
        },
    ),
    ("nissan_wc_avm_jni_exports", {"NissanWcGetAvmUI"}),
    (
        "accord_low_xbs_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanAccordLowXbs::")
        },
    ),
    (
        "alfa_romeo_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanAlfaRomeo::")
        },
    ),
    (
        "audi_a3_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanAudiA3::")
        },
    ),
    (
        "audi_rzc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanAudiRzc::")
        },
    ),
    (
        "bc_vito_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanBC_VITO::")
        },
    ),
    (
        "bx80_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanBX80::")
        },
    ),
    (
        "bravo_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanBravo::")
        },
    ),
    (
        "bus_esse_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanBusESSE::")
        },
    ),
    (
        "bwm_mini_lz_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanBwmMiniLz::")
        },
    ),
    (
        "byd_rsw_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanBydRsw::")
        },
    ),
    (
        "cc_h2_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanCcH2Wc::")
        },
    ),
    (
        "cc_h6_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanCcH6Wc::")
        },
    ),
    (
        "chana_cos1_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanChanACos1Wc::")
        },
    ),
    (
        "chana_cs75_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanChanACs75Wc::")
        },
    ),
    (
        "chana_cx70_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanChanACx70Wc::")
        },
    ),
    (
        "chery_airuize_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanCheryAiRuize::")
        },
    ),
    (
        "chery_tiggo_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanCheryTiggo::")
        },
    ),
    (
        "chery_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanCheryWc::")
        },
    ),
    (
        "chrysler_cnbt_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanChryslerCnbt::")
        },
    ),
    (
        "crownh_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanCrownhWc::")
        },
    ),
    (
        "cyt_s6_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanCytS6::")
        },
    ),
    (
        "dayun_ts_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanDayunTS::")
        },
    ),
    (
        "df_jy_x5_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanDfJyX5::")
        },
    ),
    (
        "dffg_s560_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanDffgS560::")
        },
    ),
    (
        "fiat_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanFIAT::")
        },
    ),
    (
        "hm_fml_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanHM_FML::")
        },
    ),
    (
        "geely_boy_od_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanGeelyBoyOd::")
        },
    ),
    (
        "dffg_sx5_xzc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanDffgSx5Xzc::")
        },
    ),
    (
        "kaiyi_3x_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanKaiYi3X::")
        },
    ),
    (
        "jaguar_lz_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanJaguarLz::")
        },
    ),
    (
        "honda_accord9_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanHondaAccord9Wc::")
        },
    ),
    (
        "volvo_xc60_lz_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanVolvoXc60Lz::")
        },
    ),
    (
        "nissan_by_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanNissanBy::")
        },
    ),
    (
        "family_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanFamily::")
        },
    ),
    (
        "subuar_rzc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanSubuarRzc::")
        },
    ),
    (
        "luxgen_od_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanLuxgen_Od::")
        },
    ),
    (
        "renault_koleos_baogu_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanRenaulKoleosBaogu::")
        },
    ),
    (
        "mzd_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanMZD::")
        },
    ),
    (
        "qoros_bnr_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanQorosBnr::")
        },
    ),
    (
        "volvo_od_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanVolvoOd::")
        },
    ),
    (
        "honda_civic_lz_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanHondaCivicLz::")
        },
    ),
    (
        "beiben_bb94_ts_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCan_Beiben_BB94_Ts::")
        },
    ),
    (
        "iveco_xbs_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCan_Iveco_Xbs::")
        },
    ),
    (
        "toyota_alpha_ty_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanToyotaAlphaTy::")
        },
    ),
    (
        "subaru_forester_xbs_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanSubaruForesterXbs::")
        },
    ),
    (
        "zlzk_yjy01_ts_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCan_Zlzk_Yjy01_Ts::")
        },
    ),
    (
        "pg2x_rz_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanPg2xRZ::")
        },
    ),
    (
        "pg2x_xp_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanPg2xXp::")
        },
    ),
    (
        "subuar_xp_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanSubuarXp::")
        },
    ),
    (
        "land_rover_rzc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanLandRover_Rzc::")
        },
    ),
    (
        "freemont_xc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanFreemontXc::")
        },
    ),
    (
        "baic_qd_fl_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCan_BaicQd_Fl::")
        },
    ),
    (
        "jac_refine_od_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanJACRefineOd::")
        },
    ),
    (
        "ww_m20_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanWwM20::")
        },
    ),
    (
        "lexus_lz_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanLexusLz::")
        },
    ),
    (
        "lexus_bnr_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanLexusBnr::")
        },
    ),
    (
        "subuar_lz_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanSubuarLz::")
        },
    ),
    (
        "sl_outlander_ys_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanSLOutLanderYs::")
        },
    ),
    (
        "toyota_land_cruiser_lz_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanToyotaLandCruiserLz::")
        },
    ),
    (
        "porsche_dj_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanPorsCheDj::")
        },
    ),
    (
        "honda_accord7_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanHondaAccord7Wc::")
        },
    ),
    (
        "honda_accord7_cyt_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanHondaAccord7Cyt::")
        },
    ),
    (
        "nissan_rich6_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanNissanRich6Wc::")
        },
    ),
    (
        "landwind_od_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanLandWind_OD::")
        },
    ),
    (
        "sedx7_rzc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanSeDx7Rzc::")
        },
    ),
    (
        "venucia_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanVenucia::")
        },
    ),
    (
        "weichai_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanWeiChaiWc::")
        },
    ),
    (
        "skyworth_rzc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanSkyWorthRzc::")
        },
    ),
    (
        "type2d_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanType2D::")
        },
    ),
    (
        "elysion_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanElysionWc::")
        },
    ),
    (
        "teana_old_dj_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanTeanaOldDj::")
        },
    ),
    (
        "pg508_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanPg508::")
        },
    ),
    (
        "iveco2_rzc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCan_Iveco2_Rzc::")
        },
    ),
    (
        "renault_bg_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanRenaulBg::")
        },
    ),
    (
        "hyundai_xbs_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanHyundaiXbs::")
        },
    ),
    (
        "blsu_od_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanBlsuOd::")
        },
    ),
    (
        "b70_14_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanB70_14::")
        },
    ),
    (
        "bmw_x1_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanBmwX1Wc::")
        },
    ),
    (
        "ts_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanTS::")
        },
    ),
    (
        "cc_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanCCWc::")
        },
    ),
    (
        "b50_2013_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanB50_2013::")
        },
    ),
    (
        "geely_boy_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanGeelyBoy::")
        },
    ),
    (
        "swm_rzc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanSwmRzc::")
        },
    ),
    (
        "chrysler_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanChrysler::")
        },
    ),
    (
        "chrysler_txb_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanChryslerTxb::")
        },
    ),
    (
        "foton_od_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanFotonOd::")
        },
    ),
    (
        "saic_all_wc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanSaicAllWc::")
        },
    ),
    (
        "landwind_rzc_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanLandWindRzc::")
        },
    ),
    (
        "zx_auto_od_profile_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and s["demangled"].startswith("CCanZxAutoOD::")
        },
    ),
]:
    missing = sorted(expected - set(defined))
    report[family] = {
        "expected": len(expected),
        "supplied": len(expected) - len(missing),
        "missing": missing,
    }
    report["ok"] = report["ok"] and not missing
for family, expected in [
    (
        "common_car_native_targets",
        {
            d["symbol"]
            for d in json.loads(
                (ROOT / "reports/common-car-commands-dependencies.json").read_text()
            )
        },
    ),
    (
        "extended_car_native_targets",
        {
            d["symbol"]
            for d in json.loads(
                (ROOT / "reports/extended-car-commands-dependencies.json").read_text()
            )
        },
    ),
    (
        "extended_car_command_exports",
        {
            r["name"]
            for r in json.loads(
                (ROOT / "reports/extended-car-commands.json").read_text()
            )
        },
    ),
    (
        "common_command_jni_exports",
        {
            name
            for name, s in originals.items()
            if s["type"] == 2 and name.startswith("CanCmd")
        },
    ),
]:
    missing = sorted(expected - set(defined))
    report[family] = {
        "expected": len(expected),
        "supplied": len(expected) - len(missing),
        "missing": missing,
    }
    report["ok"] = report["ok"] and not missing
(ROOT / "reports/link-coverage.json").write_text(json.dumps(report, indent=2) + "\n")
print(
    json.dumps(
        {k: v for k, v in report.items() if k != "unresolved_original_dependencies"},
        indent=2,
    )
)
raise SystemExit(0 if report["ok"] else 1)
