// Car settings from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/CarSettings.hpp"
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
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Can_SaveLang(int) __asm__("_Z12Can_SaveLangi");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" void dependency_CCanToyota_SaveLang(void*, int) __asm__("_ZN10CCanToyota8SaveLangEi");
extern "C" void dependency_CCanAccord_ScrLightSave(void*,
                                                   int) __asm__("_ZN10CCanAccord12ScrLightSaveEi");
extern "C" void dependency_CCanPSA_SaveLang(void*, int) __asm__("_ZN7CCanPSA8SaveLangEi");
extern "C" void dependency_CCanBMWHc_CarSet(void*,
                                            void*) __asm__("_ZN9CCanBMWHc6CarSetER12BMW_Settings");
extern "C" unsigned int
dependency_CCanDfFg580_CarType(void*, unsigned char,
                               unsigned char) __asm__("_ZN11CCanDfFg5807CarTypeEhh");
extern "C" void dependency_CCanCS75_CarType(void*, unsigned char,
                                            unsigned char) __asm__("_ZN8CCanCS757CarTypeEhh");
extern "C" void dependency_CCanCCWc_CarType(void*, unsigned char,
                                            unsigned char) __asm__("_ZN8CCanCCWc7CarTypeEhh");
extern "C" void
dependency_CCanGM_Rzc_DealCarType(void*, unsigned char) __asm__("_ZN10CCanGM_Rzc11DealCarTypeEh");
extern "C" void
dependency_CCanChanAOd_CarType(void*, unsigned char,
                               unsigned char) __asm__("_ZN11CCanChanAOd7CarTypeEhh");
extern "C" void
dependency_CCanAccord_Bnr_ScrLightSave(void*, int) __asm__("_ZN14CCanAccord_Bnr12ScrLightSaveEi");
extern "C" void dependency_CCanToyotaBnr_SaveLang(void*,
                                                  int) __asm__("_ZN13CCanToyotaBnr8SaveLangEi");
extern "C" void dependency_CCanToyotaTd_SaveLang(void*,
                                                 int) __asm__("_ZN12CCanToyotaTd8SaveLangEi");
// 0x11fe80 CCanToyota::CarSet
extern "C" void car_settings_CCanToyota_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    senderCommand2(self, 0x83, param1, (uint32_t)param2);
    if (param1 == 0x24) {
        dependency_CCanToyota_SaveLang(self, (uint32_t)param2);
        return;
    }
    return;
}
// 0x1232d0 CCanNissan::CarSet
extern "C" void car_settings_CCanNissan_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x83, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x125858 CCanAccord::CarSet
extern "C" void car_settings_CCanAccord_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v1 = param2;
    senderStore<0, 2>(v3, senderConcat<1, 1>(param2, param1));
    v3 = (uint32_t)(uint16_t)v3;
    v4 = self;
    if (v1 != 0xff)
        goto label_1258ca;
    switch (param1) {
    case 1:
        v1 = ((uint32_t*)self)[0x3e5];
        break;
    default:
        goto label_1258ca;
    case 9:
        v1 = ((uint32_t*)self)[0x3ea];
        break;
    case 10:
        v1 = ((uint32_t*)self)[0x3e9];
        break;
    case 0xc:
        v1 = ((uint32_t*)self)[0x3ee];
        break;
    case 0xd:
        v1 = ((uint32_t*)self)[0x3ef];
        break;
    case 0xe:
    case 0xf:
    case 0x11:
        v3 = param1;
        goto label_1258ca;
    case 0x12:
        v2 = (int8_t)((unsigned int*)self)[0x3f0];
        goto label_1258c4;
    case 0x13:
        v2 = (int8_t)((unsigned int*)self)[0x3f1];
        goto label_1258c4;
    }
    v2 = 1 - (int8_t)v1;
    if (2 <= v1)
        v2 = '\0';
label_1258c4:
    senderStore<0, 2>(v3, senderConcat<1, 1>(v2, param1));
    v3 = (uint32_t)(uint16_t)v3;
    senderTransmit(self, 0xc6, (void*)(&v3), 3);
    return;
