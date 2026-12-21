// Phone and Bluetooth senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/PhoneSenders.hpp"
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
uint32_t phoneState_25bd0c{};
uint8_t phoneState_25bd10{};
uint32_t phoneState_25bd60{};
uint32_t phoneState_25bf3c{};
uint32_t phoneState_25bfdc{};
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_IsDevExist(void*, int) __asm__("_ZN4CCan10IsDevExistEi");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_ucslen(unsigned short const*) __asm__("_Z6ucslenPKt");
extern "C" void dependency_ucsncpyh(char*, unsigned short const*,
                                    unsigned int) __asm__("_Z8ucsncpyhPcPKtj");
extern "C" unsigned int dependency_Can_GetBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" void
dependency_CCanSubuarRzc_SendPhoneName(void*) __asm__("_ZN13CCanSubuarRzc13SendPhoneNameEv");
// 0x11e3a4 CCanGolfBase::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanGolfBase_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[232]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t(*)[4]>(stackStorage + 4);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned short*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 208);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    if (800 <= dependency_Z12GetTickCountv()) {
        v6 = 0;
        v7 = 0;
        std::memset(v5, 0, 0xcc);
        dependency_Can_GetBtInfo(v5);
        if (2 <= v5[0]) {
            v2 = __aeabi_idiv(v8, 0xe10);
            v6 = senderConcat<1, 1>(senderPart<1, 1>(v6), v2);
            v2 = __aeabi_idiv(v8, 0x3c);
            v6 = senderConcat<1, 1>(v2, (int8_t)v6);
            v4 = (int32_t)(v8) % (int32_t)(0x3c);
            v7 = v4;
        }
        senderTransmit(self, 199, (void*)(&v6), 3);
        v3 = 1;
    } else {
        v3 = 0;
    }
    if (v9 != *v1)
        __stack_chk_fail();
    return v3;
}
// 0x11fc9c CCanToyota::SendPhoneNo
extern "C" void phone_senders_CCanToyota_SendPhoneNo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(v5, 0, 0x46);
    v5[0] = 0x10;
    v5[1] = 1;
    v2 = std::strlen(&((char*)self)[0xbd8]);
    if (0x1d <= v2)
        v2 = 0x1c;
    else if (v2 <= 0)
        goto label_11fcfa;
    v4 = 0;
    do {
        v3 = v4 + 1;
        v5[v3 * 2] = ((char*)self)[v4 + 0xbd8];
        v4 = v3;
    } while (v3 < v2);
    senderTransmit(self, 200, (void*)(v5), 0x21);
label_11fcfa:
    if (v6 == *v1)
        return;
    __stack_chk_fail();
}
// 0x11fd10 CCanToyota::SendPhoneName
extern "C" void phone_senders_CCanToyota_SendPhoneName([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(v5, 0, 0x46);
    v5[0] = 0x10;
    v5[1] = 2;
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x537] + 900U < v2) {
        ((uint32_t*)self)[0x537] = v2;
        v2 = std::strlen(&((char*)self)[0xbf8]);
        if (0x1d <= (int32_t)v2)
            v2 = 0x1c;
        else if ((int32_t)v2 <= 0)
            goto label_11fd82;
        v4 = 0;
        do {
            v3 = v4 + 1;
            v5[v3 * 2] = ((char*)self)[v4 + 0xbf8];
            v4 = v3;
        } while (v3 < (int32_t)v2);
        senderTransmit(self, 200, (void*)(v5), 0x21);
    }
label_11fd82:
    if (v6 == *v1)
        return;
    __stack_chk_fail();
}
// 0x125cc8 CCanAccord::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanAccord_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] bool v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] char v3;
    unsigned short v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint8_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v8;

    v7 = 0;
    v8 = self;
    if (dependency_CCan_IsDevExist(self, 0))
        v7 |= 0x4000;
    if (dependency_CCan_IsDevExist(self, 1))
        v7 |= 0x800;
    v2 = ((char*)self)[0xbd0];
    if (v2) {
        v6 = senderPart<1, 1>(v7);
        v4 = senderPart<2, 2>(v7);
        v3 = (int8_t)v7;
        v7 |= 0x1000;
        if (v2 != '\x03') {
            if (v2 != '\x04') {
                if (v2 != '\x02')
                    goto label_125d3c;
                v6 |= 0x11;
            } else {
                v6 = senderPart<1, 1>(v7) | 4;
            }
        } else {
            v6 = senderPart<1, 1>(v7) | 2;
        }
        senderStore<0, 2>(v7, senderConcat<1, 1>(v6, v3));
        v7 = senderConcat<2, 2>(v4, (unsigned short)v7);
    }
label_125d3c:
    if (std::memcmp((void*)((uintptr_t)self + 0x1260), &v7, 2)) {
        std::memcpy((void*)((uintptr_t)self + 0x1260), &v7, 2);
        ((unsigned short*)self)[0x931] = 0;
    }
    v1 = ((uint16_t*)self)[0x931] <= 2;
    if (v1) {
        senderTransmit(self, 0xc5, (void*)(&v7), 2);
        ((int16_t*)self)[0x931] = ((int16_t*)self)[0x931] + 1;
    }
    return v1;
}
// 0x125e98 CCanAccord::SendPhoneNo
extern "C" void phone_senders_CCanAccord_SendPhoneNo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[72]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[46]>(stackStorage + 2);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 48);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    std::memset(&v6, 0, 0x30);
    v6 = 1;
    v7 = 1;
    v2 = std::strlen(&((char*)self)[0xbd8]);
    if (0x1d <= v2)
        v2 = 0x1c;
    else if (v2 <= 0)
        goto label_125f00;
    v3 = reinterpret_cast<char*>(&v7);
    v4 = 0;
    do {
        v5 = v4 + 1;
        v3 = &v3[1];
        *v3 = ((char*)self)[v4 + 0xbd8];
        v4 = v5;
    } while (v5 < v2);
    v8[v2] = 0xff;
    senderTransmit(self, 0xcb, (void*)(&v6), 0x22);
