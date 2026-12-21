// Audio source selectors from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/SourceSelectors.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" unsigned __aeabi_uidiv(unsigned, unsigned);

[[maybe_unused]] static char* senderMutableText(const char* text) {
    return const_cast<char*>(text);
}
[[maybe_unused]] static uint64_t senderDoubleBits(double value) {
    uint64_t bits;
    std::memcpy(&bits, &value, 8);
    return bits;
}
template <class D, class F, class A = uint32_t, class B = uint32_t, class C = uint32_t,
          class E = uint32_t>
static int senderFormat(D destination, F format, A a = 0, B b = 0, C c = 0, E e = 0) {
    auto dest = reinterpret_cast<char*>(destination);
    auto fmt = reinterpret_cast<const char*>(format);
    auto w2 = (uintptr_t)a, w3 = (uintptr_t)b, w4 = (uintptr_t)c, w5 = (uintptr_t)e;
    if (std::strstr(fmt, "%s") && std::strchr(fmt, 'f')) {
        uint64_t bits = uint64_t(w4) | (uint64_t(w5) << 32);
        double value;
        std::memcpy(&value, &bits, 8);
        return std::sprintf(dest, fmt, reinterpret_cast<const char*>(w2), value);
    }
    if (std::strstr(fmt, "%s  %s"))
        return std::sprintf(dest, fmt, reinterpret_cast<const char*>(w2),
                            reinterpret_cast<const char*>(w3));
    if (std::strstr(fmt, "%s"))
        return std::sprintf(dest, fmt, reinterpret_cast<const char*>(w2), int32_t(w3), int32_t(w4),
                            int32_t(w5));
    if (std::strchr(fmt, 'f')) {
        uint64_t bits = uint64_t(w2) | (uint64_t(w3) << 32);
        double value;
        std::memcpy(&value, &bits, 8);
        return std::sprintf(dest, fmt, value);
    }
    return std::sprintf(dest, fmt, int32_t(w2), int32_t(w3), int32_t(w4), int32_t(w5));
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
[[maybe_unused]] static SenderDataFn senderSendFunctionTable(uintptr_t table) {
    uintptr_t target;
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x2c), 4);
    return reinterpret_cast<SenderDataFn>(target);
}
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
alignas(8) uint8_t selectorState_25adb4[4] = {255, 255, 255, 255};
alignas(8) uint8_t selectorState_25adb8[4] = {255, 255, 255, 255};
alignas(8) uint8_t selectorState_25ae38[4] = {255, 255, 255, 255};
alignas(8) uint8_t selectorState_25ae3c[4] = {255, 255, 255, 255};
alignas(8) uint8_t selectorState_25ae40[4] = {255, 255, 255, 255};
alignas(8) uint8_t selectorState_25ae5c[4] = {255, 255, 255, 255};
alignas(8) uint8_t selectorState_25ae60[4] = {255, 255, 255, 255};
alignas(8) uint8_t selectorState_25bc14[4] = {0, 0, 0, 0};
alignas(8) uint8_t selectorState_25bc18[1] = {0};
alignas(8) uint8_t selectorState_25bc78[4] = {0, 0, 0, 0};
alignas(8) uint8_t selectorState_25bc90[1] = {0};
alignas(8) uint8_t selectorState_25bc9c[4] = {0, 0, 0, 0};
alignas(8) uint8_t selectorState_25bca0[1] = {0};
alignas(8) uint8_t selectorState_25bca4[4] = {0, 0, 0, 0};
alignas(8) uint8_t selectorState_25bf90[4] = {0, 0, 0, 0};
alignas(8) uint8_t selectorState_25bffc[4] = {0, 0, 0, 0};
alignas(8) uint8_t selectorState_25bcb8[18] = {0, 0, 0, 0, 0, 0, 0, 0, 0,
                                               0, 0, 0, 0, 0, 0, 0, 0, 0};
#define sourceCache_25adb4 (*reinterpret_cast<uint32_t*>(selectorState_25adb4 + 0))
#define sourceCache_25adb8 (*reinterpret_cast<uint32_t*>(selectorState_25adb8 + 0))
#define sourceCache_25ae38 (*reinterpret_cast<uint32_t*>(selectorState_25ae38 + 0))
#define sourceCache_25ae3c (*reinterpret_cast<uint32_t*>(selectorState_25ae3c + 0))
#define sourceCache_25ae40 (*reinterpret_cast<uint32_t*>(selectorState_25ae40 + 0))
#define sourceCache_25ae5c (*reinterpret_cast<uint32_t*>(selectorState_25ae5c + 0))
#define sourceCache_25ae60 (*reinterpret_cast<uint32_t*>(selectorState_25ae60 + 0))
#define sourceCache_25bc14 (*reinterpret_cast<uint32_t*>(selectorState_25bc14 + 0))
#define sourceCache_25bc18 (*reinterpret_cast<char*>(selectorState_25bc18 + 0))
#define sourceCache_25bc78 (*reinterpret_cast<uint32_t*>(selectorState_25bc78 + 0))
#define sourceCache_25bc90 (*reinterpret_cast<char*>(selectorState_25bc90 + 0))
#define sourceCache_25bc9c (*reinterpret_cast<uint32_t*>(selectorState_25bc9c + 0))
#define sourceCache_25bca0 (*reinterpret_cast<char*>(selectorState_25bca0 + 0))
#define sourceCache_25bca4 (*reinterpret_cast<uint32_t*>(selectorState_25bca4 + 0))
#define sourceCache_25bcb8 (*reinterpret_cast<char*>(selectorState_25bcb8 + 0))
#define sourceCache_25bcc9 (*reinterpret_cast<char*>(selectorState_25bcb8 + 17))
#define sourceCache_25bf90 (*reinterpret_cast<uint32_t*>(selectorState_25bf90 + 0))
#define sourceCache_25bffc (*reinterpret_cast<uint32_t*>(selectorState_25bffc + 0))
#define sourceCache_25bcb9 (*reinterpret_cast<char*>(selectorState_25bcb8 + 1))
static const uint8_t senderBytes_24259c[] = {5, 4, 1, 3, 2};
static const uint8_t senderBytes_242298[] = {1, 2, 3, 0, 17, 18};
static const char* const selectorStrings_247e80[] = {"FM1", "FM2", "FM3", "OT ", "AM1", "AM2"};
static const char* const selectorStrings_24854c[] = {"FM ", "FM ", "FM ", "OT ", "AM ", "AM "};
static const char* const selectorStrings_248564[] = {"FM1", "FM2", "FM3", "OT ", "AM1", "AM2"};
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned int dependency_CCan_GetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Can_GetBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned int
dependency_Can_GetRadioCurFreqStr(char*) __asm__("_Z22Can_GetRadioCurFreqStrPc");
extern "C" unsigned int
dependency_Can_GetMediaInfo(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
extern "C" unsigned int
dependency_Can_GetIpodInfo(void*) __asm__("_Z15Can_GetIpodInfoR11CanIpodInfo");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned int dependency_Can_IsVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" unsigned int dependency_Gan_IsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned int dependency_Can_IsCarplayMode() __asm__("_Z17Can_IsCarplayModev");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" void
dependency_CCanHondaDA_OdysseyCarSet(void*,
                                     unsigned char) __asm__("_ZN11CCanHondaDA13OdysseyCarSetEh");
extern "C" void
dependency_CCanChrOthRZ_RZCDCtrl(void*, unsigned char, unsigned char,
                                 unsigned char) __asm__("_ZN12CCanChrOthRZ8RZCDCtrlEhhh");
extern "C" void
dependency_CCanChryslerOne_SendRadioInfo(void*) __asm__("_ZN15CCanChryslerOne13SendRadioInfoEv");
extern "C" void
dependency_CCanChryslerOne_SendDiscInfo(void*) __asm__("_ZN15CCanChryslerOne12SendDiscInfoEv");
extern "C" void dependency_CCanChryslerOneHc_SendRadioInfo(void*) __asm__(
    "_ZN17CCanChryslerOneHc13SendRadioInfoEv");
extern "C" void
dependency_CCanChryslerOneHc_SendDiscInfo(void*) __asm__("_ZN17CCanChryslerOneHc12SendDiscInfoEv");
extern "C" unsigned int
sourceSelectorEntry_CCanHondaDA_SendSRC(void*, uint32_t,
                                        int32_t) __asm__("sourceSelectorEntry_122204");
extern "C" unsigned int sourceSelectorEntry_CCanHondaDA_SendSRC(void* self, uint32_t savedR1,
                                                                int32_t savedR2) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] uint32_t v1;
    SenderDataFn v10;
    [[maybe_unused]] void* v11;
    [[maybe_unused]] auto& v12 = *reinterpret_cast<void**>(stackStorage + 0);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<int32_t*>(stackStorage + 8);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] int32_t v8;
    [[maybe_unused]] unsigned int v9;

    v12 = self;
    v13 = savedR1;
    v14 = savedR2;
    v11 = &((char*)self)[0xa1c];
    if (dependency_CCan_GetCanSubType(self) == 5) {
        v2 = dependency_Can_GetUIMode();
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0])
            v2 = 0xfe;
        else {
            v2 &= 0xff;
        }
        if (((uint8_t*)self)[0x12dc] != v2) {
            ((char*)self)[0x12dc] = (int8_t)v2;
            if (v2 != 0xc) {
                dependency_CCanHondaDA_OdysseyCarSet(self, 1);
                dependency_Sleep(0x14);
                dependency_CCanHondaDA_OdysseyCarSet(self, 1);
                dependency_Sleep(0x14);
            } else {
                dependency_CCanHondaDA_OdysseyCarSet(self, 0);
                dependency_Sleep(0x14);
                dependency_CCanHondaDA_OdysseyCarSet(self, 0);
                dependency_Sleep(0x14);
            }
            dependency_CCanHondaDA_OdysseyCarSet(self, v2 != 0xc);
        }
    }
    std::memset(v11, 0, 0x100);
    dependency_CCan_GetBtInfo(self);
    v2 = sourceCache_25adb4;
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        ((char*)self)[0xa1c] = 5;
        ((char*)self)[0xa1d] = 0x40;
        senderTransmit(self, 0xc0, (void*)(v11), 2);
        v10 = senderSendFunction(self);
        v5 = 0xc3;
        ;
        v9 = 6;
        senderIndirect(v10, self, v5, (void*)((uintptr_t)self + 0xa2c), v9);
        return 0;
    }
    v3 = dependency_Gan_IsVolMute();
    v1 = sourceCache_25adb8;
    if ((v2 != v3) || (v1 != dependency_Can_GetVol())) {
        sourceCache_25adb8 = dependency_Can_GetVol();
        sourceCache_25adb4 = dependency_Gan_IsVolMute();
        if ((dependency_Gan_IsVolMute()) && ((dependency_CCan_GetCanSubType(self) != 3 &&
                                              (dependency_CCan_GetCanSubType(self) != 4))))
            ((char*)self)[0xbcc] = 0;
        else {
            ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        }
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        return 0;
    }
    switch (dependency_Can_GetUIMode()) {
    case 1:
        ((char*)self)[0xa1c] = 1;
        ((char*)self)[0xa1d] = 1;
        dependency_CCan_GetRadioInfo(self);
        ((char*)self)[0xa2f] = ((char*)self)[0xca9];
        if (4 <= ((uint8_t*)self)[0xca8]) {
            v6 = 0x10;
        label_122360:
            ((char*)self)[0xa2c] = v6;
        } else {
            if (((char*)self)[0xa2c]) {
                v6 = 2;
                goto label_122360;
            }
            ((char*)self)[0xa2c] = 1;
        }
        ((char*)self)[0xa2d] = (int8_t)((unsigned int*)self)[0x32b];
        ((char*)self)[0xa2e] = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v6 = 2;
        goto label_1223de;
    case 3:
        dependency_CCan_GetMediaInfo(self);
        ((char*)self)[0xa1c] = 8;
        ((char*)self)[0xa1d] = 0x13;
        if (((int32_t*)self)[0x1f1]) {
            if (((int32_t*)self)[0x1f5]) {
                v8 = ((int32_t*)self)[500];
                ((char*)self)[0xa2d] = __aeabi_idiv(v8 * 100, ((int32_t*)self)[0x1f5]);
            } else {
                ((char*)self)[0xa2d] = 0;
            }
            ((char*)self)[0xa30] = ((char*)self)[0x7c9];
            ((char*)self)[0xa31] = ((char*)self)[0x7ca];
        }
        if (((int32_t*)self)[0x1ef]) {
            ((char*)self)[0xa2e] = (int8_t)((unsigned short*)self)[0x3e0];
            ((char*)self)[0xa2f] = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        break;
    case 4:
        dependency_CCan_GetMediaInfo(self);
        v6 = 9;
    label_1223de:
        ((char*)self)[0xa1c] = v6;
        ((char*)self)[0xa1d] = 0x10;
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef])
                ((char*)self)[0xa2d] = (int8_t)((unsigned short*)self)[0x3e0];
            if (((int32_t*)self)[0x1f1]) {
                ((char*)self)[0xa30] = ((char*)self)[0x7c9];
                ((char*)self)[0xa31] = ((char*)self)[0x7ca];
            }
        }
        break;
    case 5:
        v6 = 0xb;
        goto label_122474;
    default:
        v6 = 7;
    label_122474:
        ((char*)self)[0xa1c] = v6;
        v6 = 0x30;
    label_12247a:
        ((char*)self)[0xa1d] = v6;
        break;
    case 9:
        dependency_Can_GetIpodInfo(&v12);
        ((char*)self)[0xa1c] = 6;
        ((char*)self)[0xa1d] = 0x12;
        ((char*)self)[0xa2c] = (int8_t)(uintptr_t)v12;
        ((char*)self)[0xa2d] = (int8_t)((uint32_t)v12 >> 8);
        ((char*)self)[0xa2e] = (int8_t)((uint32_t)v12 >> 0x10);
        ((char*)self)[0xa2f] = (int8_t)((uint32_t)v12 >> 0x18);
        if (((1 <= (int32_t)v13) && (1 <= v14)) && ((int32_t)v13 <= v14))
            ((char*)self)[0xa30] = __aeabi_idiv((v13 & 0xffff) * 100, v14);
        break;
    case 0x11:
        v6 = 0;
        ((char*)self)[0xa1c] = 0;
        goto label_12247a;
    }
    senderTransmit(self, 0xc0, (void*)(v11), 2);
    v2 = dependency_Can_GetUIMode();
    v10 = senderSendFunction(self);
    if (v2 != 1) {
        v5 = 0xc3;
        v9 = 6;
    } else {
        v5 = 0xc2;
        v9 = 4;
    }
    senderIndirect(v10, self, v5, (void*)((uintptr_t)self + 0xa2c), v9);
    return 0;
}
extern "C" unsigned int source_selectors_CCanHondaDA_SendSRC([[maybe_unused]] void* self)
    __attribute__((naked));
