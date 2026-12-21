#include "can59/abi/SingletonProfilesChunkQ.hpp"
#include <cstddef>
#include <cstdint>
#include <cstring>
static_assert(sizeof(void*) == 4);
namespace can59::abi {
void*& nativeCache(std::uint32_t);
}
extern "C" std::uint8_t qHandler[] __asm__("_ZN5can593abi11dataHandlerE");
extern "C" int qInit(void*, std::uint32_t, std::uint32_t,
                     const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");
extern "C" void qSetInt(void*, const char*, int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");
extern "C" void qSetBytes(void*, const char*, int, const void*,
                          int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");
extern "C" void qSetInts(void*, const char*, int*,
                         int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");
extern "C" int qGetIntRaw(void*, const char*) __asm__("_ZN11CJNIHandler11GetIntFieldEPKc");
int qGetInt(void* h, const char* n) {
    return qGetIntRaw(h, std::strcmp(n, "Ast") == 0 ? "AST" : n);
}
extern "C" void qGetInts(void*, const char*, int*,
                         int) __asm__("_ZN11CJNIHandler16GetIntArrayFieldEPKcPii");
extern "C" void qPsaMem(void*, void*, int) __asm__("_ZN9CCanPsaWc9MemTabSetER12PeugWcMemTabi");
extern "C" void qPsaCruise(void*, void*,
                           int) __asm__("_ZN9CCanPsaWc14CruiseSpeedSetER12PeugWcMemTabi");
extern "C" void qGolfBase(void*, void*) __asm__("_ZN12CCanGolfBase10SetCarTimeER8GolfTime");
extern "C" void qGolfXp(void*, void*) __asm__("_ZN14CCanGolfBaseXp10SetCarTimeER8GolfTime");
extern "C" void qTouareg(void*, void*) __asm__("_ZN13CCanTouaregWc10SetCarTimeER8GolfTime");
extern "C" void qGolfWc(void*, void*) __asm__("_ZN10CCanGolfWc10SetCarTimeER8GolfTime");

namespace {
std::uint8_t* b(void* p) {
    return static_cast<std::uint8_t*>(p);
}
std::uint32_t& w(void* p, std::size_t o) {
    return *reinterpret_cast<std::uint32_t*>(b(p) + o);
}
void* c(std::uint32_t s) {
    return can59::abi::nativeCache(s);
}
void field(const char* n, std::uint32_t v) {
    qSetInt(qHandler, n, static_cast<int>(v));
}
int init(std::uint32_t e, std::uint32_t o, const char* n) {
    return qInit(qHandler, e, o, n);
}
void words(void* p, std::size_t o, const char* const* n, std::size_t z) {
    for (std::size_t i = 0; i < z; ++i)
        field(n[i], w(p, o + i * 4));
}
struct F {
    const char* n;
    std::uint16_t o;
};
template <std::size_t N> void fields(void* p, const F (&f)[N]) {
    for (const auto& x : f)
        field(x.n, w(p, x.o));
}
struct TimeField {
    std::uint16_t value, valid;
};
struct GolfTime {
    std::uint8_t update, updateOnce;
    TimeField year, month, day, timeMode, hour, minute, second, dateFormat, ast;
};
static_assert(sizeof(GolfTime) == 38);
struct PsaTab {
    std::uint32_t update, updateOnce, tableValid, slotValid[6], values[6], capabilities[7];
};
static_assert(sizeof(PsaTab) == 88);
} // namespace

extern "C" void profile_BmwWithCDGetSetData(std::uint32_t env, std::uint32_t, std::int32_t page,
                                            std::uint32_t obj) {
    void* p = c(0x25b004);
    if (!p)
        return;
    init(env, obj, "BmwWithCD_Set");
    static const char* p0[] = {"PwrUpdate", "PwrUpdateOnce", "PwrFrontCamera", "PwrDvr"};
    static const char* p1[] = {"VolUpdate", "VolUpdateOnce", "SystemVol", "NaviVol"};
    static const char* p2[] = {"RvsUpdate", "RvsUpdateOnce", "RvsMode", "RvsMirror",
                               "ObdSta",    "Vga360",        "Cvbs360", "TurnRvs"};
    if (page == 0) {
        for (unsigned i = 0; i < 4; ++i)
            field(p0[i], b(p)[0xf1f + i]);
        b(p)[0xf1f] = 0;
    } else if (page == 1) {
        for (unsigned i = 0; i < 4; ++i)
            field(p1[i], b(p)[0xf23 + i]);
        b(p)[0xf23] = 0;
    } else if (page == 2) {
        for (unsigned i = 0; i < 8; ++i)
            field(p2[i], b(p)[0xf27 + i]);
        b(p)[0xf27] = 0;
    }
}
extern "C" void profile_CheryWcGetSetData(std::uint32_t env, std::uint32_t, std::uint32_t obj,
                                          std::int32_t page) {
    void* p = c(0x25b094);
    if (!p)
        return;
    std::size_t o = page ? 0xf20 : 0xf98;
    init(env, obj, "CheryWc_SetData");
    static const char* n[] = {
        "Update",  "UpdateOnce", "Jjzdbj", "Jjzdbjfs", "Zdls",   "Qzdys",     "Rjxcd",    "ZxqdAVM",
        "Zxqddh",  "Xzclfzx",    "Csbj",   "Ybbg",     "Jykhbx", "Zdjs",      "Whsjzdzd", "Mqjc",
        "Cdpl",    "Sfts",       "Sssn",   "Sstc",     "Bwhj",   "Bdsd",      "Epszlzx",  "Ybgn",
        "Gfjysgb", "Gfjyskq",    "Zxfzzm", "Zddd",     "Ybd",    "Znysgyjsls"};
    words(p, o, n, 30);
    w(p, o) = 0;
}
extern "C" void profile_BaoJunWcGetCarSet(std::uint32_t env, std::uint32_t, std::uint32_t obj,
                                          std::int32_t page) {
    void* p = c(0x25b09c);
    if (!p)
        return;
    std::size_t o = page ? 0xf20 : 0xf2c;
    init(env, obj, "BaoJunWcSet");
    static const char* n[] = {"Update", "UpdateOnce", "Hsjzdzd"};
    words(p, o, n, 3);
    w(p, o) = 0;
}
extern "C" void profile_JacWcGetBatInfo(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* p = c(0x25afb0);
    if (!p)
        return;
    init(env, obj, "JacWc_BatInfo");
    static const char* n[] = {"Update", "UpdateOnce", "Zlc",     "Sylc",    "Sydl",     "Nll",
                              "Pjnh",   "Ssnh",       "Nlfp_Kt", "Nlfp_Hs", "Nlfp_djqd"};
    words(p, 0xfec, n, 11);
    w(p, 0xfec) = 0;
}
extern "C" void profile_HondaWcAccord9GetDisplayData(std::uint32_t env, std::uint32_t,
                                                     std::uint32_t obj) {
    void* p = c(0x25b0bc);
    if (!p)
        return;
    init(env, obj, "HondaAccord9WcDispInfo");
    static const char* n[] = {"Update", "UpdateOnce", "Bri", "Con", "Sat"};
    words(p, 0xff8, n, 5);
    w(p, 0xff8) = 0;
}

static void psa(std::uint32_t env, std::uint32_t obj, std::int32_t force, bool cruise) {
    void* p = c(0x25b02c);
    if (!p)
        return;
    PsaTab v{};
    if (!init(env, obj, "PeugWcMemTab"))
        return;
    v.tableValid = qGetInt(qHandler, "fgTabAvalid");
    qGetInts(qHandler, "fgDatAvalid", reinterpret_cast<int*>(v.slotValid), 6);
    qGetInts(qHandler, "Data", reinterpret_cast<int*>(v.values), 6);
    if (cruise)
        qPsaCruise(p, &v, force);
    else
        qPsaMem(p, &v, force);
}
extern "C" void profile_PsaWcMemTabSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                       std::int32_t f) {
    psa(e, o, f, false);
}
extern "C" void profile_PsaWcCruiseSpeedSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                            std::int32_t f) {
    psa(e, o, f, true);
}
extern "C" void profile_AudiZmytGetOperationMsg(std::uint32_t env, std::uint32_t,
                                                std::uint32_t obj) {
    void* p = c(0x25b03c);
    if (!p)
        return;
    init(env, obj, "AudiZmyt_OperationMsg");
    field("Update", w(p, 0xf2c));
    field("UpdateOnce", w(p, 0xf30));
    const char* s = reinterpret_cast<const char*>(b(p) + 0xf34);
    qSetBytes(qHandler, "Data", 16, s, static_cast<int>(std::strlen(s)));
    w(p, 0xf2c) = 0;
}

static void chrPage(std::uint32_t env, std::uint32_t obj, std::int32_t page, const char* type,
                    std::size_t a1, std::size_t a0, std::size_t b1, std::size_t b0,
                    const char* const* n, std::size_t z) {
    void* p = c(0x25b05c);
    std::size_t o = page ? a1 : a0;
    if (!p) {
        p = c(0x25b080);
        o = page ? b1 : b0;
    }
    if (!p)
        return;
    init(env, obj, type);
    words(p, o, n, z);
    w(p, o) = 0;
}
extern "C" void profile_ChryslerWcGetSafeAssist(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                                std::int32_t page) {
    static const char* n[] = {"Update",
                              "UpdateOnce",
                              "Znzfxsz",
                              "Znzjzsz",
                              "Lppysd",
                              "ParkSense",
                              "Cdpljzld",
                              "Cdpljg",
                              "Qfpzbjzdzd",
                              "Qfpzjg",
                              "Zdzczd",
                              "Pdqbfz",
                              "Ylgysys",
                              "Yxbcdtydx",
                              "Yxbcgdydx",
                              "Mdbj",
                              "Zdkqssxt",
                              "Shssyxzdxtfw",
                              "RadarParkSense",
                              "RadarParkSenseVol",
                              "FrontParkSenseVol",
                              "RadarVol",
                              "Yxbcys"};
    chrPage(e, o, page, "ChrWcSafeAssist", 0xf2c, 0xf88, 0xf68, 0xfc4, n, 23);
}
extern "C" void profile_ChryslerWcGetLightMoto(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                               std::int32_t page) {
    static const char* n[] = {"Update", "UpdateOnce",  "Clqdszdkqjsyzyjrgn",
                              "Cnfwd",  "Qzdlmd",      "Zjfzd",
                              "Jskqcd", "Fdjgbdyyc",   "Kjsddlq",
                              "Ddgbyc", "Scszxdss",    "Rjxsd",
                              "Zdfxgd", "Qdysszdqddd", "Jskqcdsj"};
    chrPage(e, o, page, "ChrWcLightMoto", 0xfe4, 0x1020, 0x1068, 0x10a4, n, 15);
}
extern "C" void profile_ChryslerWcGetDoorLock(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                              std::int32_t page) {
    static const char* n[] = {"Update", "UpdateOnce", "Scsfctsy", "Cmbj",   "Wysjr",
                              "Ycjs",   "Xcszdjs",    "Zdcmsd",   "Ycqdtsy"};
    chrPage(e, o, page, "ChrWcDoorLock", 0x105c, 0x1080, 0x1020, 0x1044, n, 9);
}
extern "C" void profile_ChryslerWcGetUnitInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    static const char* n[] = {"Update", "UpdateOnce", "PrsDw", "TempDw",
                              "FuleDw", "Dw",         "DisDw", "SpeedDw"};
    chrPage(e, o, 1, "ChrWcUnit", 0x10d4, 0, 0xf20, 0, n, 8);
}
extern "C" void profile_ChryslerWcGetAmpInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    static const char* n[] = {"Update", "UpdateOnce", "Vol", "Bal",  "Fad",
                              "Bas",    "Mid",        "Tre", "Csld", "Dts"};
    chrPage(e, o, 1, "ChrWcAMPInfo", 0x10f4, 0, 0xf40, 0, n, 10);
}
extern "C" void profile_ChryslerWcGetSafeAssist2(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                                 std::int32_t page) {
    void* p = c(0x25b05c);
    if (!p)
        return;
    std::size_t x = page ? 0x1284 : 0x12b0;
    init(e, o, "ChrWcSafeAssist2");
    static const char* n[] = {"Update",
                              "UpdateOnce",
                              "ForwardCollisionWarning",
                              "ForwardCollisionSensitivity",
                              "SideDistanceWarning",
                              "SideDistanceWarningVolume",
                              "ActiveParkviewBackup",
                              "TrafficSignAssist",
                              "GreetingLight",
                              "JgZdzd",
                              "Tyfz"};
    words(p, x, n, 11);
    w(p, x) = 0;
}
extern "C" void profile_ChryslerWcGetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                            std::int32_t page) {
    void* p = c(0x25b05c);
    if (!p)
        return;
    std::size_t x = page ? 0x12dc : 0x1360;
    init(e, o, "ChrWcCarSet");
    static const char* n[] = {
        "Update",    "UpdateOnce", "AutoHighBeams", "Zdddwm", "Ysykkgcc",    "Zdzdwhsj",
        "Jdsdgss",   "Ykyjslbmx",  "Xsxjxx",        "Kqxjms", "Ltqjdms",     "Ysms",
        "Cljzms",    "Syctc",      "Tczd",          "Tzzd",   "Ybzycxsdhwd", "Ybxssyms",
        "Cmkqsycxh", "Cmgbsycxh",  "AuxSw",         "Aux1lx", "Aux1Dy",      "Aux1hfsczt",
        "Aux2lx",    "Aux2Dy",     "Aux2hfsczt",    "Aux3lx", "Aux3dy",      "Aux3hfsczt",
        "Aux4lx",    "Aux4dy",     "Aux4hfsczt"};
    words(p, x, n, 33);
    w(p, x) = 0;
}
extern "C" void profile_MzdWcGetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                       std::int32_t page) {
    void* p = c(0x25b064);
    if (!p)
        return;
    std::size_t x = page ? 0x1018 : 0xf20;
    init(e, o, "MzdWcCarData");
    static const char* n[] = {"Update",
                              "UpdateOnce",
                              "Zdssms",
                              "Dkcmscndzdxm",
                              "Lccs",
                              "Wyssctsyl",
                              "Zdcsss",
                              "Jsms",
                              "Scsdzxxh",
                              "Zxxhyl",
                              "Gysys",
                              "Gscmsnsdcs",
                              "Zdddkq",
                              "Cdwgtsq",
                              "Zsyzxqzdxt",
                              "Jsxs_Ldkz",
                              "Jsxs_Zdjsxs",
                              "Jsxs_Dh",
                              "Zncsscxt",
                              "Ryjjx",
                              "Mdjkyl",
                              "Ddgbdsq",
                              "SBS_SCBS",
                              "SBS_Jgjl",
                              "SBS_Jgyl",
                              "DRSS_Ms",
                              "DRSS_Jgjl",
                              "Mdjkxt",
                              "Hfjhjtbj",
                              "Jbds",
                              "Zccgqxsyd",
                              "Hzccgqjbyl",
                              "Tbwybj",
                              "Xhczqry",
                              "Chsjzdzd",
                              "Hccwq",
                              "Yxgzdsssj",
                              "Ybxs",
                              "Cltzhjgyl",
                              "Hudxskg",
                              "HudGd",
                              "HudLd",
                              "HudQd",
                              "HudLdkz",
                              "Xsjgjl",
                              "Xsjgms",
                              "Xsjgkg",
                              "CdplyjJg",
                              "CdplyjJs",
                              "CdplyjYx",
                              "Bbsyl",
                              "Llsyl",
                              "Ljd",
                              "Rxd",
                              "Jldw",
                              "Wddw",
                              "Mdjk",
                              "Hjd",
                              "Zdsx360viewMonitor",
                              "ViewDtlx",
                              "ViewQfsxjyx",
                              "Dcldts"};
    words(p, x, n, 62);
    w(p, x) = 0;
}

