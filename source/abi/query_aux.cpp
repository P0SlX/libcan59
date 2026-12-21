// Profile queries from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/QueryAux.hpp"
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
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" unsigned int dependency_Can_SoSync(int) __asm__("_Z10Can_SoSynci");
extern "C" void
dependency_CCanGolfBase_QueryData(void*, unsigned char,
                                  unsigned char) __asm__("_ZN12CCanGolfBase9QueryDataEhh");
extern "C" void dependency_CCanToyota_Query(void*, unsigned char,
                                            unsigned char) __asm__("_ZN10CCanToyota5QueryEhh");
extern "C" void dependency_CCanNissan_Query(void*, unsigned char,
                                            unsigned char) __asm__("_ZN10CCanNissan5QueryEhh");
extern "C" void dependency_CCanBZ_QueryWarn(void*, unsigned char) __asm__("_ZN6CCanBZ9QueryWarnEh");
extern "C" void dependency_CCanBZ_QueryFunc(void*, unsigned char) __asm__("_ZN6CCanBZ9QueryFuncEh");
extern "C" void dependency_CCanBZ_QueryCheck(void*,
                                             unsigned char) __asm__("_ZN6CCanBZ10QueryCheckEh");
extern "C" void dependency_CCanMZD_CX5_Query(void*,
                                             unsigned char) __asm__("_ZN11CCanMZD_CX55QueryEh");
extern "C" unsigned int dependency_CCanRenaul_Query(void*, int,
                                                    int) __asm__("_ZN10CCanRenaul5QueryEii");
extern "C" void
dependency_CCanGolfBaseXp_QueryData(void*, unsigned char,
                                    unsigned char) __asm__("_ZN14CCanGolfBaseXp9QueryDataEhh");
extern "C" void dependency_CCanPSARzc_Query(void*, unsigned char,
                                            unsigned char) __asm__("_ZN10CCanPSARzc5QueryEhh");
extern "C" void dependency_CCanBC_ZMYT_Query(void*,
                                             unsigned char) __asm__("_ZN11CCanBC_ZMYT5QueryEh");
extern "C" void dependency_CCanAudi_ZMYT_Query(void*,
                                               unsigned char) __asm__("_ZN13CCanAudi_ZMYT5QueryEh");
extern "C" void dependency_CCanBMW_ZMYT_Query(void*,
                                              unsigned char) __asm__("_ZN12CCanBMW_ZMYT5QueryEh");
extern "C" void
dependency_CCanBMW_ZMYT_HostSet(void*, unsigned char, unsigned char, unsigned char,
                                unsigned char) __asm__("_ZN12CCanBMW_ZMYT7HostSetEhhhh");
extern "C" unsigned int
dependency_CCanFordMondeo2013Wc_Query(void*, unsigned char,
                                      unsigned char) __asm__("_ZN20CCanFordMondeo2013Wc5QueryEhh");
extern "C" void
dependency_CCanNissanRzc_Query(void*, unsigned char,
                               unsigned char) __asm__("_ZN13CCanNissanRzc5QueryEhh");
extern "C" void
dependency_CCanLexusH_ZMYT_Query(void*, unsigned char) __asm__("_ZN15CCanLexusH_ZMYT5QueryEh");
extern "C" void
dependency_CCanAudiWithCdXbs_Query(void*, unsigned char) __asm__("_ZN17CCanAudiWithCdXbs5QueryEh");
extern "C" void
dependency_CCanToyotaAlphaTy_Query(void*, unsigned char) __asm__("_ZN17CCanToyotaAlphaTy5QueryEh");
extern "C" void
dependency_CCanBenzVitoMrw_Query(void*, unsigned char) __asm__("_ZN15CCanBenzVitoMrw5QueryEh");
extern "C" void dependency_CCanToyotaMrw_Query(void*,
                                               unsigned char) __asm__("_ZN13CCanToyotaMrw5QueryEh");
extern "C" void
dependency_CCanBenzSpinterMrw_Query(void*,
                                    unsigned char) __asm__("_ZN18CCanBenzSpinterMrw5QueryEh");
