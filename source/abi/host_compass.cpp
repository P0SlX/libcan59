// Host information and compass from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/HostCompass.hpp"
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
        return std::sprintf(dest, fmt, reinterpret_cast<const char*>(w2), int32_t(w3), int32_t(w4));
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
alignas(8) uint8_t hostState_25b9f4[36]{};
alignas(8) uint8_t hostState_25bcd4[36]{};
alignas(8) uint8_t hostState_25bea8[36]{};
alignas(8) uint8_t hostState_25bd38[4]{};
alignas(8) uint8_t hostState_25bd4c[4]{};
alignas(8) uint8_t hostState_25bdf8[4]{};
alignas(8) uint8_t hostState_25be08[4]{};
alignas(8) uint8_t hostState_25be64[4]{};
alignas(8) uint8_t hostState_25bf04[4]{};
alignas(8) uint8_t hostState_25bf14[4]{};
alignas(8) uint8_t hostState_25bfd8[4]{};
alignas(8) uint8_t hostState_25c028[4]{};
#define sourceCache_25b9f8 (*reinterpret_cast<char*>(hostState_25b9f4 + 4))
#define sourceCache_25b9fa (*reinterpret_cast<char*>(hostState_25b9f4 + 6))
#define sourceCache_25b9f4 (*reinterpret_cast<uint32_t*>(hostState_25b9f4 + 0))
#define sourceCache_25ba09 (*reinterpret_cast<char*>(hostState_25b9f4 + 21))
#define sourceCache_25ba0b (*reinterpret_cast<char*>(hostState_25b9f4 + 23))
#define sourceCache_25b9f9 (*reinterpret_cast<char*>(hostState_25b9f4 + 5))
#define sourceCache_25bcd4 (*reinterpret_cast<uint32_t*>(hostState_25bcd4 + 0))
#define sourceCache_25bce9 (*reinterpret_cast<char*>(hostState_25bcd4 + 21))
#define sourceCache_25bcd8 (*reinterpret_cast<char*>(hostState_25bcd4 + 4))
#define sourceCache_25bceb (*reinterpret_cast<char*>(hostState_25bcd4 + 23))
#define sourceCache_25bcda (*reinterpret_cast<char*>(hostState_25bcd4 + 6))
#define sourceCache_25bcd9 (*reinterpret_cast<char*>(hostState_25bcd4 + 5))
#define sourceCache_25bd38 (*reinterpret_cast<uint32_t*>(hostState_25bd38 + 0))
#define sourceCache_25bd4c (*reinterpret_cast<uint32_t*>(hostState_25bd4c + 0))
#define sourceCache_25bdf8 (*reinterpret_cast<uint32_t*>(hostState_25bdf8 + 0))
#define sourceCache_25be08 (*reinterpret_cast<uint32_t*>(hostState_25be08 + 0))
#define sourceCache_25be64 (*reinterpret_cast<uint32_t*>(hostState_25be64 + 0))
#define sourceCache_25beac (*reinterpret_cast<char*>(hostState_25bea8 + 4))
#define sourceCache_25bebd (*reinterpret_cast<char*>(hostState_25bea8 + 21))
#define sourceCache_25bead (*reinterpret_cast<char*>(hostState_25bea8 + 5))
#define sourceCache_25bea8 (*reinterpret_cast<uint32_t*>(hostState_25bea8 + 0))
#define sourceCache_25beae (*reinterpret_cast<char*>(hostState_25bea8 + 6))
#define sourceCache_25bebf (*reinterpret_cast<char*>(hostState_25bea8 + 23))
#define sourceCache_25bf04 (*reinterpret_cast<uint32_t*>(hostState_25bf04 + 0))
#define sourceCache_25bf14 (*reinterpret_cast<uint32_t*>(hostState_25bf14 + 0))
#define sourceCache_25bfd8 (*reinterpret_cast<uint32_t*>(hostState_25bfd8 + 0))
#define sourceCache_25c028 (*reinterpret_cast<uint32_t*>(hostState_25c028 + 0))
static const uint8_t senderBytes_242c50[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_2439dc[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_243a90[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_243c5c[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_2441f8[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_244900[] = {1, 2, 3, 0, 17, 18};
static const uint8_t senderBytes_244ae4[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_244bb0[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_2455dc[] = {1, 2, 3, 0, 17, 18};
static const uint8_t senderBytes_2456b8[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_245b68[] = {1, 2, 3, 3, 4, 5, 5};
static const char* const hostStrings_247e50[] = {"FM1 ", "FM2 ", "FM3 ", "OT ", "AM1 ", "AM2 "};
static const char* const hostStrings_247e68[] = {"FM ", "FM ", "FM ", "OT ", "AM ", "AM "};
static const char* const hostStrings_247e98[] = {"FM1 ", "FM2 ", "FM3 ", "OT ", "AM1 ", "AM2 "};
static const char* const hostStrings_2484f0[] = {" ", "CONNECT", "CALL IN", "CALL OUT", "ACTIVE "};
static const char* const hostStrings_248534[] = {"FM1 ", "FM2 ", "FM3 ", "OT ", "AM1 ", "AM2 "};
static const char* const hostStrings_24857c[] = {"FM1 ", "FM2 ", "FM3 ", "OT ", "AM1 ", "AM2 "};
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned int dependency_CCan_GetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_GetYw2() __asm__("_Z6GetYw2v");
extern "C" unsigned int dependency_Can_GetBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned int
dependency_Can_GetRadioCurFreqStr(char*) __asm__("_Z22Can_GetRadioCurFreqStrPc");
extern "C" unsigned int
dependency_Can_GetMediaInfo(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
extern "C" unsigned int
dependency_Can_GetNaviInfo(void*) __asm__("_Z15Can_GetNaviInfoR12Can_NaviInfo");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned int dependency_Can_IsVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" unsigned int dependency_Gan_IsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" void dependency_CCanAccord_SendVolInfo(void*) __asm__("_ZN10CCanAccord11SendVolInfoEv");
extern "C" unsigned int
dependency_CCanAccord_SendPhoneInfo(void*) __asm__("_ZN10CCanAccord13SendPhoneInfoEv");
extern "C" void dependency_CCanAccord_SendSrcInfo(void*) __asm__("_ZN10CCanAccord11SendSrcInfoEv");
extern "C" void dependency_CCanAccord_SendPhoneNo(void*) __asm__("_ZN10CCanAccord11SendPhoneNoEv");
extern "C" unsigned int
dependency_CCanAccord_SendID3Info(void*) __asm__("_ZN10CCanAccord11SendID3InfoEv");
extern "C" void
dependency_CCanSLOutLander_SendPhoneNo(void*) __asm__("_ZN15CCanSLOutLander11SendPhoneNoEv");
extern "C" void
dependency_CCanSLOutLander_SendPhoneName(void*) __asm__("_ZN15CCanSLOutLander13SendPhoneNameEv");
extern "C" void
dependency_CCanAccordXbs_SendSrcInfo(void*) __asm__("_ZN13CCanAccordXbs11SendSrcInfoEv");
extern "C" void
dependency_CCanAccordLowXbs_SendSrcInfo(void*) __asm__("_ZN16CCanAccordLowXbs11SendSrcInfoEv");
extern "C" void
dependency_CCanProscheOd_SendCmd(void*, unsigned char,
                                 unsigned char) __asm__("_ZN13CCanProscheOd7SendCmdEhh");
extern "C" void
dependency_CCanPorsCheLz_CompassSet(void*,
                                    unsigned char) __asm__("_ZN13CCanPorsCheLz10CompassSetEh");
extern "C" void
dependency_CCanAccord_Bnr_SendVolInfo(void*) __asm__("_ZN14CCanAccord_Bnr11SendVolInfoEv");
extern "C" unsigned int
dependency_CCanAccord_Bnr_SendPhoneInfo(void*) __asm__("_ZN14CCanAccord_Bnr13SendPhoneInfoEv");
extern "C" void
dependency_CCanAccord_Bnr_SendSrcInfo(void*) __asm__("_ZN14CCanAccord_Bnr11SendSrcInfoEv");
extern "C" void
dependency_CCanAccord_Bnr_SendPhoneNo(void*) __asm__("_ZN14CCanAccord_Bnr11SendPhoneNoEv");
extern "C" unsigned int
dependency_CCanAccord_Bnr_SendID3Info(void*) __asm__("_ZN14CCanAccord_Bnr11SendID3InfoEv");
extern "C" unsigned int dependency_CCanSubaruForesterXbs_HexToBcd(void*, unsigned long) __asm__(
    "_ZN21CCanSubaruForesterXbs8HexToBcdEm");
extern "C" void
dependency_CCanMaserati13_19Lz_CarSet(void*, unsigned char,
                                      unsigned char) __asm__("_ZN19CCanMaserati13_19Lz6CarSetEhh");
// 0xca198 CCanVolkswagen::SendCompass
extern "C" unsigned int host_compass_CCanVolkswagen_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<uint8_t*>(stackStorage + 15);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<int32_t*>(stackStorage + 16);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 6);

    v1 = (&__stack_chk_guard);
    v19 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x426] + 200U)
        v2 = 0;
    else {
        ((uint32_t*)self)[0x426] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(&v3, 0, 0x10);
        std::memset(&v3, 0, 0x10);
        if (((int32_t*)self)[0x1fc])
            v3 = 0x80;
        if (((int32_t*)self)[0x1fd])
            v3 |= 0x40;
        v3 = ((uint8_t)((unsigned int*)self)[0x1ff] & 7) | v3 |
             ((uint8_t)((((uint32_t*)self)[0x1fe] & 7) << 3));
        v2 = __aeabi_idiv((((int32_t*)self)[0x200] + 0xb) * 2, 0x2d);
        v5 = (int8_t)((unsigned int*)self)[0x201];
        v6 = (int8_t)((uint32_t)((unsigned int*)self)[0x201] >> 8);
        v7 = (int8_t)((unsigned int*)self)[0x202];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x202] >> 8);
        v9 = (int8_t)((unsigned int*)self)[0x203];
        v10 = (int8_t)((unsigned int*)self)[0x204];
        v11 = (int8_t)((unsigned int*)self)[0x205];
        v12 = (int8_t)((unsigned int*)self)[0x206];
        v13 = (int8_t)((unsigned int*)self)[0x207];
        if (0x10 <= v2)
            v2 = 0;
        v4 = (int8_t)v2;
        v14 = (int8_t)((unsigned int*)self)[0x208];
        v15 = (int8_t)((unsigned int*)self)[0x209];
        v16 = (int8_t)((unsigned int*)self)[0x20a];
        v17 = (int8_t)((unsigned int*)self)[0x20b];
        v18 = (int8_t)((unsigned int*)self)[0x20c];
        senderTransmit(self, 0xa2, (void*)(&v3), 8);
        v2 = 1;
    }
    if (v19 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x11d454 CCanGolfBase::SendHostInfo
extern "C" void host_compass_CCanGolfBase_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<unsigned int*>(stackStorage + 9);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 5);

    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25b9f4 + 300)
        return;
    v7 = 0;
    sourceCache_25b9f4 = v2;
    v7 = (uint8_t)dependency_Can_GetVol();
    if (dependency_Gan_IsVolMute())
        v7 |= 0x80;
    if (sourceCache_25b9f8 != v7) {
        sourceCache_25b9f8 = v7;
        senderTransmit(self, 0xc4, (void*)(&v7), 1);
        dependency_Sleep(0x32);
    }
    v2 = 0;
    dependency_CCan_GetBtInfo(self);
    v10 = 0;
    v8 = __aeabi_idiv(((int32_t*)self)[0x306] << 2, 5);
    v3 = ((uint8_t*)self)[0xbd0];
    if (v3) {
        v10 = 0x10;
        if (2 <= v3) {
            if (v3 != 3) {
                if (v3 == 4)
                    goto label_11d4f6;
                if (v3 == 2) {
                    v3 = 1;
                    v10 = v3;
                    ;
                }
            } else {
                v3 = 2;
            label_11d4f6:
                v10 = v3;
            }
            v10 |= 0x10;
            v2 = std::strlen(&((char*)self)[0xbd8]);
            std::memset(&sourceCache_25b9f9, 0, 0x10);
            if (0xb <= (int32_t)v2)
                v2 = 0xb;
            sourceCache_25b9f9 = 3;
            v6 = &sourceCache_25b9fa;
            sourceCache_25b9fa = 1;
            for (v5 = 0; v5 < (int32_t)v2; v5 = v5 + 1) {
                v6 = &v6[1];
                *v6 = ((char*)self)[v5 + 0xbd8];
            }
        }
    } else {
        v2 = 0;
    }
    if (std::memcmp(&v8, &sourceCache_25ba09, 2)) {
        std::memcpy(&sourceCache_25ba09, &v8, 2);
        senderTransmit(self, 0xc5, (void*)(&v8), 2);
        dependency_Sleep(0x32);
    }
    if (std::memcmp(&sourceCache_25b9f9, &sourceCache_25ba0b, 0xd)) {
        std::memcpy(&sourceCache_25ba0b, &sourceCache_25b9f9, 0xd);
        senderTransmit(self, 0xca, (void*)((uintptr_t)(&sourceCache_25b9f9)), v2 + 2);
        dependency_Sleep(0x32);
    }
    v9 = 0;
    v11 = 0;
    v2 = dependency_Can_GetUIMode();
    v1 = senderPart<1, 3>(v9);
    switch (v2) {
    case 1:
        v9 = senderConcat<2, 2>(senderPart<2, 2>(v9), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v4 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v9, senderConcat<1, 2>(v4, (unsigned short)v9));
        v9 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v9));
        senderStore<0, 2>(
            v11, senderConcat<1, 1>(((char*)self)[0xca9],
                                    (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        senderTransmit(self, 0xc0, (void*)(&v9), 8);
        return;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v9 = senderConcat<2, 2>(senderPart<2, 2>(v9), 0x1002);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                v9 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0],
                                        senderPart<0, 3>(v9));
                v11 = senderConcat<3, 1>(senderPart<1, 3>(v11),
                                         (int8_t)((unsigned short*)self)[0x3e1]);
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v11, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v11));
                senderStore<0, 3>(v11,
                                  senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v11));
                v11 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v11));
            }
        }
        senderTransmit(self, 0xc0, (void*)(&v9), 8);
        return;
    case 3:
    case 4:
        v4 = (v2 != 4) ? 8 : 9;
        ;
        senderStore<0, 2>(v9, senderConcat<1, 1>(0x10, v4));
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                v9 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0],
                                        senderPart<0, 3>(v9));
                v11 = senderConcat<3, 1>(senderPart<1, 3>(v11),
                                         (int8_t)((unsigned short*)self)[0x3e1]);
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v11, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v11));
                senderStore<0, 3>(v11,
                                  senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v11));
                v11 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v11));
            }
        }
        if (((dependency_CCan_GetCanSubType(self) != 4) &&
             (dependency_CCan_GetCanSubType(self) != 9)) &&
            (dependency_CCan_GetCanSubType(self) != 10)) {
            senderTransmit(self, 0xc0, (void*)(&v9), 8);
            return;
        }
        v4 = 0xff;
        senderStore<0, 2>(v9, senderConcat<1, 1>(v4, (int8_t)v9));
        senderTransmit(self, 0xc0, (void*)(&v9), 8);
        return;
    case 5:
        v4 = 0xb;
        break;
    default:
        v4 = 7;
        break;
    case 10:
        v9 = senderConcat<3, 1>(v1, 3);
        senderStore<0, 2>(v9, (uint16_t)(uint8_t)v9);
        senderTransmit(self, 0xc0, (void*)(&v9), 8);
        return;
    case 0x11:
        v9 = (uint32_t)v1 << 8;
        senderStore<0, 2>(v9, (uint16_t)(uint8_t)v9);
        senderTransmit(self, 0xc0, (void*)(&v9), 8);
        return;
    }
    v9 = senderConcat<3, 1>(v1, v4);
    v4 = 0x30;
    senderStore<0, 2>(v9, senderConcat<1, 1>(v4, (int8_t)v9));
    senderTransmit(self, 0xc0, (void*)(&v9), 8);
    return;
}
// 0x11e1bc CCanGolfBase::SendCompass
extern "C" void host_compass_CCanGolfBase_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v6;

    v6 = self;
    v5 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x595] + 400U)
        return;
    ((uint32_t*)self)[0x595] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v1 = v5 >> 8;
    v5 &= 0xffffff00;
    v4 = ((int32_t*)self)[0x200];
    if ((uint32_t)(v4 - 0x18U) <= 0x139) {
        if (0x2e <= (uint32_t)(v4 - 0x17U)) {
            if (0x2e <= (uint32_t)(v4 - 0x44U)) {
                if (0x2e <= (uint32_t)(v4 - 0x71U)) {
                    if (0x2e <= (uint32_t)(v4 - 0x9eU)) {
                        if (0x2e <= (uint32_t)(v4 - 0xcbU)) {
                            v3 = (0x2e <= (uint32_t)(v4 - 0xf8U)) ? 7 : 6;
                            ;
                        } else {
                            v3 = 5;
                        }
                    } else {
                        v3 = 4;
                    }
                } else {
                    v3 = 3;
                }
            } else {
                v3 = 2;
            }
        } else {
            v3 = 1;
        }
        v5 = senderConcat<3, 1>(senderPart<0, 3>(v1), v3);
    }
    senderStore<0, 2>(v5, senderConcat<1, 1>((int8_t)v4, (int8_t)v5));
    senderStore<0, 3>(v5, senderConcat<1, 2>((int8_t)(v4 >> 8), (unsigned short)v5));
    senderTransmit(self, 0xa7, (void*)(&v5), 3);
    return;
}
// 0x11fd98 CCanToyota::SendCompass
extern "C" unsigned int host_compass_CCanToyota_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 > ((int32_t*)self)[0x536] + 900U) {
        ((uint32_t*)self)[0x536] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v2 = ((uint32_t*)self)[0x200];
        v5 = 0;
        v7 = 0;
        if (0x10 <= v2) {
            if (0x3c <= v2 - 0x10) {
                if (0x1e <= v2 - 0x4c) {
                    if (0x3c <= v2 - 0x6a) {
                        if (0x1e <= v2 - 0xa6) {
                            if (0x3c <= v2 - 0xc4) {
                                if (0x1e <= v2 - 0x100) {
                                    if (0x3b >= v2 - 0x11e)
                                        v5 = 0x38;
                                } else {
                                    v5 = 0x30;
                                }
                            } else {
                                v5 = 0x28;
                            }
                        } else {
                            v5 = 0x20;
                        }
                    } else {
                        v5 = 0x18;
                    }
                } else {
                    v5 = 0x10;
                }
            } else {
                v5 = 8;
            }
        }
        v6 = v5;
        senderTransmit(self, 0xc9, (void*)(&v6), 2);
    }
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x122cac CCanNissan::SendCompass
extern "C" unsigned int host_compass_CCanNissan_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v7 = self;
    v6 = 0;
    v8 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x401] + 200U)
        v2 = 0;
    else {
        ((uint32_t*)self)[0x401] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v3 = __aeabi_uidiv((((int32_t*)self)[0x200] + 0xb) * 2, 0x2d);
        v8 = 0;
        v2 = v3 + 1;
        if (0x11 <= v2)
            v2 = 1;
        senderStore<0, 2>(v6, senderConcat<1, 1>((int8_t)v2, 3));
        v6 = (uint32_t)(uint16_t)v6;
        senderTransmit(self, 0xc6, (void*)(&v6), 2);
        v2 = 1;
    }
    if (v9 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1262da CCanAccord::SendHostInfo
extern "C" void host_compass_CCanAccord_SendHostInfo([[maybe_unused]] void* self) {
    dependency_CCan_GetBtInfo(self);
    dependency_CCanAccord_SendVolInfo(self);
    dependency_CCanAccord_SendSrcInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0])
        dependency_CCanAccord_SendPhoneNo(self);
    else {
        dependency_CCanAccord_SendID3Info(self);
    }
    dependency_CCanAccord_SendPhoneInfo(self);
    return;
}
// 0x12d478 CCanTrumpchi::SendCompass
extern "C" void host_compass_CCanTrumpchi_SendCompass([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= *(uint32_t*)((uintptr_t)self + 0x1080) + 1000)
        return;
    *(uint32_t*)((uintptr_t)self + 0x1080) = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v1 = __aeabi_idiv((((int32_t*)self)[0x200] + 6) * 2, 0x17);
    if (0x20 <= v1)
        v1 = 0;
    senderCommand2(self, 0x86, v1 & 0xff, 0);
    return;
}
// 0x12e99c CCanMZD::SendHostInfo
extern "C" unsigned int host_compass_CCanMZD_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[128]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint32_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char(*)[64]>(stackStorage + 16);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint32_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<int32_t*>(stackStorage + 80);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] uint32_t v8;
    [[maybe_unused]] unsigned int v9;

    v1 = (&__stack_chk_guard);
    v6 = &((char*)self)[0xf28];
    v14 = *(&__stack_chk_guard);
    std::memset(v6, 0, 0x10);
    v2 = dependency_Can_IsVolShow();
    if (v2) {
        if (dependency_Gan_IsVolMute())
            std::strcpy(v6, "MUTE");
        else {
            senderFormat(v6, "VOL %d", dependency_Can_GetVol());
        }
        goto label_12eb18;
    }
    v10[0] = v2;
    v10[1] = v2;
    v11 = v2;
    v13 = v2;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v10[0] = 0;
        v10[1] = 0;
        v11 = 0;
        v13 = 0;
        dependency_CCan_GetRadioInfo(self);
        dependency_Can_GetRadioCurFreqStr((char*)v10);
        for (v7 = 0; v7 < (int32_t)std::strlen((char*)v10); v7 = v7 + 1) {
            ((char*)&v11)[v7] = ((char*)v10)[v7];
        }
        v8 = ((uint8_t*)self)[0xca8];
        if (4 <= v8)
            senderFormat(v6, "%s%d", (uintptr_t)hostStrings_247e50[v8],
                         ((unsigned int*)self)[0x32b]);
        else {
            v9 = ((unsigned int*)self)[0x32b];
            v3 = __aeabi_idiv(v9, 100);
            v4 = (uint32_t)(v9) % (uint32_t)(100);
            senderFormat(v6, "%s%d.%d", (uintptr_t)hostStrings_247e50[v8], v3, v4);
        }
        goto label_12eada;
    case 2:
        v5 = senderMutableText("DISC");
        break;
    case 3:
        v5 = senderMutableText("USB");
        break;
    case 4:
        v5 = senderMutableText("SD");
        break;
    case 5:
        v5 = senderMutableText("A2DP");
        break;
    case 6:
        v5 = senderMutableText("TV");
        break;
    case 7:
        v5 = senderMutableText("AUX");
        break;
    case 8:
        v5 = senderMutableText("AV-IN");
        break;
    case 9:
        v5 = senderMutableText("IPOD");
        break;
    case 10:
        v5 = senderMutableText("TV");
        break;
    case 0xb:
        v5 = senderMutableText("DVR");
        break;
    default:
        v5 = senderMutableText("Other Mode");
    }
    std::strcpy(v6, v5);
