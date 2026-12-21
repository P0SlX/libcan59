// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/FordXfyProfile.hpp"
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" void dependency_CCanFordMondeoXfy_DealBaseInfo(void*, unsigned char*) __asm__(
    "_ZN17CCanFordMondeoXfy12DealBaseInfoEPh");
extern "C" void dependency_CCanFordMondeoXfy_DealModeCtrl(void*, unsigned char*) __asm__(
    "_ZN17CCanFordMondeoXfy12DealModeCtrlEPh");
extern "C" void dependency_CCanFordMondeoXfy_DealTuneCtrl(void*, unsigned char*) __asm__(
    "_ZN17CCanFordMondeoXfy12DealTuneCtrlEPh");
extern "C" void dependency_CCanFordMondeoXfy_DealTrackCtrl(void*, unsigned char*) __asm__(
    "_ZN17CCanFordMondeoXfy13DealTrackCtrlEPh");
extern "C" void
dependency_CCanFordMondeoXfy_DealAC(void*,
                                    unsigned char*) __asm__("_ZN17CCanFordMondeoXfy6DealACEPh");
extern "C" void
dependency_CCanFordMondeoXfy_DealVer(void*,
                                     unsigned char*) __asm__("_ZN17CCanFordMondeoXfy7DealVerEPh");
extern "C" void dependency_CCanFordMondeoXfy_DealSWKey(void*, unsigned char, unsigned char) __asm__(
    "_ZN17CCanFordMondeoXfy9DealSWKeyEhh");
extern "C" unsigned long long dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
namespace {
uint32_t& word(void* p, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(p) + offset);
}
void send(void* p, unsigned command, uint8_t* payload, unsigned length) {
    auto table = *static_cast<uintptr_t*>(p);
    auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(p, command, payload,
                                                                                length);
}
} // namespace
// 0x1a5820 CCanFordMondeoXfy::DealTuneCtrl
extern "C" void
fordXfyProfile_CCanFordMondeoXfy_DealTuneCtrl([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;

    switch (*param1) {
    case 0:
        param1_00 = param1[1] + 0x10006;
        if (5 < (((uint32_t)param1[1] - 1) & 0xff))
            return;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
        param1_00 = 0x1001f;
        break;
    case 5:
        param1_00 = 0x10020;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a585c CCanFordMondeoXfy::DealModeCtrl
extern "C" void
fordXfyProfile_CCanFordMondeoXfy_DealModeCtrl([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;
    uint8_t v1;

    v1 = *param1;
    if (v1 != 1) {
        if (v1) {
            if (v1 != 2)
                return;
            param1_00 = 0x10017;
        } else {
            param1_00 = 0x10016;
        }
    } else {
        param1_00 = 0x10015;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a5888 CCanFordMondeoXfy::DealTrackCtrl
extern "C" void
fordXfyProfile_CCanFordMondeoXfy_DealTrackCtrl([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;

    if (!*param1) {
        if (param1[1] != 0x50) {
            if (((param1[1] == 0x4e) && (!param1[2])) && (param1[3] == 0x45)) {
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else if ((!param1[2]) && (param1[3] == 0x52)) {
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1a5ace CCanFordMondeoXfy::HandleCanCmd
extern "C" void
fordXfyProfile_CCanFordMondeoXfy_HandleCanCmd([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    uint8_t* param1_00;
    uint8_t v1;

    param1_00 = &param1[3];
    ((uint32_t*)self)[0x3bf] = (uint32_t)param1[2];
    v1 = param1[1];
    if (v1 == 0x30) {
        dependency_CCanFordMondeoXfy_DealVer(self, param1_00);
        return;
    }
    if (0x30 < v1) {
        if (v1 == 0x55) {
            dependency_CCanFordMondeoXfy_DealAC(self, param1_00);
            return;
        }
        if (v1 != 0xc2) {
            if (v1 != 0x40)
                return;
            dependency_CCanFordMondeoXfy_DealModeCtrl(self, param1_00);
            return;
        }
        dependency_CCanFordMondeoXfy_DealTuneCtrl(self, param1_00);
        return;
    }
    if (v1 == 0x24) {
        dependency_CCanFordMondeoXfy_DealBaseInfo(self, param1_00);
        return;
    }
    if (v1 != 0x28) {
        if (v1 != 0x20)
            return;
        dependency_CCanFordMondeoXfy_DealSWKey(self, param1[3], param1[4]);
        return;
    }
    dependency_CCanFordMondeoXfy_DealTrackCtrl(self, param1_00);
    return;
}
// 0x1a5f52 CCanFordMondeoXfy::DealBtSta
extern "C" void fordXfyProfile_CCanFordMondeoXfy_DealBtSta([[maybe_unused]] void* self) {
    const uint32_t now = uint32_t(dependency_Z12GetTickCountv());
    if (now < word(self, 0x10c0) + 1200u)
        return;
    word(self, 0x10c0) = uint32_t(dependency_Z12GetTickCountv());
    dependency_CCan_GetBtInfo(self);
    const uint8_t state = static_cast<uint8_t*>(self)[0xbd0];
    uint8_t payload = state == 2 ? 1 : state == 3 ? 2 : state == 4 ? 3 : 0;
    send(self, 0xc5, &payload, 1);
}
// 0x1a5fa8 CCanFordMondeoXfy::DealRadioList
extern "C" void fordXfyProfile_CCanFordMondeoXfy_DealRadioList([[maybe_unused]] void* self) {
    const uint32_t now = uint32_t(dependency_Z12GetTickCountv());
    if (word(self, 0x10b0) + 1200u > now)
        return;
    word(self, 0x10b0) = uint32_t(dependency_Z12GetTickCountv());
    if (dependency_Can_GetUIMode() != 1)
        return;
    dependency_CCan_GetRadioInfo(self);
    uint8_t band = static_cast<uint8_t*>(self)[0xca8];
    uint8_t payload[11];
    payload[0] = band >= 4 ? 5 : band == 3 ? 3 : uint8_t(band + 1);
    for (unsigned i = 0; i < 5; ++i) {
        const uint32_t frequency = word(self, 0xcb0 + i * 4);
        payload[1 + i * 2] = uint8_t(frequency >> 8);
        payload[2 + i * 2] = uint8_t(frequency);
    }
    send(self, 0x38, payload, 11);
}
// 0x1a607a CCanFordMondeoXfy::AcKey
extern "C" void fordXfyProfile_CCanFordMondeoXfy_AcKey([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    const bool previous = bytes[0x10c4] != 0;
    bytes[0x10c4] = previous ? 0 : 1;
    uint8_t payload[4] = {param1, uint8_t(previous ? 0xcc : 0x22), 0, 0};
    send(self, 0x33, payload, 4);
}
// 0x1a6916 CCanFordEdgeXfy::AcKey
extern "C" void fordXfyProfile_CCanFordEdgeXfy_AcKey([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    const bool previous = bytes[0xf21] != 0;
    bytes[0xf21] = previous ? 0 : 1;
    uint8_t payload[4] = {param1, uint8_t(previous ? 0xcc : 0x22), 0, 0};
    send(self, 0x33, payload, 4);
}
