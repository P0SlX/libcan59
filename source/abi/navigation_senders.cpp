// Navigation senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/NavigationSenders.hpp"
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
alignas(8) uint8_t navigationState_25ba1c[4]{};
alignas(8) uint8_t navigationState_25ba20[4]{};
alignas(8) uint8_t navigationState_25bbe8[4]{};
alignas(8) uint8_t navigationState_25bbec[4]{};
alignas(8) uint8_t navigationState_25bc7c[4]{};
alignas(8) uint8_t navigationState_25bc94[4]{};
alignas(8) uint8_t navigationState_25bd14[4]{};
alignas(8) uint8_t navigationState_25bd3c[4]{};
alignas(8) uint8_t navigationState_25bd40[4]{};
alignas(8) uint8_t navigationState_25bd74[4]{};
alignas(8) uint8_t navigationState_25bd78[4]{};
alignas(8) uint8_t navigationState_25bd7c[4]{};
alignas(8) uint8_t navigationState_25bd98[4]{};
alignas(8) uint8_t navigationState_25bdb0[4]{};
alignas(8) uint8_t navigationState_25be20[4]{};
alignas(8) uint8_t navigationState_25be24[4]{};
alignas(8) uint8_t navigationState_25bf28[4]{};
alignas(8) uint8_t navigationState_25bf48[4]{};
alignas(8) uint8_t navigationState_25bf94[4]{};
alignas(8) uint8_t navigationState_25bf9c[4]{};
alignas(8) uint8_t navigationState_25bfec[4]{};
alignas(8) uint8_t navigationState_25bff0[4]{};
alignas(8) uint8_t navigationState_25bff4[4]{};
#define sourceCache_25ba1c (*reinterpret_cast<uint32_t*>(navigationState_25ba1c + 0))
#define sourceCache_25ba20 (*reinterpret_cast<uint32_t*>(navigationState_25ba20 + 0))
#define sourceCache_25bbe8 (*reinterpret_cast<uint32_t*>(navigationState_25bbe8 + 0))
#define sourceCache_25bbec (*reinterpret_cast<uint32_t*>(navigationState_25bbec + 0))
#define sourceCache_25bc7c (*reinterpret_cast<uint32_t*>(navigationState_25bc7c + 0))
#define sourceCache_25bc94 (*reinterpret_cast<uint32_t*>(navigationState_25bc94 + 0))
#define sourceCache_25bd14 (*reinterpret_cast<uint32_t*>(navigationState_25bd14 + 0))
#define sourceCache_25bd3c (*reinterpret_cast<uint32_t*>(navigationState_25bd3c + 0))
#define sourceCache_25bd40 (*reinterpret_cast<uint32_t*>(navigationState_25bd40 + 0))
#define sourceCache_25bd74 (*reinterpret_cast<uint32_t*>(navigationState_25bd74 + 0))
#define sourceCache_25bd78 (*reinterpret_cast<uint32_t*>(navigationState_25bd78 + 0))
#define sourceCache_25bd7c (*reinterpret_cast<uint32_t*>(navigationState_25bd7c + 0))
#define sourceCache_25bd98 (*reinterpret_cast<uint32_t*>(navigationState_25bd98 + 0))
#define sourceCache_25bdb0 (*reinterpret_cast<uint32_t*>(navigationState_25bdb0 + 0))
#define sourceCache_25be20 (*reinterpret_cast<uint32_t*>(navigationState_25be20 + 0))
#define sourceCache_25be24 (*reinterpret_cast<uint32_t*>(navigationState_25be24 + 0))
#define sourceCache_25bf28 (*reinterpret_cast<uint32_t*>(navigationState_25bf28 + 0))
#define sourceCache_25bf48 (*reinterpret_cast<uint32_t*>(navigationState_25bf48 + 0))
#define sourceCache_25bf94 (*reinterpret_cast<uint32_t*>(navigationState_25bf94 + 0))
#define sourceCache_25bf9c (*reinterpret_cast<uint32_t*>(navigationState_25bf9c + 0))
#define sourceCache_25bfec (*reinterpret_cast<uint32_t*>(navigationState_25bfec + 0))
#define sourceCache_25bff0 (*reinterpret_cast<uint32_t*>(navigationState_25bff0 + 0))
#define sourceCache_25bff4 (*reinterpret_cast<uint32_t*>(navigationState_25bff4 + 0))
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int
dependency_Can_GetNaviInfo(void*) __asm__("_Z15Can_GetNaviInfoR12Can_NaviInfo");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
// 0x120128 CCanToyota::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanToyota_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    double v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25ba1c + 2000 <= v2) {
        sourceCache_25ba1c = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(&v4, 0, 0x1a);
        v7 = 1;
        v4 = '\x06';
        v5 = (int8_t)((unsigned int*)self)[0x233];
        senderTransmit(self, 0xa0, (void*)(&v4), 3);
        std::memset(&v4, 0, 0x1a);
        v4 = '\x06';
        v7 = 3;
        senderFormat(&v5, "%d", ((unsigned int*)self)[0x232]);
        v2 = std::strlen(&v4);
        senderTransmit(self, 0xa0, (void*)(&v4), v2);
        std::memset(&v4, 0, 0x1a);
        v4 = '\x06';
        v7 = 7;
        if (0x3e9 <= ((int32_t*)self)[0x231]) {
            v6 = (double)(int64_t)((int32_t*)self)[0x231] / 1000.0;
            senderFormat(&v5, "%.1f", senderSub<4>(v6, 0), (int32_t)(senderDoubleBits(v6) >> 0x20));
        } else {
            senderFormat(&v5, "%d", ((int32_t*)self)[0x231]);
        }
        v2 = std::strlen(&v4);
        senderTransmit(self, 0xa0, (void*)(&v4), v2);
        std::memset(&v4, 0, 0x1a);
        v4 = '\x06';
        v7 = 8;
        v3 = (0x3e9 <= ((int32_t*)self)[0x231]) ? senderMutableText("Km") : senderMutableText("M");
        ;
        std::strcpy(&v5, v3);
        v2 = std::strlen(&v4);
        senderTransmit(self, 0xa0, (void*)(&v4), v2);
        std::memset(&v4, 0, 0x1a);
        v4 = '\t';
        v5 = (int8_t)((unsigned int*)self)[0x200];
        v7 = (int8_t)((uint32_t)((unsigned int*)self)[0x200] >> 8);
        v9 = (int8_t)((unsigned int*)self)[0x234];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x234] >> 8);
        senderTransmit(self, 0xa0, (void*)(&v4), 5);
        std::memset(&v4, 0, 0x1a);
        v4 = '\x06';
        v7 = 10;
        v5 = (((int32_t*)self)[0x1fd]) ? '\a' : '\b';
        ;
        v2 = senderTransmit(self, 0xa0, (void*)(&v4), 3);
    } else {
        v2 = 0;
    }
    if (v10 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x120310 CCanToyota::SendNaviNameInfo
extern "C" unsigned int
navigation_senders_CCanToyota_SendNaviNameInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] void* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[70]>(stackStorage + 6);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 76);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25ba20 + 800 <= v2) {
        v3 = &((char*)self)[0x881];
        sourceCache_25ba20 = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(&v4, 0, 0x46);
        if (std::memcmp((void*)((uintptr_t)self + 0x14e0), v3, 0x32)) {
            std::memcpy((void*)((uintptr_t)self + 0x14e0), v3, 0x32);
            v6 = 6;
        } else {
            v3 = &((char*)self)[0x8d4];
            std::memset(&v4, 0, 0x46);
            v2 = 0;
            if (!std::memcmp((void*)((uintptr_t)self + 0x1520), v3, 0x32))
                goto label_1203c4;
            std::memcpy((void*)((uintptr_t)self + 0x1520), v3, 0x32);
            v6 = 5;
        }
        v4 = 6;
        std::memcpy(v5, v3, 0x32);
        senderTransmit(self, 0xa0, (void*)(&v4), 0x34);
        v2 = 1;
    } else {
        v2 = 0;
    }