label_125f00:
    if (v9 == *v1)
        return;
    __stack_chk_fail();
}
// 0x127924 CCanPSA::SendPhone
extern "C" void phone_senders_CCanPSA_SendPhone([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[80]{};
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[40]>(stackStorage + 8);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 48);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] char v5;
    [[maybe_unused]] unsigned int v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] uint32_t v8;
    [[maybe_unused]] unsigned int v9;

    v2 = (&__stack_chk_guard);
    v8 = 0;
    v13 = *(&__stack_chk_guard);
    dependency_CCan_GetBtInfo(self);
    v11 = 0;
    v12 = 0;
    std::memset(v10, 0, 0x28);
    v3 = v11;
    v1 = ((uint8_t*)self)[0xbd0];
    if (!v1) {
        v8 = 0;
        goto label_127a00;
    }
    v11 |= 0x1000;
    if (v1 < 2)
        goto label_127a00;
    senderStore<0, 1>(v11, (int8_t)v3);
    senderStore<2, 2>(v11, senderSub<2>(v3, 2));
    if (v1 != 3) {
        if (v1 != 4) {
            if (v1 == 2) {
                v4 = 1;
                senderStore<0, 2>(v11, senderConcat<1, 1>(v4, (int8_t)v11));
            }
        } else {
            v9 = ((unsigned int*)self)[0x2f5];
            senderStore<0, 2>(v11, senderConcat<1, 1>(4, (int8_t)v11));
            v4 = __aeabi_idiv(v9, 0xe10);
            senderStore<0, 3>(v11, senderConcat<1, 2>(v4, (unsigned short)v11));
            v6 = (int32_t)(v9) % (int32_t)(0xe10);
            v4 = __aeabi_idiv(v6, 0x3c);
            v11 = senderConcat<1, 3>(v4, senderPart<0, 3>(v11));
            v5 = (int32_t)(v9) % (int32_t)(0x3c);
            v12 = v5;
        }
    } else {
        v4 = 2;
        senderStore<0, 2>(v11, senderConcat<1, 1>(v4, (int8_t)v11));
    }
    v11 |= 0x1000;
    v8 = std::strlen(&((char*)self)[0xbd8]);
    v10[0] = 1;
    v7 = 0;
    if (0x14 <= (int32_t)v8)
        v8 = 0x14;
    for (; v7 < (int32_t)v8; v7 = v7 + 1) {
        v10[v7 + 1] = ((char*)self)[v7 + 0xbd8];
    }
    v10[v8 + 1] = 0xff;
label_127a00:
    if (std::memcmp(&v11, (void*)((uintptr_t)self + 0x194d), 5)) {
        std::memcpy((void*)((uintptr_t)self + 0x194d), &v11, 5);
        senderTransmit(self, 0xc5, (void*)(&v11), 5);
        dependency_Sleep(5);
    }
    if (std::memcmp(v10, (void*)((uintptr_t)self + 0x1952), 0x21)) {
        std::memcpy((void*)((uintptr_t)self + 0x1952), v10, 0x21);
        senderTransmit(self, 0xcb, (void*)(v10), v8 + 2);
        dependency_Sleep(5);
    }
    if (v13 != *v2)
        __stack_chk_fail();
    return;
}
// 0x134060 CCanHcBZCommon::SendPhoneInfo
extern "C" void phone_senders_CCanHcBZCommon_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    std::memset(v7, 0, 0x14);
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    v2 = std::strlen((char*)v9);
    if ((v2 && 2 <= v8[0]) && (v2 <= 0xc)) {
        v7[0] = (uint8_t)v2 | 0x10;
        v3 = &v10;
        v4 = 0;
        do {
            v4 += 1;
            v3 = &v3[1];
            v7[v4] = *v3;
        } while (v4 < v2);
        v5 = v2 + 1;
        v6 = senderSendFunction(self);
    } else {
        v7[0] = 0;
        v6 = senderSendFunction(self);
        v5 = 1;
    }
    senderIndirect(v6, self, 0x83, (void*)(v7), v5);
    if (v11 == *v1)
        return;
    __stack_chk_fail();
}
// 0x13bb78 CCanSenova::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanSenova_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint8_t* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;
    SenderDataFn v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    if (800 <= dependency_Z12GetTickCountv()) {
        std::memset(v8, 0, 0x14);
        std::memset(v8, 0, 0x14);
        std::memset(v9, 0, 0xcc);
        dependency_Can_GetBtInfo(v9);
        if (v9[0] != 3) {
            v8[0] = 2;
            if ((v9[0] != 4) && (v8[0] = 1, v9[0] != 2))
                v8[0] = 0;
        } else {
            v8[0] = v9[0];
        }
        v8[1] = 1;
        v2 = std::strlen((char*)v10);
        if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
            v3 = &v11;
            v4 = &v8[1];
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            v6 = v2 + 2;
            v7 = senderSendFunction(self);
        } else {
            v7 = senderSendFunction(self);
            v6 = 4;
        }
        senderIndirect(v7, self, 0xc5, (void*)(v8), v6);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v12 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x14026c CCanSLOutLander::SendPhoneNo
extern "C" void phone_senders_CCanSLOutLander_SendPhoneNo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[96]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    std::memset(&v6, 0, 0x46);
    v6 = 0x11;
    v7 = 1;
    v2 = std::strlen(&((char*)self)[0xbd8]);
    if (0x1d <= v2)
        v2 = 0x1c;
    else if (v2 <= 0)
        goto label_1402ca;
    v3 = reinterpret_cast<char*>(&v6);
    v4 = 0;
    do {
        v5 = v4 + 1;
        v3[3] = ((char*)self)[v4 + 0xbd8];
        v3 = &v3[2];
        v4 = v5;
    } while (v5 < v2);
    senderTransmit(self, 200, (void*)(&v6), 0x21);
