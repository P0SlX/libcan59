#include "can59/abi/SingletonProfilesChunkV.hpp"
#include "can59/abi/JniGetters.hpp"
#include <cstddef>
#include <cstdint>
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" std::uint8_t vCan[] __asm__("Can");
extern "C" int vInit(void*, std::uint32_t, std::uint32_t,
                     const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");
extern "C" void vInt(void*, const char*, int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");
extern "C" void vInts(void*, const char*, int*,
                      int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");
extern "C" void vBytes(void*, const char*, int, const void*,
                       int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");
extern "C" int vCanType(void*) __asm__("_ZN10CCanHanler10GetCanTypeEv");
extern "C" void* vCanInfo(void*) __asm__("_ZN10CCanHanler10GetCanInfoEv");
extern "C" unsigned vSend(std::uint8_t*, int) __asm__("_Z11Can_SendMsgPhi");
extern "C" void vPrint(void*, int, std::uint8_t*, int) __asm__("_ZN4CCan8PrintDbgEiPhi");
extern "C" int vLog(int, const char*, const char*, ...) __asm__("__android_log_print");
extern "C" void vUiCtor(void*) __asm__("_ZN13CJNIUIHandlerC1Ev");
extern "C" unsigned vUiGet(void*, const char*) __asm__("_ZN13CJNIUIHandler13GetIntFuncValEPKc");
extern "C" void vUiDtor(void*) __asm__("_ZN13CJNIUIHandlerD1Ev");
namespace {
std::uint8_t* b(void* p) {
    return static_cast<std::uint8_t*>(p);
}
std::uint32_t& w(void* p, std::size_t z) {
    return *reinterpret_cast<std::uint32_t*>(b(p) + z);
}
std::uint16_t& h(void* p, std::size_t z) {
    return *reinterpret_cast<std::uint16_t*>(b(p) + z);
}
void* c(std::uint32_t z) {
    return can59::abi::nativeCache(z);
}
void* j() {
    return &can59::abi::dataHandler;
}
void field(const char* n, std::uint32_t v) {
    vInt(j(), n, static_cast<int>(v));
}
void init(std::uint32_t e, std::uint32_t o, const char* n) {
    vInit(j(), e, o, n);
}
void words(void* p, std::size_t z, const char* const* n, unsigned q) {
    for (unsigned i = 0; i < q; ++i)
        field(n[i], w(p, z + i * 4));
}
int slen(const char* s) {
    int n = 0;
    while (s[n])
        ++n;
    return n;
}
std::uint8_t sendBuffer[4096];
} // namespace
extern "C" void profile_ZlzkYjy01GetCarInfo5(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b3a0);
    if (!p)
        return;
    init(e, o, "ZlzkYjy01CarInfo5");
    const char* const n[] = {"Update",   "UpdateOnce", "Bmszjjyz",
                             "Bmsfjjyz", "Bmsxtjyz",   "Bmsjyjczt"};
    words(p, 0xff0, n, 6);
    w(p, 0xff0) = 0;
}
extern "C" void profile_ZlzkYjy01GetCarInfo11(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                              std::uint32_t) {
    void* p = c(0x25b3a0);
    if (!p)
        return;
    init(e, o, "ZlzkYjy01CarInfo11");
    const char* const n[] = {"Update",   "UpdateOnce", "Ddktmbwd",   "Ddktsnwd",   "Ddktcfkwd",
                             "Ddktcswd", "Ddktmsfmzt", "Ddktxhfmzt", "Ddktlnfmzt", "Ddktylkgzt"};
    words(p, 0x1120, n, 10);
    w(p, 0x1120) = 0;
}
extern "C" void profile_ZlzkYjy01GetCarInfo15(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                              std::uint32_t) {
    void* p = c(0x25b3a0);
    if (!p)
        return;
    init(e, o, "ZlzkYjy01CarInfo15");
    const char* const n[] = {"Update",      "UpdateOnce", "Szdjzjzt",  "Szdjsnzt",    "Szdjyxzt",
                             "Szdjgzms",    "Jtkgzt",     "Szdjbtwd",  "Szdjkzqwd",   "Szzldl",
                             "Szzldy",      "Szjldl",     "Szdjzs",    "Vcuqqszdjzs", "Szdjnj",
                             "Vcuqqszdjnj", "Szdjqdnjxz", "Szdjhknjxz"};
    words(p, 0x11c0, n, 18);
    w(p, 0x11c0) = 0;
}
extern "C" void profile_JiMaiFlGetFactoryVerInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b2a8);
    if (!p)
        return;
    init(e, o, "JiMaiFl_FacVerInfo");
    field("Update", w(p, 0xfbc));
    field("UpdateOnce", w(p, 0xfc0));
    auto* q = reinterpret_cast<const char*>(b(p) + 0xfc4);
    vBytes(j(), "szCanVer", 0x32, q, slen(q));
    w(p, 0xfbc) = 0;
}
extern "C" void profile_Jaguar2LzGetSetInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b2ac);
    if (!p)
        return;
    init(e, o, "Jaguar2LzSetInfo");
    const char* const n0[] = {"Update",         "UpdateOnce",   "StageUnlock",
                              "MirrirFoldBack", "IntruionTilt", "DriverAwayLocking",
                              "GlobalOpen",     "GlobalClose",  "ReverseMirrorDip",
                              "DistanceUnit",   "Language",     "HDC",
                              "DsdGsd",         "Dmcqb",        "Dw",
                              "Jsms",           "Kqxjmsxs"};
    words(p, 0xf94, n0, 17);
    vInts(j(), "Ltybcju", reinterpret_cast<int*>(b(p) + 0xfd8), 4);
    const char* const n1[] = {
        "Pjzt",  "Zdjrxdfbl", "Ktwbtfkzd", "CycleSensitivity", "Kqqj", "Zdfl",   "Ldkg",   "Fdjzt",
        "Hdzt",  "Zxss",      "Zdbczt",    "Zd360bcjlkz",      "Hjzm", "Hjzmld", "Hjzmys", "Css",
        "Cssdj", "Dqylqd"};
    words(p, 0xfe8, n1, 18);
    w(p, 0xf94) = 0;
}
extern "C" void profile_Jaguar2LzGetBaseInfo(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                             std::uint32_t) {
    void* p = c(0x25b2ac);
    if (!p)
        return;
    init(e, o, "Jaguar2LzBaseInfo");
    const char* const n[] = {"Update", "UpdateOnce", "Ldkg", "Zdbczt"};
    words(p, 0x1080, n, 4);
    w(p, 0x1080) = 0;
}
extern "C" void profile_SgmwFlGetFactorynfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b2b8);
    if (!p)
        p = c(0x25b350);
    if (!p)
        return;
    init(e, o, "SgmwFl_FacVerInfo");
    field("Update", w(p, 0xf80));
    field("UpdateOnce", w(p, 0xf84));
    auto* q = reinterpret_cast<const char*>(b(p) + 0xf88);
    vBytes(j(), "szCanVer", 0x32, q, slen(q));
    w(p, 0xf80) = 0;
}
extern "C" void profile_ShuduTsGetCarInfo3(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                           std::uint32_t) {
    void* p = c(0x25b3c4);
    if (!p)
        return;
    init(e, o, "Shudu8686TsCarInfo3");
    field("Update", b(p)[0xf2c]);
    field("UpdateOnce", b(p)[0xf2d]);
    vInts(j(), "Cgqzt", reinterpret_cast<int*>(b(p) + 0xf30), 10);
    b(p)[0xf2c] = 0;
}
extern "C" void profile_ShuduTsGetCarInfo4(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b3c4);
    if (!p)
        return;
    init(e, o, "Shudu8686TsCarInfo4");
    field("Update", b(p)[0xf58]);
    field("UpdateOnce", b(p)[0xf59]);
    vInts(j(), "Pres", reinterpret_cast<int*>(b(p) + 0xf5c), 6);
    vInts(j(), "Temp", reinterpret_cast<int*>(b(p) + 0xf74), 6);
    b(p)[0xf58] = 0;
}
extern "C" void profile_ShuduTsGetCarInfo5(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b3c4);
    if (!p)
        return;
    init(e, o, "Shudu8686TsCarInfo5");
    field("Update", b(p)[0xf8c]);
    field("UpdateOnce", b(p)[0xf8d]);
    const char* const n[] = {"Tycgqztjc", "Clzt", "Tycgqcwzt", "Tyjcmkazltdywz"};
    for (unsigned i = 0; i < 4; ++i)
        vInts(j(), n[i], reinterpret_cast<int*>(b(p) + 0xf90 + i * 0x18), 6);
    b(p)[0xf8c] = 0;
}
extern "C" void profile_ShuduTsGetCarInfo6(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                           std::uint32_t) {
    void* p = c(0x25b3c4);
    if (!p)
        return;
    init(e, o, "Shudu8686TsCarInfo6");
    field("Update", b(p)[0xff0]);
    field("UpdateOnce", b(p)[0xff1]);
    vInts(j(), "Cgqwd", reinterpret_cast<int*>(b(p) + 0xff4), 7);
    b(p)[0xff0] = 0;
}
extern "C" void profile_ShuduTsGetCarInfo7(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = c(0x25b3c4);
    if (!p)
        return;
    init(e, o, "Shudu8686TsCarInfo7");
    field("Update", b(p)[0x1010]);
    field("UpdateOnce", b(p)[0x1011]);
    field("Znpsxt", b(p)[0x1012]);
    vInts(j(), "Znpsdcf", reinterpret_cast<int*>(b(p) + 0x1014), 10);
    b(p)[0x1010] = 0;
}
extern "C" std::uint32_t profile_SendCanMsg(void* env, std::uint32_t, std::uint32_t array,
                                            std::uint32_t size) {
    auto table = *reinterpret_cast<std::uintptr_t*>(env);
    auto get = *reinterpret_cast<std::uintptr_t*>(table + 0x2e0);
    auto* data =
        reinterpret_cast<std::uint8_t* (*)(void*, std::uint32_t, void*)>(get)(env, array, nullptr);
    if (!data)
        return 0;
    std::memcpy(sendBuffer, data, size);
    auto release = *reinterpret_cast<std::uintptr_t*>(table + 0x300);
    reinterpret_cast<void (*)(void*, std::uint32_t, std::uint8_t*, int)>(release)(env, array, data,
                                                                                  0);
    vSend(sendBuffer, static_cast<int>(size));
    if (void* p = vCanInfo(vCan))
        vPrint(p, 1, sendBuffer, static_cast<int>(size));
    return 0;
}
extern "C" void profile_GetVwCarInfo1(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                      std::uint32_t) {
    if (vCanType(vCan) != 1) {
        vLog(6, "[lgb]CanNative", "jni, GetVwCarInfo1 pCan = NULL");
        return;
    }
    void* p = vCanInfo(vCan);
    if (!vInit(j(), e, o, "VWCarInfo1"))
        return;
    const char* const n[] = {"Update", "UpdateOnce", "fgAQD",     "fgQSY",
                             "fgSS",   "fgWarnBat",  "fgWarnOil", "fgDriving"};
    for (unsigned i = 0; i < 8; ++i)
        field(n[i], b(p)[0xf18 + i]);
    b(p)[0xf18] = 0;
}
extern "C" void profile_GetVwCarInfo2(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                      std::uint32_t) {
    if (vCanType(vCan) != 1) {
        vLog(6, "[lgb]CanNative", "jni, GetVwCarInfo2 pCan = NULL");
        return;
    }
    void* p = vCanInfo(vCan);
    if (!vInit(j(), e, o, "VWCarInfo2"))
        return;
    field("Update", b(p)[0xf20]);
    field("UpdateOnce", b(p)[0xf21]);
    field("Rpm", h(p, 0xf22));
    field("CurSpeed", h(p, 0xf24));
    field("Voltage", h(p, 0xf26));
    field("OutTemp", static_cast<std::uint32_t>(static_cast<std::int32_t>(
                         *reinterpret_cast<std::int16_t*>(b(p) + 0xf28))));
    field("Range", w(p, 0xf2c));
    field("RemainOil", h(p, 0xf30));
    b(p)[0xf20] = 0;
}
extern "C" std::uint32_t profile_internal_c8014(std::uint32_t name, std::uint32_t) {
    std::uint32_t object[2];
    vUiCtor(object);
    unsigned value =
        vUiGet(object, reinterpret_cast<const char*>(static_cast<std::uintptr_t>(name)));
    vUiDtor(object);
    return value;
}