label_1203c4:
    if (v7 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x136aa8 CCanChrOthRZ::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanChrOthRZ_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[72]{};
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint32_t*>(stackStorage + 28);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 40);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint32_t*>(stackStorage + 28);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 40);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[7]>(stackStorage + 0);
    double v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bbe8 + 2000 <= v2) {
        sourceCache_25bbe8 = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(v4, 0, 0x1a);
        v4[5] = 1;
        v4[4] = 6;
        v4[6] = (int8_t)((unsigned int*)self)[0x233];
        v4[0] = '\a';
        v4[1] = 0x47;
        v3 = &v4[6];
        v6 = 6;
        v4[2] = 0x50;
        v4[3] = 0x53;
        senderTransmit(self, 0x90, (void*)(v4), 7);
        std::memset(v4, 0, 0x1a);
        v4[4] = v6;
        v90001 = (uint8_t)v90000;
        v4[5] = 3;
        std::memcpy(v4, "\aGPS", 4);
        v6 = v4[4];
        senderFormat(v3, "%d", ((unsigned int*)self)[0x232]);
        v2 = std::strlen(v4);
        senderTransmit(self, 0x90, (void*)(v4), v2);
        std::memset(v4, 0, 0x1a);
        v4[4] = v6;
        std::memcpy(v4, "\aGPS", 4);
        v90003 = (uint8_t)v90002;
        v4[5] = 7;
        if (0x3e9 <= ((int32_t*)self)[0x231]) {
            v5 = (double)(int64_t)((int32_t*)self)[0x231] / 1000.0;
            senderFormat(v3, "%.1f", senderSub<4>(v5, 0), (int32_t)(senderDoubleBits(v5) >> 0x20));
        } else {
            senderFormat(v3, "%d", ((int32_t*)self)[0x231]);
        }
        v2 = std::strlen(v4);
        senderTransmit(self, 0x90, (void*)(v4), v2);
        std::memset(v4, 0, 0x1a);
        std::memcpy(v4, "\aGPS\x06\b", 6);
        v3 = (0x3e9 <= ((int32_t*)self)[0x231]) ? senderMutableText("Km") : senderMutableText("M");
        ;
        std::strcpy(&v4[6], v3);
        v2 = std::strlen(v4);
        senderTransmit(self, 0x90, (void*)(v4), v2);
        std::memset(v4, 0, 0x1a);
        v4[1] = 0x47;
        v4[6] = (int8_t)((unsigned int*)self)[0x200];
        v4[5] = (int8_t)((uint32_t)((unsigned int*)self)[0x200] >> 8);
        v4[4] = 9;
        v8 = (int8_t)((unsigned int*)self)[0x234];
        v7 = (int8_t)((uint32_t)((unsigned int*)self)[0x234] >> 8);
        v4[0] = '\a';
        v4[2] = 0x50;
        v4[3] = 0x53;
        senderTransmit(self, 0x90, (void*)(v4), 9);
        std::memset(v4, 0, 0x1a);
        v4[4] = 6;
        v4[5] = 10;
        v4[1] = 0x47;
        v4[6] = (((int32_t*)self)[0x1fd]) ? 7 : 8;
        ;
        v4[0] = '\a';
        v4[2] = 0x50;
        v4[3] = 0x53;
        v2 = senderTransmit(self, 0x90, (void*)(v4), 7);
    } else {
        v2 = 0;
    }
    if (v9 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x136d18 CCanChrOthRZ::SendNaviNameInfo
extern "C" unsigned int
navigation_senders_CCanChrOthRZ_SendNaviNameInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 76);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] void* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[66]>(stackStorage + 10);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bbec + 800 <= v2) {
        v3 = &((char*)self)[0x881];
        sourceCache_25bbec = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(&v4, 0, 0x46);
        if (std::memcmp((void*)((uintptr_t)self + 0x151cc), v3, 0x32)) {
            std::memcpy((void*)((uintptr_t)self + 0x151cc), v3, 0x32);
            v10 = 6;
        } else {
            v3 = &((char*)self)[0x8d4];
            std::memset(&v4, 0, 0x46);
            v2 = 0;
            if (!std::memcmp((void*)((uintptr_t)self + 0x1520c), v3, 0x32))
                goto label_136e02;
            std::memcpy((void*)((uintptr_t)self + 0x1520c), v3, 0x32);
            v10 = 5;
        }
        v9 = 6;
        v8 = 0x53;
        v7 = 0x50;
        v6 = 0x47;
        v4 = 7;
        std::memcpy(v5, v3, 0x32);
        senderTransmit(self, 0x90, (void*)(&v4), 0x33);
        v2 = 1;
    } else {
        v2 = 0;
    }
label_136e02:
    if (v11 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x148f00 CCanGeelyEC7::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanGeelyEC7_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] int16_t v2;
    unsigned short v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] unsigned int v6;
    [[maybe_unused]] char v7;
    [[maybe_unused]] unsigned int v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 0);

    v1 = (&__stack_chk_guard);
    v19 = *(&__stack_chk_guard);
    v4 = dependency_Z12GetTickCountv();
    if (v4 < sourceCache_25bc7c + 1000) {
        v4 = 0;
        goto label_14906c;
    }
    sourceCache_25bc7c = v4;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v9, 0, 0x1a);
    if (((int32_t*)self)[0x1fd])
        v9 = 0x80;
    v5 = ((int32_t*)self)[0x231];
    if (1000 <= v5) {
        v9 |= 0x40;
        v2 = __aeabi_idiv(v5, 100);
    } else {
        v2 = (int16_t)v5 * 10;
    }
    v10 = (int8_t)v2;
    v11 = (int8_t)((uint16_t)v2 >> 8);
    v5 = ((int32_t*)self)[0x232];
    if (1000 <= v5) {
        v2 = __aeabi_idiv(v5, 100);
        v9 |= 0x20;
    } else {
        v2 = (int16_t)v5 * 10;
    }
    v8 = ((unsigned int*)self)[0x20f];
    v12 = (int8_t)v2;
    v13 = (int8_t)((uint16_t)v2 >> 8);
    v3 = __aeabi_idiv(v8, 0xe10);
    v14 = (int8_t)v3;
    v15 = (int8_t)((uint16_t)v3 >> 8);
    v6 = (int32_t)(v8) % (int32_t)(0xe10);
    v16 = __aeabi_idiv(v6, 0x3c);
    v5 = ((int32_t*)self)[0x233];
    if (v5 != 0x14 && v5 != 9) {
        v7 = 1;
        if (((v5 != 5) && (v7 = 2, v5 != 3)) && (v7 = 3, v5 != 7)) {
            if (v5 != 0x13 && v5 != 8) {
                v7 = 5;
                if ((v5 != 6) && (v7 = 6, v5 != 2)) {
                    if (v5 != 4)
                        goto label_149026;
                    v7 = 7;
                }
            } else {
                v7 = 4;
            }
        }
        v17 = v7;
    }