label_1402ca:
    if (v8 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1402e0 CCanSLOutLander::SendPhoneName
extern "C" void phone_senders_CCanSLOutLander_SendPhoneName([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[176]{};
    uint32_t param2;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[70]>(stackStorage + 2);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 144);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(v2, 0, 0x46);
    std::memset(&v3, 0, 0x46);
    std::memset(v2, 0, 0x46);
    v3 = 0x10;
    v5 = 2;
    param2 = dependency_ucslen(&((uint16_t*)self)[0x62e]) * 2;
    if (0x1d <= param2)
        param2 = 0x1c;
    else if (!param2)
        goto label_140356;
    dependency_ucsncpyh(v2, &((uint16_t*)self)[0x62e], param2);
    std::memcpy(v4, v2, param2);
    senderTransmit(self, 200, (void*)(&v3), 0x21);
label_140356:
    if (v6 == *v1)
        return;
    __stack_chk_fail();
}
// 0x141fe0 CCanZHV3::SendBtSta
extern "C" void phone_senders_CCanZHV3_SendBtSta([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);

    dependency_CCan_GetBtInfo(self);
    v5 = 0;
    v3 = ((uint8_t*)self)[0xbd0];
    if (v3 != 3) {
        if (v3 != 4) {
            if (v3 != 2)
                goto label_142006;
            v3 = 1;
        }
    } else {
        v3 = 2;
    }
    v5 = (uint32_t)v3 << 8;
label_142006:
    v4 = ((unsigned int*)self)[0x2f5];
    v1 = __aeabi_idiv(v4, 0x3c);
    senderStore<0, 3>(v5, senderConcat<1, 2>(v1, (unsigned short)v5));
    v2 = (int32_t)(v4) % (int32_t)(0x3c);
    v5 = senderConcat<1, 3>(v2, senderPart<0, 3>(v5));
    if (!std::memcmp((void*)((uintptr_t)self + 0xf79), &v5, 4))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf79), &v5, 4);
    senderTransmit(self, 0x88, (void*)(&v5), 4);
    return;
}
// 0x147dd4 CCanB50_2016::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanB50_2016_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint8_t* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;
    SenderDataFn v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    if (800 <= dependency_Z12GetTickCountv()) {
        std::memset(&v8, 0, 0x14);
        std::memset(&v8, 0, 0x14);
        std::memset(v9, 0, 0xcc);
        dependency_Can_GetBtInfo(v9);
        if (v9[0] != 3) {
            if (v9[0] != 4) {
                if (v9[0] != 2)
                    v12 |= 5;
                else {
                    v12 |= 1;
                }
            } else {
                v12 |= 4;
            }
        } else {
            v12 |= 2;
        }
        senderTransmit(self, 0xc5, (void*)(&v8), 2);
        std::memset(&v8, 0, 0x14);
        v2 = std::strlen((char*)v10);
        if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
            v3 = &v11;
            v8 = 4;
            v4 = &v12;
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            v6 = v2 + 2;
            v7 = senderSendFunction(self);
        } else {
            v7 = senderSendFunction(self);
            v6 = 4;
        }
        v12 = 2;
        senderIndirect(v7, self, 0xca, (void*)(&v8), v6);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v13 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x14d0b8 CCanCcH2::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanCcH2_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint8_t* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;
    SenderDataFn v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    if (0x5dc <= dependency_Z12GetTickCountv()) {
        std::memset(v8, 0, 0x14);
        std::memset(v8, 0, 0x14);
        std::memset(v9, 0, 0xcc);
        dependency_Can_GetBtInfo(v9);
        if (v9[0] != 3) {
            if (v9[0] != 4) {
                v8[0] = 1;
                if (v9[0] != 2)
                    v8[0] = 5;
            } else {
                v8[0] = v9[0];
            }
        } else {
            v8[0] = 2;
        }
        v8[1] = 1;
        v2 = std::strlen((char*)v10);
        if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
            v3 = &v11;
            v4 = &v8[1];
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            v6 = v2 + 2;
            v7 = senderSendFunction(self);
        } else {
            v7 = senderSendFunction(self);
            v6 = 4;
        }
        senderIndirect(v7, self, 0xc5, (void*)(v8), v6);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v12 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x14e3d8 CCanHM_FML::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanHM_FML_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[4]>(stackStorage + 20);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 24);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 224);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    if (dependency_Z12GetTickCountv() <= 799) {
        v2 = 0;
        goto label_14e466;
    }
    std::memset(&v4, 0, 0x14);
    std::memset(&v4, 0, 0x14);
    std::memset(v5, 0, 0xcc);
    dependency_Can_GetBtInfo(v5);
    if (v5[0] != '\x03') {
        if (v5[0] != '\x04') {
            if (v5[0] == '\x02')
                goto label_14e426;
            v4 = 0;
        } else {
            v4 = 2;
            v6 = __aeabi_idiv(v8, 0x3c);
            v3 = (int32_t)(v8) % (int32_t)(0x3c);
            v7 = v3;
        }
    } else {
    label_14e426:
        v4 = 1;
    }
    senderTransmit(self, 0xc5, (void*)(&v4), 3);
    v2 = 1;
label_14e466:
    if (v9 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1551cc CCanBaicEC180::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanBaicEC180_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 28);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;
    SenderDataFn v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    if (800 <= dependency_Z12GetTickCountv()) {
        std::memset(&v8, 0, 0x14);
        std::memset(&v8, 0, 0x14);
        std::memset(v9, 0, 0xcc);
        dependency_Can_GetBtInfo(v9);
        v8 = 2;
        if (((v9[0] != 3) && (v8 = 3, v9[0] != 4)) && (v8 = 1, v9[0] != 2))
            v8 = 0;
        v12 = 1;
        v2 = std::strlen(v10);
        if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
            v3 = reinterpret_cast<char*>(&v11);
            v4 = reinterpret_cast<char*>(&v12);
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            v6 = v2 + 2;
            v7 = senderSendFunction(self);
        } else {
            v7 = senderSendFunction(self);
            v6 = 4;
        }
        senderIndirect(v7, self, 0xc6, (void*)(&v8), v6);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v13 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x165648 CCanToyotaRzc::SendBtInfo
extern "C" unsigned int phone_senders_CCanToyotaRzc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 48);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 47);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char(*)[39]>(stackStorage + 1);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] uint32_t v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 40);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < phoneState_25bd0c + 300) {
        v2 = 0;
        goto label_165730;
    }
    phoneState_25bd0c = v2;
    std::memset(&v8, 0, 0x28);
    std::memset(&v8, 0, 0x28);
    std::memset(v9, 0, 0xcc);
    dependency_Can_GetBtInfo(v9);
    v2 = std::strlen(v10);
    v4 = 5;
    if (v9[0]) {
        if (v9[0] == 1) {
            v4 = 6;
            goto label_1656a4;
        }
        v4 = 1;
        if ((v9[0] != 2) && (v4 = 2, v9[0] != 3)) {
            if (v9[0] == 4) {
                v4 = 3;
                goto label_1656bc;
            }
            if (2 <= v9[0])
                goto label_1656c6;
            goto label_1656d0;
        }
    label_1656bc:
        v8 = v4;
    label_1656c6:
        phoneState_25bd10 = '\x01';
    } else {
    label_1656a4:
        v8 = v4;
    label_1656d0:
        if (phoneState_25bd10) {
            phoneState_25bd10 = '\0';
            v8 = 4;
        }
    }
    if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
        v3 = reinterpret_cast<char*>(&v11);
        v7 = 0;
        v6 = v12;
        while (v5 = &v6[2], v7 != v2) {
            v3 = &v3[1];
            v4 = *v3;
            v6[1] = 0;
            *v6 = v4;
            v7 += 1;
            v6 = v5;
        }
    }
    senderTransmit(self, 0x9b, (void*)(&v8), 0x19);
    v2 = 1;