extern "C" void profile_GolfSetTime(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* p = c(0x25ae8c);
    unsigned which = 0;
    if (!p) {
        p = c(0x25ae90);
        which = 1;
    }
    if (!p) {
        p = c(0x25afe8);
        which = 2;
    }
    if (!p) {
        p = c(0x25b014);
        which = 3;
    }
    if (!p)
        return;
    GolfTime t{};
    if (!init(env, obj, "GolfTime"))
        return;
    static const char* n[] = {"Year", "Month", "Day", "TimeMode", "Hour", "Min"};
    TimeField* f = &t.year;
    for (unsigned i = 0; i < 6; ++i)
        f[i].value = static_cast<std::uint16_t>(qGetInt(qHandler, n[i]));
    t.second.value = 0;
    t.dateFormat.value = static_cast<std::uint16_t>(qGetInt(qHandler, "DateFormat"));
    t.ast.value = static_cast<std::uint16_t>(qGetInt(qHandler, "Ast"));
    if (which == 0)
        qGolfBase(p, &t);
    else if (which == 1)
        qGolfXp(p, &t);
    else if (which == 2)
        qTouareg(p, &t);
    else
        qGolfWc(p, &t);
}
extern "C" void profile_HondaGetCompass(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25ae9c);
    std::size_t x = 0xf48;
    if (!p) {
        p = c(0x25aea0);
        x = 0xf80;
    }
    if (!p) {
        p = c(0x25b1d8);
        x = 0xf8c;
    }
    if (!p || !w(p, x + 4))
        return;
    if (!init(e, o, "HondaCompass"))
        return;
    static const char* n[] = {"Update", "UpdateOnce", "Status", "Zone", "Angle"};
    words(p, x, n, 5);
    w(p, x) = 0;
}
extern "C" void profile_SaicDtV80GetBmsMsg3(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b06c);
    if (!p)
        return;
    init(e, o, "DT_V80_BMS_MSG_3");
    field("Update", b(p)[0xf48]);
    field("UpdateOnce", b(p)[0xf49]);
    static const char* n[] = {"Dcdy1", "Dcdy2",   "Dcdy3", "Dcdy4",
                              "DyMax", "DyMaxJh", "DyMin", "DyMinJh"};
    static const std::uint16_t x[] = {0xf4c,  0x10ac, 0x120c, 0x136c,
                                      0x14cc, 0x14dc, 0x14ec, 0x14fc};
    for (unsigned i = 0; i < 8; ++i)
        qSetInts(qHandler, n[i], reinterpret_cast<int*>(b(p) + x[i]), i < 4 ? 88 : 4);
    b(p)[0xf48] = 0;
}
extern "C" void profile_SaicDtV80GetBmsMsg4(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b06c);
    if (!p)
        return;
    init(e, o, "DT_V80_BMS_MSG_4");
    field("Update", b(p)[0x150c]);
    field("UpdateOnce", b(p)[0x150d]);
    static const char* n[] = {"Xncywd1",   "Xncywd2",     "Xncywd3",   "Xncywd4",
                              "XncywdMax", "XncywdMaxJh", "XncywdMin", "XncywdMinJh"};
    static const std::uint16_t x[] = {0x1510, 0x1568, 0x15c0, 0x1618,
                                      0x1670, 0x1680, 0x1690, 0x16a0};
    for (unsigned i = 0; i < 8; ++i)
        qSetInts(qHandler, n[i], reinterpret_cast<int*>(b(p) + x[i]), i < 4 ? 22 : 4);
    b(p)[0x150c] = 0;
}
extern "C" void profile_SaicDtV80GetDriveInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b06c);
    if (!p)
        return;
    init(e, o, "DT_V80_DRIVE_INFO");
    static const char* n[] = {"Update", "UpdateOnce", "Zlc", "Speed"};
    words(p, 0x1740, n, 4);
    w(p, 0x1740) = 0;
}
extern "C" void profile_CrownWcGetHeadStatus(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b070);
    if (!p)
        p = c(0x25b210);
    if (!p)
        return;
    init(e, o, "CrownWcHeadStatus");
    static const char* n[] = {"Update", "UpdateOnce", "Pwr", "ShowMenu", "Mode", "VolLogo", "Vol"};
    words(p, 0xf20, n, 7);
    w(p, 0xf20) = 0;
}