label_149026:
    if ((2 <= (uint32_t)(v5 - 0xbU) && v5 != 0x11) && (v5 != 0x12)) {
        if (v5 != 0xf) {
            if (v5 == 1)
                v18 = 0;
        } else {
            v18 = 2;
        }
    } else {
        v18 = 1;
    }
    v4 = senderTransmit(self, 0xb0, (void*)(&v9), 10);
label_14906c:
    if (v19 == *v1)
        return v4;
    __stack_chk_fail();
}
// 0x14aa94 CCanCS75::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanCS75_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    if ((((dependency_CCan_GetCanSubType(self) != 0x10) &&
          (dependency_CCan_GetCanSubType(self) != 0x11)) &&
         (dependency_CCan_GetCanSubType(self) != 0x16)) ||
        (v2 = dependency_Z12GetTickCountv(), v2 < sourceCache_25bc94 + 1000)) {
        v2 = 0;
        goto label_14abc4;
    }
    sourceCache_25bc94 = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v5, 0, 0x1a);
    if ((((int32_t*)self)[0x1fc]) && (((int32_t*)self)[0x1fd])) {
        v3 = ((unsigned int*)self)[0x231];
        v7 = (int8_t)v3;
        v5 = (int8_t)((uint32_t)v3 >> 0x10);
        v4 = ((int32_t*)self)[0x233];
        v6 = (int8_t)((uint32_t)v3 >> 8);
        if (v4 != 0xf) {
            if (v4 != 0xe) {
                if (v4 != 0x10) {
                    if (v4 != 0xd) {
                        if (v4 != 0x14 && v4 != 9) {
                            if (v4 != 5) {
                                if (v4 != 4) {
                                    if (v4 != 2) {
                                        if (v4 != 3) {
                                            if (v4 != 6) {
                                                if (v4 != 7) {
                                                    if (v4 != 8) {
                                                        if (v4 != 0x13) {
                                                            if (v4 != 0xb) {
                                                                if (v4 != 0x11) {
                                                                    if (v4 != 0x12) {
                                                                        if (v4 != 0xc)
                                                                            goto label_14ab96;
                                                                        v8 = 0x3f;
                                                                    } else {
                                                                        v8 = 0x44;
                                                                    }
                                                                } else {
                                                                    v8 = 0x40;
                                                                }
                                                            } else {
                                                                v8 = 0x3c;
                                                            }
                                                        } else {
                                                            v8 = 0x18;
                                                        }
                                                    } else {
                                                        v8 = 0x17;
                                                    }
                                                } else {
                                                    v8 = 0x16;
                                                }
                                            } else {
                                                v8 = 0x15;
                                            }
                                        } else {
                                            v8 = 0x14;
                                        }
                                    } else {
                                        v8 = 0x13;
                                    }
                                } else {
                                    v8 = 0x12;
                                }
                            } else {
                                v8 = 0x11;
                            }
                        } else {
                        label_14ab96:
                            v8 = 0x10;
                        }
                    } else {
                        v8 = 0xf;
                    }
                } else {
                    v8 = 0xd;
                }
            } else {
                v8 = 0xb;
            }
        } else {
            v8 = 3;
        }
    }
    v2 = senderTransmit(self, 0xf2, (void*)(&v5), 0x13);
label_14abc4:
    if (v9 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x165810 CCanToyotaRzc::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanToyotaRzc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 15);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    unsigned short v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 3);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < sourceCache_25bd14 + 1000) {
        v3 = 0;
        goto label_16590a;
    }
    sourceCache_25bd14 = v3;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v6, 0, 0x1a);
    if (((int32_t*)self)[0x1fc])
        v6 = 0x80;
    if (1 <= ((int32_t*)self)[0x1fd]) {
        v4 = (int32_t)(((unsigned int*)self)[0x20f]) % (int32_t)(0xe10);
        v11 = __aeabi_idiv(v4, 0x3c);
        v5 = ((int32_t*)self)[0x233];
        if (v5 != 0x14 && v5 != 9) {
            if (v5 == 4) {
                v5 = 2;
                goto label_1658c4;
            }
            if (v5 == 5) {
                v5 = 3;
                goto label_1658c4;
            }
            if (v5 == 2) {
                v5 = 4;
                goto label_1658c4;
            }
            if (v5 == 3) {
                v5 = 5;
                goto label_1658c4;
            }
            if (((v5 == 6) || (v5 == 7)) || (v5 == 8))
                goto label_1658c4;
            if (v5 == 0x13) {
                v5 = 9;
                v6 = (int8_t)v5;
                ;
            }
        } else {
            v5 = 1;
        label_1658c4:
            v6 = (int8_t)v5;
        }
        v5 = ((int32_t*)self)[0x231];
        v7 = 0;
        if (0x95 < v5) {
            v2 = __aeabi_idiv(v5, 100);
            v8 = (int8_t)((uint16_t)v2 >> 8);
            v9 = (int8_t)v2;
        } else {
            v9 = (int8_t)(v5 * 10);
            v8 = (int8_t)((uint32_t)(v5 * 10) >> 8);
        }
        v10 = 0x95 < v5;
    }
    v3 = senderTransmit(self, 0x9c, (void*)(&v6), 0x16);