extern "C" unsigned int source_selectors_CCanHondaDA_SendSRC([[maybe_unused]] void* self) {
    asm volatile("b sourceSelectorEntry_122204");
}
// 0x127a78 CCanPSA::SendSrc
extern "C" void source_selectors_CCanPSA_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 12);

    v4 = 0;
    v6 = 0;
    v2 = dependency_Can_GetUIMode();
    v5 = 0;
    switch (v2) {
    case 1:
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v1 = v5;
        v5 = (uint32_t)((uint8_t*)self)[0xca9] << 0x18;
        if (4 <= ((uint8_t*)self)[0xca8]) {
            v3 = 0x10;
        label_127ad0:
            v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v3);
        } else {
            senderStore<0, 1>(v5, (int8_t)v1);
            if ((int8_t)v5) {
                v3 = 2;
                goto label_127ad0;
            }
            v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 1);
        }
        v1 = v5;
        senderStore<0, 2>(v5, senderConcat<1, 1>((int8_t)((unsigned int*)self)[0x32b], (int8_t)v5));
        senderStore<3, 1>(v5, senderSub<1>(v1, 3));
        senderStore<0, 3>(v5,
                          senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                             (unsigned short)v5));
        goto label_127b74;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x1002);
        if (!((char*)self)[0x7b8])
            goto label_127b74;
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(v4,
                              senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], 0x1002));
            v4 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e1], senderPart<0, 3>(v4));
        }
        break;
    case 3:
    case 4:
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x1308);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_127b74;
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(
                v4, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v4));
            v4 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                    senderPart<0, 3>(v4));
            v6 = senderConcat<2, 2>(senderPart<2, 2>(v6), ((unsigned short*)self)[0x3e1]);
        }
        break;
    case 5:
        v3 = 0xb;
        goto label_127b6a;
    default:
        v3 = 7;
    label_127b6a:
        senderStore<0, 2>(v4, senderConcat<1, 1>(0x30, v3));
        goto label_127b74;
    }
    if (((int32_t*)self)[0x1f1]) {
        senderStore<0, 3>(v6, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v6));
        v6 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v6));
    }
label_127b74:
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    if (dependency_Can_GetUIMode() != 1)
        return;
    senderTransmit(self, 0xc2, (void*)(&v5), 4);
    return;
}
// 0x12bb9c CCanChrysler::SendSrc
extern "C" unsigned int source_selectors_CCanChrysler_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v4 = 0;
    v5 = 0;
    v2 = dependency_Can_GetUIMode();
    if (v2 != 2) {
        if ((v2 != 0x11) && (v2 == 1)) {
            v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 1);
            dependency_CCan_GetRadioInfo(self);
            v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
            ;
            senderStore<0, 3>(v4, senderConcat<1, 2>(v3, (unsigned short)v4));
            v4 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v4));
            senderStore<0, 2>(
                v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                       (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        } else {
            v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 7);
        }
    } else {
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 0x10);
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(v4, senderConcat<1, 2>(1, (unsigned short)v4));
            v4 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0], senderPart<0, 3>(v4));
        }
    }
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    if (v6 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x12d288 CCanTrumpchi::SendSrc
extern "C" void source_selectors_CCanTrumpchi_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint32_t*>(stackStorage + 28);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 32);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 31);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<int32_t*>(stackStorage + 228);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<char(*)[14]>(stackStorage + 10);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint32_t v5;
    SenderDataFn v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 24);

    v1 = (&__stack_chk_guard);
    v17 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x41f] + 600U)
        goto label_12d464;
    ((uint32_t*)self)[0x41f] = v2;
    std::memset(&v8, 0, 0x14);
    std::memset(&v8, 0, 0x14);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v8 = 1;
        dependency_CCan_GetRadioInfo(self);
        v7 = 5;
        v13 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v14 = (int8_t)((unsigned int*)self)[0x32b];
        v15 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v16 = ((char*)self)[0xca9];
        goto label_12d3a0;
    case 2:
    case 3:
    case 4:
        v8 = 8;
        if ((v2 != 3) && (v8 = 0x10, v2 == 4))
            v8 = 9;
        v13 = 0;
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                v15 = (int8_t)((unsigned short*)self)[0x3e1];
                v14 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e1] >> 8);
                v12 = (int8_t)((unsigned short*)self)[0x3e0];
                v16 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
            }
            if (((int32_t*)self)[0x1f1]) {
                v2 = ((uint32_t*)self)[0x1f5];
                if ((v2 & 0xffff) != 0xffff) {
                    v18[1] = (int8_t)v2;
                    v18[0] = (int8_t)(v2 >> 8);
                }
                v18[3] = (int8_t)((unsigned int*)self)[500];
                v18[2] = (int8_t)((uint32_t)((unsigned int*)self)[500] >> 8);
            }
        }
        break;
    case 5:
        v8 = 0xb;
        break;
    default:
        v8 = 7;
        break;
    case 9:
        v8 = 6;
        break;
    case 0x11:
        v8 = 0;
    }
    v7 = 10;
label_12d3a0:
    std::memset(v9, 0, 0xcc);
    dependency_Can_GetBtInfo(v9);
    v2 = std::strlen(v10);
    if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
        v8 = 5;
        if (v9[0] != 2) {
            if (v9[0] == 3) {
                v13 = v9[0];
                goto label_12d3ee;
            }
            if (v9[0] == 4) {
                v13 = (((char*)self)[0x1079] != '\x02') ? 4 : 2;
                ;
            }
        } else {
            v13 = 1;
        label_12d3ee:
            ((uint8_t*)self)[0x1079] = v9[0];
        }
        v3 = reinterpret_cast<char*>(&v11);
        v12 = (int8_t)v2;
        v15 = (int8_t)senderPart<4, 2>(v9);
        v90001 = (uint8_t)v90000;
        v14 = senderSub<1>(senderPart<4, 2>(v9), 1);
        v4 = reinterpret_cast<char*>(&v12);
        v16 = 1;
        v5 = 0;
        do {
            v3 = &v3[1];
            v5 += 1;
            v4 = &v4[1];
            *v4 = *v3;
        } while (v5 < v2);
        v7 = v2 + 6;
        v6 = senderSendFunction(self);
    } else {
        ((char*)self)[0x1079] = 0;
        v6 = senderSendFunction(self);
    }
    senderIndirect(v6, self, 0xc0, (void*)(&v8), v7);
label_12d464:
    if (v17 != *v1)
        __stack_chk_fail();
    return;
}
// 0x12e578 CCanCrosstour14::SendSrc
extern "C" void source_selectors_CCanCrosstour14_SendSrc([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3 = param1;
    v1 = dependency_Z12GetTickCountv();
    if (param1) {
    label_12e5a6:
        v2 = '\0';
    } else {
        switch (dependency_Can_GetUIMode()) {
        case 1:
        case 0xc:
            v2 = '\x01';
            break;
        case 2:
            v2 = '\x02';
            break;
        case 3:
            v2 = '\x04';
            break;
        default:
            v2 = '\x03';
            break;
        case 5:
            v2 = '\x06';
            break;
        case 9:
            v2 = '\a';
            break;
        case 0x11:
            goto label_12e5a6;
        }
    }
    v3 = senderConcat<1, 3>(v2, senderPart<0, 3>(v3));
    if ((((char*)self)[0x1129] == v2) && (v1 <= ((int32_t*)self)[1099] + 1000U))
        return;
    ((char*)self)[0x1129] = v2;
    ((uint32_t*)self)[1099] = v1;
    senderTransmit(self, 0x82, (void*)((int32_t)&v3 + 3), 1);
    dependency_Sleep(5);
    return;
}
// 0x131fbc CCanChryslerOther::SendSrc
extern "C" unsigned int source_selectors_CCanChryslerOther_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v4 = 0;
    v5 = 0;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v4, senderConcat<1, 2>(v3, (unsigned short)v4));
        v4 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v4));
        senderStore<0, 2>(
            v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1320c2;
    case 2:
    case 3:
    case 4:
        v3 = 8;
        if ((v2 != 3) && (v3 = 0x10, v2 == 4))
            v3 = 9;
        senderStore<0, 2>(v4, senderConcat<1, 1>(0x11, v3));
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_1320c2;
        if (((int32_t*)self)[0x1ef])
            v5 = senderConcat<2, 2>(senderPart<2, 2>(v5), ((unsigned short*)self)[0x3e0]);
        if (!((int32_t*)self)[0x1f1])
            goto label_1320c2;
        senderStore<0, 3>(v5, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v5));
        v3 = ((char*)self)[0x7ca];
        break;
    case 5:
        v3 = 0xb;
        goto label_132076;
    default:
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x3007);
        goto label_1320c2;
    case 9:
        v3 = 6;
    label_132076:
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
        goto label_1320c2;
    case 0xc:
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x1110);
        if ((!((int32_t*)self)[0x4a7]) || (1 < (uint32_t)(((int32_t*)self)[0x4a3] - 3U)))
            goto label_1320c2;
        v3 = (int8_t)((unsigned int*)self)[0x4ac];
        senderStore<0, 3>(v5, senderConcat<1, 2>((int8_t)((unsigned int*)self)[0x4ab],
                                                 (int16_t)((unsigned int*)self)[0x4a8]));
    }
    v5 = senderConcat<1, 3>(v3, senderPart<0, 3>(v5));
label_1320c2:
    if (std::memcmp((void*)((uintptr_t)self + 0x14ee8), &v4, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0x14ee8), &v4, 8);
        senderTransmit(self, 0xc0, (void*)(&v4), 8);
        dependency_Sleep(10);
        senderTransmit(self, 0xc0, (void*)(&v4), 8);
        dependency_Sleep(10);
        senderTransmit(self, 0xc0, (void*)(&v4), 8);
        dependency_Sleep(10);
        senderTransmit(self, 0xc0, (void*)(&v4), 8);
        dependency_Sleep(10);
    }
    if (v6 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x136ea4 CCanChrOthRZ::SendSrc
extern "C" void source_selectors_CCanChrOthRZ_SendSrc([[maybe_unused]] void* self) {
    [[maybe_unused]] char v1;
    [[maybe_unused]] char* v10;
    [[maybe_unused]] unsigned int v11;
    [[maybe_unused]] void* v12;
    [[maybe_unused]] uint32_t v13;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] char v8;
    [[maybe_unused]] int32_t v9;

    v10 = &((char*)self)[0x14fb8];
    v12 = &((char*)self)[0x14fcc];
    std::memset(v10, 0, 0x14);
    std::memset(v12, 0, 0x28);
    v2 = dependency_Can_GetUIMode();
    dependency_CCan_GetBtInfo(self);
    v1 = ((char*)self)[0xbd0];
    if (v1 == '\x03') {
    label_1370c8:
        v2 = 0x55;
        v8 = 8;
        std::strcpy(v10, "CALL OUT");
        goto label_137126;
    }
    if (v1 == '\x04') {
    label_1370dc:
        v2 = 0x56;
        v8 = 9;
        std::strcpy(v10, "ON THE PHONE");
        goto label_137126;
    }
    if (v1 == '\x02') {
    label_1370f0:
        v2 = 0x57;
        v8 = 10;
        std::strcpy(v10, "CALL IN");
        goto label_137126;
    }
    if (v2 != 5) {
        if (v2 <= 5) {
            if (v2 == 1) {
                dependency_CCan_GetRadioInfo(self);
                v11 = ((unsigned int*)self)[0x32b];
                v13 = ((uint8_t*)self)[0xca8];
                v4 = ((uint8_t*)self)[0xca9];
                if (4 <= v13) {
                    v8 = 2;
                    if (v4)
                        senderFormat(v10, "%s CH%d %d", (uintptr_t)selectorStrings_247e80[v13], v4,
                                     v11);
                    else {
                        senderFormat(v10, "%s     %d", (uintptr_t)selectorStrings_247e80[v13], v11);
                    }
                } else {
                    v8 = 1;
                    if (v4) {
                        v3 = __aeabi_idiv(v11, 100);
                        v6 = senderMutableText("%s CH%d %d.%02d");
                        v5 = (uint32_t)(v11) % (uint32_t)(100);
                        v7 = (uintptr_t)selectorStrings_247e80[v13];
                    } else {
                        v4 = __aeabi_idiv(v11, 100);
                        v6 = senderMutableText("%s     %d.%02d");
                        v5 = (uint32_t)(v11) % (uint32_t)(100);
                        v7 = (uintptr_t)selectorStrings_247e80[v13];
                        v3 = v5;
                    }
                    senderFormat(v10, v6, v7, v4, v3, v5);
                    v11 = __aeabi_uidiv(v11, 10);
                }
                ((char*)self)[0x14feb] = (int8_t)((uint32_t)v11 >> 8);
                ((char*)self)[0x14fec] = (int8_t)v11;
                goto label_137126;
            }
            if (v2 <= 0)
                goto label_137104;
            dependency_CCan_GetMediaInfo(self);
            if (v2 != 3) {
                if (v2 == 4) {
                    v8 = 6;
                    if (((int32_t*)self)[0x1ef]) {
                        v6 = senderMutableText("SD TRACK%d");
                        goto label_137054;
                    }
                    v6 = senderMutableText("SD");
                    goto label_137064;
                }
                v8 = 3;
                if (!((int32_t*)self)[0x1ef]) {
                    v6 = senderMutableText("DISC");
                    goto label_137064;
                }
                v6 = senderMutableText("DISC TRACK%d");
            label_137054:
                senderFormat(v10, v6, (uint32_t)((uint16_t*)self)[0x3e0]);
            } else {
                v8 = 4;
                if (((int32_t*)self)[0x1ef]) {
                    v6 = senderMutableText("USB TRACK%d");
                    goto label_137054;
                }
                v6 = senderMutableText("USB");
            label_137064:
                std::strcpy(v10, v6);
            }
            ((char*)self)[0x14feb] = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
            ((char*)self)[0x14fec] = (int8_t)((unsigned short*)self)[0x3e0];
            goto label_137126;
        }
        if (v2 == 0x55)
            goto label_1370c8;
        if (0x56 <= v2) {
            if (v2 == 0x56)
                goto label_1370dc;
            if (v2 == 0x57)
                goto label_1370f0;
        } else if (v2 == 0xc) {
            v8 = 3;
            if (!((int32_t*)self)[0x4a7])
                goto label_137126;
            if (((int32_t*)self)[0x4a3] == 5 || ((int32_t*)self)[0x4a3] == 1) {
                senderFormat(v10, "CD TRACK%d", ((unsigned int*)self)[0x4a8]);
                goto label_137126;
            }
            v6 = senderMutableText("CD");
            goto label_137120;
        }
    label_137104:
        if (dependency_Can_IsCarplayMode()) {
            v8 = 0xb;
            v6 = senderMutableText("CAR PLAY");
        } else {
            v8 = 7;
            v6 = senderMutableText("AUX");
        }
    } else {
        v8 = 5;
        v6 = senderMutableText("A2DP");
    }
label_137120:
    std::strcpy(v10, v6);
label_137126:
    v4 = std::strlen(v10);
    ((char*)self)[0x14fcc] = v8;
    for (v9 = 0; v9 < v4; v9 = v9 + 1) {
        ((char*)self)[(v9 + 1) * 2 + 0x14fcc] = ((char*)self)[v9 + 0x14fb8];
    }
    if (std::memcmp((void*)((uintptr_t)self + 0x14ff4), v12, 0x21)) {
        std::memcpy((void*)((uintptr_t)self + 0x14ff4), v12, 0x21);
        senderTransmit(self, 0x90, (void*)(v12), 0x21);
    }
    if (((uint32_t*)self)[0x540c] == (uint32_t)v2)
        return;
    if ((v2 == 0xc) && ((int32_t)((uint32_t*)self)[0x540c] <= 0x11))
        dependency_CCanChrOthRZ_RZCDCtrl(self, 0x13, 0, 0);
    ((uint32_t*)self)[0x540c] = v2;
    return;
}
// 0x138150 CCanCayenne::SendSRC
extern "C" void source_selectors_CCanCayenne_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v6 = 0xffffffff;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8])
            v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 2);
        else {
            v3 = ((unsigned int*)self)[0x32b];
            v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 1);
            ((unsigned int*)self)[0x32b] = __aeabi_uidiv(v3, 10);
        }
        v2 = ((uint32_t*)self)[0x32b];
        v4 = (int8_t)(v2 >> 8);
        goto label_1381d0;
    case 2:
        v4 = 6;
        break;
    case 3:
        v4 = 4;
        break;
    case 4:
        v4 = 3;
        break;
    default:
        v4 = 0xf;
        goto label_1381fe;
    case 6:
    case 10:
        v4 = 0xb;
        goto label_1381fe;
    case 9:
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 5);
        dependency_Can_GetIpodInfo(v5);
        goto label_1381ce;
    case 0x11:
        v4 = 0;
    label_1381fe:
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), v4);
        goto label_138202;
    }
    v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), v4);
    dependency_CCan_GetMediaInfo(self);
    if (((int32_t*)self)[0x1ef]) {
        v5[0] = ((uint16_t*)self)[0x3e0];
    label_1381ce:
        v2 = (uint32_t)v5[0];
        v4 = (int8_t)(v5[0] >> 8);
    label_1381d0:
        senderStore<0, 2>(v6, senderConcat<1, 1>(v4, (int8_t)v6));
        senderStore<0, 3>(v6, senderConcat<1, 2>((int8_t)v2, (unsigned short)v6));
    }
