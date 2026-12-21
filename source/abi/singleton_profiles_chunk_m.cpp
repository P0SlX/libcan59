#include "can59/abi/SingletonProfilesChunkM.hpp"
#include "can59/abi/JniGetters.hpp"
#include <cstddef>
#include <cstdint>
#include <cstring>
static_assert(sizeof(void*) == 4);
#define chunkM_g25aea0 can59::abi::nativeCache(0x25aea0)
#define chunkM_g25b25c can59::abi::nativeCache(0x25b25c)
#define chunkM_g25af64 can59::abi::nativeCache(0x25af64)
#define chunkM_g25af78 can59::abi::nativeCache(0x25af78)
#define chunkM_g25aee0 can59::abi::nativeCache(0x25aee0)
#define chunkM_g25aef0 can59::abi::nativeCache(0x25aef0)
#define chunkM_g25af0c can59::abi::nativeCache(0x25af0c)
#define chunkM_g25af10 can59::abi::nativeCache(0x25af10)
#define chunkM_g25b028 can59::abi::nativeCache(0x25b028)
#define chunkM_g25af84 can59::abi::nativeCache(0x25af84)
#define chunkM_g25af98 can59::abi::nativeCache(0x25af98)
#define chunkM_g25aebc can59::abi::nativeCache(0x25aebc)
#define chunkM_g25af4c can59::abi::nativeCache(0x25af4c)
#define chunkM_g25af9c can59::abi::nativeCache(0x25af9c)
#define chunkM_g25ae8c can59::abi::nativeCache(0x25ae8c)
#define chunkM_g25ae90 can59::abi::nativeCache(0x25ae90)
#define chunkM_g25af2c can59::abi::nativeCache(0x25af2c)
#define chunkM_g25afa8 can59::abi::nativeCache(0x25afa8)
#define chunkM_g25b0cc can59::abi::nativeCache(0x25b0cc)
#define chunkM_g25aeac can59::abi::nativeCache(0x25aeac)
#define chunkM_g25b1a0 can59::abi::nativeCache(0x25b1a0)
extern "C" unsigned
mInit(void*, std::uint32_t, std::uint32_t,
      const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");
extern "C" unsigned mSetInt(void*, const char*, int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");
extern "C" unsigned mSetBytes(void*, const char*, int, const void*,
                              int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");
extern "C" unsigned mSetString(void*, const char*,
                               const char*) __asm__("_ZN11CJNIHandler18SetStringCharFieldEPKcS1_");
extern "C" void mRw(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                    std::uint8_t) __asm__("_ZN9CCanRwRx56CarSetEhhhh");
extern "C" void mRecord(void*, std::uint8_t, std::uint8_t, int,
                        int) __asm__("_ZN10CCanDfJyX59RecordCmdEhhii");
extern "C" void mCam(void*) __asm__("_ZN11CCanVenucia9CamSwitchEv");
extern "C" void mLand(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                      std::uint8_t) __asm__("_ZN15CCanLandWindRzc5AcKeyEhhhhh");
extern "C" void mUsbIn(void*) __asm__("_ZN11CCanPeugeot8UsbEnterEv");
extern "C" void mUsbOut(void*) __asm__("_ZN11CCanPeugeot7UsbExitEv");
extern "C" void mAir(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                     std::uint8_t) __asm__("_ZN8CCanZHV36AirCmdEhhhhhh");
extern "C" int mLog(int, const char*, const char*, ...) __asm__("__android_log_print");
namespace {
auto* b(void* p) {
    return static_cast<std::uint8_t*>(p);
}
auto& w(void* p, std::size_t o) {
    return *reinterpret_cast<std::uint32_t*>(b(p) + o);
}
void* J() {
    return &can59::abi::dataHandler;
}
void field(const char* n, std::uint32_t v) {
    mSetInt(J(), n, static_cast<int>(v));
}
struct F {
    const char* n;
    std::uint16_t o;
};
} // namespace
extern "C" void profile_OdysseyGetVol(std::uint32_t env, std::uint32_t, std::uint32_t obj,
                                      std::uint32_t) {
    void* p = chunkM_g25aea0   ? b(chunkM_g25aea0) + 0x1230
              : chunkM_g25b25c ? b(chunkM_g25b25c) + 0x10a4
                               : nullptr;
    if (!p)
        return;
    mInit(J(), env, obj, "OdysseyVol");
    field("Update", w(p, 0));
    field("UpdateOnce", w(p, 4));
    field("Disp", w(p, 8));
    field("Vol", w(p, 12));
    w(p, 0) = 0;
}
extern "C" void profile_RwRx5CarSet(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t c,
                                    std::uint8_t d, std::uint32_t e) {
    if (chunkM_g25af64)
        mRw(chunkM_g25af64, a, c, d, std::uint8_t(e));
}
extern "C" void profile_DfJyRzcRecordCmd(std::uint32_t, std::uint32_t, std::uint8_t a,
                                         std::uint8_t c, std::uint32_t d, std::uint32_t e) {
    if (chunkM_g25af78)
        mRecord(chunkM_g25af78, a, c, static_cast<int>(d), static_cast<int>(e));
}
extern "C" void profile_ChrOthCarSet(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t c) {
    if (!chunkM_g25aee0)
        return;
    auto t = *reinterpret_cast<std::uintptr_t*>(chunkM_g25aee0);
    reinterpret_cast<void (*)(void*, std::uint8_t, std::uint8_t)>(
        *reinterpret_cast<std::uintptr_t*>(t + 0x5c))(chunkM_g25aee0, a, c);
}
extern "C" void profile_ChrOthCDCtrl(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t c,
                                     std::uint8_t d) {
    if (!chunkM_g25aee0)
        return;
    auto t = *reinterpret_cast<std::uintptr_t*>(chunkM_g25aee0);
    reinterpret_cast<void (*)(void*, std::uint8_t, std::uint8_t, std::uint8_t)>(
        *reinterpret_cast<std::uintptr_t*>(t + 0x60))(chunkM_g25aee0, a, c, d);
}
extern "C" void profile_ChrOthAmpCtrl(std::uint32_t, std::uint32_t, std::uint8_t a,
                                      std::uint8_t c) {
    if (!chunkM_g25aee0)
        return;
    auto t = *reinterpret_cast<std::uintptr_t*>(chunkM_g25aee0);
    reinterpret_cast<void (*)(void*, std::uint8_t, std::uint8_t)>(
        *reinterpret_cast<std::uintptr_t*>(t + 0x64))(chunkM_g25aee0, a, c);
}
extern "C" std::uint64_t profile_ChrOthGetList(std::uint32_t env, std::uint32_t, std::int32_t index,
                                               std::uint32_t obj) {
    if (!chunkM_g25aee0 || index >= 1000)
        return std::uint64_t(env) << 32;
    auto* p = b(chunkM_g25aee0) + 0x15f0 + index * 0x50;
    if (!p[11] || !*reinterpret_cast<std::uint16_t*>(p + 14))
        return std::uint64_t(env) << 32;
    mInit(J(), env, obj, "ChrOthText");
    field("Update", p[10]);
    field("UpdateOnce", p[11]);
    field("CurIndex", *reinterpret_cast<std::uint16_t*>(p + 12));
    mSetBytes(J(), "szData", 0x40, p + 14, 0x40);
    p[10] = 0;
    return (std::uint64_t(0x40) << 32) | 1;
}
extern "C" std::uintptr_t profile_ChrOthGetListUpdateItem(void* env, std::uint32_t,
                                                          std::uint32_t array, std::int32_t count,
                                                          std::int32_t begin) {
    if (!chunkM_g25aee0)
        return 0;
    int total = static_cast<int>(w(chunkM_g25aee0, 0x12a4));
    if (total < 1 || begin > 999 || count < 1)
        return 0;
    int first = begin < 0 ? 0 : begin;
    if (count > 20)
        count = 20;
    int end = first + count;
    if (total > 1000)
        total = 1000;
    if (end > total)
        end = total;
    std::uint32_t items[20]{};
    unsigned found = 0;
    for (int i = first; i < end; ++i) {
        auto* p = b(chunkM_g25aee0) + 0x15fa + i * 0x50;
        if (*p) {
            items[found++] = static_cast<unsigned>(i);
            *p = 0;
        }
    }
    if (found)
        mLog(3, "[lgb]CanNative", "GetListUpdateItem begin = %d, end = %d, count = %d", first, end,
             found);
    auto table = *reinterpret_cast<std::uintptr_t*>(env);
    auto fn = *reinterpret_cast<std::uintptr_t*>(table + 0x34c);
    reinterpret_cast<void (*)(void*, std::uint32_t, int, int, const std::uint32_t*)>(fn)(
        env, array, 0, count, items);
    return found;
}
extern "C" void profile_ZtY100GetBmsInfo(std::uint32_t env, std::uint32_t, std::uint32_t a,
                                         std::uint32_t c, std::uint32_t d) {
    void* p = chunkM_g25aef0;
    if (!p)
        return;
    mInit(J(), env, a, "ZT_BMS_STA");
    const char* n0[] = {"Update", "UpdateOnce", "Sta",          "Mxdy",    "fgDjkzgl",
                        "fgUVW",  "fgQztj",     "CtlSpeedMode", "fgJstb",  "fgTx",
                        "fgDw",   "TooHot",     "RunSta",       "RunMode", "Turn"};
    for (unsigned i = 0; i < 15; ++i)
        field(n0[i], w(p, 0xf18 + i * 4));
    w(p, 0xf18) = 0;
    mInit(J(), env, c, "ZT_BMS_DATA1");
    const char* n1[] = {"Update", "UpdateOnce", "Mxdy", "Mxdl", "Zj", "Zs"};
    for (unsigned i = 0; i < 6; ++i)
        field(n1[i], w(p, 0xf54 + i * 4));
    w(p, 0xf54) = 0;
    mInit(J(), env, d, "ZT_BMS_DATA2");
    const char* n2[] = {"Update", "UpdateOnce", "Xdy", "Xdl", "PwmMk", "CtlTemp", "DjTemp"};
    for (unsigned i = 0; i < 7; ++i)
        field(n2[i], w(p, 0xf6c + i * 4));
    w(p, 0xf6c) = 0;
}
extern "C" void profile_ZtY100GetBatteryInfo(std::uint32_t env, std::uint32_t, std::uint32_t a,
                                             std::uint32_t c, std::uint32_t d, std::uint32_t e) {
    void* p = chunkM_g25aef0;
    if (!p)
        return;
    mInit(J(), env, a, "ZT_BMS_DRVSTA");
    const char* n0[] = {"Update",     "UpdateOnce", "BatTemp", "Jybj",    "Dtqybj", "Dtgybj",
                        "fgDldckd",   "JdqSta",     "fgSOH",   "fgDybjh", "fgGl",   "fgMknbdcgz",
                        "fgMknbtxgz", "Dczdyycbj",  "fgYjgz",  "fgTxgz"};
    for (unsigned i = 0; i < 16; ++i)
        field(n0[i], w(p, 0xf88 + i * 4));
    w(p, 0xf88) = 0;
    mInit(J(), env, c, "ZT_BMS_DRVDATA1");
    const char* n1[] = {"Update", "UpdateOnce", "Zdy", "Zdl", "Jyzz", "Soc", "Dccs"};
    for (unsigned i = 0; i < 7; ++i)
        field(n1[i], w(p, 0xfc8 + i * 4));
    w(p, 0xfc8) = 0;
    mInit(J(), env, d, "ZT_BMS_DRVDATA2");
    const char* n2[] = {"Update", "UpdateOnce", "Dtzgdy", "Dtzgdch", "Dtzddy", "Dtzddch", "SOH"};
    for (unsigned i = 0; i < 7; ++i)
        field(n2[i], w(p, 0xfe4 + i * 4));
    w(p, 0xfe4) = 0;
    mInit(J(), env, e, "ZT_BMS_DRVDATA3");
    const char* n3[] = {"Update", "UpdateOnce", "Dczgwd", "Dczgwdcgqh", "Dczdwd", "Dczdwdcgqh"};
    for (unsigned i = 0; i < 6; ++i)
        field(n3[i], w(p, 0x1000 + i * 4));
    w(p, 0x1000) = 0;
}
extern "C" void profile_QCCamSwitch() {
    if (chunkM_g25af0c)
        mCam(chunkM_g25af0c);
}
extern "C" void profile_JLGetBatData(std::uint32_t env, std::uint32_t, std::uint32_t a,
                                     std::uint32_t c) {
    void* p = chunkM_g25af10;
    if (!p)
        return;
    mInit(J(), env, a, "JL_BAT_DATA1");
    const char* n0[] = {"Update", "UpdateOnce", "Dtzgdy", "Dtzgdzzh", "Dtzddy", "Dtzddyzh"};
    for (unsigned i = 0; i < 6; ++i)
        field(n0[i], w(p, 0xf4c + i * 4));
    w(p, 0xf4c) = 0;
    mInit(J(), env, c, "JL_BAT_DATA2");
    const char* n1[] = {"Update", "UpdateOnce", "Dczzgwd", "Dczzdwd", "Dczzgwdzh", "Dczzdwdzh"};
    for (unsigned i = 0; i < 6; ++i)
        field(n1[i], w(p, 0xf64 + i * 4));
    w(p, 0xf4c) = 0;
}
extern "C" void profile_LoadWindRzcAcKey(std::uint32_t, std::uint32_t, std::uint8_t a,
                                         std::uint8_t c, std::uint8_t d, std::uint32_t e,
                                         std::uint32_t f) {
    if (chunkM_g25b028)
        mLand(chunkM_g25b028, a, c, d, std::uint8_t(e), std::uint8_t(f));
}
extern "C" void profile_Yg9XbsGetCamMode(std::uint32_t env, std::uint32_t, std::uint32_t obj,
                                         std::uint32_t) {
    void* p = chunkM_g25af84 ? chunkM_g25af84 : chunkM_g25af98;
    if (!p || !w(p, 0xf84))
        return;
    if (!mInit(J(), env, obj, "AccordXbsCamMode"))
        return;
    field("Update", w(p, 0xf80));
    field("UpdateOnce", w(p, 0xf84));
    field("TurnSta", w(p, 0xf88));
    field("Mode", w(p, 0xf8c));
    w(p, 0xf80) = 0;
}
extern "C" void profile_Yg9XbsGetScrSta(std::uint32_t env, std::uint32_t, std::uint32_t obj,
                                        std::uint32_t) {
    void* p = chunkM_g25af84   ? b(chunkM_g25af84) + 0x1224
              : chunkM_g25af98 ? b(chunkM_g25af98) + 0x1088
                               : nullptr;
    if (!p || !w(p, 4))
        return;
    if (!mInit(J(), env, obj, "AccordXbsScrta"))
        return;
    const char* n[] = {"Update", "UpdateOnce", "Mode", "Bright", "Sat", "Con"};
    for (unsigned i = 0; i < 6; ++i)
        field(n[i], w(p, i * 4));
    w(p, 0) = 0;
}
extern "C" void profile_Gs8GetAcSet(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* p = chunkM_g25aebc;
    if (!p)
        return;
    mInit(J(), env, obj, "GCAirData");
    const char* n[] = {"Update",     "UpdateOnce", "bDownWindFlg", "bParallelWindFlg",
                       "nAutoLight", "nWindValue", "nRearTemp"};
    for (unsigned i = 0; i < 7; ++i)
        field(n[i], w(p, 0x1008 + i * 4));
    mSetString(J(), "szRearTemp", reinterpret_cast<const char*>(b(p) + 0x1024));
    w(p, 0x1008) = 0;
}
extern "C" void profile_Pg408SetUsbEnter() {
    if (chunkM_g25af9c)
        mUsbIn(chunkM_g25af9c);
}
extern "C" void profile_Pg408SetUsbExit() {
    if (chunkM_g25af9c)
        mUsbOut(chunkM_g25af9c);
}
extern "C" void profile_TeramontGetCrossProfile(std::uint32_t env, std::uint32_t, std::uint32_t obj,
                                                std::uint32_t) {
    void* p = chunkM_g25ae8c ? chunkM_g25ae8c : chunkM_g25ae90;
    if (!p)
        return;
    mInit(J(), env, obj, "GolfCrossDriveProfile");
    const char* n[] = {"Update",         "UpdateOnce",         "CrossEngine", "CrossSteering",
                       "CrossFourWheel", "CrossClimate",       "CrossDbs",    "CrossRampStart",
                       "CrossPbc",       "CrossCorneringLight"};
    for (unsigned i = 0; i < 10; ++i)
        field(n[i], b(p)[0xfe2 + i]);
    b(p)[0xfe2] = 0;
}
extern "C" void profile_ZhRzcAirCmd(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t c,
                                    std::uint8_t d, std::uint32_t e, std::uint32_t f,
                                    std::uint32_t g) {
    if (chunkM_g25af2c)
        mAir(chunkM_g25af2c, a, c, d, std::uint8_t(e), std::uint8_t(f), std::uint8_t(g));
}
extern "C" void profile_TeanOldGetClock(std::uint32_t env, std::uint32_t, std::uint32_t obj,
                                        std::uint32_t) {
    void* p = chunkM_g25afa8   ? b(chunkM_g25afa8) + 0xf18
              : chunkM_g25b0cc ? b(chunkM_g25b0cc) + 0xfc0
                               : nullptr;
    if (!p)
        return;
    mInit(J(), env, obj, "TeanaClock");
    const char* n[] = {"Update", "UpdateOnce", "Hour", "Min", "HourFlash", "MinFlash"};
    for (unsigned i = 0; i < 6; ++i)
        field(n[i], b(p)[i]);
    b(p)[0] = 0;
}
extern "C" void profile_TeanOldGetEQ(std::uint32_t env, std::uint32_t, std::uint32_t obj,
                                     std::uint32_t) {
    void* p = chunkM_g25afa8   ? b(chunkM_g25afa8) + 0xf89
              : chunkM_g25b0cc ? b(chunkM_g25b0cc) + 0x1031
                               : nullptr;
    if (!p)
        return;
    mInit(J(), env, obj, "TeanaEQ");
    const char* n[] = {"Update", "UpdateOnce", "Type", "Val"};
    for (unsigned i = 0; i < 4; ++i)
        field(n[i], b(p)[i]);
    b(p)[0] = 0;
}
extern "C" void profile_AccordGetSetData(std::uint32_t env, std::uint32_t, std::uint32_t obj,
                                         std::uint32_t) {
    void* p = chunkM_g25aeac   ? b(chunkM_g25aeac) + 0xf80
              : chunkM_g25af84 ? b(chunkM_g25af84) + 0x112c
              : chunkM_g25af98 ? b(chunkM_g25af98) + 0xf90
              : chunkM_g25b1a0 ? b(chunkM_g25b1a0) + 0xf80
                               : nullptr;
    if (!p || !w(p, 4))
        return;
    if (!mInit(J(), env, obj, "AccordSetData"))
        return;
    const char* n[] = {"Update",
                       "UpdateOnce",
                       "TripBResetTiming",
                       "TripAResetTiming",
                       "AdjustOutTemp",
                       "FuelBacklightSW",
                       "AutoLightSen",
                       "HeadlightAutoOffTime",
                       "InteriorTime",
                       "KeyAnswerBackSW",
                       "KeyAndRemoteUnlockMode",
                       "SecurityTimer",
                       "AutoDoorUnlockWith",
                       "AutoDoorLockWith",
                       "KeyBeepVol",
                       "KeyBeepSW",
                       "UnlockMode",
                       "KeylessFlash",
                       "KeyAccessBeep",
                       "Jnmsbjzm",
                       "Znystsznxs",
                       "Fdjjnzdqtxs",
                       "Lang",
                       "Sdqfwxjgjl",
                       "Jtbssbxt",
                       "AccQctztsy",
                       "Cdplfxxtsz",
                       "ZtLkasTsy",
                       "Ykqdxt",
                       "Dctsy",
                       "Yybjxtyl"};
    for (unsigned i = 0; i < 31; ++i)
        field(n[i], w(p, i * 4));
    w(p, 0) = 0;
}
extern "C" void profile_Cs75GetCarInfo(std::uint32_t env, std::uint32_t, std::uint32_t obj) {
    void* p = chunkM_g25af4c;
    if (!p)
        return;
    mInit(J(), env, obj, "CS75CarInfo");
    static const char* const n[] = {"HsjzddjUpdate",
                                    "HsjzddjUpdateOnce",
                                    "Hsjzdzd",
                                    "DchygfzUpdate",
                                    "DchygfzUpdateOnce",
                                    "Dchygfz",
                                    "YkjsUpdate",
                                    "YkjsUpdateOnce",
                                    "Ykjs",
                                    "XczdlsUpdate",
                                    "XczdlsUpdateOnce",
                                    "Xczdls",
                                    "XhzdlsUpdate",
                                    "XhzdlsUpdateOnce",
                                    "Xhzdls",
                                    "YlgtcszUpdate",
                                    "YlgtcszUpdateOnce",
                                    "Ylgtcsz",
                                    "JszdhqUpdate",
                                    "JszdhqUpdateOnce",
                                    "Jszdhq",
                                    "JsjctfUpdate",
                                    "JsjctfUpdateOnce",
                                    "Jsjctf",
                                    "KtzgzUpdate",
                                    "KtzgzUpdateOnce",
                                    "Ktzgz",
                                    "QzdysUpdate",
                                    "QzdysUpdateOnce",
                                    "Qzdys",
                                    "YjzxUpdate",
                                    "YjzxUpdateOnce",
                                    "Yjzx",
                                    "YbsyUpdate",
                                    "YbsyUpdateOnce",
                                    "Ybsy",
                                    "TsysyUpdate",
                                    "TsysyUpdateOnce",
                                    "Tsysy",
                                    "BjtsyUpdate",
                                    "BjtsyUpdateOnce",
                                    "Bjtsy",
                                    "ZczdjsUpdate",
                                    "ZczdjsUpdateOnce",
                                    "Zczdjs",
                                    "KqjhxtzdkqUpdate",
                                    "KqjhxtzdkqUpdateOnce",
                                    "Kqjhxtzdkq",
                                    "CcyssjszUpdate",
                                    "CcyssjszUpdateOnce",
                                    "Ccyssjsz",
                                    "CcdgnszUpdate",
                                    "CcdgnszUpdateOnce",
                                    "Ccdgnsz",
                                    "CcykgnszUpdate",
                                    "CcykgnszUpdateOnce",
                                    "Ccykgnsz",
                                    "DlbsyUpdate",
                                    "DlbsyUpdateOnce",
                                    "Dlbsy",
                                    "JbsfkfsszUpdate",
                                    "JbsfkfsszUpdateOnce",
                                    "Jbsfkfssz",
                                    "LythjfsUpdate",
                                    "LythjfsUpdateOnce",
                                    "Lythjfs",
                                    "RjxcdUpdate",
                                    "RjxcdUpdateOnce",
                                    "Rjxcd",
                                    "FwdldUpdate",
                                    "FwdldUpdateOnce",
                                    "Fwdld",
                                    "TpmsUpdate",
                                    "TpmsUpdateOnce",
                                    "TpmsMsg",
                                    "ZdygdUpdate",
                                    "ZdygdUpdateOnce",
                                    "Zdygd",
                                    "JcszsyxhUpdate",
                                    "JcszsyxhUpdateOnce",
                                    "Jcszsyxh",
                                    "MbtsyUpdate",
                                    "MbtsyUpdateOnce",
                                    "Mbtsy",
                                    "QfzyjUpdate",
                                    "QfzyjUpdateOnce",
                                    "Qfzyj",
                                    "QpzyjlmdUpdate",
                                    "QpzyjlmdUpdateOnce",
                                    "Qpzyjlmd",
                                    "ZdjjzdUpdate",
                                    "ZdjjzdUpdateOnce",
                                    "Zdjjzd",
                                    "CdfzLmdUpdate",
                                    "CdfzLmdUpdateOnce",
                                    "CdfzLmd",
                                    "CdfzGnxzUpdate",
                                    "CdfzGnxzUpdateOnce",
                                    "CdfzGnxz",
                                    "CdfzYjfsUpdate",
                                    "CdfzYjfsUpdateOnce",
                                    "CdfzYjfs",
                                    "CdfzXsbzsbUpdate",
                                    "CdfzXsbzsbUpdateOnce",
                                    "CdfzXsbzsb",
                                    "CdfzCsyjUpdate",
                                    "CdfzCsyjUpdateOnce",
                                    "CdfzCsyj",
                                    "AvmDszxdzdjhUpdate",
                                    "AvmDszxdzdjhUpdateOnce",
                                    "AvmDszxdzdjh",
                                    "AvmCqldzdjhUpdate",
                                    "AvmCqldzdjhUpdateOnce",
                                    "AvmCqldzdjh",
                                    "FwdlddjUpdate",
                                    "FwdlddjUpdateOnce",
                                    "Fwdlddj",
                                    "ZdqdUpdate",
                                    "ZdqdUpdateOnce",
                                    "Zdqd",
                                    "CsyjpcUpdate",
                                    "CsyjpcUpdateOnce",
                                    "Csyjpc",
                                    "CsyjtsyUpdate",
                                    "CsyjtsyUpdateOnce",
                                    "Csyjtsy",
                                    "BxfzUpdate",
                                    "BxfzUpdateOnce",
                                    "Bxfz",
                                    "DchxyjUpdate",
                                    "DchxyjUpdateOnce",
                                    "Dchxyj",
                                    "HzwyjUpdate",
                                    "HzwyjUpdateOnce",
                                    "Hzwyj",
                                    "HzwyjtsyUpdate",
                                    "HzwyjtsyUpdateOnce",
                                    "Hzwyjtsy",
                                    "SktcUpdate",
                                    "SktcUpdateOnce",
                                    "Sktc",
                                    "YktcUpdate",
                                    "YktcUpdateOnce",
                                    "Yktc",
                                    "YlgytcUpdate",
                                    "YlgytcUpdateOnce",
                                    "Ylgytc",
                                    "FwdysUpdate",
                                    "FwdysUpdateOnce",
                                    "Fwdys",
                                    "ZxdZdjhUpdate",
                                    "ZxdZdjhUpdateOnce",
                                    "ZxdZdjh",
                                    "QldZdjhUpdate",
                                    "QldZdjhUpdateOnce",
                                    "QldZdjh",
                                    "JsmsjyUpdate",
                                    "JsmsjyUpdateOnce",
                                    "Jsmsjy",
                                    "FwdzdtjUpdate",
                                    "FwdzdtjUpdateOnce",
                                    "Fwdzdtj",
                                    "FwdzdtjfsUpdate",
                                    "FwdzdtjfsUpdateOnce",
                                    "Fwdzdtjfs",
                                    "YldxUpdate",
                                    "YldxUpdateOnce",
                                    "Yldx",
                                    "LangUpdate",
                                    "LangUpdateOnce",
                                    "Lang",
                                    "YbztUpdate",
                                    "YbztUpdateOnce",
                                    "Ybzt",
                                    "EclsUpdate",
                                    "EclsUpdateOnce",
                                    "Ecls",
                                    "ZnybUpdate",
                                    "ZnybUpdateOnce",
                                    "Znyb",
                                    "BszdgcUpdate",
                                    "BszdgcUpdateOnce",
                                    "Bszdgc",
                                    "ZjcmddjsUpdate",
                                    "ZjcmddjsUpdateOnce",
                                    "Zjcmddjs",
                                    "DlmsUpdate",
                                    "DlmsUpdateOnce",
                                    "Dlms",
                                    "ZxmsUpdate",
                                    "ZxmsUpdateOnce",
                                    "Zxms",
                                    "CcUpdate",
                                    "CcUpdateOnce",
                                    "Cc",
                                    "JsmsUpdate",
                                    "JsmsUpdateOnce",
                                    "Jsms",
                                    "KqytjUpdate",
                                    "KqytjUpdateOnce",
                                    "Kqytj",
                                    "KqytjSwUpdate",
                                    "KqytjSwUpdateOnce",
                                    "KqytjSw",
                                    "KqytjXwUpdate",
                                    "KqytjXwUpdateOnce",
                                    "KqytjXw",
                                    "KqytjWsUpdate",
                                    "KqytjWsUpdateOnce",
                                    "KqytjWs",
                                    "FwdgnUpdate",
                                    "FwdgnUpdateOnce",
                                    "Fwdgn",
                                    "FwdyysdgnUpdate",
                                    "FwdyysdgnUpdateOnce",
                                    "Fwdyysdgn",
                                    "WxcdkggnUpdate",
                                    "WxcdkggnUpdateOnce",
                                    "Wxcdkggn",
                                    "CdhxdUpdate",
                                    "CdhxdUpdateOnce",
                                    "Cdhxd",
                                    "Update",
                                    "UpdateOnce",
                                    "Ddyb",
                                    "Bwhj",
                                    "Znyskjjs",
                                    "Znyslkbs",
                                    "Dstf",
                                    "EscDzwdxt",
                                    "Qld",
                                    "Jsmsxz",
                                    "Zjzyjr",
                                    "Fjzyjr"};
    for (unsigned i = 0; i < 222; ++i) {
        field(n[i], w(p, 0xf2c + i * 4));
        if (i % 3 == 2)
            w(p, 0xf2c + (i - 2) * 4) = 0;
    }
    for (unsigned i = 222; i < 234; ++i)
        field(n[i], w(p, 0xf2c + i * 4));
    w(p, 0x12a4) = 0;
}
