// Auxiliary audio senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/AudioAux.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" unsigned __aeabi_uidiv(unsigned, unsigned);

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
uint32_t audioAuxState_25adf4 = 255u;
uint8_t audioAuxState_25ae0a = 255u;
uint32_t audioAuxState_25ae44 = 255u;
uint16_t audioAuxState_25bc68 = 0u;
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" void dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned int dependency_CCan_GetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned int dependency_Can_IsVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" unsigned int dependency_Gan_IsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
// 0x11fe4c CCanToyota::SendVolInfo
extern "C" void audio_aux_CCanToyota_SendVolInfo([[maybe_unused]] void* self) {
    if (dependency_Can_IsVolShow()) {
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        dependency_Gan_IsVolMute();
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
        return;
    }
    return;
}
// 0x125c86 CCanAccord::SendVolInfo
extern "C" void audio_aux_CCanAccord_SendVolInfo([[maybe_unused]] void* self) {
    if (dependency_Can_IsVolShow()) {
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
        return;
    }
    return;
}
// 0x1278dc CCanPSA::SendVol
extern "C" void audio_aux_CCanPSA_SendVol([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] void* v4;

    v3 = 0;
    v4 = self;
    v1 = dependency_Can_GetVol();
    senderStore<3, 1>(v3, (uint8_t)v1);
    if (dependency_Gan_IsVolMute())
        senderStore<3, 1>(v3, senderPart<3, 1>(v3) | 0x80);
    if (((uint8_t*)self)[0x194c] == senderPart<3, 1>(v3))
        return;
    ((uint8_t*)self)[0x194c] = senderPart<3, 1>(v3);
    senderTransmit(self, 0xc4, (void*)((int32_t)&v3 + 3), 1);
    return;
}
// 0x136e1c CCanChrOthRZ::RZCDCtrl
extern "C" void audio_aux_CCanChrOthRZ_RZCDCtrl([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2,
                                                [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0xa0, param1, param2, param3);
    return;
}
// 0x13e818 CCanCheryTiggo::SendVolInfo
extern "C" void audio_aux_CCanCheryTiggo_SendVolInfo([[maybe_unused]] void* self) {
    if (!dependency_Can_IsVolShow())
        return;
    ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
    if (dependency_Gan_IsVolMute())
        ((char*)self)[0xbcc] = 0;
    if (audioAuxState_25adf4 == ((uint8_t*)self)[0xbcc])
        return;
    audioAuxState_25adf4 = (uint32_t)((uint8_t*)self)[0xbcc];
    senderTransmit(self, 0x86, (void*)((uintptr_t)self + 0xbcc), 1);
    dependency_Sleep(2);
    return;
}
// 0x14714c CCanDffg::SendVol
extern "C" void audio_aux_CCanDffg_SendVol([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= audioAuxState_25bc68 + 1000)
        return;
    audioAuxState_25bc68 = (unsigned short)v1;
    v1 = dependency_Gan_IsVolMute();
    if (!v1) {
        senderCommand1(self, 0x99, 0);
        return;
    }
    senderCommand1(self, 0x99, 1);
    return;
}
// 0x14d904 CCanCC_H6::SendVolInfo
extern "C" void audio_aux_CCanCC_H6_SendVolInfo([[maybe_unused]] void* self) {
    if (dependency_Can_IsVolShow()) {
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
        senderTransmit(self, 0x84, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
        return;
    }
    return;
}
// 0x14fc40 CCanHT_X7::SendVolInfo
extern "C" void audio_aux_CCanHT_X7_SendVolInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3e0] + 800U < v1) {
        ((uint32_t*)self)[0x3e0] = v1;
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((char*)self)[0xbcc] = 0;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
        return;
    }
    return;
}
// 0x150108 CCanChryslerOne::SendRadioInfo
extern "C" void audio_aux_CCanChryslerOne_SendRadioInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] void* v8;

    v8 = self;
    v7 = 0;
    dependency_CCan_GetRadioInfo(self);
    v6 = ((uint32_t*)self)[0x32b];
    if (4 <= ((uint8_t*)self)[0xca8]) {
        v1 = 1;
        v5 = 0x209;
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 1);
        if (v6 < 0x20a)
            goto label_150154;
        v4 = 9;
        v2 = v6 - 0x20a;
    } else {
        v1 = 1;
        v7 = (uint32_t)senderPart<1, 3>(v7) << 8;
        v5 = 0x222d;
        if (v6 < 0x222e)
            goto label_150154;
        v4 = 10;
        v2 = v6 - 0x222e;
    }
    v1 = __aeabi_uidiv(v2, v4) + 1;