label_138202:
    if (std::memcmp((void*)((uintptr_t)self + 0xf1a), &v6, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf1a), &v6, 4);
        ((char*)self)[0xf19] = 0;
    }
    if (((uint8_t*)self)[0xf19] <= 2) {
        senderTransmit(self, 0x82, (void*)(&v6), 4);
        ((char*)self)[0xf19] = ((char*)self)[0xf19] + '\x01';
    }
    if (v7 != *v1)
        __stack_chk_fail();
    return;
}
// 0x13b004 CCanSenova::SendSRC
extern "C" void source_selectors_CCanSenova_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 9);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3eb] + 1000U)
        return;
    ((uint32_t*)self)[0x3eb] = v1;
    std::memset(&v2, 0, 9);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        v2 = 1;
        v3 = 1;
        dependency_CCan_GetRadioInfo(self);
        v5 = (int8_t)((unsigned int*)self)[0x32b];
        v6 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v4 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v7 = ((char*)self)[0xca9];
        senderTransmit(self, 0xc0, (void*)(&v2), 8);
        return;
    case 2:
    case 3:
    case 4:
        v2 = 8;
        break;
    case 5:
        v2 = 0xb;
        break;
    default:
        goto label_13b08a;
    case 7:
    case 8:
        v2 = 7;
    }
    v3 = 0;
label_13b08a:
    senderTransmit(self, 0xc0, (void*)(&v2), 8);
    return;
}
// 0x13e734 CCanCheryTiggo::SendSRC
extern "C" unsigned int source_selectors_CCanCheryTiggo_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v5 = 0xffffffff;
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = ((int32_t*)self)[0x32b];
        if (4 <= ((uint8_t*)self)[0xca8]) {
            senderStore<0, 3>(v5, senderConcat<1, 2>((int8_t)(v2 >> 8), 0x205));
            v5 = senderConcat<1, 3>((int8_t)v2, senderPart<0, 3>(v5));
        } else {
            v5 = senderConcat<2, 2>(senderPart<2, 2>(v5), 0x105);
            v3 = __aeabi_uidiv(v2 + -0x222e, 10);
            ((unsigned int*)self)[0x32b] = v3;
            v5 = (uint32_t)senderConcat<1, 2>((int8_t)v3, (int16_t)v5);
        }
        goto label_13e7be;
    default:
        v4 = 3;
        break;
    case 3:
        v4 = 1;
        break;
    case 4:
        v4 = 4;
        break;
    case 9:
        v4 = 2;
    }
    v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v4);
label_13e7be:
    if (std::memcmp((void*)((uintptr_t)self + 0xf28), &v5, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf28), &v5, 4);
        ((char*)self)[0xf21] = 0;
    }
    if (((uint8_t*)self)[0xf21] <= 2) {
        senderTransmit(self, 0x83, (void*)(&v5), 4);
        ((char*)self)[0xf21] = ((char*)self)[0xf21] + '\x01';
        dependency_Sleep(10);
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return (uintptr_t)self;
}
// 0x14120c CCanCheryAiRuize::SendSRC
extern "C" void source_selectors_CCanCheryAiRuize_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[264]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] char v10;
    [[maybe_unused]] uint32_t v11;
    [[maybe_unused]] int32_t v12;
    SenderDataFn v13;
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t(*)[4]>(stackStorage + 32);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 40);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<unsigned int*>(stackStorage + 36);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] auto& v20 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v21 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v22 = *reinterpret_cast<int32_t*>(stackStorage + 236);
    [[maybe_unused]] auto& v23 = *reinterpret_cast<uint8_t(*)[18]>(stackStorage + 14);
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] uint8_t* v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] uint8_t* v7;
    [[maybe_unused]] int32_t v8;
    [[maybe_unused]] char* v9;

    v1 = (&__stack_chk_guard);
    v22 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < sourceCache_25bc14 + 300)
        goto label_141468;
    v14 = 0;
    sourceCache_25bc14 = v3;
    v14 = (uint8_t)dependency_Can_GetVol();
    if (dependency_Gan_IsVolMute())
        v14 = 0;
    if (v14 != sourceCache_25bc18) {
        if (dependency_CCan_GetCanSubType(self)) {
            if (0x20 <= v14)
                v14 = 0x1f;
        } else if (0x1d <= v14)
            v14 = 0x1c;
        sourceCache_25bc18 = v14;
        senderTransmit(self, 0xc4, (void*)(&v14), 1);
        dependency_Sleep(0x32);
    }
    v20 = 0;
    v21 = 0;
    v3 = dependency_Can_GetUIMode();
    switch (v3) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v10 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v20, senderConcat<1, 2>(v10, 0x101));
        v20 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v20));
        senderStore<0, 2>(
            v21, senderConcat<1, 1>(((char*)self)[0xca9],
                                    (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_14130a;
    default:
        v10 = 7;
        break;
    case 3:
        v10 = 8;
        goto label_1412f8;
    case 4:
        v10 = 9;
    label_1412f8:
        senderStore<0, 2>(v20, senderConcat<1, 1>(0xff, v10));
        goto label_14130a;
    case 5:
        v10 = 0xb;
        break;
    case 9:
        v10 = 6;
    }
    v20 = senderConcat<3, 1>(senderPart<1, 3>(v20), v10);
label_14130a:
    std::memset(&v15, 0, 0x14);
    std::memset(v16, 0, 0xcc);
    dependency_Can_GetBtInfo(v16);
    v2 = v16[0];
    if (((uint8_t*)self)[0x134c] != v16[0]) {
        ((uint8_t*)self)[0x134c] = v16[0];
        v3 = std::strlen((char*)v17);
        v15 = 1;
        if (v2 != 2) {
            if (v2 != 3) {
                v15 = 2;
                if (v2 != 4)
                    v15 = 0;
            } else {
                v15 = v2;
            }
        }
        if ((v3 && v2) && (v3 <= 0xc)) {
            if (dependency_CCan_GetCanSubType(self) != 7) {
                v6 = &((char*)&v18)[3];
                v19 = 1;
                v9 = reinterpret_cast<char*>(&v19);
                v11 = 0;
                do {
                    v6 = &v6[1];
                    v11 += 1;
                    v9 = &v9[1];
                    *v9 = *v6;
                } while (v11 < v3);
                v8 = *(int32_t*)self;
                v12 = v3 + 2;
            } else {
                v5 = &((uint8_t*)&v18)[3];
                v19 = 0x11;
                v7 = &v15;
                v11 = 0;
                do {
                    v5 = &v5[1];
                    v11 += 1;
                    v7[3] = *v5;
                    v7 = &v7[2];
                } while (v11 < v3);
                v8 = *(int32_t*)self;
                v12 = (v3 + 1) * 2;
            }
            v13 = senderSendFunctionTable(v8);
        } else {
            v13 = senderSendFunction(self);
            v12 = 1;
        }
        senderIndirect(v13, self, 0xc5, (void*)(&v15), v12);
    }
    if (2 <= v16[0]) {
        v20 = senderConcat<3, 1>(senderPart<1, 3>(v20), 5);
        v4 = (int32_t)(v18) % (int32_t)(0x3c);
        v15 = v4;
        v19 = __aeabi_idiv(v18, 0x3c);
        v23[0] = __aeabi_idiv(v18, 0xe10);
        v23[1] = 0;
        senderTransmit(self, 0xc3, (void*)(&v15), 4);
    }
    if (std::memcmp((void*)((uintptr_t)self + 0x11a4), &v20, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0x11a4), &v20, 8);
        ((char*)self)[0x119d] = 0;
    }
    if (((uint8_t*)self)[0x119d] <= 2) {
        senderTransmit(self, 0xc0, (void*)(&v20), 8);
        ((char*)self)[0x119d] = ((char*)self)[0x119d] + '\x01';
        dependency_Sleep(10);
    }
label_141468:
    if (v22 != *v1)
        __stack_chk_fail();
    return;
}
// 0x141e50 CCanZHV3::SendSrc
extern "C" void source_selectors_CCanZHV3_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v5 = 0;
    v6 = 0;
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v5 = senderConcat<2, 2>(senderPart<2, 2>(v5), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v3 = ((uint8_t*)self)[0xca8];
        if (4 <= v3)
            v3 += 0xd;
        else if (v3 != 3)
            v3 += 1;
        senderStore<0, 3>(v5, senderConcat<1, 2>(v3, (unsigned short)v5));
        v5 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v5));
        senderStore<0, 2>(
            v6, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_141efc;
    case 2:
    case 4:
        v4 = 2;
        break;
    case 3:
        v5 = senderConcat<2, 2>(senderPart<2, 2>(v5), 0x3008);
        dependency_CCan_GetMediaInfo(self);
        goto label_141efc;
    case 5:
        v4 = 0xb;
        break;
    case 6:
    case 10:
        v4 = 3;
        break;
    default:
        v4 = 7;
        break;
    case 9:
        v4 = 6;
        break;
    case 0x11:
        v5 = (uint32_t)senderPart<2, 2>(v5) << 0x10;
        goto label_141efc;
    }
    senderStore<0, 2>(v5, senderConcat<1, 1>(0x30, v4));
label_141efc:
    v2 = dependency_Z12GetTickCountv();
    if (std::memcmp((void*)((uintptr_t)self + 0xf71), &v5, 8))
        std::memcpy((void*)((uintptr_t)self + 0xf71), &v5, 8);
    else if (v2 < ((int32_t*)self)[0x3e0] + 1000U)
        goto label_141f3e;
    ((uint32_t*)self)[0x3e0] = v2;
    senderTransmit(self, 0x82, (void*)(&v5), 8);
label_141f3e:
    if (v7 == *v1)
        return;
    __stack_chk_fail();
}
// 0x148dcc CCanGeelyEC7::SendSRC
extern "C" void source_selectors_CCanGeelyEC7_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 236);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 32);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bc78 + 300)
        goto label_148ee6;
    sourceCache_25bc78 = v2;
    std::memset(&v3, 0, 0x14);
    std::memset(v4, 0, 0xcc);
    dependency_Can_GetBtInfo(v4);
    if (2 <= v4[0]) {
        v3 = 5;
        v10 = 0x40;
        senderTransmit(self, 0xc0, (void*)(&v3), 2);
        goto label_148ee6;
    }
    std::memset(&v5, 0xff, 8);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v5 = 1;
        v6 = 1;
        v7 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v8 = (int8_t)((unsigned int*)self)[0x32b];
        v9 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        goto label_148e9e;
    default:
        v5 = 0xc;
        v6 = 0x30;
        goto label_148e9e;
    case 3:
    case 4:
        v5 = 8;
        break;
    case 5:
        v5 = 0xb;
        break;
    case 9:
        v5 = 6;
    }
    v6 = 0x13;
label_148e9e:
    if (std::memcmp((void*)((uintptr_t)self + 0xfe8), &v5, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0xfe8), &v5, 8);
        ((char*)self)[0xff0] = 0;
    }
    if (((uint8_t*)self)[0xff0] <= 2) {
        senderTransmit(self, 0xc0, (void*)(&v5), 8);
        ((char*)self)[0xff0] = ((char*)self)[0xff0] + '\x01';
        dependency_Sleep(10);
    }
label_148ee6:
    if (v11 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1497dc CCanCS75::SendSrc
extern "C" unsigned int source_selectors_CCanCS75_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56]{};
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<int32_t*>(stackStorage + 36);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<char(*)[26]>(stackStorage + 10);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] int32_t v7;
    SenderDataFn v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 4);

    v2 = (&__stack_chk_guard);
    v15 = *(&__stack_chk_guard);
    std::memset(&v9, 0, 0x1e);
    dependency_CCan_GetBtInfo(self);
    v1 = ((uint8_t*)self)[0xbd0];
    if (2 <= v1) {
        v9 = 5;
        if (v1 != 3) {
            if (v1 != 4) {
                if (v1 == 2) {
                    v11 = 1;
                    sourceCache_25bc90 = v1;
                    ;
                }
            } else {
                v11 = (sourceCache_25bc90 != 2) ? 4 : 2;
                ;
                v13 = (int8_t)((unsigned int*)self)[0x2f5];
                v12 = (int8_t)((uint32_t)((unsigned int*)self)[0x2f5] >> 8);
            }
        } else {
            v11 = 3;
            sourceCache_25bc90 = v1;
        }
        v3 = std::strlen(&((char*)self)[0xbd8]);
        v14 = 1;
        if ((v3) && (v3 <= 0xc)) {
            v4 = reinterpret_cast<char*>(&v10);
            v10 = (int8_t)v3;
            v5 = 0;
            do {
                v6 = v5 + 1;
                v4 = &v4[1];
                *v4 = ((char*)self)[v5 + 0xbd8];
                v5 = v6;
            } while (v6 < v3);
        } else {
            v10 = 0;
        }
        v7 = v3 + 6;
        v8 = senderSendFunction(self);
        goto label_149964;
    }
    if (dependency_Z12GetTickCountv() <= 799)
        goto label_149966;
    switch (dependency_Can_GetUIMode()) {
    case 1:
        v9 = 1;
        dependency_CCan_GetRadioInfo(self);
        v11 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v12 = (int8_t)((unsigned int*)self)[0x32b];
        v13 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v14 = ((char*)self)[0xca9];
        break;
    case 2:
    case 3:
        dependency_CCan_GetMediaInfo(self);
        v9 = 8;
        goto label_1498f8;
    case 4:
        dependency_CCan_GetMediaInfo(self);
        v9 = 9;
    label_1498f8:
        v11 = 0;
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                v13 = (int8_t)((unsigned short*)self)[0x3e1];
                v12 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e1] >> 8);
                v10 = (int8_t)((unsigned short*)self)[0x3e0];
                v14 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
            }
            if (((int32_t*)self)[0x1f1]) {
                v16[1] = (int8_t)((unsigned int*)self)[0x1f5];
                v16[0] = (int8_t)((uint32_t)((unsigned int*)self)[0x1f5] >> 8);
                v16[3] = (int8_t)((unsigned int*)self)[500];
                v16[2] = (int8_t)((uint32_t)((unsigned int*)self)[500] >> 8);
            }
        }
        break;
    case 5:
        v9 = 0xb;
        break;
    default:
        v9 = 7;
    }
    v8 = senderSendFunction(self);
    v7 = 10;
label_149964:
    senderIndirect(v8, self, 0xc0, (void*)(&v9), v7);
label_149966:
    if (v15 == *v2)
        return 0;
    __stack_chk_fail();
}
// 0x14cdd4 CCanCcH2::SendSrc
extern "C" void source_selectors_CCanCcH2_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[240]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 220);
    [[maybe_unused]] char v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    SenderDataFn v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 16);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned short*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[8]>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 6);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    if (dependency_Z12GetTickCountv() <= 599)
        goto label_14cf1e;
    v7 = 0;
    switch (dependency_Can_GetUIMode()) {
    case 1:
        senderStore<1, 1>(v7, '\x01');
        senderStore<0, 1>(v7, 1);
        goto label_14ce44;
    case 2:
        senderStore<0, 1>(v7, 2);
        break;
    case 3:
        senderStore<0, 1>(v7, 8);
        break;
    case 4:
        senderStore<0, 1>(v7, 9);
        break;
    case 5:
        senderStore<0, 1>(v7, 0xb);
        break;
    default:
        senderStore<0, 1>(v7, 7);
        goto label_14ce3e;
    case 9:
        senderStore<0, 1>(v7, 6);
        senderStore<1, 1>(v7, '\x12');
        goto label_14ce44;
    case 0xc:
        senderStore<0, 1>(v7, 0xc);
    label_14ce3e:
        senderStore<1, 1>(v7, '0');
        goto label_14ce44;
    }
    senderStore<1, 1>(v7, '\x10');
