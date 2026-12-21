#include "can59/abi/SingletonProfilesChunkT.hpp"
#include <cstddef>
#include <cstdint>
static_assert(sizeof(void*) == 4);
namespace can59::abi {
void*& nativeCache(std::uint32_t);
}
extern "C" std::uint8_t tHandler[] __asm__("_ZN5can593abi11dataHandlerE");
extern "C" std::uint8_t tCan[] __asm__("Can");
extern "C" int tInit(void*, std::uint32_t, std::uint32_t,
                     const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");
extern "C" void tInt(void*, const char*, int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");
extern "C" void tInts(void*, const char*, int*,
                      int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");
extern "C" void tBytes(void*, const char*, int, const void*,
                       int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");
extern "C" void* tInfo(void*) __asm__("_ZN10CCanHanler10GetCanInfoEv");
extern "C" int tLog(int, const char*, const char*, ...) __asm__("__android_log_print");
#define M4(N, S)                                                                                   \
    extern "C" void N(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t) __asm__(S)
#define M5(N, S)                                                                                   \
    extern "C" void N(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,               \
                      std::uint8_t) __asm__(S)
#define M6(N, S)                                                                                   \
    extern "C" void N(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, \
                      std::uint8_t) __asm__(S)
#define M7(N, S)                                                                                   \
    extern "C" void N(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, \
                      std::uint8_t, std::uint8_t) __asm__(S)
#define M8(N, S)                                                                                   \
    extern "C" void N(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, \
                      std::uint8_t, std::uint8_t, std::uint8_t) __asm__(S)
M4(mBmw, "_ZN12CCanBMW_ZMYT7HostSetEhhhh");
M5(mBaic, "_ZN13CCanBaicEC1806AirKeyEhhhhh");
M4(mNissan, "_ZN17CCanNissanRich6Wc6CarSetEhhhh");
M7(mDffg, "_ZN8CCanDffg5AcCmdEhhhhhhh");
M8(mPsa, "_ZN10CCanPSARzc6AmpSetEhhhhhhhh");
M5(mChery, "_ZN16CCanCheryAiRuize6DvrCmdEhhhhh");
M7(mMzd, "_ZN11CCanMZD_Rzc10ServiceSetEhhhhhhh");
M6(mMzd2, "_ZN11CCanMZD_Rzc11ServiceSet2Ehhhhhh");
M5(mT3, "_ZN8CCanT3Fl3CmdEhhhhh");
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
    return tHandler;
}
void fi(const char* n, std::uint32_t v) {
    tInt(f(), n, int(v));
}
void init(std::uint32_t e, std::uint32_t o, const char* n) {
    tInit(f(), e, o, n);
}
void words(void* p, std::size_t z, const char* const* n, unsigned q) {
    for (unsigned i = 0; i < q; ++i)
        fi(n[i], w(p, z + 4 * i));
}
int slen(const char* s) {
    int n = 0;
    while (s[n])
        ++n;
    return n;
}
} // namespace
extern "C" void profile_BmwZmytHostSet(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t d,
                                       std::uint8_t e, std::uint32_t g) {
    if (void* p = c(0x25b088))
        mBmw(p, a, d, e, std::uint8_t(g));
}
extern "C" void profile_BaicEc180RzcAirKey(std::uint32_t, std::uint32_t, std::uint8_t a,
                                           std::uint8_t d, std::uint8_t e, std::uint32_t g,
                                           std::uint32_t h) {
    if (void* p = c(0x25af88))
        mBaic(p, a, d, e, std::uint8_t(g), std::uint8_t(h));
}
extern "C" void profile_LandRoverZmytGetLightSet(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b1e0);
    if (!p)
        return;
    init(e, o, "CanLandRoverLightSet");
    const char* const n[] = {"Update", "UpdateOnce", "Type", "Sw", "Color", "Bri"};
    fi(n[0], b(p)[0xff8]);
    fi(n[1], b(p)[0xff9]);
    for (unsigned i = 2; i < 6; ++i)
        fi(n[i], w(p, 0xffc + 4 * (i - 2)));
    b(p)[0xff8] = 0;
}
extern "C" void profile_LandRoverZmytGetDriveModeInfo(std::uint32_t e, std::uint32_t,
                                                      std::uint32_t o) {
    void* p = c(0x25b1e0);
    if (!p)
        return;
    init(e, o, "CanLandRoverDriveInfo");
    const char* const n[] = {"Update",      "UpdateOnce", "Mode",      "Auto", "Clsdxx",
                             "Dxyzxxx",     "Dpfyxx",     "HDC",       "LO",   "DSC",
                             "ATPC",        "ASL",        "AutoStart", "Up",   "Dn",
                             "Xjsdjrgdzsd", "Xjstate",    "Dsnbdw",    "Dw",   "Cssxx"};
    fi(n[0], b(p)[0x1038]);
    fi(n[1], b(p)[0x1039]);
    for (unsigned i = 2; i < 17; ++i)
        fi(n[i], w(p, 0x103c + 4 * (i - 2)));
    tInts(f(), "Dzkqxjgdxx", reinterpret_cast<int*>(b(p) + 0x1078), 4);
    tInts(f(), "Dzkqxjwarn", reinterpret_cast<int*>(b(p) + 0x1088), 4);
    for (unsigned i = 17; i < 20; ++i)
        fi(n[i], w(p, 0x1098 + 4 * (i - 17)));
    b(p)[0x1038] = 0;
}
extern "C" void profile_BencWcGetDevInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b1e4);
    if (!p)
        return;
    init(e, o, "CanBencWcDevinfo");
    fi("Update", w(p, 0xf64));
    fi("UpdateOnce", w(p, 0xf68));
    tBytes(f(), "szText", 50, b(p) + 0xf6c, 50);
    w(p, 0xf64) = 0;
}
extern "C" void profile_B70DjGetSetInfo(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                        std::uint32_t) {
    void* p = c(0x25b1f4);
    if (!p)
        return;
    init(e, o, "B70_Dj_SetInfo");
    fi("Update", w(p, 0xf70));
    fi("UpdateOnce", w(p, 0xf74));
    tInts(f(), "Val", reinterpret_cast<int*>(b(p) + 0xf78), 8);
    w(p, 0xf70) = 0;
}
extern "C" void profile_ZhWcGetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                      std::uint32_t x) {
    void* p = c(0x25b12c);
    if (!p)
        return;
    std::size_t z = x ? 0xf20 : 0xf40;
    init(e, o, "ZhWcSetData");
    const char* const n[] = {"Update", "UpdateOnce", "Zdls", "Zdjs",   "Zdcs",
                             "Dmjs",   "Lsss",       "Jsss", "Hsjzdzd"};
    fi(n[0], b(p)[z]);
    fi(n[1], b(p)[z + 1]);
    for (unsigned i = 2; i < 9; ++i)
        fi(n[i], w(p, z + 4 + 4 * (i - 2)));
    b(p)[z] = 0;
}
extern "C" void profile_NissanRiChWcCarSet(std::uint32_t, std::uint32_t, std::uint8_t a,
                                           std::uint8_t d, std::uint8_t e, std::uint32_t g) {
    if (void* p = c(0x25b130))
        mNissan(p, a, d, e, std::uint8_t(g));
}
extern "C" void profile_DffgRzcAcCmd(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t d,
                                     std::uint8_t e, std::uint32_t g, std::uint32_t h,
                                     std::uint32_t i, std::uint32_t j) {
    if (void* p = c(0x25b15c))
        mDffg(p, a, d, e, std::uint8_t(g), std::uint8_t(h), std::uint8_t(i), std::uint8_t(j));
}
extern "C" void profile_PsaRzcAmpCmd(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t d,
                                     std::uint8_t e, std::uint32_t g, std::uint32_t h,
                                     std::uint32_t i, std::uint32_t j, std::uint32_t k) {
    if (void* p = c(0x25afe0))
        mPsa(p, a, d, e, std::uint8_t(g), std::uint8_t(h), std::uint8_t(i), std::uint8_t(j),
             std::uint8_t(k));
}
extern "C" void profile_MgZsWcGetSetData(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                         std::uint32_t x) {
    void* p = c(0x25b160);
    if (!p)
        return;
    std::size_t z = x ? 0xf54 : 0xf20;
    init(e, o, "MgZsWc_Set");
    const char* const n[] = {"Update", "UpdateOnce", "Bwhjbcldsj", "Xhzdjs", "Xczdls",
                             "Zxsg",   "Xczs",       "Bwhj",       "Ysjs",   "Wsjjs",
                             "Clssfk", "Hsdsdzxd",   "Hsclqb"};
    words(p, z, n, 13);
    w(p, z) = 0;
}
extern "C" void profile_CheryRzcJtX70DvrCmd(std::uint32_t, std::uint32_t, std::uint8_t a,
                                            std::uint8_t d, std::uint8_t e, std::uint32_t g,
                                            std::uint32_t h) {
    if (void* p = c(0x25af24))
        mChery(p, a, d, e, std::uint8_t(g), std::uint8_t(h));
}
extern "C" void profile_ChanAWcCos1GetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                             std::uint32_t x) {
    void* p = c(0x25b164);
    if (!p)
        return;
    std::size_t z = x ? 0xf54 : 0xfb0;
    init(e, o, "Cos1WcCarSet");
    const char* const n[] = {
        "Update", "UpdateOnce", "Jszdhq", "Hsjzdzd", "Dchygfz",       "Yjzx",   "Qzdys", "Xhzdjs",
        "Xczdls", "Dlbsy",      "Ccycsj", "Ccykgn",  "Yscatf",        "Ktzgz",  "Sktc",  "Yktc",
        "Ylgytc", "Fwdys",      "Fwdld",  "Rjxcd",   "Lythzktzdjdfs", "Jsjctf", "Ykjsms"};
    words(p, z, n, 23);
    w(p, z) = 0;
}
extern "C" void profile_ChanAWcCos1GetCarSet2(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                              std::uint32_t x) {
    void* p = c(0x25b164);
    if (!p)
        return;
    std::size_t z = x ? 0x100c : 0x1030;
    init(e, o, "Cos1WcCarSet2");
    const char* const n[] = {"Update", "UpdateOnce", "Cdplyj", "Yjfs", "Zdqd",
                             "Bszdgc", "Znyb",       "Zxzlms", "Dlms"};
    words(p, z, n, 9);
    w(p, z) = 0;
}
extern "C" void profile_CanGetIapData(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                      std::uint32_t) {
    void* p = tInfo(tCan);
    if (!p)
        return;
    init(e, o, "IapUpdateData");
    fi("Update", b(p)[0x600]);
    fi("UpdateOnce", b(p)[0x601]);
    fi("Sta", w(p, 0x604));
    b(p)[0x600] = 0;
    fi("DexUpdate", b(p)[0x608]);
    fi("DexUpdateOnce", b(p)[0x609]);
    fi("Dex", w(p, 0x60c));
    fi("Type", b(p)[0x610]);
    b(p)[0x608] = 0;
}
extern "C" void profile_VolvoLzCx60GetCarVin(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                             std::uint32_t) {
    void* p = c(0x25b16c);
    if (!p)
        return;
    init(e, o, "VolvoXc60_Vin");
    fi("Update", w(p, 0xf18));
    fi("UpdateOnce", w(p, 0xf1c));
    tInts(f(), "Data", reinterpret_cast<int*>(b(p) + 0xf20), 17);
    w(p, 0xf18) = 0;
}
extern "C" void profile_MzdRzcCarServiceSet(std::uint32_t, std::uint32_t, std::uint8_t a,
                                            std::uint8_t d, std::uint8_t e, std::uint32_t g,
                                            std::uint32_t h, std::uint32_t i, std::uint32_t j) {
    if (void* p = c(0x25b178))
        mMzd(p, a, d, e, std::uint8_t(g), std::uint8_t(h), std::uint8_t(i), std::uint8_t(j));
}
extern "C" void profile_MzdRzcCarServiceSet2(std::uint32_t, std::uint32_t, std::uint8_t a,
                                             std::uint8_t d, std::uint8_t e, std::uint32_t g,
                                             std::uint32_t h, std::uint32_t i) {
    if (void* p = c(0x25b178))
        mMzd2(p, a, d, e, std::uint8_t(g), std::uint8_t(h), std::uint8_t(i));
}
extern "C" void profile_AudiLzGetOperationMsg(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b200);
    if (!p)
        return;
    init(e, o, "AudiWithCdLz_OperationMsg");
    fi("Update", w(p, 0xf48));
    fi("UpdateOnce", w(p, 0xf4c));
    const char* q = reinterpret_cast<const char*>(b(p) + 0xf50);
    tBytes(f(), "Data", 16, q, slen(q));
    w(p, 0xf48) = 0;
}
extern "C" void profile_CanGetTouchData(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                        std::uint32_t) {
    void* p = tInfo(tCan);
    if (!p) {
        tLog(6, "[lgb]CanNative", "jni, pCan = NULL");
        return;
    }
    if (!tInit(f(), e, o, "CanTouchData"))
        return;
    fi("Update", b(p)[0x614]);
    fi("UpdateOnce", b(p)[0x615]);
    fi("Sta", w(p, 0x618));
    fi("X", w(p, 0x61c));
    fi("Y", w(p, 0x620));
    b(p)[0x614] = 0;
}
extern "C" void profile_T3FlGetCarCanData(std::uint32_t e, std::uint32_t, std::uint32_t x,
                                          std::uint32_t o) {
    void* p = c(0x25b204);
    if (!p || x > 4)
        return;
    const std::size_t z[] = {0xf78, 0xfc0, 0x1008, 0x1050, 0xf30};
    std::size_t q = z[x];
    init(e, o, "T3Fl_CanData");
    fi("Update", b(p)[q]);
    fi("UpdateOnce", b(p)[q + 1]);
    tInts(f(), "Data", reinterpret_cast<int*>(b(p) + q + 4), 17);
    b(p)[q] = 0;
}
extern "C" void profile_T3FlGetCarSpeed(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b204);
    if (!p)
        return;
    init(e, o, "T3Fl_CanSpeed");
    fi("Update", b(p)[0x1098]);
    fi("UpdateOnce", b(p)[0x1099]);
    tInts(f(), "Val", reinterpret_cast<int*>(b(p) + 0x109c), 2);
    b(p)[0x1098] = 0;
}
extern "C" void profile_T3FlCarCmd(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t d,
                                   std::uint8_t e, std::uint32_t g, std::uint32_t h) {
    if (void* p = c(0x25b204))
        mT3(p, a, d, e, std::uint8_t(g), std::uint8_t(h));
}
extern "C" void profile_T3FlGetTexlInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b204);
    if (!p)
        return;
    init(e, o, "T3Fl_TexlInfo");
    const char* const n[] = {"Update",  "UpdateOnce", "WorkMode",  "CalcSta",
                             "Connect", "DdxjxsRet",  "WycDyzlRet"};
    fi(n[0], b(p)[0x10a4]);
    fi(n[1], b(p)[0x10a5]);
    for (unsigned i = 2; i < 7; ++i)
        fi(n[i], w(p, 0x10a8 + 4 * (i - 2)));
    tInts(f(), "Fbyyxx", reinterpret_cast<int*>(b(p) + 0x10bc), 44);
    b(p)[0x10a4] = 0;
}