label_150154:
    senderStore<0, 2>(v7, senderConcat<1, 1>((int8_t)((uint16_t)v1 >> 8), (int8_t)v7));
    senderStore<0, 3>(v7, senderConcat<1, 2>((int8_t)v1, (unsigned short)v7));
    v7 = senderConcat<1, 3>(((char*)self)[0xca9], senderPart<0, 3>(v7));
    if (std::memcmp((void*)((uintptr_t)self + 0xf24), &v7, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf24), &v7, 4);
        ((unsigned int*)self)[0x3ca] = 0;
    }
    if (3 <= ((uint32_t*)self)[0x3ca])
        return;
    ((int32_t*)self)[0x3ca] = ((uint32_t*)self)[0x3ca] + 1;
    senderTransmit(self, 0x91, (void*)(&v7), 4);
    return;
}
// 0x1501a6 CCanChryslerOne::SendDiscInfo
extern "C" void audio_aux_CCanChryslerOne_SendDiscInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] void* v2;

    v1 = 0;
    v2 = self;
    dependency_CCan_GetMediaInfo(self);
    if (((int32_t*)self)[0x1ef])
        v1 = senderConcat<3, 1>(senderPart<1, 3>(v1), (int8_t)((unsigned short*)self)[0x3e0]);
    if (((int32_t*)self)[0x1f1]) {
        senderStore<0, 2>(v1, senderConcat<1, 1>(((char*)self)[0x7c9], (int8_t)v1));
        senderStore<0, 3>(v1, senderConcat<1, 2>(((char*)self)[0x7ca], (unsigned short)v1));
    }
    if (std::memcmp((void*)((uintptr_t)self + 0xf2c), &v1, 3)) {
        std::memcpy((void*)((uintptr_t)self + 0xf2c), &v1, 3);
        ((unsigned int*)self)[0x3cc] = 0;
    }
    if (3 <= ((uint32_t*)self)[0x3cc])
        return;
    ((int32_t*)self)[0x3cc] = ((uint32_t*)self)[0x3cc] + 1;
    senderTransmit(self, 0x92, (void*)(&v1), 3);
    return;
}
// 0x163778 CCanPSARzc::SendVol
extern "C" void audio_aux_CCanPSARzc_SendVol([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] void* v4;

    v3 = 0;
    v4 = self;
    v1 = dependency_Can_GetVol();
    senderStore<3, 1>(v3, (uint8_t)v1);
    if (dependency_Gan_IsVolMute())
        senderStore<3, 1>(v3, senderPart<3, 1>(v3) | 0x80);
    if (audioAuxState_25ae0a == senderPart<3, 1>(v3))
        return;
    audioAuxState_25ae0a = senderPart<3, 1>(v3);
    senderTransmit(self, 0xc4, (void*)((int32_t)&v3 + 3), 1);
    return;
}
// 0x167c94 CCanQorosBnr::SendVolInfo
extern "C" void audio_aux_CCanQorosBnr_SendVolInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3 = 0;
    if (!dependency_Can_IsVolShow())
        return;
    v1 = dependency_Can_GetVol();
    v3 = senderConcat<1, 3>((int8_t)v1, senderPart<0, 3>(v3));
    if (dependency_Gan_IsVolMute())
        v3 &= 0xffffff;
    senderTransmit(self, 0xc4, (void*)((int32_t)&v3 + 3), 1);
    dependency_Sleep(2);
    return;
}
// 0x169396 CCanHanT_OD::SendVolInfo
extern "C" void audio_aux_CCanHanT_OD_SendVolInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3f2] + 800U < v1) {
        ((uint32_t*)self)[0x3f2] = v1;
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((char*)self)[0xbcc] = 0;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
        return;
    }
    return;
}
// 0x172e74 CCanFordRzc::SendVol
extern "C" void audio_aux_CCanFordRzc_SendVol([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] void* v3;

    v3 = self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0xcff] + 1000U)
        return;
    ((uint32_t*)self)[0xcff] = v1;
    v1 = dependency_Can_GetVol();
    v4 = (uint8_t)v1;
    senderTransmit(self, 0xc2, (void*)(&v4), 1);
    return;
}
// 0x1a34ca CCanChryslerOneHc::SendRadioInfo
extern "C" void audio_aux_CCanChryslerOneHc_SendRadioInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] void* v8;

    v8 = self;
    v7 = 0;
    dependency_CCan_GetRadioInfo(self);
    v6 = ((uint32_t*)self)[0x32b];
    if (4 <= ((uint8_t*)self)[0xca8]) {
        v1 = 1;
        v5 = 0x209;
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 1);
        if (v6 < 0x20a)
            goto label_1a3516;
        v4 = 9;
        v2 = v6 - 0x20a;
    } else {
        v1 = 1;
        v7 = (uint32_t)senderPart<1, 3>(v7) << 8;
        v5 = 0x222d;
        if (v6 < 0x222e)
            goto label_1a3516;
        v4 = 10;
        v2 = v6 - 0x222e;
    }
    v1 = __aeabi_uidiv(v2, v4) + 1;