label_12eada:
    if (((v2 - 2 <= 2) && (dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8)),
                           ((int32_t*)self)[0x1ef])) &&
        (((int32_t*)self)[0x1f1])) {
        std::memset(v12, 0, 0x40);
        senderFormat(v12, " %02d:%02d", (uint32_t)((uint8_t*)self)[0x7c9],
                     (uint32_t)((uint8_t*)self)[0x7ca]);
        std::strcat(v6, v12);
    }
label_12eb18:
    v2 = std::strlen(v6);
    senderTransmit(self, 0, (void*)(v6), v2);
    if (v14 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x12ed6c CCanRzB70::SendHostInfo
extern "C" unsigned int host_compass_CCanRzB70_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char(*)[16]>(stackStorage + 1);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 17);
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] char* v7;
    [[maybe_unused]] int32_t v8;
    [[maybe_unused]] unsigned int v9;

    v1 = (&__stack_chk_guard);
    v7 = &((char*)self)[0xf28];
    v12 = *(&__stack_chk_guard);
    std::memset(v7, 0, 0x10);
    std::memset(v11, 0, 0x10);
    if (dependency_Can_IsVolShow()) {
        if (!dependency_Gan_IsVolMute()) {
            senderFormat(v7, "VOL %d", dependency_Can_GetVol());
            goto label_12eeca;
        }
        v4 = senderMutableText("MUTE");
    } else {
        switch (dependency_Can_GetUIMode()) {
        case 1:
            v8 = 0;
            std::memset(v11, 0, 0x10);
            v4 = &v10;
            dependency_CCan_GetRadioInfo(self);
            dependency_Can_GetRadioCurFreqStr(v11);
            for (; v8 < (int32_t)std::strlen(v11); v8 = v8 + 1) {
                if (v4[1] == '.')
                    v4[3] = '\0';
                v4 = &v4[1];
                v11[v8 + 8] = *v4;
            }
            v3 = ((uint8_t*)self)[0xca8];
            if (v3 <= 3) {
                v9 = ((unsigned int*)self)[0x32b];
                v2 = __aeabi_idiv(v9, 100);
                v5 = (uint32_t)(v9) % (uint32_t)(100);
                v9 = __aeabi_idiv(v5, 10);
                senderFormat(v7, "%s%d.%d", (uintptr_t)hostStrings_247e68[v3], v2, v9);
                goto label_12eeca;
            }
            v4 = senderMutableText("%s%d");
            v3 = (uintptr_t)hostStrings_247e68[v3];
            v6 = ((uint32_t*)self)[0x32b];
        label_12ee8a:
            senderFormat(v7, v4, v3, v6);
            goto label_12eeca;
        case 2:
        case 3:
        case 4:
            dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
            if (((int32_t*)self)[0x1f1]) {
                v3 = ((uint8_t*)self)[0x7c9];
                v6 = ((uint8_t*)self)[0x7ca];
                v4 = senderMutableText("%02d:%02d");
                goto label_12ee8a;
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
    }
    std::strcpy(v7, v4);
label_12eeca:
    v3 = std::strlen(v7);
    senderTransmit(self, 0, (void*)(v7), v3);
    if (v12 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x133258 CCanChryslerOther::SendCompass
extern "C" unsigned int host_compass_CCanChryslerOther_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 > ((int32_t*)self)[0x53b9] + 900U) {
        ((uint32_t*)self)[0x53b9] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v2 = ((uint32_t*)self)[0x200];
        v5 = 0;
        v7 = 0;
        if (0x10 <= v2) {
            if (0x3c <= v2 - 0x10) {
                if (0x1e <= v2 - 0x4c) {
                    if (0x3c <= v2 - 0x6a) {
                        if (0x1e <= v2 - 0xa6) {
                            if (0x3c <= v2 - 0xc4) {
                                if (0x1e <= v2 - 0x100) {
                                    if (0x3b >= v2 - 0x11e)
                                        v5 = 0x38;
                                } else {
                                    v5 = 0x30;
                                }
                            } else {
                                v5 = 0x28;
                            }
                        } else {
                            v5 = 0x20;
                        }
                    } else {
                        v5 = 0x18;
                    }
                } else {
                    v5 = 0x10;
                }
            } else {
                v5 = 8;
            }
        }
        v6 = v5;
        senderTransmit(self, 0xc9, (void*)(&v6), 2);
    }
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x13732c CCanChrOthRZ::SendCompass
extern "C" unsigned int host_compass_CCanChrOthRZ_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 > ((int32_t*)self)[0x540b] + 900U) {
        ((uint32_t*)self)[0x540b] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v2 = ((uint32_t*)self)[0x200];
        v5 = 0;
        v7 = 0;
        if (0x10 <= v2) {
            if (0x3c <= v2 - 0x10) {
                if (0x1e <= v2 - 0x4c) {
                    if (0x3c <= v2 - 0x6a) {
                        if (0x1e <= v2 - 0xa6) {
                            if (0x3c <= v2 - 0xc4) {
                                if (0x1e <= v2 - 0x100) {
                                    if (0x3b >= v2 - 0x11e)
                                        v5 = 7;
                                } else {
                                    v5 = 6;
                                }
                            } else {
                                v5 = 5;
                            }
                        } else {
                            v5 = 4;
                        }
                    } else {
                        v5 = 3;
                    }
                } else {
                    v5 = 2;
                }
            } else {
                v5 = 1;
            }
        }
        v6 = v5;
        senderTransmit(self, 0x94, (void*)(&v6), 4);
    }
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x14036c CCanSLOutLander::SendHostInfo
extern "C" void host_compass_CCanSLOutLander_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v4 = (uintptr_t)self;
    if (dependency_Z12GetTickCountv() <= 599)
        return;
    v4 = 0;
    v5 = 0;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v4), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        if (4 <= v2)
            v2 += 0xd;
        else if (v2 != 3)
            v2 += 1;
        senderStore<0, 3>(v4, senderConcat<1, 2>(v2, (unsigned short)v4));
        v4 = (uint32_t)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                          senderPart<0, 3>(v4));
        senderStore<0, 2>(
            v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_14042c;
    case 2:
    case 3:
    case 4:
        v4 = (uint32_t)senderConcat<2, 2>(senderPart<2, 2>(v4), 0x1008);
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v4, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v4));
                v4 = (uint32_t)senderConcat<1, 3>(
                    (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8), senderPart<0, 3>(v4));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v5, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v5));
                senderStore<0, 3>(v5, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v5));
                v5 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v5));
            }
        }
        goto label_14042c;
    case 5:
        v2 = 0xb;
        break;
    default:
        v2 = 7;
    }
    senderStore<0, 2>(v4, (uint16_t)v2);
label_14042c:
    dependency_CCan_GetBtInfo(self);
    v2 = ((uint8_t*)self)[0xbd0];
    if (2 <= v2) {
        v5 = 0;
        if ((v2 != 3) && (v2 != 4)) {
            v3 = (v2 != 2) ? 4 : 1;
            ;
        } else {
            v3 = 2;
        }
        senderStore<0, 3>(v4, senderConcat<1, 2>(v3, 0x4005));
        v4 = (uint32_t)senderPart<0, 3>(v4);
        dependency_CCanSLOutLander_SendPhoneNo(self);
        dependency_CCanSLOutLander_SendPhoneName(self);
    }
    if (!std::memcmp((void*)((uintptr_t)self + 0x10e8), &v4, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x10e8), &v4, 8);
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    return;
}
// 0x142d3c CCanZtDMx5::SendHostInfo
extern "C" unsigned int host_compass_CCanZtDMx5_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] char v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    if (dependency_Z12GetTickCountv() <= 599)
        goto label_142db6;
    v6 = 0;
    v7 = 0;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v5 = 1;
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 1);
        break;
    case 2:
        v5 = 2;
        goto label_142d82;
    case 3:
        v5 = 8;
        goto label_142d82;
    case 4:
        v5 = 9;
    label_142d82:
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), v5);
        v5 = 0x10;
        break;
    case 5:
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 0xb);
        v5 = 0x40;
        break;
    default:
        v5 = 0x22;
        v6 = (uint32_t)senderPart<1, 3>(v6) << 8;
        break;
    case 7:
    case 8:
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 7);
        v5 = 0x30;
    }
    senderStore<0, 2>(v6, senderConcat<1, 1>(v5, (int8_t)v6));
    senderTransmit(self, 0xc0, (void*)(&v6), 2);
