// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/FordRp3XpProfile.hpp"
static_assert(sizeof(void*) == 4);
namespace can59::abi {
uint8_t fordRp3XpCameraState = 0;
}
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_SoToArmCmd(int, int, int) __asm__("_Z14Can_SoToArmCmdiii");
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" void
dependency_CCanFordRp3Xp_CallRCamer(void*, int) __asm__("_ZN13CCanFordRp3Xp10CallRCamerEi");
// 0x1df560 CCanFordRp3Xp::DealMeterCmd
extern "C" void fordRp3XpProfile_CCanFordRp3Xp_DealMeterCmd([[maybe_unused]] void* self,
                                                            [[maybe_unused]] unsigned char param1,
                                                            [[maybe_unused]] unsigned char param2) {
    int32_t v1;

    switch (param1) {
    case 1:
        if (dependency_Can_GetUIMode() != 1)
            dependency_CCan_HandleKeyDirect(self, 0x10016);
        v1 = 2;
        dependency_Can_SoToArmCmd(2, v1, 0);
        return;
    case 2:
    case 5:
        v1 = 0x1002d;
        break;
    case 3:
        if (dependency_Can_GetUIMode() != 1)
            dependency_CCan_HandleKeyDirect(self, 0x10016);
        v1 = 0;
        dependency_Can_SoToArmCmd(2, v1, 0);
        return;
    case 4:
        if (dependency_Can_GetUIMode() != 1)
            dependency_CCan_HandleKeyDirect(self, 0x10016);
        v1 = 1;
        dependency_Can_SoToArmCmd(2, v1, 0);
        return;
    case 6:
        v1 = 0x10015;
        break;
    case 7:
        dependency_Can_TurnToMode(0x15);
        return;
    case 8:
        v1 = 0x10057;
        break;
    default:
        return;
    case 0x11:
        v1 = 0x10003;
        break;
    case 0x12:
        v1 = 0x10004;
        break;
    case 0x13:
        v1 = 0x10043;
        break;
    case 0x14:
        v1 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x1e0248 CCanFordRp3Xp::DealFrontCameraInfo
extern "C" void
fordRp3XpProfile_CCanFordRp3Xp_DealFrontCameraInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;
    uint8_t v1;
    uint8_t v2;
    uint32_t v3;

    ((unsigned int*)self)[0x418] = 1;
    ((unsigned int*)self)[0x419] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x41a] = (uint32_t)(v1 >> 7);
    v2 = *param1;
    v3 = (v2 & 0x1f) >> 4;
    ((uint32_t*)self)[0x41b] = v3;
    if (can59::abi::fordRp3XpCameraState != v3) {
        if ((!v3) || (param1_00 = 1, !(v1 >> 7)))
            param1_00 = 2;
        can59::abi::fordRp3XpCameraState = (uint8_t)(((uint32_t)v2 << 0x1b) >> 0x1f);
        dependency_CCanFordRp3Xp_CallRCamer(self, param1_00);
        return;
    }
    return;
}