label_14ce44:
    std::memset(v6, 0, 0xcc);
    dependency_Can_GetBtInfo(v6);
    if (2 <= v6[0]) {
        senderStore<0, 1>(v7, 5);
        senderStore<1, 1>(v7, '@');
    }
    senderTransmit(self, 0xc0, (void*)(&v7), 2);
    v2 = senderPart<1, 1>(v7);
    v7 = 0;
    std::memcpy(v8, senderBytes_242298, 6);
    if (v2 != '\x10') {
        if (v2 == '@')
            goto label_14cf1e;
        if (v2 != '\x01')
            goto label_14cf10;
        dependency_CCan_GetRadioInfo(self);
        v3 = 0xc2;
        v7 = senderConcat<1, 1>((int8_t)((unsigned int*)self)[0x32b],
                                v8[((uint8_t*)self)[0xca8] & 7]);
        v9 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v10 = ((char*)self)[0xca9];
        v5 = senderSendFunction(self);
        v4 = 4;
    } else {
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (((int32_t*)self)[0x1f1]) {
            v7 = senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v7);
            v9 = ((char*)self)[0x7cc];
            v10 = ((char*)self)[0x7cd];
            v8[0] = ((char*)self)[0x7c9];
            v8[1] = ((char*)self)[0x7ca];
        }
    label_14cf10:
        v3 = 0xc3;
        v5 = senderSendFunction(self);
        v4 = 6;
    }
    senderIndirect(v5, self, v3, (void*)(&v7), v4);
label_14cf1e:
    if (v11 != *v1)
        __stack_chk_fail();
    return;
}
// 0x14fd08 CCanHT_X7::SendSRC
extern "C" void source_selectors_CCanHT_X7_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 15);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<int32_t*>(stackStorage + 20);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 10);

    v1 = (&__stack_chk_guard);
    v17 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0xe);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v3 = 4 <= ((uint8_t*)self)[0xca8];
        v5 = (int8_t)((unsigned int*)self)[0x32c];
        v4 = (uint8_t)((uint32_t)((unsigned int*)self)[0x32c] >> 8);
        v7 = (int8_t)((unsigned int*)self)[0x32d];
        v6 = (int8_t)((uint32_t)((unsigned int*)self)[0x32d] >> 8);
        v9 = (int8_t)((unsigned int*)self)[0x32e];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x32e] >> 8);
        v10 = (int8_t)((uint32_t)((unsigned int*)self)[0x32f] >> 8);
        v13 = 1;
        v11 = (int8_t)((unsigned int*)self)[0x32f];
        v12 = 0;
        v15 = (int8_t)((unsigned int*)self)[0x32b];
        v14 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v16 = 0;
        break;
    default:
        v3 = 7;
        break;
    case 3:
        v3 = 2;
        dependency_CCan_GetMediaInfo(self);
        if ((!((char*)self)[0x7b8]) || (!((int32_t*)self)[0x1ef]))
            break;
        v2 = ((uint16_t*)self)[0x3e0];
        v4 = (uint8_t)((v2 << 0x11) >> 0x19);
        goto label_14fde8;
    case 4:
        v3 = 3;
        dependency_CCan_GetMediaInfo(self);
        if ((!((char*)self)[0x7b8]) || (!((int32_t*)self)[0x1ef]))
            break;
        v2 = ((uint16_t*)self)[0x3e0];
        v4 = (uint8_t)(((uint16_t*)self)[0x3e0] >> 8);
    label_14fde8:
        v5 = (int8_t)v2;
        break;
    case 5:
        v3 = 4;
        break;
    case 9:
        v3 = 5;
    }
    if (std::memcmp((void*)((uintptr_t)self + 0xf6e), &v3, 0xe)) {
        std::memcpy((void*)((uintptr_t)self + 0xf6e), &v3, 0xe);
        ((char*)self)[0xf7c] = 0;
    }
    if (((uint8_t*)self)[0xf7c] <= 2) {
        senderTransmit(self, 0xc6, (void*)(&v3), 0xe);
        ((char*)self)[0xf7c] = ((char*)self)[0xf7c] + '\x01';
        dependency_Sleep(10);
    }
    if (v17 != *v1)
        __stack_chk_fail();
    return;
}
// 0x150216 CCanChryslerOne::SendSRC
extern "C" void source_selectors_CCanChryslerOne_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] void* v3;

    v2 = 0;
    v3 = self;
    v1 = dependency_Can_GetUIMode();
    if (v1 != 2) {
        if (v1 == 0x11) {
            v2 = 0;
            goto label_15023c;
        }
        if (v1 != 1) {
            v2 = 3;
            goto label_15023c;
        }
    }
    v2 = v1;
label_15023c:
    if (((uint32_t*)self)[0x3c7] != v2) {
        ((uint32_t*)self)[0x3c7] = v2;
        ((unsigned int*)self)[0x3c8] = 0;
        ((unsigned int*)self)[0x3ca] = 0;
        ((unsigned int*)self)[0x3cc] = 0;
    }
    if (((uint32_t*)self)[0x3c8] <= 2) {
        ((int32_t*)self)[0x3c8] = ((uint32_t*)self)[0x3c8] + 1;
        senderTransmit(self, 0x90, (void*)(&v2), 1);
    }
    if (v1 != 1) {
        if (v1 != 2)
            return;
        dependency_CCanChryslerOne_SendDiscInfo(self);
        return;
    }
    dependency_CCanChryslerOne_SendRadioInfo(self);
    return;
}
// 0x152410 CCanGeelyBoy::SendSRC
extern "C" void source_selectors_CCanGeelyBoy_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[264]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<int32_t*>(stackStorage + 236);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 32);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[196]>(stackStorage + 40);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 39);

    v1 = (&__stack_chk_guard);
    v17 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 >= sourceCache_25bc9c + 300) {
        sourceCache_25bc9c = v2;
        std::memset(&v6, 0, 0x14);
        std::memset(v7, 0, 0xcc);
        dependency_Can_GetBtInfo(v7);
        v2 = std::strlen(v8);
        if ((v2 && 2 <= v7[0]) && (v2 <= 0xc)) {
            sourceCache_25bca0 = '\x01';
            if (v7[0] != 2) {
                if (v7[0] != 3) {
                    if (v7[0] == 4)
                        v6 = 3;
                } else {
                    v6 = 2;
                }
            } else {
                v6 = 1;
            }
            v3 = reinterpret_cast<char*>(&v9);
            v10 = 1;
            v4 = reinterpret_cast<char*>(&v10);
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            senderTransmit(self, 0xc5, (void*)(&v6), v2 + 2);
        } else {
            if (sourceCache_25bca0) {
                sourceCache_25bca0 = '\0';
                v6 = 4;
                senderTransmit(self, 0xc5, (void*)(&v6), 1);
                ((char*)self)[0xf30] = 0;
            }
            std::memset(&v11, 0xff, 8);
            switch (dependency_Can_GetUIMode()) {
            case 1:
                dependency_CCan_GetRadioInfo(self);
                v11 = 1;
                v12 = 1;
                v13 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
                ;
                v14 = (int8_t)((unsigned int*)self)[0x32b];
                v15 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
                v16 = ((char*)self)[0xca9];
                break;
            default:
                v11 = 7;
                break;
            case 3:
                v11 = 8;
                break;
            case 4:
                v11 = 9;
                break;
            case 5:
                v11 = 0xb;
                break;
            case 9:
                v11 = 6;
            }
            if (std::memcmp((void*)((uintptr_t)self + 0xf38), &v11, 8)) {
                std::memcpy((void*)((uintptr_t)self + 0xf38), &v11, 8);
                ((char*)self)[0xf30] = 0;
            }
            if (((uint8_t*)self)[0xf30] <= 2) {
                senderTransmit(self, 0xc0, (void*)(&v11), 8);
                ((char*)self)[0xf30] = ((char*)self)[0xf30] + '\x01';
                dependency_Sleep(10);
            }
        }
    }
    if (v17 != *v1)
        __stack_chk_fail();
    return;
}
// 0x152e78 CCanDfJyX5::SendSrc
extern "C" unsigned int source_selectors_CCanDfJyX5_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v7 = 0;
    v8 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bca4 + 600)
        goto label_152f20;
    v7 = 0;
    v8 = 0;
    sourceCache_25bca4 = v2;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 1);
        dependency_CCan_GetRadioInfo(self);
        v3 = ((unsigned int*)self)[0x32b];
        if (4 <= ((uint8_t*)self)[0xca8])
            senderStore<0, 2>(v7, senderConcat<1, 1>(3, (int8_t)v7));
        else {
            v3 = __aeabi_uidiv(v3, 10);
            senderStore<0, 2>(v7, senderConcat<1, 1>(1, (int8_t)v7));
        }
        senderStore<0, 3>(v7, senderConcat<1, 2>((int8_t)((uint32_t)v3 >> 8), (unsigned short)v7));
        v7 = senderConcat<1, 3>((int8_t)v3, senderPart<0, 3>(v7));
        break;
    case 2:
    case 3:
    case 4:
        v6 = 4;
        if (v2 != 3)
            goto label_152efe;
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 3);
        break;
    case 5:
        v6 = 6;
        goto label_152efe;
    default:
        v6 = 5;
    label_152efe:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), v6);
    }
    v2 = dependency_Gan_IsVolMute();
    v6 = (v2) ? 2 : 1;
    ;
    v8 = senderConcat<1, 3>(v6, senderPart<0, 3>(v8));
    senderTransmit(self, 0x75, (void*)(&v7), 8);
label_152f20:
    if (v9 != *v1)
        __stack_chk_fail();
    return (uintptr_t)self;
}
// 0x156bf4 CCanKrSeries::SendSrc
extern "C" unsigned int source_selectors_CCanKrSeries_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 20);
    [[maybe_unused]] void* v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] unsigned int v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 6);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    std::memset(&v7, 0, 0x10);
    dependency_CCan_GetBtInfo(self);
    v4 = 0;
    if (((uint8_t*)self)[0xbd0] <= 4)
        v4 = senderBytes_24259c[((uint8_t*)self)[0xbd0]];
    if (sourceCache_25bcb8 != v4) {
        v7 = 7;
        sourceCache_25bcb8 = v4;
        v8 = v4;
        senderTransmit(self, 9, (void*)(&v7), 2);
        v2 = NULL;
        goto label_156d74;
    }
    switch (dependency_Can_GetUIMode()) {
    case 1:
        v7 = 2;
        dependency_CCan_GetRadioInfo(self);
        v8 = ((uint8_t*)self)[0xca8];
        if (4 <= v8)
            v8 -= 1;
        else if (v8 == 3)
            v8 = 2;
        v5 = ((unsigned int*)self)[0x32b];
        v6 = 4;
        v9 = __aeabi_uidiv(v5, 100);
        v3 = (uint32_t)(v5) % (uint32_t)(100);
        v10 = v3;
        goto label_156d2e;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v7 = 1;
        goto label_156cce;
    case 3:
        dependency_CCan_GetMediaInfo(self);
        v7 = 0xd;
        goto label_156cce;
    case 4:
        dependency_CCan_GetMediaInfo(self);
        v7 = 0xc;
    label_156cce:
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                v8 = (uint8_t)((unsigned short*)self)[0x3e1];
                v9 = (int8_t)((unsigned short*)self)[0x3e0];
            }
            if (((int32_t*)self)[0x1f1]) {
                v10 = ((char*)self)[0x7c8];
                v11 = ((char*)self)[0x7c9];
                v12 = ((char*)self)[0x7ca];
            }
        }
        v6 = 6;
        goto label_156d2e;
    case 5:
        v7 = 0x11;
        break;
    case 6:
    case 10:
        v7 = 5;
        break;
    default:
        v7 = 3;
        break;
    case 8:
        v7 = 4;
        break;
    case 9:
        v7 = 8;
    }
    v6 = 1;
label_156d2e:
    if (std::memcmp(&v7, &sourceCache_25bcb9, 6)) {
        senderTransmit(self, 9, (void*)(&v7), v6);
        v2 = std::memcpy(&sourceCache_25bcb9, &v7, 6);
        sourceCache_25bcc9 = '\0';
    } else {
        v2 = NULL;
        if (!sourceCache_25bcc9) {
            v2 = (void*)senderTransmit(self, 9, (void*)(&v7), v6);
            sourceCache_25bcc9 += '\x01';
        }
    }