label_165730:
    if (v13 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1689e8 CCanRenaulKoleos::SendPhoneNo
extern "C" void phone_senders_CCanRenaulKoleos_SendPhoneNo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[80]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[48]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 48);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(v5, 0, 0x30);
    v5[0] = 1;
    v2 = std::strlen(&((char*)self)[0xbd8]);
    if (0x1d <= (int32_t)v2)
        v2 = 0x1c;
    else if ((int32_t)v2 <= 0)
        goto label_168a48;
    v4 = 0;
    do {
        v3 = v4 + 1;
        v5[v3] = ((char*)self)[v4 + 0xbd8];
        v4 = v3;
    } while (v3 < (int32_t)v2);
    v5[v2 + 1] = 0xff;
    senderTransmit(self, 0xcb, (void*)(v5), 0x21);
label_168a48:
    if (v6 == *v1)
        return;
    __stack_chk_fail();
}
// 0x169cc0 CCanBenzHz::SendPhoneInfo
extern "C" void phone_senders_CCanBenzHz_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    std::memset(v7, 0, 0x14);
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    v2 = std::strlen((char*)v9);
    if ((v2 && 2 <= v8[0]) && (v2 <= 0xc)) {
        v7[0] = (uint8_t)v2 | 0x10;
        v3 = &v10;
        v4 = 0;
        do {
            v4 += 1;
            v3 = &v3[1];
            v7[v4] = *v3;
        } while (v4 < v2);
        v5 = v2 + 1;
        v6 = senderSendFunction(self);
    } else {
        v7[0] = 0;
        v6 = senderSendFunction(self);
        v5 = 1;
    }
    senderIndirect(v6, self, 0x83, (void*)(v7), v5);
    if (v11 == *v1)
        return;
    __stack_chk_fail();
}
// 0x170d8c CCanToyotaWc::SendBtInfo
extern "C" unsigned int phone_senders_CCanToyotaWc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 40);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char(*)[196]>(stackStorage + 48);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 47);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<char(*)[37]>(stackStorage + 3);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] char* v7;
    [[maybe_unused]] uint32_t v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[3]>(stackStorage + 0);

    v2 = (&__stack_chk_guard);
    v14 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < ((int32_t*)self)[0x4c7] + 300U) {
        v3 = 0;
        goto label_170e50;
    }
    ((uint32_t*)self)[0x4c7] = v3;
    std::memset(v9, 0, 0x28);
    std::memset(v9, 0, 0x28);
    std::memset(v10, 0, 0xcc);
    dependency_Can_GetBtInfo(v10);
    v3 = std::strlen(v11);
    v5 = 6;
    if (v10[0]) {
        if (v10[0] == 1) {
            v5 = 7;
            goto label_170de8;
        }
        v5 = 1;
        if ((v10[0] == 2) || (v5 = 2, v10[0] == 3))
            goto label_170de8;
        if (v10[0] == 4)
            v9[0] = v10[0];
    } else {
    label_170de8:
        v9[0] = v5;
    }
    if ((v3 && 2 <= v10[0]) && (v3 <= 0xc)) {
        v4 = reinterpret_cast<char*>(&v12);
        v8 = 0;
        v7 = v13;
        while (v6 = &v7[2], v8 != v3) {
            v4 = &v4[1];
            v1 = *v4;
            v7[1] = 0;
            *v7 = v1;
            v8 += 1;
            v7 = v6;
        }
    }
    senderTransmit(self, 0xcd, (void*)(v9), 0x1b);
    v3 = 1;
label_170e50:
    if (v14 == *v2)
        return v3;
    __stack_chk_fail();
}
// 0x172778 CCanFordRzc::SendBtInfo
extern "C" void phone_senders_CCanFordRzc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[264]{};
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint32_t*>(stackStorage + 44);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 244);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < phoneState_25bd60 + 0x4b0)
        goto label_17280a;
    phoneState_25bd60 = v2;
    std::memset(&v3, 0, 0x28);
    std::memset(v4, 0, 0xcc);
    dependency_Can_GetBtInfo(v4);
    v3 = 0x66;
    if (v4[0] != 2) {
        if (v4[0] == 3) {
            v5 = 2;
            goto label_1727f0;
        }
        if (v4[0] == 4) {
            v5 = 3;
            goto label_1727f0;
        }
        if (v4[0] != 1) {
            v5 = 0;
            if (v4[0] > 1)
                goto label_1727f0;
        } else {
            v5 = v4[0];
        }
    } else {
        v5 = 6;
    label_1727f0:
        v7 = (int8_t)senderPart<4, 2>(v4);
        v90001 = (uint8_t)v90000;
        v6 = senderSub<1>(senderPart<4, 2>(v4), 1);
    }
    senderTransmit(self, 199, (void*)(&v3), 4);
label_17280a:
    if (v8 != *v1)
        __stack_chk_fail();
    return;
}
// 0x17d52c CCanHondaWc::SendBtInfo
extern "C" void phone_senders_CCanHondaWc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[30]>(stackStorage + 1);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 31);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 236);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 32);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[196]>(stackStorage + 40);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t*>(stackStorage + 39);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    if ((dependency_CCan_GetCanSubType(self) != 9) ||
        (v2 = dependency_Z12GetTickCountv(), v2 <= ((int32_t*)self)[0x51b] + 700U))
        goto label_17d5d6;
    ((uint32_t*)self)[0x51b] = v2;
    std::memset(&v6, 0, 0x20);
    std::memset(v7, 0, 0xcc);
    dependency_Can_GetBtInfo(v7);
    if (v7[0] != 2) {
        if (v7[0] == 3) {
            v6 = 2;
            goto label_17d59c;
        }
        if (v7[0] == 4) {
            v6 = 3;
            goto label_17d59c;
        }
        v6 = 0;
        if (2 <= v7[0])
            goto label_17d59c;
    } else {
        v6 = 1;
    label_17d59c:
        v2 = std::strlen(v8);
        if (0x1d <= (int32_t)v2)
            v2 = 0x1c;
        else if ((int32_t)v2 <= 0)
            goto label_17d5c2;
        v3 = reinterpret_cast<char*>(&v9);
        v5 = 0;
        do {
            v4 = v5 + 1;
            v3 = &v3[1];
            v10[v5] = *v3;
            v5 = v4;
        } while (v4 < (int32_t)v2);
    }