label_16590a:
    if (v12 != *v1)
        __stack_chk_fail();
    return v3;
}
// 0x16eaf4 CCanGolfWc::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanGolfWc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<uint8_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v20 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v21 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v22 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v23 = *reinterpret_cast<uint8_t*>(stackStorage + 15);
    [[maybe_unused]] auto& v24 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v25 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 1);

    v1 = (&__stack_chk_guard);
    v25 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bd3c + 1000) {
        v2 = 0;
        goto label_16ecdc;
    }
    sourceCache_25bd3c = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v8, 0, 0x1a);
    if (((int32_t*)self)[0x1fc])
        v8 = 0x80;
    if (((int32_t*)self)[0x1fd])
        v9 = 0x80;
    v3 = ((int32_t*)self)[0x231];
    v6 = v3 * 10;
    v10 = (int8_t)(v6 >> 0x18);
    v11 = (int8_t)(v6 >> 0x10);
    v12 = (int8_t)(v6 >> 8);
    v13 = (int8_t)v6;
    if (v3 <= 299)
        v14 = __aeabi_idiv(v3, 3);
    v3 = ((int32_t*)self)[0x232] * 10;
    v18 = (int8_t)v3;
    v15 = (int8_t)((uint32_t)v3 >> 0x18);
    v16 = (int8_t)((uint32_t)v3 >> 0x10);
    v2 = ((uint32_t*)self)[0x200];
    v17 = (int8_t)((uint32_t)v3 >> 8);
    if (0x10 <= v2) {
        if (0x3c <= v2 - 0x10) {
            if (0x1e <= v2 - 0x4c) {
                if (0x3c <= v2 - 0x6a) {
                    if (0x1e <= v2 - 0xa6) {
                        if (0x3c <= v2 - 0xc4) {
                            if (0x1e <= v2 - 0x100) {
                                if (0x3b < v2 - 0x11e)
                                    goto label_16ebee;
                                v19 = 6;
                            } else {
                                v19 = 5;
                            }
                        } else {
                            v19 = 4;
                        }
                    } else {
                        v19 = 3;
                    }
                } else {
                    v19 = 2;
                }
            } else {
                v19 = 1;
            }
        } else {
            v19 = 8;
        }
    } else {
    label_16ebee:
        v19 = 7;
    }
    v7 = ((unsigned int*)self)[0x20e];
    v20 = __aeabi_idiv(v7, 0xe10);
    v4 = (int32_t)(v7) % (int32_t)(0xe10);
    v21 = __aeabi_idiv(v4, 0x3c);
    v7 = ((unsigned int*)self)[0x20f];
    v22 = __aeabi_idiv(v7, 0xe10);
    v5 = (int32_t)(v7) % (int32_t)(0xe10);
    v23 = __aeabi_idiv(v5, 0x3c);
    v3 = ((int32_t*)self)[0x233];
    if (v3) {
        if (v3 != 0x14 && v3 != 9) {
            if (v3 != 5) {
                if (v3 != 3) {
                    if (v3 != 7) {
                        if (v3 != 0x13 && v3 != 8) {
                            if (v3 != 6) {
                                if (v3 != 2) {
                                    if (v3 != 4) {
                                        if (v3 != 0xb) {
                                            if (v3 != 0x11) {
                                                if (v3 != 0xc) {
                                                    if (v3 != 0x12) {
                                                        v3 = (v3 != 0xf) ? 9 : 0xe;
                                                        ;
                                                    } else {
                                                        v3 = 0xd;
                                                    }
                                                }
                                            } else {
                                                v3 = 0xb;
                                            }
                                        } else {
                                            v3 = 10;
                                        }
                                    } else {
                                        v3 = 8;
                                    }
                                } else {
                                    v3 = 7;
                                }
                            }
                        } else {
                            v3 = 5;
                        }
                    } else {
                        v3 = 4;
                    }
                }
            } else {
                v3 = 2;
            }
        } else {
            v3 = 1;
        }
    }
    v24 = (int8_t)v3;
    v2 = senderTransmit(self, 0xe4, (void*)(&v8), 0x13);
label_16ecdc:
    if (v25 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x16ecf4 CCanGolfWc::SendNaviNameInfo
extern "C" unsigned int
navigation_senders_CCanGolfWc_SendNaviNameInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[72]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] void* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[39]>(stackStorage + 5);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 44);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bd40 + 800 <= v2) {
        v3 = &((char*)self)[0x840];
        sourceCache_25bd40 = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(&v4, 0, 0x28);
        v2 = 0;
        if (std::memcmp((void*)((uintptr_t)self + 0x1648), v3, 0x1e)) {
            std::memcpy((void*)((uintptr_t)self + 0x1648), v3, 0x1e);
            std::memcpy(v5, v3, 0x1e);
            senderTransmit(self, 0xe5, (void*)(&v4), 0x1f);
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1778f8 CCanNissanWc::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanNissanWc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 5);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    if ((dependency_CCan_GetCanSubType(self) != 6) ||
        (v2 = dependency_Z12GetTickCountv(), v2 < sourceCache_25bd74 + 1000)) {
        v2 = 0;
        goto label_177a82;
    }
    sourceCache_25bd74 = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v4, 0, 0x1a);
    if (((int32_t*)self)[0x1fc])
        v4 = 0x80;
    if (((int32_t*)self)[0x1fd])
        v5 = 0x80;
    v3 = ((int32_t*)self)[0x231];
    if (1000 <= v3) {
        v12 = 0x10;
        v3 = __aeabi_idiv(v3, 100);
    } else {
        v3 *= 10;
    }
    v6 = (int8_t)((uint32_t)v3 >> 0x18);
    v7 = (int8_t)((uint32_t)v3 >> 0x10);
    v8 = (int8_t)((uint32_t)v3 >> 8);
    v2 = ((uint32_t*)self)[0x200];
    v9 = (int8_t)v3;
    if (0x10 <= v2) {
        if (0x3c <= v2 - 0x10) {
            if (0x1e <= v2 - 0x4c) {
                if (0x3c <= v2 - 0x6a) {
                    if (0x1e <= v2 - 0xa6) {
                        if (0x3c <= v2 - 0xc4) {
                            if (0x1e <= v2 - 0x100) {
                                if (0x3b < v2 - 0x11e)
                                    goto label_1779e0;
                                v10 = 6;
                            } else {
                                v10 = 5;
                            }
                        } else {
                            v10 = 4;
                        }
                    } else {
                        v10 = 3;
                    }
                } else {
                    v10 = 2;
                }
            } else {
                v10 = 1;
            }
        } else {
            v10 = 8;
        }
    } else {
    label_1779e0:
        v10 = 7;
    }
    v3 = ((int32_t*)self)[0x233];
    if (v3) {
        if (v3 != 0x14 && v3 != 9) {
            if (v3 != 5) {
                if (v3 != 3) {
                    if (v3 != 7) {
                        if (v3 != 0x13 && v3 != 8) {
                            if (v3 != 6) {
                                if (v3 != 2) {
                                    if (v3 != 4) {
                                        if (v3 != 0xb) {
                                            if (v3 != 0x11) {
                                                if (v3 != 0xc) {
                                                    if (v3 != 0x12) {
                                                        v3 = (v3 != 0xf) ? 9 : 0xe;
                                                        ;
                                                    } else {
                                                        v3 = 0xd;
                                                    }
                                                }
                                            } else {
                                                v3 = 0xb;
                                            }
                                        } else {
                                            v3 = 10;
                                        }
                                    } else {
                                        v3 = 8;
                                    }
                                } else {
                                    v3 = 7;
                                }
                            }
                        } else {
                            v3 = 5;
                        }
                    } else {
                        v3 = 4;
                    }
                }
            } else {
                v3 = 2;
            }
        } else {
            v3 = 1;
        }
    }
    v11 = (int8_t)v3;
    v2 = senderTransmit(self, 0xe4, (void*)(&v4), 0x13);