label_156d74:
    if (v13 != *v1)
        __stack_chk_fail();
    return (uint32_t)v2;
}
// 0x15b26a CCanChrOthXbs::SendSrc
extern "C" void source_selectors_CCanChrOthXbs_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v4 = 0;
    v5 = 0;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 1);
        dependency_CCan_GetRadioInfo(self);
        v2 = (4 <= ((uint8_t*)self)[0xca8]) ? 3 : 0;
        ;
        senderStore<0, 3>(v4,
                          senderConcat<1, 2>(v2 | ((char*)self)[0xca9] << 3, (unsigned short)v4));
        v1 = ((uint32_t*)self)[0x32b];
        v4 = senderConcat<1, 3>((int8_t)(v1 >> 8), senderPart<0, 3>(v4));
        break;
    case 2:
    case 3:
    case 4:
        v3 = 8;
        if ((v1 != 3) && (v3 = 2, v1 == 4))
            v3 = 9;
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8]) {
            senderTransmit(self, 0x84, (void*)(&v4), 5);
            return;
        }
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(
                v4, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v4));
            v4 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                    senderPart<0, 3>(v4));
        }
        if (!((int32_t*)self)[0x1f1]) {
            senderTransmit(self, 0x84, (void*)(&v4), 5);
            return;
        }
        v4 = senderConcat<1, 3>(senderPart<3, 1>(v4) | ((uint8_t*)self)[0x7ca],
                                senderPart<0, 3>(v4));
        v1 = ((uint8_t*)self)[0x7c9];
        break;
    case 5:
        v3 = 10;
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
        ;
        senderTransmit(self, 0x84, (void*)(&v4), 5);
        return;
    default:
        v3 = 7;
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
        senderTransmit(self, 0x84, (void*)(&v4), 5);
        return;
    case 9:
        v3 = 6;
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
        senderTransmit(self, 0x84, (void*)(&v4), 5);
        return;
    case 0xc:
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 0xc);
        if ((!((int32_t*)self)[0x4a7]) ||
            (((int32_t*)self)[0x4a3] != 5 && ((int32_t*)self)[0x4a3] != 1)) {
            senderTransmit(self, 0x84, (void*)(&v4), 5);
            return;
        }
        v1 = ((uint32_t*)self)[0x4ab];
        senderStore<0, 3>(
            v4, senderConcat<1, 2>((int8_t)((unsigned int*)self)[0x4a8], (unsigned short)v4));
        v4 = senderConcat<1, 3>((uint8_t)((unsigned int*)self)[0x4ac] |
                                    (uint8_t)((uint32_t)((unsigned int*)self)[0x4a8] >> 8),
                                senderPart<0, 3>(v4));
    }
    v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), (int8_t)v1);
    senderTransmit(self, 0x84, (void*)(&v4), 5);
    return;
}
// 0x169438 CCanHanT_OD::SendSRC
extern "C" void source_selectors_CCanHanT_OD_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 15);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<int32_t*>(stackStorage + 20);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 10);

    v1 = (&__stack_chk_guard);
    v17 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0xe);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v3 = 4 <= ((uint8_t*)self)[0xca8];
        v5 = (int8_t)((unsigned int*)self)[0x32c];
        v4 = (uint8_t)((uint32_t)((unsigned int*)self)[0x32c] >> 8);
        v7 = (int8_t)((unsigned int*)self)[0x32d];
        v6 = (int8_t)((uint32_t)((unsigned int*)self)[0x32d] >> 8);
        v9 = (int8_t)((unsigned int*)self)[0x32e];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x32e] >> 8);
        v10 = (int8_t)((uint32_t)((unsigned int*)self)[0x32f] >> 8);
        v13 = 1;
        v11 = (int8_t)((unsigned int*)self)[0x32f];
        v12 = 0;
        v15 = (int8_t)((unsigned int*)self)[0x32b];
        v14 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v16 = 0;
        break;
    default:
        v3 = 7;
        break;
    case 3:
        v3 = 2;
        dependency_CCan_GetMediaInfo(self);
        if ((!((char*)self)[0x7b8]) || (!((int32_t*)self)[0x1ef]))
            break;
        v2 = ((uint16_t*)self)[0x3e0];
        v4 = (uint8_t)((v2 << 0x11) >> 0x19);
        goto label_169518;
    case 4:
        v3 = 3;
        dependency_CCan_GetMediaInfo(self);
        if ((!((char*)self)[0x7b8]) || (!((int32_t*)self)[0x1ef]))
            break;
        v2 = ((uint16_t*)self)[0x3e0];
        v4 = (uint8_t)(((uint16_t*)self)[0x3e0] >> 8);
    label_169518:
        v5 = (int8_t)v2;
        break;
    case 5:
        v3 = 4;
        break;
    case 9:
        v3 = 5;
    }
    if (std::memcmp((void*)((uintptr_t)self + 0xfb6), &v3, 0xe)) {
        std::memcpy((void*)((uintptr_t)self + 0xfb6), &v3, 0xe);
        ((char*)self)[0xfc4] = 0;
    }
    if (((uint8_t*)self)[0xfc4] <= 2) {
        senderTransmit(self, 0xc6, (void*)(&v3), 0xe);
        ((char*)self)[0xfc4] = ((char*)self)[0xfc4] + '\x01';
        dependency_Sleep(10);
    }
    if (v17 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1726b0 CCanFordRzc::SendSrc
extern "C" void source_selectors_CCanFordRzc_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v3 = (uintptr_t)self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= *(uint32_t*)((uintptr_t)self + 0x3400) + 400)
        return;
    *(uint32_t*)((uintptr_t)self + 0x3400) = v1;
    v3 = 0;
    v4 = 0;
    v1 = dependency_Can_GetUIMode();
    if (v1 != 1) {
        if ((1 <= (int32_t)v1) && ((int32_t)v1 <= 4)) {
            v3 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v3), 2);
            dependency_CCan_GetMediaInfo(self);
            if (((char*)self)[0x7b8]) {
                if (((int32_t*)self)[0x1ef]) {
                    senderStore<0, 2>(
                        v3, senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v3));
                    senderStore<0, 3>(
                        v3,
                        senderConcat<1, 2>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                           (unsigned short)v3));
                    v3 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e1],
                                                          senderPart<0, 3>(v3));
                    v4 =
                        senderConcat<3, 1>(senderPart<1, 3>(v4),
                                           (int8_t)((uint16_t)((unsigned short*)self)[0x3e1] >> 8));
                }
                if (((int32_t*)self)[0x1f1]) {
                    senderStore<0, 2>(v4, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v4));
                    senderStore<0, 3>(v4,
                                      senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v4));
                    v4 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v4));
                }
            }
        } else {
            v3 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v3), 7);
        }
    } else {
        v3 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v3), 1);
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        if (4 <= v2)
            v2 = 0x10;
        senderStore<0, 2>(v3, senderConcat<1, 1>(v2, (int8_t)v3));
        senderStore<0, 3>(
            v3, senderConcat<1, 2>((int8_t)((unsigned int*)self)[0x32b], (unsigned short)v3));
        v3 = (unsigned int)senderConcat<1, 3>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                              senderPart<0, 3>(v3));
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), ((char*)self)[0xca9]);
    }
    senderTransmit(self, 0xc0, (void*)(&v3), 8);
    return;
}
// 0x1825f8 CCanChryslerWc::SendSrc
extern "C" void source_selectors_CCanChryslerWc_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[88]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 20);
    double v11;
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 60);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] unsigned int v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[20]>(stackStorage + 0);

    v2 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    std::memset(&v10, 0, 0x28);
    std::memset(v9, 0, 0x14);
    v3 = dependency_Can_GetUIMode();
    switch (v3) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8]) {
            v10 = '\x04';
            senderFormat(v9, "%dKHZ", ((unsigned int*)self)[0x32b]);
        } else {
            v10 = '\x01';
            v11 = (double)((uint32_t*)self)[0x32b] / 100.0;
            senderFormat(v9, "%.2fMHZ", senderSub<4>(v11, 0),
                         (int32_t)(senderDoubleBits(v11) >> 0x20));
        }
        break;
    case 2:
    case 3:
    case 4:
        v10 = '\r';
        if ((v3 != 3) && (v10 = '\x06', v3 == 4))
            v10 = '\x0e';
        dependency_CCan_GetMediaInfo(self);
        if ((!((char*)self)[0x7b8]) || (!((int32_t*)self)[0x1f1]))
            break;
        v4 = ((uint8_t*)self)[0x7c9];
        v3 = ((uint8_t*)self)[0x7ca];
        goto label_182704;
    case 5:
        v10 = '\n';
        break;
    default:
        v10 = '\f';
        break;
    case 0xc:
        v10 = '\x06';
        if ((!((int32_t*)self)[0x42a]) || (8 < (uint32_t)(((int32_t*)self)[0x42e] - 1U)))
            break;
        v8 = ((unsigned int*)self)[0x434];
        v4 = __aeabi_idiv(v8, 0x3c);
        v5 = (int32_t)(v8) % (int32_t)(0x3c);
        v3 = v5;
    label_182704:
        senderFormat(v9, "%02d:%02d", v4, v3);
    }
    v7 = 0;
    v6 = reinterpret_cast<char*>(&v10);
    do {
        v1 = v9[v7];
        v7 += 1;
        v6[1] = '\0';
        v6 = &v6[2];
        *v6 = v1;
    } while (v7 != 0x12);
    senderTransmit(self, 0x95, (void*)(&v10), 0x25);
    if (v12 == *v2)
        return;
    __stack_chk_fail();
}
// 0x188d30 CCanChryslerCompassWc::SendSrc
extern "C" void source_selectors_CCanChryslerCompassWc_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[80]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 20);
    double v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 60);

    v2 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    std::memset(&v7, 0, 0x28);
    std::memset(v6, 0, 0x14);
    v3 = dependency_Can_GetUIMode();
    switch (v3) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8]) {
            v7 = '\x04';
            senderFormat(v6, "%dKHZ", ((unsigned int*)self)[0x32b]);
        } else {
            v7 = '\x01';
            v8 = (double)((uint32_t*)self)[0x32b] / 100.0;
            senderFormat(v6, "%.2fMHZ", senderSub<4>(v8, 0),
                         (int32_t)(senderDoubleBits(v8) >> 0x20));
        }
        break;
    case 2:
    case 3:
    case 4:
        v7 = '\r';
        if ((v3 != 3) && (v7 = '\x06', v3 == 4))
            v7 = '\x0e';
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
            senderFormat(v6, "%02d:%02d", (uint32_t)((uint8_t*)self)[0x7c9],
                         (uint32_t)((uint8_t*)self)[0x7ca]);
        break;
    case 5:
        v7 = '\n';
        break;
    default:
        v7 = '\f';
    }
    v5 = 0;
    v4 = reinterpret_cast<char*>(&v7);
    do {
        v1 = v6[v5];
        v5 += 1;
        v4[1] = '\0';
        v4 = &v4[2];
        *v4 = v1;
    } while (v5 != 0x12);
    senderTransmit(self, 0x95, (void*)(&v7), 0x25);
    if (v9 != *v2)
        __stack_chk_fail();
    return;
}
// 0x19f30c CCanSenovaOd::SendSRC
extern "C" void source_selectors_CCanSenovaOd_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 9);

    std::memset(&v1, 0, 9);
    if (dependency_Can_GetUIMode() == 1) {
        v1 = 1;
        v2 = 1;
        dependency_CCan_GetRadioInfo(self);
        v4 = (int8_t)((unsigned int*)self)[0x32b];
        v5 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v6 = ((char*)self)[0xca9];
    }
    senderTransmit(self, 0xc0, (void*)(&v1), 8);
    return;
}
// 0x1a35d8 CCanChryslerOneHc::SendSRC
extern "C" void source_selectors_CCanChryslerOneHc_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] void* v3;

    v2 = 0;
    v3 = self;
    v1 = dependency_Can_GetUIMode();
    if ((v1 != 1) && (v1 != 2))
        v2 = 3;
    else {
        v2 = v1;
    }
    if (((uint32_t*)self)[0x3c7] != v2) {
        ((uint32_t*)self)[0x3c7] = v2;
        ((unsigned int*)self)[0x3c8] = 0;
        ((unsigned int*)self)[0x3ca] = 0;
        ((unsigned int*)self)[0x3cc] = 0;
    }
    if (((uint32_t*)self)[0x3c8] <= 2) {
        ((int32_t*)self)[0x3c8] = ((uint32_t*)self)[0x3c8] + 1;
        senderTransmit(self, 0x90, (void*)(&v2), 1);
    }
    if (v1 != 1) {
        if (v1 != 2)
            return;
        dependency_CCanChryslerOneHc_SendDiscInfo(self);
        return;
    }
    dependency_CCanChryslerOneHc_SendRadioInfo(self);
    return;
}
// 0x1a6278 CCanChryslerTxb::SendSrc
extern "C" unsigned int source_selectors_CCanChryslerTxb_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v4 = 0;
    v5 = 0;
    v2 = dependency_Can_GetUIMode();
    if (v2 != 2) {
        if ((v2 != 0x11) && (v2 == 1)) {
            v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 1);
            dependency_CCan_GetRadioInfo(self);
            v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
            ;
            senderStore<0, 3>(v4, senderConcat<1, 2>(v3, (unsigned short)v4));
            v4 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v4));
            senderStore<0, 2>(
                v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                       (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        } else {
            v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 7);
        }
    } else {
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 0x10);
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(v4, senderConcat<1, 2>(1, (unsigned short)v4));
            v4 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0], senderPart<0, 3>(v4));
        }
    }
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    if (v6 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x1a6e88 CCanRenaulKoleosXfy::SendSrc
extern "C" unsigned int source_selectors_CCanRenaulKoleosXfy_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[280]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 48);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char(*)[196]>(stackStorage + 56);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 55);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<int32_t*>(stackStorage + 252);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] char v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] uint32_t v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v7 = 0;
    v14 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x42d] + 800U)
        goto label_1a6fda;
    ((uint32_t*)self)[0x42d] = v2;
    v8 = 0;
    v13 = 0;
    std::memset(&v9, 0, 0x28);
    std::memset(v10, 0, 0xcc);
    dependency_Can_GetBtInfo(v10);
    if (2 <= v10[0]) {
        v8 = senderConcat<2, 2>(senderPart<2, 2>(v8), 0xff05);
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        v2 = std::strlen(v11);
        if (v2 - 1 <= 0xb) {
            v3 = reinterpret_cast<char*>(&v12);
            v9 = 0x10;
            v6 = reinterpret_cast<char*>(&v9);
            do {
                v7 += 1;
                v3 = &v3[1];
                v5 = *v3;
                v6[1] = 0;
                v6 = &v6[2];
                *v6 = v5;
            } while (v7 != v2);
            senderTransmit(self, 0x70, (void*)(&v9), v7 * 2 + 1);
        }
        v7 = 1;
        ((unsigned int*)self)[0x42a] = 0;
        goto label_1a6fda;
    }
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v8 = senderConcat<2, 2>(senderPart<2, 2>(v8), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v4 = ((uint8_t*)self)[0xca8];
        if (3 <= v4) {
            if (v4 != 3)
                v4 += 0xd;
        } else {
            v4 += 1;
        }
        senderStore<0, 3>(v8, senderConcat<1, 2>(v4, (unsigned short)v8));
        v8 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v8));
        senderStore<0, 2>(
            v13, senderConcat<1, 1>(((char*)self)[0xca9],
                                    (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        break;
    case 2:
    case 3:
    case 4:
        v8 = senderConcat<2, 2>(senderPart<2, 2>(v8), 0xff08);
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef])) {
            senderStore<0, 3>(
                v8, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v8));
            v8 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                    senderPart<0, 3>(v8));
        }
        break;
    case 5:
        v5 = 0xb;
        goto label_1a6fbe;
    default:
        v5 = 7;
    label_1a6fbe:
        senderStore<0, 2>(v8, senderConcat<1, 1>(0x10, v5));
    }
    v7 = senderTransmit(self, 0xc0, (void*)(&v8), 8);
label_1a6fda:
    if (v14 != *v1)
        __stack_chk_fail();
    return v7;
}
// 0x1a7bf0 CCanNissanXfy::SendSrc
extern "C" unsigned int source_selectors_CCanNissanXfy_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v3 = (uintptr_t)self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c9] + 900U)
        return 0;
    ((uint32_t*)self)[0x3c9] = v1;
    v3 = 0;
    v4 = 0;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v3 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v3), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v2 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v3, senderConcat<1, 2>(v2, (unsigned short)v3));
        v3 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v3));
        senderStore<0, 2>(
            v4, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        senderTransmit(self, 0xc0, (void*)(&v3), 8);
        return 0;
    case 2:
    case 3:
    case 4:
        v3 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v3), 0x1308);
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v3, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v3));
                v3 = (unsigned int)senderConcat<1, 3>(
                    (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8), senderPart<0, 3>(v3));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v4, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v4));
                senderStore<0, 3>(v4, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v4));
                v4 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v4));
            }
        }
        senderTransmit(self, 0xc0, (void*)(&v3), 8);
        return 0;
    case 5:
        v2 = 0xb;
        break;
    case 6:
    case 10:
        v2 = 3;
        break;
    default:
        v2 = 7;
        break;
    case 9:
        v2 = 6;
    }
    senderStore<0, 2>(v3, senderConcat<1, 1>(0x30, v2));
    senderTransmit(self, 0xc0, (void*)(&v3), 8);
    return 0;
}
// 0x1b2f28 CCanAlfaRomeo::SendSRC
extern "C" unsigned int source_selectors_CCanAlfaRomeo_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v5 = 0;
    v6 = 0;
    v2 = dependency_Can_GetUIMode();
    if (v2 != 1) {
        if (v2 != 2)
            v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 0xf);
        else {
            v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 2);
            dependency_CCan_GetMediaInfo(self);
            if (((int32_t*)self)[0x1ef])
                senderStore<0, 3>(v5, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v5));
        }
        goto label_1b2fc4;
    }
    v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 1);
    dependency_CCan_GetRadioInfo(self);
    switch (((uint8_t*)self)[0xca8]) {
    case 0:
        v4 = 0;
        break;
    case 1:
        v4 = 1;
        break;
    case 2:
    case 3:
        senderStore<0, 2>(v5, senderConcat<1, 1>(6, (int8_t)v5));
        goto label_1b2f82;
    case 4:
    case 5:
        senderStore<0, 2>(v5, senderConcat<1, 1>(5, (int8_t)v5));
        goto label_1b2f94;
    default:
    label_1b2f82:
        if (((uint8_t*)self)[0xca8] <= 3)
            goto label_1b2f86;
        goto label_1b2f94;
    }
    senderStore<0, 2>(v5, senderConcat<1, 1>(v4, (int8_t)v5));
