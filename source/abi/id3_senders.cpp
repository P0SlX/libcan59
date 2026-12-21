// ID3 senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/Id3Senders.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" unsigned __aeabi_uidiv(unsigned, unsigned);

[[maybe_unused]] static void id3Callback(void* self, void* buffer) {
    uintptr_t target;
    std::memcpy(&target, static_cast<uint8_t*>(self) + 0xb44, 4);
    reinterpret_cast<void (*)(void*)>(target)(buffer);
}
template <unsigned Offset, unsigned Size, class T> static uint64_t senderPart(const T& value) {
    static_assert(Offset + Size <= sizeof(T));
    uint64_t out = 0;
    std::memcpy(&out, reinterpret_cast<const uint8_t*>(&value) + Offset, Size);
    return out;
}
template <unsigned Offset, unsigned Size, class T, class V>
static void senderStore(T& value, V part) {
    static_assert(Offset + Size <= sizeof(T));
    const uint64_t bits = static_cast<uint64_t>(part);
    std::memcpy(reinterpret_cast<uint8_t*>(&value) + Offset, &bits, Size);
}
template <unsigned High, unsigned Low, class H, class L>
static uint64_t senderConcat(H high, L low) {
    static_assert(High + Low <= 8);
    return ((uint64_t(high) & ((uint64_t(1) << (High * 8)) - 1)) << (Low * 8)) |
           (uint64_t(low) & ((uint64_t(1) << (Low * 8)) - 1));
}
template <unsigned Size, class T> static uint64_t senderSub(T value, unsigned offset) {
    uint64_t bits = 0;
    std::memcpy(&bits, &value, sizeof(T));
    return (bits >> (offset * 8)) & ((uint64_t(1) << (Size * 8)) - 1);
}
using SenderDataFn = unsigned (*)(void*, unsigned, void*, unsigned);
[[maybe_unused]] static SenderDataFn senderSendFunction(void* self) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x2c), 4);
    return reinterpret_cast<SenderDataFn>(target);
}
[[maybe_unused]] static unsigned senderIndirect(SenderDataFn function, void* self, unsigned command,
                                                void* data, unsigned length) {
    return function(self, command, data, length);
}
using SenderCommand2Fn = void (*)(void*, unsigned, unsigned char, unsigned char);
[[maybe_unused]] static SenderCommand2Fn senderCommand2Function(void* self) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x34), 4);
    return reinterpret_cast<SenderCommand2Fn>(target);
}
[[maybe_unused]] static void senderCommand2(void* self, unsigned command, unsigned char a,
                                            unsigned char b) {
    senderCommand2Function(self)(self, command, a, b);
}
[[maybe_unused]] static void senderCommand1(void* self, unsigned command, unsigned char a) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x30), 4);
    reinterpret_cast<void (*)(void*, unsigned, unsigned char)>(target)(self, command, a);
}
[[maybe_unused]] static void senderCommand3(void* self, unsigned command, unsigned char a,
                                            unsigned char b, unsigned char c) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x38), 4);
    reinterpret_cast<void (*)(void*, unsigned, unsigned char, unsigned char, unsigned char)>(
        target)(self, command, a, b, c);
}
[[maybe_unused]] static void senderCommand4(void* self, unsigned command, unsigned char a,
                                            unsigned char b, unsigned char c, unsigned char d) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x3c), 4);
    reinterpret_cast<void (*)(void*, unsigned, unsigned char, unsigned char, unsigned char,
                              unsigned char)>(target)(self, command, a, b, c, d);
}
[[maybe_unused]] static void senderVirtualQuery4(void* self, unsigned char a, unsigned char b,
                                                 unsigned char c, unsigned char d) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x58), 4);
    reinterpret_cast<void (*)(void*, unsigned char, unsigned char, unsigned char, unsigned char)>(
        target)(self, a, b, c, d);
}
[[maybe_unused]] static unsigned senderTransmit(void* self, unsigned command, void* data,
                                                unsigned length) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x2c), 4);
    return reinterpret_cast<unsigned (*)(void*, unsigned, void*, unsigned)>(target)(self, command,
                                                                                    data, length);
}
[[maybe_unused]] static unsigned senderConnect(void* self) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x18), 4);
    return reinterpret_cast<unsigned (*)(void*)>(target)(self);
}

extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_ucslen(unsigned short const*) __asm__("_Z6ucslenPKt");
extern "C" void dependency_ucsncpy(unsigned short*, unsigned short const*,
                                   unsigned int) __asm__("_Z7ucsncpyPtPKtj");
extern "C" void dependency_ucsncpyh(char*, unsigned short const*,
                                    unsigned int) __asm__("_Z8ucsncpyhPcPKtj");
extern "C" unsigned int dependency_UnicodeToUtf8(char*, char*,
                                                 unsigned char) __asm__("_Z13UnicodeToUtf8PcS_h");
extern "C" unsigned int dependency_Can_GetBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" unsigned int
dependency_CCanGolfBase_SendID3(void*, unsigned char,
                                unsigned short const*) __asm__("_ZN12CCanGolfBase7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanToyota_SendID3(void*, unsigned char,
                              unsigned short const*) __asm__("_ZN10CCanToyota7SendID3EhPKt");
extern "C" void
dependency_CCanAccord_RadioCtrl(void*, unsigned char,
                                unsigned char) __asm__("_ZN10CCanAccord9RadioCtrlEhh");
extern "C" unsigned int
dependency_CCanChrOthRZ_SendID3(void*, unsigned char,
                                unsigned short const*) __asm__("_ZN12CCanChrOthRZ7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanSenova_SendID3(void*, unsigned char,
                              unsigned short const*) __asm__("_ZN10CCanSenova7SendID3EhPKt");
extern "C" unsigned int dependency_CCanSLOutLander_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN15CCanSLOutLander7SendID3EhPKt");
extern "C" unsigned int dependency_CCanCheryAiRuize_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN16CCanCheryAiRuize7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanPSARzc_SendID3(void*, unsigned char,
                              unsigned short const*) __asm__("_ZN10CCanPSARzc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanQorosBnr_SendID3(void*, unsigned char,
                                unsigned short const*) __asm__("_ZN12CCanQorosBnr7SendID3EhPKt");
extern "C" unsigned int dependency_CCanRenaulKoleos_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN16CCanRenaulKoleos7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanGolfWc_SendID3(void*, unsigned char,
                              unsigned short const*) __asm__("_ZN10CCanGolfWc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanToyotaWc_SendID3(void*, unsigned char,
                                unsigned short const*) __asm__("_ZN12CCanToyotaWc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanPsaWc_SendID3(void*, unsigned short const*) __asm__("_ZN9CCanPsaWc7SendID3EPKt");
extern "C" unsigned int
dependency_CCanNissanWc_SendID3(void*, unsigned char,
                                unsigned short const*) __asm__("_ZN12CCanNissanWc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanHondaWc_SendID3(void*, unsigned char,
                               unsigned short const*) __asm__("_ZN11CCanHondaWc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanFordWc_SendID3(void*, unsigned char,
                              unsigned short const*) __asm__("_ZN10CCanFordWc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanBenzWc_SendID3(void*, unsigned char,
                              unsigned short const*) __asm__("_ZN10CCanBenzWc7SendID3EhPKt");
extern "C" unsigned int dependency_CCanHondaOldSysWc_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN17CCanHondaOldSysWc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanCcH6Wc_SendID3(void*, unsigned char,
                              unsigned short const*) __asm__("_ZN10CCanCcH6Wc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanCheryWc_SendID3(void*, unsigned char,
                               unsigned short const*) __asm__("_ZN11CCanCheryWc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanBaoJunWc_SendID3(void*, unsigned char,
                                unsigned short const*) __asm__("_ZN12CCanBaoJunWc7SendID3EhPKt");
extern "C" unsigned int dependency_CCanFordMondeo2013Wc_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN20CCanFordMondeo2013Wc7SendID3EhPKt");
extern "C" unsigned int dependency_CCanBaicHsS6Wc_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN14CCanBaicHsS6Wc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanNissanRzc_SendID3(void*, unsigned char,
                                 unsigned short const*) __asm__("_ZN13CCanNissanRzc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanRenaultWc_SendID3(void*, unsigned char,
                                 unsigned short const*) __asm__("_ZN13CCanRenaultWc7SendID3EhPKt");
extern "C" unsigned int dependency_CCanRenaulKoleosXfy_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN19CCanRenaulKoleosXfy7SendID3EhPKt");
extern "C" unsigned int dependency_CCanChanACos1Wc_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN15CCanChanACos1Wc7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanFiatAllWc_SendID3(void*, unsigned char,
                                 unsigned short const*) __asm__("_ZN13CCanFiatAllWc7SendID3EhPKt");
extern "C" void
dependency_CCanAccord_Bnr_RadioCtrl(void*, unsigned char,
                                    unsigned char) __asm__("_ZN14CCanAccord_Bnr9RadioCtrlEhh");
extern "C" unsigned int
dependency_CCanSubuarXp_SendID3(void*, unsigned char,
                                unsigned short const*) __asm__("_ZN12CCanSubuarXp7SendID3EhPKt");
extern "C" unsigned int dependency_CCanHondaDARzc_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN14CCanHondaDARzc7SendID3EhPKt");
extern "C" unsigned int dependency_CCanMitSubishiOutLanderWc_SendID3(
    void*, unsigned char,
    unsigned short const*) __asm__("_ZN25CCanMitSubishiOutLanderWc7SendID3EhPKt");
extern "C" unsigned int dependency_CCanRenaulKoleosBaogu_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN21CCanRenaulKoleosBaogu7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanSubuarRzc_SendID3(void*, unsigned char,
                                 unsigned short const*) __asm__("_ZN13CCanSubuarRzc7SendID3EhPKt");
extern "C" unsigned int dependency_CCanChryslerCnbt_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN16CCanChryslerCnbt7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanFordRp3Xp_SendID3(void*, unsigned char,
                                 unsigned short const*) __asm__("_ZN13CCanFordRp3Xp7SendID3EhPKt");
extern "C" unsigned int dependency_CCanSubaruForesterXbs_SendID3(
    void*, unsigned char, unsigned short const*) __asm__("_ZN21CCanSubaruForesterXbs7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanToyotaTs_SendID3(void*, unsigned char,
                                unsigned short const*) __asm__("_ZN12CCanToyotaTs7SendID3EhPKt");
extern "C" unsigned int
dependency_CCanBaoTengWc_SendID3(void*, unsigned char,
                                 unsigned short const*) __asm__("_ZN13CCanBaoTengWc7SendID3EhPKt");
// 0x11d718 CCanGolfBase::SendID3
extern "C" unsigned int
id3_senders_CCanGolfBase_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                 [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 152);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 82);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint8_t*>(stackStorage + 153);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 84);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint8_t*>(stackStorage + 152);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 82);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint8_t*>(stackStorage + 153);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 84);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint8_t*>(stackStorage + 154);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 86);
    [[maybe_unused]] auto& v90010 = *reinterpret_cast<uint8_t*>(stackStorage + 155);
    [[maybe_unused]] auto& v90011 = *reinterpret_cast<uint8_t*>(stackStorage + 88);
    [[maybe_unused]] auto& v90012 = *reinterpret_cast<uint8_t*>(stackStorage + 156);
    [[maybe_unused]] auto& v90013 = *reinterpret_cast<uint8_t*>(stackStorage + 90);
    [[maybe_unused]] auto& v90014 = *reinterpret_cast<uint8_t*>(stackStorage + 157);
    [[maybe_unused]] auto& v90015 = *reinterpret_cast<uint8_t*>(stackStorage + 92);
    [[maybe_unused]] auto& v90016 = *reinterpret_cast<uint8_t*>(stackStorage + 158);
    [[maybe_unused]] auto& v90017 = *reinterpret_cast<uint8_t*>(stackStorage + 94);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 84);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 86);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 88);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 90);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 92);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 94);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 96);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<uint8_t*>(stackStorage + 153);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<uint8_t*>(stackStorage + 154);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<uint8_t*>(stackStorage + 155);
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v20 = *reinterpret_cast<uint8_t*>(stackStorage + 156);
    [[maybe_unused]] auto& v21 = *reinterpret_cast<uint8_t*>(stackStorage + 157);
    [[maybe_unused]] auto& v22 = *reinterpret_cast<uint8_t*>(stackStorage + 158);
    [[maybe_unused]] auto& v23 = *reinterpret_cast<uint8_t*>(stackStorage + 159);
    [[maybe_unused]] auto& v24 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[80]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 80);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 152);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 87);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 81);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 82);

    v1 = (&__stack_chk_guard);
    v24 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x50);
    std::memset(&v5, 0, 0x46);
    std::memset(&v6, 0, 0x46);
    std::memset(v4, 0, 0x50);
    std::memset(&v5, 0, 0x46);
    std::memset(&v6, 0, 0x46);
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                goto label_11d89c;
            v5 = 0x10;
            dependency_ucsncpyh(&v8, param2, 10);
            senderTransmit(self, 0x72, (void*)(&v5), 0x14);
            std::memset(v4, 0, 0x50);
            std::memset(&v5, 0, 0x46);
            std::memset(&v6, 0, 0x46);
            dependency_CCan_GetMediaInfo(self);
            v5 = 0x10;
            if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1])) {
                std::sprintf(&v6, "%02d:%02d:%02d", (uint32_t)((uint8_t*)self)[0x7c8],
                             (uint32_t)((uint8_t*)self)[0x7c9], (uint32_t)((uint8_t*)self)[0x7ca]);
                v9 = v6;
                v90005 = (uint8_t)v90004;
                v10 = v17;
                v90007 = (uint8_t)v90006;
                v11 = v18;
                v90009 = (uint8_t)v90008;
                v12 = v19;
                v90011 = (uint8_t)v90010;
                v13 = v20;
                v90013 = (uint8_t)v90012;
                v14 = v21;
                v90015 = (uint8_t)v90014;
                v15 = v22;
                v90017 = (uint8_t)v90016;
                v16 = v23;
            }
            v2 = 0x73;
            v3 = senderSendFunction(self);
        } else {
            v5 = 0x10;
            dependency_ucsncpyh(&v8, param2, 10);
            v2 = 0x71;
            v3 = senderSendFunction(self);
        }
    } else {
        v5 = 0x10;
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef])) {
            std::sprintf(&v6, "%03d", (uint32_t)((uint16_t*)self)[0x3e0]);
            v9 = v6;
            v90001 = (uint8_t)v90000;
            v10 = v17;
            v90003 = (uint8_t)v90002;
            v11 = v18;
        }
        dependency_ucsncpyh(&v7, param2, 10);
        v2 = 0x70;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(&v5), 0x14);