extern "C" void
dependency_CCanPorscheMrw_Query(void*, unsigned char) __asm__("_ZN14CCanPorscheMrw5QueryEh");
extern "C" void
dependency_CCanNissanPatrolMrw_Query(void*,
                                     unsigned char) __asm__("_ZN19CCanNissanPatrolMrw5QueryEh");
extern "C" void
dependency_CCan_BaicQd_Fl_Query(void*, unsigned char) __asm__("_ZN14CCan_BaicQd_Fl5QueryEh");
// 0xc9d24 CCanVolkswagen::QuerySpeed
extern "C" void query_aux_CCanVolkswagen_QuerySpeed([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3be] + 500U)
        return;
    ((uint32_t*)self)[0x3be] = v1;
    senderCommand2(self, 0x90, 0x16, 0);
    return;
}
// 0xca158 CCanVolkswagen::QueryCarInfo
extern "C" void query_aux_CCanVolkswagen_QueryCarInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v3;

    v2 = 0x41;
    v3 = self;
    if (!((char*)self)[0xf19]) {

        v2 = 0x141;
        senderTransmit(self, 0x90, (void*)(&v2), 2);
        dependency_Sleep(0x32);
    }
    senderStore<0, 2>(v2, senderConcat<1, 1>(2, (int8_t)v2));
    senderTransmit(self, 0x90, (void*)(&v2), 2);
    return;
}
// 0x11e2b8 CCanGolfBase::QueryService
extern "C" void query_aux_CCanGolfBase_QueryService([[maybe_unused]] void* self) {
    if (!((char*)self)[0x1265]) {
        dependency_CCanGolfBase_QueryData(self, 99, 0);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x12a9]) {
        dependency_CCanGolfBase_QueryData(self, 99, 0x10);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x12b9]) {
        dependency_CCanGolfBase_QueryData(self, 99, 0x11);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x12b1]) {
        dependency_CCanGolfBase_QueryData(self, 99, 0x20);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x12c1]) {
        dependency_CCanGolfBase_QueryData(self, 99, 0x21);
        dependency_Sleep(0x32);
        return;
    }
    return;
}
// 0x11e33e CCanGolfBase::QueryConvConsumers
extern "C" void query_aux_CCanGolfBase_QueryConvConsumers([[maybe_unused]] void* self) {
    if (!((char*)self)[0x1251]) {
        dependency_CCanGolfBase_QueryData(self, 0x62, 0);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x1201]) {
        dependency_CCanGolfBase_QueryData(self, 0x50, 0x60);
        dependency_Sleep(0x32);
        return;
    }
    return;
}
// 0x11e374 CCanGolfBase::QueryVehicleStatus
extern "C" void query_aux_CCanGolfBase_QueryVehicleStatus([[maybe_unused]] void* self) {
    if (!((char*)self)[0x1059]) {
        dependency_CCanGolfBase_QueryData(self, 0x60, 0);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x1075]) {
        dependency_CCanGolfBase_QueryData(self, 0x61, 0);
        return;
    }
    return;
}
// 0x11e430 CCanGolfBase::QuerySetInfo
extern "C" void query_aux_CCanGolfBase_QuerySetInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] char v1;

    switch (param1) {
    default:
        goto label_11e4ba;
    case 0x10:
        v1 = ((char*)self)[0xf6d];
        break;
    case 0x20:
        v1 = ((char*)self)[0xf71];
        break;
    case 0x30:
        v1 = ((char*)self)[0xf78];
        break;
    case 0x31:
        v1 = ((char*)self)[0xfc4];
        break;
    case 0x40:
        v1 = ((char*)self)[0xf80];
        break;
    case 0x50:
        v1 = ((char*)self)[0xf8b];
        break;
    case 0x51:
        v1 = ((char*)self)[0xfd0];
        break;
    case 0x53:
        v1 = ((char*)self)[0x104d];
        break;
    case 0x60:
        v1 = ((char*)self)[0xf97];
        break;
    case 0x70:
        v1 = ((char*)self)[3999];
        break;
    case 0x80:
        v1 = ((char*)self)[0xfaf];
        break;
    case 0x90:
        v1 = ((char*)self)[0xfbb];
    }
    if (v1)
        return;
