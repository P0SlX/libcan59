// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/PsaWcProfile.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" void dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
namespace {
uint32_t& word(void* self, size_t offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
void transmit(void* self, unsigned command, uint8_t* packet, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                packet, length);
}
} // namespace
// 0x17472a CCanPsaWc::DealPage
extern "C" void psaWcProfile_CCanPsaWc_DealPage([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1,
                                                [[maybe_unused]] unsigned char param2) {
    *(unsigned int*)((uintptr_t)self + (uint32_t)param2 * 0x14 + 0x1168) = 1;
    *(unsigned int*)((uintptr_t)self + (uint32_t)param2 * 0x14 + 0x116c) = 1;
    *(uint32_t*)((uintptr_t)self + (uint32_t)param2 * 0x14 + 0x1170) =
        (uint32_t)((uint16_t(*param1) << 8) | uint16_t(param1[1]));
    *(uint32_t*)((uintptr_t)self + (uint32_t)param2 * 0x14 + 0x1174) =
        (uint32_t)((uint16_t(param1[2]) << 8) | uint16_t(param1[3]));
    *(uint32_t*)((uintptr_t)self + (uint32_t)param2 * 0x14 + 0x1178) =
        (uint32_t)((uint16_t(param1[4]) << 8) | uint16_t(param1[5]));
    return;
}
// 0x174c0c CCanPsaWc::DealCarSet2
extern "C" void psaWcProfile_CCanPsaWc_DealCarSet2([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x400] = 1;
    ((unsigned int*)self)[0x401] = 1;
    ((uint32_t*)self)[0x402] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x403] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x404] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x405] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x406] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x407] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x408] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x409] = *param1 & 1;
    ((uint32_t*)self)[0x40a] = (uint32_t)(param1[1] >> 6);
    ((uint32_t*)self)[0x40b] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x40c] = (param1[1] & 0x1f) >> 3;
    ((uint32_t*)self)[0x40d] = (param1[1] & 7) >> 1;
    ((uint32_t*)self)[0x40e] = (uint32_t)(param1[2] >> 6);
    ((uint32_t*)self)[0x40f] = (param1[2] & 0x3f) >> 2;
    ((uint32_t*)self)[0x410] = (param1[2] & 3) >> 1;
    ((uint32_t*)self)[0x411] = param1[2] & 1;
    if (dependency_CCan_GetCanSubType(self) == 0x1d)
        ((uint32_t*)self)[0x409] = (uint32_t)(param1[3] >> 6);
    ((uint32_t*)self)[0x412] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x413] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x414] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x415] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x416] = (param1[3] & 3) >> 1;
    ((uint32_t*)self)[0x417] = param1[3] & 1;
    ((uint32_t*)self)[0x419] = (param1[4] & 0x3f) >> 3;
    ((uint32_t*)self)[0x41b] = param1[4] & 7;
    ((uint32_t*)self)[0x41a] = (uint32_t)(param1[5] >> 6);
    ((uint32_t*)self)[0x41c] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x41d] = (param1[5] & 0xf) >> 3;
    return;
}
// 0x174d08 CCanPsaWc::DealMemTab
extern "C" void psaWcProfile_CCanPsaWc_DealMemTab([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    int32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x41e] = 1;
    ((unsigned int*)self)[0x41f] = 1;
    ((uint32_t*)self)[0x420] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x426] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x425] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x424] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x423] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x422] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x421] = (*param1 & 0x7f) >> 6;
    v1 = param1;
    v2 = 0;
    do {
        v1 = &v1[1];
        v3 = v2 + 4;
        *(uint32_t*)((uintptr_t)self + v2 + 0x109c) = (uint32_t)*v1;
        v2 = v3;
    } while (v3 != 0x18);
    ((uint32_t*)self)[0x433] = (param1[9] & 3) >> 1;
    ((uint32_t*)self)[0x432] = (param1[9] & 7) >> 2;
    ((uint32_t*)self)[0x431] = (param1[9] & 0xf) >> 3;
    ((uint32_t*)self)[0x430] = (param1[9] & 0x1f) >> 4;
    ((uint32_t*)self)[0x42f] = (param1[9] & 0x3f) >> 5;
    ((uint32_t*)self)[0x42e] = (param1[9] & 0x7f) >> 6;
    ((uint32_t*)self)[0x42d] = (uint32_t)(param1[9] >> 7);
    return;
}
// 0x174da4 CCanPsaWc::DealCruiseLimit
extern "C" void psaWcProfile_CCanPsaWc_DealCruiseLimit([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    int32_t v2;
    int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x10d0), 0, 0x58);
    ((unsigned int*)self)[0x434] = 1;
    ((unsigned int*)self)[0x435] = 1;
    ((uint32_t*)self)[0x436] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x43c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x43b] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x43a] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x439] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x438] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x437] = (*param1 & 0x7f) >> 6;
    v1 = param1;
    v2 = 0;
    do {
        v1 = &v1[1];
        v3 = v2 + 4;
        *(uint32_t*)((uintptr_t)self + v2 + 0x10f4) = (uint32_t)*v1;
        v2 = v3;
    } while (v3 != 0x18);
    ((uint32_t*)self)[0x449] = (param1[9] & 3) >> 1;
    ((uint32_t*)self)[0x448] = (param1[9] & 7) >> 2;
    ((uint32_t*)self)[0x447] = (param1[9] & 0xf) >> 3;
    ((uint32_t*)self)[0x446] = (param1[9] & 0x1f) >> 4;
    ((uint32_t*)self)[0x445] = (param1[9] & 0x3f) >> 5;
    ((uint32_t*)self)[0x444] = (param1[9] & 0x7f) >> 6;
    ((uint32_t*)self)[0x443] = (uint32_t)(param1[9] >> 7);
    return;
}
// 0x174e92 CCanPsaWc::DealUnitInfo
extern "C" void psaWcProfile_CCanPsaWc_DealUnitInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    int32_t v2;

    ((unsigned int*)self)[0x454] = 1;
    ((unsigned int*)self)[0x455] = 1;
    ((uint32_t*)self)[0x456] = (*param1 & 0x3f) >> 5;
    v2 = ((*param1 >> 3) & 1);
    ((int32_t*)self)[0x458] = v2;
    ((uint32_t*)self)[0x457] = (param1[1] & 0x3f) >> 5;
    v1 = (param1[1] & 7) >> 1;
    ((uint32_t*)self)[0x459] = v1;
    if (!v2)
        return;
    ((int32_t*)self)[0x469] = v2;
    ((int32_t*)self)[0x46a] = v2;
    ((uint32_t*)self)[0x46b] = v1;
    return;
}
// 0x175548 CCanPsaWc::SendSrc2Info
extern "C" unsigned int psaWcProfile_CCanPsaWc_SendSrc2Info([[maybe_unused]] void* self) {
    const int32_t guard = __stack_chk_guard;
    const uint32_t tick = GetTickCount();
    unsigned result = 0;
    if (tick >= word(self, 0x13d0) + 450u) {
        word(self, 0x13d0) = tick;
        char packet[20];
        std::memset(packet, ' ', sizeof packet);
        switch (Can_GetUIMode()) {
        case 1: {
            dependency_CCan_GetRadioInfo(self);
            const auto* radio =
                reinterpret_cast<const CanRadioInfo*>(static_cast<uint8_t*>(self) + 0xca8);
            // Original copies seven band entries. Index 7 has no initialized value.
            // Preserve its initialized domain without emitting incidental stack contents.
            constexpr uint8_t bands[] = {1, 2, 3, 3, 4, 5, 5};
            const unsigned index = radio->Band & 7;
            if (index == 7)
                __builtin_unreachable();
            packet[0] = char(bands[index]);
            packet[1] = '0';
            packet[2] = char(uint8_t(radio->MemNo + '0'));
            if (radio->Band <= 3)
                std::sprintf(packet + (radio->CurFreq < 10000 ? 5 : 4), "%.1f",
                             double(radio->CurFreq) / 100.0);
            else
                std::sprintf(packet + 4, "%d", int32_t(radio->CurFreq));
            break;
        }
        case 2:
        case 3:
        case 4: {
            packet[0] = 13;
            auto& media = *reinterpret_cast<Can_MediaInfo*>(static_cast<uint8_t*>(self) + 0x7b8);
            Can_GetMediaInfo(media);
            if (media.fgTimeAvalid)
                std::sprintf(packet + 1, "%03d %02d%02d", unsigned(media.CurNum),
                             unsigned(media.CurMin), unsigned(media.CurSec));
            break;
        }
        case 5:
            packet[0] = char(0x85);
            std::strcpy(packet + 1, "        ");
            break;
        default:
            packet[0] = 0;
            std::strcpy(packet + 1, "            ");
            break;
        }
        CanBTInfo bt{};
        Can_GetBtInfo(bt);
        if (bt.State >= 2) {
            packet[0] = 10;
            const int32_t seconds = int32_t(bt.ActiveTime);
            std::sprintf(packet + 1, "    %02d%02d", unsigned(uint8_t(seconds / 60)),
                         unsigned(uint8_t(seconds / 3600)));
            for (unsigned i = 9; i <= 13; ++i)
                packet[i] = 0;
        }
        transmit(self, 0xe1, reinterpret_cast<uint8_t*>(packet), 13);
        result = 1;
    }
    if (guard != __stack_chk_guard)
        __stack_chk_fail();
    return result;
}
// 0x17595c CCanPsaWc::CarType
extern "C" void psaWcProfile_CCanPsaWc_CarType([[maybe_unused]] void* self) {
    uint32_t v1;

    char v3;
    unsigned int v4[2];

    v4[0] = 0;
    if (0xb <= dependency_CCan_GetCanSubType(self)) {
        if ((dependency_CCan_GetCanSubType(self) != 0xb) &&
            (dependency_CCan_GetCanSubType(self) != 0xc)) {
            if ((dependency_CCan_GetCanSubType(self) != 0xd) &&
                (dependency_CCan_GetCanSubType(self) != 0xe)) {
                if (dependency_CCan_GetCanSubType(self) != 0xf) {
                    if ((dependency_CCan_GetCanSubType(self) != 0x10) &&
                        (dependency_CCan_GetCanSubType(self) != 0x11)) {
                        if (dependency_CCan_GetCanSubType(self) != 0x12) {
                            v3 = 0x11;
                            if (dependency_CCan_GetCanSubType(self) != 0x13) {
                                v3 = 0x12;
                                if (dependency_CCan_GetCanSubType(self) != 0x14) {
                                    v3 = 0x13;
                                    if (dependency_CCan_GetCanSubType(self) != 0x15) {
                                        v3 = 0x14;
                                        if (dependency_CCan_GetCanSubType(self) != 0x16) {
                                            v3 = 0x15;
                                            if (dependency_CCan_GetCanSubType(self) != 0x17) {
                                                if ((dependency_CCan_GetCanSubType(self) != 0x18) &&
                                                    (dependency_CCan_GetCanSubType(self) != 0x19)) {
                                                    if (dependency_CCan_GetCanSubType(self) !=
                                                        0x1a) {
                                                        v3 = 0x18;
                                                        if (dependency_CCan_GetCanSubType(self) !=
                                                            0x1b) {
                                                            v3 = 0x19;
                                                            if (dependency_CCan_GetCanSubType(
                                                                    self) != 0x1c) {
                                                                v3 = 0x20;
                                                                if (dependency_CCan_GetCanSubType(
                                                                        self) != 0x1d) {
                                                                    v3 = 0x21;
                                                                    if (dependency_CCan_GetCanSubType(
                                                                            self) != 0x1e) {
                                                                        v3 = 0x22;
                                                                        if (dependency_CCan_GetCanSubType(
                                                                                self) != 0x1f) {
                                                                            v3 = 0x23;
                                                                            if (dependency_CCan_GetCanSubType(
                                                                                    self) != 0x20) {
                                                                                v3 = 0x24;
                                                                                if (dependency_CCan_GetCanSubType(
                                                                                        self) !=
                                                                                    0x21) {
                                                                                    v3 = 0x25;
                                                                                    if (dependency_CCan_GetCanSubType(
                                                                                            self) !=
                                                                                        0x22)
                                                                                        v3 = 1;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        v3 = 0x17;
                                                    }
                                                } else {
                                                    v3 = 0x16;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            v3 = 0x10;
                        }
                    } else {
                        v3 = 0xf;
                    }
                } else {
                    v3 = 0xe;
                }
            } else {
                v3 = 0xd;
            }
        } else {
            v3 = 0xc;
        }
        v4[0] = uint8_t(v3);
    } else {
        v1 = dependency_CCan_GetCanSubType(self);
        v4[0] = uint8_t(v1 + 1);
    }
    v4[0] &= 255u;
    transmit(self, 0x24, reinterpret_cast<uint8_t*>(v4), 2);
    return;
}
// 0x175ad6 CCanPsaWc::CarPcSet
extern "C" void psaWcProfile_CCanPsaWc_CarPcSet([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2,
                                                [[maybe_unused]] unsigned char param3,
                                                [[maybe_unused]] unsigned char param4) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x3c);
    reinterpret_cast<void (*)(void*, unsigned, unsigned, unsigned, unsigned, unsigned)>(target)(
        self, 0x1b, param1, param2, param3, param4);
}