label_11d89c:
    if (v24 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x11d8bc CCanGolfBase::SendID3Info
extern "C" unsigned int id3_senders_CCanGolfBase_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[488]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[28]>(stackStorage + 432);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 460);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = 0;
    if (((int32_t*)self)[0x2d1]) {
        if (((dependency_CCan_GetCanSubType(self) == 4) ||
             (dependency_CCan_GetCanSubType(self) == 9)) ||
            (dependency_CCan_GetCanSubType(self) == 10)) {
            v2 = dependency_Can_GetUIMode();
            if (((uint32_t*)self)[0x5fc] != v2) {
                v3 = 0;
                ((char*)self)[0x17e8] = 0;
                ((char*)self)[0x17e9] = 0;
                ((uint32_t*)self)[0x5fc] = v2;
                if (3 <= v2 - 2) {
                    do {
                        v5[v3] = 0x20;
                        v3 += 1;
                    } while (v3 != 0x19);
                    senderTransmit(self, 0x70, (void*)(v5), 0x14);
                    dependency_Sleep(0x14);
                    senderTransmit(self, 0x71, (void*)(v5), 0x14);
                    dependency_Sleep(0x14);
                    senderTransmit(self, 0x72, (void*)(v5), 0x14);
                    dependency_Sleep(0x14);
                    senderTransmit(self, 0x73, (void*)(v5), 0x14);
                    dependency_Sleep(0x14);
                }
            }
            if (v2 - 2 <= 2) {
                dependency_CCan_GetMediaInfo(self);
                v2 = dependency_Z12GetTickCountv();
                if (((int32_t*)self)[0x5fb] + 300U <= v2) {
                    ((uint32_t*)self)[0x5fb] = v2;
                    std::memset(v4, 0, 0x28);
                    std::memset(v6, 0, 0x186);
                    std::memset(v6, 0, 0x186);
                    id3Callback(self, v6);
                    if (((std::memcmp((void*)((uintptr_t)self + 0x1662), v6, 0x186)) ||
                         (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0xbf5])) ||
                        ((((char*)self)[0x7c8] != ((char*)self)[0x17f5] ||
                          ((((char*)self)[0x7c9] != ((char*)self)[0x17f4] ||
                            (((char*)self)[0x7ca] != ((char*)self)[0x17f6])))))) {
                        std::memcpy((void*)((uintptr_t)self + 0x1662), v6, 0x186);
                        ((char*)self)[0x17e9] = 0;
                        ((char*)self)[0x17e8] = 0;
                        ((unsigned short*)self)[0xbf5] = ((unsigned short*)self)[0x3e0];
                        ((char*)self)[0x17f5] = ((char*)self)[0x7c8];
                        ((char*)self)[0x17f4] = ((char*)self)[0x7c9];
                        ((char*)self)[0x17f6] = ((char*)self)[0x7ca];
                    }
                    if (!((char*)self)[0x17e9]) {
                        dependency_CCanGolfBase_SendID3(self, 0, v6);
                        dependency_CCanGolfBase_SendID3(self, 1, v7);
                        dependency_CCanGolfBase_SendID3(self, 2, v8);
                        v2 = 1;
                        ((char*)self)[0x17e9] = 1;
                        ((char*)self)[0x17e8] = ((char*)self)[0x17e8] + '\x01';
                        goto label_11da6e;
                    }
                }
            }
        }
        v2 = 0;
    }
label_11da6e:
    if (v9 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x11fb14 CCanToyota::SendID3
extern "C" unsigned int
id3_senders_CCanToyota_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                               [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[70]>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    v3 = 0x10;
    v6 = param1;
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x32 <= v2)
            v2 = 0x32;
        std::memcpy(v5, param2, v2);
    }
    senderTransmit(self, 200, (void*)(&v3), v2 + 7);
    if (v7 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x11fb9c CCanToyota::SendID3Info
extern "C" unsigned int id3_senders_CCanToyota_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x534] != v1) {
        ((uint32_t*)self)[0x534] = v1;
        ((char*)self)[0x14d4] = 0;
        ((char*)self)[0x14d5] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x4d1] + 300U)
        return 0;
    ((uint32_t*)self)[0x4d1] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1348), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0xa6b])) {
        std::memcpy((void*)((uintptr_t)self + 0x1348), v4, 0x186);
        ((char*)self)[0x14d5] = 0;
        ((char*)self)[0x14d4] = 0;
        ((unsigned short*)self)[0xa6b] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x14d5])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x14d4] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanToyota_SendID3(self, 5, v6);
            ((char*)self)[0x14d5] = ((char*)self)[0x14d5] + '\x01';
            goto label_11fc86;
        }
        param1 = 3;
        param2 = v4;
    } else {
        param1 = 4;
        param2 = v5;
    }
    dependency_CCanToyota_SendID3(self, param1, param2);
label_11fc86:
    ((char*)self)[0x14d4] = ((char*)self)[0x14d4] + '\x01';
    return 1;
}
// 0x12064c CCanHondaOldSys::SendID3
extern "C" unsigned int
id3_senders_CCanHondaOldSys_SendID3([[maybe_unused]] void* self,
                                    [[maybe_unused]] unsigned char param1,
                                    [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[72]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[39]>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 40);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x28);
    v3 = param1;
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x20 <= v2)
            v2 = 0x20;
        std::memcpy(v4, param2, v2);
    }
    senderTransmit(self, 0xcb, (void*)(&v3), v2 + 1);
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x122534 CCanHondaDA::SendID3Info
extern "C" unsigned int id3_senders_CCanHondaDA_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint16_t* param1;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[19]>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (*(uint32_t*)((uintptr_t)self + 0x12e0) != v1) {
        ((char*)self)[0x12eb] = 0;
        ((char*)self)[0x12ea] = 0;
        *(uint32_t*)((uintptr_t)self + 0x12e0) = v1;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x4b9] + 300U)
        return 0;
    ((uint32_t*)self)[0x4b9] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x12ec), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x974])) {
        std::memcpy((void*)((uintptr_t)self + 0x12ec), v4, 0x186);
        ((char*)self)[0x12ea] = 0;
        ((char*)self)[0x12eb] = 0;
        ((unsigned short*)self)[0x974] = ((unsigned short*)self)[0x3e0];
    }
    if (4 <= ((uint8_t*)self)[0x12ea])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x12eb] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            v3[0] = 4;
            dependency_ucsncpy(v5, v7, 0xf);
            ((char*)self)[0x12ea] = ((char*)self)[0x12ea] + '\x01';
            goto label_122648;
        }
        param1 = v4;
        v3[0] = 2;
    } else {
        param1 = v6;
        v3[0] = 3;
    }
    dependency_ucsncpy(v5, param1, 0xf);
label_122648:
    ((char*)self)[0x12eb] = ((char*)self)[0x12eb] + '\x01';
    senderTransmit(self, 0xcb, (void*)(v3), 0x22);
    return 1;
}
// 0x12611a CCanAccord::SendID3Info
extern "C" unsigned int id3_senders_CCanAccord_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[456]{};
    uint16_t* param1;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint16_t(*)[19]>(stackStorage + 2);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 1);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x4fb] != v1) {
        if (((uint32_t*)self)[0x4fb] == 0xc) {
            if (((int32_t*)self)[0x40d] != 1) {
                if (((int32_t*)self)[0x40d] != 2)
                    goto label_12615c;
                v3 = 0x34;
            } else {
                v3 = 0x31;
            }
            dependency_CCanAccord_RadioCtrl(self, v3, 2);
        }
    label_12615c:
        ((uint32_t*)self)[0x4fb] = v1;
        ((char*)self)[0x13f7] = 0;
        ((char*)self)[0x13f6] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x4fc] + 300U)
        return 0;
    ((uint32_t*)self)[0x4fc] = v2;
    std::memset(&v4, 0, 0x28);
    std::memset(v5, 0, 0x186);
    std::memset(v5, 0, 0x186);
    id3Callback(self, v5);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1264), v5, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x9fa])) {
        std::memcpy((void*)((uintptr_t)self + 0x1264), v5, 0x186);
        ((char*)self)[0x13f6] = 0;
        ((char*)self)[0x13f7] = 0;
        ((unsigned short*)self)[0x9fa] = ((unsigned short*)self)[0x3e0];
    }
    if (4 <= ((uint8_t*)self)[0x13f6])
        return 0;
    v9 = 2;
    v3 = ((uint8_t*)self)[0x13f7] & 3;
    if (v3 != 2) {
        if (v3 == 3) {
            v4 = 5;
            if (v1 != 3) {
                if (v1 == 4) {
                    v7[0] = 0x53;
                    v7[1] = 0x44;
                    v7[2] = 0;
                    goto label_126286;
                }
                v7[0] = 0x44;
                v7[1] = 0x49;
                v7[2] = 0x53;
                v7[3] = 0x43;
                v7[4] = 0;
            } else {
                v7[0] = 0x55;
                v7[1] = 0x53;
                v7[2] = 0x42;
            label_126286:
                v7[3] = 0;
            }
            ((char*)self)[0x13f6] = ((uint8_t*)self)[0x13f6] + 1;
            goto label_1262b4;
        }
        param1 = v5;
        if (v3 != 1)
            v4 = 2;
        else {
            param1 = v6;
            v4 = 3;
        }
    } else {
        v4 = 4;
        param1 = v8;
    }
    dependency_ucsncpy(v7, param1, 0xf);
label_1262b4:
    ((char*)self)[0x13f7] = ((char*)self)[0x13f7] + '\x01';
    senderTransmit(self, 0xcb, (void*)(&v4), 0x22);
    return 1;
}
// 0x1368e8 CCanChrOthRZ::SendID3
extern "C" unsigned int
id3_senders_CCanChrOthRZ_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                 [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[184]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 76);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 152);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 72);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[75]>(stackStorage + 77);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 73);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 74);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 75);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    std::memset(&v4, 0, 0x50);
    std::memset(v5, 0, 0x46);
    std::memset(v5, 0, 0x46);
    std::memset(&v4, 0, 0x50);
    v2 = dependency_ucslen(param2);
    v4 = 7;
    v7 = 0x49;
    v8 = 0x44;
    v9 = 0x33;
    v2 <<= 1;
    v3 = 0;
    v10 = param1;
    if (v2) {
        if (0x3b <= v2)
            v2 = 0x3b;
        std::memcpy(v5, param2, v2);
        v3 = dependency_UnicodeToUtf8(v6, v5, 0);
    }
    senderTransmit(self, 0x90, (void*)(&v4), v3 + 5);
    if (v11 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x13698c CCanChrOthRZ::SendID3Info
extern "C" unsigned int id3_senders_CCanChrOthRZ_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[456]{};
    uint8_t param1;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[260]>(stackStorage + 40);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v2 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x5471] != v2) {
        ((char*)self)[0x151c8] = 0;
        ((char*)self)[0x151c9] = 0;
        ((uint32_t*)self)[0x5471] = v2;
    }
    if (3 <= v2 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x540e] + 300U)
        return 0;
    ((uint32_t*)self)[0x540e] = v2;
    std::memset(v4, 0, 0x28);
    std::memset(v5, 0, 0x186);
    std::memset(v5, 0, 0x186);
    id3Callback(self, v5);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1503c), v5, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0xa8e5])) {
        std::memcpy((void*)((uintptr_t)self + 0x1503c), v5, 0x186);
        ((char*)self)[0x151c9] = 0;
        ((char*)self)[0x151c8] = 0;
        ((unsigned short*)self)[0xa8e5] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x151c9])
        return 0;
    v3 = (uint8_t)((uint8_t)((char*)self)[0x151c8] % 3u);
    if (v3 != '\x01') {
        if (v3 == '\x02') {
            dependency_CCanChrOthRZ_SendID3(self, 1, v6);
            ((char*)self)[0x151c9] = ((char*)self)[0x151c9] + '\x01';
            goto label_136a86;
        }
        param1 = 2;
        v1 = reinterpret_cast<char*>(stackStorage + 456 + -416);
    } else {
        param1 = 4;
        v1 = reinterpret_cast<char*>(stackStorage + 456 + -286);
    }
    dependency_CCanChrOthRZ_SendID3(self, param1, (uint16_t*)v1);
