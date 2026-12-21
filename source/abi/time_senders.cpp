// Time/date senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/TimeSenders.hpp"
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
uint32_t sourceCache_25bc6c{};
uint32_t sourceCache_25bf4c{};
uint32_t sourceCache_25bff8{};
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" void dependency_GetLocalTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" unsigned int dependency_GetLgb5() __asm__("_Z7GetLgb5v");
extern "C" unsigned char dependency_GetCans(unsigned char) __asm__("_Z7GetCansh");
extern "C" unsigned int
dependency_Can_GetNaviInfo(void*) __asm__("_Z15Can_GetNaviInfoR12Can_NaviInfo");
extern "C" unsigned int dependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned int dependency_Gan_IsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned int dependency_Can_TimeFormat() __asm__("_Z14Can_TimeFormatv");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" void dependency_CCanB70_14_CarSet(void*, unsigned char,
                                             unsigned char) __asm__("_ZN10CCanB70_146CarSetEhh");
extern "C" void dependency_CCanCcH2_CarSet(void*, unsigned char, unsigned char,
                                           unsigned char) __asm__("_ZN8CCanCcH26CarSetEhhh");
extern "C" void dependency_CCanCcH2_TimeSet(void*, unsigned char,
                                            unsigned char) __asm__("_ZN8CCanCcH27TimeSetEhh");
extern "C" void
dependency_CCanLandWindRzc_CarSet(void*, unsigned char, unsigned char,
                                  unsigned char) __asm__("_ZN15CCanLandWindRzc6CarSetEhhh");
extern "C" unsigned int dependency_CCanFlatRzc_DecToBcd(void*,
                                                        int) __asm__("_ZN11CCanFlatRzc8DecToBcdEi");