label_142db6:
    if (v8 != *v1)
        __stack_chk_fail();
    return (uintptr_t)self;
}
// 0x147ee0 CCanB50_2016::SendHostInfo
extern "C" void host_compass_CCanB50_2016_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    double v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    if (dependency_Z12GetTickCountv() <= 599)
        goto label_147ff2;
    v5 = 0;
    v7 = 0;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 1);
        dependency_CCan_GetRadioInfo(self);
        v4 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v5, senderConcat<1, 2>(v4, (unsigned short)v5));
        break;
    case 2:
    case 3:
    case 4:
        v4 = 8;
        goto label_147f3c;
    case 5:
        v4 = 0xb;
    label_147f3c:
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v4);
        break;
    default:
        v5 = (uint32_t)senderPart<1, 3>(v5) << 8;
    }
    senderTransmit(self, 0xc0, (void*)(&v5), 8);
    v7 = 0;
    v5 = 2;
    if (v2 != 1) {
        if ((1 <= (int32_t)v2) && ((int32_t)v2 <= 4)) {
            dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
            if (((int32_t*)self)[0x1f1]) {
                senderFormat(&((char*)&v5)[1], "%02d:%02d", (uint32_t)((uint8_t*)self)[0x7c9],
                             (uint32_t)((uint8_t*)self)[0x7ca]);
                goto label_147fe4;
            }
            v3 = senderMutableText("00:00");
        } else {
            v3 = senderMutableText("\t\t\t");
        }
        std::strcpy(&((char*)&v5)[1], v3);
    } else {
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8])
            senderFormat(&((char*)&v5)[1], "%d", ((unsigned int*)self)[0x32b]);
        else {
            v6 = (double)((uint32_t*)self)[0x32b] / 100.0;
            senderFormat(&((char*)&v5)[1], "%.1f", senderSub<4>(v6, 0),
                         (int32_t)(senderDoubleBits(v6) >> 0x20));
        }
    }
label_147fe4:
    senderTransmit(self, 0x70, (void*)(&v5), 8);
label_147ff2:
    if (v8 == *v1)
        return;
    __stack_chk_fail();
}
// 0x154294 CCanAccordXbs::SendHostInfo
extern "C" void host_compass_CCanAccordXbs_SendHostInfo([[maybe_unused]] void* self) {
    dependency_CCanAccordXbs_SendSrcInfo(self);
    return;
}
// 0x155298 CCanBaicEC180::SendHostInfo
extern "C" void host_compass_CCanBaicEC180_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v4 = (uintptr_t)self;
    if (dependency_Z12GetTickCountv() <= 599)
        return;
    v4 = 0;
    v5 = 0;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v4), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        if (4 <= v2)
            v2 += 0xd;
        else if (v2 != 3)
            v2 += 1;
        senderStore<0, 3>(v4, senderConcat<1, 2>(v2, (unsigned short)v4));
        v4 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v4));
        senderStore<0, 2>(
            v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        senderTransmit(self, 0xc0, (void*)(&v4), 8);
        return;
    case 2:
        v4 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v4), 0x1002);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8]) {
            senderTransmit(self, 0xc0, (void*)(&v4), 8);
            return;
        }
        if (((int32_t*)self)[0x1ef]) {
            v4 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0],
                                                  senderPart<0, 3>(v4));
            v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), (int8_t)((unsigned short*)self)[0x3e1]);
        }
        goto label_155364;
    case 3:
    case 4:
        v3 = 8;
        if (v1 == 4)
            v3 = 9;
        senderStore<0, 2>(v4, senderConcat<1, 1>(0x13, v3));
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8]) {
            senderTransmit(self, 0xc0, (void*)(&v4), 8);
            return;
        }
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(
                v4, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v4));
            v4 = (unsigned int)senderConcat<1, 3>(
                (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8), senderPart<0, 3>(v4));
        }
    label_155364:
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v5, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v5));
            senderStore<0, 3>(v5, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v5));
            v5 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v5));
        }
        senderTransmit(self, 0xc0, (void*)(&v4), 8);
        return;
    case 5:
        v3 = 0xb;
        break;
    default:
        v3 = 7;
        break;
    case 9:
        v3 = 6;
    }
    senderStore<0, 2>(v4, senderConcat<1, 1>(0x30, v3));
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    return;
}
// 0x15617e CCanAccordLowXbs::SendHostInfo
extern "C" void host_compass_CCanAccordLowXbs_SendHostInfo([[maybe_unused]] void* self) {
    dependency_CCanAccordLowXbs_SendSrcInfo(self);
    return;
}
// 0x156e06 CCanKrSeries::SendCompass
extern "C" void host_compass_CCanKrSeries_SendCompass([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x419] + 400U)
        return;
    ((uint32_t*)self)[0x419] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((int32_t*)self)[0x200];
    if (0x150 <= (uint32_t)(v2 - 0xdU))
        v3 = 0;
    else if (0x17 <= (uint32_t)(v2 - 0x147U)) {
        if (0x18 <= (uint32_t)(v2 - 0x130U)) {
            if (0x17 <= (uint32_t)(v2 - 0x11aU)) {
                if (0x18 <= (uint32_t)(v2 - 0x103U)) {
                    if (0x17 <= (uint32_t)(v2 - 0xedU)) {
                        if (0x18 <= (uint32_t)(v2 - 0xd6U)) {
                            if (0x17 <= (uint32_t)(v2 - 0xc0U)) {
                                if (0x18 <= (uint32_t)(v2 - 0xa9U)) {
                                    if (0x17 <= (uint32_t)(v2 - 0x93U)) {
                                        if (0x18 <= (uint32_t)(v2 - 0x7cU)) {
                                            if (0x17 <= (uint32_t)(v2 - 0x66U)) {
                                                if (0x18 <= (uint32_t)(v2 - 0x4fU)) {
                                                    if (0x17 <= (uint32_t)(v2 - 0x39U)) {
                                                        v3 = (0x18 <= (uint32_t)(v2 - 0x22U)) ? 0xf
                                                                                              : 0xe;
                                                        ;
                                                    } else {
                                                        v3 = 0xd;
                                                    }
                                                } else {
                                                    v3 = 0xc;
                                                }
                                            } else {
                                                v3 = 0xb;
                                            }
                                        } else {
                                            v3 = 10;
                                        }
                                    } else {
                                        v3 = 9;
                                    }
                                } else {
                                    v3 = 8;
                                }
                            } else {
                                v3 = 7;
                            }
                        } else {
                            v3 = 6;
                        }
                    } else {
                        v3 = 5;
                    }
                } else {
                    v3 = 4;
                }
            } else {
                v3 = 3;
            }
        } else {
            v3 = 2;
        }
    } else {
        v3 = 1;
    }
    senderCommand1(self, 0x86, v3);
    return;
}
// 0x15aa18 CCanToyotaSpy::SendCompass
extern "C" unsigned int host_compass_CCanToyotaSpy_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = self;
    v5 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x455] + 200U)
        v2 = 0;
    else {
        ((uint32_t*)self)[0x455] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v2 = __aeabi_uidiv((((int32_t*)self)[0x200] + 0xb) * 2, 0x2d);
        v7 = 0;
        if (0x10 <= v2)
            v2 = 0;
        senderStore<0, 2>(v5, senderConcat<1, 1>((int8_t)v2, 0x80));
        v5 = (uint32_t)(uint16_t)v5;
        senderTransmit(self, 0xa2, (void*)(&v5), 8);
        v2 = 1;
    }
    if (v8 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x160314 CCanGolfBaseXp::SendHostInfo
extern "C" void host_compass_CCanGolfBaseXp_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[5]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 5);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 9);

    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bcd4 + 300)
        return;
    v7[0] = 0;
    sourceCache_25bcd4 = v2;
    v7[0] = (uint8_t)dependency_Can_GetVol();
    if (dependency_Gan_IsVolMute())
        v7[0] |= 0x80;
    if (sourceCache_25bcd8 != v7[0]) {
        sourceCache_25bcd8 = v7[0];
        senderTransmit(self, 0xc4, (void*)(v7), 1);
        dependency_Sleep(0x32);
    }
    v2 = 0;
    dependency_CCan_GetBtInfo(self);
    v3 = ((uint8_t*)self)[0xbd0];
    v7[1] = 0;
    v7[2] = 0;
    if (v3) {
        v7[2] = 0x10;
        if (2 <= v3) {
            if (v3 != 3) {
                if (v3 == 4)
                    goto label_1603aa;
                if (v3 == 2) {
                    v3 = 1;
                    v7[2] = v3;
                    ;
                }
            } else {
                v3 = 2;
            label_1603aa:
                v7[2] = v3;
            }
            v7[2] |= 0x10;
            v2 = std::strlen(&((char*)self)[0xbd8]);
            std::memset(&sourceCache_25bcd9, 0, 0x10);
            if (0xb <= (int32_t)v2)
                v2 = 0xb;
            sourceCache_25bcd9 = 3;
            v6 = &sourceCache_25bcda;
            sourceCache_25bcda = 1;
            for (v5 = 0; v5 < (int32_t)v2; v5 = v5 + 1) {
                v6 = &v6[1];
                *v6 = ((char*)self)[v5 + 0xbd8];
            }
        }
    } else {
        v2 = 0;
    }
    if (std::memcmp(&v7[1], &sourceCache_25bce9, 2)) {
        std::memcpy(&sourceCache_25bce9, &v7[1], 2);
        senderTransmit(self, 0xc5, (void*)(&v7[1]), 2);
        dependency_Sleep(0x32);
    }
    if (std::memcmp(&sourceCache_25bcd9, &sourceCache_25bceb, 0xd)) {
        std::memcpy(&sourceCache_25bceb, &sourceCache_25bcd9, 0xd);
        senderTransmit(self, 0xca, (void*)((uintptr_t)(&sourceCache_25bcd9)), v2 + 2);
        dependency_Sleep(0x32);
    }
    v8 = 0;
    v9 = 0;
    v2 = dependency_Can_GetUIMode();
    v1 = senderPart<1, 3>(v8);
    switch (v2) {
    case 1:
        v8 = senderConcat<2, 2>(senderPart<2, 2>(v8), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v4 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v8, senderConcat<1, 2>(v4, (unsigned short)v8));
        v8 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v8));
        senderStore<0, 2>(
            v9, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v8 = senderConcat<2, 2>(senderPart<2, 2>(v8), 0x1002);
        break;
    case 3:
    case 4:
        v4 = (v2 != 4) ? 8 : 9;
        ;
        senderStore<0, 2>(v8, senderConcat<1, 1>(0x10, v4));
        dependency_CCan_GetMediaInfo(self);
        break;
    case 5:
        v4 = 0xb;
        senderStore<0, 2>(v8, senderConcat<1, 1>(0x30, v4));
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    default:
        v4 = 7;
        senderStore<0, 2>(v8, senderConcat<1, 1>(0x30, v4));
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    case 10:
        v8 = senderConcat<3, 1>(v1, 3);
        senderStore<0, 2>(v8, (uint16_t)(uint8_t)v8);
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    case 0x11:
        v8 = (uint32_t)v1 << 8;
        senderStore<0, 2>(v8, (uint16_t)(uint8_t)v8);
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    }
    if (((char*)self)[0x7b8]) {
        if (((int32_t*)self)[0x1ef])
            v8 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0], senderPart<0, 3>(v8));
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v9, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v9));
            senderStore<0, 3>(v9, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v9));
            v9 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v9));
        }
    }
    senderTransmit(self, 0xc0, (void*)(&v8), 8);
    return;
}
// 0x161620 CCanMZD6_Xbs::SendHostInfo
extern "C" unsigned int host_compass_CCanMZD6_Xbs_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[128]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint32_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char(*)[64]>(stackStorage + 16);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint32_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<int32_t*>(stackStorage + 80);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] uint32_t v8;
    [[maybe_unused]] unsigned int v9;

    v1 = (&__stack_chk_guard);
    v6 = &((char*)self)[0xf20];
    v14 = *(&__stack_chk_guard);
    std::memset(v6, 0, 0x10);
    v2 = dependency_Can_IsVolShow();
    if (v2) {
        if (dependency_Gan_IsVolMute())
            std::strcpy(v6, "MUTE");
        else {
            senderFormat(v6, "VOL %d", dependency_Can_GetVol());
        }
        goto label_16179a;
    }
    v10[0] = v2;
    v10[1] = v2;
    v11 = v2;
    v13 = v2;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v10[0] = 0;
        v10[1] = 0;
        v11 = 0;
        v13 = 0;
        dependency_CCan_GetRadioInfo(self);
        dependency_Can_GetRadioCurFreqStr((char*)v10);
        for (v7 = 0; v7 < (int32_t)std::strlen((char*)v10); v7 = v7 + 1) {
            ((char*)&v11)[v7] = ((char*)v10)[v7];
        }
        v8 = ((uint8_t*)self)[0xca8];
        if (4 <= v8)
            senderFormat(v6, "%s%d", (uintptr_t)hostStrings_247e98[v8],
                         ((unsigned int*)self)[0x32b]);
        else {
            v9 = ((unsigned int*)self)[0x32b];
            v3 = __aeabi_idiv(v9, 100);
            v4 = (uint32_t)(v9) % (uint32_t)(100);
            senderFormat(v6, "%s%d.%d", (uintptr_t)hostStrings_247e98[v8], v3, v4);
        }
        goto label_16175c;
    case 2:
        v5 = senderMutableText("DISC");
        break;
    case 3:
        v5 = senderMutableText("USB");
        break;
    case 4:
        v5 = senderMutableText("SD");
        break;
    case 5:
        v5 = senderMutableText("A2DP");
        break;
    case 6:
        v5 = senderMutableText("TV");
        break;
    case 7:
        v5 = senderMutableText("AUX");
        break;
    case 8:
        v5 = senderMutableText("AV-IN");
        break;
    case 9:
        v5 = senderMutableText("IPOD");
        break;
    case 10:
        v5 = senderMutableText("TV");
        break;
    case 0xb:
        v5 = senderMutableText("DVR");
        break;
    default:
        v5 = senderMutableText("Other Mode");
    }
    std::strcpy(v6, v5);
label_16175c:
    if (((v2 - 2 <= 2) && (dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8)),
                           ((int32_t*)self)[0x1ef])) &&
        (((int32_t*)self)[0x1f1])) {
        std::memset(v12, 0, 0x40);
        senderFormat(v12, " %02d:%02d", (uint32_t)((uint8_t*)self)[0x7c9],
                     (uint32_t)((uint8_t*)self)[0x7ca]);
        std::strcat(v6, v12);
    }
label_16179a:
    v2 = std::strlen(v6);
    senderTransmit(self, 0x83, (void*)(v6), v2);
    if (v14 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x165750 CCanToyotaRzc::SendCompass
extern "C" unsigned int host_compass_CCanToyotaRzc_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] char v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    if (!(dependency_GetYw2() & 0xf0))
        goto label_1657fc;
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= *(uint32_t*)((uintptr_t)self + 0x1440) + 900)
        goto label_1657fc;
    *(uint32_t*)((uintptr_t)self + 0x1440) = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((uint32_t*)self)[0x200];
    v7 = 0;
    v6 = 0x30;
    if (0x10 <= v2) {
        if (v2 - 0x10 <= 0x3b) {
            v5 = 5;
            goto label_1657ea;
        }
        if (v2 - 0x4c <= 0x1d) {
            v5 = 6;
            goto label_1657ea;
        }
        if (v2 - 0x6a <= 0x3b) {
            v5 = 7;
            goto label_1657ea;
        }
        if (0x1e <= v2 - 0xa6) {
            if (0x3c <= v2 - 0xc4) {
                if (0x1e <= v2 - 0x100) {
                    if (0x3b < v2 - 0x11e)
                        goto label_1657e8;
                    v5 = 3;
                } else {
                    v5 = 2;
                }
            } else {
                v5 = 1;
            }
            senderStore<0, 2>(v6, senderConcat<1, 1>(v5, 0x30));
            v6 = (uint32_t)(uint16_t)v6;
        }
    } else {
    label_1657e8:
        v5 = 4;
    label_1657ea:
        senderStore<0, 2>(v6, senderConcat<1, 1>(v5, 0x30));
        v6 = (uint32_t)(uint16_t)v6;
    }
    senderTransmit(self, 0x83, (void*)(&v6), 2);