label_136a86:
    ((char*)self)[0x151c8] = ((char*)self)[0x151c8] + '\x01';
    return 1;
}
// 0x13b964 CCanSenova::SendID3
extern "C" unsigned int
id3_senders_CCanSenova_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                               [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 152);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 82);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint8_t*>(stackStorage + 153);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 84);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 154);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[80]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[2]>(stackStorage + 80);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 152);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[65]>(stackStorage + 87);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 82);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 84);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 86);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 153);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    std::memset(v2, 0, 0x50);
    std::memset(v3, 0, 0x46);
    std::memset(&v4, 0, 0x46);
    std::memset(v2, 0, 0x50);
    std::memset(v3, 0, 0x46);
    std::memset(&v4, 0, 0x46);
    if (!param1) {
        v3[0] = 1;
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef])) {
            std::sprintf(&v4, "%03d", (uint32_t)((uint16_t*)self)[0x3e0]);
            v6 = v4;
            v90001 = (uint8_t)v90000;
            v7 = v9;
            v90003 = (uint8_t)v90002;
            v8 = v10;
        }
        dependency_ucsncpyh(v5, param2, 10);
        senderTransmit(self, 0x70, (void*)(v3), 0x14);
    }
    if (v11 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x13ba28 CCanSenova::SendID3Info
extern "C" unsigned int id3_senders_CCanSenova_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[488]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[28]>(stackStorage + 432);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[196]>(stackStorage + 40);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 460);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = 0;
    if (((int32_t*)self)[0x2d1]) {
        v2 = dependency_Can_GetUIMode();
        if (*(uint32_t*)((uintptr_t)self + 0x1140) != v2) {
            v3 = 0;
            ((char*)self)[0x1138] = 0;
            ((char*)self)[0x1139] = 0;
            *(uint32_t*)((uintptr_t)self + 0x1140) = v2;
            if (3 <= v2 - 2) {
                do {
                    v5[v3] = 0x20;
                    v3 += 1;
                } while (v3 != 0x19);
                senderTransmit(self, 0x70, (void*)(v5), 0x14);
            }
        }
        if (v2 - 2 <= 2) {
            dependency_CCan_GetMediaInfo(self);
            v2 = dependency_Z12GetTickCountv();
            if (((int32_t*)self)[0x44f] + 300U <= v2) {
                ((uint32_t*)self)[0x44f] = v2;
                std::memset(v4, 0, 0x28);
                std::memset(v6, 0, 0x186);
                std::memset(v6, 0, 0x186);
                id3Callback(self, v6);
                if ((((std::memcmp((void*)((uintptr_t)self + 0xfb2), v6, 0x186)) ||
                      (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x89d])) ||
                     (((char*)self)[0x7c8] != ((char*)self)[0x1145])) ||
                    ((((char*)self)[0x7c9] != ((char*)self)[0x1144] ||
                      (((char*)self)[0x7ca] != ((char*)self)[0x1146])))) {
                    std::memcpy((void*)((uintptr_t)self + 0xfb2), v6, 0x186);
                    ((char*)self)[0x1139] = 0;
                    ((char*)self)[0x1138] = 0;
                    ((unsigned short*)self)[0x89d] = ((unsigned short*)self)[0x3e0];
                    ((char*)self)[0x1145] = ((char*)self)[0x7c8];
                    ((char*)self)[0x1144] = ((char*)self)[0x7c9];
                    ((char*)self)[0x1146] = ((char*)self)[0x7ca];
                }
                if (!((char*)self)[0x1139]) {
                    dependency_CCanSenova_SendID3(self, 0, v6);
                    v2 = 1;
                    ((char*)self)[0x1139] = 1;
                    ((char*)self)[0x1138] = ((char*)self)[0x1138] + '\x01';
                    goto label_13bb64;
                }
            }
        }
        v2 = 0;
    }
label_13bb64:
    if (v7 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1400a8 CCanSLOutLander::SendID3
extern "C" unsigned int
id3_senders_CCanSLOutLander_SendID3([[maybe_unused]] void* self,
                                    [[maybe_unused]] unsigned char param1,
                                    [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[256]{};
    uint32_t param2_00;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[112]>(stackStorage + 112);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[110]>(stackStorage + 2);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 224);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(&v2, 0, 0x6e);
    std::memset(v3, 0, 0x6e);
    std::memset(&v2, 0, 0x6e);
    std::memset(v3, 0, 0x6e);
    v2 = 0x11;
    v5 = param1;
    param2_00 = dependency_ucslen(param2) << 1;
    if (param2_00) {
        if (0x32 <= param2_00)
            param2_00 = 0x32;
        __android_log_print(3, "[lgb]CanNative", "sizeLen = %d", param2_00);
        dependency_ucsncpyh(v3, param2, param2_00);
        std::memcpy(v4, v3, param2_00);
    }
    senderTransmit(self, 200, (void*)(&v2), param2_00 + 7);
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x140150 CCanSLOutLander::SendID3Info
extern "C" unsigned int id3_senders_CCanSLOutLander_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (*(uint32_t*)((uintptr_t)self + 0x10e0) != v1) {
        ((char*)self)[0x10e4] = 0;
        ((char*)self)[0x10e5] = 0;
        *(uint32_t*)((uintptr_t)self + 0x10e0) = v1;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3d5] + 300U)
        return 0;
    ((uint32_t*)self)[0x3d5] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf58), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x873])) {
        std::memcpy((void*)((uintptr_t)self + 0xf58), v4, 0x186);
        ((char*)self)[0x10e5] = 0;
        ((char*)self)[0x10e4] = 0;
        ((unsigned short*)self)[0x873] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x10e5])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x10e4] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanSLOutLander_SendID3(self, 5, v6);
            ((char*)self)[0x10e5] = ((char*)self)[0x10e5] + '\x01';
            goto label_140254;
        }
        param1 = 3;
        param2 = v4;
    } else {
        param1 = 4;
        param2 = v5;
    }
    dependency_CCanSLOutLander_SendID3(self, param1, param2);
label_140254:
    ((char*)self)[0x10e4] = ((char*)self)[0x10e4] + '\x01';
    return 1;
}
// 0x141488 CCanCheryAiRuize::SendID3
extern "C" unsigned int
id3_senders_CCanCheryAiRuize_SendID3([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1,
                                     [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[68]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 68);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[79]>(stackStorage + 69);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 148);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(&v5, 0, 0x4e);
    std::memset(v4, 0, 0x44);
    std::memset(&v5, 0, 0x4e);
    std::memset(v4, 0, 0x44);
    if (dependency_CCan_GetCanSubType(self) != 7) {
        std::memcpy(v4, param2, 0x32);
        dependency_UnicodeToUtf8(v6, v4, 0);
        v5 = 0x12;
    } else {
        dependency_ucsncpyh(v6, param2, 0x10);
        v5 = 0x11;
    }
    if (param1) {
        if (param1 != 1)
            goto label_141518;
        v2 = 0x71;
        v3 = senderSendFunction(self);
    } else {
        v2 = 0x70;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(&v5), 0x33);
label_141518:
    if (v7 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x141530 CCanCheryAiRuize::SendID3Info
extern "C" unsigned int id3_senders_CCanCheryAiRuize_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[131]>(stackStorage + 170);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x4cf] != v1) {
        ((char*)self)[0x1340] = 0;
        ((char*)self)[0x1341] = 0;
        ((uint32_t*)self)[0x4cf] = v1;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x4d1] + 300U)
        return 0;
    ((uint32_t*)self)[0x4d1] = v1;
    std::memset(v4, 0, 0x28);
    std::memset(v5, 0, 0x186);
    std::memset(v5, 0, 0x186);
    id3Callback(self, v5);
    if ((std::memcmp((void*)((uintptr_t)self + 0x11b4), v5, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x9a1])) {
        std::memcpy((void*)((uintptr_t)self + 0x11b4), v5, 0x186);
        ((char*)self)[0x1341] = 0;
        ((char*)self)[0x1340] = 0;
        ((unsigned short*)self)[0x9a1] = ((unsigned short*)self)[0x3e0];
    }
    v3 = ((uint8_t*)self)[0x1341];
    if (3 <= v3)
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1340] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            ((char*)self)[0x1341] = v3 + 1;
            goto label_141610;
        }
        v3 = 0;
        param2 = v5;
    } else {
        param2 = v6;
        v3 = 1;
    }
    dependency_CCanCheryAiRuize_SendID3(self, v3, param2);
label_141610:
    *(char*)((uintptr_t)self + 0x1340) = *(char*)((uintptr_t)self + 0x1340) + '\x01';
    return 1;
}
// 0x1637c4 CCanPSARzc::SendID3
extern "C" unsigned int
id3_senders_CCanPSARzc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                               [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[71]>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(&v3, 0, 0x46);
    v3 = param1;
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x1f <= v2)
            v2 = 0x1f;
        std::memcpy(v4, param2, v2);
        dependency_UnicodeToUtf8(v5, v4, 0);
    }
    senderTransmit(self, 0xc3, (void*)(&v3), 0x3c);
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x16384c CCanPSARzc::SendID3Info
extern "C" unsigned int id3_senders_CCanPSARzc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[196]>(stackStorage + 40);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v2 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x7b1] != v2) {
        ((uint32_t*)self)[0x7b1] = v2;
        ((char*)self)[0x1ec8] = 0;
        ((char*)self)[0x1ec9] = 0;
    }
    if (3 <= v2 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x74e] + 300U)
        return 0;
    ((uint32_t*)self)[0x74e] = v2;
    std::memset(v4, 0, 0x28);
    std::memset(v5, 0, 0x186);
    std::memset(v5, 0, 0x186);
    id3Callback(self, v5);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1d3c), v5, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0xf65])) {
        std::memcpy((void*)((uintptr_t)self + 0x1d3c), v5, 0x186);
        ((char*)self)[0x1ec9] = 0;
        ((char*)self)[0x1ec8] = 0;
        ((unsigned short*)self)[0xf65] = ((unsigned short*)self)[0x3e0];
    }
    v1 = ((uint8_t*)self)[0x1ec9];
    if (3 <= v1)
        return 0;
    v3 = (uint8_t)((uint8_t)((char*)self)[0x1ec8] % 3u);
    if (v3) {
        if (v3 == '\x02')
            ((char*)self)[0x1ec9] = v1 + 1;
    } else {
        dependency_CCanPSARzc_SendID3(self, 3, v5);
    }
    ((char*)self)[0x1ec8] = ((char*)self)[0x1ec8] + '\x01';
    return 1;
}
// 0x167ccc CCanQorosBnr::SendID3
extern "C" unsigned int
id3_senders_CCanQorosBnr_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                 [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[72]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[39]>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 40);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x28);
    v3 = param1;
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x1f <= v2)
            v2 = 0x1f;
        std::memcpy(v4, param2, v2);
    }
    senderTransmit(self, 0xcb, (void*)(&v3), v2 + 1);
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x167d30 CCanQorosBnr::SendID3Info
extern "C" unsigned int id3_senders_CCanQorosBnr_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (*(uint32_t*)((uintptr_t)self + 0x11a0) != v1) {
        ((char*)self)[0x11a4] = 0;
        ((char*)self)[0x11a5] = 0;
        *(uint32_t*)((uintptr_t)self + 0x11a0) = v1;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x405] + 300U)
        return 0;
    ((uint32_t*)self)[0x405] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1018), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x8d3])) {
        std::memcpy((void*)((uintptr_t)self + 0x1018), v4, 0x186);
        ((char*)self)[0x11a5] = 0;
        ((char*)self)[0x11a4] = 0;
        ((unsigned short*)self)[0x8d3] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x11a5])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x11a4] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanQorosBnr_SendID3(self, 4, v6);
            ((char*)self)[0x11a5] = ((char*)self)[0x11a5] + '\x01';
            goto label_167e30;
        }
        param1 = 2;
        param2 = v4;
    } else {
        param1 = 3;
        param2 = v5;
    }
    dependency_CCanQorosBnr_SendID3(self, param1, param2);
label_167e30:
    ((char*)self)[0x11a4] = ((char*)self)[0x11a4] + '\x01';
    return 1;
}
// 0x168860 CCanRenaulKoleos::SendID3
extern "C" unsigned int
id3_senders_CCanRenaulKoleos_SendID3([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1,
                                     [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[112]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[39]>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 80);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x28);
    std::memset(v4, 0, 0x28);
    std::memset(&v3, 0, 0x28);
    std::memset(v4, 0, 0x28);
    dependency_ucsncpyh(v4, param2, 0xf);
    v3 = param1;
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x20 <= v2)
            v2 = 0x20;
        std::memcpy(v5, v4, v2);
    }
    senderTransmit(self, 0xcb, (void*)(&v3), 0x21);
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1688e8 CCanRenaulKoleos::SendID3Info
extern "C" unsigned int id3_senders_CCanRenaulKoleos_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x465] != v1) {
        ((uint32_t*)self)[0x465] = v1;
        ((char*)self)[0x1198] = 0;
        ((char*)self)[0x1199] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x402] + 300U)
        return 0;
    ((uint32_t*)self)[0x402] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x100c), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x8cd])) {
        std::memcpy((void*)((uintptr_t)self + 0x100c), v4, 0x186);
        ((char*)self)[0x1199] = 0;
        ((char*)self)[0x1198] = 0;
        ((unsigned short*)self)[0x8cd] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x1199])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1198] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanRenaulKoleos_SendID3(self, 4, v6);
            ((char*)self)[0x1199] = ((char*)self)[0x1199] + '\x01';
            goto label_1689d2;
        }
        param1 = 2;
        param2 = v4;
    } else {
        param1 = 3;
        param2 = v5;
    }
    dependency_CCanRenaulKoleos_SendID3(self, param1, param2);