label_177a82:
    if (v13 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x177a9c CCanNissanWc::SendNaviNameInfo
extern "C" unsigned int
navigation_senders_CCanNissanWc_SendNaviNameInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] void* v2;

    if (dependency_CCan_GetCanSubType(self) != 6)
        return 0;
    v1 = dependency_Z12GetTickCountv();
    if (sourceCache_25bd78 + 800 <= v1) {
        v2 = &((char*)self)[0x840];
        sourceCache_25bd78 = v1;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        if (!std::memcmp((void*)((uintptr_t)self + 0x117d), v2, 0x1e))
            return 0;
        std::memcpy((void*)((uintptr_t)self + 0x117d), v2, 0x1e);
        senderTransmit(self, 0xe6, (void*)(v2), 0x1f);
        return 1;
    }
    return 0;
}
// 0x177b04 CCanNissanWc::SendNaviNextNameInfo
extern "C" unsigned int
navigation_senders_CCanNissanWc_SendNaviNextNameInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] void* v2;

    if (dependency_CCan_GetCanSubType(self) != 6)
        return 0;
    v1 = dependency_Z12GetTickCountv();
    if (sourceCache_25bd7c + 800 <= v1) {
        v2 = &((char*)self)[0x881];
        sourceCache_25bd7c = v1;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        if (!std::memcmp((void*)((uintptr_t)self + 0x11a5), v2, 0x1e))
            return 0;
        std::memcpy((void*)((uintptr_t)self + 0x11a5), v2, 0x1e);
        senderTransmit(self, 0xe5, (void*)(v2), 0x1f);
        return 1;
    }
    return 0;
}
// 0x17af8c CCanHyundaiWc::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanHyundaiWc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<uint8_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v20 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v21 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v22 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v23 = *reinterpret_cast<uint8_t*>(stackStorage + 15);
    [[maybe_unused]] auto& v24 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v25 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v26 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] int32_t v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 1);

    v1 = (&__stack_chk_guard);
    v26 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bd98 + 1000) {
        v2 = 0;
        goto label_17b1a4;
    }
    sourceCache_25bd98 = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v8, 0, 0x1a);
    if (((int32_t*)self)[0x1fc])
        v8 = 0x80;
    if (((int32_t*)self)[0x1fd])
        v9 = 0x80;
    v6 = ((int32_t*)self)[0x231];
    v3 = v6 * 10;
    if (1000 <= v6) {
        v3 = __aeabi_idiv(v3, 1000);
        v25 = 0x10;
    }
    v10 = (int8_t)(v3 >> 0x18);
    v11 = (int8_t)(v3 >> 0x10);
    v12 = (int8_t)(v3 >> 8);
    v13 = (int8_t)v3;
    if (v6 <= 299)
        v14 = __aeabi_idiv(v6, 3);
    v3 = ((int32_t*)self)[0x232] * 10;
    if (1000 <= ((int32_t*)self)[0x232]) {
        v3 = __aeabi_idiv(v3, 1000);
        v25 |= 1;
    }
    v15 = (int8_t)(v3 >> 0x18);
    v16 = (int8_t)(v3 >> 0x10);
    v17 = (int8_t)(v3 >> 8);
    v2 = ((uint32_t*)self)[0x200];
    v18 = (int8_t)v3;
    if (0x10 <= v2) {
        if (0x3c <= v2 - 0x10) {
            if (0x1e <= v2 - 0x4c) {
                if (0x3c <= v2 - 0x6a) {
                    if (0x1e <= v2 - 0xa6) {
                        if (0x3c <= v2 - 0xc4) {
                            if (0x1e <= v2 - 0x100) {
                                if (0x3b < v2 - 0x11e)
                                    goto label_17b0b6;
                                v19 = 6;
                            } else {
                                v19 = 5;
                            }
                        } else {
                            v19 = 4;
                        }
                    } else {
                        v19 = 3;
                    }
                } else {
                    v19 = 2;
                }
            } else {
                v19 = 1;
            }
        } else {
            v19 = 8;
        }
    } else {
    label_17b0b6:
        v19 = 7;
    }
    v7 = ((unsigned int*)self)[0x20e];
    v20 = __aeabi_idiv(v7, 0xe10);
    v4 = (int32_t)(v7) % (int32_t)(0xe10);
    v21 = __aeabi_idiv(v4, 0x3c);
    v7 = ((unsigned int*)self)[0x20f];
    v22 = __aeabi_idiv(v7, 0xe10);
    v5 = (int32_t)(v7) % (int32_t)(0xe10);
    v23 = __aeabi_idiv(v5, 0x3c);
    v3 = ((int32_t*)self)[0x233];
    if (v3) {
        if (v3 != 0x14 && v3 != 9) {
            if (v3 != 5) {
                if (v3 != 3) {
                    if (v3 != 7) {
                        if (v3 != 0x13 && v3 != 8) {
                            if (v3 != 6) {
                                if (v3 != 2) {
                                    if (v3 != 4) {
                                        if (v3 != 0xb) {
                                            if (v3 != 0x11) {
                                                if (v3 != 0xc) {
                                                    if (v3 != 0x12) {
                                                        v3 = (v3 != 0xf) ? 9 : 0xe;
                                                        ;
                                                    } else {
                                                        v3 = 0xd;
                                                    }
                                                }
                                            } else {
                                                v3 = 0xb;
                                            }
                                        } else {
                                            v3 = 10;
                                        }
                                    } else {
                                        v3 = 8;
                                    }
                                } else {
                                    v3 = 7;
                                }
                            }
                        } else {
                            v3 = 5;
                        }
                    } else {
                        v3 = 4;
                    }
                }
            } else {
                v3 = 2;
            }
        } else {
            v3 = 1;
        }
    }
    v24 = (int8_t)v3;
    v2 = senderTransmit(self, 0xe4, (void*)(&v8), 0x13);
