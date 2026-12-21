#include "can59/abi/SingletonProfilesChunkS.hpp"
#include <cstddef>
#include <cstdint>
static_assert(sizeof(void*) == 4);
namespace can59::abi {
void*& nativeCache(std::uint32_t);
}
extern "C" std::uint8_t sHandler[] __asm__("_ZN5can593abi11dataHandlerE");
extern "C" int sInit(void*, std::uint32_t, std::uint32_t,
                     const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");
extern "C" void sInt(void*, const char*, int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");
extern "C" void sInts(void*, const char*, int*,
                      int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");
extern "C" void sBytes(void*, const char*, int, const void*,
                       int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");
extern "C" void sByd(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                     std::uint8_t) __asm__("_ZN9CCanBydWc6CarSetEhhhh");
extern "C" void sTrump(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                       std::uint8_t) __asm__("_ZN14CCanTrumpchiWc8ChargSetEhhhhhh");
extern "C" void sDf(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                    std::uint8_t) __asm__("_ZN8CCanDFWc6CarSetEhhhh");
extern "C" void sBmw(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                     std::uint8_t) __asm__("_ZN10CCanBMW_LZ7TimeSetEhhhhhh");
extern "C" void sLand(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                      std::uint8_t) __asm__("_ZN15CCanLandWind_OD5AcSetEhhhhhh");
extern "C" void sSwm(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                     std::uint8_t) __asm__("_ZN10CCanSwmRzc6AirCmdEhhhhhh");
extern "C" void sMix(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                     std::uint8_t) __asm__("_ZN12CCanChrOthRZ6MixSetEhhhhhh");
extern "C" void sHonda(void*, std::uint8_t, std::int32_t,
                       std::int32_t) __asm__("_ZN11CCanHondaDA8AvmTouchEhii");
extern "C" void sHondaRzc(void*, std::uint8_t, std::int32_t,
                          std::int32_t) __asm__("_ZN14CCanHondaDARzc8AvmTouchEhii");
namespace {
std::uint8_t* b(void* p) {
    return static_cast<std::uint8_t*>(p);
}
std::uint32_t& w(void* p, std::size_t z) {
    return *reinterpret_cast<std::uint32_t*>(b(p) + z);
}
void* c(std::uint32_t a) {
    return can59::abi::nativeCache(a);
}
void* f() {
    return sHandler;
}
void field(const char* n, std::uint32_t v) {
    sInt(f(), n, static_cast<int>(v));
}
void init(std::uint32_t e, std::uint32_t o, const char* n) {
    sInit(f(), e, o, n);
}
void words(void* p, std::size_t z, const char* const* n, std::size_t q) {
    for (std::size_t i = 0; i < q; ++i)
        field(n[i], w(p, z + 4 * i));
}
} // namespace
extern "C" void profile_BydWcGetCarSetData(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                           std::int32_t x) {
    void* p = c(0x25b090);
    if (!p)
        return;
    std::size_t z = x ? 0xf58 : 0xf20;
    init(e, o, "BydWcSetData");
    static const char* const n[] = {"Update",   "UpdateOnce", "Zdflmssd",   "Ktzdmssd",   "Pm25jc",
                                    "Zczdnxh",  "Lythzdjfl",  "Cawdkgjsjc", "Cawdkgbssc", "Ykjc",
                                    "Whsjzdsd", "Cdkfdsz",    "Nlhkms",     "Zxzlms"};
    words(p, z, n, 14);
    w(p, z) = 0;
}
extern "C" void profile_BydWcGetCarTsData(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                          std::int32_t x) {
    void* p = c(0x25b090);
    if (!p)
        return;
    std::size_t z = x ? 0xfb8 : 0xf90;
    init(e, o, "BydWcTsData");
    static const char* const n[] = {
        "Update",     "UpdateOnce",   "WtcdystsyUpdate", "Wtcdystsy",       "FpdlcjgtsyUpdate",
        "Fpdlcjgtsy", "AqdtsyUpdate", "Aqdtsy",          "XccmwgtsyUpdate", "Xccmwgtsy"};
    for (std::size_t i = 0; i < 10; ++i) {
        field(n[i], w(p, z + 4 * i));
        if (i >= 3 && (i & 1))
            w(p, z + 4 * (i - 1)) = 0;
    }
    w(p, z) = 0;
}
extern "C" void profile_BydWcCarSet(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t d,
                                    std::uint8_t e, std::uint32_t g) {
    if (void* p = c(0x25b090))
        sByd(p, a, d, e, std::uint8_t(g));
}
extern "C" void profile_TrumpchiWcGetChargData(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b058);
    if (!p)
        return;
    init(e, o, "GCWcChargData");
    static const char* const n[] = {"Update",   "UpdateOnce", "Mode",    "StartTimeH", "StartTimeM",
                                    "EndTimeH", "EndTimeM",   "CycMode", "Week"};
    words(p, 0xff8, n, 9);
    w(p, 0xff8) = 0;
}
extern "C" void profile_TrumpchiWcChargSet(std::uint32_t, std::uint32_t, std::uint8_t a,
                                           std::uint8_t d, std::uint8_t e, std::uint32_t g,
                                           std::uint32_t h, std::uint32_t i) {
    if (void* p = c(0x25b058))
        sTrump(p, a, d, e, std::uint8_t(g), std::uint8_t(h), std::uint8_t(i));
}
extern "C" void profile_DfWcCarSet(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t d,
                                   std::uint8_t e, std::uint32_t g) {
    if (void* p = c(0x25b120))
        sDf(p, a, d, e, std::uint8_t(g));
}
extern "C" void profile_BmwLzGetTextData(std::uint32_t e, std::uint32_t, std::int32_t x,
                                         std::uint32_t o) {
    void* p = c(0x25b1a8);
    if (!p)
        return;
    init(e, o, "BmwLz_TextData");
    static const char* const u[] = {"Update", "Update2", "Update3"};
    static const char* const q[] = {"UpdateOnce", "UpdateOnce2", "UpdateOnce3"};
    static const char* const n[] = {"Lin1", "Lin2", "Lin3"};
    if (x < 0 || x > 2)
        return;
    std::size_t z = 0xf8c + std::size_t(x) * 0x1c;
    field(u[x], w(p, z));
    field(q[x], w(p, z + 4));
    sBytes(f(), n[x], 20, b(p) + z + 8, 20);
    w(p, z) = 0;
}
extern "C" void profile_BmwLzGetTimeData(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b1a8);
    if (!p)
        return;
    init(e, o, "BmwLz_Time");
    static const char* const n[] = {"Update", "UpdateOnce", "Mode"};
    words(p, 0xffc, n, 3);
    w(p, 0xffc) = 0;
}
extern "C" void profile_BmwLzGetOutTempData(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b1a8);
    if (!p)
        return;
    init(e, o, "BmwLz_OutTemp");
    field("Update", w(p, 0x1008));
    field("UpdateOnce", w(p, 0x100c));
    sBytes(f(), "Str", 10, b(p) + 0x1010, 10);
    w(p, 0x1008) = 0;
}
extern "C" void profile_BmwLzCarTimeSet(std::uint32_t, std::uint32_t, std::uint8_t a,
                                        std::uint8_t d, std::uint8_t e, std::uint32_t g,
                                        std::uint32_t h, std::uint32_t i) {
    if (void* p = c(0x25b1a8))
        sBmw(p, a, d, e, std::uint8_t(g), std::uint8_t(h), std::uint8_t(i));
}
extern "C" void profile_LandWindOdAcSet(std::uint32_t, std::uint32_t, std::uint8_t a,
                                        std::uint8_t d, std::uint8_t e, std::uint32_t g,
                                        std::uint32_t h, std::uint32_t i) {
    if (void* p = c(0x25b1ac))
        sLand(p, a, d, e, std::uint8_t(g), std::uint8_t(h), std::uint8_t(i));
}
extern "C" void profile_LexusHZmytGetSwStudyInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b1b0);
    if (!p)
        return;
    init(e, o, "LexusH_SwStudy");
    field("Update", w(p, 0xf40));
    field("UpdateOnce", w(p, 0xf44));
    sBytes(f(), "szText", 64, b(p) + 0xf48, 64);
    w(p, 0xf40) = 0;
}
extern "C" void profile_Ehs3T3GetRadarInfo(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                           std::uint32_t) {
    void* p = c(0x25b1bc);
    if (!p)
        return;
    init(e, o, "Ehs3T3_Radar");
    field("Update", b(p)[0xf28]);
    field("UpdateOnce", b(p)[0xf29]);
    field("Dw", w(p, 0xf2c));
    sInts(f(), "Data", reinterpret_cast<int*>(b(p) + 0xf30), 8);
    b(p)[0xf28] = 0;
}
extern "C" void profile_SwmRzcAirCmd(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t d,
                                     std::uint8_t e, std::uint32_t g, std::uint32_t h,
                                     std::uint32_t i) {
    if (void* p = c(0x25b1c4))
        sSwm(p, a, d, e, std::uint8_t(g), std::uint8_t(h), std::uint8_t(i));
}
extern "C" void profile_HyundaiRzcGetXnySet4(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25afd8);
    if (!p)
        return;
    init(e, o, "HyRzcXnySet4");
    static const char* const n[] = {"Update",     "UpdateOnce",  "Szcdl_Kc_Xhlc", "Szcdl_Kc_Dlbfb",
                                    "Szcdl_Xhlc", "Szcdl_Dlbfb", "Yjcdsxsj",      "CtxtSjxhl",
                                    "KtxtSjxhl",  "DzsbSjxhl",   "DcbySjxhl"};
    field(n[0], b(p)[0xff4]);
    field(n[1], b(p)[0xff5]);
    for (std::size_t i = 2; i < 11; ++i)
        field(n[i], w(p, 0xff8 + 4 * (i - 2)));
    b(p)[0xff4] = 0;
}
extern "C" void profile_DffgRzcGetCarInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b15c);
    if (!p)
        return;
    init(e, o, "Dffg_RzcCarInfo");
    static const char* const n[] = {"DjUpdate",     "DjUpdateOnce", "Qddjkzqwd", "Qddjwd",
                                    "DcUpdate",     "DcUpdateOnce", "Dtzddy",    "Dtzgdy",
                                    "Dtzddyzh",     "Dtzgdyzh",     "Dczzdwd",   "Dczzgwd",
                                    "Dczzdwdz",     "Dczzgwdz",     "Sydl",      "CsUpdate",
                                    "CsUpdateOnce", "Dcbcfdzt",     "Bmscfdzt"};
    for (std::size_t i = 0; i < 4; ++i)
        field(n[i], w(p, 0xf4c + 4 * i));
    w(p, 0xf4c) = 0;
    for (std::size_t i = 4; i < 15; ++i)
        field(n[i], w(p, 0xf5c + 4 * (i - 4)));
    w(p, 0xf5c) = 0;
    for (std::size_t i = 15; i < 19; ++i)
        field(n[i], w(p, 0xf88 + 4 * (i - 15)));
    w(p, 0xf88) = 0;
}
extern "C" void profile_RZChrOthMixSet(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t d,
                                       std::uint8_t e, std::uint32_t g, std::uint32_t h,
                                       std::uint32_t i) {
    if (void* p = c(0x25aee4))
        sMix(p, a, d, e, std::uint8_t(g), std::uint8_t(h), std::uint8_t(i));
}
extern "C" void profile_FiatAllWcGetPage(std::uint32_t e, std::uint32_t, std::uint32_t o0,
                                         std::uint32_t o1, std::uint32_t o2) {
    void* p = c(0x25b184);
    if (!p)
        return;
    std::uint32_t os[] = {o0, o1, o2};
    std::size_t zs[] = {0xf20, 0xf40, 0xf60};
    for (unsigned j = 0; j < 3; ++j) {
        std::size_t z = zs[j];
        if (w(p, z + 4) && sInit(f(), e, os[j], "FiatAllWcPageInfo")) {
            field("Update", w(p, z));
            field("UpdateOnce", w(p, z + 4));
            sInts(f(), "Data", reinterpret_cast<int*>(b(p) + z + 8), 6);
            w(p, z) = 0;
        }
    }
}
extern "C" void profile_FiatAllWcGetUnit(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                         std::int32_t x) {
    void* p = c(0x25b184);
    if (!p)
        return;
    std::size_t z = x ? 0xf9c : 0xf80;
    init(e, o, "FiatAllWcUnit");
    static const char* const n[] = {"Update", "UpdateOnce", "Dis", "Temp", "Fule", "Dlsz", "Tpms"};
    words(p, z, n, 7);
    w(p, z) = 0;
}
extern "C" void profile_FiatAllWcGetSetData(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                            std::int32_t x) {
    void* p = c(0x25b184);
    if (!p)
        return;
    std::size_t z = x ? 0x102c : 0xfc4;
    init(e, o, "FiatAllWcSet");
    static const char* const n[] = {"Update",
                                    "UpdateOnce",
                                    "Cmzdsd",
                                    "Rjxcd",
                                    "RearViewCameraGuidelines",
                                    "RearParkSenseVol",
                                    "FlashLightsWithLock",
                                    "CorningLights",
                                    "CourtesyLigts",
                                    "ParkSense",
                                    "Tripb",
                                    "RearViewCameraDelay",
                                    "HeadlightOffDelay",
                                    "CourtesyLightDelay",
                                    "Ddlmd",
                                    "Yggykg",
                                    "AutoParkBrake",
                                    "Cnfwd",
                                    "RainSensingAutowipersMode",
                                    "ParkviewbackupCameraDelay",
                                    "AutofoldingSideMirrors",
                                    "Ycjsfs",
                                    "Wysjr",
                                    "Tcszdjs",
                                    "Ygdzdtj",
                                    "Qldyl"};
    words(p, z, n, 26);
    w(p, z) = 0;
}
extern "C" void profile_FiatAllWcGetSet2Data(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                             std::int32_t x) {
    void* p = c(0x25b184);
    if (!p)
        return;
    std::size_t z = x ? 0x1110 : 0x10ac;
    init(e, o, "FiatAllWcSet2");
    static const char* const n[] = {"Update",   "UpdateOnce", "Qfpzjg",   "Qfpzjbzdzd", "Cdpljg",
                                    "Cdpljzld", "Bjljg",      "Bjljgyl",  "Mdjb",       "Jtbzfz",
                                    "Ycjs",     "Bjfmqyl",    "Xsdhxx",   "Xsypxx",     "Zdfw",
                                    "Wxgd",     "Xssd",       "Xssdsdsz", "Xrjjzd",     "Gjjtbzfz",
                                    "Gjjtbzbj", "Cdplgl",     "Cdplzdld", "Scfs",       "Pljsbj"};
    words(p, z, n, 25);
    w(p, z) = 0;
}
extern "C" void profile_HondaDaRzcAvmTouchCmd(std::uint32_t, std::uint32_t, std::uint8_t a,
                                              std::uint32_t x, std::uint32_t y) {
    if (void* p = c(0x25aea0))
        sHonda(p, a, static_cast<std::int32_t>(x), static_cast<std::int32_t>(y));
    else if (void* p = c(0x25b1d8))
        sHondaRzc(p, a, static_cast<std::int32_t>(x), static_cast<std::int32_t>(y));
}
extern "C" void profile_RenaultWcGetCarSetData(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b194);
    if (!p)
        return;
    init(e, o, "RenaulWcCarSetData");
    static const char* const n[] = {
        "Update",   "UpdateOnce", "Fwdys",       "Fwdqd",         "Fwdyb",    "Fwdqb",
        "Fwdhb",    "Fwdkg",      "Multi_Sense", "Display_Style", "Steering", "Powertrain",
        "Climate",  "Zyamms",     "Zyamqd",      "Zyamsd",        "Zyamkg",   "Jsfzpljc",
        "Nbhysy",   "Xszdcmsd",   "Mtajgn",      "Tsyl",          "Wbhy",     "Zdnbd",
        "Jsysts",   "Ybpld",      "Bcsykg",      "Bcsylx",        "Bcyl",     "Hbccgq",
        "Hsyxkg",   "CdbcfzZdqd", "CdbcfzJg",    "JsfzZdzd",      "JsfzQfjl", "Zxdyl",
        "Wysscjs",  "KjjsLksc",   "Jyms",        "Lkhzdsc",       "Ddsdkhys", "Qfyszd",
        "Qhysyctz", "Zdzdwhsj",   "Zdkqxh",      "Qxxh",          "Control4", "Damping",
        "Fjzyamkg", "Fjzyamqd",   "Fjzyamsd",    "Fjzyamms",      "Qbccgq",   "Cbccgq",
        "Lzfsq"};
    words(p, 0xf64, n, 55);
    w(p, 0xf64) = 0;
}
extern "C" void profile_RenaultWcGetCarAirPanel(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                                std::uint32_t) {
    void* p = c(0x25b194);
    if (!p)
        return;
    init(e, o, "RenaulWcAirPanel");
    static const char* const n[] = {"Update", "UpdateOnce", "Type"};
    words(p, 0x1040, n, 3);
    w(p, 0x1040) = 0;
}