label_1657fc:
    if (v8 != *v1)
        __stack_chk_fail();
    return (uintptr_t)self;
}
// 0x167e48 CCanQorosBnr::SendCompass
extern "C" unsigned int host_compass_CCanQorosBnr_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 16);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x46b] + 500U)
        v2 = 0;
    else {
        ((uint32_t*)self)[0x46b] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(&v3, 0, 0x10);
        std::memset(&v3, 0, 0x10);
        if (((int32_t*)self)[0x1fc])
            v3 = 0x80;
        v5 = (int8_t)((unsigned int*)self)[0x200];
        v4 = (int8_t)((uint32_t)((unsigned int*)self)[0x200] >> 8);
        senderTransmit(self, 0x76, (void*)(&v3), 3);
        v2 = 1;
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x16e684 CCanGolfWc::SendHostInfo
extern "C" unsigned int host_compass_CCanGolfWc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[80]{};
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char(*)[27]>(stackStorage + 13);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 40);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] unsigned int v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[12]>(stackStorage + 0);

    v2 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < sourceCache_25bd38 + 600)
        goto label_16e83c;
    v7 = 0;
    sourceCache_25bd38 = v3;
    v3 = dependency_Can_GetUIMode();
    std::memset(&v10, 0, 0x1a);
    dependency_CCan_GetBtInfo(self);
    v10 = 0;
    v4 = std::strlen(&((char*)self)[0xbd8]);
    if (0xb <= v4)
        v4 = 0xb;
    std::memset(v9, 0, 0xc);
    v1 = ((uint8_t*)self)[0xbd0];
    if (1 < v1) {
        for (; v7 < v4; v7 = v7 + 1) {
            v9[v7] = ((char*)self)[v7 + 0xbd8];
        }
    }
    senderFormat(v11, "%s  %s", (uintptr_t)hostStrings_2484f0[(uint32_t)v1], v9);
    senderTransmit(self, 0x95, (void*)(&v10), 0x18);
    v10 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x40 : 0;
    ;
    v11[0] = '\0';
    v11[1] = 0;
    v11[2] = 0;
    senderTransmit(self, 0xe6, (void*)(&v10), 4);
    std::memset(&v10, 0, 0x1a);
    if (5 <= (int32_t)v3) {
        if (v3 != 5) {
            if (v3 != 0x11)
                goto label_16e822;
            v6 = senderMutableText("AUDIO OFF");
        } else {
            v6 = senderMutableText("A2DP");
        }
    label_16e82a:
        std::strcpy(&v11[1], v6);
    } else {
        if (2 <= (int32_t)v3) {
            dependency_CCan_GetMediaInfo(self);
            v7 = ((int32_t*)self)[0x1ef];
            if (v3 != 3) {
                if (v3 != 4) {
                    if (v7) {
                    label_16e7da:
                        v6 = senderMutableText("%02d:%02d");
                        v4 = ((uint8_t*)self)[0x7c9];
                        v3 = ((uint8_t*)self)[0x7ca];
                        goto label_16e7e2;
                    }
                    v6 = senderMutableText("DISC");
                } else {
                    if (v7)
                        goto label_16e7da;
                    v6 = senderMutableText("MUSIC");
                }
            } else {
                if (v7)
                    goto label_16e7da;
                v6 = senderMutableText("VEDIO");
            }
            goto label_16e82a;
        }
        if (v3 != 1) {
        label_16e822:
            v6 = senderMutableText("AUX");
            goto label_16e82a;
        }
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8])
            senderFormat(&v11[1], "%d KHz", ((unsigned int*)self)[0x32b]);
        else {
            v8 = ((unsigned int*)self)[0x32b];
            v6 = senderMutableText("%d.%02d MHz");
            v4 = __aeabi_idiv(v8, 100);
            v5 = (uint32_t)(v8) % (uint32_t)(100);
            v3 = v5;
        label_16e7e2:
            senderFormat(&v11[1], v6, v4, v3);
        }
    }
    senderTransmit(self, 0x91, (void*)(&v10), 0x1a);
label_16e83c:
    if (v12 != *v2)
        __stack_chk_fail();
    return 0;
}
// 0x16f768 CCanVwWc::SendHostInfo
extern "C" unsigned int host_compass_CCanVwWc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 44);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char*>(stackStorage + 43);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 240);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] int32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[28]>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 36);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bd4c + 600)
        goto label_16f8f4;
    sourceCache_25bd4c = v2;
    std::memcpy(v7, senderBytes_242c50, 7);
    v2 = dependency_Can_GetUIMode();
    std::memset(v9, 0, 0xcc);
    dependency_Can_GetBtInfo(v9);
    v3 = std::strlen(v10);
    v6 = 0;
    do {
        v8[v6] = ' ';
        v6 += 1;
    } while (v6 != 0x1a);
    if ((v3 && 2 <= v9[0]) && (v3 <= 0xc)) {
        v4 = &v11;
        v8[0] = '\n';
        v2 = 0;
        do {
            v2 += 1;
            v4 = &v4[1];
            v8[v2] = *v4;
        } while (v2 < v3);
    } else {
        switch (v2) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v8[0] = v7[((uint8_t*)self)[0xca8] & 7];
            v2 = ((uint32_t*)self)[0x32b];
            if (4 <= ((uint8_t*)self)[0xca8]) {
                if (1000 <= v2) {
                    v4 = &v8[2];
                    v5 = senderMutableText("%dKHZ ");
                } else {
                    v4 = &v8[3];
                    v5 = senderMutableText("%dKHZ  ");
                }
            label_16f8b4:
                senderFormat(v4, v5, v2);
            } else {
                if (10000 <= v2) {
                    v4 = &v8[1];
                    v5 = senderMutableText("%.2fMHZ");
                } else {
                    v4 = &v8[2];
                    v5 = senderMutableText("%.2fMHZ ");
                }
                senderFormat(v4, v5, senderSub<4>((double)v2 / 100.0, 0),
                             (int32_t)(senderDoubleBits((double)v2 / 100.0) >> 0x20));
            }
            goto label_16f8e6;
        case 2:
        case 3:
        case 4:
            v8[0] = '\r';
            if ((v2 != 3) && (v8[0] = '\a', v2 == 4))
                v8[0] = '\x0e';
            dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
            if (((int32_t*)self)[0x1ef]) {
                std::strcpy(&v8[1], "TRA");
                v2 = ((uint16_t*)self)[0x3e0];
                v4 = &v8[7];
                v5 = senderMutableText("%03d");
                goto label_16f8b4;
            }
            break;
        default:
            v8[0] = '\f';
            break;
        case 6:
        case 10:
            v8[0] = '\b';
            break;
        case 9:
            v8[0] = '\v';
        }
        std::strcpy(&v8[1], "        ");
    }
label_16f8e6:
    senderTransmit(self, 0xd2, (void*)(v8), 0xd);
label_16f8f4:
    if (v12 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x172de0 CCanFordRzc::SendCompass
extern "C" void host_compass_CCanFordRzc_SendCompass([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0xcfd] + 400U)
        return;
    ((uint32_t*)self)[0xcfd] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v3 = ((int32_t*)self)[0x200];
    if (0x13a <= (uint32_t)(v3 - 0x18U))
        v1 = 0;
    else if (0x2e <= (uint32_t)(v3 - 0x17U)) {
        if (0x2e <= (uint32_t)(v3 - 0x44U)) {
            if (0x2e <= (uint32_t)(v3 - 0x71U)) {
                if (0x2e <= (uint32_t)(v3 - 0x9eU)) {
                    if (0x2e <= (uint32_t)(v3 - 0xcbU)) {
                        v1 = (0x2e <= (uint32_t)(v3 - 0xf8U)) ? 7 : 6;
                        ;
                    } else {
                        v1 = 5;
                    }
                } else {
                    v1 = 4;
                }
            } else {
                v1 = 3;
            }
        } else {
            v1 = 2;
        }
    } else {
        v1 = 1;
    }
    v2 = dependency_GetYw2();
    if (v2 & 0xf0)
        v1 |= 0x80;
    senderCommand1(self, 0xc4, v1);
    return;
}
// 0x18128c CCanTrumpchiWc::SendCompass
extern "C" unsigned int host_compass_CCanTrumpchiWc_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v5 = 0;
    v6 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x40a] + 900U < v2) {
        ((uint32_t*)self)[0x40a] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v6 = 0;
        v5 = (uint32_t)senderConcat<1, 1>((int8_t)((unsigned int*)self)[0x200],
                                          (int8_t)((uint32_t)((unsigned int*)self)[0x200] >> 8))
             << 0x10;
        senderTransmit(self, 0xe4, (void*)(&v5), 5);
    }
    if (v7 != *v1)
        __stack_chk_fail();
    return (uintptr_t)self;
}
// 0x182540 CCanChryslerWc::SendCompass
extern "C" unsigned int host_compass_CCanChryslerWc_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] char v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x506] + 900U)
        goto label_1825e4;
    ((uint32_t*)self)[0x506] = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((uint32_t*)self)[0x200];
    v7 = 0;
    v6 = 1;
    if (0x10 <= v2) {
        if (0x3c <= v2 - 0x10) {
            if (0x1e <= v2 - 0x4c) {
                if (0x3c <= v2 - 0x6a) {
                    if (0x1e <= v2 - 0xa6) {
                        if (0x3c <= v2 - 0xc4) {
                            if (0x1e <= v2 - 0x100) {
                                if (0x3b < v2 - 0x11e)
                                    goto label_1825d6;
                                v5 = 7;
                            } else {
                                v5 = 6;
                            }
                        } else {
                            v5 = 5;
                        }
                    } else {
                        v5 = 4;
                    }
                } else {
                    v5 = 3;
                }
            } else {
                v5 = 2;
            }
            senderStore<0, 2>(v6, senderConcat<1, 1>(v5, 1));
            v6 = (uint32_t)(uint16_t)v6;
        } else {
            v6 = 0x101;
        }
    }
label_1825d6:
    senderTransmit(self, 0x9d, (void*)(&v6), 2);
label_1825e4:
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x1846f0 CCanBenzWc::SendHostInfo
extern "C" unsigned int host_compass_CCanBenzWc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[34]>(stackStorage + 10);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 44);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bdf8 + 600)
        goto label_184880;
    sourceCache_25bdf8 = v2;
    std::memset(&v5, 0, 0x21);
    std::memcpy(v4, senderBytes_2439dc, 7);
    v2 = dependency_Can_GetUIMode();
    v5 = 1;
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v7 = v4[((uint8_t*)self)[0xca8] & 7];
        v2 = ((uint32_t*)self)[0x32b];
        if (4 <= ((uint8_t*)self)[0xca8]) {
            if (1000 <= v2)
                v3 = senderMutableText("%dKHZ ");
            else {
                v3 = senderMutableText("%dKHZ  ");
            }
            senderFormat(v6, v3, v2);
        } else {
            if (10000 <= v2)
                v3 = senderMutableText("%.2fMHZ");
            else {
                v3 = senderMutableText("%.2fMHZ ");
            }
            senderFormat(v6, v3, senderSub<4>((double)v2 / 100.0, 0),
                         (int32_t)(senderDoubleBits((double)v2 / 100.0) >> 0x20));
        }
        goto label_184872;
    case 2:
    case 3:
    case 4:
        v7 = 0xd;
        if ((v2 != 3) && (v7 = 7, v2 == 4))
            v7 = 0xe;
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
            senderFormat(v6, "%02d:%02d", (uint32_t)((uint8_t*)self)[0x7c9],
                         (uint32_t)((uint8_t*)self)[0x7ca]);
        goto label_184872;
    case 5:
        v7 = 10;
        break;
    case 6:
    case 10:
        v7 = 8;
        break;
    case 7:
    case 8:
        v7 = (dependency_CCan_GetCanSubType(self) != 2) ? 0xc : 9;
        ;
        break;
    case 9:
        v7 = 0xb;
        break;
    default:
        v7 = 9;
        break;
    case 0xc:
        v7 = 0xc;
    }
    std::strcpy(v6, "        ");
label_184872:
    senderTransmit(self, 0x91, (void*)(&v5), 0x20);
label_184880:
    if (v8 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1862d8 CCanJeepWc::SendHostInfo
extern "C" unsigned int host_compass_CCanJeepWc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 44);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char*>(stackStorage + 43);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 240);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] int32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[28]>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 36);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25be08 + 600)
        goto label_186434;
    sourceCache_25be08 = v2;
    std::memcpy(v7, senderBytes_243a90, 7);
    v2 = dependency_Can_GetUIMode();
    std::memset(v9, 0, 0xcc);
    dependency_Can_GetBtInfo(v9);
    v3 = std::strlen(v10);
    v6 = 0;
    do {
        v8[v6] = ' ';
        v6 += 1;
    } while (v6 != 0x1a);
    if ((v3 && 2 <= v9[0]) && (v3 <= 0xc)) {
        v4 = &v11;
        v8[0] = '\n';
        v2 = 0;
        do {
            v2 += 1;
            v4 = &v4[1];
            v8[v2] = *v4;
        } while (v2 < v3);
    } else {
        switch (v2) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v8[0] = v7[((uint8_t*)self)[0xca8] & 7];
            v2 = ((uint32_t*)self)[0x32b];
            if (4 <= ((uint8_t*)self)[0xca8]) {
                if (1000 <= v2) {
                    v4 = &v8[4];
                    v5 = senderMutableText("%d");
                } else {
                    v4 = &v8[5];
                    v5 = senderMutableText("%d");
                }
            label_186412:
                senderFormat(v4, v5, v2);
            } else {
                if (10000 <= v2)
                    v4 = &v8[4];
                else {
                    v4 = &v8[5];
                }
                senderFormat(v4, "%.1f", senderSub<4>((double)v2 / 100.0, 0),
                             (int32_t)(senderDoubleBits((double)v2 / 100.0) >> 0x20));
            }
            break;
        case 2:
        case 3:
        case 4:
            v8[0] = '\r';
            if ((v2 != 3) && (v8[0] = '\a', v2 == 4))
                v8[0] = '\x0e';
            dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
            if (((int32_t*)self)[0x1ef]) {
                v4 = &v8[1];
                v2 = ((uint16_t*)self)[0x3e0];
                v5 = senderMutableText("%03d");
                goto label_186412;
            }
            break;
        default:
            v8[0] = '\f';
            break;
        case 6:
        case 10:
            v8[0] = '\b';
            break;
        case 9:
            v8[0] = '\v';
        }
    }
    senderTransmit(self, 0xd2, (void*)(v8), 0xd);
label_186434:
    if (v12 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x186bc0 CCanHondaOldSysWc::SendHostInfo
extern "C" unsigned int host_compass_CCanHondaOldSysWc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[280]{};
    [[maybe_unused]] char* v1;
    double v10;
    [[maybe_unused]] auto& v11 = *reinterpret_cast<unsigned int*>(stackStorage + 40);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 240);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] int32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[28]>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[4]>(stackStorage + 36);

    v2 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    std::memcpy(v7, senderBytes_243c5c, 7);
    v4 = dependency_Can_GetUIMode();
    std::memset(v9, 0, 0xcc);
    dependency_Can_GetBtInfo(v9);
    v6 = 0;
    do {
        v8[v6] = ' ';
        v6 += 1;
    } while (v6 != 0x1a);
    if (2 <= v9[0]) {
        v8[0] = '\n';
        v3 = __aeabi_idiv(v11, 0x3c);
        v5 = (int32_t)(v11) % (int32_t)(0x3c);
        senderFormat(&v8[5], "%2d%2d", (uint32_t)v3, v5);
    } else {
        switch (v4) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v8[0] = v7[((uint8_t*)self)[0xca8] & 7];
            if (((char*)self)[0xca9])
                v8[2] = ((char*)self)[0xca9] + '0';
            if (4 <= ((uint8_t*)self)[0xca8])
                senderFormat(&v8[4], "%d", ((uint32_t*)self)[0x32b]);
            else {
                if (10000 <= ((uint32_t*)self)[0x32b])
                    v1 = (v8 + 4);
                else {
                    v1 = (v8 + 5);
                }
                v10 = (double)((uint32_t*)self)[0x32b] / 100.0;
                senderFormat(v1, "%.1f", senderSub<4>(v10, 0),
                             (int32_t)(senderDoubleBits(v10) >> 0x20));
            }
            break;
        case 2:
        case 3:
        case 4:
            v8[0] = '\r';
            dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
            if (((int32_t*)self)[0x1ef])
                senderFormat(&v8[1], "%03d %2d%2d", (uint32_t)((uint16_t*)self)[0x3e0],
                             (uint32_t)((uint8_t*)self)[0x7c9], (uint32_t)((uint8_t*)self)[0x7ca]);
            break;
        default:
            v8[0] = '\f';
            break;
        case 6:
        case 10:
            v8[0] = '\b';
            break;
        case 9:
            v8[0] = '\v';
            break;
        case 0xc:
            v8[0] = (((char*)self)[0xf1a] != '\x0e') ? '\x15' : '\x16';
            ;
        }
    }
    if (std::memcmp((void*)((uintptr_t)self + 0x10d8), v8, 0xd)) {
        std::memcpy((void*)((uintptr_t)self + 0x10d8), v8, 0xd);
        senderTransmit(self, 0xe1, (void*)(v8), 0xd);
    }
    if (v12 == *v2)
        return 0;
    __stack_chk_fail();
}
// 0x188c74 CCanChryslerCompassWc::SendCompass
extern "C" unsigned int
host_compass_CCanChryslerCompassWc_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] char v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x43e] + 900U)
        goto label_188d18;
    ((uint32_t*)self)[0x43e] = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((uint32_t*)self)[0x200];
    v7 = 0;
    v6 = 1;
    if (0x10 <= v2) {
        if (0x3c <= v2 - 0x10) {
            if (0x1e <= v2 - 0x4c) {
                if (0x3c <= v2 - 0x6a) {
                    if (0x1e <= v2 - 0xa6) {
                        if (0x3c <= v2 - 0xc4) {
                            if (0x1e <= v2 - 0x100) {
                                if (0x3b < v2 - 0x11e)
                                    goto label_188d0a;
                                v5 = 7;
                            } else {
                                v5 = 6;
                            }
                        } else {
                            v5 = 5;
                        }
                    } else {
                        v5 = 4;
                    }
                } else {
                    v5 = 3;
                }
            } else {
                v5 = 2;
            }
            senderStore<0, 2>(v6, senderConcat<1, 1>(v5, 1));
            v6 = (uint32_t)(uint16_t)v6;
        } else {
            v6 = 0x101;
        }
    }