// 0x121e8c CCanHondaDA::SendTime
extern "C" void time_sender_CCanHondaDA_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] void* v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 4);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x4ac] + 500U)
        return;
    v2 = &((char*)self)[0x12b4];
    dependency_GetLocalTime(v3);
    v4[0] = 0x50;
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    if (!std::memcmp(v4, v2, 4))
        return;
    std::memcpy(v2, v4, 4);
    senderTransmit(self, 0xc6, (void*)(v2), 4);
    return;
}
// 0x122bb2 CCanNissan::SendTime
extern "C" unsigned int time_sender_CCanNissan_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 3);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 12);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 14);

    if (((dependency_CCan_GetCanSubType(self) != 2) &&
         (dependency_CCan_GetCanSubType(self) != 4)) &&
        (dependency_CCan_GetCanSubType(self) != 6)) {
        v1 = dependency_Z12GetTickCountv();
        if (v1 > ((int32_t*)self)[999] + 800U) {
            ((uint32_t*)self)[999] = v1;
            dependency_GetLocalTime(v2);
            ((char*)self)[0xfa4] = v7;
            ((char*)self)[0xfa5] = v8;
            v3 = 1;
            v1 = dependency_Can_TimeFormat();
            v5 = ((char*)self)[0xfa5];
            v4 = ((uint8_t*)self)[0xfa4];
            if (v1) {
                if (0xc <= v4) {
                    if (v4 != 0xc)
                        v4 -= 0xc;
                    v6 = 0xc0;
                } else {
                    if (!v4)
                        v4 = 0xc;
                    v6 = 0x40;
                }
            } else {
                v6 = 0;
            }
            senderTransmit(self, 0xc6, (void*)(&v3), 4);
            return 1;
        }
        return 0;
    }
    v1 = dependency_Z12GetTickCountv();
    if (v1 > ((int32_t*)self)[999] + 800U) {
        ((uint32_t*)self)[999] = v1;
        dependency_GetLocalTime(v2);
        v5 = 1;
        ((char*)self)[0xfa4] = v7;
        v4 = v7;
        ((char*)self)[0xfa5] = v8;
        v3 = v8;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        senderTransmit(self, 200, (void*)(&v3), 3);
        return 1;
    }
    return 0;
}
// 0x12540e CCanAccord::SendTime
extern "C" void time_sender_CCanAccord_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t*>(stackStorage + 14);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x4ff] + 800U)
        return;
    ((uint32_t*)self)[0x4ff] = v1;
    dependency_GetLocalTime(v2);
    if ((((uint8_t*)self)[0x13f8] == v5) && (v6 == ((uint8_t*)self)[0x13f9]))
        return;
    v3 = (int8_t)v5;
    ((char*)self)[0x13f8] = v3;
    ((char*)self)[0x13f9] = (int8_t)v6;
    v4 = (int8_t)v6;
    v90001 = (uint8_t)v90000;
    senderTransmit(self, 0x89, (void*)(&v3), 2);
    dependency_Sleep(10);
    return;
}
// 0x128910 CCanFord::SendTime
extern "C" void time_sender_CCanFord_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint16_t*>(stackStorage + 14);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x8a7] + 500U)
        return;
    ((uint32_t*)self)[0x8a7] = v1;
    dependency_GetLocalTime(v2);
    if ((((uint8_t*)self)[0x2298] == v6) && (v7 == ((uint8_t*)self)[0x2299]))
        return;
    v3 = (int8_t)v6;
    ((char*)self)[0x2298] = v3;
    ((char*)self)[0x2299] = (int8_t)v7;
    v5 = 0;
    v4 = (int8_t)v7;
    v90001 = (uint8_t)v90000;
    senderTransmit(self, 200, (void*)(&v3), 3);
    return;
}
// 0x12b560 CCanHyundai::SendTime
extern "C" void time_sender_CCanHyundai_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 21);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 22);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 24);
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint16_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 16);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 10);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 12);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v3 = 0;
    v10 = *(&__stack_chk_guard);
    v9 = 0;
    std::memset(&v2, 0, 0x10);
    dependency_GetLocalTime(&v2);
    v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), 1);
    if (0x7d1 <= v2)
        senderStore<0, 2>(v3, senderConcat<1, 1>((int8_t)v2 + '0', 1));
    senderStore<0, 3>(v3, senderConcat<1, 2>(v4, (unsigned short)v3));
    v90001 = (uint8_t)v90000;
    v3 = senderConcat<1, 3>(v5, senderPart<0, 3>(v3));
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    senderStore<0, 2>(v9, senderConcat<1, 1>(v7, v6));
    v90007 = (uint8_t)v90006;
    senderStore<0, 3>(v9, senderConcat<1, 2>(v8, (unsigned short)v9));
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0xc6, (void*)(&v3), 8);
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x12d210 CCanTrumpchi::SendTime
extern "C" void time_sender_CCanTrumpchi_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[20]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 3);

    v1 = ((unsigned int*)self)[0x41c] % 5;
    if (!v1) {
        dependency_GetLocalTime(v2);
        v3[0] = (uint8_t)((uint16_t*)v2)[5];
        v3[1] = (uint8_t)((uint16_t*)v2)[4];
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v4 = 1;
        if (std::memcmp((void*)((uintptr_t)self + 0x1074), v3, 4)) {
            std::memcpy((void*)((uintptr_t)self + 0x1074), v3, 4);
            ((char*)self)[0x1078] = 0;
        }
    }
    if (3 <= ((uint8_t*)self)[0x1078])
        return;
    ((char*)self)[0x1078] = ((uint8_t*)self)[0x1078] + 1;
    senderTransmit(self, 200, (void*)((uintptr_t)self + 0x1074), 4);
    return;
}
// 0x12d678 CCanRoewe::SendTime
extern "C" void time_sender_CCanRoewe_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[5]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[4]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 24);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3cc] + 1000U < v2) {
        dependency_GetLocalTime(v3);
        v4[0] = '\0';
        if (0x7d1 <= v3[0])
            v4[0] = (int8_t)v3[0] + '0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v6 = v5;
        v90007 = (uint8_t)v90006;
        if (std::memcmp((void*)((uintptr_t)self + 0xf3d), v4, 5)) {
            senderTransmit(self, 0xa6, (void*)(v4), 7);
            std::memcpy((void*)((uintptr_t)self + 0xf3d), v4, 5);
        }
    }
    if (v7 == *v1)
        return;
    __stack_chk_fail();
}
// 0x12f40e CCanB70_14::TimeSet
extern "C" void time_sender_CCanB70_14_TimeSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    dependency_CCanB70_14_CarSet(self, 1, param1);
    return;
}
// 0x131b58 CCanJACRefine::SendTime
extern "C" void time_sender_CCanJACRefine_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 24);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 10);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x40b] + 500U < v2) {
        ((uint32_t*)self)[0x40b] = v2;
        v4 = 0;
        v9 = 0;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v90001 = (uint8_t)v90000;
        senderStore<0, 2>(v4, senderConcat<1, 1>(v5 << 4 | senderSub<1>(senderPart<0, 2>(v3), 1),
                                                 senderSub<1>(senderPart<0, 2>(v3), 0)));
        senderStore<0, 3>(v4, senderConcat<1, 2>(v6, (unsigned short)v4));
        v90003 = (uint8_t)v90002;
        v4 = senderConcat<1, 3>(v7, senderPart<0, 3>(v4));
        v90005 = (uint8_t)v90004;
        v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), v8);
        v90007 = (uint8_t)v90006;
        if (std::memcmp((void*)((uintptr_t)self + 0x1021), &v4, 5)) {
            std::memcpy((void*)((uintptr_t)self + 0x1021), &v4, 5);
            senderTransmit(self, 0x82, (void*)(&v4), 6);
        }
    }
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x131f38 CCanChryslerOther::SendTime
extern "C" void time_sender_CCanChryslerOther_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x53b6] + 5000U)
        return;
    ((uint32_t*)self)[0x53b6] = v1;
    dependency_CCan_GetCanSubType(self);
    dependency_GetLocalTime(v3);
    v2[0] = '\x01';
    if (0x7d1 <= v3[0])
        v2[0] = (int8_t)v3[0] + '0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 199, (void*)(v2), 6);
    dependency_Sleep(5);
    return;
}
// 0x137276 CCanChrOthRZ::SendTime
extern "C" void time_sender_CCanChrOthRZ_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 4);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x5409] + 1000U)
        return;
    ((uint32_t*)self)[0x5409] = v1;
    dependency_GetLocalTime(v3);
    v2[0] = 0x50;
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    if (2000 <= v3[0])
        v4 = (int8_t)v3[0] + '0';
    else {
        v4 = '\0';
    }
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0xc6, (void*)(v2), 7);
    return;
}
// 0x1382e6 CCanCayenne::SendTime
extern "C" void time_sender_CCanCayenne_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint16_t*>(stackStorage + 10);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c9] + 500U)
        return;
    ((uint32_t*)self)[0x3c9] = v1;
    dependency_GetLocalTime(v2);
    if ((((uint8_t*)self)[0xf22] == v3) && (v4 == ((uint8_t*)self)[0xf23]))
        return;
    ((char*)self)[0xf22] = (int8_t)v3;
    ((char*)self)[0xf23] = (int8_t)v4;
    senderCommand2(self, 0x83, (uint8_t)v3, (uint8_t)v4);
    return;
}
// 0x1386f2 CCanBMWHc::TimeSet
extern "C" void time_sender_CCanBMWHc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 4);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3d0] + 800U)
        return;
    ((uint32_t*)self)[0x3d0] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v4 = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v4 = '\0';
    senderTransmit(self, 0x83, (void*)(v2), 5);
    return;
}
// 0x13bc48 CCanSenova::TimeSet
extern "C" void time_sender_CCanSenova_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x452] + 800U)
        return;
    ((uint32_t*)self)[0x452] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    if (0x50 <= (uint16_t)(v3[0] - 0x7e4U))
        v2[0] = '\0';
    else {
        v2[0] = (int8_t)v3[0] + '\x1c';
    }
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v1 = dependency_Can_TimeFormat();
    v4 = 1 - (int8_t)v1;
    if (2 <= v1)
        v4 = '\0';
    senderTransmit(self, 0x85, (void*)(v2), 7);
    return;
}
// 0x13e6de CCanCheryTiggo::TimeSet
extern "C" void time_sender_CCanCheryTiggo_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[20]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c9] + 800U)
        return;
    ((uint32_t*)self)[0x3c9] = dependency_Z12GetTickCountv();
    std::memset(v2, 0, 0x10);
    dependency_GetLocalTime(v2);
    v3[0] = 1;
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    senderTransmit(self, 0x85, (void*)(v3), 3);
    return;
}
// 0x14118a CCanCheryAiRuize::TimeSet
extern "C" void time_sender_CCanCheryAiRuize_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[5]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 5);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 6);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < *(uint32_t*)((uintptr_t)self + 0x11a0) + 800)
        return;
    *(uint32_t*)((uintptr_t)self + 0x11a0) = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v4 = 0;
    v5 = 0;
    senderTransmit(self, 0xa6, (void*)(v2), 7);
    return;
}
// 0x141f54 CCanZHV3::SendTime
extern "C" void time_sender_CCanZHV3_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint16_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 10);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 20);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 24);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v3 = 0;
    v8 = 0;
    dependency_GetLocalTime(&v2);
    if (2000 <= v2)
        v3 = (uint8_t)((int8_t)v2 + 0x30);
    senderStore<0, 2>(v3, senderConcat<1, 1>(v4, (int8_t)v3));
    v90001 = (uint8_t)v90000;
    senderStore<0, 3>(v3, senderConcat<1, 2>(v5, (unsigned short)v3));
    v90003 = (uint8_t)v90002;
    v3 = senderConcat<1, 3>(v6, senderPart<0, 3>(v3));
    v90005 = (uint8_t)v90004;
    v8 = senderConcat<3, 1>(senderPart<1, 3>(v8), v7);
    v90007 = (uint8_t)v90006;
    if (std::memcmp((void*)((uintptr_t)self + 0xf69), &v3, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0xf69), &v3, 7);
        senderTransmit(self, 0x85, (void*)(&v3), 7);
    }
    if (v9 != *v1)
        __stack_chk_fail();
    return;
}
// 0x142cbc CCanZtDMx5::TimeSet
extern "C" void time_sender_CCanZtDMx5_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x43a] + 800U)
        return;
    ((uint32_t*)self)[0x43a] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0xa6, (void*)(v2), 6);
    return;
}
// 0x14414a CCanDoblo::SendTime
extern "C" void time_sender_CCanDoblo_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x439] + 1000U)
        return;
    ((uint32_t*)self)[0x439] = v1;
    dependency_GetLocalTime(v3);
    v2[0] = '\x01';
    if (0x7d1 <= v3[0])
        v2[0] = (int8_t)v3[0] + '0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 199, (void*)(v2), 6);
    return;
}
// 0x147184 CCanDffg::SendTime
extern "C" void time_sender_CCanDffg_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 17);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char*>(stackStorage + 18);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 10);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v15 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bc6c + 500 < v2) {
        sourceCache_25bc6c = v2;
        dependency_GetLocalTime(&v3);
        std::memset(&v4, 0, 10);
        v4 = v9 << 2;
        v10 = v8 << 2;
        v11 = v7 << 3;
        v12 = v6 << 3;
        v13 = v5 << 4;
        if ((uint16_t)(v3 - 2000U) <= 99)
            v14 = ((int8_t)v3 + '0') * '\x04';
        senderTransmit(self, 0xb2, (void*)(&v4), 6);
    }
    if (v15 != *v1)
        __stack_chk_fail();
    return;
}
// 0x148028 CCanB50_2016::TimeSet
extern "C" void time_sender_CCanB50_2016_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 11);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 15);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 21);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 9);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[8]>(stackStorage + 1);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c9] + 800U)
        return;
    ((uint32_t*)self)[0x3c9] = dependency_Z12GetTickCountv();
    v2 = (uint8_t)dependency_Can_GetVol();
    if (dependency_Gan_IsVolMute())
        v2 |= 0x80;
    senderTransmit(self, 0xc4, (void*)(&v2), 1);
    dependency_Sleep(0x32);
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v4[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v4[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0xa6, (void*)(v4), 6);
    return;
}
// 0x148d40 CCanGeelyEC7::SendTime
extern "C" void time_sender_CCanGeelyEC7_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[12]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3f9] + 800U < v2) {
        ((uint32_t*)self)[0x3f9] = v2;
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        if ((uint16_t)(v3[0] - 2000U) <= 99)
            v4[0] = (int8_t)v3[0] + '0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0xa6, (void*)(v4), 5);
    }
    if (v5 != *v1)
        __stack_chk_fail();
    return;
}
// 0x14aa3c CCanCS75::TimeSet
extern "C" void time_sender_CCanCS75_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[20]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x4de] + 5000U)
        return;
    ((uint32_t*)self)[0x4de] = dependency_Z12GetTickCountv();
    std::memset(v2, 0, 0x10);
    dependency_GetLocalTime(v2);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v4 = 1;
    senderTransmit(self, 200, (void*)(v3), 3);
    return;
}
// 0x14bc7c CCanBydAs::TimeSet
extern "C" void time_sender_CCanBydAs_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c9] + 800U)
        return;
    ((uint32_t*)self)[0x3c9] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0x85, (void*)(v2), 6);
    return;
}
// 0x14cc36 CCanCcH2::TimeSet
extern "C" void time_sender_CCanCcH2_TimeSet([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    dependency_CCanCcH2_CarSet(self, 3, param1, param2);
    return;
}
// 0x14cca4 CCanCcH2::SendTime
extern "C" unsigned int time_sender_CCanCcH2_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<void*(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint32_t*>(stackStorage + 8);

    v3[0] = self;

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3fe] + 1000U < v1) {
        ((uint32_t*)self)[0x3fe] = v1;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        if (((uint32_t)((uint8_t*)self)[0xff5] != (v4 & 0xffff)) ||
            (senderPart<2, 2>(v4) != ((uint8_t*)self)[0xff6])) {
            ((uint8_t*)self)[0xff5] = (uint8_t)v4;
            ((uint8_t*)self)[0xff6] = senderPart<2, 1>(v4);
            dependency_CCanCcH2_TimeSet(self, (uint8_t)v4, senderPart<2, 1>(v4));
        }
    }
    return (uint32_t)v3[0];
}
// 0x14d946 CCanCC_H6::SendTime
extern "C" void time_sender_CCanCC_H6_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t*>(stackStorage + 14);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3d1] + 800U)
        return;
    ((uint32_t*)self)[0x3d1] = v1;
    dependency_GetLocalTime(v2);
    if ((((uint8_t*)self)[0xf48] == v5) && (v6 == ((uint8_t*)self)[0xf49]))
        return;
    v3 = (int8_t)v5;
    ((char*)self)[0xf48] = v3;
    ((char*)self)[0xf49] = (int8_t)v6;
    v4 = (int8_t)v6;
    v90001 = (uint8_t)v90000;
    senderTransmit(self, 0x8b, (void*)(&v3), 2);
    dependency_Sleep(10);
    return;
}
// 0x14ea78 CCanRwRx5::TimeSet
extern "C" void time_sender_CCanRwRx5_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 24);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char*>(stackStorage + 25);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 23);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3e4] + 800U <= v2) {
        ((uint32_t*)self)[0x3e4] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v6 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v90003 = (uint8_t)v90002;
        v7 = 1;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v12 != *v1)
        __stack_chk_fail();
    return;
}
// 0x152f38 CCanDfJyX5::TimeSet
extern "C" void time_sender_CCanDfJyX5_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[20]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3d3] + 200U)
        return;
    ((uint32_t*)self)[0x3d3] = dependency_Z12GetTickCountv();
    std::memset(v2, 0, 0x10);
    dependency_GetLocalTime(v2);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    senderTransmit(self, 0x76, (void*)(v3), 3);
    return;
}
// 0x1539fc CCanAccordXbs::SendTime
extern "C" void time_sender_CCanAccordXbs_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 21);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 24);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x491] + 1000U < v2) {
        ((uint32_t*)self)[0x491] = v2;
        dependency_GetLocalTime(v3);
        if (2000 <= v3[0])
            v4[0] = (int8_t)v3[0] + '0';
        else {
            v4[0] = '\0';
        }
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v5 = 0;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0x88, (void*)(v4), 6);
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1553ec CCanBaicEC180::TimeSet
extern "C" void time_sender_CCanBaicEC180_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 6);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[999] + 800U)
        return;
    ((uint32_t*)self)[999] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2 = 0;
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v4 = '\0';
    else {
        v4 = (int8_t)v3[0] + '0';
    }
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v1 = dependency_Can_TimeFormat();
    v5 = (int8_t)v1;
    senderTransmit(self, 0x84, (void*)(&v2), 7);
    return;
}
// 0x15598c CCanAccordLowXbs::SendTime
extern "C" void time_sender_CCanAccordLowXbs_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 21);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 24);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x42a] + 1000U < v2) {
        ((uint32_t*)self)[0x42a] = v2;
        dependency_GetLocalTime(v3);
        if (2000 <= v3[0])
            v4[0] = (int8_t)v3[0] + '0';
        else {
            v4[0] = '\0';
        }
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v5 = 0;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0x87, (void*)(v4), 6);
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return;
}
// 0x156d98 CCanKrSeries::SendTime
extern "C" void time_sender_CCanKrSeries_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint16_t*>(stackStorage + 14);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < *(uint32_t*)((uintptr_t)self + 0x1060) + 500)
        return;
    *(uint32_t*)((uintptr_t)self + 0x1060) = v1;
    dependency_GetLocalTime(v2);
    if ((((uint8_t*)self)[0x1068] == v6) && (v7 == ((uint8_t*)self)[0x1069]))
        return;
    v4 = (int8_t)v6;
    ((char*)self)[0x1068] = v4;
    ((char*)self)[0x1069] = (int8_t)v7;
    v5 = 1;
    v3 = (int8_t)v7;
    v90001 = (uint8_t)v90000;
    senderTransmit(self, 6, (void*)(&v3), 3);
    return;
}
// 0x159798 CCanJACRefineWc::TimeSet
extern "C" void time_sender_CCanJACRefineWc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x41d] + 800U <= v2) {
        ((uint32_t*)self)[0x41d] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v6 = 2;
        v7 = 1;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v8 = '\0';
        else {
            v8 = (int8_t)v3[0] + '0';
        }
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v9 = 0;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x15b1e4 CCanChrOthXbs::SendTime
extern "C" void time_sender_CCanChrOthXbs_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x53b6] + 1000U)
        return;
    ((uint32_t*)self)[0x53b6] = v1;
    dependency_CCan_GetCanSubType(self);
    dependency_GetLocalTime(v3);
    v2[0] = '\x01';
    if (0x7d1 <= v3[0])
        v2[0] = (int8_t)v3[0] + '0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v4 = 1;
    senderTransmit(self, 0x87, (void*)(v2), 7);
    dependency_Sleep(5);
    return;
}
// 0x162334 CCanSailDtT60Rzc::TimeSet
extern "C" void time_sender_CCanSailDtT60Rzc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 21);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[12]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3cd] + 800U <= v2) {
        ((uint32_t*)self)[0x3cd] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = (int8_t)v3[0] + '0';
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v4[0] = '\0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v90009 = (uint8_t)v90008;
        senderTransmit(self, 0xa6, (void*)(v4), 6);
    }
    if (v5 != *v1)
        __stack_chk_fail();
    return;
}
// 0x165bdc CCanToyotaRzc::TimeSet
extern "C" void time_sender_CCanToyotaRzc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x516] + 0x5dcU)
        return;
    ((uint32_t*)self)[0x516] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v4 = 0;
    senderTransmit(self, 0x9d, (void*)(v2), 3);
    return;
}
// 0x166d50 CCanQorosDj::TimeSet
extern "C" void time_sender_CCanQorosDj_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[4]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 23);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 24);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3ea] + 800U <= v2) {
        ((uint32_t*)self)[0x3ea] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v5 = '\0';
        else {
            v5 = (int8_t)v3[0] + '0';
        }
        v6 = 0;
        v7 = 0;
        v8 = 0;
        senderTransmit(self, 0x83, (void*)(v4), 8);
    }
    if (v9 == *v1)
        return;
    __stack_chk_fail();
}
// 0x167abc CCanQorosBnr::TimeSet
extern "C" void time_sender_CCanQorosBnr_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 21);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 22);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[4]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 24);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x403] + 800U <= v2) {
        ((uint32_t*)self)[0x403] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0x50;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v5 = (int8_t)v3[0] + '0';
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v5 = '\0';
        v90007 = (uint8_t)v90006;
        v90009 = (uint8_t)v90008;
        senderTransmit(self, 0xc6, (void*)(v4), 7);
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1693e0 CCanHanT_OD::TimeSet
extern "C" void time_sender_CCanHanT_OD_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3f3] + 0x578U)
        return;
    ((uint32_t*)self)[0x3f3] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v4 = 1;
    senderTransmit(self, 0xc9, (void*)(v2), 3);
    return;
}
// 0x16c078 CCanBC_ZMYT::TimeSet
extern "C" void time_sender_CCanBC_ZMYT_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);

    if (((char*)self)[0x1099])
        return;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= *(uint32_t*)((uintptr_t)self + 0x10a0) + 5000)
        return;
    *(uint32_t*)((uintptr_t)self + 0x10a0) = v1;
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    if (0x38 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    else {
        v2[0] = (int8_t)v3[0] + '0';
    }
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v4 = 0;
    senderTransmit(self, 0xa1, (void*)(v2), 7);
    return;
}
// 0x16c978 CCanHyundaiXbs::SendTime
extern "C" void time_sender_CCanHyundaiXbs_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint16_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 10);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 20);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 24);

    v1 = (&__stack_chk_guard);
    v3 = 0;
    v9 = *(&__stack_chk_guard);
    v8 = 0;
    std::memset(&v2, 0, 0x10);
    dependency_GetLocalTime(&v2);
    if (0x7d1 <= v2)
        v3 = (uint8_t)((int8_t)v2 + 0x30);
    senderStore<0, 2>(v3, senderConcat<1, 1>(v4, (int8_t)v3));
    v90001 = (uint8_t)v90000;
    senderStore<0, 3>(v3, senderConcat<1, 2>(v5, (unsigned short)v3));
    v90003 = (uint8_t)v90002;
    v3 = senderConcat<1, 3>(v6, senderPart<0, 3>(v3));
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    senderStore<0, 2>(v8, senderConcat<1, 1>(0x80, v7));
    senderTransmit(self, 0x86, (void*)(&v3), 8);
    if (v9 != *v1)
        __stack_chk_fail();
    return;
}
// 0x171972 CCanFordRzc::SendTime
extern "C" void time_sender_CCanFordRzc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0xcfb] + 1000U)
        return;
    ((uint32_t*)self)[0xcfb] = v1;
    dependency_GetLocalTime(v3);
    v2[0] = '\x01';
    if (0x7d1 <= v3[0])
        v2[0] = (int8_t)v3[0] + '0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0x82, (void*)(v2), 6);
    dependency_Sleep(5);
    return;
}
// 0x174460 CCanLandWindRzc::SendTime
extern "C" unsigned int time_sender_CCanLandWindRzc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<void*(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 8);

    v3[0] = self;

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3e6] + 500U <= v1) {
        ((uint32_t*)self)[0x3e6] = v1;
        dependency_GetLocalTime(v3);
        dependency_CCanLandWindRzc_CarSet(self, 8, (uint8_t)v4, senderPart<2, 1>(v4));
    }
    return (uint32_t)v3[0];
}
// 0x175898 CCanPsaWc::SendTime
extern "C" void time_sender_CCanPsaWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[5]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 23);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 24);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x48f] + 1000U < v2) {
        ((uint32_t*)self)[0x48f] = v2;
        dependency_GetLocalTime(v3);
        v4[0] = '\x01';
        if (0x7d1 <= v3[0])
            v4[0] = (int8_t)v3[0] + '0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v5 = 1;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x177524 CCanNissanWc::SendTime
extern "C" void time_sender_CCanNissanWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[5]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 23);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 24);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x459] + 1000U < v2) {
        ((uint32_t*)self)[0x459] = v2;
        dependency_GetLocalTime(v3);
        v4[0] = '\x01';
        if (0x7d1 <= v3[0])
            v4[0] = (int8_t)v3[0] + '0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v5 = 1;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x178474 CCanJACRefineOd::SendTime
extern "C" void time_sender_CCanJACRefineOd_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 24);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 10);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3e3] + 500U < v2) {
        ((uint32_t*)self)[0x3e3] = v2;
        v4 = 0;
        v9 = 0;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v90001 = (uint8_t)v90000;
        senderStore<0, 2>(v4, senderConcat<1, 1>(v5 << 4 | senderSub<1>(senderPart<0, 2>(v3), 1),
                                                 senderSub<1>(senderPart<0, 2>(v3), 0)));
        senderStore<0, 3>(v4, senderConcat<1, 2>(v6, (unsigned short)v4));
        v90003 = (uint8_t)v90002;
        v4 = senderConcat<1, 3>(v7, senderPart<0, 3>(v4));
        v90005 = (uint8_t)v90004;
        v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), v8);
        v90007 = (uint8_t)v90006;
        if (std::memcmp((void*)((uintptr_t)self + 0xf81), &v4, 5)) {
            std::memcpy((void*)((uintptr_t)self + 0xf81), &v4, 5);
            senderTransmit(self, 0x82, (void*)(&v4), 6);
        }
    }
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x17af10 CCanHyundaiWc::SendTime
extern "C" unsigned int time_sender_CCanHyundaiWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] bool v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    v5 = ((int32_t*)self)[0x3ed] + 900U <= v2;
    if (v5) {
        ((uint32_t*)self)[0x3ed] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v6 = 1;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v7 == *v1)
        return v5;
    __stack_chk_fail();
}
// 0x17b7e0 CCanCCWc::SendTime
extern "C" unsigned int time_sender_CCanCCWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[12]>(stackStorage + 16);
    [[maybe_unused]] bool v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    v5 = ((int32_t*)self)[0x3e4] + 900U <= v2;
    if (v5) {
        ((uint32_t*)self)[0x3e4] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v6 == *v1)
        return v5;
    __stack_chk_fail();
}
// 0x17d3b8 CCanHondaWc::SendTime
extern "C" void time_sender_CCanHondaWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90010 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90011 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90012 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90013 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90014 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90015 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x514] + 800U < v2) {
        ((uint32_t*)self)[0x514] = v2;
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        senderTransmit(self, 0xb5, (void*)(v4), 3);
        dependency_Sleep(10);
        std::memset(v4, 0, 10);
        v90007 = (uint8_t)v90006;
        v90009 = (uint8_t)v90008;
        v90011 = (uint8_t)v90010;
        if ((uint16_t)(v3[0] - 2000U) <= 99)
            v5 = (int8_t)v3[0] + '0';
        v90013 = (uint8_t)v90012;
        v90015 = (uint8_t)v90014;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
        dependency_Sleep(10);
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return;
}
// 0x17ec6c CCanFordWc::SendTime
extern "C" unsigned int time_sender_CCanFordWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x6ba] + 900U <= v2) {
        ((uint32_t*)self)[0x6ba] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v5 = 1;
        if ((uint16_t)(v3[0] - 2000U) <= 99)
            v6 = (int8_t)v3[0] + '0';
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v7 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1812ec CCanTrumpchiWc::SendTime
extern "C" void time_sender_CCanTrumpchiWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x40b] + 1000U < v2) {
        ((uint32_t*)self)[0x40b] = v2;
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v5 = 1;
        if (0x7d1 <= v3[0])
            v6 = (int8_t)v3[0] + '0';
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
        dependency_Sleep(5);
    }
    if (v7 != *v1)
        __stack_chk_fail();
    return;
}
// 0x182410 CCanChryslerWc::TimeSet
extern "C" void time_sender_CCanChryslerWc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x505] + 800U <= v2) {
        ((uint32_t*)self)[0x505] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v6 = 0;
        v90003 = (uint8_t)v90002;
        v7 = 1;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v8 = '\0';
        else {
            v8 = (int8_t)v3[0] + '0';
        }
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v9 = 2;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x182eac CCanBmwX1Wc::TimeSet
extern "C" void time_sender_CCanBmwX1Wc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d3] + 800U <= v2) {
        ((uint32_t*)self)[0x3d3] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v6 = 0;
        v7 = 0;
        v90003 = (uint8_t)v90002;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v8 = '\0';
        else {
            v8 = (int8_t)v3[0] + '0';
        }
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v9 = 0;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1848d8 CCanBenzWc::TimeSet
extern "C" void time_sender_CCanBenzWc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[1000] + 800U <= v2) {
        ((uint32_t*)self)[1000] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v6 = 0;
        v90003 = (uint8_t)v90002;
        v2 = dependency_Can_TimeFormat();
        v7 = v2 == 0;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v8 = '\0';
        else {
            v8 = (int8_t)v3[0] + '0';
        }
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v9 = 2;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x186d80 CCanHondaOldSysWc::SendTime
extern "C" unsigned int time_sender_CCanHondaOldSysWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90010 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90011 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90012 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90013 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d0] + 0x5dcU <= v2) {
        ((uint32_t*)self)[0x3d0] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        senderTransmit(self, 0xb5, (void*)(v4), 3);
        std::memset(v4, 0, 10);
        v90007 = (uint8_t)v90006;
        v90009 = (uint8_t)v90008;
        v5 = 1;
        if ((uint16_t)(v3[0] - 2000U) <= 99)
            v6 = (int8_t)v3[0] + '0';
        v90011 = (uint8_t)v90010;
        v90013 = (uint8_t)v90012;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v7 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1879f8 CCanCcH6Wc::SendTime
extern "C" unsigned int time_sender_CCanCcH6Wc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x409] + 900U <= v2) {
        ((uint32_t*)self)[0x409] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        if ((uint16_t)(v3[0] - 2000U) <= 99)
            v5 = (int8_t)v3[0] + '0';
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x188ba8 CCanChryslerCompassWc::TimeSet
extern "C" void time_sender_CCanChryslerCompassWc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x43d] + 800U <= v2) {
        ((uint32_t*)self)[0x43d] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v6 = 0;
        v90003 = (uint8_t)v90002;
        v7 = 1;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v8 = '\0';
        else {
            v8 = (int8_t)v3[0] + '0';
        }
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v9 = 2;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x189478 CCanCcH2Wc::SendTime
extern "C" unsigned int time_sender_CCanCcH2Wc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[12]>(stackStorage + 16);
    [[maybe_unused]] bool v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    v5 = ((int32_t*)self)[0x3d0] + 900U <= v2;
    if (v5) {
        ((uint32_t*)self)[0x3d0] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        senderTransmit(self, 0xb5, (void*)(v4), 3);
    }
    if (v6 == *v1)
        return v5;
    __stack_chk_fail();
}
// 0x18a9cc CCanSailRwMgWc::SendTime
extern "C" unsigned int time_sender_CCanSailRwMgWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] bool v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    v5 = ((int32_t*)self)[0x3e2] + 900U <= v2;
    if (v5) {
        ((uint32_t*)self)[0x3e2] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v6 = 1;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v7 == *v1)
        return v5;
    __stack_chk_fail();
}
// 0x18b3c0 CCanBydWc::TimeSet
extern "C" void time_sender_CCanBydWc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3fc] + 800U <= v2) {
        ((uint32_t*)self)[0x3fc] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v6 = 0;
        v90003 = (uint8_t)v90002;
        v7 = 1;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v8 = '\0';
        else {
            v8 = (int8_t)v3[0] + '0';
        }
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v9 = 0;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x18be48 CCanCheryWc::SendTime
extern "C" unsigned int time_sender_CCanCheryWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x40b] + 900U <= v2) {
        ((uint32_t*)self)[0x40b] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v5 = 1;
        if ((uint16_t)(v3[0] - 2000U) <= 99)
            v6 = (int8_t)v3[0] + '0';
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v7 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x191388 CCanHondaAccord9Wc::SendTime
extern "C" void time_sender_CCanHondaAccord9Wc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x41a] + 800U < v2) {
        ((uint32_t*)self)[0x41a] = v2;
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v5 = 1;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
        dependency_Sleep(10);
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return;
}
// 0x191df0 CCanBaicHsS6Wc::TimeSet
extern "C" void time_sender_CCanBaicHsS6Wc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x404] + 800U <= v2) {
        ((uint32_t*)self)[0x404] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v6 = 0;
        v90003 = (uint8_t)v90002;
        v7 = 1;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v8 = '\0';
        else {
            v8 = (int8_t)v3[0] + '0';
        }
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v9 = 2;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x192a4c CCanProscheOd::TimeSet
extern "C" void time_sender_CCanProscheOd_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 21);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[6]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x427] + 800U <= v2) {
        ((uint32_t*)self)[0x427] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = (int8_t)v3[0] + '0';
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v4[0] = '\0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v90009 = (uint8_t)v90008;
        v5 = 1;
        senderTransmit(self, 0xa6, (void*)(v4), 7);
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return;
}
// 0x193be2 CCanNissanRzc::SendTime
extern "C" unsigned int time_sender_CCanNissanRzc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[20]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 3);

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x42a] + 800U < v1) {
        ((uint32_t*)self)[0x42a] = v1;
        dependency_GetLocalTime(v2);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v1 = dependency_Can_TimeFormat();
        v4 = 1 - (int8_t)v1;
        if (2 <= v1)
            v4 = '\0';
        v5 = dependency_CCan_GetCanSubType(self) == 8;
        senderTransmit(self, 200, (void*)(v3), 4);
        return 1;
    }
    return 0;
}
// 0x194aac CCanBydS6Sr::TimeSet
extern "C" void time_sender_CCanBydS6Sr_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v90010 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90011 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[2]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int16_t*>(stackStorage + 12);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3cc] + 800U)
        return;
    ((uint32_t*)self)[0x3cc] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v4 = (int8_t)v5;
    v90011 = (uint8_t)v90010;
    if (!v5)
        v4 = 7;
    senderTransmit(self, 0x84, (void*)(v2), 7);
    return;
}
// 0x196d1c CCanRw550Wc::SendTime
extern "C" unsigned int time_sender_CCanRw550Wc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 21);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 25);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3c7] + 900U <= v2) {
        ((uint32_t*)self)[0x3c7] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        if ((uint16_t)(v3[0] - 2000U) <= 99)
            v4[0] = (int8_t)v3[0] + '0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v90009 = (uint8_t)v90008;
        if (5 <= (int32_t)dependency_GetLgb5())
            v5 = 0;
        else {
            v5 = (int8_t)dependency_GetLgb5();
        }
        senderTransmit(self, 0xcb, (void*)(v4), 10);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x199794 CCanGM_Rzc::SendTime
extern "C" void time_sender_CCanGM_Rzc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[20]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);

    if ((dependency_GetCans(0x2f)) &&
        (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x51d] + 4000U < v1)) {
        ((uint32_t*)self)[0x51d] = v1;
        dependency_GetLocalTime(v2);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v4 = 0;
        senderTransmit(self, 0x89, (void*)(v3), 3);
    }
    return;
}
// 0x19b490 CCanBencRzc::TimeSet
extern "C" void time_sender_CCanBencRzc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3ec] + 800U)
        return;
    ((uint32_t*)self)[0x3ec] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2 = 0;
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v4 = '\0';
    else {
        v4 = (int8_t)v3[0] + '0';
    }
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    senderTransmit(self, 0xc5, (void*)(&v2), 6);
    return;
}
// 0x1a1b90 CCanCcHfDj::SendTime
extern "C" void time_sender_CCanCcHfDj_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[20]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3dd] + 1000U)
        return;
    ((uint32_t*)self)[0x3dd] = v1;
    std::memset(v2, 0, 0x10);
    dependency_GetLocalTime(v2);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    senderTransmit(self, 0xe1, (void*)(v3), 2);
    return;
}
// 0x1a254a CCanBYDS6S7::TimeSet
extern "C" void time_sender_CCanBYDS6S7_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[2]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 12);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3f2] + 800U)
        return;
    ((uint32_t*)self)[0x3f2] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (0x38 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v4 = (v5 & 0xf) + 0x80;
    senderTransmit(self, 0x76, (void*)(v2), 7);
    v4 = (v5 & 0xf) + 0x40;
    senderTransmit(self, 0x76, (void*)(v2), 7);
    return;
}
// 0x1a3184 CCanZHWc::SendTime
extern "C" unsigned int time_sender_CCanZHWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] bool v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    v5 = ((int32_t*)self)[0x3dd] + 900U <= v2;
    if (v5) {
        ((uint32_t*)self)[0x3dd] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v6 = 1;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v7 == *v1)
        return v5;
    __stack_chk_fail();
}
// 0x1a5f24 CCanFordMondeoXfy::TimeSet
extern "C" unsigned int time_sender_CCanFordMondeoXfy_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<void*(*)[4]>(stackStorage + 0);

    v2[0] = self;
    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x42b] + 800U <= v1) {
        ((uint32_t*)self)[0x42b] = dependency_Z12GetTickCountv();
        std::memset(v2, 0, 0x10);
        dependency_GetLocalTime(v2);
    }
    return (uint32_t)v2[0];
}
// 0x1a83bc CCanMgZsWc::SendTime
extern "C" unsigned int time_sender_CCanMgZsWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] bool v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    v5 = ((int32_t*)self)[0x3eb] + 900U <= v2;
    if (v5) {
        ((uint32_t*)self)[0x3eb] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v6 = 1;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v7 == *v1)
        return v5;
    __stack_chk_fail();
}
// 0x1a8f62 CCanFlatRzc::SendTime
extern "C" void time_sender_CCanFlatRzc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 3);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 5);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 6);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3f6] + 1000U)
        return;
    ((uint32_t*)self)[0x3f6] = v1;
    dependency_GetLocalTime(&v3);
    v1 = dependency_CCanFlatRzc_DecToBcd(self, (uint32_t)v3);
    v2 = (int8_t)(v1 >> 8);
    v1 = dependency_CCanFlatRzc_DecToBcd(self, (uint32_t)v3);
    v4 = (int8_t)v1;
    v1 = dependency_CCanFlatRzc_DecToBcd(self, (uint32_t)v10);
    v5 = (int8_t)v1;
    v1 = dependency_CCanFlatRzc_DecToBcd(self, (uint32_t)v11);
    v6 = (int8_t)v1;
    v1 = dependency_CCanFlatRzc_DecToBcd(self, (uint32_t)v12);
    v7 = (int8_t)v1;
    v1 = dependency_CCanFlatRzc_DecToBcd(self, (uint32_t)v13);
    v8 = (int8_t)v1;
    v1 = dependency_CCanFlatRzc_DecToBcd(self, (uint32_t)v14);
    v9 = (int8_t)v1;
    senderTransmit(self, 0xa7, (void*)(&v2), 7);
    return;
}
// 0x1ab3a0 CCanVolvoXc60Lz::TimeSet
extern "C" void time_sender_CCanVolvoXc60Lz_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 21);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 17);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 18);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bf4c + 800 <= v2) {
        sourceCache_25bf4c = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4 = 0;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        ((char*)&v4)[4] = (uint8_t)((uint16_t*)v3)[4];
        ((char*)&v4)[5] = (uint8_t)((uint16_t*)v3)[5];
        v8 = 1;
        senderTransmit(self, 0x92, (void*)(&v4), 7);
    }
    if (v9 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1abb4c CCanDfJyX5Wc::SendTime
extern "C" void time_sender_CCanDfJyX5Wc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 24);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char*>(stackStorage + 25);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 23);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d7] + 1000U < v2) {
        ((uint32_t*)self)[0x3d7] = v2;
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v6 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v90003 = (uint8_t)v90002;
        v7 = 1;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v12 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1aeaf4 CCanFiatAllWc::SendTime
extern "C" void time_sender_CCanFiatAllWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[5]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 23);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 24);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x45e] + 1000U < v2) {
        ((uint32_t*)self)[0x45e] = v2;
        dependency_GetLocalTime(v3);
        v4[0] = '\x01';
        if (0x7d1 <= v3[0])
            v4[0] = (int8_t)v3[0] + '0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v5 = 1;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1b14e6 CCanBydRsw::TimeSet
extern "C" void time_sender_CCanBydRsw_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v90010 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90011 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[2]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int16_t*>(stackStorage + 12);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3e1] + 800U)
        return;
    ((uint32_t*)self)[0x3e1] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v4 = (int8_t)v5;
    v90011 = (uint8_t)v90010;
    if (!v5)
        v4 = 7;
    senderTransmit(self, 0x85, (void*)(v2), 7);
    return;
}
// 0x1b1c4e CCanAccord_Bnr::SendTime
extern "C" void time_sender_CCanAccord_Bnr_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t*>(stackStorage + 14);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x505] + 800U)
        return;
    ((uint32_t*)self)[0x505] = v1;
    dependency_GetLocalTime(v2);
    if ((((uint8_t*)self)[0x1410] == v5) && (v6 == ((uint8_t*)self)[0x1411]))
        return;
    v3 = (int8_t)v5;
    ((char*)self)[0x1410] = v3;
    ((char*)self)[0x1411] = (int8_t)v6;
    v4 = (int8_t)v6;
    v90001 = (uint8_t)v90000;
    senderTransmit(self, 0x89, (void*)(&v3), 2);
    dependency_Sleep(10);
    return;
}
// 0x1b4406 CCanLandWind_OD::TimeSet
extern "C" void time_sender_CCanLandWind_OD_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3ed] + 0x578U)
        return;
    ((uint32_t*)self)[0x3ed] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v4 = 1;
    senderTransmit(self, 0xc9, (void*)(v2), 3);
    return;
}
// 0x1b5c10 CCanTaTaWc::SendTime
extern "C" unsigned int time_sender_CCanTaTaWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] bool v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    v5 = ((int32_t*)self)[0x3dc] + 900U <= v2;
    if (v5) {
        ((uint32_t*)self)[0x3dc] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v6 = 1;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v7 == *v1)
        return v5;
    __stack_chk_fail();
}
// 0x1b5f44 CCanEhs3T3::TimeSet
extern "C" void time_sender_CCanEhs3T3_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);

    if ((dependency_CCanHanler_GetFsCanTp() != 0x117) &&
        (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x3d6] + 0x4b0U <= v1)) {
        ((uint32_t*)self)[0x3d6] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v2 = 0;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v4 = '\0';
        else {
            v4 = (int8_t)v3[0] + '0';
        }
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0x91, (void*)(&v2), 6);
    }
    return;
}
// 0x1b6c68 CCan_Iveco_Rzc::SendTime
extern "C" void time_sender_CCan_Iveco_Rzc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3f0] + 800U)
        return;
    ((uint32_t*)self)[0x3f0] = v1;
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    if (0x73 <= (uint16_t)(v3[0] - 0x7c1U))
        v2[0] = '\0';
    else {
        v2[0] = (int8_t)v3[0] + '?';
    }
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0xa6, (void*)(v2), 6);
    return;
}
// 0x1b73ba CCanSwmRzc::TimeSet
extern "C" void time_sender_CCanSwmRzc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3e4] + 800U)
        return;
    ((uint32_t*)self)[0x3e4] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v4 = 1;
    senderTransmit(self, 0xa6, (void*)(v2), 7);
    return;
}
// 0x1b8910 CCanSubuarXp::TimeSet
extern "C" void time_sender_CCanSubuarXp_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 21);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[4]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3e5] + 800U <= v2) {
        ((uint32_t*)self)[0x3e5] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = (int8_t)v3[0] + '0';
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v4[0] = '\0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v6 = v5;
        v90005 = (uint8_t)v90004;
        if (dependency_Can_TimeFormat())
            v6 |= 0x80;
        v90007 = (uint8_t)v90006;
        v90009 = (uint8_t)v90008;
        v7 = 1;
        senderTransmit(self, 0xa6, (void*)(v4), 7);
    }
    if (v8 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1ba044 CCanHondaDARzc::SendTime
extern "C" void time_sender_CCanHondaDARzc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] void* v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 4);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x46f] + 500U)
        return;
    v2 = &((char*)self)[0x11c0];
    dependency_GetLocalTime(v3);
    v4[0] = 0x50;
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    if (!std::memcmp(v4, v2, 4))
        return;
    std::memcpy(v2, v4, 4);
    senderTransmit(self, 0xc6, (void*)(v2), 4);
    return;
}
// 0x1c03d4 CCanCheryTiggoXp::TimeSet
extern "C" void time_sender_CCanCheryTiggoXp_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c9] + 800U)
        return;
    ((uint32_t*)self)[0x3c9] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2 = 0;
    v4 = 0;
    v5 = 0;
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    senderTransmit(self, 0xa6, (void*)(&v2), 5);
    return;
}
// 0x1c388c CCanTaTaLz::SendTime
extern "C" void time_sender_CCanTaTaLz_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[12]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d7] + 1000U < v2) {
        ((uint32_t*)self)[0x3d7] = v2;
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        if (0x7d1 <= v3[0])
            v4[0] = (int8_t)v3[0] + '0';
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0xc6, (void*)(v4), 6);
        dependency_Sleep(5);
    }
    if (v5 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1c436c CCanBmwRzc::TimeSet
extern "C" void time_sender_CCanBmwRzc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3cc] + 800U)
        return;
    ((uint32_t*)self)[0x3cc] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2 = 0x10;
    v4 = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v4 = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0xa6, (void*)(&v2), 7);
    return;
}
// 0x1c7048 CCanSaicAllWc::SendTime
extern "C" unsigned int time_sender_CCanSaicAllWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x462] + 900U <= v2) {
        ((uint32_t*)self)[0x462] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v5 = 1;
        if ((uint16_t)(v3[0] - 2000U) <= 99)
            v6 = (int8_t)v3[0] + '0';
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v7 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1c87b0 CCanChryslerCnbt::SendTime
extern "C" void time_sender_CCanChryslerCnbt_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<char*>(stackStorage + 17);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<int32_t*>(stackStorage + 40);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[22]>(stackStorage + 18);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 16);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint16_t*>(stackStorage + 2);

    v1 = (&__stack_chk_guard);
    v15 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (sourceCache_25bff8 + 1000 < v2) {
        sourceCache_25bff8 = v2;
        dependency_GetLocalTime(&v6);
        v2 = v10;
        v3 = v11;
        v8 = 6;
        v14 = 9;
        v4 = v12;
        v5 = v13;
        std::sprintf(v7, "%04d-%02d-%02d %02d:%02d:%02d", v6, v9, v2, v3, v4, v5);
        senderTransmit(self, 0xa0, (void*)(&v8), 0x15);
    }
    if (v15 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1c9590 CCanFordXc::SendTime
extern "C" void time_sender_CCanFordXc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x441] + 1000U)
        return;
    ((uint32_t*)self)[0x441] = v1;
    dependency_GetLocalTime(v3);
    v2[0] = 1;
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    senderTransmit(self, 0x98, (void*)(v2), 4);
    return;
}
// 0x1cf0e0 CCanNissanBnr::SendTime
extern "C" unsigned int time_sender_CCanNissanBnr_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint8_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 3);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 12);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 14);

    v1 = dependency_Z12GetTickCountv();
    v2 = ((int32_t*)self)[0x3ec] + 800;
    if (v2 < v1) {
        ((uint32_t*)self)[0x3ec] = v1;
        dependency_GetLocalTime(v3);
        v4 = 1;
        ((char*)self)[0xfb5] = v9;
        v6 = v9;
        v90001 = (uint8_t)v90000;
        v7 = 0;
        ((char*)self)[0xfb4] = v8;
        v5 = v8;
        v90003 = (uint8_t)v90002;
        senderTransmit(self, 0xc6, (void*)(&v4), 4);
    }
    return v2 < v1;
}
// 0x1d24ae CCanFreemontXc::SendTime
extern "C" void time_sender_CCanFreemontXc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3fc] + 1000U)
        return;
    ((uint32_t*)self)[0x3fc] = v1;
    dependency_GetLocalTime(v3);
    v2[0] = 1;
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    senderTransmit(self, 0x98, (void*)(v2), 4);
    return;
}
// 0x1d2fb4 CCanBwmMiniLz::SendTime
extern "C" void time_sender_CCanBwmMiniLz_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 19);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3eb] + 1000U < v2) {
        ((uint32_t*)self)[0x3eb] = v2;
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        if (0x7d1 <= v3[0])
            v5 = (int8_t)v3[0] + '0';
        senderTransmit(self, 0x82, (void*)(v4), 6);
    }
    if (v6 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1d5504 CCanUazWc::SendTime
extern "C" unsigned int time_sender_CCanUazWc_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[10]>(stackStorage + 16);
    [[maybe_unused]] bool v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    v5 = ((int32_t*)self)[0x3d1] + 900U <= v2;
    if (v5) {
        ((uint32_t*)self)[0x3d1] = v2;
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        std::memset(v4, 0, 10);
        v6 = 1;
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v7 == *v1)
        return v5;
    __stack_chk_fail();
}
// 0x1dae84 CCanFiatDj::TimeSet
extern "C" void time_sender_CCanFiatDj_TimeSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6, [[maybe_unused]] unsigned char param7,
    [[maybe_unused]] unsigned char param8) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 7);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v5 = param4;
    v6 = param5;
    v7 = param6;
    v8 = param7;
    v9 = param8;
    v2 = param1;
    v3 = param2;
    v4 = param3;
    senderTransmit(self, 0x82, (void*)(&v2), 8);
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1ddba8 CCanLandRover_Rzc::TimeSet
extern "C" void time_sender_CCanLandRover_Rzc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3d2] + 800U)
        return;
    ((uint32_t*)self)[0x3d2] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    senderTransmit(self, 0x84, (void*)(v2), 2);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    senderTransmit(self, 0x85, (void*)(v2), 3);
    return;
}
// 0x1dedac CCanFordTransitOd::TimeSet
extern "C" void time_sender_CCanFordTransitOd_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[999] + 0x578U)
        return;
    ((uint32_t*)self)[999] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v1 = dependency_Can_TimeFormat();
    v4 = 1 - (int8_t)v1;
    if (2 <= v1)
        v4 = '\0';
    senderTransmit(self, 0xc9, (void*)(v2), 3);
    return;
}
// 0x1df39c CCanFordRp3Xp::SendTime
extern "C" void time_sender_CCanFordRp3Xp_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint8_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint16_t*>(stackStorage + 14);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x424] + 500U)
        return;
    ((uint32_t*)self)[0x424] = v1;
    dependency_GetLocalTime(v2);
    if ((((uint8_t*)self)[0x108d] == v6) && (v7 == ((uint8_t*)self)[0x108e]))
        return;
    v3 = (int8_t)v6;
    ((char*)self)[0x108d] = v3;
    ((char*)self)[0x108e] = (int8_t)v7;
    v5 = 0;
    v4 = (int8_t)v7;
    v90001 = (uint8_t)v90000;
    senderTransmit(self, 200, (void*)(&v3), 3);
    return;
}
// 0x1e0562 CCanJnzq24VTS::TimeSet
extern "C" void time_sender_CCanJnzq24VTS_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c8] + 3000U)
        return;
    ((uint32_t*)self)[0x3c8] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0x83, (void*)(v2), 6);
    return;
}
// 0x1e3732 CCanMaserati13_19Lz::TimeSet
extern "C" void time_sender_CCanMaserati13_19Lz_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<int16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 10);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 14);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3d9] + 800U)
        return;
    ((uint32_t*)self)[0x3d9] = dependency_Z12GetTickCountv();
    std::memset(&v4, 0, 0x10);
    dependency_GetLocalTime(&v4);
    v2 = (int8_t)v4 + '0';
    if (100 <= (uint16_t)(v4 - 2000U))
        v2 = '\0';
    senderStore<0, 2>(v3, senderConcat<1, 1>(v2, 1));
    senderStore<0, 3>(v3, senderConcat<1, 2>(v6, (unsigned short)v3));
    v90001 = (uint8_t)v90000;
    v3 = senderConcat<1, 3>(v7, senderPart<0, 3>(v3));
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    senderTransmit(self, 0xc6, (void*)(&v3), 6);
    v3 = 0;
    v5 = 0;
    v1 = dependency_Can_TimeFormat();
    senderStore<0, 2>(v3, senderConcat<1, 1>(v1 != 0, (int8_t)v3));
    senderTransmit(self, 0xc6, (void*)(&v3), 6);
    return;
}
// 0x1e4078 CCanMaserati04_12Lz::TimeSet
extern "C" void time_sender_CCanMaserati04_12Lz_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<int16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 10);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 14);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3d8] + 800U)
        return;
    ((uint32_t*)self)[0x3d8] = dependency_Z12GetTickCountv();
    std::memset(&v4, 0, 0x10);
    dependency_GetLocalTime(&v4);
    v2 = (int8_t)v4 + '0';
    if (100 <= (uint16_t)(v4 - 2000U))
        v2 = '\0';
    senderStore<0, 2>(v3, senderConcat<1, 1>(v2, 1));
    senderStore<0, 3>(v3, senderConcat<1, 2>(v6, (unsigned short)v3));
    v90001 = (uint8_t)v90000;
    v3 = senderConcat<1, 3>(v7, senderPart<0, 3>(v3));
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    senderTransmit(self, 0xc6, (void*)(&v3), 6);
    v3 = 0;
    v5 = 0;
    v1 = dependency_Can_TimeFormat();
    senderStore<0, 2>(v3, senderConcat<1, 1>(v1 != 0, (int8_t)v3));
    senderTransmit(self, 0xc6, (void*)(&v3), 6);
    return;
}
// 0x1e5ea4 CCanToyotaMrw::TimeSet
extern "C" void time_sender_CCanToyotaMrw_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 3);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 7);

    v1 = dependency_Z12GetTickCountv();
    if (v1 >= ((int32_t*)self)[0x3c9] + 2000U) {
        ((uint32_t*)self)[0x3c9] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v5 = 0xff;
        v2 = 1;
        v4 = 0;
        v6 = 0x81;
        if (dependency_GetCans(0x4c) != 1) {
            v6 = 0x83;
            if (dependency_GetCans(0x4c) != 2) {
                if (dependency_GetCans(0x4c) != 3)
                    v6 = 0x80;
                else {
                    v6 = 0xff;
                }
            }
        }
        v90001 = (uint8_t)v90000;
        v90003 = (uint8_t)v90002;
        dependency_Can_GetNaviInfo((void*)((uintptr_t)self + 0x7f0));
        v8 = (int8_t)((unsigned int*)self)[0x200];
        v7 = (int8_t)((uint32_t)((unsigned int*)self)[0x200] >> 8);
        senderTransmit(self, 0xa0, (void*)(&v2), 8);
        return;
    }
    return;
}
// 0x1e755c CCanBaicEleOd::TimeSet
extern "C" void time_sender_CCanBaicEleOd_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[5]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 5);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3e3] + 800U)
        return;
    ((uint32_t*)self)[0x3e3] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    if (0x50 <= (uint16_t)(v3[0] - 0x7e4U))
        v2[0] = '\0';
    else {
        v2[0] = (int8_t)v3[0] + '\x1c';
    }
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v1 = dependency_Can_TimeFormat();
    v4 = v1 != 0;
    senderTransmit(self, 0x84, (void*)(v2), 6);
    return;
}
// 0x1e8256 CCanLincolnOd::SendTime
extern "C" void time_sender_CCanLincolnOd_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x422] + 1000U)
        return;
    ((uint32_t*)self)[0x422] = v1;
    dependency_GetLocalTime(v3);
    v2[0] = 1;
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    senderTransmit(self, 0x98, (void*)(v2), 4);
    return;
}
// 0x1e8b80 CCanSailSky32Ts::TimeSet
extern "C" void time_sender_CCanSailSky32Ts_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3d0] + 800U)
        return;
    ((uint32_t*)self)[0x3d0] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    if (0x7c1 <= v3[0])
        v2[0] = (int8_t)v3[0] + '?';
    else {
        v2[0] = '\0';
    }
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0xc6, (void*)(v2), 6);
    return;
}
// 0x1e95d2 CCanPorscheMrw::TimeSet
extern "C" void time_sender_CCanPorscheMrw_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[3]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<int16_t(*)[4]>(stackStorage + 8);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 3);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 4);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 5);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint16_t*>(stackStorage + 18);

    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3d7] + 200U)
        return;
    ((uint32_t*)self)[0x3d7] = dependency_Z12GetTickCountv();
    std::memset(v4, 0, 0x10);
    dependency_GetLocalTime(v4);
    v3[0] = (int8_t)v4[0] + '0';
    v5 = (int8_t)v8;
    if (0x100 <= (uint16_t)(v4[0] - 2000U))
        v3[0] = '\0';
    v7 = 0;
    v90003 = (uint8_t)v90002;
    v6 = (int8_t)v9;
    v90001 = (uint8_t)v90000;
    if ((((uint8_t*)self)[0xf90] == v8) && (v1 = ((uint8_t*)self)[0xf91], v1 == v9))
        return;
    ((char*)self)[0xf91] = v6;
    ((char*)self)[0xf90] = v5;
    senderTransmit(self, 0x88, (void*)(v3), 6);
    return;
}
// 0x1edca6 CCan_BaicQd_Fl::TimeSet
extern "C" void time_sender_CCan_BaicQd_Fl_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint8_t(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3fc] + 800U)
        return;
    ((uint32_t*)self)[0x3fc] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + 0x30;
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = 0;
    v2[0] |= 0x80;
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v1 = dependency_Can_TimeFormat();
    v4 = v1 != 0;
    senderTransmit(self, 0x91, (void*)(v2), 7);
    return;
}
// 0x1eeb6a CCanBaicYxX5Ts::TimeSet
extern "C" void time_sender_CCanBaicYxX5Ts_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3c7] + 800U)
        return;
    ((uint32_t*)self)[0x3c7] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v1 = dependency_Can_TimeFormat();
    v4 = 1 - (int8_t)v1;
    if (2 <= v1)
        v4 = '\0';
    senderTransmit(self, 0x85, (void*)(v2), 7);
    return;
}
// 0x1f2e0c CCanToyotaTs::TimeSet
extern "C" void time_sender_CCanToyotaTs_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x526] + 0x5dcU)
        return;
    ((uint32_t*)self)[0x526] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0x9d, (void*)(v2), 6);
    return;
}
// 0x1f3464 CCanDfXnyOd::SendTime
extern "C" void time_sender_CCanDfXnyOd_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 5);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 10);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3cb] + 5000U)
        return;
    ((uint32_t*)self)[0x3cb] = v1;
    dependency_GetLocalTime(&v3);
    v2 = (int8_t)v3;
    v90001 = (uint8_t)v90000;
    v4 = (uint8_t)(((uint32_t)v3 << 0x14) >> 0x1c) | v6 << 4;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v5 = 0;
    senderTransmit(self, 0x82, (void*)(&v2), 6);
    return;
}
// 0x1f3f0c CCanMahinddaRzc::TimeSet
extern "C" void time_sender_CCanMahinddaRzc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[6]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 6);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3d5] + 800U)
        return;
    ((uint32_t*)self)[0x3d5] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    v1 = dependency_Can_TimeFormat();
    v4 = 1 - (int8_t)v1;
    if (2 <= v1)
        v4 = '\0';
    senderTransmit(self, 0xa6, (void*)(v2), 7);
    return;
}
// 0x1f6880 CCanHondaCivicLz::SendTime
extern "C" void time_sender_CCanHondaCivicLz_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 12);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[20]>(stackStorage + 4);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3ca] + 800U)
        return;
    ((uint32_t*)self)[0x3ca] = v1;
    dependency_GetLocalTime(v2);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    senderTransmit(self, 0xc1, (void*)(v3), 2);
    return;
}
// 0x1f731a CCan_Naveco_Ts::SendTime
extern "C" void time_sender_CCan_Naveco_Ts_SendTime([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3f8] + 800U)
        return;
    ((uint32_t*)self)[0x3f8] = v1;
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    if (0x73 <= (uint16_t)(v3[0] - 0x7c1U))
        v2[0] = '\0';
    else {
        v2[0] = (int8_t)v3[0] + '?';
    }
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0xa6, (void*)(v2), 6);
    return;
}
// 0x1f86fc CCanToyotaTd::TimeSet
extern "C" void time_sender_CCanToyotaTd_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v90008 = *reinterpret_cast<uint16_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v90009 = *reinterpret_cast<uint8_t*>(stackStorage + 5);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x4ff] + 0x5dcU)
        return;
    ((uint32_t*)self)[0x4ff] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v2[0] = (int8_t)v3[0] + '0';
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v2[0] = '\0';
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    v90009 = (uint8_t)v90008;
    senderTransmit(self, 0x82, (void*)(v2), 6);
    return;
}
// 0x1fa978 CCanZxAutoOD::TimeSet
extern "C" void time_sender_CCanZxAutoOD_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 14);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[4]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[10]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 4);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 5);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3e0] + 0x578U)
        return;
    ((uint32_t*)self)[0x3e0] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v90005 = (uint8_t)v90004;
    v90007 = (uint8_t)v90006;
    if (100 <= (uint16_t)(v3[0] - 2000U))
        v4 = '\0';
    else {
        v4 = (int8_t)v3[0] + '0';
    }
    v5 = 0;
    senderTransmit(self, 0xc9, (void*)(v2), 6);
    return;
}
// 0x1fcf58 CCanBaoTengWc::TimeSet
extern "C" void time_sender_CCanBaoTengWc_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 17);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 10);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90004 = *reinterpret_cast<uint16_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v90005 = *reinterpret_cast<uint8_t*>(stackStorage + 23);
    [[maybe_unused]] auto& v90006 = *reinterpret_cast<uint16_t*>(stackStorage + 6);
    [[maybe_unused]] auto& v90007 = *reinterpret_cast<uint8_t*>(stackStorage + 24);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<int16_t(*)[8]>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[3]>(stackStorage + 16);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 22);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 25);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x444] + 800U <= v2) {
        ((uint32_t*)self)[0x444] = dependency_Z12GetTickCountv();
        std::memset(v3, 0, 0x10);
        dependency_GetLocalTime(v3);
        v4[0] = 0;
        v5 = 0;
        v90001 = (uint8_t)v90000;
        v6 = 0;
        v90003 = (uint8_t)v90002;
        v7 = dependency_Can_TimeFormat() == 0;
        if (100 <= (uint16_t)(v3[0] - 2000U))
            v8 = '\0';
        else {
            v8 = (int8_t)v3[0] + '0';
        }
        v90005 = (uint8_t)v90004;
        v90007 = (uint8_t)v90006;
        v9 = 0;
        senderTransmit(self, 0xcb, (void*)(v4), 10);
    }
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1fd7f8 CCanFotonOd::TimeSet
extern "C" void time_sender_CCanFotonOd_TimeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint16_t*>(stackStorage + 18);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v90002 = *reinterpret_cast<uint16_t*>(stackStorage + 16);
    [[maybe_unused]] auto& v90003 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 2);

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3d5] + 0x578U)
        return;
    ((uint32_t*)self)[0x3d5] = dependency_Z12GetTickCountv();
    std::memset(v3, 0, 0x10);
    dependency_GetLocalTime(v3);
    v90001 = (uint8_t)v90000;
    v90003 = (uint8_t)v90002;
    v1 = dependency_Can_TimeFormat();
    v4 = 1 - (int8_t)v1;
    if (2 <= v1)
        v4 = '\0';
    senderTransmit(self, 0xc9, (void*)(v2), 3);
    return;
}