label_1258ca:
    if (param1 == 0x42) {
        if (3 <= v1)
            v1 = 0;
        dependency_CCanAccord_ScrLightSave(self, v1);
    }
    senderTransmit(self, 0xc6, (void*)(&v3), 3);
    return;
}
// 0x127c04 CCanPSA::CarSet
extern "C" void car_settings_CCanPSA_CarSet([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    v2 = param2;
    senderTransmit(self, 0x80, (void*)(&v1), 2);
    if (param1 != 0xb)
        return;
    dependency_CCanPSA_SaveLang(self, (uint32_t)param2);
    return;
}
// 0x12b4f8 CCanHyundai::CarSet
extern "C" void car_settings_CCanHyundai_CarSet([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v4 = *(&__stack_chk_guard);
    v3 = 0;
    senderStore<0, 2>(v2, senderConcat<1, 1>(param2, param1));
    v2 = (uint32_t)(uint16_t)v2;
    senderTransmit(self, 0xc6, (void*)(&v2), 8);
    if (v4 != *v1)
        __stack_chk_fail();
    return;
}
// 0x130e54 CCanMG_GS::CarTypeSet
extern "C" void car_settings_CCanMG_GS_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    SenderDataFn v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v6;

    v6 = self;
    v5 = 0;
    if (dependency_CCan_GetCanSubType(self) != 5) {
        v1 = dependency_CCan_GetCanSubType(self);
        v3 = 0x51;
        if (v1 == 6) {
            senderStore<0, 2>(v5, senderConcat<1, 1>(2, v3));
            v4 = senderSendFunction(self);
            ;
            senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
            return;
        }
        if (dependency_CCan_GetCanSubType(self) != 7) {
            v3 = 0x51;
            if (dependency_CCan_GetCanSubType(self) != 9) {
                v3 = 0x51;
                if (dependency_CCan_GetCanSubType(self) != 10) {
                    v1 = dependency_CCan_GetCanSubType(self);
                    if (v1 == 8) {
                        v3 = 0x50;
                        senderStore<0, 2>(v5, senderConcat<1, 1>(2, v3));
                        v4 = senderSendFunction(self);
                        senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
                        return;
                    }
                    if (dependency_CCan_GetCanSubType(self) == 0xb) {
                        v3 = 0x50;
                        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v3);
                        ;
                        v3 = 4;
                        senderStore<0, 2>(v5, senderConcat<1, 1>(v3, (int8_t)v5));
                        v4 = senderSendFunction(self);
                        senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
                        return;
                    }
                    if (dependency_CCan_GetCanSubType(self) == 2) {
                        v5 = senderConcat<2, 2>(senderPart<2, 2>(v5), 0x651);
                        v4 = senderSendFunction(self);
                        senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
                        return;
                    }
                    v3 = 0x51;
                    if (dependency_CCan_GetCanSubType(self) != 0xc) {
                        if (dependency_CCan_GetCanSubType(self) == 0xd) {
                            v3 = 0x50;
                            v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v3);
                            ;
                            v3 = 5;
                            senderStore<0, 2>(v5, senderConcat<1, 1>(v3, (int8_t)v5));
                            v4 = senderSendFunction(self);
                            senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
                            return;
                        }
                        if (dependency_CCan_GetCanSubType(self) == 0xe) {
                            v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 0x50);
                            v3 = 6;
                            senderStore<0, 2>(v5, senderConcat<1, 1>(v3, (int8_t)v5));
                            v4 = senderSendFunction(self);
                            senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
                            return;
                        }
                        if (dependency_CCan_GetCanSubType(self) != 0xf)
                            return;
                        v3 = 0x50;
                    }
                    v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v3);
                    v3 = 7;
                } else {
                    v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v3);
                    v3 = 5;
                }
            } else {
                v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v3);
                v3 = 4;
            }
        } else {
            v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 0x51);
            v3 = 3;
        }
    } else {
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 0x51);
        v3 = 1;
    }
    senderStore<0, 2>(v5, senderConcat<1, 1>(v3, (int8_t)v5));
    v4 = senderSendFunction(self);
    senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
    return;
}
// 0x138658 CCanBMWHc::CarSet
extern "C" void car_settings_CCanBMWHc_CarSet_variant1([[maybe_unused]] void* self,
                                                       [[maybe_unused]] void* param1) {
    auto fields = static_cast<unsigned char*>(param1);
    unsigned char packet[5] = {
        static_cast<unsigned char>(fields[2] & 1), static_cast<unsigned char>(fields[3] & 7),
        static_cast<unsigned char>(fields[4] & 3), static_cast<unsigned char>(fields[5] & 1),
        static_cast<unsigned char>(fields[6] & 1)};
    senderTransmit(self, 0x82, (void*)(packet), 5);
    return;
}
// 0x13869a CCanBMWHc::CarSet
extern "C" void car_settings_CCanBMWHc_CarSet_variant2([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1,
                                                       [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint32_t*>(stackStorage + 8);

    v4 = param2;
    if (!((char*)self)[0xf2d])
        return;
    v1 = ((uint32_t*)self)[0x3cc];
    v2 = ((unsigned int*)self)[0x3cb];
    v3 = v1 & 0xffffff;
    switch (param1) {
    case 0:
        senderStore<3, 1>(v2, (int8_t)((uint32_t)v2 >> 0x18));
        senderStore<0, 3>(v2, senderConcat<1, 2>(param2, (unsigned short)v2));
        break;
    case 1:
        v2 = senderConcat<1, 3>(param2, senderPart<0, 3>(v2));
        break;
    case 2:
        v3 = senderConcat<3, 1>(senderPart<0, 3>(v1) >> 8, param2);
        break;
    case 3:
        v3 = senderConcat<1, 2>((int8_t)(v1 >> 0x10), senderConcat<1, 1>(param2, (int8_t)v1));
        break;
    case 4:
        v3 = senderConcat<1, 2>(param2, (int16_t)v1);
        break;
    default:
        return;
    }
    dependency_CCanBMWHc_CarSet(self, &v2);
    return;
}
// 0x13ce0c CCanHM_M5::CarSet
extern "C" void car_settings_CCanHM_M5_CarSet([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x83, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x13da48 CCanFengshenAX7::CarSet
extern "C" void car_settings_CCanFengshenAX7_CarSet([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;

    if (param1) {
        if (param1 != 1)
            v1 = 0;
        else {
            v1 = param2 != 0;
            if (((char*)self)[0xf1a])
                v1 |= 2;
        }
    } else {
        v1 = (param2) ? 2 : 0;
        ;
        if (((char*)self)[0xf1b]) {
            v1 = (v1) ? 3 : 1;
            ;
        }
    }
    senderCommand1(self, 0x87, v1);
    return;
}
// 0x13dd48 CCanOldFiesta::CarSet
extern "C" unsigned int car_settings_CCanOldFiesta_CarSet([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1,
                                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = param2 & 1;
    ((int32_t*)self)[0x246] = (uintptr_t)self + 0xa1c;
    ((uint8_t*)self)[0xa1c] = ((char*)self)[0xf1a] << 7 | ((((uint8_t*)self)[0xf1b] & 1) << 6) |
                              ((((uint8_t*)self)[0xf1c] & 1) << 5) |
                              ((((uint8_t*)self)[0xf1d] & 1) << 4) |
                              ((((uint8_t*)self)[0xf1e] & 1) << 3);
    switch (param1) {
    case 0:
        v1 = (((uint8_t*)self)[0xa1c] & 0x7f) | (uint8_t)(v2 << 7);
        break;
    case 1:
        v1 = (((uint8_t*)self)[0xa1c] & 0xbf) | (uint8_t)(v2 << 6);
        break;
    case 2:
        v1 = (((uint8_t*)self)[0xa1c] & 0xdf) | (uint8_t)(v2 << 5);
        break;
    case 3:
        v1 = (((uint8_t*)self)[0xa1c] & 0xef) | (uint8_t)(v2 << 4);
        break;
    case 4:
        ((char*)self)[0xf1e] = (int8_t)v2;
        ((uint8_t*)self)[0xa1c] = (((uint8_t*)self)[0xa1c] & 0xf7) | (uint8_t)(v2 << 3);
        ((char*)self)[0xf19] = 1;
        senderTransmit(self, 0x83, (void*)((uintptr_t)self + 0xa1c), 1);
        return 0;
    default:
        goto label_13ddd2;
    }
    ((uint8_t*)self)[0xa1c] = v1;
label_13ddd2:
    senderTransmit(self, 0x83, (void*)((uintptr_t)self + 0xa1c), 1);
    return 0;
}
// 0x141736 CCanCheryAiRuize::CarSet
extern "C" void car_settings_CCanCheryAiRuize_CarSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0xc6, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x145fe4 CCanDfFg580::CarTypeSet
extern "C" unsigned int car_settings_CCanDfFg580_CarTypeSet([[maybe_unused]] void* self) {
    uint8_t param1;

    param1 = (dependency_CCan_GetCanSubType(self)) ? 9 : 2;
    ;
    return dependency_CCanDfFg580_CarType(self, param1, 0x26);
}
// 0x1495a4 CCanGeelyEC7::CarSet
extern "C" void car_settings_CCanGeelyEC7_CarSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x80, (void*)(&v1), 2);
    dependency_Sleep(0x14);
    return;
}
// 0x14ad9e CCanCS75::CarTypeSet
extern "C" void car_settings_CCanCS75_CarTypeSet([[maybe_unused]] void* self) {
    uint8_t param2;
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x4dd] + 1000U)
        return;
    ((uint32_t*)self)[0x4dd] = v1;
    if (dependency_CCan_GetCanSubType(self) != 5) {
        if (dependency_CCan_GetCanSubType(self) != 6) {
            if (dependency_CCan_GetCanSubType(self) != 7) {
                if (dependency_CCan_GetCanSubType(self) != 8) {
                    if (dependency_CCan_GetCanSubType(self) != 9) {
                        if (dependency_CCan_GetCanSubType(self) != 0xb) {
                            if (dependency_CCan_GetCanSubType(self) != 0xc) {
                                if (dependency_CCan_GetCanSubType(self) != 0xd) {
                                    if (dependency_CCan_GetCanSubType(self) != 0xe) {
                                        if (dependency_CCan_GetCanSubType(self) < 0xf)
                                            return;
                                        param2 = (int8_t)dependency_CCan_GetCanSubType(self) - 5;
                                    } else {
                                        param2 = 9;
                                    }
                                } else {
                                    param2 = 8;
                                }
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
    dependency_CCanCS75_CarType(self, 3, param2);
    return;
}
// 0x14b868 CCanAccord7::CarTypeSet
extern "C" void car_settings_CCanAccord7_CarTypeSet([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<unsigned int*>(stackStorage + 0);

    v1 = 0x20204;
    if (param1 == 1)
        v1 = 0x10204;
    v1 = senderConcat<1, 3>(1, v1);
    senderTransmit(self, 0x72, (void*)(&v1), 4);
    return;
}
// 0x14e5f6 CCanHM_FML::CarSet
extern "C" void car_settings_CCanHM_FML_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x8b, (void*)(&v1), 1);
    return;
}
// 0x14f354 CCanBMW_X1::CarSet
extern "C" void car_settings_CCanBMW_X1_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[32]{};
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<uint32_t(*)[4]>(stackStorage + 0);

    v1 = (&__stack_chk_guard);
    v2[2] = *(&__stack_chk_guard);
    v2[1] = 0;
    v2[0] = (uint32_t)param1;
    senderTransmit(self, 0x85, (void*)(v2), 7);
    if (v2[2] != (uint32_t)*v1)
        __stack_chk_fail();
    return;
}
// 0x1525c2 CCanGeelyBoy::CarSet
extern "C" void car_settings_CCanGeelyBoy_CarSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0xc6, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x154ab8 CCanBlsuM3::CarSet
extern "C" void car_settings_CCanBlsuM3_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x82, (void*)(&v1), 1);
    return;
}
// 0x1554a6 CCanBaicEC180::CarSet
extern "C" void car_settings_CCanBaicEC180_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x85, (void*)(&v1), 1);
    return;
}
// 0x155932 CCanAlsvinV7::CarSet
extern "C" void car_settings_CCanAlsvinV7_CarSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x85, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x168ae2 CCanRenaulKoleos::CarSet
extern "C" void car_settings_CCanRenaulKoleos_CarSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1,
                                                     [[maybe_unused]] int param2,
                                                     [[maybe_unused]] int param3) {
    senderCommand3(self, 0xc6, param1 & 0xff, param2 & 0xff, param3 & 0xff);
    return;
}
// 0x170e82 CCanToyotaWc::CarSet
extern "C" void car_settings_CCanToyotaWc_CarSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x177b6c CCanNissanWc::CarTypeSet
extern "C" void car_settings_CCanNissanWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = 0;
    v4 = senderConcat<1, 1>(4, v4);
    v5 = self;
    v3 = 0xa6;
    if (dependency_CCan_GetCanSubType(self) != 4) {
        if (dependency_CCan_GetCanSubType(self) != 5) {
            v3 = 0xa5;
            if (dependency_CCan_GetCanSubType(self) != 7) {
                v3 = 0x17;
                if (dependency_CCan_GetCanSubType(self) != 0x14) {
                    v3 = 0x18;
                    if (dependency_CCan_GetCanSubType(self) != 0x15) {
                        if ((0x10 <= dependency_CCan_GetCanSubType(self)) &&
                            (dependency_CCan_GetCanSubType(self) <= 0x13))
                            v1 = (int8_t)dependency_CCan_GetCanSubType(self) + '\x91';
                        else {
                            if (dependency_CCan_GetCanSubType(self) <= 7)
                                return;
                            if (0xf < dependency_CCan_GetCanSubType(self))
                                return;
                            v1 = (int8_t)dependency_CCan_GetCanSubType(self) + '\a';
                        }
                        v4 = senderConcat<1, 1>(4, v1);
                        senderTransmit(self, 0x24, (void*)(&v4), 2);
                        return;
                    }
                }
            }
        } else {
            v3 = 0xa7;
        }
    }
    v4 = senderConcat<1, 1>(4, v3);
    senderTransmit(self, 0x24, (void*)(&v4), 2);
    return;
}
// 0x177cba CCanNissanWc::CarSet
extern "C" void car_settings_CCanNissanWc_CarSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3,
                                                 [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x17b27c CCanHyundaiWc::CarSet
extern "C" void car_settings_CCanHyundaiWc_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3,
                                                  [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x17b9ce CCanCCWc::CarTypeSet
extern "C" void car_settings_CCanCCWc_CarTypeSet([[maybe_unused]] void* self) {
    uint8_t param1;

    param1 = (dependency_CCan_GetCanSubType(self) != 1) ? 3 : 7;
    ;
    dependency_CCanCCWc_CarType(self, param1, 0x11);
    return;
}
// 0x17f59c CCanFordWc::CarSet
extern "C" void car_settings_CCanFordWc_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2,
                                               [[maybe_unused]] unsigned char param3,
                                               [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x1802c0 CCanDFWc::CarSet
extern "C" void car_settings_CCanDFWc_CarSet([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2,
                                             [[maybe_unused]] unsigned char param3,
                                             [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x18309a CCanBmwX1Wc::CarTypeSet
extern "C" void car_settings_CCanBmwX1Wc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 = senderConcat<2, 2>(v5, 0x800);
    senderStore<0, 1>(v3, (uint8_t)((int8_t)v1 + '\x06'));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x183f6a CCanMzdWc::CarSet
extern "C" void car_settings_CCanMzdWc_CarSet([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3,
                                              [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x7e, param1, param2, param3, param4);
    return;
}
// 0x183fae CCanMzdWc::CarTypeSet
extern "C" void car_settings_CCanMzdWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 = senderConcat<2, 2>(v5, 0xa00);
    senderStore<0, 1>(v3, (uint8_t)((int8_t)v1));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x185076 CCanVenuciaWc::CarTypeSet
extern "C" void car_settings_CCanVenuciaWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v6 = 0;
    v5 = self;
    v2 = dependency_CCan_GetCanSubType(self);
    v4 = senderConcat<2, 2>(v6, 0x2600);
    v1 = (v2) ? 8 : 7;
    ;
    senderStore<0, 1>(v4, (uint8_t)(v1));
    senderTransmit(self, 0x24, (void*)(&v4), 2);
    return;
}
// 0x18837e CCanCcH6Wc::CarSet
extern "C" void car_settings_CCanCcH6Wc_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2,
                                               [[maybe_unused]] unsigned char param3,
                                               [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6d, param1, param2, param3, param4);
    return;
}
// 0x18aa80 CCanSailRwMgWc::CarTypeSet
extern "C" void car_settings_CCanSailRwMgWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3 = 0;
    v2 = 2;
    if (dependency_CCan_GetCanSubType(self)) {
        if (!dependency_CCan_GetCanSubType(self)) {
            senderStore<0, 2>(v3, senderConcat<1, 1>(0xd, (int8_t)v3));
            senderTransmit(self, 0x24, (void*)(&v3), 2);
            return;
        }
        v2 = 4;
    }
    v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), v2);
    senderStore<0, 2>(v3, senderConcat<1, 1>(0xd, (int8_t)v3));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x18aaf4 CCanSailRwMgWc::CarSet
extern "C" void car_settings_CCanSailRwMgWc_CarSet([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2,
                                                   [[maybe_unused]] unsigned char param3,
                                                   [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x18b47a CCanBydWc::CarTypeSet
extern "C" void car_settings_CCanBydWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 = senderConcat<2, 2>(v5, 0x2800);
    senderStore<0, 1>(v3, (uint8_t)((int8_t)v1 + '\x01'));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x18b4be CCanBydWc::CarSet
extern "C" void car_settings_CCanBydWc_CarSet([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3,
                                              [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x18c09e CCanCheryWc::CarTypeSet
extern "C" void car_settings_CCanCheryWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4 = 0;
    v3 = 0xb;
    if (dependency_CCan_GetCanSubType(self)) {
        if (dependency_CCan_GetCanSubType(self) != 1) {
            v3 = 0x14;
            if (dependency_CCan_GetCanSubType(self) != 7) {
                v3 = 0x18;
                if (dependency_CCan_GetCanSubType(self) != 8) {
                    v3 = 0x1a;
                    if (dependency_CCan_GetCanSubType(self) != 9) {
                        v3 = 0x1b;
                        if (dependency_CCan_GetCanSubType(self) != 10) {
                            v3 = 0x1c;
                            if (dependency_CCan_GetCanSubType(self) != 0xb) {
                                v1 = dependency_CCan_GetCanSubType(self);
                                v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), (int8_t)v1 + '\x10');
                                senderStore<0, 2>(v4, senderConcat<1, 1>(0x35, (int8_t)v4));
                                senderTransmit(self, 0x24, (void*)(&v4), 2);
                                return;
                            }
                        }
                    }
                }
            }
        } else {
            v3 = 0xe;
        }
    }
    v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
    senderStore<0, 2>(v4, senderConcat<1, 1>(0x35, (int8_t)v4));
    senderTransmit(self, 0x24, (void*)(&v4), 2);
    return;
}
// 0x18d536 CCanTeanaOldWc::CarTypeSet
extern "C" void car_settings_CCanTeanaOldWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v6 = 0;
    v5 = self;
    v2 = dependency_CCan_GetCanSubType(self);
    v4 = senderConcat<2, 2>(v6, 0x400);
    v1 = (v2 != 1) ? 10 : 0xc;
    ;
    senderStore<0, 1>(v4, (uint8_t)(v1));
    senderTransmit(self, 0x24, (void*)(&v4), 2);
    return;
}
// 0x190a8e CCanFordMondeo2013Wc::CarSet
extern "C" void car_settings_CCanFordMondeo2013Wc_CarSet([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1,
                                                         [[maybe_unused]] unsigned char param2,
                                                         [[maybe_unused]] unsigned char param3,
                                                         [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x194222 CCanNissanRzc::CarSet
extern "C" void car_settings_CCanNissanRzc_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x83, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x196de2 CCanRw550Wc::CarTypeSet
extern "C" void car_settings_CCanRw550Wc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v6 = 0;
    v5 = self;
    v2 = dependency_CCan_GetCanSubType(self);
    v4 = senderConcat<2, 2>(v6, 0xd00);
    v1 = (v2 != 1) ? 2 : 4;
    ;
    senderStore<0, 1>(v4, (uint8_t)(v1));
    senderTransmit(self, 0x24, (void*)(&v4), 2);
    return;
}
// 0x199bd0 CCanGM_Rzc::CarTypeSet
extern "C" void car_settings_CCanGM_Rzc_CarTypeSet([[maybe_unused]] void* self) {
    uint8_t param1;

    if (dependency_CCan_GetCanSubType(self) != 4) {
        if (dependency_CCan_GetCanSubType(self) != 5) {
            if (dependency_CCan_GetCanSubType(self) != 9) {
                if (dependency_CCan_GetCanSubType(self) != 10) {
                    if (dependency_CCan_GetCanSubType(self) != 0xb) {
                        if (dependency_CCan_GetCanSubType(self) != 0xc) {
                            if (dependency_CCan_GetCanSubType(self) != 0xf) {
                                if (dependency_CCan_GetCanSubType(self) != 0x10) {
                                    if (dependency_CCan_GetCanSubType(self) != 0x13) {
                                        if (dependency_CCan_GetCanSubType(self) != 0x14) {
                                            if (dependency_CCan_GetCanSubType(self) != 0x16) {
                                                if (dependency_CCan_GetCanSubType(self) != 0x17) {
                                                    if (dependency_CCan_GetCanSubType(self) !=
                                                        0x18) {
                                                        if (dependency_CCan_GetCanSubType(self) !=
                                                            0x19) {
                                                            if (dependency_CCan_GetCanSubType(
                                                                    self) != 0x1a) {
                                                                if (dependency_CCan_GetCanSubType(
                                                                        self) != 0x1b) {
                                                                    if (dependency_CCan_GetCanSubType(
                                                                            self) != 0x1c) {
                                                                        if (dependency_CCan_GetCanSubType(
                                                                                self) != 0x1d) {
                                                                            if (dependency_CCan_GetCanSubType(
                                                                                    self) != 0x1e) {
                                                                                if (dependency_CCan_GetCanSubType(
                                                                                        self) <
                                                                                    0x1f)
                                                                                    return;
                                                                                param1 =
                                                                                    (int8_t)
                                                                                        dependency_CCan_GetCanSubType(
                                                                                            self) -
                                                                                    0x1f;
                                                                            } else {
                                                                                param1 = 0x41;
                                                                            }
                                                                        } else {
                                                                            param1 = 0x40;
                                                                        }
                                                                    } else {
                                                                        param1 = 0x65;
                                                                    }
                                                                } else {
                                                                    param1 = 100;
                                                                }
                                                            } else {
                                                                param1 = 99;
                                                            }
                                                        } else {
                                                            param1 = 0x62;
                                                        }
                                                    } else {
                                                        param1 = 0x61;
                                                    }
                                                } else {
                                                    param1 = 0x60;
                                                }
                                            } else {
                                                param1 = 0x4c;
                                            }
                                        } else {
                                            param1 = 0x4b;
                                        }
                                    } else {
                                        param1 = 0x4a;
                                    }
                                } else {
                                    param1 = 0x49;
                                }
                            } else {
                                param1 = 0x48;
                            }
                        } else {
                            param1 = 0x47;
                        }
                    } else {
                        param1 = 0x46;
                    }
                } else {
                    param1 = 0x45;
                }
            } else {
                param1 = 0x44;
            }
        } else {
            param1 = 0x43;
        }
    } else {
        param1 = 0x42;
    }
    dependency_CCanGM_Rzc_DealCarType(self, param1);
    return;
}
// 0x19d3e6 CCanRenaultWc::CarTypeSet
extern "C" void car_settings_CCanRenaultWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] char v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = '\0';
    if (dependency_CCan_GetCanSubType(self))
        v1 = (int8_t)dependency_CCan_GetCanSubType(self) + '\x10';
    v3 = senderConcat<2, 2>(v5, 0x3100);
    senderStore<0, 1>(v3, (uint8_t)(v1));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x19d43a CCanRenaultWc::CarSet
extern "C" void car_settings_CCanRenaultWc_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1,
                                                  [[maybe_unused]] int param2,
                                                  [[maybe_unused]] int param3,
                                                  [[maybe_unused]] int param4) {
    senderCommand4(self, 0x6f, param1 & 0xff, param2 & 0xff, param3 & 0xff, param4 & 0xff);
    return;
}
// 0x19e352 CCanVenuciaM50fWc::CarTypeSet
extern "C" void car_settings_CCanVenuciaM50fWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 = senderConcat<2, 2>(v5, 0xc00);
    senderStore<0, 1>(v3, (uint8_t)((int8_t)v1 + '\x05'));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x19f870 CCanSenovaOd::CarTypeSet
extern "C" void car_settings_CCanSenovaOd_CarTypeSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xc2, (void*)(&v1), 1);
    return;
}
// 0x1a3c3a CCanNissanRich6Wc::CarSet
extern "C" void car_settings_CCanNissanRich6Wc_CarSet([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2,
                                                      [[maybe_unused]] unsigned char param3,
                                                      [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x1a8458 CCanMgZsWc::CarSet
extern "C" void car_settings_CCanMgZsWc_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    senderCommand4(self, 0x7e, 0xd, 0, param1, param2);
    return;
}
// 0x1b1bd0 CCanChanAOd::CarTypeSet
extern "C" void car_settings_CCanChanAOd_CarTypeSet([[maybe_unused]] void* self) {
    uint8_t param2;
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3d7] + 1000U)
        return;
    ((uint32_t*)self)[0x3d7] = v1;
    param2 = 0;
    if (dependency_CCan_GetCanSubType(self)) {
        if (dependency_CCan_GetCanSubType(self) != 1)
            return;
        param2 = 1;
    }
    dependency_CCanChanAOd_CarType(self, 3, param2);
    return;
}
// 0x1b20a8 CCanAccord_Bnr::CarSet
extern "C" void car_settings_CCanAccord_Bnr_CarSet([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v1 = param2;
    senderStore<0, 2>(v3, senderConcat<1, 1>(param2, param1));
    v3 = (uint32_t)(uint16_t)v3;
    v4 = self;
    if (v1 != 0xff)
        goto label_1b211a;
    switch (param1) {
    case 1:
        v1 = ((uint32_t*)self)[0x3e5];
        break;
    default:
        goto label_1b211a;
    case 9:
        v1 = ((uint32_t*)self)[0x3ea];
        break;
    case 10:
        v1 = ((uint32_t*)self)[0x3e9];
        break;
    case 0xc:
        v1 = ((uint32_t*)self)[0x3ee];
        break;
    case 0xd:
        v1 = ((uint32_t*)self)[0x3ef];
        break;
    case 0xe:
    case 0xf:
    case 0x11:
        v3 = param1;
        goto label_1b211a;
    case 0x12:
        v2 = (int8_t)((unsigned int*)self)[0x3f0];
        goto label_1b2114;
    case 0x13:
        v2 = (int8_t)((unsigned int*)self)[0x3f1];
        goto label_1b2114;
    }
    v2 = 1 - (int8_t)v1;
    if (2 <= v1)
        v2 = '\0';
label_1b2114:
    senderStore<0, 2>(v3, senderConcat<1, 1>(v2, param1));
    v3 = (uint32_t)(uint16_t)v3;
    senderTransmit(self, 0xc6, (void*)(&v3), 3);
    return;
label_1b211a:
    if (param1 == 0x42) {
        if (3 <= v1)
            v1 = 0;
        dependency_CCanAccord_Bnr_ScrLightSave(self, v1);
    }
    senderTransmit(self, 0xc6, (void*)(&v3), 3);
    return;
}
// 0x1b65ce CCanMahindraWc::CarTypeSet
extern "C" void car_settings_CCanMahindraWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 = senderConcat<2, 2>(v5, 0x3100);
    senderStore<0, 1>(v3, (uint8_t)((int8_t)v1 + '\x01'));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x1b769c CCanSwmRzc::CarSet
extern "C" void car_settings_CCanSwmRzc_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0xc6, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x1b89c0 CCanSubuarXp::CarSet
extern "C" void car_settings_CCanSubuarXp_CarSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = senderConcat<1, 2>(param3, (unsigned short)v1);
    senderTransmit(self, 0xc6, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x1bc052 CCanWeiChaiWc::CarTypeSet
extern "C" void car_settings_CCanWeiChaiWc_CarTypeSet([[maybe_unused]] void* self) {
    unsigned char packet[2] = {1, 0x31};
    dependency_CCan_GetCanSubType(self);
    senderTransmit(self, 0x24, (void*)(packet), 2);
    return;
}
// 0x1bc0ae CCanWeiChaiWc::CarSet
extern "C" void car_settings_CCanWeiChaiWc_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3,
                                                  [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x1c0560 CCanCheryTiggoXp::CarSet
extern "C" void car_settings_CCanCheryTiggoXp_CarSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] void* v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v3 = param2;
    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    v2 = self;
    if (param1 == 0xa4)
        dependency_Can_SaveLang(v3);
    senderTransmit(self, 0xc6, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x1c223a CCanMitSubishiOutLanderWc::CarTypeSet
extern "C" void car_settings_CCanMitSubishiOutLanderWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 = senderConcat<2, 2>(v5, 0x1a00);
    senderStore<0, 1>(v3, (uint8_t)((int8_t)v1));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x1c5066 CCanInfinitiWc::CarSet
extern "C" void car_settings_CCanInfinitiWc_CarSet([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2,
                                                   [[maybe_unused]] unsigned char param3,
                                                   [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x1c5b84 CCanSubuarRzc::CarSet
extern "C" void car_settings_CCanSubuarRzc_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0xc6, param1, param2, param3);
    return;
}
// 0x1c7212 CCanSaicAllWc::CarTypeSet
extern "C" void car_settings_CCanSaicAllWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 = senderConcat<2, 2>(v5, 0xd00);
    senderStore<0, 1>(v3, (uint8_t)((int8_t)v1 + '\x10'));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x1c728c CCanSaicAllWc::CarSet
extern "C" void car_settings_CCanSaicAllWc_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3,
                                                  [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x1caa12 CCanNeZaFl::CarSet
extern "C" void car_settings_CCanNeZaFl_CarSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] int param1,
                                               [[maybe_unused]] int param2,
                                               [[maybe_unused]] unsigned char param3,
                                               [[maybe_unused]] unsigned char param4) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v2 = *reinterpret_cast<unsigned short*>(stackStorage + 6);
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v2 = (unsigned short)((uint32_t)param1 >> 0x10);
    v3 = senderConcat<1, 1>(param4, param3);
    senderStore<0, 3>(v1, senderConcat<1, 2>(3, (int16_t)param1));
    v1 = senderConcat<1, 3>((int8_t)param2, senderPart<0, 3>(v1));
    senderTransmit(self, 0x60, (void*)(&v1), 6);
    return;
}
// 0x1cc592 CCanOpelWc::CarTypeSet
extern "C" void car_settings_CCanOpelWc_CarTypeSet([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24]{};
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 = senderConcat<2, 2>(v5, 0x4400);
    senderStore<0, 1>(v3, (uint8_t)((int8_t)v1));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x1cf172 CCanNissanBnr::CarSet
extern "C" void car_settings_CCanNissanBnr_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x83, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x1d473a CCanJaguarLz::CarSet
extern "C" void car_settings_CCanJaguarLz_CarSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0xc6, param1, param2, param3);
    return;
}
// 0x1d55a0 CCanUazWc::CarSet
extern "C" void car_settings_CCanUazWc_CarSet([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3,
                                              [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x1d8e2a CCanIvecoOs48vRzc::CarSet
extern "C" void car_settings_CCanIvecoOs48vRzc_CarSet([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xc6, (void*)(&v1), 1);
    return;
}
// 0x1dcff6 CCanToyotaBnr::CarSet
extern "C" void car_settings_CCanToyotaBnr_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    senderCommand2(self, 0x83, param1, (uint32_t)param2);
    if (param1 == 0x24) {
        dependency_CCanToyotaBnr_SaveLang(self, (uint32_t)param2);
        return;
    }
    return;
}
// 0x1ea1d8 CCanNissanBy::CarSet
extern "C" void car_settings_CCanNissanBy_CarSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16]{};
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x8d, (void*)(&v1), 1);
    return;
}
// 0x1effcc CCanNissanInfiniti2Lz::CarSet
extern "C" void car_settings_CCanNissanInfiniti2Lz_CarSet([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1,
                                                          [[maybe_unused]] unsigned char param2,
                                                          [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0xc6, param1, param2, param3);
    return;
}
// 0x1f596e CCanNissanTeanaLz::CarSet
extern "C" void car_settings_CCanNissanTeanaLz_CarSet([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2,
                                                      [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0xc6, param1, param2, param3);
    return;
}
// 0x1f850a CCanToyotaTd::CarSet
extern "C" void car_settings_CCanToyotaTd_CarSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    senderCommand2(self, 0x83, param1, (uint32_t)param2);
    if (param1 == 0x24) {
        dependency_CCanToyotaTd_SaveLang(self, (uint32_t)param2);
        return;
    }
    return;
}
// 0x1fc13e CCanNissanCimaLz::CarSet
extern "C" void car_settings_CCanNissanCimaLz_CarSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2,
                                                     [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0xc6, param1, param2, param3);
    return;
}
// 0x1fd028 CCanBaoTengWc::CarSet
extern "C" void car_settings_CCanBaoTengWc_CarSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3,
                                                  [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x6f, param1, param2, param3, param4);
    return;
}
// 0x1fdeb0 CCan_Shudu_8686_Ts::CarSet
extern "C" void car_settings_CCan_Shudu_8686_Ts_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6, [[maybe_unused]] unsigned char param7,
    [[maybe_unused]] unsigned char param8, [[maybe_unused]] unsigned char param9) {
    alignas(8) uint8_t stackStorage[32]{};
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
    v4 = param4;
    v5 = param5;
    v6 = param6;
    v7 = param7;
    v8 = param8;
    v9 = param9;
    v2 = param2;
    v3 = param3;
    senderTransmit(self, param1, (void*)(&v2), 8);
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
