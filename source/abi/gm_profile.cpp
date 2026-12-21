// Reconstructed from typed Kuna and original Thumb instructions; no original ELF dependency.
#include "can59/abi/GmProfile.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
namespace {
uint32_t& word(void* self, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
void transmit(void* self, unsigned command, uint8_t* bytes, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                bytes, length);
}
} // namespace
// 0x123bac CCanGM::DealACSet
extern "C" void gmProfile_CCanGM_DealACSet([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    int32_t v2;

    ((unsigned int*)self)[0x3fd] = 1;
    ((unsigned int*)self)[0x3fc] = 1;
    ((uint32_t*)self)[0x3fe] = (uint32_t)(*param1 >> 6);
    ((uint32_t*)self)[0x3ff] = (*param1 & 0x3f) >> 4;
    ((uint32_t*)self)[0x400] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x401] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x402] = *param1 & 1;
    v2 = -((int32_t)((uint32_t)param1[1] << 0x19) >> 0x1f);
    ((int32_t*)self)[0x404] = v2;
    if (v2)
        v1 = (param1[1] & 0x3f) >> 4;
    else {
        v1 = (param1[1] & 0xf) >> 3;
    }
    ((uint32_t*)self)[0x403] = v1;
    ((uint32_t*)self)[0x405] = param1[1] & 3;
    return;
}
// 0x123c7c CCanGM::DealHyBridInfo
extern "C" unsigned int gmProfile_CCanGM_DealHyBridInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    if (dependency_CCan_GetCanSubType(self) == 0xb) {
        ((unsigned int*)self)[0x4c4] = 1;
        ((unsigned int*)self)[0x4c5] = 1;
        ((uint32_t*)self)[0x4c6] = (uint32_t)(*param1 >> 7);
        ((uint32_t*)self)[0x4c7] = *param1 & 0x7f;
        ((uint32_t*)self)[0x4c8] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x4c9] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x4ca] = (param1[1] & 0x3f) >> 5;
        ((uint32_t*)self)[0x4cb] = (param1[1] & 0x1f) >> 4;
        ((uint32_t*)self)[0x4cc] = (param1[1] & 0xf) >> 3;
        ((uint32_t*)self)[0x4cd] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x4ce] = (uint32_t)(param1[2] >> 7);
        ((uint32_t*)self)[0x4cf] = (param1[2] & 0x7f) >> 6;
        ((uint32_t*)self)[0x4d0] = (param1[2] & 0x3f) >> 5;
        ((uint32_t*)self)[0x4d1] = (param1[2] & 0x1f) >> 4;
        return 1;
    }
    return 0;
}
// 0x123cfc CCanGM::DealAirInfo2
extern "C" unsigned int gmProfile_CCanGM_DealAirInfo2([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    if (dependency_CCan_GetCanSubType(self) != 0xb)
        return 0;
    ((uint32_t*)self)[0x9b] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x9c] = *param1 & 0xf;
    if (*(uint8_t*)((uintptr_t)self + 0x1360) != *param1) {
        *(uint8_t*)((uintptr_t)self + 0x1360) = *param1;
        return dependency_CCan_HandleAC(self);
    }
    return 0xb;
}
// 0x123dce CCanGM::DealOnStarPhone
extern "C" void gmProfile_CCanGM_DealOnStarPhone([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    uint8_t v2;
    int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x1084), 0, 0x2c);
    ((unsigned int*)self)[0x421] = 1;
    ((unsigned int*)self)[0x422] = 1;
    v3 = 0;
    do {
        v2 = param1[v3] >> 4;
        if (v2 == 0xf)
            break;
        v1 = v3 * 2;
        if (v2 != 10) {
            if (v2 != 0xb) {
                if (10 <= v2)
                    ((char*)self)[v1 + 0x1090] = 0x20;
                else {
                    ((char*)self)[v1 + 0x1090] = v2 + 0x30;
                }
            } else {
                ((char*)self)[v1 + 0x1090] = 0x23;
            }
        } else {
            ((char*)self)[v1 + 0x1090] = 0x2a;
        }
        v2 = param1[v3] & 0xf;
        if (v2 == 0xf)
            break;
        if (v2 != 10) {
            if (v2 != 0xb) {
                if (10 <= v2)
                    ((char*)self)[v1 + 0x1091] = 0x20;
                else {
                    ((char*)self)[v1 + 0x1091] = v2 + 0x30;
                }
            } else {
                ((char*)self)[v1 + 0x1091] = 0x23;
            }
        } else {
            ((char*)self)[v1 + 0x1091] = 0x2a;
        }
        v3 += 1;
    } while (v3 != 10);
    ((unsigned int*)self)[0x423] = 1;
    return;
}
// 0x123e72 CCanGM::DealOnStarSta
extern "C" void gmProfile_CCanGM_DealOnStarSta([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    word(self, 0x107c) = 1;
    word(self, 0x1078) = 1;
    const uint32_t next = param1[0];
    if (word(self, 0x1080) == next)
        return;
    if (next < 2 || (next == 2 && !word(self, 0x108c))) {
        static_cast<uint8_t*>(self)[0x1090] = 0;
        word(self, 0x1084) = 1;
        word(self, 0x1088) = 1;
    }
    const auto callback = reinterpret_cast<can59::abi::GmOnStarCallback>(word(self, 0x135c));
    if (callback)
        callback(word(self, 0x1080) | (next << 8));
    // The callback observes the previous state; commit captured next state afterward.
    word(self, 0x1080) = next;
}
// 0x123ebc CCanGM::DealCarSet2
extern "C" void gmProfile_CCanGM_DealCarSet2([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3d3] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d4] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d5] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d6] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x3d7] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3d8] = *param1 & 3;
    if ((dependency_CCan_GetCanSubType(self) == 0xb) ||
        (dependency_CCan_GetCanSubType(self) == 9)) {
        ((uint32_t*)self)[0x3df] = (uint32_t)(param1[1] >> 6);
        ((uint32_t*)self)[0x3e1] = (param1[1] & 0x3f) >> 5;
        ((uint32_t*)self)[0x3d6] = (param1[1] & 0x1f) >> 4;
        ((uint32_t*)self)[0x3e0] = (param1[1] & 0xf) >> 3;
        ((uint32_t*)self)[1000] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x3e9] = param1[1] & 3;
        ((uint32_t*)self)[0x3ea] = (uint32_t)(param1[2] >> 7);
        ((uint32_t*)self)[0x3eb] = (param1[2] & 0x7f) >> 6;
        ((uint32_t*)self)[0x3de] = (param1[2] & 0x3f) >> 5;
        ((uint32_t*)self)[0x3dd] = (param1[2] & 0x1f) >> 4;
        ((uint32_t*)self)[0x3dc] = (param1[2] & 0xf) >> 2;
        ((uint32_t*)self)[0x3db] = (param1[2] & 3) >> 1;
        ((uint32_t*)self)[0x3ec] = param1[2] & 1;
        ((uint32_t*)self)[0x3ed] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[0x3ee] = (param1[3] & 0x1f) >> 4;
        ((uint32_t*)self)[0x3ef] = (param1[3] & 0xf) >> 3;
        ((uint32_t*)self)[0x3f0] = (param1[3] & 7) >> 2;
        ((uint32_t*)self)[0x3f1] = param1[3] & 3;
        return;
    }
    if (((int32_t*)self)[0x3bf] <= 0)
        return;
    ((uint32_t*)self)[0x3d9] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3da] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3db] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3dc] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3dd] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x3de] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x3df] = param1[1] & 3;
    if (((int32_t*)self)[0x3bf] == 1)
        return;
    ((uint32_t*)self)[0x3e0] = (param1[2] & 7) >> 2;
    ((uint32_t*)self)[0x3e1] = param1[2] & 1;
    if ((dependency_CCan_GetCanSubType(self) != 7) && (dependency_CCan_GetCanSubType(self) != 8))
        return;
    ((uint32_t*)self)[0x3dc] = (param1[2] & 0x3f) >> 4;
    return;
}
// 0x1240c0 CCanGM::DealGpsRoad
extern "C" void gmProfile_CCanGM_DealGpsRoad([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    const int32_t length = int32_t(word(self, 0xefc));
    if (length >= 34)
        return;
    // Original receive-length precondition: nonnegative and bounded input storage.
    if (length < 0)
        __builtin_unreachable();
    param1[length] = 0;
    unsigned base;
    if (param1[0] == 0)
        base = 0x1100;
    else if (param1[0] == 1)
        base = 0x10d0;
    else
        return;
    word(self, base) = 1;
    word(self, base + 4) = 1;
    std::strcpy(reinterpret_cast<char*>(static_cast<uint8_t*>(self) + base + 8),
                reinterpret_cast<const char*>(param1 + 1));
}
// 0x124136 CCanGM::DealSelfAdapter
extern "C" void gmProfile_CCanGM_DealSelfAdapter([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x4bb] = 1;
    ((unsigned int*)self)[0x4bc] = 1;
    switch (*param1) {
    case 0:
        ((unsigned int*)self)[0x474] = 1;
        ((unsigned int*)self)[0x475] = 1;
        ((uint32_t*)self)[0x477] = param1[1] & 1;
        ((uint32_t*)self)[0x478] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x479] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x47a] = (param1[1] & 0xf) >> 3;
        ((uint32_t*)self)[0x47b] = (param1[1] & 0x1f) >> 4;
        ((uint32_t*)self)[0x47c] = (param1[1] & 0x3f) >> 5;
        ((uint32_t*)self)[0x47d] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x47e] = (uint32_t)(param1[1] >> 7);
        v1 = param1[1];
        ((uint32_t*)self)[0x476] = (uint32_t)v1;
        ((uint32_t*)self)[0x4bd] = (uint32_t)v1;
        return;
    case 1:
        ((unsigned int*)self)[0x483] = 1;
        ((unsigned int*)self)[0x484] = 1;
        ((uint32_t*)self)[0x486] = param1[1] & 1;
        ((uint32_t*)self)[0x487] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x488] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x489] = (param1[1] & 0xf) >> 3;
        v1 = param1[1];
        ((uint32_t*)self)[0x485] = v1 & 0xe;
        ((uint32_t*)self)[0x4be] = v1 & 0xe;
        return;
    case 2:
        ((unsigned int*)self)[0x48f] = 1;
        ((unsigned int*)self)[0x490] = 1;
        ((uint32_t*)self)[0x492] = param1[1] & 1;
        ((uint32_t*)self)[0x493] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x494] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x495] = (param1[1] & 0xf) >> 3;
        ((uint32_t*)self)[0x496] = (param1[1] & 0x1f) >> 4;
        ((uint32_t*)self)[0x497] = (param1[1] & 0x3f) >> 5;
        ((uint32_t*)self)[0x498] = (param1[1] & 0x7f) >> 6;
        v1 = param1[1];
        ((uint32_t*)self)[0x491] = v1 & 0x7f;
        ((uint32_t*)self)[0x4bf] = v1 & 0x7f;
        return;
    case 3:
        ((unsigned int*)self)[0x4a1] = 1;
        ((unsigned int*)self)[0x4a2] = 1;
        v1 = param1[1];
        ((uint32_t*)self)[0x4a3] = v1 & 3;
        ((uint32_t*)self)[0x4a4] = param1[1] & 1;
        ((uint32_t*)self)[0x4a5] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x4c0] = v1 & 3;
        return;
    case 4:
        ((unsigned int*)self)[0x4a6] = 1;
        ((unsigned int*)self)[0x4a7] = 1;
        ((uint32_t*)self)[0x4a9] = param1[1] & 1;
        ((uint32_t*)self)[0x4ab] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x4aa] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x4ac] = (param1[1] & 0xf) >> 3;
        v1 = param1[1];
        ((uint32_t*)self)[0x4a8] = v1 & 0xf;
        ((uint32_t*)self)[0x4c1] = v1 & 0xf;
        return;
    case 5:
        ((unsigned int*)self)[0x4ae] = 1;
        ((unsigned int*)self)[0x4af] = 1;
        ((uint32_t*)self)[0x4b1] = param1[1] & 1;
        ((uint32_t*)self)[0x4b2] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x4b3] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x4b4] = (param1[1] & 0xf) >> 3;
        ((uint32_t*)self)[0x4b5] = (param1[1] & 0x1f) >> 4;
        ((uint32_t*)self)[0x4b6] = (param1[1] & 0x3f) >> 5;
        ((uint32_t*)self)[0x4b7] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x4b8] = (uint32_t)(param1[1] >> 7);
        v1 = param1[1];
        ((uint32_t*)self)[0x4b0] = (uint32_t)v1;
        ((uint32_t*)self)[0x4c2] = (uint32_t)v1;
        return;
    default:
        return;
    }
}
// 0x124976 CCanGM::RearRadarCtrl
extern "C" void gmProfile_CCanGM_RearRadarCtrl([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x30);
    reinterpret_cast<void (*)(void*, unsigned, uint8_t)>(target)(self, 0x84, uint8_t(param1 & 1));
}
// 0x124994 CCanGM::OnStarDial
extern "C" void gmProfile_CCanGM_OnStarDial([[maybe_unused]] void* self,
                                            [[maybe_unused]] char const* param1) {
    if (!param1)
        return;
    int32_t length = int32_t(std::strlen(param1));
    if (length >= 20)
        length = 20;
    auto* bytes = static_cast<uint8_t*>(self);
    std::memset(bytes + 0xa1c, 0xff, 10);
    if (int32_t(word(self, 0x1080)) <= 1) {
        std::memset(bytes + 0x1090, 0, 32);
        std::strncpy(reinterpret_cast<char*>(bytes + 0x1090), param1, length);
        word(self, 0x108c) = 0;
        word(self, 0x1084) = 1;
        word(self, 0x1088) = 1;
    }
    for (int32_t i = 0; i < length; ++i) {
        const uint8_t ch = uint8_t(param1[i]);
        uint8_t nibble = ch == '#' ? 11 : ch == '*' ? 10 : uint8_t(ch - 0x30);
        nibble = i & 1 ? uint8_t(nibble | 0xf0) : uint8_t((nibble << 4) | 0x0f);
        bytes[0xa1c + unsigned(i) / 2] &= nibble;
    }
    transmit(self, 0x86, bytes + 0xa1c, 10);
}
// 0x124a88 CCanGM::SetOnStarCallBack
extern "C" void gmProfile_CCanGM_SetOnStarCallBack([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned int param1) {
    word(self, 0x135c) = param1;
}
// 0x124aa0 CCanGM::DealTelMuteKey
extern "C" void gmProfile_CCanGM_DealTelMuteKey([[maybe_unused]] void* self) {
    int32_t param1;

    dependency_CCan_GetBtInfo(self);
    param1 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10000;
    dependency_CCan_HandleKeyDirect(self, param1);
    return;
}