label_1689d2:
    ((char*)self)[0x1198] = ((char*)self)[0x1198] + '\x01';
    return 1;
}
// 0x16e890 CCanGolfWc::SendID3
extern "C" unsigned int
id3_senders_CCanGolfWc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                               [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[80]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 80);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[72]>(stackStorage + 152);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[71]>(stackStorage + 81);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 224);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x50);
    std::memset(&v5, 0, 0x46);
    std::memset(v6, 0, 0x46);
    std::memset(v4, 0, 0x50);
    std::memset(&v5, 0, 0x46);
    std::memset(v6, 0, 0x46);
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                goto label_16e94e;
            std::memcpy(v6, param2, 0x20);
            dependency_UnicodeToUtf8(v7, v6, 0);
            v2 = 0x92;
            v3 = senderSendFunction(self);
        } else {
            std::memcpy(v6, param2, 0x20);
            dependency_UnicodeToUtf8(v7, v6, 0);
            v2 = 0x93;
            v3 = senderSendFunction(self);
        }
    } else {
        std::memcpy(v6, param2, 0x20);
        dependency_UnicodeToUtf8(v7, v6, 0);
        v2 = 0x94;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(&v5), 0x19);
label_16e94e:
    if (v8 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x16e964 CCanGolfWc::SendID3Info
extern "C" unsigned int id3_senders_CCanGolfWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[496]{};
    uint8_t param1;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 460);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[28]>(stackStorage + 432);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[260]>(stackStorage + 40);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    v2 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v3 = 0;
    if (!((int32_t*)self)[0x2d1])
        goto label_16eadc;
    v3 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x591] != v3) {
        v5 = 0;
        ((char*)self)[0x163c] = 0;
        ((char*)self)[0x163d] = 0;
        ((uint32_t*)self)[0x591] = v3;
        if (3 <= v3 - 2) {
            do {
                v7[v5] = 0x20;
                v5 += 1;
            } while (v5 != 0x19);
            senderTransmit(self, 0x92, (void*)(v7), 0x19);
            dependency_Sleep(0x14);
            senderTransmit(self, 0x93, (void*)(v7), 0x19);
            dependency_Sleep(0x14);
            senderTransmit(self, 0x94, (void*)(v7), 0x19);
            dependency_Sleep(0x14);
        }
    }
    if (v3 - 2 <= 2) {
        dependency_CCan_GetMediaInfo(self);
        v3 = dependency_Z12GetTickCountv();
        if (*(uint32_t*)((uintptr_t)self + 0x1640) + 300 <= v3) {
            *(uint32_t*)((uintptr_t)self + 0x1640) = v3;
            std::memset(v6, 0, 0x28);
            std::memset(v8, 0, 0x186);
            std::memset(v8, 0, 0x186);
            id3Callback(self, v8);
            if ((std::memcmp((void*)((uintptr_t)self + 0x14b6), v8, 0x186)) ||
                (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0xb1f])) {
                std::memcpy((void*)((uintptr_t)self + 0x14b6), v8, 0x186);
                ((char*)self)[0x163d] = 0;
                ((char*)self)[0x163c] = 0;
                ((unsigned short*)self)[0xb1f] = ((unsigned short*)self)[0x3e0];
            }
            if (((uint8_t*)self)[0x163d] <= 2) {
                v4 = (uint8_t)((uint8_t)((char*)self)[0x163c] % 3u);
                if (v4 != '\x01') {
                    if (v4 != '\x02') {
                        param1 = 0;
                        v1 = reinterpret_cast<char*>(stackStorage + 496 + -456);
                        goto label_16eab0;
                    }
                    dependency_CCanGolfWc_SendID3(self, 2, v9);
                    ((char*)self)[0x163d] = ((char*)self)[0x163d] + '\x01';
                } else {
                    v1 = reinterpret_cast<char*>(stackStorage + 496 + -326);
                    param1 = 1;
                label_16eab0:
                    dependency_CCanGolfWc_SendID3(self, param1, (uint16_t*)v1);
                }
                v3 = 1;
                ((char*)self)[0x163c] = ((char*)self)[0x163c] + '\x01';
                goto label_16eadc;
            }
        }
    }
    v3 = 0;
label_16eadc:
    if (v10 == *v2)
        return v3;
    __stack_chk_fail();
}
// 0x170c38 CCanToyotaWc::SendID3
extern "C" unsigned int
id3_senders_CCanToyotaWc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                 [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[96]{};
    [[maybe_unused]] unsigned int v1;
    SenderDataFn v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[40]>(stackStorage + 0);

    std::memset(v3, 0, 0x50);
    std::memset(v3, 0, 0x50);
    dependency_ucsncpy(v3, param2, 0x10);
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                return 0;
            v1 = 0x94;
            v2 = senderSendFunction(self);
        } else {
            v1 = 0x93;
            v2 = senderSendFunction(self);
        }
    } else {
        v1 = 0x92;
        v2 = senderSendFunction(self);
    }
    senderIndirect(v2, self, v1, (void*)(v3), 0x20);
    return 0;
}
// 0x170c92 CCanToyotaWc::SendID3Info
extern "C" unsigned int id3_senders_CCanToyotaWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x4c3] != v1) {
        ((uint32_t*)self)[0x4c3] = v1;
        ((char*)self)[0x1310] = 0;
        ((char*)self)[0x1311] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x4c5] + 300U)
        return 0;
    ((uint32_t*)self)[0x4c5] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1186), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x989])) {
        std::memcpy((void*)((uintptr_t)self + 0x1186), v4, 0x186);
        ((char*)self)[0x1311] = 0;
        ((char*)self)[0x1310] = 0;
        ((unsigned short*)self)[0x989] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x1311])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1310] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanToyotaWc_SendID3(self, 2, v6);
            ((char*)self)[0x1311] = ((char*)self)[0x1311] + '\x01';
            goto label_170d78;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanToyotaWc_SendID3(self, param1, param2);
label_170d78:
    ((char*)self)[0x1310] = ((char*)self)[0x1310] + '\x01';
    return 1;
}
// 0x175730 CCanPsaWc::SendID3
extern "C" unsigned int
id3_senders_CCanPsaWc_SendID3([[maybe_unused]] void* self,
                              [[maybe_unused]] unsigned short const* param1) {
    alignas(8) uint8_t stackStorage[168]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v3, 0, 0x46);
    v2 = dependency_ucslen(param1) << 1;
    if (v2) {
        if (0x1f <= v2)
            v2 = 0x1f;
        std::memcpy(v4, param1, v2);
        dependency_UnicodeToUtf8(v3, v4, 0);
    }
    senderTransmit(self, 0xe4, (void*)(v3), 0x20);
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1757b0 CCanPsaWc::SendID3Info
extern "C" unsigned int id3_senders_CCanPsaWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[196]>(stackStorage + 40);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v2 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x4f2] != v2) {
        ((uint32_t*)self)[0x4f2] = v2;
        ((char*)self)[0x13cc] = 0;
        ((char*)self)[0x13cd] = 0;
    }
    if (3 <= v2 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x48d] + 300U)
        return 0;
    ((uint32_t*)self)[0x48d] = v2;
    std::memset(v4, 0, 0x28);
    std::memset(v5, 0, 0x186);
    std::memset(v5, 0, 0x186);
    id3Callback(self, v5);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1240), v5, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x9e7])) {
        std::memcpy((void*)((uintptr_t)self + 0x1240), v5, 0x186);
        ((char*)self)[0x13cd] = 0;
        ((char*)self)[0x13cc] = 0;
        ((unsigned short*)self)[0x9e7] = ((unsigned short*)self)[0x3e0];
    }
    v1 = ((uint8_t*)self)[0x13cd];
    if (3 <= v1)
        return 0;
    v3 = (uint8_t)((uint8_t)((char*)self)[0x13cc] % 3u);
    if (v3) {
        if (v3 == '\x02')
            ((char*)self)[0x13cd] = v1 + 1;
    } else {
        dependency_CCanPsaWc_SendID3(self, v5);
    }
    ((char*)self)[0x13cc] = ((char*)self)[0x13cc] + '\x01';
    return 1;
}
// 0x177760 CCanNissanWc::SendID3
extern "C" unsigned int
id3_senders_CCanNissanWc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                 [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[152]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    SenderDataFn v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[80]>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[40]>(stackStorage + 80);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 120);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    std::memset(v6, 0, 0x50);
    std::memset(v7, 0, 0x28);
    std::memset(v6, 0, 0x50);
    dependency_ucsncpyh(v7, param2, 0x10);
    v3 = dependency_ucslen(param2) << 1;
    if (v3) {
        if (0x1e <= v3)
            v3 = 0x1e;
        std::memcpy(v6, v7, v3);
    }
    if (param1) {
        if ((param1 == 1) || (param1 != 2))
            goto label_1777da;
        v2 = 0xd4;
        v5 = senderSendFunction(self);
        v4 = 0x20;
    } else {
        v2 = 0xd3;
        v5 = senderSendFunction(self);
        v4 = 0x10;
    }
    senderIndirect(v5, self, v2, (void*)(v6), v4);
label_1777da:
    if (v8 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1777f0 CCanNissanWc::SendID3Info
extern "C" unsigned int id3_senders_CCanNissanWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[130]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x457] != v1) {
        ((char*)self)[0x1160] = 0;
        ((char*)self)[0x1161] = 0;
        ((uint32_t*)self)[0x457] = v1;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3f4] + 300U)
        return 0;
    ((uint32_t*)self)[0x3f4] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xfd4), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x8b1])) {
        std::memcpy((void*)((uintptr_t)self + 0xfd4), v4, 0x186);
        ((char*)self)[0x1161] = 0;
        ((char*)self)[0x1160] = 0;
        ((unsigned short*)self)[0x8b1] = ((unsigned short*)self)[0x3e0];
    }
    if (((char*)self)[0x1161])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1160] % 3u);
    if (v2) {
        if (v2 == '\x02') {
            dependency_CCanNissanWc_SendID3(self, 2, v5);
            ((char*)self)[0x1161] = ((char*)self)[0x1161] + '\x01';
        }
    } else {
        dependency_CCanNissanWc_SendID3(self, 0, v4);
    }
    *(char*)((uintptr_t)self + 0x1160) = *(char*)((uintptr_t)self + 0x1160) + '\x01';
    return 1;
}
// 0x17d098 CCanHondaWc::SendID3
extern "C" unsigned int
id3_senders_CCanHondaWc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[80]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[72]>(stackStorage + 80);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[72]>(stackStorage + 152);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 224);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x50);
    std::memset(v5, 0, 0x46);
    std::memset(v6, 0, 0x46);
    std::memset(v4, 0, 0x50);
    std::memset(v5, 0, 0x46);
    std::memset(v6, 0, 0x46);
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                goto label_17d184;
            dependency_ucsncpyh(v5, param2, 0x10);
            v2 = 0xe2;
            v3 = senderSendFunction(self);
        } else {
            if ((dependency_CCan_GetCanSubType(self) != 3) &&
                (dependency_CCan_GetCanSubType(self) != 4))
                dependency_ucsncpyh(v5, param2, 0x10);
            else {
                std::memcpy(v6, param2, 0x20);
                dependency_UnicodeToUtf8(v5, v6, 0);
            }
            v2 = 0xe3;
            v3 = senderSendFunction(self);
        }
    } else {
        if (((dependency_CCan_GetCanSubType(self) != 3) &&
             (dependency_CCan_GetCanSubType(self) != 4)) &&
            (dependency_CCan_GetCanSubType(self) != 7)) {
            if (dependency_CCan_GetCanSubType(self) != 9)
                goto label_17d184;
            dependency_ucsncpyh(v5, param2, 0x10);
        } else {
            std::memcpy(v6, param2, 0x20);
            dependency_UnicodeToUtf8(v5, v6, 0);
        }
        v2 = 0xe4;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v5), 0x20);
label_17d184:
    if (v7 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x17d1b4 CCanHondaWc::SendID3Info
extern "C" unsigned int id3_senders_CCanHondaWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[488]{};
    uint8_t param1;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 460);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[28]>(stackStorage + 432);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[260]>(stackStorage + 40);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    v2 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v3 = 0;
    if (!((int32_t*)self)[0x2d1])
        goto label_17d320;
    v3 = dependency_Can_GetUIMode();
    if (*(uint32_t*)((uintptr_t)self + 0x1440) != v3) {
        v5 = 0;
        ((char*)self)[0x1444] = 0;
        ((char*)self)[0x1445] = 0;
        *(uint32_t*)((uintptr_t)self + 0x1440) = v3;
        if (3 <= v3 - 2) {
            do {
                v7[v5] = 0x20;
                v5 += 1;
            } while (v5 != 0x19);
            senderTransmit(self, 0xe4, (void*)(v7), 0x20);
            dependency_Sleep(0x14);
            senderTransmit(self, 0xe3, (void*)(v7), 0x20);
            dependency_Sleep(0x14);
            senderTransmit(self, 0xe2, (void*)(v7), 0x20);
            dependency_Sleep(0x14);
            senderTransmit(self, 0xe5, (void*)(v7), 0x20);
            dependency_Sleep(0x14);
        }
    }
    if (v3 - 2 <= 2) {
        dependency_CCan_GetMediaInfo(self);
        v3 = dependency_Z12GetTickCountv();
        if (((int32_t*)self)[0x512] + 300U <= v3) {
            ((uint32_t*)self)[0x512] = v3;
            std::memset(v6, 0, 0x28);
            std::memset(v8, 0, 0x186);
            std::memset(v8, 0, 0x186);
            id3Callback(self, v8);
            if ((std::memcmp((void*)((uintptr_t)self + 0x12ba), v8, 0x186)) ||
                (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0xa23])) {
                std::memcpy((void*)((uintptr_t)self + 0x12ba), v8, 0x186);
                ((char*)self)[0x1445] = 0;
                ((char*)self)[0x1444] = 0;
                ((unsigned short*)self)[0xa23] = ((unsigned short*)self)[0x3e0];
            }
            if (((uint8_t*)self)[0x1445] <= 2) {
                v4 = (uint8_t)((uint8_t)((char*)self)[0x1444] % 3u);
                if (v4 != '\x01') {
                    if (v4 != '\x02') {
                        param1 = 0;
                        v1 = reinterpret_cast<char*>(stackStorage + 488 + -448);
                        goto label_17d2fc;
                    }
                    dependency_CCanHondaWc_SendID3(self, 2, v9);
                    ((char*)self)[0x1445] = ((char*)self)[0x1445] + '\x01';
                } else {
                    v1 = reinterpret_cast<char*>(stackStorage + 488 + -318);
                    param1 = 1;
                label_17d2fc:
                    dependency_CCanHondaWc_SendID3(self, param1, (uint16_t*)v1);
                }
                v3 = 1;
                ((char*)self)[0x1444] = ((char*)self)[0x1444] + '\x01';
                goto label_17d320;
            }
        }
    }
    v3 = 0;