label_17d5c2:
    v11 = 0;
    senderTransmit(self, 0xe7, (void*)(&v6), 0x20);
label_17d5d6:
    if (v12 != *v1)
        __stack_chk_fail();
    return;
}
// 0x17ea18 CCanFordWc::SendBtInfo
extern "C" unsigned int phone_senders_CCanFordWc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 40);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char(*)[196]>(stackStorage + 48);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char(*)[37]>(stackStorage + 3);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 47);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] char* v7;
    [[maybe_unused]] uint32_t v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[2]>(stackStorage + 0);

    v2 = (&__stack_chk_guard);
    v15 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < ((int32_t*)self)[0x653] + 300U) {
        v3 = 0;
        goto label_17eae2;
    }
    ((uint32_t*)self)[0x653] = v3;
    std::memset(v9, 0, 0x28);
    std::memset(v9, 0, 0x28);
    std::memset(v10, 0, 0xcc);
    dependency_Can_GetBtInfo(v10);
    v3 = std::strlen(v11);
    v5 = 6;
    if (v10[0]) {
        if (v10[0] == 1) {
            v5 = 0;
            goto label_17ea74;
        }
        v5 = 1;
        if ((v10[0] == 2) || (v5 = 2, v10[0] == 3))
            goto label_17ea74;
        if (v10[0] == 4)
            v9[0] = v10[0];
    } else {
    label_17ea74:
        v9[0] = v5;
    }
    v14 = 0x66;
    if ((v3 && 2 <= v10[0]) && (v3 <= 0xc)) {
        v4 = reinterpret_cast<char*>(&v13);
        v8 = 0;
        v7 = v12;
        while (v6 = &v7[2], v8 != v3) {
            v4 = &v4[1];
            v1 = *v4;
            *v7 = 0;
            v7[1] = v1;
            v8 += 1;
            v7 = v6;
        }
    }
    senderTransmit(self, 0xcd, (void*)(v9), 0x1b);
    v3 = 1;
label_17eae2:
    if (v15 == *v2)
        return v3;
    __stack_chk_fail();
}
// 0x184b30 CCanBenzWc::SendBtInfo
extern "C" unsigned int phone_senders_CCanBenzWc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[264]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 47);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 40);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[196]>(stackStorage + 48);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x451] + 300U) {
        v2 = 0;
        goto label_184bea;
    }
    ((uint32_t*)self)[0x451] = v2;
    std::memset(v7, 0, 0x28);
    std::memset(v7, 0, 0x28);
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    v2 = std::strlen(v9);
    v4 = 6;
    if (v8[0]) {
        if (v8[0] == 1) {
            v4 = 0;
            goto label_184b8c;
        }
        v4 = 1;
        if ((v8[0] == 2) || (v4 = 2, v8[0] == 3))
            goto label_184b8c;
        if (v8[0] == 4)
            v7[0] = v8[0];
    } else {
    label_184b8c:
        v7[0] = v4;
    }
    if ((v2 && 2 <= v8[0]) && (v2 <= 0xc)) {
        v3 = reinterpret_cast<char*>(&v10);
        v5 = reinterpret_cast<char*>(&v11);
        v6 = 0;
        do {
            v3 = &v3[1];
            v6 += 1;
            v5 = &v5[1];
            *v5 = *v3;
        } while (v6 != v2);
    }
    senderTransmit(self, 0xcd, (void*)(v7), 0x1b);
    v2 = 1;
label_184bea:
    if (v12 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x187ff0 CCanCcH6Wc::SendBtInfo
extern "C" unsigned int phone_senders_CCanCcH6Wc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[264]{};
    [[maybe_unused]] auto& v90000 = *reinterpret_cast<uint32_t*>(stackStorage + 44);
    [[maybe_unused]] auto& v90001 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 244);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x471] + 300U) {
        v2 = 0;
        goto label_18808c;
    }
    ((uint32_t*)self)[0x471] = v2;
    std::memset(&v3, 0, 0x28);
    std::memset(&v3, 0, 0x28);
    std::memset(v4, 0, 0xcc);
    dependency_Can_GetBtInfo(v4);
    if (v4[0]) {
        if (v4[0] != 1) {
            if (v4[0] != 2) {
                if (v4[0] == 3) {
                    v4[0] = 2;
                    goto label_188062;
                }
                if (v4[0] == 4)
                    goto label_188062;
                if (2 > v4[0])
                    goto label_188078;
            } else {
                v4[0] = 1;
            label_188062:
                v3 = v4[0];
            }
            v6 = (int8_t)senderPart<4, 2>(v4);
            v90001 = (uint8_t)v90000;
            v5 = senderSub<1>(senderPart<4, 2>(v4), 1);
        } else {
            v3 = 7;
        }
    } else {
        v3 = 6;
    }
label_188078:
    senderTransmit(self, 0xcd, (void*)(&v3), 0x1b);
    v2 = 1;
label_18808c:
    if (v7 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x18cee4 CCanBaoJunWc::SendBtInfo
extern "C" unsigned int phone_senders_CCanBaoJunWc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[264]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 47);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[2]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 40);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[196]>(stackStorage + 48);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x441] + 300U) {
        v2 = 0;
        goto label_18cf9e;
    }
    ((uint32_t*)self)[0x441] = v2;
    std::memset(v7, 0, 0x28);
    std::memset(v7, 0, 0x28);
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    v2 = std::strlen(v9);
    v4 = 6;
    if (v8[0]) {
        if (v8[0] == 1) {
            v4 = 7;
            goto label_18cf40;
        }
        v4 = 1;
        if ((v8[0] == 2) || (v4 = 2, v8[0] == 3))
            goto label_18cf40;
        if (v8[0] == 4)
            v7[0] = v8[0];
    } else {
    label_18cf40:
        v7[0] = v4;
    }
    if ((v2 && 2 <= v8[0]) && (v2 <= 0xc)) {
        v3 = reinterpret_cast<char*>(&v10);
        v5 = reinterpret_cast<char*>(&v11);
        v6 = 0;
        do {
            v3 = &v3[1];
            v6 += 1;
            v5 = &v5[1];
            *v5 = *v3;
        } while (v6 != v2);
    }
    senderTransmit(self, 0xcd, (void*)(v7), 0x1b);
    v2 = 1;