label_188d0a:
    senderTransmit(self, 0x9d, (void*)(&v6), 2);
label_188d18:
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x18e130 CCanX802013Wc::SendHostInfo
extern "C" unsigned int host_compass_CCanX802013Wc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 44);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char*>(stackStorage + 43);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 240);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] int32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[28]>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 36);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25be64 + 600)
        goto label_18e2ba;
    sourceCache_25be64 = v2;
    std::memcpy(v7, senderBytes_2441f8, 7);
    v2 = dependency_Can_GetUIMode();
    std::memset(v9, 0, 0xcc);
    dependency_Can_GetBtInfo(v9);
    v3 = std::strlen(v10);
    v6 = 0;
    do {
        v8[v6] = ' ';
        v6 += 1;
    } while (v6 != 0x1a);
    if ((v3 && 2 <= v9[0]) && (v3 <= 0xc)) {
        v4 = &v11;
        v8[0] = '\n';
        v2 = 0;
        do {
            v2 += 1;
            v4 = &v4[1];
            v8[v2] = *v4;
        } while (v2 < v3);
    } else {
        switch (v2) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v8[0] = v7[((uint8_t*)self)[0xca8] & 7];
            v2 = ((uint32_t*)self)[0x32b];
            if (4 <= ((uint8_t*)self)[0xca8]) {
                if (1000 <= v2) {
                    v4 = &v8[2];
                    v5 = senderMutableText("%dKHZ ");
                } else {
                    v4 = &v8[3];
                    v5 = senderMutableText("%dKHZ  ");
                }
            label_18e27a:
                senderFormat(v4, v5, v2);
            } else {
                if (10000 <= v2) {
                    v4 = &v8[1];
                    v5 = senderMutableText("%.2fMHZ");
                } else {
                    v4 = &v8[2];
                    v5 = senderMutableText("%.2fMHZ ");
                }
                senderFormat(v4, v5, senderSub<4>((double)v2 / 100.0, 0),
                             (int32_t)(senderDoubleBits((double)v2 / 100.0) >> 0x20));
            }
            goto label_18e2ac;
        case 2:
        case 3:
        case 4:
            v8[0] = '\r';
            if ((v2 != 3) && (v8[0] = '\a', v2 == 4))
                v8[0] = '\x0e';
            dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
            if (((int32_t*)self)[0x1ef]) {
                std::strcpy(&v8[1], "TRA");
                v2 = ((uint16_t*)self)[0x3e0];
                v4 = &v8[7];
                v5 = senderMutableText("%03d");
                goto label_18e27a;
            }
            break;
        default:
            v8[0] = '\f';
            break;
        case 6:
        case 10:
            v8[0] = '\b';
            break;
        case 9:
            v8[0] = '\v';
        }
        std::strcpy(&v8[1], "        ");
    }
label_18e2ac:
    senderTransmit(self, 0xd2, (void*)(v8), 0xd);
label_18e2ba:
    if (v12 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x1927dc CCanProscheOd::SendHostInfo
extern "C" void host_compass_CCanProscheOd_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[5]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 5);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 9);

    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bea8 + 300)
        return;
    v7[0] = 0;
    sourceCache_25bea8 = v2;
    v7[0] = (uint8_t)dependency_Can_GetVol();
    if (dependency_Gan_IsVolMute())
        v7[0] |= 0x80;
    if (sourceCache_25beac != v7[0]) {
        sourceCache_25beac = v7[0];
        senderTransmit(self, 0xc4, (void*)(v7), 1);
        dependency_Sleep(0x32);
    }
    v2 = 0;
    dependency_CCan_GetBtInfo(self);
    v3 = ((uint8_t*)self)[0xbd0];
    v7[1] = 0;
    v7[2] = 0;
    if (v3) {
        v7[2] = 0x10;
        if (2 <= v3) {
            if (v3 != 3) {
                if (v3 == 4)
                    goto label_192872;
                if (v3 == 2) {
                    v3 = 1;
                    v7[2] = v3;
                    ;
                }
            } else {
                v3 = 2;
            label_192872:
                v7[2] = v3;
            }
            v7[2] |= 0x10;
            v2 = std::strlen(&((char*)self)[0xbd8]);
            std::memset(&sourceCache_25bead, 0, 0x10);
            if (0xb <= (int32_t)v2)
                v2 = 0xb;
            sourceCache_25bead = 3;
            v6 = &sourceCache_25beae;
            sourceCache_25beae = 1;
            for (v5 = 0; v5 < (int32_t)v2; v5 = v5 + 1) {
                v6 = &v6[1];
                *v6 = ((char*)self)[v5 + 0xbd8];
            }
        }
    } else {
        v2 = 0;
    }
    if (std::memcmp(&v7[1], &sourceCache_25bebd, 2)) {
        std::memcpy(&sourceCache_25bebd, &v7[1], 2);
        senderTransmit(self, 0xc5, (void*)(&v7[1]), 2);
        dependency_Sleep(0x32);
    }
    if (std::memcmp(&sourceCache_25bead, &sourceCache_25bebf, 0xd)) {
        std::memcpy(&sourceCache_25bebf, &sourceCache_25bead, 0xd);
        senderTransmit(self, 0xca, (void*)((uintptr_t)(&sourceCache_25bead)), v2 + 2);
        dependency_Sleep(0x32);
    }
    v8 = 0;
    v9 = 0;
    v2 = dependency_Can_GetUIMode();
    v1 = senderPart<1, 3>(v8);
    switch (v2) {
    case 1:
        v8 = senderConcat<2, 2>(senderPart<2, 2>(v8), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v4 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v8, senderConcat<1, 2>(v4, (unsigned short)v8));
        v8 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v8));
        senderStore<0, 2>(
            v9, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v8 = senderConcat<2, 2>(senderPart<2, 2>(v8), 0x1002);
        break;
    case 3:
    case 4:
        v4 = (v2 != 4) ? 8 : 9;
        ;
        senderStore<0, 2>(v8, senderConcat<1, 1>(0x10, v4));
        dependency_CCan_GetMediaInfo(self);
        break;
    case 5:
        v4 = 0xb;
        senderStore<0, 2>(v8, senderConcat<1, 1>(0x30, v4));
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    default:
        v4 = 7;
        senderStore<0, 2>(v8, senderConcat<1, 1>(0x30, v4));
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    case 10:
        v8 = senderConcat<3, 1>(v1, 3);
        senderStore<0, 2>(v8, (uint16_t)(uint8_t)v8);
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    case 0x11:
        v8 = (uint32_t)v1 << 8;
        senderStore<0, 2>(v8, (uint16_t)(uint8_t)v8);
        senderTransmit(self, 0xc0, (void*)(&v8), 8);
        return;
    }
    if (((char*)self)[0x7b8]) {
        if (((int32_t*)self)[0x1ef]) {
            v8 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0], senderPart<0, 3>(v8));
            v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), (int8_t)((unsigned short*)self)[0x3e1]);
        }
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v9, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v9));
            senderStore<0, 3>(v9, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v9));
            v9 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v9));
        }
    }
    senderTransmit(self, 0xc0, (void*)(&v8), 8);
    return;
}
// 0x192aec CCanProscheOd::SendCompass
extern "C" void host_compass_CCanProscheOd_SendCompass([[maybe_unused]] void* self) {
    uint8_t param2;
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 > ((int32_t*)self)[0x429] + 900U) {
        ((uint32_t*)self)[0x429] = v1;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v1 = ((uint32_t*)self)[0x200];
        if (0x10 <= v1) {
            if (0x3c <= v1 - 0x10) {
                if (0x1e <= v1 - 0x4c) {
                    if (0x3c <= v1 - 0x6a) {
                        if (0x1e <= v1 - 0xa6) {
                            if (0x3c <= v1 - 0xc4) {
                                if (0x1e <= v1 - 0x100) {
                                    param2 = (0x3c <= v1 - 0x11e) ? 1 : 8;
                                    ;
                                } else {
                                    param2 = 7;
                                }
                            } else {
                                param2 = 6;
                            }
                        } else {
                            param2 = 5;
                        }
                    } else {
                        param2 = 4;
                    }
                } else {
                    param2 = 3;
                }
            } else {
                param2 = 2;
            }
        } else {
            param2 = 1;
        }
        dependency_CCanProscheOd_SendCmd(self, 0x15, param2);
        return;
    }
    return;
}
// 0x1997e4 CCanGM_Rzc::SendHostInfo
extern "C" unsigned int host_compass_CCanGM_Rzc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[144]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[32]>(stackStorage + 0);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char(*)[64]>(stackStorage + 32);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 96);
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] uint32_t v8;
    [[maybe_unused]] unsigned int v9;

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    if (((dependency_CCan_GetCanSubType(self) != 6) &&
         (dependency_CCan_GetCanSubType(self) != 0x11)) ||
        (v4 = dependency_Z12GetTickCountv(), v4 < ((int32_t*)self)[0x51e] + 300U))
        goto label_1999c2;
    ((uint32_t*)self)[0x51e] = v4;
    std::memset(&v10[0x10], 0, 0x10);
    std::memset(v10, 0, 0x10);
    v4 = dependency_Can_GetUIMode();
    switch (v4) {
    case 1:
        std::memset(v10, 0, 0x10);
        dependency_CCan_GetRadioInfo(self);
        dependency_Can_GetRadioCurFreqStr(v10);
        for (v7 = 0; v7 < (int32_t)std::strlen(v10); v7 = v7 + 1) {
            v10[v7 + 8] = v10[v7];
        }
        v8 = ((uint8_t*)self)[0xca8];
        if (4 <= v8) {
            v10[0x10] = 2;
            senderFormat(&v10[0x11], "%s%d", (uintptr_t)hostStrings_248534[v8],
                         ((unsigned int*)self)[0x32b]);
        } else {
            v9 = ((unsigned int*)self)[0x32b];
            v10[0x10] = 1;
            v2 = __aeabi_idiv(v9, 100);
            v5 = (uint32_t)(v9) % (uint32_t)(100);
            senderFormat(&v10[0x11], "%s%d.%d", (uintptr_t)hostStrings_248534[v8], v2, v5);
        }
        goto label_19996e;
    case 2:
        v3 = &v10[0x11];
        v10[0x10] = 3;
        v6 = senderMutableText("DISC");
        break;
    case 3:
        v3 = &v10[0x11];
        v10[0x10] = 4;
        v6 = senderMutableText("USB");
        break;
    case 4:
        v3 = &v10[0x11];
        v10[0x10] = 6;
        v6 = senderMutableText("SD");
        break;
    case 5:
        v3 = &v10[0x11];
        v10[0x10] = 5;
        v6 = senderMutableText("A2DP");
        break;
    case 6:
        v3 = &v10[0x11];
        v10[0x10] = 7;
        v6 = senderMutableText("TV");
        break;
    case 7:
        v3 = &v10[0x11];
        v10[0x10] = 7;
        v6 = senderMutableText("AUX");
        break;
    case 8:
        v3 = &v10[0x11];
        v10[0x10] = 7;
        v6 = senderMutableText("AV-IN");
        break;
    case 9:
        v3 = &v10[0x10];
        v6 = senderMutableText("IPOD");
        break;
    case 10:
        v3 = &v10[0x11];
        v10[0x10] = 7;
        v6 = senderMutableText("TV");
        break;
    default:
        v3 = &v10[0x11];
        v10[0x10] = 7;
        v6 = senderMutableText("Other Mode");
    }
    std::strcpy(v3, v6);
label_19996e:
    if (((v4 - 2 <= 2) && (dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8)),
                           ((int32_t*)self)[0x1ef])) &&
        (((int32_t*)self)[0x1f1])) {
        std::memset(v11, 0, 0x40);
        senderFormat(v11, " %02d:%02d", (uint32_t)((uint8_t*)self)[0x7c9],
                     (uint32_t)((uint8_t*)self)[0x7ca]);
        std::strcat(&v10[0x11], v11);
    }
    v4 = std::strlen(&v10[0x10]);
    senderTransmit(self, 0xc0, (void*)(&v10[0x10]), v4);
label_1999c2:
    if (v12 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x19b174 CCanBencRzc::SendHostInfo
extern "C" void host_compass_CCanBencRzc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<unsigned int*>(stackStorage + 12);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 220);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] unsigned int v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 16);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    if (dependency_Z12GetTickCountv() <= 599)
        goto label_19b2ce;
    v9 = 0;
    v10 = 0;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v4 = 1;
        v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), 1);
        break;
    case 2:
        v4 = 2;
        goto label_19b1c0;
    case 3:
        v4 = 8;
        goto label_19b1c0;
    case 4:
        v4 = 9;
    label_19b1c0:
        v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), v4);
        v4 = 0x10;
        break;
    case 5:
        v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), 0xb);
        v4 = 0x40;
        break;
    default:
        v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), 0xc);
        v4 = 0x22;
        break;
    case 7:
    case 8:
        v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), 7);
        v4 = 0x30;
    }
    senderStore<0, 2>(v9, senderConcat<1, 1>(v4, (int8_t)v9));
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    if (2 <= v8[0])
        v9 = senderConcat<2, 2>(senderPart<2, 2>(v9), 0x4005);
    senderTransmit(self, 0xc0, (void*)(&v9), 2);
    if (((dependency_CCan_GetCanSubType(self) != 1) &&
         (dependency_CCan_GetCanSubType(self) != 2)) &&
        (dependency_CCan_GetCanSubType(self) != 3)) {
        v9 = 0;
        v10 = 0;
        std::memcpy(v7, senderBytes_244900, 6);
        if (v2 != 1) {
            if (((1 <= (int32_t)v2) && ((int32_t)v2 <= 4)) &&
                (dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8)),
                 ((int32_t*)self)[0x1f1])) {
                senderStore<0, 2>(
                    v9, senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v9));
                v10 = senderConcat<2, 2>(senderPart<2, 2>(v10),
                                         *(unsigned short*)((uintptr_t)self + 0x7c9));
            }
            v3 = 0xc3;
            v6 = senderSendFunction(self);
            v5 = 6;
        } else {
            dependency_CCan_GetRadioInfo(self);
            v3 = 0xc2;
            senderStore<0, 2>(v9, senderConcat<1, 1>((int8_t)((unsigned int*)self)[0x32b],
                                                     v7[((uint8_t*)self)[0xca8] & 7]));
            senderStore<0, 3>(
                v9, senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                       (unsigned short)v9));
            v9 = senderConcat<1, 3>(((char*)self)[0xca9], senderPart<0, 3>(v9));
            v6 = senderSendFunction(self);
            v5 = 4;
        }
        senderIndirect(v6, self, v3, (void*)(&v9), v5);
    }