label_17d320:
    if (v10 == *v2)
        return v3;
    __stack_chk_fail();
}
// 0x17eaf8 CCanFordWc::SendID3
extern "C" unsigned int
id3_senders_CCanFordWc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                               [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    dependency_ucsncpyh(v4, param2, 0x10);
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                goto label_17eb56;
            v2 = 0x96;
            v3 = senderSendFunction(self);
        } else {
            v2 = 0x93;
            v3 = senderSendFunction(self);
        }
    } else {
        v2 = 0x92;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_17eb56:
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x17eb6c CCanFordWc::SendID3Info
extern "C" unsigned int id3_senders_CCanFordWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x6b6] != v1) {
        ((uint32_t*)self)[0x6b6] = v1;
        ((char*)self)[0x1adc] = 0;
        ((char*)self)[0x1add] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < *(uint32_t*)((uintptr_t)self + 0x1ae0) + 300)
        return 0;
    *(uint32_t*)((uintptr_t)self + 0x1ae0) = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1950), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0xd6f])) {
        std::memcpy((void*)((uintptr_t)self + 0x1950), v4, 0x186);
        ((char*)self)[0x1add] = 0;
        ((char*)self)[0x1adc] = 0;
        ((unsigned short*)self)[0xd6f] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x1add])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1adc] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanFordWc_SendID3(self, 2, v6);
            ((char*)self)[0x1add] = ((char*)self)[0x1add] + '\x01';
            goto label_17ec56;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanFordWc_SendID3(self, param1, param2);
label_17ec56:
    ((char*)self)[0x1adc] = ((char*)self)[0x1adc] + '\x01';
    return 1;
}
// 0x184994 CCanBenzWc::SendID3
extern "C" unsigned int
id3_senders_CCanBenzWc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                               [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v5, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v5, 0, 0x46);
    std::memcpy(v5, param2, 0x20);
    dependency_UnicodeToUtf8(v4, v5, 0);
    if (param1) {
        if ((param1 == 1) || (param1 != 2))
            goto label_184a06;
        v2 = 0xe3;
        v3 = senderSendFunction(self);
    } else {
        v2 = 0xe2;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_184a06:
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x184a1c CCanBenzWc::SendID3Info
extern "C" unsigned int id3_senders_CCanBenzWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x44e] != v1) {
        ((uint32_t*)self)[0x44e] = v1;
        ((char*)self)[0x113c] = 0;
        ((char*)self)[0x113d] = 0;
    }
    if (4 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < *(uint32_t*)((uintptr_t)self + 0x1140) + 300)
        return 0;
    *(uint32_t*)((uintptr_t)self + 0x1140) = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xfb2), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x89f])) {
        std::memcpy((void*)((uintptr_t)self + 0xfb2), v4, 0x186);
        ((char*)self)[0x113d] = 0;
        ((char*)self)[0x113c] = 0;
        ((unsigned short*)self)[0x89f] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x113d])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x113c] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanBenzWc_SendID3(self, 2, v6);
            ((char*)self)[0x113d] = ((char*)self)[0x113d] + '\x01';
            goto label_184b16;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanBenzWc_SendID3(self, param1, param2);
label_184b16:
    ((char*)self)[0x113c] = ((char*)self)[0x113c] + '\x01';
    return 1;
}
// 0x186e54 CCanHondaOldSysWc::SendID3
extern "C" unsigned int
id3_senders_CCanHondaOldSysWc_SendID3([[maybe_unused]] void* self,
                                      [[maybe_unused]] unsigned char param1,
                                      [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    dependency_ucsncpyh(v4, param2, 0x10);
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                goto label_186eb2;
            v2 = 0xe4;
            v3 = senderSendFunction(self);
        } else {
            v2 = 0xe3;
            v3 = senderSendFunction(self);
        }
    } else {
        v2 = 0xe2;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_186eb2:
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x186ec8 CCanHondaOldSysWc::SendID3Info
extern "C" unsigned int id3_senders_CCanHondaOldSysWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x433] != v1) {
        ((uint32_t*)self)[0x433] = v1;
        ((char*)self)[0x10d0] = 0;
        ((char*)self)[0x10d1] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x435] + 300U)
        return 0;
    ((uint32_t*)self)[0x435] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf44), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x869])) {
        std::memcpy((void*)((uintptr_t)self + 0xf44), v4, 0x186);
        ((char*)self)[0x10d1] = 0;
        ((char*)self)[0x10d0] = 0;
        ((unsigned short*)self)[0x869] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x10d1])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x10d0] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanHondaOldSysWc_SendID3(self, 2, v6);
            ((char*)self)[0x10d1] = ((char*)self)[0x10d1] + '\x01';
            goto label_186fae;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanHondaOldSysWc_SendID3(self, param1, param2);
label_186fae:
    ((char*)self)[0x10d0] = ((char*)self)[0x10d0] + '\x01';
    return 1;
}
// 0x187e60 CCanCcH6Wc::SendID3
extern "C" unsigned int
id3_senders_CCanCcH6Wc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                               [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v5, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v5, 0, 0x46);
    std::memcpy(v5, param2, 0x20);
    dependency_UnicodeToUtf8(v4, v5, 0);
    if (param1) {
        if ((param1 == 1) || (param1 != 2))
            goto label_187ed2;
        v2 = 0x94;
        v3 = senderSendFunction(self);
    } else {
        v2 = 0x92;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_187ed2:
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x187ee8 CCanCcH6Wc::SendID3Info
extern "C" unsigned int id3_senders_CCanCcH6Wc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[130]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x46e] != v1) {
        ((uint32_t*)self)[0x46e] = v1;
        ((char*)self)[0x11bc] = 0;
        ((char*)self)[0x11bd] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < *(uint32_t*)((uintptr_t)self + 0x11c0) + 300)
        return 0;
    *(uint32_t*)((uintptr_t)self + 0x11c0) = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1030), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x8df])) {
        std::memcpy((void*)((uintptr_t)self + 0x1030), v4, 0x186);
        ((char*)self)[0x11bd] = 0;
        ((char*)self)[0x11bc] = 0;
        ((unsigned short*)self)[0x8df] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x11bd])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x11bc] % 3u);
    if (v2) {
        if (v2 == '\x02') {
            dependency_CCanCcH6Wc_SendID3(self, 2, v5);
            ((char*)self)[0x11bd] = ((char*)self)[0x11bd] + '\x01';
        }
    } else {
        dependency_CCanCcH6Wc_SendID3(self, 0, v4);
    }
    ((char*)self)[0x11bc] = ((char*)self)[0x11bc] + '\x01';
    return 1;
}
// 0x18bee8 CCanCheryWc::SendID3
extern "C" unsigned int
id3_senders_CCanCheryWc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v5, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v5, 0, 0x46);
    std::memcpy(v5, param2, 0x20);
    dependency_UnicodeToUtf8(v4, v5, 0);
    if (param1) {
        if (param1 != 1)
            goto label_18bf56;
        v2 = 0x93;
        v3 = senderSendFunction(self);
    } else {
        v2 = 0x92;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_18bf56:
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x18bf6c CCanCheryWc::SendID3Info
extern "C" unsigned int id3_senders_CCanCheryWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[131]>(stackStorage + 170);

    if (((dependency_CCan_GetCanSubType(self) != 6) &&
         (dependency_CCan_GetCanSubType(self) != 7)) &&
        (dependency_CCan_GetCanSubType(self) != 8))
        return 0;
    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x46f] != v1) {
        ((char*)self)[0x11c0] = 0;
        ((char*)self)[0x11c1] = 0;
        ((uint32_t*)self)[0x46f] = v1;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x471] + 300U)
        return 0;
    ((uint32_t*)self)[0x471] = v1;
    std::memset(v4, 0, 0x28);
    std::memset(v5, 0, 0x186);
    std::memset(v5, 0, 0x186);
    id3Callback(self, v5);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1034), v5, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x8e1])) {
        std::memcpy((void*)((uintptr_t)self + 0x1034), v5, 0x186);
        ((char*)self)[0x11c1] = 0;
        ((char*)self)[0x11c0] = 0;
        ((unsigned short*)self)[0x8e1] = ((unsigned short*)self)[0x3e0];
    }
    v3 = ((uint8_t*)self)[0x11c1];
    if (3 <= v3)
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x11c0] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            ((char*)self)[0x11c1] = v3 + 1;
            goto label_18c062;
        }
        v3 = 0;
        param2 = v5;
    } else {
        param2 = v6;
        v3 = 1;
    }
    dependency_CCanCheryWc_SendID3(self, v3, param2);
label_18c062:
    *(char*)((uintptr_t)self + 0x11c0) = *(char*)((uintptr_t)self + 0x11c0) + '\x01';
    return 1;
}
// 0x18cd48 CCanBaoJunWc::SendID3
extern "C" unsigned int
id3_senders_CCanBaoJunWc_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                 [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v5, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v5, 0, 0x46);
    std::memcpy(v5, param2, 0x20);
    dependency_UnicodeToUtf8(v4, v5, 0);
    if (param1) {
        if ((param1 == 1) || (param1 != 2))
            goto label_18cdba;
        v2 = 0x94;
        v3 = senderSendFunction(self);
    } else {
        v2 = 0x92;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_18cdba:
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x18cdd0 CCanBaoJunWc::SendID3Info
extern "C" unsigned int id3_senders_CCanBaoJunWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x43e] != v1) {
        ((uint32_t*)self)[0x43e] = v1;
        ((char*)self)[0x10fc] = 0;
        ((char*)self)[0x10fd] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < *(uint32_t*)((uintptr_t)self + 0x1100) + 300)
        return 0;
    *(uint32_t*)((uintptr_t)self + 0x1100) = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf72), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x87f])) {
        std::memcpy((void*)((uintptr_t)self + 0xf72), v4, 0x186);
        ((char*)self)[0x10fd] = 0;
        ((char*)self)[0x10fc] = 0;
        ((unsigned short*)self)[0x87f] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x10fd])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x10fc] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanBaoJunWc_SendID3(self, 2, v6);
            ((char*)self)[0x10fd] = ((char*)self)[0x10fd] + '\x01';
            goto label_18ceca;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanBaoJunWc_SendID3(self, param1, param2);
label_18ceca:
    ((char*)self)[0x10fc] = ((char*)self)[0x10fc] + '\x01';
    return 1;
}
// 0x1907c0 CCanFordMondeo2013Wc::SendID3
extern "C" unsigned int
id3_senders_CCanFordMondeo2013Wc_SendID3([[maybe_unused]] void* self,
                                         [[maybe_unused]] unsigned char param1,
                                         [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    dependency_ucsncpyh(v4, param2, 0x10);
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                goto label_19081e;
            v2 = 0x94;
            v3 = senderSendFunction(self);
        } else {
            v2 = 0x93;
            v3 = senderSendFunction(self);
        }
    } else {
        v2 = 0x92;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_19081e:
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x190834 CCanFordMondeo2013Wc::SendID3Info
extern "C" unsigned int id3_senders_CCanFordMondeo2013Wc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x445] != v1) {
        ((uint32_t*)self)[0x445] = v1;
        ((char*)self)[0x1118] = 0;
        ((char*)self)[0x1119] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x447] + 300U)
        return 0;
    ((uint32_t*)self)[0x447] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf8c), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x88d])) {
        std::memcpy((void*)((uintptr_t)self + 0xf8c), v4, 0x186);
        ((char*)self)[0x1119] = 0;
        ((char*)self)[0x1118] = 0;
        ((unsigned short*)self)[0x88d] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x1119])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1118] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanFordMondeo2013Wc_SendID3(self, 2, v6);
            ((char*)self)[0x1119] = ((char*)self)[0x1119] + '\x01';
            goto label_19091a;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanFordMondeo2013Wc_SendID3(self, param1, param2);