label_18cf9e:
    if (v12 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1906e0 CCanFordMondeo2013Wc::SendBtInfo
extern "C" unsigned int phone_senders_CCanFordMondeo2013Wc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 40);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char(*)[196]>(stackStorage + 48);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char(*)[37]>(stackStorage + 3);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 47);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] char* v7;
    [[maybe_unused]] uint32_t v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[2]>(stackStorage + 0);

    v2 = (&__stack_chk_guard);
    v15 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < ((int32_t*)self)[0x3de] + 300U) {
        v3 = 0;
        goto label_1907aa;
    }
    ((uint32_t*)self)[0x3de] = v3;
    std::memset(v9, 0, 0x28);
    std::memset(v9, 0, 0x28);
    std::memset(v10, 0, 0xcc);
    dependency_Can_GetBtInfo(v10);
    v3 = std::strlen(v11);
    v5 = 6;
    if (v10[0]) {
        if (v10[0] == 1) {
            v5 = 0;
            goto label_19073c;
        }
        v5 = 1;
        if ((v10[0] == 2) || (v5 = 2, v10[0] == 3))
            goto label_19073c;
        if (v10[0] == 4)
            v9[0] = v10[0];
    } else {
    label_19073c:
        v9[0] = v5;
    }
    v14 = 0x66;
    if ((v3 && 2 <= v10[0]) && (v3 <= 0xc)) {
        v4 = reinterpret_cast<char*>(&v13);
        v8 = 0;
        v7 = v12;
        while (v6 = &v7[2], v8 != v3) {
            v4 = &v4[1];
            v1 = *v4;
            *v7 = 0;
            v7[1] = v1;
            v8 += 1;
            v7 = v6;
        }
    }
    senderTransmit(self, 0xcd, (void*)(v9), 0x1b);
    v3 = 1;
label_1907aa:
    if (v15 == *v2)
        return v3;
    __stack_chk_fail();
}
// 0x19a260 CCanBydS_Od::SendPhoneInfo
extern "C" void phone_senders_CCanBydS_Od_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    std::memset(v7, 0, 0x14);
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    v2 = std::strlen((char*)v9);
    if ((v2 && 2 <= v8[0]) && (v2 <= 0xc)) {
        v7[0] = (uint8_t)v2 | 0x10;
        v3 = &v10;
        v4 = 0;
        do {
            v4 += 1;
            v3 = &v3[1];
            v7[v4] = *v3;
        } while (v4 < v2);
        v5 = v2 + 1;
        v6 = senderSendFunction(self);
    } else {
        v7[0] = 0;
        v6 = senderSendFunction(self);
        v5 = 1;
    }
    senderIndirect(v6, self, 0x83, (void*)(v7), v5);
    if (v11 == *v1)
        return;
    __stack_chk_fail();
}
// 0x19b0a0 CCanBencRzc::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanBencRzc_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint8_t* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;
    SenderDataFn v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    if (800 <= dependency_Z12GetTickCountv()) {
        std::memset(v8, 0, 0x14);
        std::memset(v8, 0, 0x14);
        std::memset(v9, 0, 0xcc);
        dependency_Can_GetBtInfo(v9);
        if (v9[0] != 3) {
            if (v9[0] != 4) {
                v8[0] = 1;
                if (v9[0] != 2)
                    v8[0] = 5;
            } else {
                v8[0] = v9[0];
            }
        } else {
            v8[0] = 2;
        }
        v8[1] = 1;
        v2 = std::strlen((char*)v10);
        if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
            v3 = &v11;
            v4 = &v8[1];
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            v6 = v2 + 2;
            v7 = senderSendFunction(self);
        } else {
            v7 = senderSendFunction(self);
            v6 = 4;
        }
        senderIndirect(v7, self, 0xc6, (void*)(v8), v6);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v12 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x19c738 CCanRenaultWc::SendBtInfo
extern "C" unsigned int phone_senders_CCanRenaultWc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[264]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 48);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 47);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char(*)[36]>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] uint32_t v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[4]>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 40);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x499] + 800U) {
        v2 = 0;
        goto label_19c7f4;
    }
    ((uint32_t*)self)[0x499] = v2;
    std::memset(v8, 0, 0x28);
    std::memset(v8, 0, 0x28);
    std::memset(v9, 0, 0xcc);
    dependency_Can_GetBtInfo(v9);
    v2 = std::strlen(v10);
    v4 = 6;
    if (v9[0]) {
        if (v9[0] == 1) {
            v4 = 0;
            goto label_19c794;
        }
        v4 = 1;
        if ((v9[0] == 2) || (v4 = 2, v9[0] == 3))
            goto label_19c794;
        if (v9[0] == 4)
            v8[0] = v9[0];
    } else {
    label_19c794:
        v8[0] = v4;
    }
    if (v2 && 2 <= v9[0]) {
        v7 = 0;
        v3 = reinterpret_cast<char*>(&v11);
        v6 = v12;
        if (v2 < 0xd) {
            while (v5 = &v6[2], v7 != v2) {
                v3 = &v3[1];
                *v6 = *v3;
                v7 += 1;
                v6 = v5;
            }
        }
    }
    senderTransmit(self, 0xcd, (void*)(v8), 0x1b);
    v2 = 1;
label_19c7f4:
    if (v13 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1a90e4 CCanFlatRzc::SendBtInfo
extern "C" void phone_senders_CCanFlatRzc_SendBtInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[264]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint8_t(*)[72]>(stackStorage + 40);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 112);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 244);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < phoneState_25bf3c + 0x4b0)
        goto label_1a9164;
    phoneState_25bf3c = v2;
    std::memset(&v3, 0, 0x28);
    std::memset(v4, 0, 0xcc);
    dependency_Can_GetBtInfo(v4);
    if (v4[0]) {
        v3 = v6 | 0x50;
        v5 = 0x10;
        if (v4[0] == 2) {
            v4[0] = 0x11;
            goto label_1a9152;
        }
        if (v4[0] == 3) {
            v4[0] = 0x12;
            goto label_1a9152;
        }
        if (v4[0] == 4)
            goto label_1a9152;
    } else {
        v3 = v4[0];
    label_1a9152:
        v5 = v4[0];
    }
    senderTransmit(self, 0xc5, (void*)(&v3), 2);
