// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.
#include "can59/abi/FordWcProfile.hpp"
#include <cstring>
#include <cstdlib>
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_SoToArmCmd(int, int, int) __asm__("_Z14Can_SoToArmCmdiii");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" void dependency_GetLocalTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" unsigned long long dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
namespace {
uint32_t& word(void* self, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
using Callback = int (*)(unsigned long);
Callback callback(void* self) {
    return reinterpret_cast<Callback>(word(self, 0xb30));
}

} // namespace
// 0x17dc40 CCanFordWc::DealVehicleStatus
extern "C" void fordWcProfile_CCanFordWc_DealVehicleStatus([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    if (0 <= (int32_t)((uint32_t)param1[2] << 0x1f))
        return;
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = param1[2] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    if (((uint8_t*)self)[0x1930] == (param1[2] & 0xf8))
        return;
    ((uint8_t*)self)[0x1930] = param1[2] & 0xf8;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x17e24c CCanFordWc::DealSyncInfo
extern "C" void fordWcProfile_CCanFordWc_DealSyncInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;
    int32_t v3;
    uint32_t* v4;
    uint32_t v5;
    uint32_t v6;

    if (((uint8_t*)self)[0x1948] != *param1) {
        std::memset((void*)((uintptr_t)self + 0xf20), 0, 0x7b0);
        ((char*)self)[0xf28] = 1;
        ((char*)self)[0xf29] = 1;
        ((char*)self)[0xfec] = 1;
        ((char*)self)[0xfed] = 1;
        ((char*)self)[0x10b0] = 1;
        ((char*)self)[0x10b1] = 1;
        ((char*)self)[0x1174] = 1;
        ((char*)self)[0x1175] = 1;
        ((char*)self)[0x1238] = 1;
        ((char*)self)[0x1239] = 1;
        ((char*)self)[0x12fc] = 1;
        ((char*)self)[0x12fd] = 1;
        ((char*)self)[0x13c0] = 1;
        ((char*)self)[0x13c1] = 1;
        ((char*)self)[0x1484] = 1;
        ((char*)self)[0x1485] = 1;
        ((char*)self)[0x1548] = 1;
        ((char*)self)[0x1549] = 1;
        ((char*)self)[0x160c] = 1;
        ((char*)self)[0x160d] = 1;
    }
    ((char*)self)[0xf20] = 1;
    ((char*)self)[0xf21] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3c9] = (uint32_t)v1;
    ((uint8_t*)self)[0x1948] = v1;
    v1 = param1[1];
    v5 = v1 & 0xf;
    if (3 <= v5)
        return;
    v6 = v1 >> 4;
    __android_log_print(3, "[lgb]CanNative", "Hnum= %d  Znum = %d", v6, v5);
    if (5 <= ((v6 - 1) & 0xff)) {
        if (4 <= ((v6 - 10) & 0xff)) {
            if (v6 != 0xf)
                return;
            v4 = &((uint32_t*)self)[0x583];
        } else {
            v4 = (uint32_t*)((uintptr_t)self + (v6 - 10) * 0xc4 + 0x12fc);
        }
    } else {
        v4 = (uint32_t*)((uintptr_t)self + (v6 - 1) * 0xc4 + 0xf28);
    }
    *(char*)v4 = 1;
    ((char*)v4)[1] = 1;
    if (!(v1 & 0xf)) {
        do {
            v6 = v5 + 1;
            v4 = &v4[1];
            *v4 = (uint32_t)param1[v5 + 2];
            v5 = v6;
        } while (v6 != 0x10);
        return;
    }
    v3 = 0;
    if (v5 == 1) {
        do {
            v2 = v3 + 1;
            v4[0x11] = (uint32_t)param1[v3 + 2];
            v4 = &v4[1];
            v3 = v2;
        } while (v2 != 0x10);
        return;
    }
    do {
        v2 = v3 + 1;
        v4[0x21] = (uint32_t)param1[v3 + 2];
        v4 = &v4[1];
        v3 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x17e39e CCanFordWc::DealSyncStatus
extern "C" void fordWcProfile_CCanFordWc_DealSyncStatus([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    bytes[0x16dc] = 1;
    bytes[0x16dd] = 1;
    uint8_t value = param1[0];
    word(self, 0x16e0) = value;
    if (bytes[0x1942] != value) {
        bytes[0x1942] = value;
        if (callback(self))
            callback(self)(0xd7);
    }
    value = param1[1];
    word(self, 0x16e4) = value;
    if (bytes[0x1943] != value) {
        bytes[0x1943] = value;
        if (callback(self))
            callback(self)(0xd8);
    }
    word(self, 0x16e8) = param1[2];
}
// 0x17e3f4 CCanFordWc::DealSyncSmartSpeech
extern "C" void
fordWcProfile_CCanFordWc_DealSyncSmartSpeech([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    int32_t param2;
    uint8_t v1;
    int32_t v2;

    switch (*param1) {
    case 1:
        if (dependency_Can_GetUIMode() != 1)
            dependency_CCan_HandleKeyDirect(self, 0x10016);
        v1 = param1[1];
        if (v1 != 1) {
            if (v1 != 2) {
                if (v1 != 5) {
                    if (v1 != 3) {
                        if (v1 != 4)
                            return;
                        v2 = 3;
                    } else {
                        v2 = 2;
                    }
                } else {
                    v2 = 4;
                }
            } else {
                v2 = 1;
            }
            param2 = 0;
        } else {
            v2 = 0;
            param2 = 0;
        }
        break;
    case 2:
        if (dependency_Can_GetUIMode() != 1)
            dependency_CCan_HandleKeyDirect(self, 0x10016);
        v2 = 2;
        param2 = (uint32_t)param1[1] * 100 + (uint32_t)param1[2];
        break;
    case 3:
        if (dependency_Can_GetUIMode() != 1)
            dependency_CCan_HandleKeyDirect(self, 0x10016);
        param2 = (uint32_t)param1[1] * 100 + (uint32_t)param1[2];
        v2 = 0;
        break;
    case 4:
        v2 = param1[1] + 0x10006;
        if (6 <= (((uint32_t)param1[1] - 1) & 0xff))
            return;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    case 5:
        if (param1[1] != 1) {
            if (param1[1] != 2)
                return;
            v2 = 0x10044;
        } else {
            v2 = 0x10043;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    default:
        return;
    case 7:
        if (param1[1] != 1) {
            if (param1[1] != 2)
                return;
            v2 = 0x10060;
        } else {
            v2 = 0x1005f;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    dependency_Can_SoToArmCmd(2, v2, param2);
    return;
}
// 0x17e618 CCanFordWc::DealCarId
extern "C" void fordWcProfile_CCanFordWc_DealCarId([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    uint8_t* v2;
    int32_t v3;

    ((char*)self)[0x1774] = 1;
    ((char*)self)[0x1775] = 1;
    v3 = 0;
    do {
        v1 = v3 * 4;
        v2 = &param1[v3];
        v3 += 1;
        *(uint32_t*)((uintptr_t)self + v1 + 0x1778) = (uint32_t)*v2;
    } while (v3 != 0x11);
    return;
}
// 0x17e722 CCanFordWc::DealRadioListInfo
extern "C" void fordWcProfile_CCanFordWc_DealRadioListInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    int32_t v2;
    int32_t v3;

    ((char*)self)[0x1818] = 1;
    ((char*)self)[0x1819] = 1;
    v3 = 0;
    if (*param1 == 1) {
        do {
            v1 = &param1[1];
            param1 = &param1[2];
            v2 = v3 + 4;
            *(uint32_t*)((uintptr_t)self + v3 + 0x1864) = (uint32_t)*v1 + (uint32_t)*param1 * 0x100;
            v3 = v2;
        } while (v2 != 0x30);
        return;
    }
    do {
        v1 = &param1[1];
        param1 = &param1[2];
        v2 = v3 + 4;
        *(uint32_t*)((uintptr_t)self + v3 + 0x181c) = (uint32_t)*v1 + (uint32_t)*param1 * 0x100;
        v3 = v2;
    } while (v2 != 0x90);
    return;
}
// 0x17e7c6 CCanFordWc::DealCdId3Info
extern "C" void fordWcProfile_CCanFordWc_DealCdId3Info([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[0x62e] = 1;
    ((unsigned int*)self)[0x62f] = 1;
    v2 = 0;
    if (*param1 == 1) {
        do {
            param1 = &param1[1];
            v1 = v2 + 1;
            ((uint8_t*)self)[v2 + 0x18c0] = *param1;
            v2 = v1;
        } while (v1 != 0x30);
        return;
    }
    do {
        param1 = &param1[1];
        v1 = v2 + 1;
        ((uint8_t*)self)[v2 + 0x18f0] = *param1;
        v2 = v1;
    } while (v1 != 0x30);
    return;
}
// 0x17ef8c CCanFordWc::SyncKey
extern "C" void fordWcProfile_CCanFordWc_SyncKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x38);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t, uint8_t, uint8_t)>(target)(
        self, 0xda, param1, param2, param3);
}
// 0x17f5ca CCanFordWc::RadioCmd
extern "C" void fordWcProfile_CCanFordWc_RadioCmd([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3,
                                                  [[maybe_unused]] unsigned char param4) {
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x3c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t, uint8_t, uint8_t, uint8_t)>(target)(
        self, 0xf1, param1, param2, param3, param4);
}
// 0x18ff14 CCanFordMondeo2013Wc::DealVehicleStatus
extern "C" void
fordWcProfile_CCanFordMondeo2013Wc_DealVehicleStatus([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = param1[2] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    if (((uint8_t*)self)[0xf70] != (param1[2] & 0xf8)) {
        ((uint8_t*)self)[0xf70] = param1[2] & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x190930 CCanFordMondeo2013Wc::SendTime
extern "C" void fordWcProfile_CCanFordMondeo2013Wc_SendTime([[maybe_unused]] void* self) {
    const uint32_t now = uint32_t(dependency_Z12GetTickCountv());
    if (word(self, 0x1124) + 2000u > now)
        return;
    word(self, 0x1124) = now;
    uint16_t localTime[8];
    dependency_GetLocalTime(localTime);
    // The original leaves byte6 indeterminate for years<=2000. Define it as0;
    // differential equivalence is limited to the initialized year>2000 domain.
    uint8_t payload[10] = {0,
                           uint8_t(localTime[4]),
                           uint8_t(localTime[5]),
                           0,
                           0,
                           1,
                           uint8_t(localTime[0] > 2000 ? localTime[0] - 2000 : 0),
                           uint8_t(localTime[1]),
                           uint8_t(localTime[3]),
                           0};
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, 0xcb, payload,
                                                                                10);
    dependency_Sleep(5);
}