label_19091a:
    ((char*)self)[0x1118] = ((char*)self)[0x1118] + '\x01';
    return 1;
}
// 0x191ea0 CCanBaicHsS6Wc::SendID3
extern "C" unsigned int
id3_senders_CCanBaicHsS6Wc_SendID3([[maybe_unused]] void* self,
                                   [[maybe_unused]] unsigned char param1,
                                   [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    dependency_ucsncpyh(v4, param2, 0x10);
    if (param1) {
        if ((param1 == 1) || (param1 != 2))
            goto label_191ef4;
        v2 = 0x94;
        v3 = senderSendFunction(self);
    } else {
        v2 = 0x92;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_191ef4:
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x191f0c CCanBaicHsS6Wc::SendID3Info
extern "C" unsigned int id3_senders_CCanBaicHsS6Wc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (*(uint32_t*)((uintptr_t)self + 0x11a0) != v1) {
        ((char*)self)[0x11a4] = 0;
        ((char*)self)[0x11a5] = 0;
        *(uint32_t*)((uintptr_t)self + 0x11a0) = v1;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x46a] + 300U)
        return 0;
    ((uint32_t*)self)[0x46a] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1018), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x8d3])) {
        std::memcpy((void*)((uintptr_t)self + 0x1018), v4, 0x186);
        ((char*)self)[0x11a5] = 0;
        ((char*)self)[0x11a4] = 0;
        ((unsigned short*)self)[0x8d3] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x11a5])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x11a4] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanBaicHsS6Wc_SendID3(self, 2, v6);
            ((char*)self)[0x11a5] = ((char*)self)[0x11a5] + '\x01';
            goto label_192006;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanBaicHsS6Wc_SendID3(self, param1, param2);
label_192006:
    ((char*)self)[0x11a4] = ((char*)self)[0x11a4] + '\x01';
    return 1;
}
// 0x193a5c CCanNissanRzc::SendID3
extern "C" unsigned int
id3_senders_CCanNissanRzc_SendID3([[maybe_unused]] void* self,
                                  [[maybe_unused]] unsigned char param1,
                                  [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[71]>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(&v4, 0, 0x46);
    std::memset(&v4, 0, 0x46);
    std::memcpy(v5, param2, 0x20);
    v4 = 0x11;
    if (param1) {
        if ((param1 == 1) || (param1 != 2))
            goto label_193ab8;
        v2 = 0x71;
        v3 = senderSendFunction(self);
    } else {
        v2 = 0x70;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(&v4), 0x20);
label_193ab8:
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x193ad0 CCanNissanRzc::SendID3Info
extern "C" unsigned int id3_senders_CCanNissanRzc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[130]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x48f] != v1) {
        ((char*)self)[0x1240] = 0;
        ((char*)self)[0x1241] = 0;
        ((uint32_t*)self)[0x48f] = v1;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x42c] + 300U)
        return 0;
    ((uint32_t*)self)[0x42c] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x10b4), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x921])) {
        std::memcpy((void*)((uintptr_t)self + 0x10b4), v4, 0x186);
        ((char*)self)[0x1241] = 0;
        ((char*)self)[0x1240] = 0;
        ((unsigned short*)self)[0x921] = ((unsigned short*)self)[0x3e0];
    }
    if (((char*)self)[0x1241])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1240] % 3u);
    if (v2) {
        if (v2 == '\x02') {
            dependency_CCanNissanRzc_SendID3(self, 2, v5);
            ((char*)self)[0x1241] = ((char*)self)[0x1241] + '\x01';
        }
    } else {
        dependency_CCanNissanRzc_SendID3(self, 0, v4);
    }
    *(char*)((uintptr_t)self + 0x1240) = *(char*)((uintptr_t)self + 0x1240) + '\x01';
    return 1;
}
// 0x19c5e0 CCanRenaultWc::SendID3
extern "C" unsigned int
id3_senders_CCanRenaultWc_SendID3([[maybe_unused]] void* self,
                                  [[maybe_unused]] unsigned char param1,
                                  [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v3 = *(&__stack_chk_guard);
    std::memset(v2, 0, 0x46);
    std::memset(v2, 0, 0x46);
    dependency_ucsncpyh(v2, param2, 0x10);
    if (!param1)
        senderTransmit(self, 0xe4, (void*)(v2), 0x20);
    if (v3 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x19c638 CCanRenaultWc::SendID3Info
extern "C" unsigned int id3_senders_CCanRenaultWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x496] != v1) {
        ((uint32_t*)self)[0x496] = v1;
        ((char*)self)[0x125c] = 0;
        ((char*)self)[0x125d] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < *(uint32_t*)((uintptr_t)self + 0x1260) + 300)
        return 0;
    *(uint32_t*)((uintptr_t)self + 0x1260) = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x10d0), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x92f])) {
        std::memcpy((void*)((uintptr_t)self + 0x10d0), v4, 0x186);
        ((char*)self)[0x125d] = 0;
        ((char*)self)[0x125c] = 0;
        ((unsigned short*)self)[0x92f] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x125d])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x125c] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanRenaultWc_SendID3(self, 2, v6);
            ((char*)self)[0x125d] = ((char*)self)[0x125d] + '\x01';
            goto label_19c722;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanRenaultWc_SendID3(self, param1, param2);
label_19c722:
    ((char*)self)[0x125c] = ((char*)self)[0x125c] + '\x01';
    return 1;
}
// 0x1a5cb0 CCanFordMondeoXfy::SendID3Info
extern "C" unsigned int id3_senders_CCanFordMondeoXfy_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[496]{};
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 392);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint16_t(*)[130]>(stackStorage + 0);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 394);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 260);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 393);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 401);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<int32_t*>(stackStorage + 464);
    [[maybe_unused]] uint16_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] int32_t* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint8_t v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] int32_t v8;
    SenderDataFn v9;

    v4 = (&__stack_chk_guard);
    v16 = *(&__stack_chk_guard);
    v5 = 0;
    if (!((int32_t*)self)[0x2d1])
        goto label_1a5f10;
    v5 = dependency_Can_GetUIMode();
    if (*(uint32_t*)((uintptr_t)self + 0x10a0) != v5) {
        ((char*)self)[0x10a4] = 0;
        ((char*)self)[0x10a5] = 0;
        *(uint32_t*)((uintptr_t)self + 0x10a0) = v5;
    }
    if (v5 - 2 <= 2) {
        dependency_CCan_GetMediaInfo(self);
        v5 = dependency_Z12GetTickCountv();
        if (((int32_t*)self)[0x42a] + 300U <= v5) {
            ((uint32_t*)self)[0x42a] = v5;
            std::memset(&v10, 0, 0x46);
            std::memset(&v10, 0, 0x46);
            std::memset(v11, 0, 0x186);
            std::memset(v11, 0, 0x186);
            id3Callback(self, v11);
            if ((std::memcmp((void*)((uintptr_t)self + 0xf1a), v11, 0x186)) ||
                (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x853])) {
                std::memcpy((void*)((uintptr_t)self + 0xf1a), v11, 0x186);
                ((char*)self)[0x10a5] = 0;
                ((char*)self)[0x10a4] = 0;
                ((unsigned short*)self)[0x853] = ((unsigned short*)self)[0x3e0];
            }
            v1 = ((uint8_t*)self)[0x10a5];
            if (!v1) {
                v2 = ((uint16_t*)self)[0x3e0];
                v5 = v2;
                v6 = ((uint8_t*)self)[0x10a4] & 3;
                v3 = (int8_t)(v2 >> 8);
                if (v6 != 2) {
                    if (v6 != 3) {
                        if (v6 != 1) {
                            v10 = v3;
                            v14 = (int8_t)v2;
                            v5 = dependency_ucslen(v11) << 1;
                            v12[0] = (uint8_t)v5;
                            if (0x1c <= (v5 & 0xff))
                                v12[0] = 0x1c;
                            dependency_ucsncpyh((char*)&v12[1], v11, v12[0] >> 1);
                            v5 = dependency_ucslen(v13);
                            v12[v12[0] + 1] = (uint8_t)(v5 << 1);
                            if (0x1c <= v12[v12[0] + 1])
                                v12[v12[0] + 1] = 0x1c;
                            dependency_ucsncpyh((char*)&v12[v12[0] + 2], v13, v12[v12[0] + 1] >> 1);
                            v9 = senderSendFunction(self);
                            v7 = 0x28;
                            v8 = (uint32_t)v12[v12[0] + 1] + (uint32_t)v12[0] + 4;
                            goto label_1a5eac;
                        }
                        if (v5 == 1)
                            goto label_1a5efc;
                        v15 = 0x56;
                        v10 = (int8_t)((v5 - 1) >> 8);
                        v7 = 0x37;
                        v14 = (int8_t)(v5 - 1);
                        v12[1] = 0x50;
                        v12[3] = 0x52;
                        v12[5] = 0x45;
                        v9 = senderSendFunction(self);
                        v8 = 10;
                        v12[0] = v1;
                        v12[2] = v1;
                        v12[4] = v1;
                        v12[6] = v1;
                        goto label_1a5e7a;
                    }
                    v15 = 0x54;
                    v10 = (int8_t)((v5 + 1) >> 8);
                    v14 = (int8_t)(v5 + 1);
                    v12[1] = 0x4e;
                    v12[3] = 0x45;
                    v12[5] = 0x58;
                    v12[0] = v1;
                    v12[2] = v1;
                    v12[4] = v1;
                    v12[6] = v1;
                    senderTransmit(self, 0x37, (void*)(&v10), 10);
                    ((char*)self)[0x10a5] = ((char*)self)[0x10a5] + '\x01';
                } else {
                    v10 = v3;
                    v14 = (int8_t)v2;
                    v5 = dependency_ucslen(v11) << 1;
                    if (0x1c <= v5)
                        v5 = 0x1c;
                    dependency_ucsncpyh((char*)v12, v11, v5 >> 1);
                    v8 = v5 + 2;
                    v7 = 0x37;
                    v9 = senderSendFunction(self);
                label_1a5eac:
                label_1a5e7a:
                    senderIndirect(v9, self, v7, (void*)(&v10), v8);
                }
            label_1a5efc:
                v5 = 1;
                ((char*)self)[0x10a4] = ((char*)self)[0x10a4] + '\x01';
                goto label_1a5f10;
            }
        }
    }
    v5 = 0;
label_1a5f10:
    if (v16 != *v4)
        __stack_chk_fail();
    return v5;
}
// 0x1a6ff0 CCanRenaulKoleosXfy::SendID3
extern "C" unsigned int
id3_senders_CCanRenaulKoleosXfy_SendID3([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[184]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[71]>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    v3 = 0x10;
    v2 = dependency_ucslen(param2) << 1;
    dependency_ucsncpyh(v4, param2, 0x10);
    if (v2) {
        if (0x20 <= v2)
            v2 = 0x20;
        std::memcpy(v5, v4, v2);
    }
    if (!param1)
        senderTransmit(self, 0x70, (void*)(&v3), v2 + 1);
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1a7088 CCanRenaulKoleosXfy::SendID3Info
extern "C" unsigned int id3_senders_CCanRenaulKoleosXfy_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[664]{};
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 432);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint16_t(*)[196]>(stackStorage + 40);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 636);

    v2 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v3 = 0;
    if (!((int32_t*)self)[0x2d1])
        goto label_1a71a0;
    std::memset(v6, 0, 0xcc);
    dependency_Can_GetBtInfo(v6);
    if (v6[0] <= 1) {
        v3 = dependency_Can_GetUIMode();
        if (((uint32_t*)self)[0x42a] != v3) {
            ((uint32_t*)self)[0x42a] = v3;
            ((char*)self)[0x10ac] = 0;
            ((char*)self)[0x10ad] = 0;
        }
        if (v3 - 2 <= 2) {
            dependency_CCan_GetMediaInfo(self);
            v3 = dependency_Z12GetTickCountv();
            if (((int32_t*)self)[0x42c] + 300U <= v3) {
                ((uint32_t*)self)[0x42c] = v3;
                std::memset(v5, 0, 0x28);
                std::memset(v7, 0, 0x186);
                std::memset(v7, 0, 0x186);
                id3Callback(self, v7);
                if (std::memcmp((void*)((uintptr_t)self + 0xf22), v7, 0x186)) {
                label_1a713c:
                    std::memcpy((void*)((uintptr_t)self + 0xf22), v7, 0x186);
                    ((char*)self)[0x10ad] = 0;
                    ((char*)self)[0x10ac] = 0;
                    ((unsigned short*)self)[0x857] = ((unsigned short*)self)[0x3e0];
                } else if (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x857])
                    goto label_1a713c;
                v1 = ((uint8_t*)self)[0x10ad];
                if (v1 <= 2) {
                    v4 = (uint8_t)((uint8_t)((char*)self)[0x10ac] % 3u);
                    if (v4) {
                        if (v4 == '\x02')
                            ((char*)self)[0x10ad] = v1 + 1;
                    } else {
                        dependency_CCanRenaulKoleosXfy_SendID3(self, 0, v7);
                    }
                    v3 = 1;
                    ((char*)self)[0x10ac] = ((char*)self)[0x10ac] + '\x01';
                    goto label_1a71a0;
                }
            }
        }
    }
    v3 = 0;