label_17b1a4:
    if (v26 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x17ed0c CCanFordWc::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanFordWc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<uint8_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v20 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v21 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v22 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v23 = *reinterpret_cast<uint8_t*>(stackStorage + 15);
    [[maybe_unused]] auto& v24 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v25 = *reinterpret_cast<char*>(stackStorage + 17);
    [[maybe_unused]] auto& v26 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v27 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] unsigned int v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 1);

    v1 = (&__stack_chk_guard);
    v27 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < sourceCache_25bdb0 + 1000) {
        v3 = 0;
        goto label_17ef2c;
    }
    sourceCache_25bdb0 = v3;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v8, 0, 0x1a);
    if (((int32_t*)self)[0x1fc])
        v8 = 0x80;
    if (((int32_t*)self)[0x1fd])
        v9 = 0x80;
    v7 = ((int32_t*)self)[0x231];
    if ((999 < v7) || (1000 <= ((int32_t*)self)[0x232]))
        v25 = '\x01';
    v2 = v25;
    v4 = 5;
    if (v25 == '\x01')
        v4 = 1000;
    v4 = __aeabi_idiv(v7, v4);
    v10 = (int8_t)((uint32_t)v4 >> 0x18);
    v11 = (int8_t)((uint32_t)v4 >> 0x10);
    v12 = (int8_t)((uint32_t)v4 >> 8);
    v13 = (int8_t)v4;
    if (v7 <= 299)
        v14 = __aeabi_idiv(v7, 3);
    v4 = 5;
    if (v2 == '\x01')
        v4 = 1000;
    v4 = __aeabi_idiv(((unsigned int*)self)[0x232], v4);
    v15 = (int8_t)((uint32_t)v4 >> 0x18);
    v16 = (int8_t)((uint32_t)v4 >> 0x10);
    v17 = (int8_t)((uint32_t)v4 >> 8);
    v3 = ((uint32_t*)self)[0x200];
    v18 = (int8_t)v4;
    if (0x10 <= v3) {
        if (0x3c <= v3 - 0x10) {
            if (0x1e <= v3 - 0x4c) {
                if (0x3c <= v3 - 0x6a) {
                    if (0x1e <= v3 - 0xa6) {
                        if (0x3c <= v3 - 0xc4) {
                            if (0x1e <= v3 - 0x100) {
                                if (0x3b < v3 - 0x11e)
                                    goto label_17ee38;
                                v19 = 6;
                            } else {
                                v19 = 5;
                            }
                        } else {
                            v19 = 4;
                        }
                    } else {
                        v19 = 3;
                    }
                } else {
                    v19 = 2;
                }
            } else {
                v19 = 1;
            }
        } else {
            v19 = 8;
        }
    } else {
    label_17ee38:
        v19 = 7;
    }
    v4 = ((unsigned int*)self)[0x20e];
    v20 = __aeabi_idiv(v4, 0xe10);
    v5 = (int32_t)(v4) % (int32_t)(0xe10);
    v21 = __aeabi_idiv(v5, 0x3c);
    v4 = ((unsigned int*)self)[0x20f];
    v22 = __aeabi_idiv(v4, 0xe10);
    v6 = (int32_t)(v4) % (int32_t)(0xe10);
    v23 = __aeabi_idiv(v6, 0x3c);
    v7 = ((int32_t*)self)[0x233];
    if (v7) {
        if (v7 != 0x14 && v7 != 9) {
            if (v7 != 5) {
                if (v7 != 3) {
                    if (v7 != 7) {
                        if (v7 != 0x13 && v7 != 8) {
                            if (v7 != 6) {
                                if (v7 != 2) {
                                    if (v7 != 4) {
                                        if (v7 != 0xb) {
                                            if (v7 != 0x11) {
                                                if (v7 != 0xc) {
                                                    if (v7 != 0x12) {
                                                        v7 = (v7 != 0xf) ? 9 : 0xe;
                                                        ;
                                                    } else {
                                                        v7 = 0xd;
                                                    }
                                                }
                                            } else {
                                                v7 = 0xb;
                                            }
                                        } else {
                                            v7 = 10;
                                        }
                                    } else {
                                        v7 = 8;
                                    }
                                } else {
                                    v7 = 7;
                                }
                            }
                        } else {
                            v7 = 5;
                        }
                    } else {
                        v7 = 4;
                    }
                }
            } else {
                v7 = 2;
            }
        } else {
            v7 = 1;
        }
    }
    v24 = (int8_t)v7;
    v26 = 0xff;
    v3 = senderTransmit(self, 0xe4, (void*)(&v8), 0x13);
label_17ef2c:
    if (v27 != *v1)
        __stack_chk_fail();
    return v3;
}
// 0x1880a0 CCanCcH6Wc::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanCcH6Wc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<uint8_t*>(stackStorage + 7);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<uint8_t*>(stackStorage + 9);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<uint8_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<uint8_t*>(stackStorage + 11);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v20 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v21 = *reinterpret_cast<uint8_t*>(stackStorage + 13);
    [[maybe_unused]] auto& v22 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v23 = *reinterpret_cast<uint8_t*>(stackStorage + 15);
    [[maybe_unused]] auto& v24 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v25 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 1);

    v1 = (&__stack_chk_guard);
    v25 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25be20 + 1000) {
        v2 = 0;
        goto label_188288;
    }
    sourceCache_25be20 = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v8, 0, 0x1a);
    if (((int32_t*)self)[0x1fc])
        v8 = 0x80;
    if (((int32_t*)self)[0x1fd])
        v9 = 0x80;
    v3 = ((int32_t*)self)[0x231];
    v6 = v3 * 10;
    v10 = (int8_t)(v6 >> 0x18);
    v11 = (int8_t)(v6 >> 0x10);
    v12 = (int8_t)(v6 >> 8);
    v13 = (int8_t)v6;
    if (v3 <= 299)
        v14 = __aeabi_idiv(v3, 3);
    v3 = ((int32_t*)self)[0x232] * 10;
    v18 = (int8_t)v3;
    v15 = (int8_t)((uint32_t)v3 >> 0x18);
    v16 = (int8_t)((uint32_t)v3 >> 0x10);
    v2 = ((uint32_t*)self)[0x200];
    v17 = (int8_t)((uint32_t)v3 >> 8);
    if (0x10 <= v2) {
        if (0x3c <= v2 - 0x10) {
            if (0x1e <= v2 - 0x4c) {
                if (0x3c <= v2 - 0x6a) {
                    if (0x1e <= v2 - 0xa6) {
                        if (0x3c <= v2 - 0xc4) {
                            if (0x1e <= v2 - 0x100) {
                                if (0x3b < v2 - 0x11e)
                                    goto label_18819a;
                                v19 = 6;
                            } else {
                                v19 = 5;
                            }
                        } else {
                            v19 = 4;
                        }
                    } else {
                        v19 = 3;
                    }
                } else {
                    v19 = 2;
                }
            } else {
                v19 = 1;
            }
        } else {
            v19 = 8;
        }
    } else {
    label_18819a:
        v19 = 7;
    }
    v7 = ((unsigned int*)self)[0x20e];
    v20 = __aeabi_idiv(v7, 0xe10);
    v4 = (int32_t)(v7) % (int32_t)(0xe10);
    v21 = __aeabi_idiv(v4, 0x3c);
    v7 = ((unsigned int*)self)[0x20f];
    v22 = __aeabi_idiv(v7, 0xe10);
    v5 = (int32_t)(v7) % (int32_t)(0xe10);
    v23 = __aeabi_idiv(v5, 0x3c);
    v3 = ((int32_t*)self)[0x233];
    if (v3) {
        if (v3 != 0x14 && v3 != 9) {
            if (v3 != 5) {
                if (v3 != 3) {
                    if (v3 != 7) {
                        if (v3 != 0x13 && v3 != 8) {
                            if (v3 != 6) {
                                if (v3 != 2) {
                                    if (v3 != 4) {
                                        if (v3 != 0xb) {
                                            if (v3 != 0x11) {
                                                if (v3 != 0xc) {
                                                    if (v3 != 0x12) {
                                                        v3 = (v3 != 0xf) ? 9 : 0xe;
                                                        ;
                                                    } else {
                                                        v3 = 0xd;
                                                    }
                                                }
                                            } else {
                                                v3 = 0xb;
                                            }
                                        } else {
                                            v3 = 10;
                                        }
                                    } else {
                                        v3 = 8;
                                    }
                                } else {
                                    v3 = 7;
                                }
                            }
                        } else {
                            v3 = 5;
                        }
                    } else {
                        v3 = 4;
                    }
                }
            } else {
                v3 = 2;
            }
        } else {
            v3 = 1;
        }
    }
    v24 = (int8_t)v3;
    v2 = senderTransmit(self, 0xe4, (void*)(&v8), 0x13);
