// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.
#include "can59/abi/NissanProfile.hpp"
#include <cstring>
#include <cstdlib>
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_Can_MuteSet(unsigned char) __asm__("_Z11Can_MuteSeth");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" void
dependency_CCanNissan_EuropaCmd(void*, unsigned char,
                                unsigned char) __asm__("_ZN10CCanNissan9EuropaCmdEhh");
extern "C" unsigned int dependency_CCan_CurrenPower(void*) __asm__("_ZN4CCan11CurrenPowerEv");
extern "C" unsigned int dependency_Can_SoToArmCmd(int, int, int) __asm__("_Z14Can_SoToArmCmdiii");
extern "C" unsigned int dependency_c5014(void*) __asm__("_ZN4CCan9GetBtInfoEv");
namespace {
void send(void* self, unsigned command, uint8_t* p, unsigned n) {
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command, p,
                                                                                n);
}
} // namespace
// 0x1227fc CCanNissan::DealMode
extern "C" void nissanProfile_CCanNissan_DealMode([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1) {
    uint32_t param0;
    int32_t param1_00;

    param0 = param1;
    if (param0 != 0x11) {
        if (param0 != 0x12) {
            dependency_Can_TurnToMode(param0);
            return;
        }
        param1_00 = 0x10004;
    } else {
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x122b5e CCanNissan::DealEraGlonass
extern "C" void nissanProfile_CCanNissan_DealEraGlonass([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    if (((uint8_t*)self)[0xfec] != *param1) {
        ((uint8_t*)self)[0xfec] = *param1;
        dependency_Can_MuteSet(*param1 == 1);
        return;
    }
    return;
}
// 0x122d24 CCanNissan::SendCameraKey
extern "C" void nissanProfile_CCanNissan_SendCameraKey([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1) {
    const unsigned subtype = dependency_CCan_GetCanSubType(self);
    if (subtype >= 10)
        return;
    const unsigned bit = 1u << subtype;
    if (bit & 0x220u) {
        const auto table = *static_cast<uintptr_t*>(self);
        reinterpret_cast<unsigned (*)(void*, unsigned, unsigned, unsigned)>(
            *reinterpret_cast<uintptr_t*>(table + 0x34))(self, 0xc6, 2, param1);
    } else if (!(bit & 0x44u)) {
        if (!(bit & 0x182u))
            return;
        const auto table = *static_cast<uintptr_t*>(self);
        reinterpret_cast<unsigned (*)(void*, unsigned, unsigned, unsigned)>(
            *reinterpret_cast<uintptr_t*>(table + 0x34))(self, 0xc6, 2, param1);
        return;
    }
    uint8_t payload = 1;
    send(self, 0xc7, &payload, 1);
}
// 0x123346 CCanNissan::EuropaCmd
extern "C" void nissanProfile_CCanNissan_EuropaCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    uint8_t payload[2] = {param1, param2};
    send(self, 0x20, payload, 2);
    dependency_Sleep(50);
}
// 0x123364 CCanNissan::SendPowMode
extern "C" void nissanProfile_CCanNissan_SendPowMode([[maybe_unused]] void* self) {
    uint8_t param1;
    uint32_t v1;

    if (((dependency_CCan_GetCanSubType(self) == 7) ||
         (dependency_CCan_GetCanSubType(self) == 0xb)) &&
        (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x3fd] + 800U < v1)) {
        ((uint32_t*)self)[0x3fd] = v1;
        param1 = (dependency_CCan_CurrenPower(self) != 3) ? 0xe2 : 0xe3;
        dependency_CCanNissan_EuropaCmd(self, param1, 0);
        return;
    }
    return;
}
// 0x1235fc CCanNissan::AirCmd
extern "C" void nissanProfile_CCanNissan_AirCmd([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    uint8_t payload[2] = {param1, param2};
    send(self, 0x82, payload, 2);
    dependency_Sleep(50);
}
extern "C" void nissanProfile_CCanNissanWc_DealMode(void* self, unsigned char* param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    if (bytes[0x116d] == *param1)
        return;
    bytes[0x116d] = *param1;
    static constexpr uint8_t modes[] = {1, 2, 3, 4, 5, 7, 8, 6};
    if (*param1 >= 0x20 && *param1 <= 0x27)
        dependency_Can_TurnToMode(modes[*param1 - 0x20]);
}
extern "C" void nissanProfile_CCanNissanBnr_DealMode(void* self, unsigned char* param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    const uint8_t mode = *param1;
    if (bytes[0xf6a] == mode)
        return;
    bytes[0xf6a] = mode;
    if (mode == 1 || (mode >= 4 && mode <= 10)) {
        dependency_Can_TurnToMode(mode);
        return;
    }
    if (mode == 2) {
        dependency_Can_SoToArmCmd(2, 1, 0);
        return;
    }
    if (mode == 3) {
        dependency_Can_SoToArmCmd(2, 0, 0);
        return;
    }
    static constexpr int keys[] = {0x10018, 0x10057, 0x1001b, 0x1005b, 0x10055, 0x10047};
    if (mode >= 11 && mode <= 16) {
        dependency_CCan_HandleKeyDirect(self, keys[mode - 11]);
        return;
    }
    if (mode == 17) {
        dependency_c5014(self);
        if (bytes[0xbd0] >= 2)
            dependency_CCan_HandleKeyDirect(self, 0x10003);
        return;
    }
    if (mode == 18)
        dependency_CCan_HandleKeyDirect(self, 0x10004);
}
extern "C" void nissanProfile_CCanNissanBnr_AirCmd(void* self, unsigned char param1,
                                                   unsigned char param2) {
    uint8_t payload[2] = {param1, param2};
    send(self, 0xe0, payload, 2);
    dependency_Sleep(50);
}