label_1a71a0:
    if (v8 != *v2)
        __stack_chk_fail();
    return v3;
}
// 0x1a9e50 CCanChanACos1Wc::SendID3
extern "C" unsigned int
id3_senders_CCanChanACos1Wc_SendID3([[maybe_unused]] void* self,
                                    [[maybe_unused]] unsigned char param1,
                                    [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    dependency_ucsncpyh(v4, param2, 0x10);
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                goto label_1a9eae;
            v2 = 0x94;
            v3 = senderSendFunction(self);
        } else {
            v2 = 0x93;
            v3 = senderSendFunction(self);
        }
    } else {
        v2 = 0x92;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_1a9eae:
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1a9ec4 CCanChanACos1Wc::SendID3Info
extern "C" unsigned int id3_senders_CCanChanACos1Wc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x481] != v1) {
        ((uint32_t*)self)[0x481] = v1;
        ((char*)self)[0x1208] = 0;
        ((char*)self)[0x1209] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x483] + 300U)
        return 0;
    ((uint32_t*)self)[0x483] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x107c), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x905])) {
        std::memcpy((void*)((uintptr_t)self + 0x107c), v4, 0x186);
        ((char*)self)[0x1209] = 0;
        ((char*)self)[0x1208] = 0;
        ((unsigned short*)self)[0x905] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x1209])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1208] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanChanACos1Wc_SendID3(self, 2, v6);
            ((char*)self)[0x1209] = ((char*)self)[0x1209] + '\x01';
            goto label_1a9faa;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanChanACos1Wc_SendID3(self, param1, param2);
label_1a9faa:
    ((char*)self)[0x1208] = ((char*)self)[0x1208] + '\x01';
    return 1;
}
// 0x1af0c0 CCanFiatAllWc::SendID3
extern "C" unsigned int
id3_senders_CCanFiatAllWc_SendID3([[maybe_unused]] void* self,
                                  [[maybe_unused]] unsigned char param1,
                                  [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    dependency_ucsncpyh(v4, param2, 0x10);
    if (param1) {
        if (param1 != 1)
            goto label_1af110;
        v2 = 0xe5;
        v3 = senderSendFunction(self);
    } else {
        v2 = 0xe4;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_1af110:
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1af128 CCanFiatAllWc::SendID3Info
extern "C" unsigned int id3_senders_CCanFiatAllWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x4c5] != v1) {
        ((uint32_t*)self)[0x4c5] = v1;
        ((char*)self)[0x1318] = 0;
        ((char*)self)[0x1319] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x4c7] + 300U)
        return 0;
    ((uint32_t*)self)[0x4c7] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x118c), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x98d])) {
        std::memcpy((void*)((uintptr_t)self + 0x118c), v4, 0x186);
        ((char*)self)[0x1319] = 0;
        ((char*)self)[0x1318] = 0;
        ((unsigned short*)self)[0x98d] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x1319])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1318] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanFiatAllWc_SendID3(self, 2, v6);
            ((char*)self)[0x1319] = ((char*)self)[0x1319] + '\x01';
            goto label_1af20e;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanFiatAllWc_SendID3(self, param1, param2);
label_1af20e:
    ((char*)self)[0x1318] = ((char*)self)[0x1318] + '\x01';
    return 1;
}
// 0x1b2956 CCanAccord_Bnr::SendID3Info
extern "C" unsigned int id3_senders_CCanAccord_Bnr_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[456]{};
    uint16_t* param1;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint16_t(*)[19]>(stackStorage + 2);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 1);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x501] != v1) {
        if (((uint32_t*)self)[0x501] == 0xc) {
            if (((int32_t*)self)[0x40d] != 1) {
                if (((int32_t*)self)[0x40d] != 2)
                    goto label_1b2998;
                v3 = 0x34;
            } else {
                v3 = 0x31;
            }
            dependency_CCanAccord_Bnr_RadioCtrl(self, v3, 2);
        }
    label_1b2998:
        ((uint32_t*)self)[0x501] = v1;
        ((char*)self)[0x140f] = 0;
        ((char*)self)[0x140e] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x502] + 300U)
        return 0;
    ((uint32_t*)self)[0x502] = v2;
    std::memset(&v4, 0, 0x28);
    std::memset(v5, 0, 0x186);
    std::memset(v5, 0, 0x186);
    id3Callback(self, v5);
    if ((std::memcmp((void*)((uintptr_t)self + 0x127c), v5, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0xa06])) {
        std::memcpy((void*)((uintptr_t)self + 0x127c), v5, 0x186);
        ((char*)self)[0x140e] = 0;
        ((char*)self)[0x140f] = 0;
        ((unsigned short*)self)[0xa06] = ((unsigned short*)self)[0x3e0];
    }
    if (4 <= ((uint8_t*)self)[0x140e])
        return 0;
    v9 = 2;
    v3 = ((uint8_t*)self)[0x140f] & 3;
    if (v3 != 2) {
        if (v3 == 3) {
            v4 = 5;
            if (v1 != 3) {
                if (v1 == 4) {
                    v7[0] = 0x53;
                    v7[1] = 0x44;
                    v7[2] = 0;
                    goto label_1b2ab6;
                }
                v7[0] = 0x44;
                v7[1] = 0x49;
                v7[2] = 0x53;
                v7[3] = 0x43;
                v7[4] = 0;
            } else {
                v7[0] = 0x55;
                v7[1] = 0x53;
                v7[2] = 0x42;
            label_1b2ab6:
                v7[3] = 0;
            }
            ((char*)self)[0x140e] = ((uint8_t*)self)[0x140e] + 1;
            goto label_1b2ae2;
        }
        param1 = v5;
        if (v3 != 1)
            v4 = 2;
        else {
            param1 = v6;
            v4 = 3;
        }
    } else {
        v4 = 4;
        param1 = v8;
    }
    dependency_ucsncpy(v7, param1, 0xf);
label_1b2ae2:
    ((char*)self)[0x140f] = ((char*)self)[0x140f] + '\x01';
    senderTransmit(self, 0xcb, (void*)(&v4), 0x22);
    return 1;
}
// 0x1b864c CCanSubuarXp::SendID3
extern "C" unsigned int
id3_senders_CCanSubuarXp_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                 [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[112]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[38]>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 80);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x28);
    std::memset(v4, 0, 0x28);
    std::memset(&v3, 0, 0x28);
    std::memset(v4, 0, 0x28);
    v3 = 0x10;
    v6 = param1;
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x20 <= v2)
            v2 = 0x20;
        std::memcpy(v5, param2, v2);
    }
    senderTransmit(self, 200, (void*)(&v3), 0x21);
    if (v7 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1b86d0 CCanSubuarXp::SendID3Info
extern "C" unsigned int id3_senders_CCanSubuarXp_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x449] != v1) {
        ((uint32_t*)self)[0x449] = v1;
        ((char*)self)[0x1128] = 0;
        ((char*)self)[0x1129] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3e6] + 300U)
        return 0;
    ((uint32_t*)self)[0x3e6] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf9c), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x895])) {
        std::memcpy((void*)((uintptr_t)self + 0xf9c), v4, 0x186);
        ((char*)self)[0x1129] = 0;
        ((char*)self)[0x1128] = 0;
        ((unsigned short*)self)[0x895] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x1129])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1128] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanSubuarXp_SendID3(self, 5, v6);
            ((char*)self)[0x1129] = ((char*)self)[0x1129] + '\x01';
            goto label_1b87d0;
        }
        param1 = 3;
        param2 = v4;
    } else {
        param1 = 4;
        param2 = v5;
    }
    dependency_CCanSubuarXp_SendID3(self, param1, param2);
label_1b87d0:
    ((char*)self)[0x1128] = ((char*)self)[0x1128] + '\x01';
    return 1;
}
// 0x1ba458 CCanHondaDARzc::SendID3
extern "C" unsigned int
id3_senders_CCanHondaDARzc_SendID3([[maybe_unused]] void* self,
                                   [[maybe_unused]] unsigned char param1,
                                   [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[168]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[68]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 68);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[71]>(stackStorage + 69);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 140);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(&v5, 0, 0x46);
    std::memset(v4, 0, 0x44);
    std::memset(&v5, 0xff, 0x46);
    std::memset(v4, 0xff, 0x44);
    v3 = 2;
    if ((param1) && (v3 = 3, param1 != 1)) {
        if (param1 != 2)
            goto label_1ba4a8;
        v3 = 4;
    }
    v5 = v3;
label_1ba4a8:
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x1f <= v2)
            v2 = 0x1f;
        std::memcpy(v4, param2, v2);
        dependency_UnicodeToUtf8(v6, v4, 0);
    }
    if ((dependency_CCan_GetCanSubType(self) != 10) && (dependency_CCan_GetCanSubType(self) != 0xb))
        senderTransmit(self, 0xcb, (void*)(&v5), 0x21);
    if (v7 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1ba504 CCanHondaDARzc::SendID3Info
extern "C" unsigned int id3_senders_CCanHondaDARzc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[408]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 130);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 260);

    param2 = v3;
    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x476] != v1) {
        ((uint32_t*)self)[0x476] = v1;
        ((char*)self)[0x11e3] = 0;
        ((char*)self)[0x11e2] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x477] + 300U)
        return 0;
    ((uint32_t*)self)[0x477] = v1;
    std::memset(v3, 0, 0x186);
    std::memset(v3, 0, 0x186);
    id3Callback(self, v3);
    if ((std::memcmp((void*)((uintptr_t)self + 0x11e4), v3, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x8f0])) {
        std::memcpy((void*)((uintptr_t)self + 0x11e4), v3, 0x186);
        ((char*)self)[0x11e2] = 0;
        ((char*)self)[0x11e3] = 0;
        *(unsigned short*)((uintptr_t)self + 0x11e0) = ((unsigned short*)self)[0x3e0];
    }
    if (4 <= ((uint8_t*)self)[0x11e2])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x11e3] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanHondaDARzc_SendID3(self, 2, v5);
            ((char*)self)[0x11e2] = ((char*)self)[0x11e2] + '\x01';
            goto label_1ba5f4;
        }
        param1 = 0;
    } else {
        param2 = v4;
        param1 = 1;
    }
    dependency_CCanHondaDARzc_SendID3(self, param1, param2);
label_1ba5f4:
    ((char*)self)[0x11e3] = ((char*)self)[0x11e3] + '\x01';
    return 1;
}
// 0x1c2010 CCanMitSubishiOutLanderWc::SendID3
extern "C" unsigned int
id3_senders_CCanMitSubishiOutLanderWc_SendID3([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v4 = *(&__stack_chk_guard);
    std::memset(v2, 0, 0x46);
    std::memset(v3, 0, 0x46);
    std::memset(v2, 0, 0x46);
    std::memset(v3, 0, 0x46);
    std::memcpy(v3, param2, 0x20);
    dependency_ucsncpyh(v2, param2, 0x20);
    if (!param1)
        senderTransmit(self, 0xd4, (void*)(v2), 0x20);
    if (v4 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1c2088 CCanMitSubishiOutLanderWc::SendID3Info
extern "C" unsigned int
id3_senders_CCanMitSubishiOutLanderWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x435] != v1) {
        ((uint32_t*)self)[0x435] = v1;
        ((char*)self)[0x10d8] = 0;
        ((char*)self)[0x10d9] = 0;
    }
    if (4 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x437] + 300U)
        return 0;
    ((uint32_t*)self)[0x437] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf4c), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x86d])) {
        std::memcpy((void*)((uintptr_t)self + 0xf4c), v4, 0x186);
        ((char*)self)[0x10d9] = 0;
        ((char*)self)[0x10d8] = 0;
        ((unsigned short*)self)[0x86d] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x10d9])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x10d8] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanMitSubishiOutLanderWc_SendID3(self, 2, v6);
            ((char*)self)[0x10d9] = ((char*)self)[0x10d9] + '\x01';
            goto label_1c216e;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanMitSubishiOutLanderWc_SendID3(self, param1, param2);
label_1c216e:
    ((char*)self)[0x10d8] = ((char*)self)[0x10d8] + '\x01';
    return 1;
}
// 0x1c3050 CCanRenaulKoleosBaogu::SendID3
extern "C" unsigned int
id3_senders_CCanRenaulKoleosBaogu_SendID3([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[71]>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    v3 = 2;
    v2 = dependency_ucslen(param2) << 1;
    dependency_ucsncpyh(v4, param2, 0x10);
    if (v2) {
        if (0x20 <= v2)
            v2 = 0x20;
        std::memcpy(v5, v4, v2);
    }
    if (!param1)
        senderTransmit(self, 0xcb, (void*)(&v3), v2 + 1);
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1c30e8 CCanRenaulKoleosBaogu::SendID3Info
extern "C" unsigned int id3_senders_CCanRenaulKoleosBaogu_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[664]{};
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 432);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint16_t(*)[196]>(stackStorage + 40);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 636);

    v2 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v3 = 0;
    if (!((int32_t*)self)[0x2d1])
        goto label_1c3200;
    std::memset(v6, 0, 0xcc);
    dependency_Can_GetBtInfo(v6);
    if (v6[0] <= 1) {
        v3 = dependency_Can_GetUIMode();
        if (((uint32_t*)self)[0x42c] != v3) {
            ((uint32_t*)self)[0x42c] = v3;
            ((char*)self)[0x10b4] = 0;
            ((char*)self)[0x10b5] = 0;
        }
        if (v3 - 2 <= 2) {
            dependency_CCan_GetMediaInfo(self);
            v3 = dependency_Z12GetTickCountv();
            if (((int32_t*)self)[0x42e] + 300U <= v3) {
                ((uint32_t*)self)[0x42e] = v3;
                std::memset(v5, 0, 0x28);
                std::memset(v7, 0, 0x186);
                std::memset(v7, 0, 0x186);
                id3Callback(self, v7);
                if (std::memcmp((void*)((uintptr_t)self + 0xf28), v7, 0x186)) {
                label_1c319c:
                    std::memcpy((void*)((uintptr_t)self + 0xf28), v7, 0x186);
                    ((char*)self)[0x10b5] = 0;
                    ((char*)self)[0x10b4] = 0;
                    ((unsigned short*)self)[0x85b] = ((unsigned short*)self)[0x3e0];
                } else if (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x85b])
                    goto label_1c319c;
                v1 = ((uint8_t*)self)[0x10b5];
                if (v1 <= 2) {
                    v4 = (uint8_t)((uint8_t)((char*)self)[0x10b4] % 3u);
                    if (v4) {
                        if (v4 == '\x02')
                            ((char*)self)[0x10b5] = v1 + 1;
                    } else {
                        dependency_CCanRenaulKoleosBaogu_SendID3(self, 0, v7);
                    }
                    v3 = 1;
                    ((char*)self)[0x10b4] = ((char*)self)[0x10b4] + '\x01';
                    goto label_1c3200;
                }
            }
        }
    }
    v3 = 0;