label_1b2f86:
    v3 = ((unsigned int*)self)[0x32b];
    ((unsigned int*)self)[0x32b] = __aeabi_uidiv(v3, 10);
label_1b2f94:
    v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), (int8_t)((unsigned int*)self)[0x32b]);
    v5 = senderConcat<1, 3>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                            senderPart<0, 3>(v5));
label_1b2fc4:
    if (std::memcmp((void*)((uintptr_t)self + 0xf1a), &v5, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf1a), &v5, 5);
        ((char*)self)[0xf19] = 0;
    }
    if (((uint8_t*)self)[0xf19] <= 2)
        senderTransmit(self, 0x82, (void*)(&v5), 5);
    if (v7 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x1b385a CCanBMW_LZ::SendSrc
extern "C" void source_selectors_CCanBMW_LZ_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v4 = (uintptr_t)self;
    v5 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= *(uint32_t*)((uintptr_t)self + 0x1020) + 400)
        return;
    *(uint32_t*)((uintptr_t)self + 0x1020) = v1;
    v4 = 0;
    v5 &= 0xffffff00;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), 1);
        dependency_CCan_GetRadioInfo(self);
        v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 2>(v4, senderConcat<1, 1>(v3, (int8_t)v4));
        senderStore<0, 3>(v4,
                          senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                             (unsigned short)v4));
        v4 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v4));
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), ((char*)self)[0xca9]);
        senderTransmit(self, 0xc0, (void*)(&v4), 5);
        return;
    case 2:
        v3 = 2;
        break;
    case 3:
    case 4:
        v3 = 8;
        break;
    default:
        v3 = 7;
        v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
        ;
        senderTransmit(self, 0xc0, (void*)(&v4), 5);
        return;
    case 0xc:
        v3 = 0xc;
        v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
        senderTransmit(self, 0xc0, (void*)(&v4), 5);
        return;
    }
    v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
    dependency_CCan_GetMediaInfo(self);
    if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef]))
        senderStore<0, 2>(v4,
                          senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v4));
    senderTransmit(self, 0xc0, (void*)(&v4), 5);
    return;
}
// 0x1b6ac4 CCan_Iveco_Rzc::SendSRC
extern "C" void source_selectors_CCan_Iveco_Rzc_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 20);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 9);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3f5] + 300U)
        goto label_1b6c08;
    ((uint32_t*)self)[0x3f5] = v2;
    std::memset(&v4, 0, 0xe);
    v2 = dependency_Can_GetUIMode();
    v6 = 0x80;
    switch (v2) {
    case 1:
        v4 = 1;
        dependency_CCan_GetRadioInfo(self);
        v5 = ((uint8_t*)self)[0xca8];
        if (3 <= v5) {
            v5 = (2 <= (uint8_t)(v5 - 3)) ? 0x11 : 0x10;
            ;
        }
        v8 = (int8_t)((unsigned int*)self)[0x32b];
        v11 = ((char*)self)[0xca9];
        v7 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
    case 3:
        v4 = 8;
        goto label_1b6b5e;
    case 4:
        v4 = 9;
    label_1b6b5e:
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1f6])
            v6 = 0;
        break;
    case 5:
        v4 = 0xb;
        break;
    default:
        v4 = 10;
        break;
    case 9:
        v4 = 6;
    }
    dependency_CCan_GetBtInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0])
        v4 = 5;
    if (dependency_Gan_IsVolMute())
        v9 = 0x80;
    v3 = 1;
    if (6 <= (int32_t)dependency_Can_GetVol()) {
        v3 = 0x11;
        if ((int32_t)dependency_Can_GetVol() <= 10)
            goto label_1b6bd8;
        v3 = 0x22;
        if ((int32_t)dependency_Can_GetVol() <= 0xf)
            goto label_1b6bd8;
        v3 = 0x33;
        if ((int32_t)dependency_Can_GetVol() <= 0x14)
            goto label_1b6bd8;
        v3 = 0x43;
        if ((int32_t)dependency_Can_GetVol() <= 0x19)
            goto label_1b6bd8;
        if ((int32_t)dependency_Can_GetVol() <= 0x1e) {
            v3 = 0x54;
            goto label_1b6bd8;
        }
    } else {
    label_1b6bd8:
        ((char*)self)[0xbcc] = v3;
    }
    v9 |= ((uint8_t*)self)[0xbcc];
    v2 = dependency_CCan_GetCanSubType(self);
    v10 = v2 != 0;
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
label_1b6c08:
    if (v12 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1b7440 CCanSwmRzc::SendSRC
extern "C" void source_selectors_CCanSwmRzc_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[232]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[204]>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 212);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bf90 + 300)
        goto label_1b7532;
    v4 = 0;
    v6 = 0;
    sourceCache_25bf90 = v2;
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 2 : 1;
        ;
        senderStore<0, 2>(v4, senderConcat<1, 1>((int8_t)((unsigned int*)self)[0x32b], v3));
        senderStore<0, 3>(v4,
                          senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                             (unsigned short)v4));
        goto label_1b74bc;
    case 2:
        v3 = 3;
        break;
    case 3:
        v3 = 4;
        break;
    case 4:
        v3 = 7;
        break;
    case 5:
        v3 = 5;
        break;
    default:
        v3 = 8;
    }
    v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
label_1b74bc:
    std::memset(v5, 0, 0xcc);
    dependency_Can_GetBtInfo(v5);
    if (v5[0] != '\x02') {
        if (v5[0] == '\x03') {
            v3 = 0x20;
            goto label_1b74e6;
        }
        if (v5[0] == '\x04') {
            v3 = 0x21;
            v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
            ;
        }
    } else {
        v3 = 0x22;
    label_1b74e6:
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
    }
    if (std::memcmp((void*)((uintptr_t)self + 0xf94), &v4, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0xf94), &v4, 8);
        ((char*)self)[0xf80] = 0;
    }
    if (((uint8_t*)self)[0xf80] <= 2) {
        senderTransmit(self, 0xa5, (void*)(&v4), 8);
        ((char*)self)[0xf80] = ((char*)self)[0xf80] + '\x01';
        dependency_Sleep(10);
    }
label_1b7532:
    if (v7 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1b7bec CCanPsaScrRzc::SendSrc
extern "C" unsigned int source_selectors_CCanPsaScrRzc_SendSrc([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] void* v6;

    v1 = sourceCache_25ae38;
    if (v1 != dependency_Can_GetVol()) {
        sourceCache_25ae38 = dependency_Can_GetVol();
        ((char*)self)[0xa1c] = 0xf;
        ((char*)self)[0xa1d] = (int8_t)sourceCache_25ae38;
        senderTransmit(self, 9, (void*)((uintptr_t)self + 0xa1c), 2);
    }
    v6 = &((char*)self)[0xf8f];
    std::memset(v6, 0, 0x10);
    ((char*)self)[0xf96] = 0;
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v4 = ((uint8_t*)self)[0xca8];
        v5 = ((unsigned int*)self)[0x32b];
        if (4 <= v4) {
            v4 -= 1;
            ((char*)self)[0xf8f] = 9;
        label_1b7c80:
            ((uint8_t*)self)[0xf90] = v4;
        } else {
            ((char*)self)[0xf8f] = 2;
            if (v4 != 3)
                goto label_1b7c80;
            ((char*)self)[0xf90] = 2;
        }
        ((char*)self)[0xf91] = __aeabi_uidiv(v5, 100);
        v2 = (uint32_t)(v5) % (uint32_t)(100);
        v3 = 4;
        ((char*)self)[0xf92] = v2;
        goto label_1b7d06;
    case 2:
        v3 = 1;
        goto label_1b7caa;
    case 3:
        v3 = 0xd;
        goto label_1b7caa;
    case 4:
        v3 = 0xc;
    label_1b7caa:
        ((char*)self)[0xf8f] = v3;
        ((char*)self)[0xf96] = 5;
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                ((char*)self)[0xf90] = (int8_t)((unsigned short*)self)[0x3e1];
                ((char*)self)[0xf91] = (int8_t)((unsigned short*)self)[0x3e0];
            }
            if (((int32_t*)self)[0x1f1]) {
                ((char*)self)[0xf92] = ((char*)self)[0x7c9];
                ((char*)self)[0xf93] = ((char*)self)[0x7ca];
            }
        }
        goto label_1b7d0a;
    case 5:
    case 0xb:
    case 0xf:
    case 0x10:
        v3 = 0xe;
        break;
    case 6:
    case 10:
        v3 = 5;
        break;
    case 7:
        v3 = 3;
        break;
    case 8:
        v3 = 4;
        break;
    case 9:
        v3 = 8;
        break;
    default:
        goto label_1b7d0a;
    }
    ((char*)self)[0xf8f] = v3;
    v3 = 1;
label_1b7d06:
    ((char*)self)[0xf96] = v3;
label_1b7d0a:
    if (std::memcmp(v6, (void*)((uintptr_t)self + 0xf7f), 0x10)) {
        std::memcpy((void*)((uintptr_t)self + 0xf7f), v6, 0x10);
        ((char*)self)[0xf7e] = 0;
    } else {
        v4 = ((char*)self)[0xf7e] + 1;
        ((uint8_t*)self)[0xf7e] = v4;
        if (1 < v4)
            return 0;
    }
    if (((char*)self)[0xf96]) {
        senderTransmit(self, 9, (void*)(v6), ((uint8_t*)self)[0xf96]);
        return 0;
    }
    return 0;
}
// 0x1b8532 CCanSubuarXp::SendSrc
extern "C" unsigned int source_selectors_CCanSubuarXp_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v4 = (uintptr_t)self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3e4] + 800U)
        return 0;
    ((uint32_t*)self)[0x3e4] = v1;
    v4 = 0;
    v5 = 0;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v4), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v2 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v4, senderConcat<1, 2>(v2, (unsigned short)v4));
        v4 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v4));
        senderStore<0, 2>(
            v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1b8604;
    case 2:
        v2 = 2;
        goto label_1b85a6;
    case 3:
    case 4:
        v2 = 8;
    label_1b85a6:
        senderStore<0, 2>(v4, senderConcat<1, 1>(0x13, v2));
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v4, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v4));
                v4 = (unsigned int)senderConcat<1, 3>(
                    (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8), senderPart<0, 3>(v4));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v5, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v5));
                senderStore<0, 3>(v5, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v5));
                v5 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v5));
            }
        }
        goto label_1b8604;
    case 5:
        v2 = 0xb;
        break;
    default:
        v2 = 7;
        break;
    case 9:
        v2 = 6;
    }
    senderStore<0, 2>(v4, senderConcat<1, 1>(0x10, v2));
label_1b8604:
    dependency_CCan_GetBtInfo(self);
    v3 = ((uint8_t*)self)[0xbd0];
    if (2 <= v3) {
        if (v3 != 3) {
            if (v3 != 4) {
                v3 = (v3 != 2) ? 4 : 1;
                ;
            } else {
                v3 = 2;
            }
        }
        senderStore<0, 3>(v4, senderConcat<1, 2>(v3, 0x4005));
    }
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    return 0;
}
extern "C" unsigned int
sourceSelectorEntry_CCanHondaDARzc_SendSRC(void*, uint32_t,
                                           int32_t) __asm__("sourceSelectorEntry_1ba164");
extern "C" unsigned int sourceSelectorEntry_CCanHondaDARzc_SendSRC(void* self, uint32_t savedR1,
                                                                   int32_t savedR2) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] unsigned int v10;
    SenderDataFn v11;
    [[maybe_unused]] void* v12;
    [[maybe_unused]] auto& v13 = *reinterpret_cast<void**>(stackStorage + 0);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<int32_t*>(stackStorage + 8);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] unsigned int v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] char v8;
    [[maybe_unused]] int32_t v9;

    v12 = &((char*)self)[0xa1c];
    v13 = self;
    v14 = savedR1;
    v15 = savedR2;
    std::memset(v12, 0, 0x100);
    dependency_CCan_GetBtInfo(self);
    v4 = sourceCache_25ae3c;
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        ((char*)self)[0xa1c] = 5;
        ((char*)self)[0xa1d] = 0x40;
        senderTransmit(self, 0xc0, (void*)(v12), 2);
        v1 = ((char*)self)[0xbd0];
        if (v1 != '\x02') {
            if (v1 == '\x03') {
                v8 = 2;
                goto label_1ba1c6;
            }
            if (v1 == '\x04') {
                v8 = 3;
                goto label_1ba1c6;
            }
        } else {
            v8 = 1;
        label_1ba1c6:
            ((char*)self)[0xa2c] = v8;
        }
        ((char*)self)[0x1375] = 1;
        v11 = senderSendFunction(self);
        ;
        v6 = 0xc3;
        ;
        v10 = 6;
        senderIndirect(v11, self, v6, (void*)((uintptr_t)self + 0xa2c), v10);
        return 0;
    }
    if (((char*)self)[0x1375] == '\x01') {
        ((char*)self)[0xa1c] = 5;
        ((char*)self)[0xa1d] = 0x40;
        senderTransmit(self, 0xc0, (void*)(v12), 2);
        ((char*)self)[0xa2c] = 4;
        ((char*)self)[0x1375] = 0;
        v11 = senderSendFunction(self);
        v6 = 0xc3;
        v10 = 6;
        senderIndirect(v11, self, v6, (void*)((uintptr_t)self + 0xa2c), v10);
        return 0;
    }
    v3 = dependency_Gan_IsVolMute();
    v2 = sourceCache_25ae40;
    if ((v4 != v3) || (v2 != dependency_Can_GetVol())) {
        sourceCache_25ae40 = dependency_Can_GetVol();
        sourceCache_25ae3c = dependency_Gan_IsVolMute();
        if ((dependency_Gan_IsVolMute()) && (dependency_CCan_GetCanSubType(self) != 2))
            ((char*)self)[0xbcc] = 0;
        else {
            ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        }
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        return 0;
    }
    switch (dependency_Can_GetUIMode()) {
    case 1:
        ((char*)self)[0xa1c] = 1;
        ((char*)self)[0xa1d] = 1;
        dependency_CCan_GetRadioInfo(self);
        ((char*)self)[0xa2f] = ((char*)self)[0xca9];
        if (4 <= ((uint8_t*)self)[0xca8]) {
            v8 = 0x10;
        label_1ba2a4:
            ((char*)self)[0xa2c] = v8;
        } else {
            if (((char*)self)[0xa2c]) {
                v8 = 2;
                goto label_1ba2a4;
            }
            ((char*)self)[0xa2c] = 1;
        }
        ((char*)self)[0xa2d] = (int8_t)((unsigned int*)self)[0x32b];
        ((char*)self)[0xa2e] = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v8 = 2;
        goto label_1ba322;
    case 3:
        dependency_CCan_GetMediaInfo(self);
        ((char*)self)[0xa1c] = 8;
        ((char*)self)[0xa1d] = 0x13;
        if (((int32_t*)self)[0x1f1]) {
            if (((int32_t*)self)[0x1f5]) {
                v9 = ((int32_t*)self)[500];
                ((char*)self)[0xa2d] = __aeabi_idiv(v9 * 100, ((int32_t*)self)[0x1f5]);
            } else {
                ((char*)self)[0xa2d] = 0;
            }
            ((char*)self)[0xa30] = ((char*)self)[0x7c9];
            ((char*)self)[0xa31] = ((char*)self)[0x7ca];
        }
        if (((int32_t*)self)[0x1ef]) {
            ((char*)self)[0xa2e] = (int8_t)((unsigned short*)self)[0x3e0];
            ((char*)self)[0xa2f] = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        break;
    case 4:
        dependency_CCan_GetMediaInfo(self);
        v8 = 9;
    label_1ba322:
        ((char*)self)[0xa1c] = v8;
        ((char*)self)[0xa1d] = 0x10;
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef])
                ((char*)self)[0xa2d] = (int8_t)((unsigned short*)self)[0x3e0];
            if (((int32_t*)self)[0x1f1]) {
                ((char*)self)[0xa30] = ((char*)self)[0x7c9];
                ((char*)self)[0xa31] = ((char*)self)[0x7ca];
            }
        }
        break;
    case 5:
        v8 = 0xb;
        goto label_1ba3b8;
    default:
        v8 = 7;
    label_1ba3b8:
        ((char*)self)[0xa1c] = v8;
        v8 = 0x30;
    label_1ba3be:
        ((char*)self)[0xa1d] = v8;
        break;
    case 9:
        dependency_Can_GetIpodInfo(&v13);
        ((char*)self)[0xa1c] = 6;
        ((char*)self)[0xa1d] = 0x12;
        ((char*)self)[0xa2c] = (int8_t)(uintptr_t)v13;
        ((char*)self)[0xa2d] = (int8_t)((uint32_t)v13 >> 8);
        ((char*)self)[0xa2e] = (int8_t)((uint32_t)v13 >> 0x10);
        ((char*)self)[0xa2f] = (int8_t)((uint32_t)v13 >> 0x18);
        if (((1 <= (int32_t)v14) && (1 <= v15)) && ((int32_t)v14 <= v15))
            ((char*)self)[0xa30] = __aeabi_idiv((v14 & 0xffff) * 100, v15);
        break;
    case 0x11:
        v8 = 0;
        ((char*)self)[0xa1c] = 0;
        goto label_1ba3be;
    }
    senderTransmit(self, 0xc0, (void*)(v12), 2);
    v4 = dependency_Can_GetUIMode();
    v11 = senderSendFunction(self);
    if (v4 != 1) {
        v6 = 0xc3;
        v10 = 6;
    } else {
        v6 = 0xc2;
        v10 = 4;
    }
    senderIndirect(v11, self, v6, (void*)((uintptr_t)self + 0xa2c), v10);
    return 0;
}
extern "C" unsigned int source_selectors_CCanHondaDARzc_SendSRC([[maybe_unused]] void* self)
    __attribute__((naked));
