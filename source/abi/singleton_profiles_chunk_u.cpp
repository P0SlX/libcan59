#include "can59/abi/SingletonProfilesChunkU.hpp"
#include <cstddef>
#include <cstdint>
#include <cstring>
static_assert(sizeof(void*) == 4);
namespace can59::abi {
void*& nativeCache(std::uint32_t);
}
extern "C" std::uint8_t uHandler[] __asm__("_ZN5can593abi11dataHandlerE");
extern "C" std::uint8_t uCan[] __asm__("Can");
extern "C" int uInit(void*, std::uint32_t, std::uint32_t,
                     const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");
extern "C" void uSet(void*, const char*, int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");
extern "C" void uInts(void*, const char*, int*,
                      int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");
extern "C" void uBytes(void*, const char*, int, const void*,
                       int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");
extern "C" void uString(void*, const char*,
                        const char*) __asm__("_ZN11CJNIHandler18SetStringCharFieldEPKcS1_");
extern "C" void* uCanInfo(void*) __asm__("_ZN10CCanHanler10GetCanInfoEv");
extern "C" int uTempSwap() __asm__("_Z13GetACTempSwapv");
extern "C" void uSend(void*, std::uint32_t, std::uint8_t*,
                      std::uint8_t) __asm__("_ZN4CCan8SendCmdNEjPhh");
extern "C" void uLandTime(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                          std::uint8_t,
                          std::uint8_t) __asm__("_ZN16CCanLandRover_Lz7TimeSetEhhhhhh");
extern "C" void uFreemont(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                          std::uint8_t, std::uint8_t,
                          std::uint8_t) __asm__("_ZN14CCanFreemontXc6AmpCmdEhhhhhhh");
extern "C" void uChrysler(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                          std::uint8_t,
                          std::uint8_t) __asm__("_ZN16CCanChryslerCnbt6AmpCmdEhhhhhh");
extern "C" void uToyota(void*, int, int, int) __asm__("_ZN10CCanToyota8AvmTouchEiii");
extern "C" void uToyotaBnr(void*, int, int, int) __asm__("_ZN13CCanToyotaBnr8AvmTouchEiii");
extern "C" void uToyotaTd(void*, int, int, int) __asm__("_ZN12CCanToyotaTd8AvmTouchEiii");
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
void set(const char* n, std::uint32_t v) {
    uSet(uHandler, n, static_cast<int>(v));
}
int init(std::uint32_t e, std::uint32_t o, const char* n) {
    return uInit(uHandler, e, o, n);
}
void words(void* p, std::size_t o, const char* const* n, std::size_t q) {
    for (std::size_t i = 0; i < q; ++i)
        set(n[i], w(p, o + 4 * i));
}
void octets(void* p, std::size_t o, const char* const* n, std::size_t q) {
    for (std::size_t i = 0; i < q; ++i)
        set(n[i], b(p)[o + i]);
}
template <class F> void cmd6(void* p, F f, const std::uint32_t* a) {
    if (p)
        f(p, std::uint8_t(a[0]), std::uint8_t(a[1]), std::uint8_t(a[2]), std::uint8_t(a[3]),
          std::uint8_t(a[4]), std::uint8_t(a[5]));
}
struct Field {
    const char* n;
    std::uint16_t o;
};
void fields(void* p, const Field* x, std::size_t n) {
    for (std::size_t i = 0; i < n; ++i)
        set(x[i].n, w(p, x[i].o));
}
} // namespace
extern "C" void profile_T3FlGetTexlDisCur(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b204);
    if (!p)
        return;
    init(e, o, "T3Fl_TexlDisCur");
    set("Update", b(p)[0x116c]);
    set("UpdateOnce", b(p)[0x116d]);
    uInts(uHandler, "DisMsg", reinterpret_cast<int*>(b(p) + 0x1170), 25);
    b(p)[0x116c] = 0;
}
extern "C" void profile_T3FlGetTexlDisOver(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b204);
    if (!p)
        return;
    init(e, o, "T3Fl_TexlDisOver");
    set("Update", b(p)[0x11d4]);
    set("UpdateOnce", b(p)[0x11d5]);
    uInts(uHandler, "DisDetail", reinterpret_cast<int*>(b(p) + 0x11d8), 36);
    b(p)[0x11d4] = 0;
}
extern "C" void profile_AudiWithCdXbsGetOperationMsg(std::uint32_t e, std::uint32_t,
                                                     std::uint32_t o) {
    void* p = c(0x25b214);
    if (!p)
        return;
    init(e, o, "AudiWithCdXbs_OperationMsg");
    set("Update", w(p, 0xf2c));
    set("UpdateOnce", w(p, 0xf30));
    const char* s = reinterpret_cast<const char*>(b(p) + 0xf34);
    uBytes(uHandler, "Data", 16, s, static_cast<int>(std::strlen(s)));
    w(p, 0xf2c) = 0;
}
extern "C" void profile_CanSendCmdN(std::uint32_t e, std::uint32_t, std::uint32_t cmd,
                                    std::uint32_t array, std::uint32_t len) {
    using Get = void* (*)(void*, std::uint32_t, std::uint8_t*);
    using Release = void (*)(void*, std::uint32_t, void*, int);
    auto** table = *reinterpret_cast<void***>(static_cast<std::uintptr_t>(e));
    void* q = reinterpret_cast<Get>(table[184])(
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(e)), array, nullptr);
    if (!q)
        return;
    static std::uint8_t data[256];
    std::memcpy(data, q, len);
    reinterpret_cast<Release>(table[192])(reinterpret_cast<void*>(static_cast<std::uintptr_t>(e)),
                                          array, q, 0);
    void* p = uCanInfo(uCan);
    if (p)
        uSend(p, cmd, data, std::uint8_t(len));
}
extern "C" void profile_OpelAntaraLzGetMenuInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b274);
    if (!p)
        return;
    init(e, o, "OpelAntaraLz_MenuInfo");
    set("Update", b(p)[0xf3d]);
    set("UpdateOnce", b(p)[0xf3e]);
    set("Type", b(p)[0xf3f]);
    uBytes(uHandler, "Val", 30, b(p) + 0xf40, 30);
    b(p)[0xf3d] = 0;
}
extern "C" void profile_OpelAntaraLzGetPCInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b274);
    if (!p)
        return;
    init(e, o, "OpelAntaraLz_PCInfo");
    set("Update", b(p)[0xf60]);
    set("UpdateOnce", b(p)[0xf61]);
    set("Xslc", w(p, 0xf64));
    set("Ssyh", w(p, 0xf68));
    uInts(uHandler, "Pre", reinterpret_cast<int*>(b(p) + 0xf6c), 4);
    b(p)[0xf60] = 0;
}
extern "C" void profile_LandRoverLzGetCarSetData(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b27c);
    if (!p)
        return;
    init(e, o, "LandRoverLz_Settings");
    static const char* n[] = {"Update",       "UpdateOnce",
                              "SpeedWarning", "SpeedWarningActivation",
                              "TempUnit",     "OilConsumptionUnit",
                              "DistanceUnit", "Hdc",
                              "DsdGsd",       "TripItemsOnInstrumentDisplay",
                              "Language",     "DriveMode",
                              "Kqxjmsxs",     "Dw"};
    octets(p, 0xf2c, n, 14);
    uInts(uHandler, "Bcjl", reinterpret_cast<int*>(b(p) + 0xf3c), 4);
    set("Zycss", b(p)[0xf4c]);
    set("Zycssdj", b(p)[0xf4d]);
    set("Hqcss", b(p)[0xf4e]);
    b(p)[0xf2c] = 0;
}
extern "C" void profile_LandRoverLzCarTimeSet(std::uint32_t, std::uint32_t, std::uint32_t a,
                                              std::uint32_t d, std::uint32_t e, std::uint32_t f,
                                              std::uint32_t g, std::uint32_t h) {
    const std::uint32_t x[] = {a, d, e, f, g, h};
    cmd6(c(0x25b27c), uLandTime, x);
}
extern "C" void profile_FreemontXcAmpSet(std::uint32_t, std::uint32_t, std::uint32_t a,
                                         std::uint32_t d, std::uint32_t e, std::uint32_t f,
                                         std::uint32_t g, std::uint32_t h, std::uint32_t i) {
    void* p = c(0x25b288);
    if (p)
        uFreemont(p, std::uint8_t(a), std::uint8_t(d), std::uint8_t(e), std::uint8_t(f),
                  std::uint8_t(g), std::uint8_t(h), std::uint8_t(i));
}
extern "C" void profile_RzcIapGetData(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = uCanInfo(uCan);
    if (!p)
        return;
    init(e, o, "RzcIapUpdateData");
    static const Field a[] = {{"QqsjUpdate", 0x62c}, {"QqsjUpdateOnce", 0x62d}};
    set(a[0].n, b(p)[a[0].o]);
    set(a[1].n, b(p)[a[1].o]);
    set("Qqsj", w(p, 0x630));
    b(p)[0x62c] = 0;
    static const char* n1[] = {"QqsjwjsjUpdate", "QqsjwjsjUpdateOnce"};
    octets(p, 0x634, n1, 2);
    set("QqsjwjsjLen", w(p, 0x638));
    set("QqsjwjsjDex", w(p, 0x63c));
    b(p)[0x634] = 0;
    static const char* const n[][3] = {{"KybsjUpdate", "KybsjUpdateOnce", "Kybsj"},
                                       {"BkybsjUpdate", "BkybsjUpdateOnce", "Bkybsj"},
                                       {"QqsjjdUpdate", "QqsjjdUpdateOnce", "Qqsjjd"}};
    for (unsigned i = 0; i < 3; ++i) {
        std::size_t x = 0x640 + i * 8;
        set(n[i][0], b(p)[x]);
        set(n[i][1], b(p)[x + 1]);
        set(n[i][2], w(p, x + 4));
        b(p)[x] = 0;
    }
    set("SjsbUpdate", b(p)[0x658]);
    set("SjsbUpdateOnce", b(p)[0x659]);
    set("Sjsb", w(p, 0x65c));
    uInts(uHandler, "Sjsbcs", reinterpret_cast<int*>(b(p) + 0x660), 3);
    b(p)[0x658] = 0;
    set("SjcgUpdate", b(p)[0x66c]);
    set("SjcgUpdateOnce", b(p)[0x66d]);
    set("Sjcg", w(p, 0x670));
    b(p)[0x66c] = 0;
    set("IapVerUpdate", b(p)[0x674]);
    set("IapVerUpdateOnce", b(p)[0x675]);
    uBytes(uHandler, "IapVer", 32, b(p) + 0x676, 32);
    b(p)[0x674] = 0;
    set("AppVerUpdate", b(p)[0x696]);
    set("AppVerUpdateOnce", b(p)[0x697]);
    uBytes(uHandler, "AppVer", 32, b(p) + 0x698, 32);
    b(p)[0x696] = 0;
}
extern "C" void profile_SaicAllWcGetZj250YhInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b238);
    if (!p)
        return;
    init(e, o, "SaicAllWc_Zj250YhInfo");
    set("Update", b(p)[0xf48]);
    set("UpdateOnce", b(p)[0xf49]);
    uInts(uHandler, "Data", reinterpret_cast<int*>(b(p) + 0xf4c), 50);
    b(p)[0xf48] = 0;
}
extern "C" void profile_SaicAllWcGetZj250DhInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b238);
    if (!p)
        return;
    init(e, o, "SaicAllWc_Zj250DhInfo");
    set("Update", b(p)[0x1014]);
    set("UpdateOnce", b(p)[0x1015]);
    uInts(uHandler, "Data", reinterpret_cast<int*>(b(p) + 0x1018), 50);
    b(p)[0x1014] = 0;
}
extern "C" void profile_SaicAllWcGetMixInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b238);
    if (!p)
        return;
    init(e, o, "SaicAllWc_MixInfo");
    set("Update", b(p)[0x10e0]);
    set("UpdateOnce", b(p)[0x10e1]);
    static const char* n[] = {"Bat", "Hdxtms", "Djzs", "Dl"};
    words(p, 0x10e4, n, 4);
    b(p)[0x10e0] = 0;
}
extern "C" void profile_CanGetSwStudyInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = uCanInfo(uCan);
    if (!p)
        return;
    init(e, o, "CanSwStudy");
    set("Sta", w(p, 0x624));
    set("KeyNow", w(p, 0x628));
}
extern "C" void profile_CanChryslerCnbtAmpCmd(std::uint32_t, std::uint32_t, std::uint32_t a,
                                              std::uint32_t d, std::uint32_t e, std::uint32_t f,
                                              std::uint32_t g, std::uint32_t h) {
    const std::uint32_t x[] = {a, d, e, f, g, h};
    cmd6(c(0x25b244), uChrysler, x);
}
namespace {
static const Field ac1[] = {{"Update", 0x184},         {"PWR", 0x188},
                            {"fgAC", 0x18c},           {"fgInnerLoop", 0x190},
                            {"fgAQS", 0x194},          {"nAutoLight", 0x198},
                            {"fgDual", 0x19c},         {"fgMaxFornt", 0x1a0},
                            {"fgRearLight", 0x1a4},    {"fgRearLock", 0x1a8},
                            {"fgACMax", 0x1ac},        {"fgDFBL", 0x1b0},
                            {"fgEco", 0x1b4},          {"fgAMB", 0x1b8},
                            {"fgForeWindMode", 0x1bc}, {"fgUpWind", 0x1c8},
                            {"fgParallelWind", 0x1cc}, {"fgDownWind", 0x1d0},
                            {"nWindValue", 0x1d4}};
static const Field ac2[] = {{"nLtChairHot", 0x1e4},    {"nRtChairHot", 0x1e8},
                            {"fgAutoAC", 0x20c},       {"fgSsd", 0x210},
                            {"nWindAutoLevel", 0x214}, {"fgLoopDisable", 0x218},
                            {"fgAutoWind", 0x21c},     {"fgPTC", 0x220},
                            {"nInTemp", 0x224},        {"fgAcErr1", 0x228},
                            {"fgAcErr2", 0x22c},       {"fgAcErr3", 0x230},
                            {"fgAcErr4", 0x234},       {"fgAcErr5", 0x238},
                            {"fgRac", 0x23c},          {"nRearTemp", 0x240},
                            {"fgHeat", 0x24c},         {"nEnergy", 0x250},
                            {"bUpWindFlgR", 0x258},    {"bParallelWindFlgR", 0x25c},
                            {"bDownWindFlgR", 0x260},  {"bDaulAc", 0x264},
                            {"fgIon", 0x268}};
static const Field ac3[] = {
    {"fgAutoMode", 0x254},           {"nLtChairWind", 0x26c},     {"nRtChairWind", 0x270},
    {"fgWheelHot", 0x274},           {"fgForeWindModeR", 0x278},  {"nWindValueR", 0x27c},
    {"nRearAutoLight", 0x280},       {"nRearWindValue", 0x284},   {"bRearUpWindFlg", 0x288},
    {"bRearParallelWindFlg", 0x28c}, {"bRearDownWindFlg", 0x290}, {"fgAutoModeR", 0x294},
    {"fgAutoWindR", 0x298},          {"bForeWindHotFlg", 0x29c},  {"Pm25", 0x2a0},
    {"nRearRtTemp", 0x2a4},          {"fgAutoModeRear", 0x2b0},   {"fgAutoWindRear", 0x2b4},
    {"nRearLtChairHot", 0x2b8},      {"nRearRtChairHot", 0x2bc},  {"nRearLtChairWind", 0x2c0},
    {"nRearRtChairWind", 0x2c4},     {"fgSync", 0x2c8},           {"bRearParallelWindFlgR", 0x2cc},
    {"bRearDownWindFlgR", 0x2d0},    {"fgAutoModeRearR", 0x2d4},  {"bRearDAULFlg", 0x2d8}};
} // namespace
extern "C" void profile_GetACInfo2(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = uCanInfo(uCan);
    if (!p)
        return;
    if (!init(e, o, "CAN_ACInfo"))
        return;
    fields(p, ac1, sizeof(ac1) / sizeof(*ac1));
    set("nWindMax", w(p, 0x1d8) ? w(p, 0x1d8) : 7);
    fields(p, ac2, sizeof(ac2) / sizeof(*ac2));
    bool swap = uTempSwap() == 1;
    set("nLeftTemp", w(p, swap ? 0x1e0 : 0x1dc));
    set("nRightTemp", w(p, swap ? 0x1dc : 0x1e0));
    uString(uHandler, "szLtTemp", reinterpret_cast<char*>(b(p) + (swap ? 0x204 : 0x1fc)));
    uString(uHandler, "szRtTemp", reinterpret_cast<char*>(b(p) + (swap ? 0x1fc : 0x204)));
    uString(uHandler, "szRearTemp", reinterpret_cast<char*>(b(p) + 0x244));
    fields(p, ac3, 16);
    uString(uHandler, "szRearRtTemp", reinterpret_cast<char*>(b(p) + 0x2a8));
    fields(p, ac3 + 16, sizeof(ac3) / sizeof(*ac3) - 16);
}
extern "C" void profile_NeZaFlGetBaseInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b24c);
    if (!p)
        return;
    init(e, o, "NeZaFl_BaseInfo");
    set("Update", b(p)[0xf54]);
    set("UpdateOnce", b(p)[0xf55]);
    uInts(uHandler, "Ver", reinterpret_cast<int*>(b(p) + 0xf58), 11);
    set("Ybxsld", b(p)[0xf84]);
    set("Zone", b(p)[0xf85]);
    b(p)[0xf54] = 0;
}
extern "C" void profile_ToyotaXpAvmTouch(std::uint32_t, std::uint32_t, std::uint32_t a,
                                         std::uint32_t d, std::uint32_t e) {
    if (void* p = c(0x25ae98))
        uToyota(p, int(a), int(d), int(e));
    else if (void* p = c(0x25b2c8))
        uToyotaBnr(p, int(a), int(d), int(e));
    else if (void* p = c(0x25b394))
        uToyotaTd(p, int(a), int(d), int(e));
}
extern "C" void profile_OpelWcGetDevInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b2e8);
    if (!p)
        return;
    init(e, o, "OpelWc_DevInfo");
    set("Update", b(p)[0xf20]);
    set("UpdateOnce", b(p)[0xf21]);
    uBytes(uHandler, "LIN1", 50, b(p) + 0xf22, 50);
    uBytes(uHandler, "LIN2", 50, b(p) + 0xf54, 50);
    uBytes(uHandler, "LIN3", 50, b(p) + 0xf86, 50);
    b(p)[0xf20] = 0;
}
extern "C" void profile_LincolnOdGetChairInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b31c);
    if (!p)
        return;
    init(e, o, "LincolnOdChairInfo");
    static const char* n1[] = {"Update", "UpdateOnce", "DriveKbXsgb", "PassKbXsgb"};
    words(p, 0xff0, n1, 4);
    uInts(uHandler, "Lev", reinterpret_cast<int*>(b(p) + 0x1000), 6);
    static const char* n2[] = {"DriveCqxsgb", "DriveKbamdj", "DriveZdamdj", "PassCqxsgb",
                               "PassKbamdj",  "PassZdamdj",  "UiSta"};
    words(p, 0x1018, n2, 7);
    w(p, 0xff0) = 0;
}
extern "C" void profile_PorscheMrwGetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b328);
    if (!p)
        return;
    init(e, o, "PorscheMrw_Set");
    set("Update", b(p)[0xf18]);
    set("UpdateOnce", b(p)[0xf19]);
    uInts(uHandler, "nBYTE", reinterpret_cast<int*>(b(p) + 0xf1c), 4);
    static const char* n[] = {"Cndgjmsj", "Hjd",  "Rjxcd", "Qzdyg",  "Hzdyg", "Dchsjzdxf", "Cmjs",
                              "Cmzs",     "Ssjr", "Ktstf", "Zdxhkq", "Ktms",  "Bwhjcxsj"};
    octets(p, 0xf2c, n, 13);
    b(p)[0xf18] = 0;
}
extern "C" void profile_BaicQdFlGetRadarInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b344);
    if (!p)
        return;
    init(e, o, "BaicQdFl_RadarInfo");
    set("Update", w(p, 0xf54));
    set("UpdateOnce", w(p, 0xf58));
    uInts(uHandler, "Dis", reinterpret_cast<int*>(b(p) + 0xf5c), 3);
    uInts(uHandler, "Warn", reinterpret_cast<int*>(b(p) + 0xf68), 3);
    set("Lx", w(p, 0xf74));
    w(p, 0xf54) = 0;
}
extern "C" void profile_BaicQdFlGetFacVerInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b344);
    if (!p)
        return;
    init(e, o, "BaicQdFl_FacVerInfo");
    set("Update", w(p, 0xf18));
    set("UpdateOnce", w(p, 0xf1c));
    const char* s = reinterpret_cast<char*>(b(p) + 0xf20);
    uBytes(uHandler, "szCanVer", 50, s, static_cast<int>(std::strlen(s)));
    w(p, 0xf18) = 0;
}
extern "C" void profile_ZlzkYjy01GetCarInfo1(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b3a0);
    if (!p)
        return;
    init(e, o, "ZlzkYjy01CarInfo1");
    static const char* n[] = {"Update", "UpdateOnce", "Zcgzdj", "Zcgzm"};
    words(p, 0xf18, n, 4);
    uInts(uHandler, "Clgzm", reinterpret_cast<int*>(b(p) + 0xf28), 8);
    w(p, 0xf18) = 0;
}