label_1c3200:
    if (v8 != *v2)
        __stack_chk_fail();
    return v3;
}
// 0x1c58fc CCanSubuarRzc::SendID3
extern "C" unsigned int
id3_senders_CCanSubuarRzc_SendID3([[maybe_unused]] void* self,
                                  [[maybe_unused]] unsigned char param1,
                                  [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[70]>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    v3 = 0x10;
    v6 = param1;
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x32 <= v2)
            v2 = 0x32;
        std::memcpy(v5, param2, v2);
    }
    senderTransmit(self, 200, (void*)(&v3), v2 + 7);
    if (v7 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1c5984 CCanSubuarRzc::SendID3Info
extern "C" unsigned int id3_senders_CCanSubuarRzc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x43d] != v1) {
        ((uint32_t*)self)[0x43d] = v1;
        ((char*)self)[0x10f8] = 0;
        ((char*)self)[0x10f9] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3da] + 300U)
        return 0;
    ((uint32_t*)self)[0x3da] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf6c), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x87d])) {
        std::memcpy((void*)((uintptr_t)self + 0xf6c), v4, 0x186);
        ((char*)self)[0x10f9] = 0;
        ((char*)self)[0x10f8] = 0;
        ((unsigned short*)self)[0x87d] = ((unsigned short*)self)[0x3e0];
    }
    if (2 <= ((uint8_t*)self)[0x10f9])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x10f8] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanSubuarRzc_SendID3(self, 5, v6);
            ((char*)self)[0x10f9] = ((char*)self)[0x10f9] + '\x01';
            goto label_1c5a84;
        }
        param1 = 3;
        param2 = v4;
    } else {
        param1 = 4;
        param2 = v5;
    }
    dependency_CCanSubuarRzc_SendID3(self, param1, param2);
label_1c5a84:
    ((char*)self)[0x10f8] = ((char*)self)[0x10f8] + '\x01';
    return 1;
}
// 0x1c8354 CCanChryslerCnbt::SendID3
extern "C" unsigned int
id3_senders_CCanChryslerCnbt_SendID3([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1,
                                     [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[192]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 72);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[91]>(stackStorage + 73);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 164);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(&v4, 0, 0x5b);
    std::memset(v3, 0, 0x46);
    std::memset(v3, 0, 0x46);
    std::memset(&v4, 0, 0x5b);
    v4 = param1;
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x3c <= v2)
            v2 = 0x3c;
        std::memcpy(v3, param2, v2);
        dependency_UnicodeToUtf8(v5, v3, 0);
    }
    senderTransmit(self, 0xa0, (void*)(&v4), v2 + 6);
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1c83e0 CCanChryslerCnbt::SendID3Info
extern "C" unsigned int id3_senders_CCanChryslerCnbt_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x42a] != v1) {
        ((uint32_t*)self)[0x42a] = v1;
        ((char*)self)[0x10ac] = 0;
        ((char*)self)[0x10ad] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c7] + 300U)
        return 0;
    ((uint32_t*)self)[0x3c7] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf20), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x857])) {
        std::memcpy((void*)((uintptr_t)self + 0xf20), v4, 0x186);
        ((char*)self)[0x10ad] = 0;
        ((char*)self)[0x10ac] = 0;
        ((unsigned short*)self)[0x857] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x10ad])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x10ac] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanChryslerCnbt_SendID3(self, 1, v6);
            ((char*)self)[0x10ad] = ((char*)self)[0x10ad] + '\x01';
            goto label_1c84de;
        }
        param1 = 2;
        param2 = v4;
    } else {
        param1 = 4;
        param2 = v5;
    }
    dependency_CCanChryslerCnbt_SendID3(self, param1, param2);
label_1c84de:
    ((char*)self)[0x10ac] = ((char*)self)[0x10ac] + '\x01';
    return 1;
}
// 0x1e0050 CCanFordRp3Xp::SendID3
extern "C" unsigned int
id3_senders_CCanFordRp3Xp_SendID3([[maybe_unused]] void* self,
                                  [[maybe_unused]] unsigned char param1,
                                  [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[70]>(stackStorage + 2);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x46);
    std::memset(&v3, 0, 0x46);
    v3 = 0x11;
    std::memcpy(v4, param2, 0x20);
    v2 = 3;
    if (param1) {
        if ((param1 == 1) || (param1 != 2))
            goto label_1e00aa;
        v2 = 5;
    }
    v5 = v2;
    senderTransmit(self, 0xcb, (void*)(&v3), 0x20);
label_1e00aa:
    if (v6 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1e00c0 CCanFordRp3Xp::SendID3Info
extern "C" unsigned int id3_senders_CCanFordRp3Xp_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[130]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x489] != v1) {
        ((uint32_t*)self)[0x489] = v1;
        ((char*)self)[0x1228] = 0;
        ((char*)self)[0x1229] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x426] + 300U)
        return 0;
    ((uint32_t*)self)[0x426] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x109c), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x915])) {
        std::memcpy((void*)((uintptr_t)self + 0x109c), v4, 0x186);
        ((char*)self)[0x1229] = 0;
        ((char*)self)[0x1228] = 0;
        ((unsigned short*)self)[0x915] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x1229])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1228] % 3u);
    if (v2) {
        if (v2 == '\x02') {
            dependency_CCanFordRp3Xp_SendID3(self, 2, v5);
            ((char*)self)[0x1229] = ((char*)self)[0x1229] + '\x01';
        }
    } else {
        dependency_CCanFordRp3Xp_SendID3(self, 0, v4);
    }
    ((char*)self)[0x1228] = ((char*)self)[0x1228] + '\x01';
    return 1;
}
// 0x1e18d4 CCanSubaruForesterXbs::SendID3
extern "C" unsigned int
id3_senders_CCanSubaruForesterXbs_SendID3([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[168]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[68]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 68);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[70]>(stackStorage + 70);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 69);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 140);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    std::memset(&v5, 0, 0x46);
    std::memset(v4, 0, 0x44);
    std::memset(&v5, 0xff, 0x46);
    std::memset(v4, 0xff, 0x44);
    v3 = 2;
    v5 = 2;
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                goto label_1e192a;
            v3 = 3;
        }
    } else {
        v3 = 1;
    }
    v7 = v3;
label_1e192a:
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x1f <= v2)
            v2 = 0x1f;
        std::memcpy(v6, param2, v2);
    }
    senderTransmit(self, 0xc1, (void*)(&v5), 0x21);
    if (v8 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1e1968 CCanSubaruForesterXbs::SendID3Info
extern "C" unsigned int id3_senders_CCanSubaruForesterXbs_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[408]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 130);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 260);

    param2 = v3;
    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x3c8] != v1) {
        ((uint32_t*)self)[0x3c8] = v1;
        ((char*)self)[0xf2b] = 0;
        ((char*)self)[0xf2a] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c9] + 300U)
        return 0;
    ((uint32_t*)self)[0x3c9] = v1;
    std::memset(v3, 0, 0x186);
    std::memset(v3, 0, 0x186);
    id3Callback(self, v3);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf2c), v3, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x794])) {
        std::memcpy((void*)((uintptr_t)self + 0xf2c), v3, 0x186);
        ((char*)self)[0xf2a] = 0;
        ((char*)self)[0xf2b] = 0;
        ((unsigned short*)self)[0x794] = ((unsigned short*)self)[0x3e0];
    }
    if (4 <= ((uint8_t*)self)[0xf2a])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0xf2b] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanSubaruForesterXbs_SendID3(self, 2, v5);
            ((char*)self)[0xf2a] = ((char*)self)[0xf2a] + '\x01';
            goto label_1e1a50;
        }
        param1 = 0;
    } else {
        param2 = v4;
        param1 = 1;
    }
    dependency_CCanSubaruForesterXbs_SendID3(self, param1, param2);
label_1e1a50:
    ((char*)self)[0xf2b] = ((char*)self)[0xf2b] + '\x01';
    return 1;
}
// 0x1f2954 CCanToyotaTs::SendID3
extern "C" unsigned int
id3_senders_CCanToyotaTs_SendID3([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                                 [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[176]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[70]>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(&v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    v3 = 0x10;
    v6 = param1;
    v2 = dependency_ucslen(param2) << 1;
    if (v2) {
        if (0x32 <= v2)
            v2 = 0x32;
        std::memcpy(v5, param2, v2);
    }
    senderTransmit(self, 200, (void*)(&v3), v2 + 7);
    if (v7 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1f29dc CCanToyotaTs::SendID3Info
extern "C" unsigned int id3_senders_CCanToyotaTs_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[68]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (((uint32_t*)self)[0x521] != v1) {
        ((uint32_t*)self)[0x521] = v1;
        ((char*)self)[0x1488] = 0;
        ((char*)self)[0x1489] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x4be] + 300U)
        return 0;
    ((uint32_t*)self)[0x4be] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0x12fc), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0xa45])) {
        std::memcpy((void*)((uintptr_t)self + 0x12fc), v4, 0x186);
        ((char*)self)[0x1489] = 0;
        ((char*)self)[0x1488] = 0;
        ((unsigned short*)self)[0xa45] = ((unsigned short*)self)[0x3e0];
    }
    if (2 <= ((uint8_t*)self)[0x1489])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1488] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanToyotaTs_SendID3(self, 5, v6);
            ((char*)self)[0x1489] = ((char*)self)[0x1489] + '\x01';
            goto label_1f2ac6;
        }
        param1 = 3;
        param2 = v4;
    } else {
        param1 = 4;
        param2 = v5;
    }
    dependency_CCanToyotaTs_SendID3(self, param1, param2);
label_1f2ac6:
    ((char*)self)[0x1488] = ((char*)self)[0x1488] + '\x01';
    return 1;
}
// 0x1fcde8 CCanBaoTengWc::SendID3
extern "C" unsigned int
id3_senders_CCanBaoTengWc_SendID3([[maybe_unused]] void* self,
                                  [[maybe_unused]] unsigned char param1,
                                  [[maybe_unused]] unsigned short const* param2) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v2;
    SenderDataFn v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memcpy(v4, param2, 0x20);
    if (param1) {
        if (param1 != 1) {
            if (param1 != 2)
                goto label_1fce46;
            v2 = 0x94;
            v3 = senderSendFunction(self);
        } else {
            v2 = 0x93;
            v3 = senderSendFunction(self);
        }
    } else {
        v2 = 0x92;
        v3 = senderSendFunction(self);
    }
    senderIndirect(v3, self, v2, (void*)(v4), 0x20);
label_1fce46:
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1fce5c CCanBaoTengWc::SendID3Info
extern "C" unsigned int id3_senders_CCanBaoTengWc_SendID3Info([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[448]{};
    uint8_t param1;
    uint16_t* param2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[40]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[65]>(stackStorage + 170);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t(*)[66]>(stackStorage + 300);

    if (!((int32_t*)self)[0x2d1])
        return 0;
    v1 = dependency_Can_GetUIMode();
    if (*(uint32_t*)((uintptr_t)self + 0x1100) != v1) {
        *(uint32_t*)((uintptr_t)self + 0x1100) = v1;
        ((char*)self)[0x1104] = 0;
        ((char*)self)[0x1105] = 0;
    }
    if (3 <= v1 - 2)
        return 0;
    dependency_CCan_GetMediaInfo(self);
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x442] + 300U)
        return 0;
    ((uint32_t*)self)[0x442] = v1;
    std::memset(v3, 0, 0x28);
    std::memset(v4, 0, 0x186);
    std::memset(v4, 0, 0x186);
    id3Callback(self, v4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf7a), v4, 0x186)) ||
        (((int16_t*)self)[0x3e0] != ((int16_t*)self)[0x883])) {
        std::memcpy((void*)((uintptr_t)self + 0xf7a), v4, 0x186);
        ((char*)self)[0x1105] = 0;
        ((char*)self)[0x1104] = 0;
        ((unsigned short*)self)[0x883] = ((unsigned short*)self)[0x3e0];
    }
    if (3 <= ((uint8_t*)self)[0x1105])
        return 0;
    v2 = (uint8_t)((uint8_t)((char*)self)[0x1104] % 3u);
    if (v2 != '\x01') {
        if (v2 == '\x02') {
            dependency_CCanBaoTengWc_SendID3(self, 2, v6);
            ((char*)self)[0x1105] = ((char*)self)[0x1105] + '\x01';
            goto label_1fcf42;
        }
        param1 = 0;
        param2 = v4;
    } else {
        param2 = v5;
        param1 = 1;
    }
    dependency_CCanBaoTengWc_SendID3(self, param1, param2);
label_1fcf42:
    ((char*)self)[0x1104] = ((char*)self)[0x1104] + '\x01';
    return 1;
}