label_188288:
    if (v25 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1882a0 CCanCcH6Wc::SendNaviNameInfo
extern "C" unsigned int
navigation_senders_CCanCcH6Wc_SendNaviNameInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[72]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] void* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[40]>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 44);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25be24 + 800 <= v2) {
        v3 = &((char*)self)[0x881];
        sourceCache_25be24 = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(v4, 0, 0x28);
        v2 = 0;
        if (std::memcmp((void*)((uintptr_t)self + 0x11c8), v3, 0x20)) {
            std::memcpy((void*)((uintptr_t)self + 0x11c8), v3, 0x20);
            std::memcpy(v4, v3, 0x20);
            senderTransmit(self, 0xe5, (void*)(v4), 0x20);
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
    if (v5 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1a423c CCanSeDx7Rzc::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanSeDx7Rzc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bf28 + 1000) {
        v2 = 0;
        goto label_1a430a;
    }
    sourceCache_25bf28 = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v4, 0, 0x1a);
    if (((int32_t*)self)[0x1fd]) {
        v3 = ((int32_t*)self)[0x233];
        if (v3 != 0x14 && v3 != 9) {
            if (v3 == 4) {
                v3 = 2;
                goto label_1a42da;
            }
            if (v3 == 5) {
                v3 = 3;
                goto label_1a42da;
            }
            if (v3 == 2) {
                v3 = 4;
                goto label_1a42da;
            }
            if (v3 == 3) {
                v3 = 5;
                goto label_1a42da;
            }
            if ((v3 == 6) || (v3 == 7))
                goto label_1a42da;
            if (v3 == 0x13 || v3 == 8) {
                v3 = 9;
                v4 = (int8_t)v3;
                ;
            }
        } else {
            v3 = 1;
        label_1a42da:
            v4 = (int8_t)v3;
        }
        if (0x2711 <= ((int32_t*)self)[0x231])
            ((unsigned int*)self)[0x231] = 10000;
        v6 = (int8_t)((unsigned int*)self)[0x231];
        v5 = (int8_t)((uint32_t)((unsigned int*)self)[0x231] >> 8);
    }
    v2 = senderTransmit(self, 0xb1, (void*)(&v4), 3);
label_1a430a:
    if (v7 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1a9b74 CCanChanACos1Wc::SendNaviInfo
extern "C" unsigned int
navigation_senders_CCanChanACos1Wc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bf48 + 1000) {
        v2 = 0;
        goto label_1a9c82;
    }
    sourceCache_25bf48 = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v5, 0, 0x1a);
    v5 = 1;
    if (((int32_t*)self)[0x1fd]) {
        v3 = ((unsigned int*)self)[0x231];
        v8 = (int8_t)v3;
        v6 = (int8_t)((uint32_t)v3 >> 0x10);
        v7 = (int8_t)((uint32_t)v3 >> 8);
    }
    senderTransmit(self, 0x7a, (void*)(&v5), 4);
    dependency_Sleep(10);
    std::memset(&v5, 0, 0x1a);
    v5 = 2;
    if (((int32_t*)self)[0x1fd]) {
        v4 = ((int32_t*)self)[0x233];
        if (v4 != 2) {
            if (v4 != 3) {
                if (v4 != 4) {
                    if (v4 != 5) {
                        if (v4 != 6) {
                            if (v4 != 7) {
                                if (v4 != 8) {
                                    if (v4 != 9) {
                                        if (v4 != 10) {
                                            if (v4 != 0xb) {
                                                if (v4 != 0xc) {
                                                    if (v4 == 0xd)
                                                        goto label_1a9c52;
                                                    if (v4 != 0xe) {
                                                        if (v4 != 0xf) {
                                                            if (v4 != 0x10)
                                                                goto label_1a9c6e;
                                                            v6 = 8;
                                                        } else {
                                                            v6 = 0xd;
                                                        }
                                                    } else {
                                                        v6 = 0x30;
                                                    }
                                                } else {
                                                    v6 = 0x19;
                                                }
                                            } else {
                                                v6 = 0x1c;
                                            }
                                        } else {
                                        label_1a9c52:
                                            v6 = 0x31;
                                        }
                                    } else {
                                    label_1a9c6e:
                                        v6 = 1;
                                    }
                                } else {
                                    v6 = 0x17;
                                }
                            } else {
                                v6 = 0x10;
                            }
                        } else {
                            v6 = 0x12;
                        }
                    } else {
                        v6 = 0xe;
                    }
                } else {
                    v6 = 0x14;
                }
            } else {
                v6 = 0xf;
            }
        } else {
            v6 = 0x13;
        }
    }
    v2 = senderTransmit(self, 0x7a, (void*)(&v5), 4);
label_1a9c82:
    if (v9 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1b754c CCanSwmRzc::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanSwmRzc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bf94 + 1000) {
        v2 = 0;
        goto label_1b7620;
    }
    sourceCache_25bf94 = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(&v5, 0, 0x1a);
    if (((int32_t*)self)[0x1fc]) {
        v3 = ((int32_t*)self)[0x233];
        if (v3 != 0x14 && v3 != 9) {
            if ((v3 == 2) || (v3 == 3))
                goto label_1b75f2;
            if (v3 == 8 || v3 == 4) {
                v3 = 4;
                goto label_1b75f2;
            }
            if (v3 == 5)
                goto label_1b75f2;
            if (((uint32_t)(v3 - 0xbU) <= 1 || v3 == 0x11) || (v3 == 0x12)) {
                v3 = 6;
                goto label_1b75f2;
            }
            if (v3 == 0xe) {
                v3 = 7;
                v5 = (int8_t)v3;
                ;
            }
        } else {
            v3 = 1;
        label_1b75f2:
            v5 = (int8_t)v3;
        }
        v4 = ((unsigned int*)self)[0x231];
        v8 = (int8_t)v4;
        v6 = (int8_t)((uint32_t)v4 >> 0x10);
        v7 = (int8_t)((uint32_t)v4 >> 8);
    }
    v2 = senderTransmit(self, 0x94, (void*)(&v5), 4);
