#pragma once
#include <cstdint>
namespace can59::abi {
extern uint8_t fordRp3XpCameraState;
}
extern "C" void fordRp3XpProfile_CCanFordRp3Xp_DealMeterCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanFordRp3Xp12DealMeterCmdEhh");
extern "C" void fordRp3XpProfile_CCanFordRp3Xp_DealFrontCameraInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanFordRp3Xp19DealFrontCameraInfoEPh");