namespace {
static const F fd7a54[] = {{"Update", 0x12c0},
                           {"UpdateOnce", 0x12c4},
                           {"adtLang", 0x12c8},
                           {"Lang", 0x12cc},
                           {"Lang2", 0x12d0},
                           {"adtDW", 0x12d4},
                           {"Units", 0x12d8},
                           {"DWFuel", 0x12dc},
                           {"DWDistance", 0x12e0},
                           {"DWTemp", 0x12e4},
                           {"Hsjtgj", 0x13d4},
                           {"Pressure", 0x12e8},
                           {"Speed", 0x12ec},
                           {"adtFsp", 0x12f0},
                           {"FuelSaverDsp", 0x12f4},
                           {"adtDtb", 0x12f8},
                           {"DspTripB", 0x12fc},
                           {"adtAssist", 0x1300},
                           {"HillStart", 0x1304},
                           {"SOS", 0x1308},
                           {"Assist", 0x130c},
                           {"adtLight", 0x1310},
                           {"LightWipers", 0x1314},
                           {"HeadlightDelay", 0x1318},
                           {"FlashLights", 0x131c},
                           {"Illnminated", 0x1320},
                           {"DaytimeLights", 0x1324},
                           {"CornerLights", 0x1328},
                           {"Qdygzdqddd", 0x132c},
                           {"Zdfxygd", 0x1330},
                           {"HeadlightSens", 0x1334},
                           {"GreetingLights", 0x1338},
                           {"Sdzxdd", 0x133c},
                           {"Zsyygd", 0x1340},
                           {"FlashLightsWithLower", 0x1344},
                           {"adtLock", 0x1350},
                           {"AutoLock", 0x1354},
                           {"AutoUnlockExit", 0x1358},
                           {"FlashLock", 0x135c},
                           {"HornLock", 0x1360},
                           {"RmtUnlock", 0x1364},
                           {"AutoClose", 0x1368},
                           {"PassiveEntry", 0x136c},
                           {"LockBeep", 0x1370},
                           {"Xczdls", 0x1374},
                           {"Znysgxhsz", 0x1378},
                           {"Ddwmbj", 0x137c},
                           {"Cmbj", 0x1380},
                           {"HornRemoteStart", 0x1384},
                           {"RemoteDoorUnlck", 0x1388},
                           {"Ddzdwm", 0x138c},
                           {"SoundHornWithRemoteLower", 0x1390},
                           {"adtEnOff", 0x1394},
                           {"EnHeadOffDelay", 0x1398},
                           {"EngOffPWRDelay", 0x139c},
                           {"Zybljc", 0x13a0},
                           {"Cmgbsycxh", 0x13a4},
                           {"adtTriler", 0x13a8},
                           {"TrilerNum", 0x13ac},
                           {"BrakeType", 0x13b0},
                           {"adtClock", 0x13b4},
                           {"ShowTimeSta", 0x13b8},
                           {"SyncTime", 0x13bc},
                           {"adtSensor", 0x13c0},
                           {"TwilightSensor", 0x13c4},
                           {"RainSensor", 0x13c8},
                           {"Zdzdwhsj", 0x13cc},
                           {"Ysykkgcc", 0x13d0},
                           {"adtRmtBoot", 0x13e0},
                           {"RmtBootSta", 0x13e4},
                           {"AutoBootSys", 0x13e8},
                           {"adtDrvAss", 0x13ec},
                           {"RadarShowType", 0x13f0},
                           {"RearRadarAss", 0x13f4},
                           {"ParkTrack", 0x13f8},
                           {"ParkLine", 0x13fc},
                           {"PdqbAss", 0x1400},
                           {"FrontVol", 0x1404},
                           {"RearVol", 0x1408},
                           {"Dcsqxhsj", 0x13dc},
                           {"Ylgysyg", 0x13d8},
                           {"Mdbj", 0x140c},
                           {"Cdpljg", 0x1410},
                           {"Cdpljzld", 0x1414},
                           {"Qfpzjbzdzd", 0x1418},
                           {"Qfpzjg", 0x141c},
                           {"Fmqkg", 0x1420},
                           {"RearRadarAutoPark", 0x1424},
                           {"PaddleShifting", 0x1428},
                           {"PowerSteering", 0x142c},
                           {"Pyjlbj", 0x1430},
                           {"Pyjlbjyl", 0x1434},
                           {"Qfpzjg2", 0x1438},
                           {"Qfpzlmd", 0x143c},
                           {"JgZdzd", 0x1440},
                           {"Tyfz", 0x1444},
                           {"TrafficSignAssist", 0x1448},
                           {"LaneManagement", 0x144c},
                           {"VibrationStrength", 0x1450},
                           {"TrafficSignAssistWarning", 0x1454},
                           {"SideDistanceWarning", 0x1458},
                           {"NewSpeedZoneIndication", 0x145c},
                           {"DroswyDriverAlert", 0x1460},
                           {"adtCps", 0x1464},
                           {"CpsDirect", 0x1468},
                           {"CpsShowSta", 0x146c},
                           {"CpsWucha", 0x1470},
                           {"AdtBrk", 0x1474},
                           {"BrkSta", 0x1478},
                           {"Zdzczd", 0x147c},
                           {"adtXJ", 0x1480},
                           {"Sxzdtjxj", 0x1484},
                           {"Xsxjxx", 0x1488},
                           {"Ltqjd", 0x148c},
                           {"Ysms", 0x1490},
                           {"Cljzms", 0x1494},
                           {"Zdjcxj", 0x1498},
                           {"AeroMode", 0x149c},
                           {"AdtAmp", 0x14a0},
                           {"AmpASL", 0x14a4},
                           {"AmpHyyx", 0x14a8},
                           {"Dzzczd", 0x14ac},
                           {"Ybd", 0x14b0},
                           {"Zxd", 0x14b4},
                           {"Cnfwd", 0x14b8},
                           {"Qzdlmd", 0x14bc},
                           {"Scsfctsy", 0x14c0},
                           {"Jsckqcd", 0x14c4},
                           {"Yxbcys", 0x14c8},
                           {"Zjfzd", 0x14cc},
                           {"Ycqdtsy", 0x14d0},
                           {"AutoPark", 0x14d4},
                           {"Fwms", 0x14d8},
                           {"CarType", 0x14dc},
                           {"adtLight2", 0x1348},
                           {"InteriorAmbientLight", 0x134c},
                           {"adtPerCtl", 0x14e0},
                           {"LaunchControl", 0x14e4},
                           {"ActivateLaunchControl", 0x14e8},
                           {"EngineTrans", 0x14ec},
                           {"Paddle", 0x14f0},
                           {"Traction", 0x14f4},
                           {"Steering", 0x14f8},
                           {"Cqfzsz", 0x14fc},
                           {"AuxSw", 0x1500}};
static const F fd8548[] = {{"Update", 0xfcc},
                           {"UpdateOnce", 0xfd0},
                           {"LangUpdate", 0xfd4},
                           {"LangUpdateOnce", 0xfd8},
                           {"Lang", 0xfdc},
                           {"Lang2", 0xfe0},
                           {"UnitsUpdate", 0xfe4},
                           {"UnitsUpdateOnce", 0xfe8},
                           {"Units", 0xfec},
                           {"DWFuel", 0xff0},
                           {"DWDistance", 0xff4},
                           {"DWTemp", 0xff8},
                           {"Hsjtgj", 0x1110},
                           {"Pressure", 0xffc},
                           {"Speed", 0x1000},
                           {"FuelSaverUpdate", 0x1004},
                           {"FuelSaverUpdateOnce", 0x1008},
                           {"FuelSaverDsp", 0x100c},
                           {"DspTripBUpdate", 0x1010},
                           {"DspTripBUpdateOnce", 0x1014},
                           {"DspTripB", 0x1018},
                           {"AssistUpdate", 0x101c},
                           {"AssistUpdateOnce", 0x1020},
                           {"HillStart", 0x1024},
                           {"SOS", 0x1028},
                           {"Assist", 0x102c},
                           {"LightsUpdate", 0x1030},
                           {"LightsUpdateOnce", 0x1034},
                           {"LightWipers", 0x1038},
                           {"HeadlightDelay", 0x103c},
                           {"FlashLights", 0x1040},
                           {"Illnminated", 0x1044},
                           {"DaytimeLights", 0x1048},
                           {"CornerLights", 0x104c},
                           {"Qdygzdqddd", 0x1050},
                           {"Zdfxygd", 0x1054},
                           {"HeadlightSens", 0x1058},
                           {"GreetingLights", 0x105c},
                           {"Sdzxdd", 0x1060},
                           {"Zsyygd", 0x1064},
                           {"FlashLightsWithLower", 0x1068},
                           {"LockUpdate", 0x1078},
                           {"LockUpdateOnce", 0x107c},
                           {"AutoLock", 0x1080},
                           {"AutoUnlockExit", 0x1084},
                           {"FlashLock", 0x1088},
                           {"HornLock", 0x108c},
                           {"RmtUnlock", 0x1090},
                           {"AutoClose", 0x1094},
                           {"PassiveEntry", 0x1098},
                           {"LockBeep", 0x109c},
                           {"Xczdls", 0x10a0},
                           {"Znysgxhsz", 0x10a4},
                           {"Ddwmbj", 0x10a8},
                           {"Cmbj", 0x10ac},
                           {"HornRemoteStart", 0x10b0},
                           {"RemoteDoorUnlck", 0x10b4},
                           {"Ddzdwm", 0x10b8},
                           {"SoundHornWithRemoteLower", 0x10bc},
                           {"EngOptUpdate", 0x10c0},
                           {"EngOptUpdateOnce", 0x10c4},
                           {"EnHeadOffDelay", 0x10c8},
                           {"EngOffPWRDelay", 0x10cc},
                           {"Zybljc", 0x10d0},
                           {"Cmgbsycxh", 0x10d4},
                           {"TrailUpdate", 0x10d8},
                           {"TrailUpdateOnce", 0x10dc},
                           {"TrilerNum", 0x10e0},
                           {"BrakeType", 0x10e4},
                           {"ClockUpdate", 0x10e8},
                           {"ClockUpdateOnce", 0x10ec},
                           {"ShowTimeSta", 0x10f0},
                           {"SyncTime", 0x10f4},
                           {"SensorUpdate", 0x10f8},
                           {"SensorUpdateOnce", 0x10fc},
                           {"TwilightSensor", 0x1100},
                           {"RainSensor", 0x1104},
                           {"Zdzdwhsj", 0x1108},
                           {"Ysykkgcc", 0x110c},
                           {"RmtBootUpdate", 0x111c},
                           {"RmtBootUpdateOnce", 0x1120},
                           {"RmtBootSta", 0x1124},
                           {"AutoBootSys", 0x1128},
                           {"DrvAssUpdate", 0x112c},
                           {"DrvAssUpdateOnce", 0x1130},
                           {"RadarShowType", 0x1134},
                           {"RearRadarAss", 0x1138},
                           {"ParkTrack", 0x113c},
                           {"ParkLine", 0x1140},
                           {"PdqbAss", 0x1144},
                           {"FrontVol", 0x1148},
                           {"RearVol", 0x114c},
                           {"Dcsqxhsj", 0x1118},
                           {"Ylgysyg", 0x1114},
                           {"Mdbj", 0x1150},
                           {"Cdpljg", 0x1154},
                           {"Cdpljzld", 0x1158},
                           {"Qfpzjbzdzd", 0x115c},
                           {"Qfpzjg", 0x1160},
                           {"Fmqkg", 0x1164},
                           {"RearRadarAutoPark", 0x1168},
                           {"PaddleShifting", 0x116c},
                           {"PowerSteering", 0x1170},
                           {"Pyjlbj", 0x1174},
                           {"Pyjlbjyl", 0x1178},
                           {"Qfpzjg2", 0x117c},
                           {"Qfpzlmd", 0x1180},
                           {"JgZdzd", 0x1184},
                           {"Tyfz", 0x1188},
                           {"TrafficSignAssist", 0x118c},
                           {"LaneManagement", 0x1190},
                           {"VibrationStrength", 0x1194},
                           {"TrafficSignAssistWarning", 0x1198},
                           {"SideDistanceWarning", 0x119c},
                           {"NewSpeedZoneIndication", 0x11a0},
                           {"DroswyDriverAlert", 0x11a4},
                           {"CompassUpdate", 0x11a8},
                           {"CompassUpdateOnce", 0x11ac},
                           {"CpsDirect", 0x11b0},
                           {"CpsShowSta", 0x11b4},
                           {"CpsWucha", 0x11b8},
                           {"BrkUpdate", 0x11bc},
                           {"BrkUpdateOnce", 0x11c0},
                           {"BrkSta", 0x11c4},
                           {"Zdzczd", 0x11c8},
                           {"XJUpdate", 0x11cc},
                           {"XJUpdateOnce", 0x11d0},
                           {"Sxzdtjxj", 0x11d4},
                           {"Xsxjxx", 0x11d8},
                           {"Ltqjd", 0x11dc},
                           {"Ysms", 0x11e0},
                           {"Cljzms", 0x11e4},
                           {"Zdjcxj", 0x11e8},
                           {"AeroMode", 0x11ec},
                           {"AmpUpdate", 0x11f0},
                           {"AmpUpdateOnce", 0x11f4},
                           {"AmpASL", 0x11f8},
                           {"AmpHyyx", 0x11fc},
                           {"Dzzczd", 0x1200},
                           {"Ybd", 0x1204},
                           {"Zxd", 0x1208},
                           {"Cnfwd", 0x120c},
                           {"Qzdlmd", 0x1210},
                           {"Scsfctsy", 0x1214},
                           {"Jsckqcd", 0x1218},
                           {"Yxbcys", 0x121c},
                           {"Zjfzd", 0x1220},
                           {"Ycqdtsy", 0x1224},
                           {"AutoPark", 0x1228},
                           {"Fwms", 0x122c},
                           {"Light2sUpdate", 0x106c},
                           {"Light2sUpdateOnce", 0x1070},
                           {"InteriorAmbientLight", 0x1074},
                           {"Ddzsjdxthcs", 0x1230},
                           {"ShowFuelSavingOnpanel", 0x1234},
                           {"CqfzszUpdate", 0x1238},
                           {"CqfzszUpdateOnce", 0x123c},
                           {"Cqfzsz", 0x1240},
                           {"Qldqfzjgz", 0x1244},
                           {"Hldqfzjgz", 0x1248},
                           {"AuxUpdate", 0x124c},
                           {"AuxUpdateOnce", 0x1250}};
} // namespace
extern "C" void profile_ChrOthGetAdt(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25aee0);
    if (!p)
        return;
    init(e, o, "ChrOthAdt");
    fields(p, fd7a54);
    w(p, 0x12c0) = 0;
}
extern "C" void profile_ChrOthGetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25aee0);
    if (!p)
        return;
    init(e, o, "ChrOthSetData");
    fields(p, fd8548);
    qSetInts(qHandler, "AuxType", reinterpret_cast<int*>(b(p) + 0x1254), 4);
    qSetInts(qHandler, "AuxPower", reinterpret_cast<int*>(b(p) + 0x1264), 4);
    qSetInts(qHandler, "AuxLast", reinterpret_cast<int*>(b(p) + 0x1274), 4);
    w(p, 0xfcc) = 0;
    w(p, 0x124c) = 0;
    w(p, 0x1238) = 0;
}