label_11e4ba:
    dependency_CCanGolfBase_QueryData(self, 0x40, param1);
    return;
}
// 0x11e4c2 CCanGolfBase::QueryLang
extern "C" void query_aux_CCanGolfBase_QueryLang([[maybe_unused]] void* self) {
    if (!((char*)self)[0xf69]) {
        dependency_CCanGolfBase_QueryData(self, 0x40, 0);
        return;
    }
    return;
}
// 0x11e4d0 CCanGolfBase::QueryDrivingData
extern "C" void query_aux_CCanGolfBase_QueryDrivingData([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] char v1;

    if (param1 != 1) {
        if (!param1) {
            if (!((char*)self)[0x1129]) {
                dependency_CCanGolfBase_QueryData(self, 0x50, 0x20);
                dependency_Sleep(0x32);
            }
            if (!((char*)self)[0x11b9]) {
                dependency_CCanGolfBase_QueryData(self, 0x50, 0x40);
                dependency_Sleep(0x32);
            }
            if (!((char*)self)[0x11e9]) {
                dependency_CCanGolfBase_QueryData(self, 0x50, 0x50);
                dependency_Sleep(0x32);
            }
            arg2 = 0x30;
            v1 = ((char*)self)[0x1159];
            goto label_11e598;
        }
        if (param1 != 2)
            goto label_11e5fe;
        if (!((char*)self)[0x1149]) {
            dependency_CCanGolfBase_QueryData(self, 0x50, 0x22);
            dependency_Sleep(0x32);
        }
        if (!((char*)self)[0x11d9]) {
            dependency_CCanGolfBase_QueryData(self, 0x50, 0x42);
            dependency_Sleep(0x32);
        }
        if (!((char*)self)[0x11f9]) {
            dependency_CCanGolfBase_QueryData(self, 0x50, 0x52);
            dependency_Sleep(0x32);
        }
        if (((char*)self)[0x1179])
            goto label_11e5fe;
        arg2 = 0x32;
    } else {
        if (!((char*)self)[0x1139]) {
            dependency_CCanGolfBase_QueryData(self, 0x50, 0x21);
            dependency_Sleep(0x32);
        }
        if (!((char*)self)[0x11c9]) {
            dependency_CCanGolfBase_QueryData(self, 0x50, 0x41);
            dependency_Sleep(0x32);
        }
        if (!((char*)self)[0x11f1]) {
            dependency_CCanGolfBase_QueryData(self, 0x50, 0x51);
            dependency_Sleep(0x32);
        }
        arg2 = 0x31;
        v1 = ((char*)self)[0x1169];
    label_11e598:
        if (v1)
            goto label_11e5fe;
    }
    dependency_CCanGolfBase_QueryData(self, 0x50, arg2);
    dependency_Sleep(0x32);
label_11e5fe:
    if (!((char*)self)[0x10f9]) {
        dependency_CCanGolfBase_QueryData(self, 0x50, 0x10);
        dependency_Sleep(0x32);
        return;
    }
    return;
}
// 0x11ff12 CCanToyota::QueryGear
extern "C" void query_aux_CCanToyota_QueryGear([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((dependency_CCan_GetCanSubType(self) == 1) &&
        (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x4ce] + 0x5dcU < v1)) {
        ((uint32_t*)self)[0x4ce] = v1;
        dependency_CCanToyota_Query(self, 0x41, 1);
        return;
    }
    return;
}
// 0x12330c CCanNissan::SendQuery
extern "C" void query_aux_CCanNissan_SendQuery([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_CCan_GetCanSubType(self) == 5) ||
         (dependency_CCan_GetCanSubType(self) == 9)) &&
        (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x3fc] + 800U < v1)) {
        ((uint32_t*)self)[0x3fc] = v1;
        dependency_CCanNissan_Query(self, 0x94, 0);
        return;
    }
    return;
}
// 0x1398fc CCanBZ::QueryWarn
extern "C" void query_aux_CCanBZ_QueryWarn([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1) {
    senderCommand2(self, 0x85, param1, (uint8_t)((char*)self)[0x8659]);
    return;
}
// 0x139912 CCanBZ::QueryFunc
extern "C" void query_aux_CCanBZ_QueryFunc([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1) {
    senderCommand2(self, 0x86, param1, (uint8_t)((char*)self)[0x8659]);
    return;
}
// 0x139928 CCanBZ::QueryCheck
extern "C" void query_aux_CCanBZ_QueryCheck([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1) {
    senderCommand2(self, 0x87, param1, (uint8_t)((char*)self)[0x8659]);
    return;
}
// 0x13993e CCanBZ::QueryLog
extern "C" void query_aux_CCanBZ_QueryLog([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2,
                                          [[maybe_unused]] unsigned char param3) {
    ((uint8_t*)self)[0x8659] = param3;
    if (param1 == 0x86) {
        dependency_CCanBZ_QueryFunc(self, param2);
        return;
    }
    if (param1 != 0x87) {
        if (param1 == 0x85) {
            dependency_CCanBZ_QueryWarn(self, param2);
            return;
        }
        return;
    }
    dependency_CCanBZ_QueryCheck(self, param2);
    return;
}
// 0x139974 CCanBZ::StopQueryLog
extern "C" void query_aux_CCanBZ_StopQueryLog([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    if (!((char*)self)[0x8660])
        return;
    if (param1 != 0x85) {
        if (param1 == 0x87)
            dependency_CCanBZ_QueryCheck(self, 0xfd);
    } else {
        dependency_CCanBZ_QueryWarn(self, 0xfe);
    }
    ((char*)self)[0x8660] = 0;
    return;
}
// 0x1399a6 CCanBZ::StartQueryLog
extern "C" void query_aux_CCanBZ_StartQueryLog([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    ((uint8_t*)self)[0x8659] = param2;
    ((uint8_t*)self)[0x8660] = param1;
    if (param1 == 0x86) {
        std::memset((void*)((uintptr_t)self + 0x4690), 0, 0x42e);
        dependency_CCanBZ_QueryFunc(self, 0);
        return;
    }
    if (param1 != 0x87) {
        if (param1 == 0x85) {
            std::memset((void*)((uintptr_t)self + 0xf74), 0, 0x371c);
            dependency_CCanBZ_QueryWarn(self, 0xfc);
            return;
        }
        return;
    }
    std::memset((void*)((uintptr_t)self + 0x4abe), 0, 0x39fe);
    dependency_CCanBZ_QueryCheck(self, 0xfc);
    return;
}
// 0x139a28 CCanBZ::QueryLogTimer
extern "C" void query_aux_CCanBZ_QueryLogTimer([[maybe_unused]] void* self) {
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] uint32_t v5;

    v1 = ((char*)self)[0x8660];
    if (v1 != '\x86') {
        if (v1 != '\x87') {
            if ((v1 == '\x85') && (((char*)self)[0xf75])) {
                v5 = ((uint8_t*)self)[0xf76];
                v3 = ((uint8_t*)self)[0xf77] + 1;
                if (v3 < v5) {
                    v4 = (uint8_t)v3;
                    dependency_CCanBZ_QueryWarn(self, v4);
                    return;
                }
                if (((uint8_t*)self)[0xf77] != 0xfc) {
                    v4 = 0;
                    v2 = 0;
                    if (v3 != v5)
                        goto label_139ad0;
                } else {
                    v4 = 0;
                    v2 = ((uint8_t*)self)[0xf76];
                    if (v5) {
                        dependency_CCanBZ_QueryWarn(self, v4);
                        return;
                    }
                }
                v4 = v2;
                dependency_CCanBZ_QueryWarn(self, 0xfd);
            label_139ad0:
                ((uint8_t*)self)[0x8660] = v4;
                return;
            }
        } else if (((char*)self)[0x4abf]) {
            v4 = ((uint8_t*)self)[0x4ac0];
            v5 = v4;
            v3 = ((uint8_t*)self)[0x4ac1] + 1;
            if (v3 < v5) {
                v2 = (uint8_t)v3;
                dependency_CCanBZ_QueryCheck(self, v2);
                return;
            }
            if (((uint8_t*)self)[0x4ac1] != 0xfc) {
                v4 = 0;
                if (v3 != v5) {
                    ((char*)self)[0x8660] = 0;
                    return;
                }
            } else {
                v2 = 0;
                if (v5) {
                    dependency_CCanBZ_QueryCheck(self, v2);
                    return;
                }
            }
            dependency_CCanBZ_QueryCheck(self, 0xfd);
            goto label_139ad0;
        }
    } else if (((char*)self)[0x4691]) {
        v3 = ((uint8_t*)self)[0x4693] + 1;
        if (v3 < ((uint8_t*)self)[0x4692]) {
            dependency_CCanBZ_QueryFunc(self, (uint8_t)v3);
            return;
        }
        ((char*)self)[0x8660] = 0;
        return;
    }
    return;
}
// 0x144646 CCanBMW_Mini::QueryInfo
extern "C" void query_aux_CCanBMW_Mini_QueryInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    uint8_t packet = param1;
    senderTransmit(self, 0x90, (void*)(&packet), 1);
    return;
}
// 0x15a466 CCanMZD_CX5::QueryCarInfo
extern "C" void query_aux_CCanMZD_CX5_QueryCarInfo([[maybe_unused]] void* self) {
    dependency_CCanMZD_CX5_Query(self, 0x32);
    return;
}
// 0x15a4ba CCanToyotaSpy::QuerySpeed
extern "C" void query_aux_CCanToyotaSpy_QuerySpeed([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3be] + 500U)
        return;
    ((uint32_t*)self)[0x3be] = v1;
    senderCommand2(self, 0x90, 0x16, 0);
    return;
}
// 0x15a9d8 CCanToyotaSpy::QueryCarInfo
extern "C" void query_aux_CCanToyotaSpy_QueryCarInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] auto& v2 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v3;

    v2 = 0x41;
    v3 = self;
    if (!((char*)self)[0xf19]) {

        v2 = 0x141;
        senderTransmit(self, 0x90, (void*)(&v2), 2);
        dependency_Sleep(0x32);
    }
    senderStore<0, 2>(v2, senderConcat<1, 1>(2, (int8_t)v2));
    senderTransmit(self, 0x90, (void*)(&v2), 2);
    return;
}
// 0x15d99c CCanRenaul::QueryInfo
extern "C" unsigned int query_aux_CCanRenaul_QueryInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3dc] + 2000U)
        return 0;
    ((uint32_t*)self)[0x3dc] = v1;
    return dependency_CCanRenaul_Query(self, 0x38, 0);
}
// 0x160bd0 CCanGolfBaseXp::QueryService
extern "C" void query_aux_CCanGolfBaseXp_QueryService([[maybe_unused]] void* self) {
    if (!((char*)self)[0x1265]) {
        dependency_CCanGolfBaseXp_QueryData(self, 99, 0);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x12a9]) {
        dependency_CCanGolfBaseXp_QueryData(self, 99, 0x10);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x12b9]) {
        dependency_CCanGolfBaseXp_QueryData(self, 99, 0x11);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x12b1]) {
        dependency_CCanGolfBaseXp_QueryData(self, 99, 0x20);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x12c1]) {
        dependency_CCanGolfBaseXp_QueryData(self, 99, 0x21);
        dependency_Sleep(0x32);
        return;
    }
    return;
}
// 0x160c56 CCanGolfBaseXp::QueryConvConsumers
extern "C" void query_aux_CCanGolfBaseXp_QueryConvConsumers([[maybe_unused]] void* self) {
    if (!((char*)self)[0x1251]) {
        dependency_CCanGolfBaseXp_QueryData(self, 0x62, 0);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x1201]) {
        dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x60);
        dependency_Sleep(0x32);
        return;
    }
    return;
}
// 0x160c8c CCanGolfBaseXp::QueryVehicleStatus
extern "C" void query_aux_CCanGolfBaseXp_QueryVehicleStatus([[maybe_unused]] void* self) {
    if (!((char*)self)[0x1059]) {
        dependency_CCanGolfBaseXp_QueryData(self, 0x60, 0);
        dependency_Sleep(0x32);
    }
    if (!((char*)self)[0x1075]) {
        dependency_CCanGolfBaseXp_QueryData(self, 0x61, 0);
        return;
    }
    return;
}
// 0x160cbc CCanGolfBaseXp::QuerySetInfo
extern "C" void query_aux_CCanGolfBaseXp_QuerySetInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] char v1;

    switch (param1) {
    default:
        goto label_160d3a;
    case 0x10:
        v1 = ((char*)self)[0xf6d];
        break;
    case 0x20:
        v1 = ((char*)self)[0xf71];
        break;
    case 0x30:
        v1 = ((char*)self)[0xf78];
        break;
    case 0x31:
        v1 = ((char*)self)[0xfc4];
        break;
    case 0x40:
        v1 = ((char*)self)[0xf80];
        break;
    case 0x50:
        v1 = ((char*)self)[0xf8b];
        break;
    case 0x51:
        v1 = ((char*)self)[0xfd0];
        break;
    case 0x60:
        v1 = ((char*)self)[0xf97];
        break;
    case 0x70:
        v1 = ((char*)self)[3999];
        break;
    case 0x80:
        v1 = ((char*)self)[0xfaf];
        break;
    case 0x90:
        v1 = ((char*)self)[0xfbb];
    }
    if (v1)
        return;
