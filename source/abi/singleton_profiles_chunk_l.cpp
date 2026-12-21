#include "can59/abi/SingletonProfilesChunkL.hpp"
#include <cstddef>
#include <cstdint>
#include <cstring>

static_assert(sizeof(void*) == 4);
namespace can59::abi {
void*& nativeCache(std::uint32_t);
}
extern "C" std::uint8_t chunkL_jni_handler[] __asm__("_ZN5can593abi11dataHandlerE");
extern "C" int lInit(void*, std::uint32_t, std::uint32_t,
                     const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");
extern "C" void lSetInt(void*, const char*, int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");
extern "C" void lSetBytes(void*, const char*, int, const void*,
                          int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");
extern "C" void lSetInts(void*, const char*, int*,
                         int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");
extern "C" void lGeelyAc(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                         std::uint8_t, std::uint8_t) __asm__("_ZN12CCanGeelyEC78CarAcSetEhhhhhh");
extern "C" void lZtAc(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                      std::uint8_t, std::uint8_t) __asm__("_ZN10CCanZtDMx58CarAcSetEhhhhhhh");
extern "C" void lJacTouch(void*, std::uint8_t, int, int,
                          std::uint8_t) __asm__("_ZN15CCanJACRefineWc8AvmTouchEhiih");
extern "C" void lBencAudio(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                           std::uint8_t) __asm__("_ZN11CCanBC_ZMYT10AuidoExSetEhhhh");
extern "C" void lBencAmbient(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                             std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                             std::uint8_t) __asm__("_ZN11CCanBC_ZMYT15AmbientLightCmdEhhhhhhhhhh");
extern "C" void lBencClock(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                           std::uint8_t) __asm__("_ZN11CCanBC_ZMYT8ClockSetEhhhh");
extern "C" void lBencDev(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                         std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                         std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                         std::uint8_t,
                         std::uint8_t) __asm__("_ZN11CCanBC_ZMYT6DevCmdEhhhhhhhhhhhhhhhh");
extern "C" void lCam(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                     std::uint8_t) __asm__("_ZN12CCanTrumpchi7CamSet2Ehhhh");

namespace {
std::uint8_t* bytes(void* p) {
    return static_cast<std::uint8_t*>(p);
}
std::uint32_t& word(void* p, std::size_t o) {
    return *reinterpret_cast<std::uint32_t*>(bytes(p) + o);
}
void* cache(std::uint32_t slot) {
    return can59::abi::nativeCache(slot);
}
void* handler() {
    return chunkL_jni_handler;
}
void field(const char* name, std::uint32_t value) {
    if (std::strcmp(name, "Mdjc") == 0)
        name = "Mdjcq";
    lSetInt(handler(), name, static_cast<int>(value));
}
void init(std::uint32_t env, std::uint32_t obj, const char* name) {
    lInit(handler(), env, obj, name);
}
void words(void* p, std::size_t off, const char* const* names, std::size_t count) {
    for (std::size_t i = 0; i < count; ++i)
        field(names[i], word(p, off + i * 4));
}
} // namespace

extern "C" void profile_TeanOldGetVol(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* base = cache(0x25afa8);
    std::size_t off = 0xf8d;
    if (!base) {
        base = cache(0x25b0cc);
        off = 0x1035;
    }
    if (!base)
        return;
    init(env, obj, "TeanaVol");
    field("Update", bytes(base)[off]);
    field("UpdateOnce", bytes(base)[off + 1]);
    field("Show", bytes(base)[off + 2]);
    field("Val", bytes(base)[off + 3]);
    bytes(base)[off] = 0;
}
extern "C" void profile_TeanOldGetCarMode(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* base = cache(0x25afa8);
    std::size_t off = 0xf91;
    if (!base) {
        base = cache(0x25b0cc);
        off = 0x1039;
    }
    if (!base)
        return;
    init(env, obj, "TeanaCarMode");
    field("Update", bytes(base)[off]);
    field("UpdateOnce", bytes(base)[off + 1]);
    field("PWR", bytes(base)[off + 2]);
    field("Mode", bytes(base)[off + 3]);
    bytes(base)[off] = 0;
}
extern "C" void profile_GeelyCarAcSet(std::uint32_t, std::uint32_t, std::int32_t a, std::int32_t b,
                                      std::int32_t c, std::int32_t d, std::int32_t e,
                                      std::int32_t f) {
    if (void* p = cache(0x25af8c))
        lGeelyAc(p, std::uint8_t(a), std::uint8_t(b), std::uint8_t(c), std::uint8_t(d),
                 std::uint8_t(e), std::uint8_t(f));
}
extern "C" void profile_ZtDmX7CarAcSet(std::uint32_t, std::uint32_t, std::int32_t a, std::int32_t b,
                                       std::int32_t c, std::int32_t d, std::int32_t e,
                                       std::int32_t f, std::int32_t g) {
    if (void* p = cache(0x25af38))
        lZtAc(p, std::uint8_t(a), std::uint8_t(b), std::uint8_t(c), std::uint8_t(d),
              std::uint8_t(e), std::uint8_t(f), std::uint8_t(g));
}
extern "C" void profile_JACRefineWcGetAvmData(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* p = cache(0x25afb0);
    if (!p)
        return;
    init(env, obj, "JacWc_AvmInfo");
    static const char* n[] = {"Update", "UpdateOnce", "Tkxsjglx",    "Mode",      "RightCamera",
                              "Sta",    "LeftCamera", "FrontCamera", "RearCamera"};
    words(p, 0x1040, n, 9);
    word(p, 0x1040) = 0;
}
extern "C" void profile_JACRefineWcAvmTouchCmd(std::uint32_t, std::uint32_t, std::int32_t a,
                                               std::int32_t b, std::int32_t c, std::int32_t d) {
    if (void* p = cache(0x25afb0))
        lJacTouch(p, std::uint8_t(a), b, c, std::uint8_t(d));
}
extern "C" void profile_BencZmytWithCDGetOperationMsg(std::uint32_t env, std::uint32_t,
                                                      std::uint32_t obj) {
    void* p = cache(0x25b00c);
    if (!p)
        return;
    init(env, obj, "CanOperationMsg");
    field("Update", word(p, 0xf34));
    field("UpdateOnce", word(p, 0xf38));
    const char* text = reinterpret_cast<const char*>(bytes(p) + 0xf3c);
    lSetBytes(handler(), "Data", 16, text, static_cast<int>(std::strlen(text)));
    word(p, 0xf34) = 0;
}
extern "C" void profile_BencZmytWithCDGetDevKqjh(std::uint32_t env, std::uint32_t,
                                                 std::uint32_t obj) {
    void* p = cache(0x25b00c);
    if (!p)
        return;
    init(env, obj, "CanBcZmytDevKqjh");
    static const char* n[] = {"Update", "UpdateOnce", "Sta", "Sjyxxzs", "TVOC", "Kqzldj", "Zzsj"};
    words(p, 0xfec, n, 7);
    word(p, 0xfec) = 0;
}
extern "C" void profile_BencZmytWithCDExAudioSet(std::uint32_t, std::uint32_t, std::int32_t a,
                                                 std::int32_t b, std::int32_t c, std::int32_t d) {
    if (void* p = cache(0x25b00c))
        lBencAudio(p, std::uint8_t(a), std::uint8_t(b), std::uint8_t(c), std::uint8_t(d));
}
extern "C" void profile_BencZmytAmbientLightCmd(std::uint32_t, std::uint32_t, std::int32_t a,
                                                std::int32_t b, std::int32_t c, std::int32_t d,
                                                std::int32_t e, std::int32_t f, std::int32_t g,
                                                std::int32_t h, std::int32_t i, std::int32_t j) {
    if (void* p = cache(0x25b00c))
        lBencAmbient(p, std::uint8_t(a), std::uint8_t(b), std::uint8_t(c), std::uint8_t(d),
                     std::uint8_t(e), std::uint8_t(f), std::uint8_t(g), std::uint8_t(h),
                     std::uint8_t(i), std::uint8_t(j));
}
extern "C" void profile_BencZmytClockSet(std::uint32_t, std::uint32_t, std::int32_t a,
                                         std::int32_t b, std::int32_t c, std::int32_t d) {
    if (void* p = cache(0x25b00c))
        lBencClock(p, std::uint8_t(a), std::uint8_t(b), std::uint8_t(c), std::uint8_t(d));
}
extern "C" void profile_BencZmytDevCmd(std::uint32_t, std::uint32_t, std::int32_t a, std::int32_t b,
                                       std::int32_t c, std::int32_t d, std::int32_t e,
                                       std::int32_t f, std::int32_t g, std::int32_t h,
                                       std::int32_t i, std::int32_t j, std::int32_t k,
                                       std::int32_t l, std::int32_t m, std::int32_t n,
                                       std::int32_t o, std::int32_t q) {
    if (void* p = cache(0x25b00c))
        lBencDev(p, std::uint8_t(a), std::uint8_t(b), std::uint8_t(c), std::uint8_t(d),
                 std::uint8_t(e), std::uint8_t(f), std::uint8_t(g), std::uint8_t(h),
                 std::uint8_t(i), std::uint8_t(j), std::uint8_t(k), std::uint8_t(l),
                 std::uint8_t(m), std::uint8_t(n), std::uint8_t(o), std::uint8_t(q));
}

extern "C" void profile_Accord8GetStaInfo(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* p = cache(0x25afc0);
    if (!p)
        p = cache(0x25b17c);
    if (!p)
        return;
    init(env, obj, "Accord8_StaInfo");
    static const char* n[] = {"Update", "UpdateOnce", "PowSta", "MenuVail", "Mode"};
    words(p, 0xf18, n, 5);
    word(p, 0xf18) = 0;
}
extern "C" void profile_Accord8GetVolInfo(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* base = cache(0x25afc0);
    std::size_t off = 0xf2c;
    if (!base) {
        base = cache(0x25b17c);
        off = 0x1114;
    }
    if (!base)
        return;
    init(env, obj, "Accord8_VolInfo");
    static const char* n[] = {"Update", "UpdateOnce", "VolSta", "Vol"};
    words(base, off, n, 4);
    word(base, off) = 0;
}
extern "C" void profile_Accord8GetListInfo(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* base = cache(0x25afc0);
    std::size_t off = 0x1074;
    if (!base) {
        base = cache(0x25b17c);
        off = 0x10a0;
    }
    if (!base)
        return;
    auto* p = bytes(base) + off;
    init(env, obj, "Accord8_ListInfo");
    field("Update", word(p, 0));
    field("UpdateOnce", word(p, 4));
    lSetBytes(handler(), "List1Text", 16, p + 8, 16);
    lSetBytes(handler(), "List2Text", 16, p + 24, 16);
    lSetBytes(handler(), "List3Text", 16, p + 40, 16);
    word(p, 0) = 0;
}
extern "C" void profile_Accord8GetMenuInfo(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* base = cache(0x25afc0);
    std::size_t off = 0x10ac;
    if (!base) {
        base = cache(0x25b17c);
        off = 0x1064;
    }
    if (!base)
        return;
    auto* p = bytes(base) + off;
    init(env, obj, "Accord8_MenuInfo");
    field("Update", word(p, 0));
    field("UpdateOnce", word(p, 4));
    field("Type", word(p, 8));
    lSetBytes(handler(), "List1Text", 16, p + 12, 16);
    lSetBytes(handler(), "List2Text", 16, p + 28, 16);
    lSetBytes(handler(), "List3Text", 16, p + 44, 16);
    word(p, 0) = 0;
}
extern "C" void profile_Accord8GetTimeInfo(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* base = cache(0x25afc0);
    std::size_t off = 0x10e8;
    if (!base) {
        base = cache(0x25b17c);
        off = 0x10d8;
    }
    if (!base)
        return;
    init(env, obj, "Accord8_TimeInfo");
    static const char* n[] = {"Update", "UpdateOnce", "Type", "Hour", "Min"};
    words(base, off, n, 5);
    word(base, off) = 0;
}
extern "C" void profile_Accord8GetIconInfo(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* base = cache(0x25afc0);
    std::size_t off = 0x10fc;
    if (!base) {
        base = cache(0x25b17c);
        off = 0x10ec;
    }
    if (!base)
        return;
    init(env, obj, "Accord8_IconInfo");
    static const char* n[] = {"Update", "UpdateOnce", "FgUsb",  "FgWma",  "FgMp3",
                              "FgBt",   "FgTa",       "BtVail", "BtSign", "BtBat"};
    words(base, off, n, 10);
    word(base, off) = 0;
}
extern "C" void profile_GqcqCs7CameraSet(std::uint32_t, std::uint32_t, std::int32_t a,
                                         std::int32_t b, std::int32_t c, std::int32_t d) {
    if (void* p = cache(0x25aebc))
        lCam(p, std::uint8_t(a), std::uint8_t(b), std::uint8_t(c), std::uint8_t(d));
}

extern "C" void profile_CanObdGetAdt(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* p = cache(0x25afd0);
    if (!p)
        return;
    init(env, obj, "Obd_Adt");
    static const char* n[] = {"Update", "UpdateOnce", "Bjxx",  "Skd",   "Jgd",     "Ygd",  "Zzxd",
                              "Yzxd",   "Qwd",        "Hwd",   "Yg",    "Sdxx",    "Sscs", "Pjcs",
                              "Fdjzs",  "Distance",   "Zlc",   "Fule",  "Ssyh",    "Pjyh", "Temp",
                              "Swxx",   "Hjwd",       "Jywd",  "Other", "Yqm",     "Zqm",  "Yhm",
                              "Zhm",    "Hbx",        "Yqg",   "Sszt",  "Jsandzt", "Acc",  "Rvs",
                              "Ill",    "Eps",        "Kzmkdy"};
    words(p, 0xfb0, n, 38);
    word(p, 0xfb0) = 0;
}

extern "C" void profile_HyundaiRzcGetCarSet(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* p = cache(0x25afd8);
    if (!p)
        return;
    init(env, obj, "HyCarSet");
    static const char* groups[] = {"Mdjc",   "Zdtjwd",    "Dspzczykbzd", "Dspyczykbzd", "Fxpjrq",
                                   "Zyjrtf", "Bckqhzsxt", "Kqnxh",       "Fwd",         "Zts",
                                   "Dsd",    "Yyj",       "Ld",          "Zdsm",        "Zdjkcms",
                                   "Ysjhbj", "Zyssfzgn",  "Fxpssfzgn"};
    for (std::size_t i = 0; i < 18; ++i) {
        const std::size_t off = 0xf20 + i * 3;
        if (i == 0) {
            field("Update", bytes(p)[off]);
            field("UpdateOnce", bytes(p)[off + 1]);
        } else {
            char update[40], once[44];
            const char* name = groups[i];
            std::strcpy(update, name);
            std::strcat(update, "Update");
            std::strcpy(once, name);
            std::strcat(once, "UpdateOnce");
            field(update, bytes(p)[off]);
            field(once, bytes(p)[off + 1]);
        }
        field(groups[i], bytes(p)[off + 2]);
        bytes(p)[off] = 0;
    }
    static const char* mid[] = {
        "WarningVolume",      "ParkingSafety",  "SourroundViewMonitorAutoActivation",
        "PDWAutoActivation",  "ThemeSelection", "ThemeSelectionLinktoDriveMode",
        "WiperLightsDisplay", "TrafficSigns",   "BlindSpotView",
        "LcyRoadWarning",     "ServiceInterval"};
    for (std::size_t i = 0; i < 11; ++i)
        field(mid[i], bytes(p)[0xf56 + i]);
    field("ServiceIntervalDistance", word(p, 0xf64));
    static const char* tail[] = {"ServiceIntervalDuration",
                                 "AutoDehumidify",
                                 "AutoDefog",
                                 "EasySeatAccess",
                                 "DimmedWhileDriving",
                                 "OneTouchTurnIndicator",
                                 "HeadlightTimeOut",
                                 "PowerTailgate",
                                 "PowerTailgateSpeed",
                                 "PowerTailgateOpeningHeight",
                                 "SmartTailgate",
                                 "WelcomeMirrorLightOnDoorUnlock",
                                 "WelcomeMirrorLightOnDriverApproach",
                                 "WirelessChargingSystem",
                                 "AutoRearWiper",
                                 "TopViewParkingGuidance",
                                 "ParkingGuideInRearView",
                                 "ParkingDistanceWarning",
                                 "DistanceAndSpeed",
                                 "FuelEfficiencyMi",
                                 "FuelEfficiencyKm",
                                 "Temperature",
                                 "TyrePressure"};
    for (std::size_t i = 0; i < 23; ++i)
        field(tail[i], bytes(p)[0xf68 + i]);
}

extern "C" void profile_MzdCx4GetCarSetInfo(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* p = cache(0x25af48);
    if (!p)
        p = cache(0x25b168);
    if (!p)
        return;
    init(env, obj, "Cx4_CarSet_Data");
    static const char* n[] = {
        "Update",     "UpdateOnce",    "gysys",      "zdssms",   "wyssctsy",     "zdcssj",
        "jsms",       "lccs",          "scsdzxxh",   "zxxhyl",   "cmdkscndzdxm", "cmgbscndzdxm",
        "zsyzxqzdxt", "jsxsldkz",      "jsxszdjsxs", "jsxsdh",   "zncsscxt",     "tbpjhlcA",
        "mdjkyl",     "cdwgtsq",       "ddgbdsq",    "zdddkq",   "jsxsgd",       "jsxsld",
        "jsxsjz",     "LeavHomeLight", "SBS_SCBS",   "SBS_Jgjl", "SBS_Jgyl",     "DRSS_Ms",
        "DRSS_Jgjl"};
    words(p, 0xfc8, n, 31);
    word(p, 0xfc8) = 0;
}
extern "C" void profile_OdysseyGetMenu(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* base = cache(0x25aea0);
    std::size_t off = 0x1128;
    if (!base) {
        base = cache(0x25b25c);
        off = 0xf9c;
    }
    if (!base)
        return;
    auto* p = bytes(base) + off;
    init(env, obj, "OdysseyMenu");
    field("Update", word(p, 0));
    field("UpdateOnce", word(p, 4));
    field("Num", word(p, 8));
    lSetInts(handler(), "Code", reinterpret_cast<int*>(p + 12), 4);
    lSetInts(handler(), "Gl", reinterpret_cast<int*>(p + 28), 4);
    lSetInts(handler(), "DataLen", reinterpret_cast<int*>(p + 44), 4);
    lSetBytes(handler(), "TitleData", 40, p + 60, 40);
    lSetBytes(handler(), "Menu1Data", 40, p + 100, 40);
    lSetBytes(handler(), "Menu2Data", 40, p + 140, 40);
    lSetBytes(handler(), "Menu3Data", 40, p + 180, 40);
    word(p, 0) = 0;
}
extern "C" void profile_OdysseyGetIcon(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* base = cache(0x25aea0);
    std::size_t off = 0x1204;
    if (!base) {
        base = cache(0x25b25c);
        off = 0x1078;
    }
    if (!base)
        return;
    init(env, obj, "OdysseyIcon");
    static const char* n[] = {"Update",  "UpdateOnce", "AutoSelect", "St",     "Scan",  "CdState",
                              "HaveUsb", "UsbState",   "BtState",    "BtXhqd", "BtDcdl"};
    words(base, off, n, 11);
    word(base, off) = 0;
}