extern "C" unsigned int source_selectors_CCanHondaDARzc_SendSRC([[maybe_unused]] void* self) {
    asm volatile("b sourceSelectorEntry_1ba164");
}
// 0x1bdd54 CCan_Iveco2_Rzc::SendSRC
extern "C" void source_selectors_CCan_Iveco2_Rzc_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < ((int32_t*)self)[0x3c6] + 300U)
        goto label_1bde2a;
    ((uint32_t*)self)[0x3c6] = v3;
    std::memset(&v4, 0, 0xe);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v4 = (3 <= ((uint8_t*)self)[0xca8]) ? 0x48 : 0x28;
        ;
        v5 = (int8_t)((unsigned int*)self)[0x32b];
        v6 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
        v4 = 0xc0;
        goto label_1bddca;
    case 3:
        v4 = 0x60;
        goto label_1bddca;
    case 4:
        v4 = 0x80;
    label_1bddca:
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1f6])
            v4 |= 0x10;
        else {
            v4 |= 8;
        }
        break;
    case 5:
        v4 = 0xe8;
        break;
    default:
        v4 = 0xa8;
    }
    if (dependency_Gan_IsVolMute())
        v7 = 1;
    v2 = v7;
    v7 = v2 | (uint8_t)(dependency_Can_GetVol() << 1);
    v3 = dependency_CCan_GetCanSubType(self);
    v8 = v3 != 0;
    senderTransmit(self, 0x82, (void*)(&v4), 8);
label_1bde2a:
    if (v9 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1c0434 CCanCheryTiggoXp::SendSRC
extern "C" unsigned int source_selectors_CCanCheryTiggoXp_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v4 = 0;
    v5 = 0;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 1);
        dependency_CCan_GetRadioInfo(self);
        senderStore<0, 2>(v4, senderConcat<1, 1>(1, (int8_t)v4));
        v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v4, senderConcat<1, 2>(v3, (unsigned short)v4));
        v4 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v4));
        senderStore<0, 2>(
            v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1c04ae;
    default:
        v3 = 7;
        break;
    case 3:
        v3 = 8;
        break;
    case 4:
        v3 = 9;
        break;
    case 5:
        v3 = 0xb;
        break;
    case 9:
        v3 = 6;
    }
    v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
label_1c04ae:
    if (std::memcmp((void*)((uintptr_t)self + 0xf28), &v4, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0xf28), &v4, 8);
        ((char*)self)[0xf21] = 0;
    }
    if (((uint8_t*)self)[0xf21] <= 2) {
        senderTransmit(self, 0xc0, (void*)(&v4), 8);
        ((char*)self)[0xf21] = ((char*)self)[0xf21] + '\x01';
        dependency_Sleep(10);
    }
    if (v6 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x1c2ebc CCanRenaulKoleosBaogu::SendSrc
extern "C" unsigned int
source_selectors_CCanRenaulKoleosBaogu_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[280]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 56);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 55);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 252);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[40]>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 48);

    v1 = (&__stack_chk_guard);
    v6 = 0;
    v13 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3c9] + 800U)
        goto label_1c303c;
    ((uint32_t*)self)[0x3c9] = v2;
    v7 = 0;
    v12 = 0;
    std::memset(v8, 0, 0x28);
    std::memset(v9, 0, 0xcc);
    dependency_Can_GetBtInfo(v9);
    if (2 <= v9[0]) {
        if (v9[0] != 2) {
            if (v9[0] != 3)
                v9[0] = 2;
        } else {
            v9[0] = 1;
        }
        senderStore<0, 3>(v7, senderConcat<1, 2>(v9[0], 0x4005));
        senderTransmit(self, 0xc0, (void*)(&v7), 8);
        v2 = std::strlen(v10);
        if (v2 - 1 <= 0xb) {
            v3 = reinterpret_cast<char*>(&v11);
            v8[0] = 1;
            v6 = 0;
            do {
                v5 = v6;
                v6 = v5 + 1;
                v3 = &v3[1];
                v8[v6] = *v3;
            } while (v6 != v2);
            v8[v5 + 2] = 0xff;
            senderTransmit(self, 0xcb, (void*)(v8), v5 + 3);
        }
        v6 = 1;
        ((unsigned int*)self)[0x42c] = 0;
        goto label_1c303c;
    }
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v7 = senderConcat<2, 2>(senderPart<2, 2>(v7), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v4 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 1;
        ;
        senderStore<0, 3>(v7, senderConcat<1, 2>(v4, (unsigned short)v7));
        v7 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v7));
        senderStore<0, 2>(
            v12, senderConcat<1, 1>(((char*)self)[0xca9],
                                    (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        break;
    case 2:
    case 3:
    case 4:
        v7 = senderConcat<2, 2>(senderPart<2, 2>(v7), 0x1308);
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v7, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v7));
                v7 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                        senderPart<0, 3>(v7));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v12, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v12));
                senderStore<0, 3>(v12,
                                  senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v12));
                v12 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v12));
            }
        }
        break;
    case 5:
        v4 = 0xb;
        goto label_1c3020;
    default:
        v4 = 7;
    label_1c3020:
        senderStore<0, 2>(v7, senderConcat<1, 1>(0x13, v4));
    }
    v6 = senderTransmit(self, 0xc0, (void*)(&v7), 8);
label_1c303c:
    if (v13 == *v1)
        return v6;
    __stack_chk_fail();
}
// 0x1c883c CCanChryslerCnbt::SendSrc
extern "C" unsigned int source_selectors_CCanChryslerCnbt_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 12);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] unsigned int v7;
    SenderDataFn v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    v9 = 0;
    v10 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bffc + 800 <= v2) {
        v9 = 0;
        v10 = 0;
        sourceCache_25bffc = v2;
        v2 = dependency_Can_GetUIMode();
        switch (v2) {
        case 1:
            v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), 0xb);
            dependency_CCan_GetRadioInfo(self);
            v5 = ((uint8_t*)self)[0xca8];
            if (3 <= v5) {
                if (v5 != 3)
                    v5 += 0xd;
            } else {
                v5 += 1;
            }
            senderStore<0, 2>(v9, senderConcat<1, 1>(v5, (int8_t)v9));
            senderStore<0, 3>(
                v9, senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                       (unsigned short)v9));
            v9 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v9));
            senderTransmit(self, 0xa0, (void*)(&v9), 4);
            v7 = 2;
            v8 = senderSendFunction(self);
            v9 = senderConcat<2, 2>(senderPart<2, 2>(v9), 0x20a);
            break;
        case 2:
        case 3:
        case 4:
            dependency_CCan_GetMediaInfo(self);
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 2>(v9, senderConcat<1, 1>(((char*)self)[0x7cc], 8));
                senderStore<0, 3>(v9, senderConcat<1, 2>(((char*)self)[0x7cd], (unsigned short)v9));
                v9 = senderConcat<1, 3>(((char*)self)[0x7c9], senderPart<0, 3>(v9));
                v10 = senderConcat<3, 1>(senderPart<1, 3>(v10), ((char*)self)[0x7ca]);
                senderTransmit(self, 0xa0, (void*)(&v9), 5);
            }
            v6 = (((int32_t*)self)[0x1f6]) ? 2 : 1;
            ;
            senderStore<0, 3>(v9, senderConcat<1, 2>(v6, 0x10a));
            v8 = senderSendFunction(self);
            v7 = 3;
            break;
        case 5:
            v9 = senderConcat<2, 2>(senderPart<2, 2>(v9), 0x30a);
            v8 = senderSendFunction(self);
            v7 = 2;
            break;
        default:
            goto label_1c8952;
        }
        senderIndirect(v8, self, 0xa0, (void*)(&v9), v7);
    }
label_1c8952:
    if (v11 != *v1)
        __stack_chk_fail();
    return (uintptr_t)self;
}
// 0x1d0fa0 CCanLandRover_Lz::SendSrc
extern "C" void source_selectors_CCanLandRover_Lz_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[80]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] unsigned int v10;
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char(*)[16]>(stackStorage + 20);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char(*)[16]>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<int32_t*>(stackStorage + 36);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] char* v7;
    [[maybe_unused]] int32_t v8;
    [[maybe_unused]] char* v9;

    v1 = (&__stack_chk_guard);
    v14 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x3d4] + 400U)
        goto label_1d1146;
    ((uint32_t*)self)[0x3d4] = v2;
    v7 = &((char*)self)[0xf54];
    std::memset(v7, 0, 0x10);
    std::memset(v12, 0, 0x10);
    std::memset(v11, 0, 0x10);
    if (dependency_Can_IsVolShow()) {
        if (dependency_Gan_IsVolMute()) {
            v4 = senderMutableText("MUTE");
            goto label_1d112c;
        }
        senderFormat(v7, "VOL %d", dependency_Can_GetVol());
    } else {
        switch (dependency_Can_GetUIMode()) {
        case 1:
            std::memset(v12, 0, 0x10);
            std::memset(v11, 0, 0x10);
            dependency_CCan_GetRadioInfo(self);
            dependency_Can_GetRadioCurFreqStr(v12);
            v9 = reinterpret_cast<char*>(&v13);
            for (v8 = 0; v8 < (int32_t)std::strlen(v12); v8 = v8 + 1) {
                if (v9[1] == '.')
                    v9[3] = 0;
                v9 = &v9[1];
                v11[v8] = *v9;
            }
            v2 = ((uint8_t*)self)[0xca8];
            if (v2 <= 3) {
                v10 = ((unsigned int*)self)[0x32b];
                v3 = __aeabi_idiv(v10, 100);
                v5 = (uint32_t)(v10) % (uint32_t)(100);
                v10 = __aeabi_idiv(v5, 10);
                senderFormat(v7, "%s%d.%d", (uintptr_t)selectorStrings_24854c[v2], v3, v10);
                goto label_1d1132;
            }
            v4 = senderMutableText("%s%d");
            v2 = (uintptr_t)selectorStrings_24854c[v2];
            v6 = ((uint32_t*)self)[0x32b];
        label_1d10f2:
            senderFormat(v7, v4, v2, v6);
            goto label_1d1132;
        case 2:
        case 3:
        case 4:
            dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
            if (((int32_t*)self)[0x1f1]) {
                v2 = ((uint8_t*)self)[0x7c9];
                v6 = ((uint8_t*)self)[0x7ca];
                v4 = senderMutableText("%02d:%02d");
                goto label_1d10f2;
            }
            v4 = senderMutableText("00:00");
            break;
        case 5:
            v4 = senderMutableText("A2DP");
            break;
        case 6:
            v4 = senderMutableText("TV");
            break;
        case 7:
            v4 = senderMutableText("AUX");
            break;
        case 8:
            v4 = senderMutableText("AV-IN");
            break;
        case 9:
            v4 = senderMutableText("IPOD");
            break;
        case 10:
            v4 = senderMutableText("TV");
            break;
        case 0xb:
            v4 = senderMutableText("DVR");
            break;
        default:
            v4 = senderMutableText("AUX");
        }
    label_1d112c:
        std::strcpy(v7, v4);
    }
label_1d1132:
    v2 = std::strlen(v7);
    senderTransmit(self, 0xc0, (void*)(v7), v2);
label_1d1146:
    if (v14 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1d2584 CCanFreemontXc::SendSrc
extern "C" void source_selectors_CCanFreemontXc_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v10;
    [[maybe_unused]] unsigned int v11;
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] unsigned int v2;
    unsigned int v3 = 0;
    ;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] void* v5;
    [[maybe_unused]] void* v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] char* v8;
    [[maybe_unused]] void* v9;

    v8 = &((char*)self)[0xf89];
    v9 = &((char*)self)[0xf9d];
    std::memset(v8, 0, 0x14);
    std::memset(v9, 0, 0x28);
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v10 = ((uint8_t*)self)[0xca8];
        v1 = ((uint8_t*)self)[0xca9];
        if (4 <= v10) {
            v12 = 2;
            if (!v1) {
                senderFormat(v8, "%s     %d", (uintptr_t)selectorStrings_248564[v10],
                             ((unsigned int*)self)[0x32b]);
                goto label_1d26ec;
            }
            v2 = ((unsigned int*)self)[0x32b];
            v4 = senderMutableText("%s CH%d %d");
            v11 = (uintptr_t)selectorStrings_248564[v10];
            v12 = 2;
        } else {
            v11 = ((unsigned int*)self)[0x32b];
            if (v1) {
                v2 = __aeabi_idiv(v11, 100);
                v4 = senderMutableText("%s CH%d %d.%02d");
                v3 = (uint32_t)(v11) % (uint32_t)(100);
            } else {
                v1 = __aeabi_idiv(v11, 100);
                v4 = senderMutableText("%s     %d.%02d");
                v3 = (uint32_t)(v11) % (uint32_t)(100);
                v2 = v3;
            }
            v11 = (uintptr_t)selectorStrings_248564[v10];
            v12 = 1;
        }
        senderFormat(v8, v4, v11, v1, v2, v3);
        goto label_1d26ec;
    case 2:
    case 3:
    case 4:
        dependency_CCan_GetMediaInfo(self);
        if (v1 != 3) {
            if (v1 != 4) {
                v12 = 3;
                if (((int32_t*)self)[0x1ef]) {
                    v4 = senderMutableText("DISC TRACK%d");
                label_1d26be:
                    senderFormat(v8, v4, (uint32_t)((uint16_t*)self)[0x3e0]);
                    goto label_1d26ec;
                }
                v4 = senderMutableText("DISC");
            } else {
                v12 = 6;
                if (((int32_t*)self)[0x1ef]) {
                    v4 = senderMutableText("SD TRACK%d");
                    goto label_1d26be;
                }
                v4 = senderMutableText("SD");
            }
        } else {
            v12 = 4;
            if (((int32_t*)self)[0x1ef]) {
                v4 = senderMutableText("USB TRACK%d");
                goto label_1d26be;
            }
            v4 = senderMutableText("USB");
        }
        break;
    case 5:
        v12 = 5;
        v4 = senderMutableText("A2DP");
        break;
    default:
        v12 = 7;
        v4 = senderMutableText("AUX");
    }
    std::strcpy(v8, v4);