label_19b2ce:
    if (v11 != *v1)
        __stack_chk_fail();
    return;
}
// 0x19e388 CCanVenuciaM50fWc::SendHostInfo
extern "C" unsigned int host_compass_CCanVenuciaM50fWc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[28]>(stackStorage + 8);
    double v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 36);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bf04 + 600)
        goto label_19e4d2;
    v4 = 0;
    do {
        v6[v4] = ' ';
        v4 += 1;
    } while (v4 != 0x1a);
    sourceCache_25bf04 = v2;
    std::memcpy(v5, senderBytes_244ae4, 7);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v6[0] = v5[((uint8_t*)self)[0xca8] & 7];
        v6[1] = 0x30;
        v6[2] = '0';
        if (((char*)self)[0xca9])
            v6[2] = ((char*)self)[0xca9] + '0';
        if (4 <= ((uint8_t*)self)[0xca8])
            senderFormat(&v6[4], "%d      ", ((uint32_t*)self)[0x32b]);
        else {
            if (10000 <= ((uint32_t*)self)[0x32b])
                v3 = &v6[4];
            else {
                v3 = &v6[5];
            }
            v7 = (double)((uint32_t*)self)[0x32b] / 100.0;
            senderFormat(v3, "%.1f    ", senderSub<4>(v7, 0),
                         (int32_t)(senderDoubleBits(v7) >> 0x20));
        }
        goto label_19e4c4;
    case 2:
    case 3:
    case 4:
        v6[0] = '\a';
        if (v2 != 2)
            v6[0] = '\r';
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (!((int32_t*)self)[0x1ef])
            break;
        senderFormat(&v6[1], "%2d:%2d", (uint32_t)((uint8_t*)self)[0x7c9],
                     (uint32_t)((uint8_t*)self)[0x7ca]);
        goto label_19e4c4;
    default:
        v6[0] = '\f';
        break;
    case 6:
    case 10:
        v6[0] = '\b';
        break;
    case 9:
        v6[0] = '\v';
    }
    std::strcpy(&v6[1], "        ");
label_19e4c4:
    senderTransmit(self, 0x91, (void*)(v6), 0xd);
label_19e4d2:
    if (v8 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x19f176 CCanPorsCheLz::SendCompass
extern "C" void host_compass_CCanPorsCheLz_SendCompass([[maybe_unused]] void* self) {
    uint8_t param1;
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 > ((int32_t*)self)[0x3da] + 900U) {
        ((uint32_t*)self)[0x3da] = v1;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v1 = ((uint32_t*)self)[0x200];
        if (0x10 <= v1) {
            if (0x3c <= v1 - 0x10) {
                if (0x1e <= v1 - 0x4c) {
                    if (0x3c <= v1 - 0x6a) {
                        if (0x1e <= v1 - 0xa6) {
                            if (0x3c <= v1 - 0xc4) {
                                if (0x1e <= v1 - 0x100) {
                                    param1 = (0x3c <= v1 - 0x11e) ? 1 : 8;
                                    ;
                                } else {
                                    param1 = 7;
                                }
                            } else {
                                param1 = 6;
                            }
                        } else {
                            param1 = 5;
                        }
                    } else {
                        param1 = 4;
                    }
                } else {
                    param1 = 3;
                }
            } else {
                param1 = 2;
            }
        } else {
            param1 = 1;
        }
        dependency_CCanPorsCheLz_CompassSet(self, param1);
        return;
    }
    return;
}
// 0x1a1ad8 CCanCcHfDj::SendCompass
extern "C" unsigned int host_compass_CCanCcHfDj_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x3dc] + 900U)
        goto label_1a1b7e;
    ((uint32_t*)self)[0x3dc] = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((uint32_t*)self)[0x200];
    v5 = 0;
    v7 = 0;
    if (0x10 <= v2) {
        if (0x3c <= v2 - 0x10) {
            if (0x1e <= v2 - 0x4c) {
                if (0x3c <= v2 - 0x6a) {
                    if (0x1e <= v2 - 0xa6) {
                        if (0x3c <= v2 - 0xc4) {
                            if (0x1e <= v2 - 0x100) {
                                if (0x3b < v2 - 0x11e)
                                    goto label_1a1b60;
                                v5 = 0x70;
                            } else {
                                v5 = 0x20;
                            }
                        } else {
                            v5 = 0x50;
                        }
                    } else {
                        v5 = 0x10;
                    }
                } else {
                    v5 = 0x40;
                }
            }
        } else {
            v5 = 0x60;
        }
    } else {
    label_1a1b60:
        v5 = 0x30;
    }
    v6 = v5;
    senderTransmit(self, 0xc9, (void*)(&v6), 3);
label_1a1b7e:
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x1a2b6c CCanLieBaoWc::SendHostInfo
extern "C" unsigned int host_compass_CCanLieBaoWc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[28]>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[8]>(stackStorage + 36);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[196]>(stackStorage + 44);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 240);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bf14 + 600 <= v2) {
        sourceCache_25bf14 = v2;
        std::memcpy(v5, senderBytes_244bb0, 7);
        v2 = dependency_Can_GetUIMode();
        std::memset(v7, 0, 0xcc);
        dependency_Can_GetBtInfo(v7);
        v3 = std::strlen(v8);
        v4 = 0;
        do {
            v6[v4] = 0x20;
            v4 += 1;
        } while (v4 != 0x1a);
        if ((!v3 || v7[0] <= 1) || (v6[0] = 10, 0xd <= v3)) {
            switch (v2) {
            case 1:
                dependency_CCan_GetRadioInfo(self);
                v6[0] = v5[((uint8_t*)self)[0xca8] & 7];
                break;
            case 2:
            case 3:
            case 4:
                v6[0] = 0xd;
                if ((v2 != 3) && (v6[0] = 7, v2 == 4))
                    v6[0] = 0xe;
                break;
            default:
                v6[0] = 0xc;
                break;
            case 6:
            case 10:
                v6[0] = 8;
                break;
            case 9:
                v6[0] = 0xb;
            }
        }
        senderTransmit(self, 0xd2, (void*)(v6), 0xd);
    }
    if (v9 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x1a4184 CCanSeDx7Rzc::SendCompass
extern "C" unsigned int host_compass_CCanSeDx7Rzc_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 > ((int32_t*)self)[0x3da] + 900U) {
        ((uint32_t*)self)[0x3da] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v2 = ((uint32_t*)self)[0x200];
        v4 = 0;
        v7 = 0;
        if (0x10 <= v2) {
            if (0x3c <= v2 - 0x10) {
                if (0x1e <= v2 - 0x4c) {
                    if (0x3c <= v2 - 0x6a) {
                        if (0x1e <= v2 - 0xa6) {
                            if (0x3c <= v2 - 0xc4) {
                                if (0x1e <= v2 - 0x100) {
                                    if (0x3b >= v2 - 0x11e)
                                        v4 = 7;
                                } else {
                                    v4 = 6;
                                }
                            } else {
                                v4 = 5;
                            }
                        } else {
                            v4 = 4;
                        }
                    } else {
                        v4 = 3;
                    }
                } else {
                    v4 = 2;
                }
            } else {
                v4 = 1;
            }
        }
        senderStore<0, 2>(v6, senderConcat<1, 1>((int8_t)v2, v4));
        senderStore<0, 3>(v6, senderConcat<1, 2>((int8_t)(v2 >> 8), (unsigned short)v6));
        v6 = (uint32_t)senderPart<0, 3>(v6);
        senderTransmit(self, 0xa7, (void*)(&v6), 3);
    }
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x1a8e88 CCanFlatRzc::SendCompass
extern "C" void host_compass_CCanFlatRzc_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v6;

    v5 = 0;
    v6 = self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3f5] + 800U)
        return;
    ((uint32_t*)self)[0x3f5] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v5 = (uint32_t)senderPart<2, 2>(v5) << 0x10;
    v4 = ((int32_t*)self)[0x200];
    if ((uint32_t)(v4 - 0x18U) <= 0x139) {
        if (0x2e <= (uint32_t)(v4 - 0x17U)) {
            if (0x2e <= (uint32_t)(v4 - 0x44U)) {
                if (0x2e <= (uint32_t)(v4 - 0x71U)) {
                    if (0x2e <= (uint32_t)(v4 - 0x9eU)) {
                        if (0x2e <= (uint32_t)(v4 - 0xcbU)) {
                            v3 = (0x2e <= (uint32_t)(v4 - 0xf8U)) ? 7 : 6;
                            ;
                        } else {
                            v3 = 5;
                        }
                    } else {
                        v3 = 4;
                    }
                } else {
                    v3 = 3;
                }
            } else {
                v3 = 2;
            }
        } else {
            v3 = 1;
        }
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v3);
    }
    senderTransmit(self, 0x94, (void*)(&v5), 2);
    return;
}
// 0x1b2b04 CCanAccord_Bnr::SendHostInfo
extern "C" void host_compass_CCanAccord_Bnr_SendHostInfo([[maybe_unused]] void* self) {
    dependency_CCan_GetBtInfo(self);
    dependency_CCanAccord_Bnr_SendVolInfo(self);
    dependency_CCanAccord_Bnr_SendSrcInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0])
        dependency_CCanAccord_Bnr_SendPhoneNo(self);
    else {
        dependency_CCanAccord_Bnr_SendID3Info(self);
    }
    dependency_CCanAccord_Bnr_SendPhoneInfo(self);
    return;
}
// 0x1b885c CCanSubuarXp::SendCompass
extern "C" unsigned int host_compass_CCanSubuarXp_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 > ((int32_t*)self)[0x3e3] + 900U) {
        ((uint32_t*)self)[0x3e3] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v2 = ((uint32_t*)self)[0x200];
        v5 = 0;
        v7 = 0;
        if (0x10 <= v2) {
            if (0x3c <= v2 - 0x10) {
                if (0x1e <= v2 - 0x4c) {
                    if (0x3c <= v2 - 0x6a) {
                        if (0x1e <= v2 - 0xa6) {
                            if (0x3c <= v2 - 0xc4) {
                                if (0x1e <= v2 - 0x100) {
                                    if (0x3b >= v2 - 0x11e)
                                        v5 = 0x38;
                                } else {
                                    v5 = 0x30;
                                }
                            } else {
                                v5 = 0x28;
                            }
                        } else {
                            v5 = 0x20;
                        }
                    } else {
                        v5 = 0x18;
                    }
                } else {
                    v5 = 0x10;
                }
            } else {
                v5 = 8;
            }
        }
        v6 = v5;
        senderTransmit(self, 0xc9, (void*)(&v6), 2);
    }
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x1baacc CCanHondaDARzc::SendCompass
extern "C" void host_compass_CCanHondaDARzc_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x4db] + 1000U)
        return;
    ((uint32_t*)self)[0x4db] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v1 = __aeabi_uidiv((((int32_t*)self)[0x200] + 0xb) * 2, 0x2d);
    if (0x10 <= v1)
        v1 = 0;
    v3 = senderConcat<1, 1>((int8_t)v1, 0x5a);
    senderTransmit(self, 0xc6, (void*)(&v3), 2);
    return;
}
// 0x1bd91c CCanAudiRzc::SendHostInfo
extern "C" void host_compass_CCanAudiRzc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 16);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] unsigned int v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    if (dependency_Z12GetTickCountv() <= 599)
        goto label_1bda2a;
    v7 = 0;
    v9 = 0;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v4 = 1;
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 1);
        break;
    case 2:
        v4 = 2;
        goto label_1bd966;
    case 3:
        v4 = 8;
        goto label_1bd966;
    case 4:
        v4 = 9;
    label_1bd966:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), v4);
        v4 = 0x10;
        break;
    case 5:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 0xb);
        v4 = 0x40;
        break;
    default:
        v4 = 0x22;
        v7 = (uint32_t)senderPart<1, 3>(v7) << 8;
        break;
    case 7:
    case 8:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 7);
        v4 = 0x30;
    }
    senderStore<0, 2>(v7, senderConcat<1, 1>(v4, (int8_t)v7));
    senderTransmit(self, 0xc0, (void*)(&v7), 2);
    v7 = 0;
    v9 = 0;
    std::memcpy(v8, senderBytes_2455dc, 6);
    if (v2 != 1) {
        if (((1 <= (int32_t)v2) && ((int32_t)v2 <= 4)) &&
            (dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8)),
             ((int32_t*)self)[0x1f1])) {
            senderStore<0, 2>(
                v7, senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v7));
            v9 = senderConcat<2, 2>(senderPart<2, 2>(v9),
                                    *(unsigned short*)((uintptr_t)self + 0x7c9));
        }
        v3 = 0xc3;
        v6 = senderSendFunction(self);
        v5 = 6;
    } else {
        dependency_CCan_GetRadioInfo(self);
        v3 = 0xc2;
        senderStore<0, 2>(v7, senderConcat<1, 1>((int8_t)((unsigned int*)self)[0x32b],
                                                 v8[((uint8_t*)self)[0xca8] & 7]));
        senderStore<0, 3>(v7,
                          senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                             (unsigned short)v7));
        v7 = senderConcat<1, 3>(((char*)self)[0xca9], senderPart<0, 3>(v7));
        v6 = senderSendFunction(self);
        v5 = 4;
    }
    senderIndirect(v6, self, v3, (void*)(&v7), v5);
label_1bda2a:
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1c1e78 CCanMitSubishiOutLanderWc::SendHostInfo
extern "C" unsigned int
host_compass_CCanMitSubishiOutLanderWc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[264]{};
    [[maybe_unused]] int32_t* v1;
    double v10;
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 232);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] unsigned int v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[204]>(stackStorage + 28);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d2] + 800U <= v2) {
        v4 = 0;
        ((uint32_t*)self)[0x3d2] = v2;
        do {
            v7[v4] = ' ';
            v4 += 1;
        } while (v4 != 0x14);
        std::memset(v8, 0, 0xcc);
        dependency_Can_GetBtInfo(v8);
        if (((char*)self)[0xbd0] != '\x04') {
            std::memcpy(v9, senderBytes_2456b8, 7);
            v2 = dependency_Can_GetUIMode();
            switch (v2) {
            case 1:
                dependency_CCan_GetRadioInfo(self);
                v7[0] = v9[((uint8_t*)self)[0xca8] & 7];
                v7[1] = 0x30;
                v7[2] = '0';
                if (((char*)self)[0xca9])
                    v7[2] = ((char*)self)[0xca9] + '0';
                if (4 <= ((uint8_t*)self)[0xca8])
                    senderFormat(&v7[4], "%d      ", ((uint32_t*)self)[0x32b]);
                else {
                    if (10000 <= ((uint32_t*)self)[0x32b])
                        v3 = &v7[4];
                    else {
                        v3 = &v7[5];
                    }
                    v10 = (double)((uint32_t*)self)[0x32b] / 100.0;
                    senderFormat(v3, "%.1f    ", senderSub<4>(v10, 0),
                                 (int32_t)(senderDoubleBits(v10) >> 0x20));
                }
                break;
            case 2:
            case 3:
            case 4:
                v7[0] = '\a';
                if ((v2 != 2) && (v7[0] = '\r', v2 != 3))
                    v7[0] = '\x0e';
                dependency_CCan_GetMediaInfo(self);
                if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
                    senderFormat(&v7[1], "%03d %02d%02d    ", (uint32_t)((uint16_t*)self)[0x3e0],
                                 (uint32_t)((uint8_t*)self)[0x7c9],
                                 (uint32_t)((uint8_t*)self)[0x7ca]);
                break;
            case 5:
                v7[0] = '\x17';
                break;
            default:
                v7[0] = '\f';
            }
            v6 = senderSendFunction(self);
            v5 = 0xd;
        } else {
            v7[0] = '\n';
            v6 = senderSendFunction(self);
            v5 = 0xe;
        }
        senderIndirect(v6, self, 0xd2, (void*)(v7), v5);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v11 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1c415a CCanBmwRzc::SendHostInfo
extern "C" void host_compass_CCanBmwRzc_SendHostInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] unsigned int v5;
    SenderDataFn v6;
    [[maybe_unused]] void* v7;

    v7 = &((char*)self)[0xa1c];
    std::memset(v7, 0, 0x100);
    dependency_CCan_GetBtInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        ((char*)self)[0xa1c] = 5;
        ((char*)self)[0xa1d] = 0x40;
        senderTransmit(self, 0xc0, (void*)(v7), 2);
        v6 = senderSendFunction(self);
        v2 = 0xc3;
        ;
        v5 = 6;
        senderIndirect(v6, self, v2, (void*)((uintptr_t)self + 0xa2c), v5);
        return;
    }
    switch (dependency_Can_GetUIMode()) {
    case 1:
        ((char*)self)[0xa1c] = 1;
        ((char*)self)[0xa1d] = 1;
        dependency_CCan_GetRadioInfo(self);
        ((char*)self)[0xa2f] = ((char*)self)[0xca9];
        v3 = ((uint8_t*)self)[0xca8];
        if (4 <= v3)
            v3 += 0xd;
        else if (v3 != 3)
            v3 += 1;
        ((char*)self)[0xa2d] = (int8_t)((unsigned int*)self)[0x32b];
        ((uint8_t*)self)[0xa2c] = v3;
        ((char*)self)[0xa2e] = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        goto label_1c4268;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v4 = 2;
        break;
    case 3:
        dependency_CCan_GetMediaInfo(self);
        v4 = 8;
        break;
    case 4:
        dependency_CCan_GetMediaInfo(self);
        v4 = 9;
        break;
    case 5:
        v4 = 0xb;
        goto label_1c425e;
    case 6:
        v4 = 10;
        goto label_1c425e;
    default:
        v4 = 7;
    label_1c425e:
        ((char*)self)[0xa1c] = v4;
        ((char*)self)[0xa1d] = 0x30;
        goto label_1c4268;
    }
    ((char*)self)[0xa1c] = v4;
    ((char*)self)[0xa1d] = 0x10;
    if (((char*)self)[0x7b8]) {
        if (((int32_t*)self)[0x1ef])
            ((char*)self)[0xa2d] = (int8_t)((unsigned short*)self)[0x3e0];
        if (((int32_t*)self)[0x1f1]) {
            ((char*)self)[0xa30] = ((char*)self)[0x7c9];
            ((char*)self)[0xa31] = ((char*)self)[0x7ca];
        }
    }
