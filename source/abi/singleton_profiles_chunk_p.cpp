#include "can59/abi/SingletonProfilesChunkP.hpp"
#include "can59/abi/JniGetters.hpp"
#include <cstddef>
#include <cstdint>
static_assert(sizeof(void*) == 4);
extern "C" void pTrumpMode(void*) __asm__("_ZN12CCanTrumpchi10ModeSwitchEv");
extern "C" std::uint32_t pTrumpHas(void*) __asm__("_ZN12CCanTrumpchi12IsHaveSetOptEv");
extern "C" std::uint32_t pB70Phone(void*) __asm__("_ZN10CCanB70_1413IsPhoneActiveEv");
extern "C" void pNissanAvm(void*) __asm__("_ZN13CCanNissanXfy6AvmCmdEv");
extern "C" void* pCanInfo(void*) __asm__("_ZN10CCanHanler10GetCanInfoEv");
extern "C" void pGotoAc(void*) __asm__("_ZN4CCan6GotoACEv");
extern "C" void pHondaTime(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                           std::uint8_t) __asm__("_ZN15CCanHondaOldSys8TimeCtrlEhhhh");
extern "C" void pSwStudy(void*, int, int) __asm__("_ZN4CCan10SwStudyCmdEii");
extern "C" std::uint8_t chunkP_Can[] __asm__("Can");
#define P_METHOD4(ID, SYM)                                                                         \
    extern "C" void ID(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t) __asm__(SYM)
P_METHOD4(pBmwCar, "_ZN13CCanBmwWithCD6CarSetEhhhh");
P_METHOD4(pBmwDvr, "_ZN13CCanBmwWithCD9DvrIrSendEhhhh");
P_METHOD4(pBenz, "_ZN10CCanBenzWc6CarSetEhhhh");
P_METHOD4(pCcH6, "_ZN10CCanCcH6Wc6CarSetEhhhh");
P_METHOD4(pFiat, "_ZN13CCanFiatAllWc5PcSetEhhhh");
P_METHOD4(pHyundai, "_ZN13CCanHyundaiWc6CarSetEhhhh");
P_METHOD4(pKr, "_ZN12CCanKrSeries6XnySetEhhhh");
P_METHOD4(pLexus, "_ZN15CCanLexusH_ZMYT10SwStudyCmdEhhhh");
P_METHOD4(pLand, "_ZN17CCanLandRoverZmyt7TimeSetEhhhh");
P_METHOD4(pMzd, "_ZN9CCanMzdWc6CarSetEhhhh");
P_METHOD4(pRw, "_ZN9CCanRW55011Roewe550SetEhhhh");
P_METHOD4(pRoewe, "_ZN9CCanRoewe6CarSetEhhhh");
P_METHOD4(pSaic, "_ZN13CCanSaicAllWc6CarSetEhhhh");
P_METHOD4(pTata, "_ZN10CCanTaTaWc6CarSetEhhhh");
P_METHOD4(pWei, "_ZN13CCanWeiChaiWc6CarSetEhhhh");
#undef P_METHOD4
extern "C" void pRenaultPc(void*, int, int, int, int) __asm__("_ZN13CCanRenaultWc5PcSetEiiii");
extern "C" void pRenaultCar(void*, int, int, int, int) __asm__("_ZN13CCanRenaultWc6CarSetEiiii");
extern "C" void pNeza(void*, int, int, std::uint8_t,
                      std::uint8_t) __asm__("_ZN10CCanNeZaFl6CarSetEiihh");
extern "C" void pChrysler(void*, std::uint8_t, int, int,
                          std::uint8_t) __asm__("_ZN14CCanChryslerWc8TouchCmdEhiih");