label_1a9164:
    if (v7 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1b24fc CCanAccord_Bnr::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanAccord_Bnr_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] bool v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] char v3;
    unsigned short v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint8_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v8;

    v7 = 0;
    v8 = self;
    if (dependency_CCan_IsDevExist(self, 0))
        v7 |= 0x4000;
    if (dependency_CCan_IsDevExist(self, 1))
        v7 |= 0x800;
    v2 = ((char*)self)[0xbd0];
    if (v2) {
        v6 = senderPart<1, 1>(v7);
        v4 = senderPart<2, 2>(v7);
        v3 = (int8_t)v7;
        v7 |= 0x1000;
        if (v2 != '\x03') {
            if (v2 != '\x04') {
                if (v2 != '\x02')
                    goto label_1b2570;
                v6 |= 0x11;
            } else {
                v6 = senderPart<1, 1>(v7) | 4;
            }
        } else {
            v6 = senderPart<1, 1>(v7) | 2;
        }
        senderStore<0, 2>(v7, senderConcat<1, 1>(v6, v3));
        v7 = senderConcat<2, 2>(v4, (unsigned short)v7);
    }
label_1b2570:
    if (std::memcmp((void*)((uintptr_t)self + 0x1278), &v7, 2)) {
        std::memcpy((void*)((uintptr_t)self + 0x1278), &v7, 2);
        ((unsigned short*)self)[0x93d] = 0;
    }
    v1 = ((uint16_t*)self)[0x93d] <= 2;
    if (v1) {
        senderTransmit(self, 0xc5, (void*)(&v7), 2);
        ((int16_t*)self)[0x93d] = ((int16_t*)self)[0x93d] + 1;
    }
    return v1;
}
// 0x1b26cc CCanAccord_Bnr::SendPhoneNo
extern "C" void phone_senders_CCanAccord_Bnr_SendPhoneNo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[72]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[46]>(stackStorage + 2);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 48);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    std::memset(&v6, 0, 0x30);
    v6 = 1;
    v7 = 1;
    v2 = std::strlen(&((char*)self)[0xbd8]);
    if (0x1d <= v2)
        v2 = 0x1c;
    else if (v2 <= 0)
        goto label_1b2734;
    v3 = reinterpret_cast<char*>(&v7);
    v4 = 0;
    do {
        v5 = v4 + 1;
        v3 = &v3[1];
        *v3 = ((char*)self)[v4 + 0xbd8];
        v4 = v5;
    } while (v5 < v2);
    v8[v2] = 0xff;
    senderTransmit(self, 0xcb, (void*)(&v6), 0x22);
