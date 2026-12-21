// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/ToyotaXcProfile.hpp"
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_IsDevIconExist() __asm__("_Z14IsDevIconExistv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" void
dependency_CCanToyotaXc_NaviCmd(void*, unsigned char, unsigned char,
                                unsigned char) __asm__("_ZN12CCanToyotaXc7NaviCmdEhhh");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
uint8_t toyotaXcMediaPrevious = 0;
uint32_t toyotaXcBtPrevious = 0;
uint32_t toyotaXcVolumePrevious = 0xffffffffu;
// 0x1d32d4 CCanToyotaXc::DealMediaKey
extern "C" void toyotaXcProfile_CCanToyotaXc_DealMediaKey([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1,
                                                          [[maybe_unused]] unsigned char param2) {
    int32_t v1;

    dependency_Can_GetUIMode();
    if (param1 != 2) {
        if ((param1 == 3) && (param2)) {
            v1 = 0x10002;
        label_1d32fa:
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
        v1 = 0x10001;
        if (param2)
            goto label_1d32fa;
    }
    if ((toyotaXcMediaPrevious != param2) && (toyotaXcMediaPrevious = param2, param2 == 1)) {
        switch (param1) {
        case 1:
            v1 = 0x10014;
            break;
        default:
            goto label_1d33a6;
        case 4:
            if (dependency_IsDevIconExist()) {
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
            v1 = 0x10020;
            break;
        case 5:
            if (dependency_IsDevIconExist()) {
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
            v1 = 0x1001f;
            break;
        case 6:
            v1 = 0x10005;
            break;
        case 7:
            if (dependency_IsDevIconExist()) {
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
            v1 = 0x10015;
            break;
        case 8:
            v1 = 0x10059;
            break;
        case 9:
            v1 = 0x1005a;
            break;
        case 0x10:
            v1 = 0x10044;
            break;
        case 0x11:
            v1 = 0x10043;
            break;
        case 0x12:
            v1 = 0x10061;
            break;
        case 0x20:
            v1 = 0x10047;
            break;
        case 0x21:
            v1 = 0x1001b;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
label_1d33a6:
    return;
}
// 0x1d33e0 CCanToyotaXc::DealSourceInfo
extern "C" void
toyotaXcProfile_CCanToyotaXc_DealSourceInfo([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x3de] = 1;
    ((unsigned int*)self)[0x3df] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3e0] = v1;
    if (v1 == 1) {
        ((unsigned int*)self)[0x3e1] = 1;
        ((unsigned int*)self)[0x3e2] = 1;
        ((uint32_t*)self)[0x3e3] = (uint32_t)param1[2];
        ((int32_t*)self)[0x3e4] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
        ((uint32_t*)self)[0x3e5] = (uint32_t)param1[5];
        ((uint32_t*)self)[0x3e6] = (uint32_t)param1[6];
        return;
    }
    if (v1 != 2)
        return;
    ((unsigned int*)self)[999] = 1;
    ((unsigned int*)self)[1000] = 1;
    ((uint32_t*)self)[0x3e9] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3ea] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3eb] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3ec] = param1[5] & 1;
    ((uint32_t*)self)[0x3ed] = (param1[5] & 3) >> 1;
    ((uint32_t*)self)[0x3ee] = (param1[5] & 7) >> 2;
    ((uint32_t*)self)[0x3ef] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3f0] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f1] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3f2] = (uint32_t)param1[7];
    return;
}
// 0x1d3590 CCanToyotaXc::DealAirAssit
extern "C" void toyotaXcProfile_CCanToyotaXc_DealAirAssit([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x3fe] = 1;
    ((unsigned int*)self)[0x3ff] = 1;
    ((uint32_t*)self)[0x400] = *param1 & 1;
    ((uint32_t*)self)[0x401] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x402] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x403] = (*param1 & 0xf) >> 3;
    if (((uint8_t*)self)[0x11dc] != *param1) {
        ((uint8_t*)self)[0x11dc] = *param1;
        dependency_CCan_HandleAC(self);
    }
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = (int8_t)param1[1];
    ((int32_t*)self)[0x116] = v1;
    if (0x7f <= v1 + 0x27U)
        v1 = -1000;
    else {
        v1 *= 10;
    }
    ((int32_t*)self)[0x116] = v1;
    return;
}
// 0x1d3ad4 CCanToyotaXc::DealSet
extern "C" void toyotaXcProfile_CCanToyotaXc_DealSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x431] = 1;
    ((unsigned int*)self)[0x432] = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((uint32_t*)self)[0x433] = (uint32_t)(*param1 >> 7);
    v1 = *param1;
    ((uint32_t*)self)[0x434] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
    ((uint32_t*)self)[0x435] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x436] = *param1 & 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x437] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x438] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x439] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x43a] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x43b] = param1[1] & 7;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x43d] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x43e] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x43f] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x440] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x441] = (param1[2] & 0xf) >> 3;
    ((uint32_t*)self)[0x442] = param1[2] & 7;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint32_t*)self)[0x443] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x444] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x445] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x43c] = param1[3] & 3;
    return;
}
// 0x1d3ec2 CCanToyotaXc::NaviCmd
extern "C" void toyotaXcProfile_CCanToyotaXc_NaviCmd([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2,
                                                     [[maybe_unused]] unsigned char param3) {
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const uintptr_t target = *reinterpret_cast<uintptr_t*>(table + 0x38);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned char, unsigned char, unsigned char)>(
        target)(self, 0x8f, param1, param2, param3);
}
// 0x1d3ed8 CCanToyotaXc::BtSend
extern "C" void toyotaXcProfile_CCanToyotaXc_BtSend([[maybe_unused]] void* self) {
    uint8_t param2;

    dependency_CCan_GetBtInfo(self);
    if (toyotaXcBtPrevious == ((uint8_t*)self)[0xbd0])
        return;
    if (2 <= ((uint8_t*)self)[0xbd0])
        param2 = 5;
    else {
        if ((int32_t)toyotaXcBtPrevious <= 1) {
            toyotaXcBtPrevious = (uint32_t)((uint8_t*)self)[0xbd0];
            return;
        }
        param2 = 6;
    }
    dependency_CCanToyotaXc_NaviCmd(self, 2, param2, 0);
    toyotaXcBtPrevious = (uint32_t)((uint8_t*)self)[0xbd0];
    return;
}
// 0x1d3f20 CCanToyotaXc::VolSend
extern "C" void toyotaXcProfile_CCanToyotaXc_VolSend([[maybe_unused]] void* self) {
    uint32_t v1;

    v1 = toyotaXcVolumePrevious;
    if (v1 != dependency_Can_GetVol()) {
        toyotaXcVolumePrevious = dependency_Can_GetVol();
        dependency_CCanToyotaXc_NaviCmd(self, 1, (uint8_t)dependency_Can_GetVol(), 0);
        return;
    }
    return;
}