label_1b7620:
    if (v9 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1ba60c CCanHondaDARzc::SendNaviInfo
extern "C" unsigned int
navigation_senders_CCanHondaDARzc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    unsigned short v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    if ((dependency_CCan_GetCanSubType(self) != 6) ||
        (v3 = dependency_Z12GetTickCountv(), v3 < sourceCache_25bf9c + 1000))
        v3 = 0;
    else {
        sourceCache_25bf9c = v3;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(&v5, 0, 0x1a);
        if ((((int32_t*)self)[0x1fc]) && (1 <= ((int32_t*)self)[0x1fd])) {
            v4 = ((int32_t*)self)[0x233];
            if (v4 != 0x14 && v4 != 9) {
                if (v4 != 4) {
                    if (v4 != 2) {
                        if (v4 != 6) {
                            if (v4 != 8) {
                                if (v4 != 7) {
                                    if (v4 != 3) {
                                        if (v4 != 5) {
                                            if (v4 == 0xc)
                                                v5 = 0x21;
                                        } else {
                                            v5 = 8;
                                        }
                                    } else {
                                        v5 = 7;
                                    }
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
            v4 = ((int32_t*)self)[0x231];
            if (300 <= v4) {
                v2 = __aeabi_idiv(v4, 100);
                v7 = (int8_t)((uint16_t)v2 >> 8);
                v8 = (int8_t)v2;
            } else {
                v8 = (int8_t)(v4 * 10);
                v7 = (int8_t)((uint32_t)(v4 * 10) >> 8);
                v6 = __aeabi_idiv(v4, 0xfffffffd) + 'd';
            }
            v9 = 300 <= v4;
        }
        v3 = senderTransmit(self, 0x9c, (void*)(&v5), 8);
    }
    if (v10 == *v1)
        return v3;
    __stack_chk_fail();
}
// 0x1c70e8 CCanSaicAllWc::SendNaviInfo
extern "C" unsigned int navigation_senders_CCanSaicAllWc_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 17);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < sourceCache_25bfec + 1000) {
        v2 = 0;
        goto label_1c71e8;
    }
    sourceCache_25bfec = v2;
    dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
    std::memset(v5, 0, 0x1a);
    if (((int32_t*)self)[0x1fd])
        v5[0] = 0x80;
    v3 = ((int32_t*)self)[0x231];
    if (1000 <= v3) {
        v3 = __aeabi_idiv(v3, 1000);
        v9 = 1;
    }
    v6 = (int8_t)((uint32_t)v3 >> 8);
    v4 = ((int32_t*)self)[0x233];
    v7 = (int8_t)v3;
    if (v4) {
        if (v4 != 0x14 && v4 != 9) {
            if (v4 != 5) {
                if (v4 != 3) {
                    if (v4 != 7) {
                        if (v4 != 0x13 && v4 != 8) {
                            if (v4 != 6) {
                                if (v4 != 2) {
                                    if (v4 != 4) {
                                        if (v4 != 0xb) {
                                            if (v4 != 0x11) {
                                                if (v4 != 0xc) {
                                                    if (v4 != 0x12) {
                                                        if (v4 == 0xf)
                                                            goto label_1c71d0;
                                                        v4 = 9;
                                                    } else {
                                                        v4 = 0xd;
                                                    }
                                                }
                                            } else {
                                                v4 = 0xb;
                                            }
                                        } else {
                                            v4 = 10;
                                        }
                                    } else {
                                        v4 = 8;
                                    }
                                } else {
                                    v4 = 7;
                                }
                            }
                        } else {
                            v4 = 5;
                        }
                    } else {
                        v4 = 4;
                    }
                }
            } else {
                v4 = 2;
            }
        } else {
            v4 = 1;
        }
    } else {
    label_1c71d0:
        v4 = 0xe;
    }
    v8 = (int8_t)v4;
    v2 = senderTransmit(self, 0xe4, (void*)(v5), 0x13);
label_1c71e8:
    if (v10 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1c84f8 CCanChryslerCnbt::SendNaviInfo
extern "C" unsigned int
navigation_senders_CCanChryslerCnbt_SendNaviInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    double v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bff0 + 2000 <= v2) {
        sourceCache_25bff0 = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(&v4, 0, 0x1a);
        v7 = 1;
        v4 = '\x06';
        v5 = (int8_t)((unsigned int*)self)[0x233];
        senderTransmit(self, 0xa0, (void*)(&v4), 3);
        std::memset(&v4, 0, 0x1a);
        v4 = '\x06';
        v7 = 3;
        senderFormat(&v5, "%d", ((unsigned int*)self)[0x232]);
        v2 = std::strlen(&v4);
        senderTransmit(self, 0xa0, (void*)(&v4), v2);
        std::memset(&v4, 0, 0x1a);
        v4 = '\x06';
        v7 = 7;
        if (0x3e9 <= ((int32_t*)self)[0x231]) {
            v6 = (double)(int64_t)((int32_t*)self)[0x231] / 1000.0;
            senderFormat(&v5, "%.1f", senderSub<4>(v6, 0), (int32_t)(senderDoubleBits(v6) >> 0x20));
        } else {
            senderFormat(&v5, "%d", ((int32_t*)self)[0x231]);
        }
        v2 = std::strlen(&v4);
        senderTransmit(self, 0xa0, (void*)(&v4), v2);
        std::memset(&v4, 0, 0x1a);
        v4 = '\x06';
        v7 = 8;
        v3 = (0x3e9 <= ((int32_t*)self)[0x231]) ? senderMutableText("Km") : senderMutableText("M");
        ;
        std::strcpy(&v5, v3);
        v2 = std::strlen(&v4);
        senderTransmit(self, 0xa0, (void*)(&v4), v2);
        std::memset(&v4, 0, 0x1a);
        v4 = '\t';
        v5 = (int8_t)((unsigned int*)self)[0x200];
        v7 = (int8_t)((uint32_t)((unsigned int*)self)[0x200] >> 8);
        v9 = (int8_t)((unsigned int*)self)[0x234];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x234] >> 8);
        senderTransmit(self, 0xa0, (void*)(&v4), 5);
        std::memset(&v4, 0, 0x1a);
        v4 = '\x06';
        v7 = 10;
        v5 = (((int32_t*)self)[0x1fd]) ? '\a' : '\b';
        ;
        v2 = senderTransmit(self, 0xa0, (void*)(&v4), 3);
    } else {
        v2 = 0;
    }
    if (v10 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1c86e0 CCanChryslerCnbt::SendNaviNameInfo
extern "C" unsigned int
navigation_senders_CCanChryslerCnbt_SendNaviNameInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] void* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[70]>(stackStorage + 6);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 76);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bff4 + 800 <= v2) {
        v3 = &((char*)self)[0x881];
        sourceCache_25bff4 = v2;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        std::memset(&v4, 0, 0x46);
        if (std::memcmp((void*)((uintptr_t)self + 0x10b0), v3, 0x32)) {
            std::memcpy((void*)((uintptr_t)self + 0x10b0), v3, 0x32);
            v6 = 6;
        } else {
            v3 = &((char*)self)[0x8d4];
            std::memset(&v4, 0, 0x46);
            v2 = 0;
            if (!std::memcmp((void*)((uintptr_t)self + 0x10f0), v3, 0x32))
                goto label_1c8798;
            std::memcpy((void*)((uintptr_t)self + 0x10f0), v3, 0x32);
            v6 = 5;
        }
        v4 = 6;
        std::memcpy(v5, v3, 0x32);
        senderTransmit(self, 0xa0, (void*)(&v4), 0x33);
        v2 = 1;
    } else {
        v2 = 0;
    }
label_1c8798:
    if (v7 != *v1)
        __stack_chk_fail();
    return v2;
}