label_1d26ec:
    v1 = std::strlen(v8);
    ((char*)self)[0xf9d] = v12;
    v7 = 0;
    v6 = self;
    while (v5 = &((char*)v6)[2], v7 < (int32_t)v1) {
        ((char*)v6)[3999] = ((char*)self)[v7 + 0xf89];
        v7 += 1;
        v6 = v5;
    }
    if (!std::memcmp((void*)((uintptr_t)self + 0xfc5), v9, 0x1f))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfc5), v9, 0x1f);
    senderTransmit(self, 0x90, (void*)(v9), 0x1f);
    return;
}
// 0x1d7b58 CCanBusESSE::SendSrc
extern "C" void source_selectors_CCanBusESSE_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v3 = sourceCache_25ae5c;
    v6 = 0;
    v7 = 0;
    v2 = dependency_Gan_IsVolMute();
    v1 = sourceCache_25ae60;
    if (((v3 != v2) || (v1 != dependency_Can_GetVol())) && (dependency_Can_IsVolShow())) {
        sourceCache_25ae60 = dependency_Can_GetVol();
        sourceCache_25ae5c = dependency_Gan_IsVolMute();
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
    }
    v3 = dependency_Can_GetUIMode();
    switch (v3) {
    case 1:
        v6 = senderConcat<2, 2>(senderPart<2, 2>(v6), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v4 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v6, senderConcat<1, 2>(v4, (unsigned short)v6));
        v6 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v6));
        senderStore<0, 2>(
            v7, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        break;
    case 2:
    case 3:
    case 4:
        v4 = 2;
        if (v3 - 3 <= 1)
            v4 = 8;
        senderStore<0, 2>(v6, senderConcat<1, 1>(0x10, v4));
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v6, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v6));
                v6 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                        senderPart<0, 3>(v6));
                v7 = senderConcat<2, 2>(senderPart<2, 2>(v7), ((unsigned short*)self)[0x3e1]);
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 3>(v7, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v7));
                v7 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v7));
            }
        }
        break;
    case 5:
        v5 = 0xb;
        goto label_1d7c6e;
    default:
        v5 = 7;
    label_1d7c6e:
        senderStore<0, 2>(v6, (uint16_t)v5);
    }
    dependency_CCan_GetBtInfo(self);
    v5 = ((uint8_t*)self)[0xbd0];
    if (2 <= v5) {
        v7 = 0;
        v6 = 0x4005;
        if (v5 != 3) {
            if (v5 != 4) {
                if (v5 != 2) {
                    senderTransmit(self, 0xc0, (void*)(&v6), 8);
                    return;
                }
                v5 = 1;
            } else {
                v5 = 2;
            }
        }
        v6 = senderConcat<1, 3>(v5, 0x4005);
    }
    senderTransmit(self, 0xc0, (void*)(&v6), 8);
    return;
}
// 0x1d891c CCanJaguar2Lz::SendSrc
extern "C" void source_selectors_CCanJaguar2Lz_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(&v2, 0, 0x10);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = 1;
        v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v5 = (int8_t)((unsigned int*)self)[0x32b];
        v6 = ((char*)self)[0xca9];
        v4 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
    case 3:
    case 4:
        v2 = 2;
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (((int32_t*)self)[0x1ef])
            v3 = (int8_t)((unsigned short*)self)[0x3e0];
        break;
    default:
        v2 = 3;
    }
    senderTransmit(self, 0xc0, (void*)(&v2), 5);
    if (v7 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1e2c98 CCanAudi2Lz::SendSrc
extern "C" void source_selectors_CCanAudi2Lz_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v4 = (uintptr_t)self;
    v5 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3fd] + 400U)
        return;
    ((uint32_t*)self)[0x3fd] = v1;
    v4 = 0;
    v5 &= 0xffffff00;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), 1);
        dependency_CCan_GetRadioInfo(self);
        v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 2>(v4, senderConcat<1, 1>(v3, (int8_t)v4));
        senderStore<0, 3>(v4,
                          senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                             (unsigned short)v4));
        v4 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v4));
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), ((char*)self)[0xca9]);
        senderTransmit(self, 0xc1, (void*)(&v4), 5);
        return;
    case 2:
        v3 = 2;
        break;
    case 3:
    case 4:
        v3 = 8;
        break;
    default:
        v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), 7);
        senderTransmit(self, 0xc1, (void*)(&v4), 5);
        return;
    }
    v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
    dependency_CCan_GetMediaInfo(self);
    if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef]))
        senderStore<0, 2>(v4,
                          senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v4));
    senderTransmit(self, 0xc1, (void*)(&v4), 5);
    return;
}
// 0x1e3690 CCanMaserati13_19Lz::SendSrc
extern "C" void source_selectors_CCanMaserati13_19Lz_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v4 = (uintptr_t)self;
    v5 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3d7] + 400U)
        return;
    ((uint32_t*)self)[0x3d7] = v1;
    v4 = 0;
    v5 &= 0xffffff00;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), 1);
        dependency_CCan_GetRadioInfo(self);
        v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 2>(v4, senderConcat<1, 1>(v3, (int8_t)v4));
        senderStore<0, 3>(v4,
                          senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                             (unsigned short)v4));
        v4 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v4));
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), ((char*)self)[0xca9]);
        senderTransmit(self, 0xc0, (void*)(&v4), 5);
        return;
    case 2:
        v3 = 2;
        break;
    case 3:
    case 4:
        v3 = 8;
        break;
    default:
        v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), 7);
        senderTransmit(self, 0xc0, (void*)(&v4), 5);
        return;
    }
    v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
    dependency_CCan_GetMediaInfo(self);
    if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef]))
        senderStore<0, 2>(v4,
                          senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v4));
    senderTransmit(self, 0xc0, (void*)(&v4), 5);
    return;
}
// 0x1e3fd6 CCanMaserati04_12Lz::SendSrc
extern "C" void source_selectors_CCanMaserati04_12Lz_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v4 = (uintptr_t)self;
    v5 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3d7] + 400U)
        return;
    ((uint32_t*)self)[0x3d7] = v1;
    v4 = 0;
    v5 &= 0xffffff00;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), 1);
        dependency_CCan_GetRadioInfo(self);
        v3 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 2>(v4, senderConcat<1, 1>(v3, (int8_t)v4));
        senderStore<0, 3>(v4,
                          senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                             (unsigned short)v4));
        v4 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v4));
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), ((char*)self)[0xca9]);
        senderTransmit(self, 0xc0, (void*)(&v4), 5);
        return;
    case 2:
        v3 = 2;
        break;
    case 3:
    case 4:
        v3 = 8;
        break;
    default:
        v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), 7);
        senderTransmit(self, 0xc0, (void*)(&v4), 5);
        return;
    }
    v4 = (unsigned int)senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
    dependency_CCan_GetMediaInfo(self);
    if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef]))
        senderStore<0, 2>(v4,
                          senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v4));
    senderTransmit(self, 0xc0, (void*)(&v4), 5);
    return;
}
// 0x1ee604 CCanAlfaRomeoLz::SendSrc
extern "C" void source_selectors_CCanAlfaRomeoLz_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3f3] + 300U)
        goto label_1ee6ba;
    ((uint32_t*)self)[0x3f3] = dependency_Z12GetTickCountv();
    std::memset(&v3, 0, 0x10);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v3 = 1;
        v4 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v6 = (int8_t)((unsigned int*)self)[0x32b];
        v7 = ((char*)self)[0xca9];
        v5 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
        v3 = 2;
        goto label_1ee686;
    case 3:
    case 4:
        v3 = 8;
    label_1ee686:
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (((int32_t*)self)[0x1ef])
            v4 = (int8_t)((unsigned short*)self)[0x3e0];
        break;
    default:
        v3 = 0xc;
        break;
    case 7:
    case 8:
        v3 = 7;
    }
    senderTransmit(self, 0xc0, (void*)(&v3), 5);
label_1ee6ba:
    if (v8 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1f5c64 CCanCayenneTd::SendSRC
extern "C" void source_selectors_CCanCayenneTd_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v6 = 0xffffffff;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8])
            v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 2);
        else {
            v3 = ((unsigned int*)self)[0x32b];
            v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 1);
            ((unsigned int*)self)[0x32b] = __aeabi_uidiv(v3, 10);
        }
        v2 = ((uint32_t*)self)[0x32b];
        v4 = (int8_t)(v2 >> 8);
        goto label_1f5ce4;
    case 2:
        v4 = 6;
        break;
    case 3:
        v4 = 4;
        break;
    case 4:
        v4 = 3;
        break;
    default:
        v4 = 0xf;
        goto label_1f5d12;
    case 6:
    case 10:
        v4 = 0xb;
        goto label_1f5d12;
    case 9:
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 5);
        dependency_Can_GetIpodInfo(v5);
        goto label_1f5ce2;
    case 0x11:
        v4 = 0;
    label_1f5d12:
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), v4);
        goto label_1f5d16;
    }
    v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), v4);
    dependency_CCan_GetMediaInfo(self);
    if (((int32_t*)self)[0x1ef]) {
        v5[0] = ((uint16_t*)self)[0x3e0];
    label_1f5ce2:
        v2 = (uint32_t)v5[0];
        v4 = (int8_t)(v5[0] >> 8);
    label_1f5ce4:
        senderStore<0, 2>(v6, senderConcat<1, 1>(v4, (int8_t)v6));
        senderStore<0, 3>(v6, senderConcat<1, 2>((int8_t)v2, (unsigned short)v6));
    }
label_1f5d16:
    if (std::memcmp((void*)((uintptr_t)self + 0xf1a), &v6, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf1a), &v6, 4);
        ((char*)self)[0xf19] = 0;
    }
    if (((uint8_t*)self)[0xf19] <= 2) {
        senderTransmit(self, 0x82, (void*)(&v6), 4);
        ((char*)self)[0xf19] = ((char*)self)[0xf19] + '\x01';
    }
    if (v7 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1f6700 CCanHondaCivicLz::SendSrc
extern "C" void source_selectors_CCanHondaCivicLz_SendSrc([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<uint8_t*>(stackStorage + 15);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v20 = *reinterpret_cast<int32_t*>(stackStorage + 20);
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 5);

    v1 = (&__stack_chk_guard);
    v20 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3c9] + 400U < v2) {
        ((uint32_t*)self)[0x3c9] = v2;
        std::memset(&v4, 0, 0x14);
        v2 = dependency_Can_GetUIMode();
        if (v2 != 1) {
            if ((1 <= (int32_t)v2) && ((int32_t)v2 <= 4)) {
                v4 = 2;
                dependency_CCan_GetMediaInfo(self);
                if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef])) {
                    v6 = (int8_t)((unsigned short*)self)[0x3e0];
                    v5 = (uint8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
                }
            } else {
                v4 = 3;
            }
        } else {
            v4 = 1;
            dependency_CCan_GetRadioInfo(self);
            v5 = ((uint8_t*)self)[0xca9];
            if (4 <= ((uint8_t*)self)[0xca8])
                v5 |= 0x80;
            else {
                v3 = ((unsigned int*)self)[0x32b];
                ((unsigned int*)self)[0x32b] = __aeabi_uidiv(v3, 10);
                v3 = ((unsigned int*)self)[0x32c];
                ((unsigned int*)self)[0x32c] = __aeabi_uidiv(v3, 10);
                v3 = ((unsigned int*)self)[0x32d];
                ((unsigned int*)self)[0x32d] = __aeabi_uidiv(v3, 10);
                v3 = ((unsigned int*)self)[0x32e];
                ((unsigned int*)self)[0x32e] = __aeabi_uidiv(v3, 10);
                v3 = ((unsigned int*)self)[0x32f];
                ((unsigned int*)self)[0x32f] = __aeabi_uidiv(v3, 10);
                v3 = ((unsigned int*)self)[0x330];
                ((unsigned int*)self)[0x330] = __aeabi_uidiv(v3, 10);
                v3 = ((unsigned int*)self)[0x331];
                ((unsigned int*)self)[0x331] = __aeabi_uidiv(v3, 10);
            }
            v7 = (int8_t)((unsigned int*)self)[0x32b];
            v6 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
            v9 = (int8_t)((unsigned int*)self)[0x32c];
            v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x32c] >> 8);
            v11 = (int8_t)((unsigned int*)self)[0x32d];
            v10 = (int8_t)((uint32_t)((unsigned int*)self)[0x32d] >> 8);
            v13 = (int8_t)((unsigned int*)self)[0x32e];
            v12 = (int8_t)((uint32_t)((unsigned int*)self)[0x32e] >> 8);
            v15 = (int8_t)((unsigned int*)self)[0x32f];
            v14 = (int8_t)((uint32_t)((unsigned int*)self)[0x32f] >> 8);
            v17 = (int8_t)((unsigned int*)self)[0x330];
            v16 = (int8_t)((uint32_t)((unsigned int*)self)[0x330] >> 8);
            v19 = (int8_t)((unsigned int*)self)[0x331];
            v18 = (int8_t)((uint32_t)((unsigned int*)self)[0x331] >> 8);
        }
        senderTransmit(self, 0xc0, (void*)(&v4), 0x10);
    }
    if (v20 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1f70d4 CCan_Naveco_Ts::SendSRC
extern "C" void source_selectors_CCan_Naveco_Ts_SendSRC([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 20);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 9);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3fd] + 300U)
        goto label_1f7214;
    ((uint32_t*)self)[0x3fd] = v2;
    std::memset(&v4, 0, 0xe);
    v2 = dependency_Can_GetUIMode();
    v6 = 0x80;
    switch (v2) {
    case 1:
        v4 = 1;
        dependency_CCan_GetRadioInfo(self);
        v5 = ((uint8_t*)self)[0xca8];
        if (3 <= v5) {
            v5 = (2 <= (uint8_t)(v5 - 3)) ? 0x11 : 0x10;
            ;
        }
        v8 = (int8_t)((unsigned int*)self)[0x32b];
        v11 = ((char*)self)[0xca9];
        v7 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
    case 3:
        v4 = 8;
        goto label_1f716e;
    case 4:
        v4 = 9;
    label_1f716e:
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1f6])
            v6 = 0;
        break;
    case 5:
        v4 = 0xb;
        break;
    default:
        v4 = 10;
        break;
    case 9:
        v4 = 6;
    }
    dependency_CCan_GetBtInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0])
        v4 = 5;
    if (dependency_Gan_IsVolMute())
        v9 = 0x80;
    v3 = 1;
    if (6 <= (int32_t)dependency_Can_GetVol()) {
        v3 = 0x11;
        if ((int32_t)dependency_Can_GetVol() <= 10)
            goto label_1f71e8;
        v3 = 0x22;
        if ((int32_t)dependency_Can_GetVol() <= 0xf)
            goto label_1f71e8;
        v3 = 0x33;
        if ((int32_t)dependency_Can_GetVol() <= 0x14)
            goto label_1f71e8;
        v3 = 0x43;
        if ((int32_t)dependency_Can_GetVol() <= 0x19)
            goto label_1f71e8;
        if ((int32_t)dependency_Can_GetVol() <= 0x1e) {
            v3 = 0x54;
            goto label_1f71e8;
        }
    } else {
    label_1f71e8:
        ((char*)self)[0xbcc] = v3;
    }
    v9 |= ((uint8_t*)self)[0xbcc];
    dependency_CCan_GetCanSubType(self);
    v10 = 1;
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
label_1f7214:
    if (v12 == *v1)
        return;
    __stack_chk_fail();
}