label_1c4268:
    senderTransmit(self, 0xc0, (void*)(v7), 2);
    v1 = dependency_Can_GetUIMode();
    v6 = senderSendFunction(self);
    if (v1 != 1) {
        v2 = 0xc3;
        v5 = 6;
    } else {
        v2 = 0xc2;
        v5 = 4;
    }
    senderIndirect(v6, self, v2, (void*)((uintptr_t)self + 0xa2c), v5);
    return;
}
// 0x1c56b8 CCanSubuarRzc::SendHostInfo
extern "C" void host_compass_CCanSubuarRzc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v4 = (uintptr_t)self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 < sourceCache_25bfd8 + 600)
        return;
    v4 = 0;
    v5 = 0;
    sourceCache_25bfd8 = v1;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v4), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v2 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v4, senderConcat<1, 2>(v2, (unsigned short)v4));
        v4 = (uint32_t)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                          senderPart<0, 3>(v4));
        senderStore<0, 2>(
            v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1c5784;
    case 2:
    case 3:
    case 4:
        v4 = (uint32_t)senderConcat<2, 2>(senderPart<2, 2>(v4), 0x1008);
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v4, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v4));
                v4 = (uint32_t)senderConcat<1, 3>(
                    (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8), senderPart<0, 3>(v4));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v5, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v5));
                senderStore<0, 3>(v5, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v5));
                v5 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v5));
            }
        }
        goto label_1c5784;
    case 5:
        v3 = 0xb;
        break;
    default:
        v3 = 7;
        break;
    case 9:
        v3 = 6;
    }
    senderStore<0, 2>(v4, (uint16_t)v3);
label_1c5784:
    dependency_CCan_GetBtInfo(self);
    v3 = ((uint8_t*)self)[0xbd0];
    if (2 <= v3) {
        v5 = 0;
        v4 = 0x4005;
        if (v3 != 2) {
            if (v3 != 3) {
                if (v3 != 4) {
                    senderTransmit(self, 0xc0, (void*)(&v4), 8);
                    return;
                }
                v3 = 2;
            }
        } else {
            v3 = 1;
        }
        senderStore<0, 3>(v4, senderConcat<1, 2>(v3, 0x4005));
        v4 = (uint32_t)senderPart<0, 3>(v4);
    }
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    return;
}
// 0x1c5a9c CCanSubuarRzc::SendCompass
extern "C" unsigned int host_compass_CCanSubuarRzc_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 > ((int32_t*)self)[0x3d9] + 0x5dcU) {
        ((uint32_t*)self)[0x3d9] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v2 = ((uint32_t*)self)[0x200];
        v5 = 0;
        v7 = 0;
        if (0x10 <= v2) {
            if (0x3c <= v2 - 0x10) {
                if (0x1e <= v2 - 0x4c) {
                    if (0x3c <= v2 - 0x6a) {
                        if (0x1e <= v2 - 0xa6) {
                            if (0x3c <= v2 - 0xc4) {
                                if (0x1e <= v2 - 0x100) {
                                    if (0x3b >= v2 - 0x11e)
                                        v5 = 0x38;
                                } else {
                                    v5 = 0x30;
                                }
                            } else {
                                v5 = 0x28;
                            }
                        } else {
                            v5 = 0x20;
                        }
                    } else {
                        v5 = 0x18;
                    }
                } else {
                    v5 = 0x10;
                }
            } else {
                v5 = 8;
            }
        }
        v6 = v5;
        senderTransmit(self, 0xc9, (void*)(&v6), 2);
    }
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
// 0x1c95e0 CCanFordXc::SendCompass
extern "C" void host_compass_CCanFordXc_SendCompass([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x442] + 0x5dcU)
        return;
    ((uint32_t*)self)[0x442] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((int32_t*)self)[0x200];
    if (0x13a <= (uint32_t)(v2 - 0x18U))
        v3 = 0;
    else if (0x2e <= (uint32_t)(v2 - 0x17U)) {
        if (0x2e <= (uint32_t)(v2 - 0x44U)) {
            if (0x2e <= (uint32_t)(v2 - 0x71U)) {
                if (0x2e <= (uint32_t)(v2 - 0x9eU)) {
                    if (0x2e <= (uint32_t)(v2 - 0xcbU)) {
                        v3 = (0x2e <= (uint32_t)(v2 - 0xf8U)) ? 7 : 6;
                        ;
                    } else {
                        v3 = 5;
                    }
                } else {
                    v3 = 4;
                }
            } else {
                v3 = 3;
            }
        } else {
            v3 = 2;
        }
    } else {
        v3 = 1;
    }
    senderCommand1(self, 0x9b, v3);
    return;
}
// 0x1cc3e8 CCanOpelWc::SendHostInfo
extern "C" unsigned int host_compass_CCanOpelWc_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[72]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[26]>(stackStorage + 10);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 36);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[2]>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25c028 + 600)
        goto label_1cc53c;
    sourceCache_25c028 = v2;
    std::memcpy(v8, senderBytes_245b68, 7);
    v2 = dependency_Can_GetUIMode();
    std::memset(v9, 0, 0x1a);
    std::memset(v9, 0, 0x1a);
    if (5 <= (int32_t)v2) {
        if (v2 != 5) {
            if (v2 != 0x11)
                goto label_1cc51c;
            v9[0] = 0xc;
            v6 = senderMutableText("AUDIO OFF");
        } else {
            v9[0] = 0xc;
            v6 = senderMutableText("A2DP");
        }
    label_1cc52a:
        std::strcpy(v10, v6);
    } else {
        if (2 <= (int32_t)v2) {
            v9[0] = 0xd;
            dependency_CCan_GetMediaInfo(self);
            v5 = ((int32_t*)self)[0x1ef];
            if (v2 != 3) {
                if (v2 != 4) {
                    if (v5) {
                    label_1cc4cc:
                        v6 = senderMutableText("%02d:%02d");
                        v3 = ((uint8_t*)self)[0x7c9];
                        v2 = ((uint8_t*)self)[0x7ca];
                        goto label_1cc4d4;
                    }
                    v6 = senderMutableText("DISC");
                } else {
                    if (v5)
                        goto label_1cc4cc;
                    v6 = senderMutableText("MUSIC");
                }
            } else {
                if (v5)
                    goto label_1cc4cc;
                v6 = senderMutableText("VEDIO");
            }
            goto label_1cc52a;
        }
        if (v2 != 1) {
        label_1cc51c:
            v9[0] = 0xc;
            v6 = senderMutableText("AUX");
            goto label_1cc52a;
        }
        dependency_CCan_GetRadioInfo(self);
        v9[0] = v8[((uint8_t*)self)[0xca8] & 7];
        if (4 <= ((uint8_t*)self)[0xca8])
            senderFormat(v10, "%d KHz", ((unsigned int*)self)[0x32b]);
        else {
            v7 = ((unsigned int*)self)[0x32b];
            v6 = senderMutableText("%d.%02d MHz");
            v3 = __aeabi_idiv(v7, 100);
            v4 = (uint32_t)(v7) % (uint32_t)(100);
            v2 = v4;
        label_1cc4d4:
            senderFormat(v10, v6, v3, v2);
        }
    }
    senderTransmit(self, 0x91, (void*)(v9), 0x1a);
label_1cc53c:
    if (v11 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x1d24fe CCanFreemontXc::SendCompass
extern "C" void host_compass_CCanFreemontXc_SendCompass([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3fd] + 0x5dcU)
        return;
    ((uint32_t*)self)[0x3fd] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((int32_t*)self)[0x200];
    if (0x13a <= (uint32_t)(v2 - 0x18U))
        v3 = 0;
    else if (0x2e <= (uint32_t)(v2 - 0x17U)) {
        if (0x2e <= (uint32_t)(v2 - 0x44U)) {
            if (0x2e <= (uint32_t)(v2 - 0x71U)) {
                if (0x2e <= (uint32_t)(v2 - 0x9eU)) {
                    if (0x2e <= (uint32_t)(v2 - 0xcbU)) {
                        v3 = (0x2e <= (uint32_t)(v2 - 0xf8U)) ? 7 : 6;
                        ;
                    } else {
                        v3 = 5;
                    }
                } else {
                    v3 = 4;
                }
            } else {
                v3 = 3;
            }
        } else {
            v3 = 2;
        }
    } else {
        v3 = 1;
    }
    senderCommand1(self, 0x99, v3);
    return;
}
// 0x1d3d90 CCanToyotaXc::SendCompass
extern "C" unsigned int host_compass_CCanToyotaXc_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] char v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x47a] + 900U)
        goto label_1d3e32;
    ((uint32_t*)self)[0x47a] = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((uint32_t*)self)[0x200];
    v7 = 0;
    v6 = 0x30;
    if (0x10 <= v2) {
        if (v2 - 0x10 <= 0x3b) {
            v5 = 5;
            goto label_1d3e20;
        }
        if (v2 - 0x4c <= 0x1d) {
            v5 = 6;
            goto label_1d3e20;
        }
        if (v2 - 0x6a <= 0x3b) {
            v5 = 7;
            goto label_1d3e20;
        }
        if (0x1e <= v2 - 0xa6) {
            if (0x3c <= v2 - 0xc4) {
                if (0x1e <= v2 - 0x100) {
                    if (0x3b < v2 - 0x11e)
                        goto label_1d3e1e;
                    v5 = 3;
                } else {
                    v5 = 2;
                }
            } else {
                v5 = 1;
            }
            senderStore<0, 2>(v6, senderConcat<1, 1>(v5, 0x30));
            v6 = (uint32_t)(uint16_t)v6;
        }
    } else {
    label_1d3e1e:
        v5 = 4;
    label_1d3e20:
        senderStore<0, 2>(v6, senderConcat<1, 1>(v5, 0x30));
        v6 = (uint32_t)(uint16_t)v6;
    }
    senderTransmit(self, 0x83, (void*)(&v6), 2);
label_1d3e32:
    if (v8 != *v1)
        __stack_chk_fail();
    return (uintptr_t)self;
}
// 0x1d9ae0 CCanToyotaRdw::SendCompass
extern "C" unsigned int host_compass_CCanToyotaRdw_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 <= ((int32_t*)self)[0x447] + 900U)
        goto label_1d9b7c;
    ((uint32_t*)self)[0x447] = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((uint32_t*)self)[0x200];
    v6 = 0;
    v7 = 0;
    if (0x10 <= v2) {
        if (0x3c <= v2 - 0x10) {
            if (0x1e <= v2 - 0x4c) {
                if (0x3c <= v2 - 0x6a) {
                    if (0x1e <= v2 - 0xa6) {
                        if (0x3c <= v2 - 0xc4) {
                            if (0x1e <= v2 - 0x100) {
                                if (0x3b < v2 - 0x11e)
                                    goto label_1d9b6e;
                                v5 = 7;
                            } else {
                                v5 = 6;
                            }
                        } else {
                            v5 = 5;
                        }
                    } else {
                        v5 = 4;
                    }
                } else {
                    v5 = 3;
                }
            } else {
                v5 = 2;
            }
        } else {
            v5 = 1;
        }
        v6 = v5;
    }
label_1d9b6e:
    senderTransmit(self, 0x7e, (void*)(&v6), 4);
label_1d9b7c:
    if (v8 != *v1)
        __stack_chk_fail();
    return (uintptr_t)self;
}
// 0x1df0f4 CCanAudiXp::SendHostInfo
extern "C" void host_compass_CCanAudiXp_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[232]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 212);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    if (dependency_Z12GetTickCountv() <= 599)
        goto label_1df220;
    v5 = 0;
    v7 = 0;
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
            v7, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1df1ce;
    case 2:
        v4 = 2;
        goto label_1df170;
    case 3:
    case 4:
        v4 = 9;
    label_1df170:
        senderStore<0, 2>(v5, senderConcat<1, 1>(0x13, v4));
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v5, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v5));
                v5 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                        senderPart<0, 3>(v5));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v7, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v7));
                senderStore<0, 3>(v7, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v7));
                v7 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v7));
            }
        }
        goto label_1df1ce;
    case 5:
        v4 = 0xb;
        break;
    default:
        v4 = 7;
        break;
    case 9:
        v4 = 6;
    }
    senderStore<0, 2>(v5, senderConcat<1, 1>(0x30, v4));
label_1df1ce:
    std::memset(v6, 0, 0xcc);
    dependency_Can_GetBtInfo(v6);
    if (2 <= v6[0]) {
        v7 = 0;
        if ((v6[0] != 3) && (v6[0] != 4)) {
            v4 = (v6[0] != 2) ? 4 : 1;
            ;
        } else {
            v4 = 2;
        }
        senderStore<0, 3>(v5, senderConcat<1, 2>(v4, 0x4005));
        v5 = (uint32_t)senderPart<0, 3>(v5);
    }
    senderTransmit(self, 0xc0, (void*)(&v5), 8);
label_1df220:
    if (v8 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1df400 CCanFordRp3Xp::SendHostInfo
extern "C" void host_compass_CCanFordRp3Xp_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[232]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 212);
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[4]>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    if (dependency_Z12GetTickCountv() <= 599)
        goto label_1df54c;
    v6 = 0;
    v8 = 0;
    v3 = dependency_Can_GetUIMode();
    switch (v3) {
    case 1:
        v6 = senderConcat<2, 2>(senderPart<2, 2>(v6), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v5 = ((uint8_t*)self)[0xca8];
        if (4 <= v5)
            v5 += 0xd;
        else if (v5 != 3)
            v5 += 1;
        senderStore<0, 3>(v6, senderConcat<1, 2>(v5, (unsigned short)v6));
        v6 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v6));
        senderStore<0, 2>(
            v8, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1df4e0;
    case 2:
        v2 = 2;
        goto label_1df47c;
    case 3:
    case 4:
        v2 = 8;
    label_1df47c:
        senderStore<0, 2>(v6, senderConcat<1, 1>(0x10, v2));
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v6, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v6));
                v6 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                        senderPart<0, 3>(v6));
                v8 = senderConcat<2, 2>(senderPart<2, 2>(v8), ((unsigned short*)self)[0x3e1]);
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 3>(v8, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v8));
                v8 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v8));
            }
        }
        goto label_1df4e0;
    case 5:
        v2 = 0xb;
        break;
    default:
        v2 = 7;
        break;
    case 9:
        v2 = 6;
    }
    senderStore<0, 2>(v6, senderConcat<1, 1>(0x30, v2));