namespace {
std::uint8_t* b(void* p) {
    return static_cast<std::uint8_t*>(p);
}
void* cache(std::uint32_t slot) {
    return can59::abi::nativeCache(slot);
}
void call4(void* p, void (*fn)(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t),
           std::uint32_t a, std::uint32_t c, std::uint32_t d, std::uint32_t e) {
    if (p)
        fn(p, std::uint8_t(a), std::uint8_t(c), std::uint8_t(d), std::uint8_t(e));
}
} // namespace
extern "C" std::uint32_t profile_TsGetPhone(std::uint32_t, std::uint32_t) {
    auto* p = cache(0x25aeb4);
    return p ? b(p)[0xf18] : 0;
}
extern "C" std::uint32_t profile_TsGetVoice(std::uint32_t, std::uint32_t) {
    auto* p = cache(0x25aeb4);
    return p ? b(p)[0xf19] : 0;
}
extern "C" void profile_GqcqCamModeSW(std::uint32_t, std::uint32_t) {
    if (auto* p = cache(0x25aebc))
        pTrumpMode(p);
}
extern "C" std::uint32_t profile_GqcqIsHaveSetOpt(std::uint32_t, std::uint32_t) {
    auto* p = cache(0x25aebc);
    return p ? pTrumpHas(p) : 0;
}
extern "C" std::uint32_t profile_B70IsPhoneActive(std::uint32_t, std::uint32_t) {
    auto* p = cache(0x25aed0);
    return p ? pB70Phone(p) : 0;
}
extern "C" void profile_NissanXfyAvmCmd(std::uint32_t, std::uint32_t) {
    if (auto* p = cache(0x25b158))
        pNissanAvm(p);
}
extern "C" void profile_GotoAcWin(std::uint32_t, std::uint32_t) {
    if (void* p = pCanInfo(chunkP_Can))
        pGotoAc(p);
}
extern "C" void profile_HondaOldTimeCtrl(std::uint32_t, std::uint32_t, std::uint32_t a,
                                         std::uint32_t c) {
    if (auto* p = cache(0x25ae9c))
        pHondaTime(p, std::uint8_t(a), std::uint8_t(c), 0, 0);
}
extern "C" void profile_ChrOthACCtrl(std::uint32_t, std::uint32_t, std::uint32_t a,
                                     std::uint32_t c) {
    auto* p = cache(0x25aee0);
    if (!p)
        return;
    auto vt = *reinterpret_cast<std::uintptr_t*>(p);
    auto fn = *reinterpret_cast<std::uintptr_t*>(vt + 0x54);
    reinterpret_cast<void (*)(void*, std::uint8_t, std::uint8_t)>(fn)(p, std::uint8_t(a),
                                                                      std::uint8_t(c));
}
extern "C" void profile_RenaultWcPcSet(std::uint32_t, std::uint32_t, std::uint32_t a,
                                       std::uint32_t c, std::uint32_t d, std::uint32_t e) {
    if (auto* p = cache(0x25b194))
        pRenaultPc(p, int(a), int(c), int(d), int(e));
}
extern "C" void profile_RenaultWcCarSet(std::uint32_t, std::uint32_t, std::uint32_t a,
                                        std::uint32_t c, std::uint32_t d, std::uint32_t e) {
    if (auto* p = cache(0x25b194))
        pRenaultCar(p, int(a), int(c), int(d), int(e));
}
extern "C" void profile_CanSwStudyCmd(std::uint32_t, std::uint32_t, std::uint32_t a,
                                      std::uint32_t c) {
    if (void* p = pCanInfo(chunkP_Can))
        pSwStudy(p, int(a), int(c));
}
#define P_CARSET(A, G, F)                                                                          \
    extern "C" void singletonChunkP_##A(std::uint32_t, std::uint32_t, std::uint32_t a,             \
                                        std::uint32_t c, std::uint32_t d, std::uint32_t e) {       \
        call4(G, F, a, c, d, e);                                                                   \
    }
P_CARSET(102344, cache(0x25b040), pHyundai)
P_CARSET(102bf4, cache(0x25afd8), pKr)
P_CARSET(103a14, cache(0x25b184), pFiat)
P_CARSET(107610, cache(0x25b1b0), pLexus)
P_CARSET(107790, cache(0x25b1b8), pTata)
P_CARSET(10946c, cache(0x25b1e0), pLand)
P_CARSET(109688, cache(0x25b1e4), pBenz)
P_CARSET(1096c8, cache(0x25b1e8), pWei)
P_CARSET(10bf94, cache(0x25b238), pSaic)
P_CARSET(d6c84, cache(0x25aec0), pRw)
P_CARSET(d6cac, cache(0x25aec4), pRoewe)
P_CARSET(eafbc, cache(0x25b004), pBmwCar)
P_CARSET(eafe4, cache(0x25b004), pBmwDvr)
P_CARSET(f5584, cache(0x25b064), pMzd)
P_CARSET(f6b38, cache(0x25b07c), pCcH6)
#undef P_CARSET
extern "C" void profile_NeZaFlCarSet(std::uint32_t, std::uint32_t, std::uint32_t a, std::uint32_t c,
                                     std::uint32_t d, std::uint32_t e) {
    if (auto* p = cache(0x25b24c))
        pNeza(p, int(a), int(c), std::uint8_t(d), std::uint8_t(e));
}
extern "C" std::uint32_t profile_IsGotoSync(std::uint32_t, std::uint32_t) {
    void* p = cache(0x25aeb8);
    if (!p)
        p = cache(0x25b024);
    if (!p)
        p = cache(0x25b33c);
    return p ? *reinterpret_cast<std::uint32_t*>(b(p) + 0x1668) : 0;
}
extern "C" void profile_ChryslerWcTouchCmd(std::uint32_t, std::uint32_t, std::uint32_t a,
                                           std::uint32_t c, std::uint32_t d, std::uint32_t e) {
    if (auto* p = cache(0x25b05c))
        pChrysler(p, std::uint8_t(a), int(c), int(d), std::uint8_t(e));
}
