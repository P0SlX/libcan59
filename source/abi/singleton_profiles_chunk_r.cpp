#include "can59/abi/SingletonProfilesChunkR.hpp"
#include "can59/abi/JniGetters.hpp"
#include <cstddef>
#include <cstdint>
static_assert(sizeof(void*) == 4);
extern "C" std::uint32_t Can;
#define chunkR_g25b070 can59::abi::nativeCache(0x25b070)
#define chunkR_g25b210 can59::abi::nativeCache(0x25b210)
#define chunkR_g25b07c can59::abi::nativeCache(0x25b07c)
#define chunkR_g25b088 can59::abi::nativeCache(0x25b088)
#define chunkR_g25af3c can59::abi::nativeCache(0x25af3c)
#define chunkR_g25b08c can59::abi::nativeCache(0x25b08c)
#define chunkR_g25af4c can59::abi::nativeCache(0x25af4c)
#define chunkR_g25aedc can59::abi::nativeCache(0x25aedc)
#define chunkR_g25b0bc can59::abi::nativeCache(0x25b0bc)
#define chunkR_g25b0c0 can59::abi::nativeCache(0x25b0c0)
#define chunkR_g25b0c8 can59::abi::nativeCache(0x25b0c8)
#define chunkR_g25b0d4 can59::abi::nativeCache(0x25b0d4)
#define chunkR_g25aebc can59::abi::nativeCache(0x25aebc)
#define chunkR_g25b0dc can59::abi::nativeCache(0x25b0dc)
#define chunkR_g25b0e4 can59::abi::nativeCache(0x25b0e4)
#define chunkR_g25b278 can59::abi::nativeCache(0x25b278)
#define chunkR_g25b0e8 can59::abi::nativeCache(0x25b0e8)
extern "C" unsigned
rInit(void*, std::uint32_t, std::uint32_t,
      const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");
extern "C" unsigned rSetInt(void*, const char*, int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");
extern "C" unsigned rSetInts(void*, const char*, const int*,
                             int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");
extern "C" unsigned rSetBytes(void*, const char*, int, const void*,
                              int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");
extern "C" void rSetEnv(void*, std::uint32_t) __asm__("_ZN11CJNIHandler6SetEnvEP7_JNIEnv");
extern "C" unsigned rFind(void*, const char*) __asm__("_ZN11CJNIHandler13FindDataClassEPKc");
extern "C" void rSetObj(void*, std::uint32_t) __asm__("_ZN11CJNIHandler6SetObjEP8_jobject");
extern "C" void* rGetCanInfo(void*) __asm__("_ZN10CCanHanler10GetCanInfoEv");
extern "C" int rLog(int, const char*, const char*, ...) __asm__("__android_log_print");
extern "C" void rSaic(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                      std::uint8_t) __asm__("_ZN14CCanSailRwMgWc6CarSetEhhhh");
extern "C" void rHonda(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                       std::uint8_t) __asm__("_ZN18CCanHondaAccord9Wc5PcSetEhhhh");
extern "C" void rChana(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                       std::uint8_t) __asm__("_ZN8CCanCS756AirKeyEhhhhhh");
extern "C" void rDf(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                    std::uint8_t) __asm__("_ZN15CCanFengshenAX76AirCmdEhhhhhh");
extern "C" void rTrumpchi(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                          std::uint8_t, std::uint8_t) __asm__("_ZN12CCanTrumpchi6MixSetEhhhhhh");
extern "C" void rJacRecord(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                           std::uint8_t,
                           std::uint8_t) __asm__("_ZN13CCanJACRefine9RecordSetEhhhhhh");
extern "C" void rJacTime(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                         std::uint8_t,
                         std::uint8_t) __asm__("_ZN13CCanJACRefine12ChargTimeSetEhhhhhh");
namespace {
std::uint8_t* b(void* p) {
    return static_cast<std::uint8_t*>(p);
}
std::uint32_t& w(void* p, std::size_t o) {
    return *reinterpret_cast<std::uint32_t*>(b(p) + o);
}
void* J() {
    return &can59::abi::dataHandler;
}
void f(const char* n, std::uint32_t v) {
    rSetInt(J(), n, static_cast<int>(v));
}
void init(std::uint32_t e, std::uint32_t o, const char* n) {
    rInit(J(), e, o, n);
}
void words(void* p, std::size_t o, const char* const* n, unsigned z) {
    for (unsigned i = 0; i < z; ++i)
        f(n[i], w(p, o + i * 4));
}
} // namespace
extern "C" void profile_CrownWcGetTunerInfo(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                            std::uint32_t) {
    void* p = chunkR_g25b070 ? chunkR_g25b070 : chunkR_g25b210;
    if (!p)
        return;
    init(e, o, "CrownWcTunerInfo");
    const char* const n[] = {"Update", "UpdateOnce", "Band", "Freq",
                             "PreSet", "AmSt",       "St",   "Status"};
    words(p, 0xf3c, n, 8);
    w(p, 0xf3c) = 0;
}
extern "C" void profile_CrownWcGetTunerPreset(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                              std::uint32_t) {
    void* p = chunkR_g25b070;
    if (!p)
        return;
    init(e, o, "CrownWcTunerPreset");
    f("Update", w(p, 0xf5c));
    f("UpdateOnce", w(p, 0xf60));
    const char* const u[] = {"AmUpdate",      "AmUpdateOnce", "Fm1Update",
                             "Fm1UpdateOnce", "Fm2Update",    "Fm2UpdateOnce"};
    const char* const a[] = {"AmPre", "Fm1Pre", "Fm2Pre"};
    for (unsigned i = 0; i < 3; ++i) {
        std::size_t q = 0xf64 + i * 0x20;
        f(u[i * 2], w(p, q));
        f(u[i * 2 + 1], w(p, q + 4));
        rSetInts(J(), a[i], reinterpret_cast<const int*>(b(p) + q + 8), 6);
        w(p, q) = 0;
    }
    w(p, 0xf5c) = 0;
}
extern "C" void profile_CrownWcGetAudioInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = chunkR_g25b070;
    if (!p)
        return;
    init(e, o, "CrownWcAudioInfo");
    const char* const n[] = {"Update", "UpdateOnce", "VolStep", "Bal", "Fad", "Bas", "Mid", "Tre"};
    words(p, 0xfec, n, 8);
    w(p, 0xfec) = 0;
}
extern "C" void profile_CcH6WcGetAmpSet(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = chunkR_g25b07c;
    if (!p)
        return;
    init(e, o, "CcH6WcAmpData");
    const char* const n[] = {"Update", "UpdateOnce", "Vol", "Bal", "Fad",
                             "Bas",    "Mid",        "Tre", "Asl", "Sc"};
    words(p, 0xfec, n, 10);
    w(p, 0xfec) = 0;
}
extern "C" void profile_BmwZmytGetCarSta(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = chunkR_g25b088;
    if (!p)
        return;
    init(e, o, "BmwZmytCar");
    const char* const n0[] = {"ModeUpdate", "ModeUpdateOnce", "Mode"};
    const char* const n1[] = {"AuxUpdate", "AuxUpdateOnce", "AuxSta"};
    words(p, 0xf18, n0, 3);
    w(p, 0xf18) = 0;
    words(p, 0xf24, n1, 3);
    w(p, 0xf24) = 0;
}
extern "C" void profile_BmwZmytGetIap(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                      std::uint32_t) {
    auto* p = chunkR_g25b088   ? b(chunkR_g25b088) + 0xf30
              : chunkR_g25af3c ? b(chunkR_g25af3c) + 0x1564
                               : nullptr;
    if (!p)
        return;
    init(e, o, "BmwZmytIapInfo");
    f("Update", p[0]);
    f("UpdateOnce", p[1]);
    f("Sta", w(p, 4));
    p[0] = 0;
}
extern "C" void profile_SaicRwMgCarSet(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t c,
                                       std::uint8_t d, std::uint32_t q) {
    if (chunkR_g25b08c)
        rSaic(chunkR_g25b08c, a, c, d, std::uint8_t(q));
}
extern "C" void profile_ChanaRzcAirKey(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t c,
                                       std::uint8_t d, std::uint32_t q, std::uint32_t r,
                                       std::uint32_t s) {
    if (chunkR_g25af4c)
        rChana(chunkR_g25af4c, a, c, d, std::uint8_t(q), std::uint8_t(r), std::uint8_t(s));
}
extern "C" void profile_GetLrRadarInfo(std::uint32_t e, std::uint32_t, std::uint32_t o1,
                                       std::uint32_t o2) {
    void* p = rGetCanInfo(&Can);
    if (!p) {
        rLog(6, "[lgb]CanNative", "jni, GetRadarInfo pCan = NULL");
        return;
    }
    if (!w(p, 0x314) && !w(p, 0x330))
        return;
    rSetEnv(J(), e);
    if (!rFind(J(), "CAN_RadarInfo"))
        return;
    const char* const n[] = {"UpdateOnce", "nLeftDis",  "nMidLtDis",
                             "nMidRtDis",  "nRightDis", "dwTick"};
    if (w(p, 0x314)) {
        rSetObj(J(), o1);
        w(p, 0x314) = 0;
        f("Update", 1);
        words(p, 0x318, n, 6);
    }
    if (w(p, 0x330)) {
        rSetObj(J(), o2);
        w(p, 0x330) = 0;
        f("Update", 1);
        words(p, 0x334, n, 6);
    }
}
extern "C" void profile_JacRzcGetSetData2(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                          std::uint32_t) {
    void* p = chunkR_g25aedc;
    if (!p)
        return;
    init(e, o, "JAC_SET2");
    const char* const n[] = {"Update",       "UpdateOnce",          "Charing",
                             "LowSpeedBeep", "GlideEnergyReconery", "WinterWarnUp"};
    words(p, 0x1000, n, 6);
    w(p, 0x1000) = 0;
}
extern "C" void profile_HondaWcAccord9PcSet(std::uint32_t, std::uint32_t, std::uint8_t a,
                                            std::uint8_t c, std::uint8_t d, std::uint32_t q) {
    if (chunkR_g25b0bc)
        rHonda(chunkR_g25b0bc, a, c, d, std::uint8_t(q));
}
extern "C" void profile_BaicWcS6GetAirSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                          std::int32_t which) {
    void* p = chunkR_g25b0c0;
    if (!p)
        return;
    auto* q = b(p) + (which ? 0xf3c : 0xf20);
    init(e, o, "BaicHsS6AirSet");
    f("Update", q[0]);
    f("UpdateOnce", q[1]);
    const char* const n[] = {"Yckqkt", "Lythzdjfs", "Ktgwnxh", "Zdfl", "Aczdms", "Zczdnxh"};
    words(q, 4, n, 6);
    q[0] = 0;
}
extern "C" void profile_BaicWcS6GetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                          std::int32_t which) {
    void* p = chunkR_g25b0c0;
    if (!p)
        return;
    auto* q = b(p) + (which ? 0xf94 : 0xf58);
    init(e, o, "BaicHsS6Set");
    f("Update", q[0]);
    f("UpdateOnce", q[1]);
    const char* const n[] = {"Zdddyczmsj", "WhsjLogo",   "Ljzmys",  "Hjzmys",    "Scwhsjzdzd",
                             "Zdls",       "Ecjs",       "Cbjdqzt", "Jsyzyzdhy", "Zxzdkqqwd",
                             "Kmtzys",     "Jcfdsygdss", "Ykjc",    "Yksc"};
    words(q, 4, n, 14);
    q[0] = 0;
}
extern "C" void profile_BaicWcS6GetCarYbSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                            std::int32_t which) {
    void* p = chunkR_g25b0c0;
    if (!p)
        return;
    auto* q = b(p) + (which ? 0xfe8 : 0xfd0);
    init(e, o, "BaicHsS6YbSet");
    f("Update", q[0]);
    f("UpdateOnce", q[1]);
    const char* const n[] = {"LDWjsy", "BSDjsy", "Djxstx", "Gscstx", "Tydw"};
    words(q, 4, n, 5);
    q[0] = 0;
}
extern "C" void profile_PorscheOdGetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                           std::uint32_t) {
    void* p = chunkR_g25b0c8;
    if (!p)
        return;
    init(e, o, "PorscheCarSet");
    const char* const n[] = {"AngleUpdate", "AngleUpdateOnce", "AngleSta",
                             "Angle",       "XssjUpdate",      "XssjUpdateOnce",
                             "Xsss",        "DistanceUpdate",  "DistanceUpdateOnce",
                             "Distance",    "ZyhUpdate",       "ZyhUpdateOnce",
                             "Zyh",         "LxpjsdUpdate",    "LxpjsdUpdateOnce",
                             "Lxpjsd",      "JcfzUpdate",      "JcfzUpdateOnce",
                             "Jcfz",        "CwdxmsjUpdate",   "CwdxmsjUpdateOnce",
                             "Cwdxmsj",     "CndwdxmsjUpdate", "CndwdxmsjUpdateOnce",
                             "Cndwdxmsj",   "CndwdldUpdate",   "CndwdldUpdateOnce",
                             "Cndwdld",     "YlgyqUpdate",     "YlgyqUpdateOnce",
                             "Ylgyq",       "WkmsUpdate",      "WkmsUpdateOnce",
                             "Wkms",        "TfqUpdate",       "TfqUpdateOnce",
                             "Tfq",         "ZdxhkqUpdate",    "ZdxhkqUpdateOnce",
                             "Zdxhkq",      "CmjsUpdate",      "CmjsUpdateOnce",
                             "Cmjs",        "CmsdUpdate",      "CmsdUpdateOnce",
                             "Cmsd",        "DchsjjdUpdate",   "DchsjjdUpdateOnce",
                             "Dchsjjd",     "ZyxcdUpdate",     "ZyxcdUpdateOnce",
                             "Zyxcd",       "DchczylUpdate",   "DchczylUpdateOnce",
                             "Dchczyl",     "ZyktlqqUpdate",   "ZyktlqqUpdateOnce",
                             "Zyktlqq",     "RxdUpdate",       "RxdUpdateOnce",
                             "Rxd",         "HygUpdate",       "HygUpdateOnce",
                             "Hyg",         "SpeedUpdate",     "SpeedUpdateOnce",
                             "Speed",       "XhlcUpdate",      "XhlcUpdateOnce",
                             "Xhlc",        "RpmUpdate",       "RpmUpdateOnce",
                             "Rpm"};
    for (unsigned i = 0; i < 73; ++i) {
        f(n[i], w(p, 0xf18 + i * 4));
        if (i == 3)
            w(p, 0xf18) = 0;
        else if (i >= 6 && i % 3 == 0)
            w(p, 0xf18 + (i - 2) * 4) = 0;
    }
}
extern "C" void profile_CanGetDataDebug(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                        std::uint32_t) {
    void* p = rGetCanInfo(&Can);
    if (!p)
        return;
    init(e, o, "CanDataDebug");
    rSetInts(J(), "data", reinterpret_cast<const int*>(b(p) + 0x468), 100);
    f("txrx", w(p, 0x5fc));
}
extern "C" void profile_DfFengShenRzcAirCmd(std::uint32_t, std::uint32_t, std::uint8_t a,
                                            std::uint8_t c, std::uint8_t d, std::uint32_t q,
                                            std::uint32_t r, std::uint32_t s) {
    if (chunkR_g25b0d4)
        rDf(chunkR_g25b0d4, a, c, d, std::uint8_t(q), std::uint8_t(r), std::uint8_t(s));
}
extern "C" void profile_TrumpchiRzcMixSet(std::uint32_t, std::uint32_t, std::uint8_t a,
                                          std::uint8_t c, std::uint8_t d, std::uint32_t q,
                                          std::uint32_t r, std::uint32_t s) {
    if (chunkR_g25aebc)
        rTrumpchi(chunkR_g25aebc, a, c, d, std::uint8_t(q), std::uint8_t(r), std::uint8_t(s));
}
extern "C" void profile_ObdDstGetCarData(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = chunkR_g25b0dc;
    if (!p)
        return;
    init(e, o, "SciDst_CarData");
    const char* const n0[] = {"Update2",     "UpdateOnce2", "DriveSafe", "PassengerSafe",
                              "HandBrake",   "SmallIll",    "LowBeam",   "HighBeam",
                              "FrontFogLed", "RearFogLed"};
    const char* const n1[] = {"Update3", "UpdateOnce3", "Rpm",  "Speed",
                              "BatV",    "Lqywd",       "Xclc", "Syyl"};
    const char* const n2[] = {"Update4", "UpdateOnce4", "Xhlc",     "XjlcA",    "Xssj_h",
                              "Xssj_m",  "Xssj_s",      "Bcxssj_h", "Bcxssj_m", "Bcxssj_s"};
    const char* const n3[] = {"Update5", "UpdateOnce5", "Yljg", "Dcdyjg", "Lqywdjg"};
    const char* const n4[] = {"Update6", "UpdateOnce6", "LfPre", "RfPre", "LrPre", "RrPre"};
    words(p, 0xf18, n0, 10);
    w(p, 0xf18) = 0;
    words(p, 0xf40, n1, 8);
    w(p, 0xf40) = 0;
    words(p, 0xf60, n2, 10);
    w(p, 0xf60) = 0;
    words(p, 0xf88, n3, 5);
    w(p, 0xf88) = 0;
    words(p, 0xf9c, n4, 6);
    rSetInts(J(), "PreWarn", reinterpret_cast<const int*>(b(p) + 0xfb4), 2);
    w(p, 0xf9c) = 0;
}
extern "C" void profile_LexusLzGetUsbInfo(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                          std::uint32_t) {
    void* p = chunkR_g25b0e4 ? chunkR_g25b0e4 : chunkR_g25b278;
    if (!p)
        return;
    init(e, o, "LexusLz_UsbInfo");
    const char* const n[] = {"Update",  "UpdateOnce", "Sta",        "Mode",   "PlayMin",
                             "PlaySec", "Track",      "TotalTrack", "Folder", "Pro"};
    words(p, 0xf18, n, 10);
    w(p, 0xf18) = 0;
}
extern "C" void profile_LexusLzGetAmpInfo(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                          std::uint32_t) {
    void* p = chunkR_g25b0e4 ? chunkR_g25b0e4 : chunkR_g25b278;
    if (!p)
        return;
    init(e, o, "LexusLz_Amp");
    const char* const n[] = {"Update", "UpdateOnce", "Fad", "Bal", "Bass",
                             "Tre",    "Mid",        "Asl", "Vol", "Psel"};
    words(p, 0xf40, n, 10);
    w(p, 0xf40) = 0;
}
extern "C" void profile_LexusZmytGetBaseInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = chunkR_g25b0e8;
    if (!p)
        return;
    init(e, o, "LexusZmytBaseInfo");
    auto* q = b(p);
    f("Update", q[0xf7c]);
    f("UpdateOnce", q[0xf7d]);
    const char* const n0[] = {"Mode", "ShowMode", "Band", "AslShow", "DiscMode", "IconEject"};
    words(p, 0xf80, n0, 6);
    rSetInts(J(), "IconDisc", reinterpret_cast<const int*>(q + 0xf98), 6);
    const char* const n1[] = {"IconBt", "IconPhone", "PhoneSignal", "Scan",   "Rpt",   "Rand",
                              "Vol",    "AudioMode", "Bas",         "Mid",    "Tre",   "Fad",
                              "Bal",    "Asl",       "StrInfo",     "StrSta", "StrLen"};
    words(p, 0xfb0, n1, 17);
    rSetBytes(J(), "Str", 0x17, q + 0xff4, 0x17);
    const char* const n2[] = {"Pre",       "Freq",     "St",         "DiscNum",   "Track",
                              "PlayMin",   "PlaySec",  "BtTrack",    "BtPlayMin", "BtPlaySec",
                              "UsbFolder", "UsbTrack", "UsbPlayMin", "UsbPlaySec"};
    words(p, 0x100c, n2, 14);
    q[0xf7c] = 0;
}
extern "C" void profile_JacRzcRecordSet(std::uint32_t, std::uint32_t, std::uint8_t a,
                                        std::uint8_t c, std::uint8_t d, std::uint32_t q,
                                        std::uint32_t r, std::uint32_t s) {
    if (chunkR_g25aedc)
        rJacRecord(chunkR_g25aedc, a, c, d, std::uint8_t(q), std::uint8_t(r), std::uint8_t(s));
}
extern "C" void profile_JacRzcChargTimeSet(std::uint32_t, std::uint32_t, std::uint8_t a,
                                           std::uint8_t c, std::uint8_t d, std::uint32_t q,
                                           std::uint32_t r, std::uint32_t s) {
    if (chunkR_g25aedc)
        rJacTime(chunkR_g25aedc, a, c, d, std::uint8_t(q), std::uint8_t(r), std::uint8_t(s));
}