label_1a3516:
    senderStore<0, 2>(v7, senderConcat<1, 1>((int8_t)((uint16_t)v1 >> 8), (int8_t)v7));
    senderStore<0, 3>(v7, senderConcat<1, 2>((int8_t)v1, (unsigned short)v7));
    v7 = senderConcat<1, 3>(((char*)self)[0xca9], senderPart<0, 3>(v7));
    if (std::memcmp((void*)((uintptr_t)self + 0xf24), &v7, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf24), &v7, 4);
        ((unsigned int*)self)[0x3ca] = 0;
    }
    if (3 <= ((uint32_t*)self)[0x3ca])
        return;
    ((int32_t*)self)[0x3ca] = ((uint32_t*)self)[0x3ca] + 1;
    senderTransmit(self, 0x91, (void*)(&v7), 4);
    return;
}
// 0x1a3568 CCanChryslerOneHc::SendDiscInfo
extern "C" void audio_aux_CCanChryslerOneHc_SendDiscInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] void* v2;

    v1 = 0;
    v2 = self;
    dependency_CCan_GetMediaInfo(self);
    if (((int32_t*)self)[0x1ef])
        v1 = senderConcat<3, 1>(senderPart<1, 3>(v1), (int8_t)((unsigned short*)self)[0x3e0]);
    if (((int32_t*)self)[0x1f1]) {
        senderStore<0, 2>(v1, senderConcat<1, 1>(((char*)self)[0x7c9], (int8_t)v1));
        senderStore<0, 3>(v1, senderConcat<1, 2>(((char*)self)[0x7ca], (unsigned short)v1));
    }
    if (std::memcmp((void*)((uintptr_t)self + 0xf2c), &v1, 3)) {
        std::memcpy((void*)((uintptr_t)self + 0xf2c), &v1, 3);
        ((unsigned int*)self)[0x3cc] = 0;
    }
    if (3 <= ((uint32_t*)self)[0x3cc])
        return;
    ((int32_t*)self)[0x3cc] = ((uint32_t*)self)[0x3cc] + 1;
    senderTransmit(self, 0x92, (void*)(&v1), 3);
    return;
}
// 0x1b24ba CCanAccord_Bnr::SendVolInfo
extern "C" void audio_aux_CCanAccord_Bnr_SendVolInfo([[maybe_unused]] void* self) {
    if (dependency_Can_IsVolShow()) {
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
        return;
    }
    return;
}
// 0x1c0508 CCanCheryTiggoXp::SendVolInfo
extern "C" void audio_aux_CCanCheryTiggoXp_SendVolInfo([[maybe_unused]] void* self) {
    if (!dependency_Can_IsVolShow())
        return;
    ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
    if (dependency_Gan_IsVolMute())
        ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
    if (audioAuxState_25ae44 == ((uint8_t*)self)[0xbcc])
        return;
    audioAuxState_25ae44 = (uint32_t)((uint8_t*)self)[0xbcc];
    senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
    dependency_Sleep(2);
    return;
}
// 0x1dc0da CCanHondaSpiriorLz::SendVolInfo
extern "C" void audio_aux_CCanHondaSpiriorLz_SendVolInfo([[maybe_unused]] void* self) {
    if (dependency_Can_IsVolShow()) {
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        dependency_Gan_IsVolMute();
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
        return;
    }
    return;
}
// 0x1df0b0 CCanAudiXp::SendVolInfo
extern "C" void audio_aux_CCanAudiXp_SendVolInfo([[maybe_unused]] void* self) {
    if (dependency_Can_IsVolShow()) {
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
        return;
    }
    return;
}
// 0x1e1714 CCanSubaruForesterXbs::SendVol
extern "C" void audio_aux_CCanSubaruForesterXbs_SendVol([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c6] + 800U)
        return;
    ((uint32_t*)self)[0x3c6] = v1;
    v1 = dependency_Can_GetVol();
    v3 = senderConcat<1, 3>((int8_t)v1, senderPart<0, 3>(v3)) & 0x7fffffff;
    if (dependency_Can_IsVolShow())
        v3 |= 0x80000000;
    senderTransmit(self, 0x86, (void*)((int32_t)&v3 + 3), 1);
    return;
}
// 0x1f2dd8 CCanToyotaTs::SendVolInfo
extern "C" void audio_aux_CCanToyotaTs_SendVolInfo([[maybe_unused]] void* self) {
    if (dependency_Can_IsVolShow()) {
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        dependency_Gan_IsVolMute();
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
        return;
    }
    return;
}