label_160d3a:
    dependency_CCanGolfBaseXp_QueryData(self, 0x40, param1);
    return;
}
// 0x160d42 CCanGolfBaseXp::QueryLang
extern "C" void query_aux_CCanGolfBaseXp_QueryLang([[maybe_unused]] void* self) {
    if (!((char*)self)[0xf69]) {
        dependency_CCanGolfBaseXp_QueryData(self, 0x40, 0);
        return;
    }
    return;
}
// 0x160d50 CCanGolfBaseXp::QueryDrivingData
extern "C" void query_aux_CCanGolfBaseXp_QueryDrivingData([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] char v1;

    if (param1 != 1) {
        if (!param1) {
            if (!((char*)self)[0x1129]) {
                dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x20);
                dependency_Sleep(0x32);
            }
            if (!((char*)self)[0x11b9]) {
                dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x40);
                dependency_Sleep(0x32);
            }
            if (!((char*)self)[0x11e9]) {
                dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x50);
                dependency_Sleep(0x32);
            }
            arg2 = 0x30;
            v1 = ((char*)self)[0x1159];
            goto label_160e18;
        }
        if (param1 != 2)
            goto label_160e7e;
        if (!((char*)self)[0x1149]) {
            dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x22);
            dependency_Sleep(0x32);
        }
        if (!((char*)self)[0x11d9]) {
            dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x42);
            dependency_Sleep(0x32);
        }
        if (!((char*)self)[0x11f9]) {
            dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x52);
            dependency_Sleep(0x32);
        }
        if (((char*)self)[0x1179])
            goto label_160e7e;
        arg2 = 0x32;
    } else {
        if (!((char*)self)[0x1139]) {
            dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x21);
            dependency_Sleep(0x32);
        }
        if (!((char*)self)[0x11c9]) {
            dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x41);
            dependency_Sleep(0x32);
        }
        if (!((char*)self)[0x11f1]) {
            dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x51);
            dependency_Sleep(0x32);
        }
        arg2 = 0x31;
        v1 = ((char*)self)[0x1169];
    label_160e18:
        if (v1)
            goto label_160e7e;
    }
    dependency_CCanGolfBaseXp_QueryData(self, 0x50, arg2);
    dependency_Sleep(0x32);