label_1b2734:
    if (v9 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1b34d4 CCanMzdHc::SendPhoneInfo
extern "C" void phone_senders_CCanMzdHc_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    std::memset(v7, 0, 0x14);
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    v2 = std::strlen((char*)v9);
    if ((v2 && 2 <= v8[0]) && (v2 <= 0xc)) {
        v7[0] = (uint8_t)v2 | 0x10;
        v3 = &v10;
        v4 = 0;
        do {
            v4 += 1;
            v3 = &v3[1];
            v7[v4] = *v3;
        } while (v4 < v2);
        v5 = v2 + 1;
        v6 = senderSendFunction(self);
    } else {
        v7[0] = 0;
        v6 = senderSendFunction(self);
        v5 = 1;
    }
    senderIndirect(v6, self, 0x83, (void*)(v7), v5);
    if (v11 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1b87e8 CCanSubuarXp::SendPhoneNo
extern "C" void phone_senders_CCanSubuarXp_SendPhoneNo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset(v5, 0, 0x46);
    v5[0] = 0x10;
    v5[1] = 1;
    v2 = std::strlen(&((char*)self)[0xbd8]);
    if (0x1d <= v2)
        v2 = 0x1c;
    else if (v2 <= 0)
        goto label_1b8846;
    v4 = 0;
    do {
        v3 = v4 + 1;
        v5[v3 * 2] = ((char*)self)[v4 + 0xbd8];
        v4 = v3;
    } while (v3 < v2);
    senderTransmit(self, 200, (void*)(v5), 0x21);
label_1b8846:
    if (v6 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1bda44 CCanAudiRzc::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanAudiRzc_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint8_t* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;
    SenderDataFn v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    if (800 <= dependency_Z12GetTickCountv()) {
        std::memset(v8, 0, 0x14);
        std::memset(v8, 0, 0x14);
        std::memset(v9, 0, 0xcc);
        dependency_Can_GetBtInfo(v9);
        if (v9[0] != 3) {
            if (v9[0] != 4) {
                v8[0] = 1;
                if (v9[0] != 2)
                    v8[0] = 5;
            } else {
                v8[0] = v9[0];
            }
        } else {
            v8[0] = 2;
        }
        v8[1] = 1;
        v2 = std::strlen((char*)v10);
        if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
            v3 = &v11;
            v4 = &v8[1];
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            v6 = v2 + 2;
            v7 = senderSendFunction(self);
        } else {
            v7 = senderSendFunction(self);
            v6 = 4;
        }
        senderIndirect(v7, self, 0xc5, (void*)(v8), v6);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v12 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1c4298 CCanBmwRzc::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanBmwRzc_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint8_t* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;
    SenderDataFn v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    if (800 <= dependency_Z12GetTickCountv()) {
        std::memset(v8, 0, 0x14);
        std::memset(v8, 0, 0x14);
        std::memset(v9, 0, 0xcc);
        dependency_Can_GetBtInfo(v9);
        if (v9[0] != 3) {
            if (v9[0] != 4) {
                v8[0] = 1;
                if (v9[0] != 2)
                    v8[0] = 5;
            } else {
                v8[0] = v9[0];
            }
        } else {
            v8[0] = 2;
        }
        v8[1] = 1;
        v2 = std::strlen((char*)v10);
        if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
            v3 = &v11;
            v4 = &v8[1];
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            v6 = v2 + 2;
            v7 = senderSendFunction(self);
        } else {
            v7 = senderSendFunction(self);
            v6 = 4;
        }
        senderIndirect(v7, self, 0xc5, (void*)(v8), v6);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v12 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1c57d0 CCanSubuarRzc::SendPhoneName
extern "C" void phone_senders_CCanSubuarRzc_SendPhoneName([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[240]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 144);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[70]>(stackStorage + 2);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 216);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    std::memset(v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v3, 0, 0x46);
    std::memset(&v5, 0, 0x46);
    v5 = 0x10;
    v7 = 2;
    v2 = dependency_ucslen(&((uint16_t*)self)[0x62e]) << 1;
    if (0x1c <= v2)
        v2 = 0x1c;
    std::memcpy(v6, &((uint16_t*)self)[0x62e], v2);
    senderTransmit(self, 200, (void*)(&v5), 0x21);
    if (v8 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1c5860 CCanSubuarRzc::SendPhoneNo
extern "C" void phone_senders_CCanSubuarRzc_SendPhoneNo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[80]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[60]>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 60);

    v1 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if ((v2 < phoneState_25bfdc + 600) ||
        (phoneState_25bfdc = v2, dependency_CCan_GetBtInfo(self), !((char*)self)[0xbd0]))
        goto label_1c58e2;
    std::memset(v5, 0, 0x3c);
    v5[0] = 0x10;
    v5[1] = 1;
    v2 = std::strlen(&((char*)self)[0xbd8]);
    if (0x1d <= (int32_t)v2) {
        v2 = 0x1c;
    label_1c58bc:
        v4 = 0;
        do {
            v3 = v4 + 1;
            v5[v3 * 2] = ((char*)self)[v4 + 0xbd8];
            v4 = v3;
        } while (v3 < (int32_t)v2);
        senderTransmit(self, 200, (void*)(v5), 0x22);
    } else if (1 <= (int32_t)v2)
        goto label_1c58bc;
    dependency_CCanSubuarRzc_SendPhoneName(self);
label_1c58e2:
    if (v6 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1dff98 CCanFordRp3Xp::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanFordRp3Xp_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 28);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;
    SenderDataFn v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    if (800 <= dependency_Z12GetTickCountv()) {
        std::memset(&v8, 0, 0x14);
        std::memset(&v8, 0, 0x14);
        std::memset(v9, 0, 0xcc);
        dependency_Can_GetBtInfo(v9);
        v2 = std::strlen(v10);
        v8 = 1;
        v12 = 1;
        if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
            v3 = reinterpret_cast<char*>(&v11);
            v4 = reinterpret_cast<char*>(&v12);
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            v6 = v2 + 2;
            v7 = senderSendFunction(self);
        } else {
            v7 = senderSendFunction(self);
            v6 = 5;
        }
        senderIndirect(v7, self, 0xcb, (void*)(&v8), v6);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v13 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1e4a3c CCanBenzVitoLz::SendPhoneInfo
extern "C" void phone_senders_CCanBenzVitoLz_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[256]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[20]>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[196]>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    std::memset(v7, 0, 0x14);
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    v2 = std::strlen((char*)v9);
    if ((v2 && 2 <= v8[0]) && (v2 <= 0xc)) {
        v7[0] = (uint8_t)v2 | 0x10;
        v3 = &v10;
        v4 = 0;
        do {
            v4 += 1;
            v3 = &v3[1];
            v7[v4] = *v3;
        } while (v4 < v2);
        v5 = v2 + 1;
        v6 = senderSendFunction(self);
    } else {
        v7[0] = 0;
        v6 = senderSendFunction(self);
        v5 = 1;
    }
    senderIndirect(v6, self, 0x83, (void*)(v7), v5);
    if (v11 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1e7380 CCanBaicEleOd::SendPhoneInfo
extern "C" unsigned int phone_senders_CCanBaicEleOd_SendPhoneInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[196]>(stackStorage + 28);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 27);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;
    SenderDataFn v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    if (800 <= dependency_Z12GetTickCountv()) {
        std::memset(&v8, 0, 0x14);
        std::memset(&v8, 0, 0x14);
        std::memset(v9, 0, 0xcc);
        dependency_Can_GetBtInfo(v9);
        v8 = 2;
        if (((v9[0] != 3) && (v8 = 3, v9[0] != 4)) && (v8 = 1, v9[0] != 2))
            v8 = 0;
        v12 = 1;
        v2 = std::strlen(v10);
        if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
            v3 = reinterpret_cast<char*>(&v11);
            v4 = reinterpret_cast<char*>(&v12);
            v5 = 0;
            do {
                v3 = &v3[1];
                v5 += 1;
                v4 = &v4[1];
                *v4 = *v3;
            } while (v5 < v2);
            v6 = v2 + 2;
            v7 = senderSendFunction(self);
        } else {
            v7 = senderSendFunction(self);
            v6 = 4;
        }
        senderIndirect(v7, self, 0xc6, (void*)(&v8), v6);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v13 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1f2adc CCanToyotaTs::SendPhoneNo
extern "C" void phone_senders_CCanToyotaTs_SendPhoneNo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 72);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset(v4, 0, 0x46);
    v4[0] = 0x10;
    v4[1] = 1;
    v2 = std::strlen(&((char*)self)[0xbd8]);
    v3 = 0;
    if (0x1c <= v2)
        v2 = 0x1c;
    for (; v3 < v2; v3 = v3 + 1) {
        v4[(v3 + 1) * 2] = ((char*)self)[v3 + 0xbd8];
    }
    senderTransmit(self, 200, (void*)(v4), 0x21);
    if (v5 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1f2b4c CCanToyotaTs::SendPhoneName
extern "C" void phone_senders_CCanToyotaTs_SendPhoneName([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[240]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<char(*)[72]>(stackStorage + 72);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[72]>(stackStorage + 144);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[70]>(stackStorage + 2);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 216);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    std::memset(v3, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v4, 0, 0x46);
    std::memset(v3, 0, 0x46);
    std::memset(&v5, 0, 0x46);
    v5 = 0x10;
    v7 = 2;
    v2 = dependency_ucslen(&((uint16_t*)self)[0x62e]) << 1;
    if (0x1c <= v2)
        v2 = 0x1c;
    std::memcpy(v6, &((uint16_t*)self)[0x62e], v2);
    senderTransmit(self, 200, (void*)(&v5), 0x21);
    if (v8 != *v1)
        __stack_chk_fail();
    return;
}
