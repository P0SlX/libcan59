// Remaining Toyota Rzc profile methods from typed Kuna and original ARM.
#include "can59/abi/ToyotaRzcProfile.hpp"
#include "can59/abi/Amplifier.hpp"
#include "can59/abi/TouchCamera.hpp"
#include <cstring>
#include <android/log.h>
static_assert(sizeof(void*) == 4);
namespace can59::abi {
uint32_t toyotaRzcVolume = 0xffffffffu;
uint8_t toyotaRzcSystemMode{};
uint32_t toyotaRzcTouch{};
} // namespace can59::abi
extern "C" int __aeabi_idiv(int, int);
extern "C" unsigned int
toyotaRzcDependency_CCan_HandleKeyDirect(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int toyotaRzcDependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int toyotaRzcDependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned int
toyotaRzcDependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int toyotaRzcDependency_Can_CoreVer() __asm__("_Z11Can_CoreVerv");
extern "C" unsigned int toyotaRzcDependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned int toyotaRzcDependency_GetCans(unsigned char) __asm__("_Z7GetCansh");
extern "C" unsigned int toyotaRzcDependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned long long toyotaRzcDependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int toyotaRzcDependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int toyotaRzcDependency_Can_IsAvmCamMode() __asm__("_Z16Can_IsAvmCamModev");
extern "C" void toyotaRzcDependency_Can_SendConfigData(unsigned char*,
                                                       int) __asm__("_Z18Can_SendConfigDataPhi");
// 0x163f4c CCanToyotaRzc::DealPan2Key
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealPan2Key([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1,
                                                           [[maybe_unused]] unsigned char param2) {
    int32_t v1;

    if (param2 != 1)
        return;
    switch (param1) {
    case 1:
        v1 = 0x10001;
        break;
    case 2:
        v1 = 0x10002;
        break;
    case 3:
        v1 = 0x10014;
        break;
    case 4:
        v1 = 0x10043;
        break;
    case 5:
        v1 = 0x10044;
        break;
    case 6:
        v1 = 0x1003f;
        break;
    case 7:
        v1 = 0x1003e;
        break;
    case 8:
    case 0x21:
        v1 = 0x1002c;
        break;
    case 9:
        v1 = 0x10023;
        break;
    case 10:
        v1 = 0x10034;
        break;
    case 0xb:
    case 0x1a:
    case 0x1b:
        v1 = 0x10047;
        break;
    case 0xc:
        v1 = 0x10015;
        break;
    case 0xd:
        v1 = 0x10026;
        break;
    case 0xe:
        v1 = 0x10057;
        break;
    case 0xf:
        v1 = 0x1001b;
        break;
    case 0x10:
        v1 = 0x1001c;
        break;
    case 0x11:
        v1 = 0xb0;
        toyotaRzcDependency_CCan_GotoWin(self, v1);
        return;
    case 0x12:
        v1 = 0x1004a;
        break;
    case 0x13:
        v1 = 0x1004b;
        break;
    case 0x14:
        v1 = 0x10035;
        break;
    case 0x15:
        v1 = 0x10054;
        break;
    case 0x16:
        v1 = 0x10005;
        break;
    case 0x17:
    case 0x24:
        v1 = 0x10003;
        break;
    case 0x18:
        v1 = 0x10004;
        break;
    case 0x19:
        v1 = 0x10000;
        break;
    default:
        return;
    case 0x20:
        v1 = 0xd9;
        toyotaRzcDependency_CCan_GotoWin(self, v1);
        return;
    case 0x22:
        v1 = 199;
        toyotaRzcDependency_CCan_GotoWin(self, v1);
        return;
    case 0x23:
        toyotaRzcDependency_CCan_HandleAC(self);
        return;
    }
    toyotaRzcDependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x164050 CCanToyotaRzc::DealSW2Key
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealSW2Key([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1,
                                                          [[maybe_unused]] unsigned char param2) {
    int32_t param1_00;
    bool v1;

    if (param2 != 1)
        return;
    if (param1 == 0x11) {
        param1_00 = 0x10020;
        toyotaRzcDependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x12 <= param1) {
        if (param1 == 0x14) {
            param1_00 = 0x10057;
            toyotaRzcDependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x14 < param1) {
            if (param1 != 0x15) {
                if (param1 != 0x20)
                    return;
                param1_00 = 0x10023;
            } else {
                param1_00 = 0x10017;
            }
            toyotaRzcDependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 == 0x12) {
            param1_00 = 0x1001f;
            toyotaRzcDependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        v1 = param1 == 0x13;
    label_16407a:
        if (!v1)
            return;
    } else {
        if (param1 == 2) {
            param1_00 = 0x10004;
            toyotaRzcDependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 <= 2) {
            v1 = param1 == 1;
            goto label_16407a;
        }
        if (param1 != 3) {
            if (param1 != 4)
                return;
            param1_00 = 0x10004;
            toyotaRzcDependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    param1_00 = 0x10003;
    toyotaRzcDependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x16425e CCanToyotaRzc::DealSet
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealSet([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x3f7] = 1;
    ((unsigned int*)self)[0x3f8] = 1;
    ((uint32_t*)self)[0x3f9] = (uint32_t)(*param1 >> 7);
    v1 = *param1;
    ((uint32_t*)self)[0x3fa] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
    ((uint32_t*)self)[0x3fb] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x3fc] = *param1 & 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x3fd] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3fe] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3ff] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x400] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x401] = param1[1] & 0xf;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x403] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x404] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x405] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x406] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x407] = (param1[2] & 0xf) >> 3;
    ((uint32_t*)self)[0x408] = param1[2] & 7;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint32_t*)self)[0x409] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x40a] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x40b] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x402] = param1[3] & 3;
    return;
}
// 0x1643b2 CCanToyotaRzc::DealAc2Info
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealAc2Info([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    if ((((toyotaRzcDependency_CCan_GetCanSubType(self) != 4) &&
          (toyotaRzcDependency_CCan_GetCanSubType(self) != 5)) &&
         (toyotaRzcDependency_CCan_GetCanSubType(self) != 9)) &&
        (toyotaRzcDependency_CCan_GetCanSubType(self) != 10))
        return;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x79] = (uint32_t)(*param1 >> 4);
    v1 = *param1;
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x7a] = v1 & 0xf;
    ((uint32_t*)self)[0x96] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x97] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (*param1 & 0x3f) >> 5;
    *param1 = *param1 & 0xef;
    ((uint32_t*)self)[0x9f] = param1[1] & 0xf;
    ((uint32_t*)self)[0x9b] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x9c] = param1[2] & 0xf;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint32_t*)self)[0x9a] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x8a] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x8b] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa7] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x8f] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x93] = (param1[3] & 7) >> 2;
    if (!memcmp((void*)((int32_t)self + 0x1444), param1, 4))
        return;
    memcpy((void*)((int32_t)self + 0x1444), param1, 4);
    toyotaRzcDependency_CCan_HandleAC(self);
    return;
}
// 0x16496c CCanToyotaRzc::DealSysInfo
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealSysInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;
    uint32_t v1;

    ((uint32_t*)self)[0x424] = *param1 & 1;
    ((uint32_t*)self)[0x425] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x426] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x427] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x428] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x429] = (uint32_t)(*param1 >> 7);
    ((int32_t*)self)[0x45a] = ((int32_t)((uint32_t)*param1 << 0x1c) >> 0x1f) + 1;
    if (toyotaRzcDependency_CCan_GetCanSubType(self) == 5) {
        param1_00 = 1;
        if (!(*param1 & 0x10))
            param1_00 = 2;
        touchCamera_CCanToyotaRzc_CallRCamer(self, param1_00);
    }
    if ((((toyotaRzcDependency_CCan_GetCanSubType(self) == 10) &&
          (toyotaRzcDependency_GetCans(0x47) == 1)) &&
         (toyotaRzcDependency_Can_CoreVer() == 3)) &&
        ((v1 = ((uint32_t*)self)[0x427], can59::abi::toyotaRzcSystemMode != v1 &&
                                             (can59::abi::toyotaRzcSystemMode = (uint8_t)v1, v1))))
        toyotaRzcDependency_Can_TurnToMode(0x22);
    ((unsigned int*)self)[0x422] = 1;
    ((unsigned int*)self)[0x423] = 1;
    return;
}
// 0x164c48 CCanToyotaRzc::DealTouchCmd
extern "C" void
toyotaRzcProfile_CCanToyotaRzc_DealTouchCmd([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;
    uint32_t v1;

    v1 = *param1;
    if (can59::abi::toyotaRzcTouch == v1)
        return;
    switch (v1) {
    case 1:
        param1_00 = 0x10043;
        break;
    case 2:
        param1_00 = 0x10044;
        break;
    case 3:
        param1_00 = 0x1005a;
        break;
    case 4:
        param1_00 = 0x10059;
        break;
    case 5:
        param1_00 = 0x10029;
        break;
    default:
        can59::abi::toyotaRzcTouch = v1;
        return;
    }
    can59::abi::toyotaRzcTouch = v1;
    toyotaRzcDependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x165230 CCanToyotaRzc::DealInfoRzcUser
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealInfoRzcUser([[maybe_unused]] void* self) {
    int32_t v1;

    if (((int32_t*)self)[0x515]) {
        v1 = ((int32_t*)self)[0x515] + -1;
        ((int32_t*)self)[0x515] = v1;
        if (!v1) {
            ((unsigned int*)self)[0x1a] = 0;
            ((unsigned int*)self)[5] = 1;
            ((unsigned int*)self)[6] = 1;
            ((unsigned int*)self)[0x19] = 0;
            ((unsigned int*)self)[0x22] = 0;
        }
    }
    return;
}
// 0x16524e CCanToyotaRzc::DealInfoRzc
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealInfoRzc([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    int32_t v3;
    int32_t v4;

    switch (*param1) {
    case 1:
        goto label_165276;
    default:
        return;
    case 3:
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        v1 = param1[2];
        v2 = param1[1];
        ((unsigned int*)self)[10] = __aeabi_idiv((uint32_t)v2 + (uint32_t)v1 * 0x100, 100);
        ((uint32_t*)self)[9] = (uint32_t)param1[5];
        return;
    case 4:
        v4 = ((int32_t*)self)[0x3bf];
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        if (4 <= v4)
            v3 = (uint32_t)param1[1] + ((uint32_t)param1[2] + (uint32_t)param1[3] * 0x100) * 0x100;
        else {
            v3 = 0xffffff;
        }
        ((int32_t*)self)[0x16] = v3;
        v3 = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        if (v3 != 0xffff && 6 <= v4)
            ((unsigned int*)self)[0x15] = __aeabi_idiv(v3, 10);
        else {
            ((unsigned int*)self)[0x15] = 0xffffff;
        }
        v3 = (uint32_t)param1[6] + ((uint32_t)param1[7] + (uint32_t)param1[8] * 0x100) * 0x100;
        if (v3 != 0xffffff && 9 <= v4)
            ((unsigned int*)self)[0x30] = __aeabi_idiv(v3, 10);
        else {
            ((unsigned int*)self)[0x30] = 0xffffff;
        }
        v3 = (uint32_t)param1[9] + ((uint32_t)param1[10] + (uint32_t)param1[0xb] * 0x100) * 0x100;
        if (v3 == 0xffffff || v4 <= 0xb) {
            ((unsigned int*)self)[0x31] = 0xffffff;
            return;
        }
        ((unsigned int*)self)[0x31] = __aeabi_idiv(v3, 10);
        return;
    case 6:
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        ((int32_t*)self)[0x1b] = ((int32_t)((uint32_t)param1[1] << 0x1a) >> 0x1f) + 1;
        ((int32_t*)self)[0x2c] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
        ((uint32_t*)self)[0x1f] = param1[1] & 1;
        return;
    case 10:
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        ((int32_t*)self)[0xb] = (int32_t)((uint32_t)param1[1] + (uint32_t)param1[2] * 0x100) >> 2;
        return;
    }
label_165276:
    if (!(param1[1] & 0x18)) {
        if (!((int32_t*)self)[0x515]) {
            ((unsigned int*)self)[0x515] = 10;
            return;
        }
        return;
    }
    ((unsigned int*)self)[0x515] = 0;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v4 = -((int32_t)((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((int32_t*)self)[0x1a] = v4;
    v3 = -((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v3;
    if ((v4) && (v3)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
        return;
    }
    ((unsigned int*)self)[0x22] = 0;
    return;
}
// 0x165a0c CCanToyotaRzc::AmpDetect
extern "C" void toyotaRzcProfile_CCanToyotaRzc_AmpDetect([[maybe_unused]] void* self) {
    uint8_t param1;

    if (((int32_t*)self)[0x41a] != 7)
        param1 = 1;
    else if (((int32_t*)self)[0x41b] != 7)
        param1 = 2;
    else if (((int32_t*)self)[0x41c] != 7)
        param1 = 4;
    else if (((int32_t*)self)[0x41d] != 7)
        param1 = 5;
    else {
        if (((int32_t*)self)[0x41e] == 7)
            return;
        param1 = 6;
    }
    amplifier_CCanToyotaRzc_AmpSet(self, param1, 7);
    return;
}
// 0x165a4c CCanToyotaRzc::AmpSend
extern "C" void toyotaRzcProfile_CCanToyotaRzc_AmpSend([[maybe_unused]] void* self) {
    uint32_t v1;
    uint32_t v2;
    uint32_t v3;

    v2 = (uint32_t)toyotaRzcDependency_Z12GetTickCountv();
    v3 = toyotaRzcDependency_CCan_GetCanSubType(self);
    v1 = can59::abi::toyotaRzcVolume;
    if (v3 != 3) {
        if (v2 <= ((int32_t*)self)[0x4fa] + 3000U)
            return;
        amplifier_CCanToyotaRzc_AmpSet(self, 7, 0x32);
        ((uint32_t*)self)[0x4fa] = v2;
        return;
    }
    if (v1 == toyotaRzcDependency_Can_GetVol())
        return;
    can59::abi::toyotaRzcVolume = toyotaRzcDependency_Can_GetVol();
    amplifier_CCanToyotaRzc_AmpSet(self, 7, (uint8_t)toyotaRzcDependency_Can_GetVol());
    return;
}
// 0x165b28 CCanToyotaRzc::SendConfigData
extern "C" void toyotaRzcProfile_CCanToyotaRzc_SendConfigData([[maybe_unused]] void* self) {
    uint8_t v1;
    int32_t v2;
    unsigned int v3;
    uint8_t* v4;

    if ((toyotaRzcDependency_Can_IsCamMode()) || (toyotaRzcDependency_Can_IsAvmCamMode()))
        v3 = 3;
    else {
        v3 = ((unsigned int*)self)[0x4ff];
    }
    ((unsigned int*)self)[0x4fe] = v3;
    if (((int32_t*)self)[0x4fe] != *(int32_t*)((int32_t)self + 0x1400)) {
        __android_log_print(3, "[lgb]CanNative", "SendConfigData update, curpage = %d",
                            ((int32_t*)self)[0x4fe]);
        ((unsigned int*)self)[0x50b] = 0;
        *(int32_t*)((int32_t)self + 0x1400) = ((int32_t*)self)[0x4fe];
    }
    if (3 <= ((int32_t*)self)[0x50b])
        return;
    ((int32_t*)self)[0x50b] = ((int32_t*)self)[0x50b] + 1;
    v1 = 0x21;
    v4 = &((uint8_t*)self)[0x1404];
    do {
        *v4 = v1;
        v1 += 1;
        v4[1] = 5;
        v4 = &v4[2];
    } while (v1 != 0x2b);
    ((char*)self)[0x1409] = 0;
    ((char*)self)[0x1405] = 0;
    ((char*)self)[0x1407] = 0;
    ((char*)self)[0x1411] = 0;
    ((char*)self)[0x1415] = 0;
    v2 = ((int32_t*)self)[0x4fe];
    if (v2 != 2) {
        if (v2 != 3) {
            if (v2 == 1) {
                ((char*)self)[0x1405] = 5;
                ((char*)self)[0x1407] = 5;
                ((char*)self)[0x1411] = 5;
            }
        } else {
            ((char*)self)[0x1415] = 5;
        }
    } else {
        ((char*)self)[0x1409] = 5;
    }
    toyotaRzcDependency_Can_SendConfigData(&((uint8_t*)self)[0x1404], 10);
    return;
}
