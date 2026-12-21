// Reconstructed from typed Kuna and original Thumb instructions; no original ELF dependency.
#include "can59/abi/BmwMiniProfile.hpp"
#include "can59/abi/CommonBridge.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_IsRadioWin(void*) __asm__("_ZN4CCan10IsRadioWinEv");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
namespace {
uint32_t& word(void* self, size_t offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
uint8_t& byte(void* self, size_t offset) {
    return static_cast<uint8_t*>(self)[offset];
}
void transmit(void* self, unsigned command, uint8_t* packet, unsigned size) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                packet, size);
}
void sendKey(void* self, unsigned command, uint8_t key, uint8_t state) {
    uint8_t packet[]{key, state};
    transmit(self, command, packet, 2);
    if (state == 1)
        Sleep(30);
}
} // namespace
// 0x144466 CCanBMW_Mini::DealCarStatus
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealCarStatus([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[3];
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if (int8_t(param1[3]) < 0)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    ((int32_t*)self)[0x116] = ((int32_t*)self)[0x116] * 5;
    return;
}
// 0x1444c4 CCanBMW_Mini::DealCircleLight
extern "C" void
bmwMiniProfile_CCanBMW_Mini_DealCircleLight([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    ((uint8_t*)self)[0xf1a] = *param1 >> 7;
    ((uint8_t*)self)[0xf1b] = *param1 & 0xf;
    ((uint8_t*)self)[0xf1c] = param1[1] >> 7;
    ((uint8_t*)self)[0xf1d] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf1e] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf1f] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf20] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf21] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf22] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf23] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf24] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
    if ((*(int32_t*)((uintptr_t)self + 0x4160c)) &&
        (!std::memcmp(param1, (void*)((uintptr_t)self + 0x41604), 2)))
        *(unsigned int*)((uintptr_t)self + 0x4160c) = 0;
    return;
}
// 0x144560 CCanBMW_Mini::DealCarEvent
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealCarEvent([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    if (*param1 == 1)
        ((unsigned int*)self)[0x3ca] = 1;
    dependency_CCan_GotoWin(self, 0xbc);
    return;
}
// 0x144570 CCanBMW_Mini::DealDate
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealDate([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0x1558), 0, 8);
    ((char*)self)[0x1558] = 1;
    ((char*)self)[0x1559] = 1;
    ((int16_t*)self)[0xaad] = (uint16_t)param1[1] + (uint16_t)*param1 * 0x100;
    ((uint16_t*)self)[0xaae] = (uint16_t)param1[2];
    ((uint16_t*)self)[0xaaf] = (uint16_t)param1[3];
    return;
}
// 0x14459e CCanBMW_Mini::DealTime
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealTime([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    std::memset((char*)((uintptr_t)self + 0x1560), 0, 4);
    *(char*)((uintptr_t)self + 0x1560) = 1;
    ((char*)self)[0x1561] = 1;
    ((uint8_t*)self)[0x1563] = *param1;
    ((uint8_t*)self)[0x1562] = param1[1];
    return;
}
// 0x14460e CCanBMW_Mini::DealOtherInfo
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealOtherInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v2 = -((int32_t)((uint32_t)param1[3] << 0x19) >> 0x1f);
    ((int32_t*)self)[0x1a] = v2;
    v1 = param1[3];
    ((uint32_t*)self)[0x19] = (uint32_t)(v1 >> 7);
    if (((!v2) || (!(v1 >> 7))) && (!(param1[3] & 8))) {
        ((unsigned int*)self)[0x22] = 0;
        return;
    }
    ((unsigned int*)self)[0x22] = 1;
    ((unsigned int*)self)[0x1a] = 0;
    ((unsigned int*)self)[0x19] = 0;
    return;
}
// 0x144698 CCanBMW_Mini::CircleLightSet
extern "C" void
bmwMiniProfile_CCanBMW_Mini_CircleLightSet_variant1([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned long param1) {
    *(uint32_t*)((uintptr_t)self + 0x41604) = param1;
    *(unsigned int*)((uintptr_t)self + 0x4160c) = 1;
    return;
}
// 0x1446a8 CCanBMW_Mini::SWKeySend
extern "C" void bmwMiniProfile_CCanBMW_Mini_SWKeySend([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2) {
    sendKey(self, 0xa1, param1, param2);
}
// 0x1446cc CCanBMW_Mini::iDriverKeySend
extern "C" void bmwMiniProfile_CCanBMW_Mini_iDriverKeySend([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1,
                                                           [[maybe_unused]] unsigned char param2) {
    sendKey(self, 0xa2, param1, param2);
}
// 0x1446f0 CCanBMW_Mini::PankeySend
extern "C" void bmwMiniProfile_CCanBMW_Mini_PankeySend([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1,
                                                       [[maybe_unused]] unsigned char param2) {
    sendKey(self, 0xa3, param1, param2);
}
// 0x144714 CCanBMW_Mini::ComAnswer
extern "C" void bmwMiniProfile_CCanBMW_Mini_ComAnswer([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    const int32_t guard = __stack_chk_guard;
    uint8_t packet[8]{};
    packet[0] = param1;
    transmit(self, 0xe0, packet, 8);
    if (guard != __stack_chk_guard)
        __stack_chk_fail();
}
// 0x14474c CCanBMW_Mini::DealComCheck
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealComCheck([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    bmwMiniProfile_CCanBMW_Mini_ComAnswer(self, *param1);
    return;
}
// 0x144754 CCanBMW_Mini::IsCarSrcMode
extern "C" unsigned int bmwMiniProfile_CCanBMW_Mini_IsCarSrcMode([[maybe_unused]] void* self) {
    if (*(int32_t*)((uintptr_t)self + 0x41608))
        return dependency_CCan_IsRadioWin(self) != 0;
    return 0;
}
// 0x144770 CCanBMW_Mini::DealiDriverKey
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealiDriverKey([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1,
                                                           [[maybe_unused]] unsigned char param2) {
    bmwMiniProfile_CCanBMW_Mini_IsCarSrcMode(self);
    dependency_CCan_GetBtInfo(self);
    dependency_Can_GetUIMode();
    if (param2 != 1)
        return;
    unsigned key;
    switch (param1) {
    case 1:
        key = 0x10055;
        break;
    case 2:
        key = 0x10016;
        break;
    case 3:
        key = 0x10003;
        break;
    case 4:
        key = 0x1001b;
        break;
    case 5:
        key = 0x10047;
        break;
    case 6:
        key = 0x10023;
        break;
    case 7:
        key = 0x10035;
        break;
    case 0x10:
        key = 0x10029;
        break;
    case 0x11:
        key = 0x1003f;
        break;
    case 0x12:
        key = 0x1003e;
        break;
    case 0x13:
        key = 0x10043;
        break;
    case 0x14:
        key = 0x10044;
        break;
    case 0x81:
        key = 0x10059;
        break;
    case 0x82:
        key = 0x1005a;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, static_cast<int>(key));
}
// 0x144c50 CCanBMW_Mini::LightData2UL
extern "C" unsigned int bmwMiniProfile_CCanBMW_Mini_LightData2UL([[maybe_unused]] void* self,
                                                                 [[maybe_unused]] void* param1) {
    uint32_t v1;

    v1 = (uint8_t)((((uint8_t*)param1)[3] & 0xf) | ((uint8_t*)param1)[2] << 7);
    return v1 | (((uint8_t*)param1)[4] & 1) << 0xf | (((uint8_t*)param1)[5] & 1) << 0xe |
           (((uint8_t*)param1)[6] & 1) << 0xd | (((uint8_t*)param1)[7] & 1) << 0xc |
           (((uint8_t*)param1)[8] & 1) << 0xb | (((uint8_t*)param1)[9] & 1) << 10 |
           (((uint8_t*)param1)[10] & 1) << 9 | (((uint8_t*)param1)[0xb] & 1) << 8 |
           (((uint8_t*)param1)[0xc] & 1) << 0x10;
}
// 0x144ca8 CCanBMW_Mini::CircleLightSet
extern "C" void bmwMiniProfile_CCanBMW_Mini_CircleLightSet_variant2([[maybe_unused]] void* self,
                                                                    [[maybe_unused]] void* param1) {
    bmwMiniProfile_CCanBMW_Mini_CircleLightSet_variant1(
        self, bmwMiniProfile_CCanBMW_Mini_LightData2UL(self, param1));
    return;
}
// 0x144cbc CCanBMW_Mini::DealUpdateZmyt
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealUpdateZmyt([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    int32_t v1;

    ((char*)self)[0x1564] = 1;
    ((char*)self)[0x1565] = 1;
    v1 = (uint32_t)*param1 + (uint32_t)param1[1] * 0x100;
    ((int32_t*)self)[0x55a] = v1;
    *(bool*)((uintptr_t)self + (int32_t)0x41618) = v1 != 0xfffd && v1 != 0xffff;
    return;
}
// 0x144e18 CCanBMW_Mini::DealCarPC
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealCarPC([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf90), 0, 0x14);
    ((unsigned int*)self)[0x3e4] = 1;
    ((unsigned int*)self)[0x3e5] = 1;
    ((int32_t*)self)[0x3e6] = (uint32_t)param1[1] + (uint32_t)*param1 * 0x100;
    ((int32_t*)self)[999] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[1000] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    return;
}
// 0x144e5a CCanBMW_Mini::DealRPA
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealRPA([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xfa4), 0, 0x5c);
    ((unsigned int*)self)[0x3e9] = 1;
    ((unsigned int*)self)[0x3ea] = 1;
    ((int32_t*)self)[0x3eb] = (int32_t)*param1 >> 7;
    ((uint32_t*)self)[0x3ec] = (*param1 & 0x7f) >> 4;
    ((uint32_t*)self)[0x3ed] = *param1 & 1;
    ((uint32_t*)self)[0x3ee] = (uint32_t)(param1[1] >> 6);
    ((uint32_t*)self)[0x3ef] = (param1[1] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3f0] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x3f1] = param1[1] & 3;
    if (((int32_t*)self)[0x3bf] <= 2)
        return;
    ((uint32_t*)self)[0x3f2] = (uint32_t)(param1[2] >> 6);
    ((uint32_t*)self)[0x3f3] = (param1[2] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3f4] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x3f5] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3f6] = (uint32_t)param1[4];
    ((int32_t*)self)[0x3f7] = (uint32_t)param1[5] + (uint32_t)param1[6] * 0x100;
    ((int32_t*)self)[0x3f8] = (uint32_t)param1[7] + (uint32_t)param1[8] * 0x100;
    ((int32_t*)self)[0x3f9] = (uint32_t)param1[9] + (uint32_t)param1[10] * 0x100;
    ((int32_t*)self)[0x3fa] = (uint32_t)param1[0xb] + (uint32_t)param1[0xc] * 0x100;
    ((uint32_t*)self)[0x3fb] = (uint32_t)param1[0xd];
    return;
}
// 0x144f22 CCanBMW_Mini::DealEngineOil
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealEngineOil([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    std::memset((unsigned int*)((uintptr_t)self + 0x1000), 0, 0x18);
    *(unsigned int*)((uintptr_t)self + 0x1000) = 1;
    ((unsigned int*)self)[0x401] = 1;
    ((uint32_t*)self)[0x402] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x403] = (*param1 & 0x7f) >> 4;
    ((uint32_t*)self)[0x404] = *param1 & 1;
    ((uint32_t*)self)[0x405] = (uint32_t)param1[1];
    return;
}
// 0x144f56 CCanBMW_Mini::DealService
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealService([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    unsigned int v2;
    uint32_t v3;
    int32_t v4;
    uint32_t v5;

    v2 = 1;
    ((unsigned int*)self)[0x406] = 1;
    ((unsigned int*)self)[0x407] = 1;
    v3 = *param1;
    if (8 < v3)
        return;
    ((uint32_t*)self)[0x408] = v3;
    if (!v3)
        return;
    v5 = param1[1];
    if (v3 < v5)
        return;
    ((uint32_t*)self)[0x409] = v5;
    v1 = param1[2];
    if (v1 == 5) {
        v2 = 4;
        goto label_144fc6;
    }
    if (6 <= v1) {
        v2 = 6;
        if (v1 == 0x86)
            goto label_144fc6;
        if (0x87 <= v1) {
            v2 = 7;
            if ((v1 == 0x89) || (v2 = 8, v1 == 0x95))
                goto label_144fc6;
        } else if (v1 == 0x82) {
            v2 = 5;
            goto label_144fc6;
        }
    } else {
        if (v1 == 2)
            goto label_144fc6;
        if (3 <= v1) {
            v2 = 2;
            if (v1 == 3)
                goto label_144fc6;
            if (v1 == 4) {
                v2 = 3;
                goto label_144fc6;
            }
        } else if (v1 == 1) {
            v2 = 0;
            goto label_144fc6;
        }
    }
    v2 = 9;
label_144fc6:
    ((unsigned int*)self)[v5 + 0x409] = v2;
    ((uint32_t*)self)[v5 + 0x411] = (uint32_t)param1[3];
    ((uint32_t*)self)[v5 + 0x419] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[v5 + 0x421] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[v5 + 0x429] = (param1[4] & 0x1f) >> 4;
    v3 = param1[5];
    ((uint32_t*)self)[v5 + 0x439] = v3;
    if (99 <= v3)
        v4 = 2000;
    else {
        v4 = v3 + 2000;
    }
    ((int32_t*)self)[v5 + 0x439] = v4;
    v1 = param1[6];
    ((uint32_t*)self)[v5 + 0x431] = (uint32_t)v1;
    if (0xc <= (uint32_t)v1 - 1)
        ((unsigned int*)self)[v5 + 0x431] = 1;
    ((uint32_t*)self)[v5 + 0x449] = (uint32_t)(param1[7] >> 7);
    ((int32_t*)self)[v5 + 0x441] =
        (uint32_t)param1[8] * 0x100 + (param1[7] & 0xf) * 0x10000 + (uint32_t)param1[9];
    return;
}
// 0x145060 CCanBMW_Mini::DealCheck
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealCheck([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x452] = 1;
    ((unsigned int*)self)[0x453] = 1;
    ((uint32_t*)self)[0x454] = (uint32_t)*param1;
    v1 = param1[1];
    ((uint32_t*)self)[0x455] = v1;
    if (0xff <= v1 - 1)
        return;
    ((uint32_t*)self)[v1 + 0x455] = (uint32_t)param1[3];
    return;
}
// 0x145200 CCanBMW_Mini::SyncStart
extern "C" void bmwMiniProfile_CCanBMW_Mini_SyncStart([[maybe_unused]] void* self) {
    if (byte(self, 0x41618))
        return;
    const uint32_t tick = GetTickCount();
    if (word(self, 0x41614) + 40000u < tick) {
        word(self, 0x41614) = tick;
        uint8_t packet = 1;
        transmit(self, 0x81, &packet, 1);
    }
}
// 0x145290 CCanBMW_Mini::SyncTime
extern "C" void bmwMiniProfile_CCanBMW_Mini_SyncTime([[maybe_unused]] void* self) {
    const int32_t guard = __stack_chk_guard;
    if (!byte(self, 0x41618)) {
        const uint32_t tick = GetTickCount();
        if (word(self, 0x4161c) + 5000u < tick) {
            word(self, 0x4161c) = tick;
            _SYSTEMTIME time{};
            GetLocalTime(&time);
            uint8_t packet[]{0x11, uint8_t(time.hour), uint8_t(time.minute), 0, 0};
            transmit(self, 0x9a, packet, 5);
            packet[0] = 0x13;
            packet[1] = uint8_t(time.year >> 8);
            packet[2] = uint8_t(time.year);
            packet[3] = uint8_t(time.month);
            packet[4] = uint8_t(time.day);
            transmit(self, 0x9a, packet, 5);
        }
    }
    if (guard != __stack_chk_guard)
        __stack_chk_fail();
}