label_160e7e:
    if (!((char*)self)[0x10f9]) {
        dependency_CCanGolfBaseXp_QueryData(self, 0x50, 0x10);
        dependency_Sleep(0x32);
        return;
    }
    return;
}
// 0x163b1c CCanPSARzc::QueryCheck
extern "C" void query_aux_CCanPSARzc_QueryCheck([[maybe_unused]] void* self) {
    dependency_CCanPSARzc_Query(self, 0x3a, 0);
    return;
}
// 0x16bdf6 CCanBC_ZMYT::DealDevQuery
extern "C" void query_aux_CCanBC_ZMYT_DealDevQuery([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    dependency_Can_SoSync((uint32_t)*param1);
    return;
}
// 0x16c04c CCanBC_ZMYT::SyncQuery
extern "C" void query_aux_CCanBC_ZMYT_SyncQuery([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((!((char*)self)[0x1099]) &&
        (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x427] + 10000U < v1)) {
        ((uint32_t*)self)[0x427] = v1;
        dependency_CCanBC_ZMYT_Query(self, 0x12);
        return;
    }
    return;
}
// 0x17a458 CCanAudi_ZMYT::SyncQuery
extern "C" void query_aux_CCanAudi_ZMYT_SyncQuery([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((!((char*)self)[0xf95]) &&
        (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[999] + 10000U < v1)) {
        ((uint32_t*)self)[999] = v1;
        dependency_CCanAudi_ZMYT_Query(self, 6);
        return;
    }
    return;
}
// 0x17f45e CCanFordWc::SyncQuery
extern "C" void query_aux_CCanFordWc_SyncQuery([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2,
                                               [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0xdc, param1, param2, param3);
    return;
}
// 0x18a16a CCanBMW_ZMYT::SyncQuery
extern "C" void query_aux_CCanBMW_ZMYT_SyncQuery([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t arg3;
    [[maybe_unused]] uint8_t arg4;
    [[maybe_unused]] uint32_t v1;

    if ((!((char*)self)[0xf39]) &&
        ((v1 = dependency_Z12GetTickCountv(),
          ((int32_t*)self)[0x3d0] + 10000U < v1 || (((char*)self)[0xf45])))) {
        ((uint32_t*)self)[0x3d0] = v1;
        dependency_CCanBMW_ZMYT_Query(self, 0x2e);
        ((char*)self)[0xf45] = 0;
        if (dependency_CCan_GetCanSubType(self) != 1) {
            if (3 <= dependency_CCan_GetCanSubType(self)) {
                arg3 = 0x20;
                arg4 = (int8_t)dependency_CCan_GetCanSubType(self) - 3;
            } else {
                arg3 = 1;
                arg4 = 0;
            }
        } else {
            arg4 = 0;
            arg3 = 0;
        }
        dependency_CCanBMW_ZMYT_HostSet(self, 0xa0, 0x57, arg3, arg4);
    }
    return;
}
// 0x190a14 CCanFordMondeo2013Wc::QueryCarInfo
extern "C" unsigned int query_aux_CCanFordMondeo2013Wc_QueryCarInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 < *(uint32_t*)((uintptr_t)self + 0x1120) + 900)
        return 0;
    *(uint32_t*)((uintptr_t)self + 0x1120) = v1;
    return dependency_CCanFordMondeo2013Wc_Query(self, 1, 0x32);
}
// 0x1942b2 CCanNissanRzc::SendQuery
extern "C" void query_aux_CCanNissanRzc_SendQuery([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x429] + 800U < v1) {
        ((uint32_t*)self)[0x429] = v1;
        dependency_CCanNissanRzc_Query(self, 0x94, 0);
        return;
    }
    return;
}
// 0x1b50be CCanLexusH_ZMYT::SyncQuery
extern "C" void query_aux_CCanLexusH_ZMYT_SyncQuery([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((!((char*)self)[0xf98]) &&
        (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[999] + 10000U < v1)) {
        ((uint32_t*)self)[999] = v1;
        dependency_CCanLexusH_ZMYT_Query(self, 0x2a);
        return;
    }
    return;
}
// 0x1c182c CCanAudiWithCdXbs::SyncQuery
extern "C" void query_aux_CCanAudiWithCdXbs_SyncQuery([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((!((char*)self)[0xf9d]) &&
        (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x3e9] + 10000U < v1)) {
        ((uint32_t*)self)[0x3e9] = v1;
        dependency_CCanAudiWithCdXbs_Query(self, 6);
        return;
    }
    return;
}
// 0x1e111c CCanHondaAccord9Dj::QueryData
extern "C" void query_aux_CCanHondaAccord9Dj_QueryData([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1e21e8 CCanToyotaAlphaTy::QueryVer
extern "C" void query_aux_CCanToyotaAlphaTy_QueryVer([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if ((((int32_t*)self)[0x3cd] + 3000U < v1) &&
        (((uint32_t*)self)[0x3cd] = v1, !((char*)self)[0xf30])) {
        dependency_CCanToyotaAlphaTy_Query(self, 0x7f);
        return;
    }
    return;
}
// 0x1e2216 CCanToyotaAlphaTy::QueryOutTemp
extern "C" void query_aux_CCanToyotaAlphaTy_QueryOutTemp([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3cb] + 2000U < v1) {
        ((uint32_t*)self)[0x3cb] = v1;
        dependency_CCanToyotaAlphaTy_Query(self, 9);
        return;
    }
    return;
}
// 0x1e581c CCanBenzVitoMrw::QueryVer
extern "C" void query_aux_CCanBenzVitoMrw_QueryVer([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if ((((int32_t*)self)[0x3c9] + 3000U < v1) &&
        (((uint32_t*)self)[0x3c9] = v1, !((char*)self)[0xf21])) {
        dependency_CCanBenzVitoMrw_Query(self, 0x7f);
        return;
    }
    return;
}
// 0x1e5f5e CCanToyotaMrw::QueryVer
extern "C" void query_aux_CCanToyotaMrw_QueryVer([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if ((((int32_t*)self)[0x3cb] + 3000U < v1) &&
        (((uint32_t*)self)[0x3cb] = v1, !((char*)self)[0xf28])) {
        dependency_CCanToyotaMrw_Query(self, 0x7f);
        return;
    }
    return;
}
// 0x1e6654 CCanBenzSpinterMrw::QueryVer
extern "C" void query_aux_CCanBenzSpinterMrw_QueryVer([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if ((((int32_t*)self)[0x3c9] + 3000U < v1) &&
        (((uint32_t*)self)[0x3c9] = v1, !((char*)self)[0xf21])) {
        dependency_CCanBenzSpinterMrw_Query(self, 0x7f);
        return;
    }
    return;
}
// 0x1e9960 CCanPorscheMrw::QueryVer
extern "C" void query_aux_CCanPorscheMrw_QueryVer([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if ((((int32_t*)self)[0x3d6] + 3000U < v1) &&
        (((uint32_t*)self)[0x3d6] = v1, !((char*)self)[0xf54])) {
        dependency_CCanPorscheMrw_Query(self, 0x7f);
        return;
    }
    return;
}
// 0x1e998e CCanPorscheMrw::QueryOutTemp
extern "C" void query_aux_CCanPorscheMrw_QueryOutTemp([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d4] + 2000U < v1) {
        ((uint32_t*)self)[0x3d4] = v1;
        dependency_CCanPorscheMrw_Query(self, 9);
        return;
    }
    return;
}
// 0x1ebc60 CCanNissanPatrolMrw::QueryVer
extern "C" void query_aux_CCanNissanPatrolMrw_QueryVer([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if ((((int32_t*)self)[0x3c9] + 3000U < v1) &&
        (((uint32_t*)self)[0x3c9] = v1, !((char*)self)[0xf21])) {
        dependency_CCanNissanPatrolMrw_Query(self, 0x7f);
        return;
    }
    return;
}
// 0x1edd9e CCan_BaicQd_Fl::DealQuery
extern "C" void query_aux_CCan_BaicQd_Fl_DealQuery([[maybe_unused]] void* self) {
    if (!((int32_t*)self)[0x3df]) {
        dependency_CCan_BaicQd_Fl_Query(self, 0x2c);
        return;
    }
    return;
}
