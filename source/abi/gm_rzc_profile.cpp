// Reconstructed from typed Kuna and original Thumb instructions; no original ELF dependency.
#include "can59/abi/GmRzcProfile.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
namespace can59::abi {
uint8_t gmRzcAutoParkShown{};
}
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned int dependency_Can_ExdPopMuteClr() __asm__("_Z17Can_ExdPopMuteClrv");
extern "C" unsigned int dependency_Can_ExdPopMuteSet() __asm__("_Z17Can_ExdPopMuteSetv");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void dependency_CCanGM_Rzc_CarCtrl(void*, unsigned char,
                                              unsigned char) __asm__("_ZN10CCanGM_Rzc7CarCtrlEhh");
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
// 0x197f90 CCanGM_Rzc::DealInfoRzcUser
extern "C" void gmRzcProfile_CCanGM_Rzc_DealInfoRzcUser([[maybe_unused]] void* self) {
    char v1;

    v1 = ((char*)self)[0x147c];
    if (v1) {
        ((char*)self)[0x147c] = v1 + '\xff';
        if (v1 == '\x01') {
            ((unsigned int*)self)[0x22] = 0;
            ((unsigned int*)self)[5] = 1;
            ((unsigned int*)self)[6] = 1;
            ((unsigned int*)self)[0x1a] = 0;
            ((unsigned int*)self)[0x19] = 0;
        }
    }
    return;
}
// 0x197fb4 CCanGM_Rzc::DealInfoRzc
extern "C" void gmRzcProfile_CCanGM_Rzc_DealInfoRzc([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    if (*param1 != 1)
        return;
    if (!(param1[1] & 0x18)) {
        if (((char*)self)[0x147c])
            return;
        ((char*)self)[0x147c] = 10;
        return;
    }
    ((char*)self)[0x147c] = 0;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v2 = -((int32_t)((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((int32_t*)self)[0x1a] = v2;
    v1 = -((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v1;
    if ((v2) && (v1)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
        return;
    }
    ((unsigned int*)self)[0x22] = 0;
    return;
}
// 0x198008 CCanGM_Rzc::DealTelMuteKey
extern "C" void gmRzcProfile_CCanGM_Rzc_DealTelMuteKey([[maybe_unused]] void* self) {
    int32_t param1;

    dependency_CCan_GetBtInfo(self);
    param1 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10000;
    dependency_CCan_HandleKeyDirect(self, param1);
    return;
}
// 0x1988b4 CCanGM_Rzc::DealAirInfo2
extern "C" void gmRzcProfile_CCanGM_Rzc_DealAirInfo2([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    ((uint32_t*)self)[0x9b] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x9c] = *param1 & 0xf;
    if (((uint8_t*)self)[0x1470] != *param1) {
        ((uint8_t*)self)[0x1470] = *param1;
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1988de CCanGM_Rzc::DealCarInfo3
extern "C" void gmRzcProfile_CCanGM_Rzc_DealCarInfo3([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    v1 = *param1;
    if (v1 == 2) {
        ((unsigned int*)self)[0x4f0] = 1;
        ((unsigned int*)self)[0x4f1] = 1;
        ((int32_t*)self)[0x4f2] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
        ((int32_t*)self)[0x4f3] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
        ((int32_t*)self)[0x4f4] = (uint32_t)param1[6] + (uint32_t)param1[5] * 0x100;
        return;
    }
    if (v1 != 3) {
        if (v1 != 1)
            return;
        ((unsigned int*)self)[0x4e9] = 1;
        ((unsigned int*)self)[0x4ea] = 1;
        ((uint32_t*)self)[0x4eb] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x4ec] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x4ed] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x4ee] = (uint32_t)param1[4];
        ((uint32_t*)self)[0x4ef] = (uint32_t)param1[5];
        return;
    }
    ((unsigned int*)self)[0x4f5] = 1;
    ((unsigned int*)self)[0x4f6] = 1;
    ((uint32_t*)self)[0x4f7] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x4f8] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x4f9] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x4fa] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x4fb] = (param1[1] & 0xf) >> 2;
    ((int32_t*)self)[0x4fc] =
        (uint32_t)param1[4] + ((uint32_t)param1[3] + (uint32_t)param1[2] * 0x100) * 0x100;
    ((uint32_t*)self)[0x4fd] = (uint32_t)param1[5];
    ((int32_t*)self)[0x4fe] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
    ((int32_t*)self)[0x4ff] = (uint32_t)param1[9] + (uint32_t)param1[8] * 0x100;
    ((int32_t*)self)[0x500] =
        (uint32_t)param1[0xc] + ((uint32_t)param1[0xb] + (uint32_t)param1[10] * 0x100) * 0x100;
    ((uint32_t*)self)[0x501] = (uint32_t)param1[0xd];
    ((int32_t*)self)[0x502] = (uint32_t)param1[0xf] + (uint32_t)param1[0xe] * 0x100;
    ((int32_t*)self)[0x503] = (uint32_t)param1[0x11] + (uint32_t)param1[0x10] * 0x100;
    return;
}
// 0x1989c0 CCanGM_Rzc::DealCarCdDevicInfo
extern "C" void gmRzcProfile_CCanGM_Rzc_DealCarCdDevicInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[0x504] = 1;
    ((unsigned int*)self)[0x505] = 1;
    ((uint32_t*)self)[0x506] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x507] = (*param1 & 0x7f) >> 4;
    ((uint32_t*)self)[0x508] = (*param1 & 0xf) >> 3;
    if (((int32_t*)self)[0x3bf] <= 1)
        return;
    std::memset((void*)((uintptr_t)self + 0x1424), 0, 0x28);
    v1 = ((int32_t*)self)[0x3bf];
    for (v2 = 0; v2 < v1 + -1; v2 = v2 + 1) {
        param1 = &param1[1];
        ((uint8_t*)self)[v2 + 0x1424] = *param1;
    }
    return;
}
// 0x198a1c CCanGM_Rzc::DealAuxMute
extern "C" void gmRzcProfile_CCanGM_Rzc_DealAuxMute([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    if (dependency_CCan_GetCanSubType(self) != 0x12)
        return;
    if (*param1 != 1) {
        if (*param1 != 2)
            return;
        dependency_Can_ExdPopMuteClr();
        return;
    }
    dependency_Can_ExdPopMuteSet();
    return;
}
// 0x198ad8 CCanGM_Rzc::DealOnStarPhone
extern "C" void gmRzcProfile_CCanGM_Rzc_DealOnStarPhone([[maybe_unused]] void* self,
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
// 0x198b7c CCanGM_Rzc::DealOnStarSta
extern "C" void gmRzcProfile_CCanGM_Rzc_DealOnStarSta([[maybe_unused]] void* self,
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
    const auto callback = reinterpret_cast<can59::abi::GmOnStarCallback>(word(self, 0x146c));
    if (callback)
        callback(word(self, 0x1080) | (next << 8));
    // The callback observes the previous state; commit captured next state afterward.
    word(self, 0x1080) = next;
}
// 0x198d62 CCanGM_Rzc::DealSpeed
extern "C" void gmRzcProfile_CCanGM_Rzc_DealSpeed([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[1] = 1;
    ((unsigned int*)self)[2] = 1;
    ((int32_t*)self)[4] = (int32_t)((uint32_t)param1[1] + (uint32_t)*param1 * 0x100) >> 4;
    ((unsigned int*)self)[3] = 0;
    if (dependency_CCanHanler_GetFsCanTp() != 0x107)
        return;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[10] = (int32_t)((uint32_t)param1[1] + (uint32_t)*param1 * 0x100) >> 5;
    return;
}
// 0x198dc0 CCanGM_Rzc::DealAutoPark
extern "C" void gmRzcProfile_CCanGM_Rzc_DealAutoPark([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    word(self, 0x1388) = 1;
    word(self, 0x138c) = 1;
    word(self, 0x1390) = param1[0] >> 7;
    word(self, 0x1394) = (param1[0] >> 6) & 1;
    const uint8_t shown = (param1[0] >> 5) & 1;
    word(self, 0x1398) = shown;
    auto& previous = can59::abi::gmRzcAutoParkShown;
    if (previous != shown) {
        previous = shown;
        if (shown)
            dependency_CCan_GotoWin(self, 0x43);
    }
    // Input is reloaded after the UI callback.
    word(self, 0x139c) = param1[1];
    word(self, 0x13a0) = param1[2];
}
// 0x198e14 CCanGM_Rzc::DealGpsRoad
extern "C" void gmRzcProfile_CCanGM_Rzc_DealGpsRoad([[maybe_unused]] void* self,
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
// 0x198e8a CCanGM_Rzc::DealSelfAdapter
extern "C" void gmRzcProfile_CCanGM_Rzc_DealSelfAdapter([[maybe_unused]] void* self,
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
// 0x19921e CCanGM_Rzc::DealCarInfo2
extern "C" void gmRzcProfile_CCanGM_Rzc_DealCarInfo2([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    if (dependency_CCanHanler_GetFsCanTp() != 0x107)
        return;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[0xb] = ((uint32_t)param1[1] + (uint32_t)*param1 * 0x100) * 4;
    ((int32_t*)self)[0x14] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    return;
}
// 0x19924e CCanGM_Rzc::DealOnStarWifiPoint
extern "C" void
gmRzcProfile_CCanGM_Rzc_DealOnStarWifiPoint([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[0x4d2] = 1;
    ((unsigned int*)self)[0x4d3] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x1350] = param1[v1];
        v1 = v2;
    } while (v2 != 0x18);
    return;
}
// 0x19926e CCanGM_Rzc::DealOnStarWifiPassWord
extern "C" void
gmRzcProfile_CCanGM_Rzc_DealOnStarWifiPassWord([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[0x4da] = 1;
    ((unsigned int*)self)[0x4db] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x1370] = param1[v1];
        v1 = v2;
    } while (v2 != 0x18);
    return;
}
// 0x199aac CCanGM_Rzc::DealSwKey
extern "C" void gmRzcProfile_CCanGM_Rzc_DealSwKey([[maybe_unused]] void* self) {
    dependency_CCanGM_Rzc_CarCtrl(self, 0x81, dependency_CCan_GetCanSubType(self) == 0xd);
    return;
}
// 0x199acc CCanGM_Rzc::RearRadarCtrl
extern "C" void gmRzcProfile_CCanGM_Rzc_RearRadarCtrl([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x30);
    reinterpret_cast<void (*)(void*, unsigned, uint8_t)>(target)(self, 0x84, uint8_t(param1 & 1));
}
// 0x199aea CCanGM_Rzc::OnStarDial
extern "C" void gmRzcProfile_CCanGM_Rzc_OnStarDial([[maybe_unused]] void* self,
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
// 0x199d24 CCanGM_Rzc::SetOnStarCallBack
extern "C" void gmRzcProfile_CCanGM_Rzc_SetOnStarCallBack([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned int param1) {
    word(self, 0x146c) = param1;
}