label_1df4e0:
    std::memset(v7, 0, 0xcc);
    dependency_Can_GetBtInfo(v7);
    if (2 <= v7[0]) {
        v8 = 0;
        if (v7[0] != 3) {
            if (v7[0] != 4) {
                v7[0] = (v7[0] != 2) ? 4 : 1;
                ;
            } else {
                v7[0] = 2;
            }
        }
        v6 = senderConcat<1, 3>(v7[0], 0x4005);
        v2 = __aeabi_idiv(v9, 0x3c);
        v8 = senderConcat<3, 1>(senderPart<1, 3>(v8), v2);
        v4 = (int32_t)(v9) % (int32_t)(0x3c);
        senderStore<0, 2>(v8, senderConcat<1, 1>(v4, (int8_t)v8));
    }
    senderTransmit(self, 0xc0, (void*)(&v6), 8);
label_1df54c:
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1dff04 CCanFordRp3Xp::SendCompass
extern "C" void host_compass_CCanFordRp3Xp_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v4 = 0;
    v5 = self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x425] + 900U)
        return;
    ((uint32_t*)self)[0x425] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v1 = ((uint32_t*)self)[0x200];
    v4 = (uint32_t)senderPart<2, 2>(v4) << 0x10;
    if (0x10 <= v1) {
        if (0x3c <= v1 - 0x10) {
            if (0x1e <= v1 - 0x4c) {
                if (0x3c <= v1 - 0x6a) {
                    if (0x1e <= v1 - 0xa6) {
                        if (0x3c <= v1 - 0xc4) {
                            if (0x1e <= v1 - 0x100) {
                                if (0x3b < v1 - 0x11e) {
                                    senderTransmit(self, 0xc9, (void*)(&v4), 2);
                                    return;
                                }
                                v3 = 0x38;
                            } else {
                                v3 = 0x30;
                            }
                        } else {
                            v3 = 0x28;
                        }
                    } else {
                        v3 = 0x20;
                    }
                } else {
                    v3 = 0x18;
                }
            } else {
                v3 = 0x10;
            }
        } else {
            v3 = 8;
        }
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
    }
    senderTransmit(self, 0xc9, (void*)(&v4), 2);
    return;
}
// 0x1e17a0 CCanSubaruForesterXbs::SendHostInfo
extern "C" void host_compass_CCanSubaruForesterXbs_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[232]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 212);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 8);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 5);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3c7] + 800U)
        goto label_1e18be;
    ((uint32_t*)self)[0x3c7] = v2;
    std::memset(&v3, 0, 7);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        v3 = 1;
        dependency_CCan_GetRadioInfo(self);
        v5 = (4 <= ((uint8_t*)self)[0xca8]) ? 3 : 1;
        ;
        v2 = dependency_CCanSubaruForesterXbs_HexToBcd(self, ((uint32_t*)self)[0x32b]);
        v8 = (int8_t)v2;
        v6 = (((uint8_t*)self)[0xca9] & 0xf) | ((uint8_t)(v2 >> 0xc) & 0xf0);
        v7 = (int8_t)(v2 >> 8);
        break;
    case 2:
        v3 = 2;
        v5 = 5;
        goto label_1e183a;
    case 3:
    case 4:
        v3 = 8;
        v5 = 4;
    label_1e183a:
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef])) {
            v7 = (int8_t)((unsigned short*)self)[0x3e0];
            v6 = (uint8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
            v9 = (int8_t)((unsigned short*)self)[0x3e1];
            v8 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e1] >> 8);
        }
        break;
    case 5:
        v3 = 9;
        v5 = 2;
        break;
    default:
        v3 = 7;
    }
    std::memset(v4, 0, 0xcc);
    dependency_Can_GetBtInfo(v4);
    if (2 <= v4[0]) {
        std::memset(&v3, 0, 7);
        v3 = 9;
        v5 = 1;
    }
    senderTransmit(self, 0xc0, (void*)(&v3), 6);
label_1e18be:
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1e3896 CCanMaserati13_19Lz::SendCompass
extern "C" void host_compass_CCanMaserati13_19Lz_SendCompass([[maybe_unused]] void* self) {
    uint8_t param2;
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 > ((int32_t*)self)[0x3d8] + 900U) {
        ((uint32_t*)self)[0x3d8] = v1;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v1 = ((uint32_t*)self)[0x200];
        if (0x10 <= v1) {
            if (0x3c <= v1 - 0x10) {
                if (0x1e <= v1 - 0x4c) {
                    if (0x3c <= v1 - 0x6a) {
                        if (0x1e <= v1 - 0xa6) {
                            if (0x3c <= v1 - 0xc4) {
                                if (0x1e <= v1 - 0x100) {
                                    param2 = (0x3c <= v1 - 0x11e) ? 0 : 7;
                                    ;
                                } else {
                                    param2 = 6;
                                }
                            } else {
                                param2 = 5;
                            }
                        } else {
                            param2 = 4;
                        }
                    } else {
                        param2 = 3;
                    }
                } else {
                    param2 = 2;
                }
            } else {
                param2 = 1;
            }
        } else {
            param2 = 0;
        }
        dependency_CCanMaserati13_19Lz_CarSet(self, 0x19, param2);
        return;
    }
    return;
}
// 0x1e744c CCanBaicEleOd::SendHostInfo
extern "C" void host_compass_CCanBaicEleOd_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v4 = (uintptr_t)self;
    if (dependency_Z12GetTickCountv() <= 599)
        return;
    v4 = 0;
    v5 = 0;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v4), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        if (4 <= v2)
            v2 += 0xd;
        else if (v2 != 3)
            v2 += 1;
        senderStore<0, 3>(v4, senderConcat<1, 2>(v2, (unsigned short)v4));
        v4 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v4));
        senderStore<0, 2>(
            v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        senderTransmit(self, 0xc0, (void*)(&v4), 8);
        return;
    case 2:
        v4 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v4), 0x1002);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8]) {
            senderTransmit(self, 0xc0, (void*)(&v4), 8);
            return;
        }
        if (((int32_t*)self)[0x1ef]) {
            v4 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0],
                                                  senderPart<0, 3>(v4));
            v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), (int8_t)((unsigned short*)self)[0x3e1]);
        }
        goto label_1e7518;
    case 3:
    case 4:
        v3 = 8;
        if (v1 == 4)
            v3 = 9;
        senderStore<0, 2>(v4, senderConcat<1, 1>(0x13, v3));
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8]) {
            senderTransmit(self, 0xc0, (void*)(&v4), 8);
            return;
        }
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(
                v4, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v4));
            v4 = (unsigned int)senderConcat<1, 3>(
                (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8), senderPart<0, 3>(v4));
        }
    label_1e7518:
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v5, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v5));
            senderStore<0, 3>(v5, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v5));
            v5 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v5));
        }
        senderTransmit(self, 0xc0, (void*)(&v4), 8);
        return;
    case 5:
        v3 = 0xb;
        break;
    default:
        v3 = 7;
        break;
    case 9:
        v3 = 6;
    }
    senderStore<0, 2>(v4, senderConcat<1, 1>(0x30, v3));
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    return;
}
// 0x1e82a6 CCanLincolnOd::SendCompass
extern "C" void host_compass_CCanLincolnOd_SendCompass([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x423] + 0x5dcU)
        return;
    ((uint32_t*)self)[0x423] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((int32_t*)self)[0x200];
    if (0x13a <= (uint32_t)(v2 - 0x18U))
        v3 = 0;
    else if (0x2e <= (uint32_t)(v2 - 0x17U)) {
        if (0x2e <= (uint32_t)(v2 - 0x44U)) {
            if (0x2e <= (uint32_t)(v2 - 0x71U)) {
                if (0x2e <= (uint32_t)(v2 - 0x9eU)) {
                    if (0x2e <= (uint32_t)(v2 - 0xcbU)) {
                        v3 = (0x2e <= (uint32_t)(v2 - 0xf8U)) ? 7 : 6;
                        ;
                    } else {
                        v3 = 5;
                    }
                } else {
                    v3 = 4;
                }
            } else {
                v3 = 3;
            }
        } else {
            v3 = 2;
        }
    } else {
        v3 = 1;
    }
    senderCommand1(self, 0x9b, v3);
    return;
}
// 0x1e8598 CCanOpelOldXp::SendHostInfo
extern "C" void host_compass_CCanOpelOldXp_SendHostInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[160]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint32_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char(*)[64]>(stackStorage + 48);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint32_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<int32_t*>(stackStorage + 112);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] int32_t v6;
    [[maybe_unused]] uint32_t v7;
    [[maybe_unused]] unsigned int v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[32]>(stackStorage + 16);

    v1 = (&__stack_chk_guard);
    v14 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3c7] + 300U)
        goto label_1e87c4;
    ((uint32_t*)self)[0x3c7] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0xf20), 0, 0x10);
    std::memset(v9, 0, 0x20);
    ((char*)self)[0xf20] = 0x11;
    v2 = dependency_Can_IsVolShow();
    if (v2) {
        if (dependency_Gan_IsVolMute())
            std::strcpy(&((char*)self)[0xf21], "MUTE");
        else {
            senderFormat(&((char*)self)[0xf21], "VOL %d", dependency_Can_GetVol());
        }
        v6 = 0;
        do {
            v9[v6 * 2] = ((char*)self)[v6 + 0xf20];
            v6 += 1;
        } while (v6 != 0x10);
    } else {
        v10[0] = v2;
        v10[1] = v2;
        v11 = v2;
        v13 = v2;
        v2 = dependency_Can_GetUIMode();
        switch (v2) {
        case 1:
            v10[0] = 0;
            v10[1] = 0;
            v11 = 0;
            v13 = 0;
            dependency_CCan_GetRadioInfo(self);
            dependency_Can_GetRadioCurFreqStr((char*)v10);
            for (v6 = 0; v6 < (int32_t)std::strlen((char*)v10); v6 = v6 + 1) {
                ((char*)&v11)[v6] = ((char*)v10)[v6];
            }
            v7 = ((uint8_t*)self)[0xca8];
            if (4 <= v7)
                senderFormat(&((char*)self)[0xf21], "%s%d", (uintptr_t)hostStrings_24857c[v7],
                             ((unsigned int*)self)[0x32b]);
            else {
                v8 = ((unsigned int*)self)[0x32b];
                v3 = __aeabi_idiv(v8, 100);
                v4 = (uint32_t)(v8) % (uint32_t)(100);
                senderFormat(&((char*)self)[0xf21], "%s%d.%d", (uintptr_t)hostStrings_24857c[v7],
                             v3, v4);
            }
            goto label_1e8762;
        case 2:
            v5 = senderMutableText("DISC");
            break;
        case 3:
            v5 = senderMutableText("USB");
            break;
        case 4:
            v5 = senderMutableText("SD");
            break;
        case 5:
            v5 = senderMutableText("A2DP");
            break;
        case 6:
            v5 = senderMutableText("TV");
            break;
        case 7:
            v5 = senderMutableText("AUX");
            break;
        case 8:
            v5 = senderMutableText("AV-IN");
            break;
        case 9:
            v5 = senderMutableText("IPOD");
            break;
        case 10:
            v5 = senderMutableText("TV");
            break;
        case 0xb:
            v5 = senderMutableText("DVR");
            break;
        default:
            v5 = senderMutableText("Other Mode");
        }
        std::strcpy(&((char*)self)[0xf21], v5);
    label_1e8762:
        if (((v2 - 2 <= 2) && (dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8)),
                               ((int32_t*)self)[0x1ef])) &&
            (((int32_t*)self)[0x1f1])) {
            std::memset(v12, 0, 0x40);
            senderFormat(v12, " %02d:%02d", (uint32_t)((uint8_t*)self)[0x7c9],
                         (uint32_t)((uint8_t*)self)[0x7ca]);
            std::strcat(&((char*)self)[0xf21], v12);
        }
        v6 = 0;
        do {
            v9[v6 * 2] = ((char*)self)[v6 + 0xf20];
            v6 += 1;
        } while (v6 != 0x10);
    }
    senderTransmit(self, 0xcb, (void*)(v9), 0x17);
label_1e87c4:
    if (v14 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1e98b8 CCanPorscheMrw::SendCompass
extern "C" void host_compass_CCanPorscheMrw_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v6;

    v5 = 0;
    v6 = self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3e5] + 600U)
        return;
    ((uint32_t*)self)[0x3e5] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v5 = (uint32_t)senderPart<2, 2>(v5) << 0x10;
    v4 = ((int32_t*)self)[0x200];
    if (0x13a <= (uint32_t)(v4 - 0x18U))
        v3 = 1;
    else if (0x2e <= (uint32_t)(v4 - 0x17U)) {
        if (0x2e <= (uint32_t)(v4 - 0x44U)) {
            if (0x2e <= (uint32_t)(v4 - 0x71U)) {
                if (0x2e <= (uint32_t)(v4 - 0x9eU)) {
                    if (0x2e <= (uint32_t)(v4 - 0xcbU)) {
                        v3 = (0x2e <= (uint32_t)(v4 - 0xf8U)) ? 8 : 7;
                        ;
                    } else {
                        v3 = 6;
                    }
                } else {
                    v3 = 5;
                }
            } else {
                v3 = 4;
            }
        } else {
            v3 = 3;
        }
    } else {
        v3 = 2;
    }
    v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v3);
    senderTransmit(self, 0x94, (void*)(&v5), 2);
    return;
}
// 0x1eca0c CCanFordMustangLz::SendCompass
extern "C" void host_compass_CCanFordMustangLz_SendCompass([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x697] + 0x5dcU)
        return;
    ((uint32_t*)self)[0x697] = v1;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    v2 = ((int32_t*)self)[0x200];
    if (0x13a <= (uint32_t)(v2 - 0x18U))
        v3 = 0;
    else if (0x2e <= (uint32_t)(v2 - 0x17U)) {
        if (0x2e <= (uint32_t)(v2 - 0x44U)) {
            if (0x2e <= (uint32_t)(v2 - 0x71U)) {
                if (0x2e <= (uint32_t)(v2 - 0x9eU)) {
                    if (0x2e <= (uint32_t)(v2 - 0xcbU)) {
                        v3 = (0x2e <= (uint32_t)(v2 - 0xf8U)) ? 0x38 : 0x30;
                        ;
                    } else {
                        v3 = 0x28;
                    }
                } else {
                    v3 = 0x20;
                }
            } else {
                v3 = 0x18;
            }
        } else {
            v3 = 0x10;
        }
    } else {
        v3 = 8;
    }
    senderCommand2(self, 199, v3, 0);
    return;
}
// 0x1f2d20 CCanToyotaTs::SendCompass
extern "C" unsigned int host_compass_CCanToyotaTs_SendCompass([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v6 = 0;
    v7 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 > ((int32_t*)self)[0x523] + 0x5dcU) {
        ((uint32_t*)self)[0x523] = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v2 = ((uint32_t*)self)[0x200];
        v5 = 0;
        v7 = 0;
        if (0x10 <= v2) {
            if (0x3c <= v2 - 0x10) {
                if (0x1e <= v2 - 0x4c) {
                    if (0x3c <= v2 - 0x6a) {
                        if (0x1e <= v2 - 0xa6) {
                            if (0x3c <= v2 - 0xc4) {
                                if (0x1e <= v2 - 0x100) {
                                    if (0x3b >= v2 - 0x11e)
                                        v5 = 0x38;
                                } else {
                                    v5 = 0x30;
                                }
                            } else {
                                v5 = 0x28;
                            }
                        } else {
                            v5 = 0x20;
                        }
                    } else {
                        v5 = 0x18;
                    }
                } else {
                    v5 = 0x10;
                }
            } else {
                v5 = 8;
            }
        }
        v6 = v5;
        senderTransmit(self, 0xc9, (void*)(&v6), 2);
    }
    if (v8 == *v1)
        return (uintptr_t)self;
    __stack_chk_fail();
}
