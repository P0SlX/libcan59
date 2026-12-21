// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.
#include "can59/abi/NissanRzcProfile.hpp"
#include <cstring>
#include <cstdlib>
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned long long dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int
dependency_CCanNissanRzc_BcdToDec(void*, unsigned char) __asm__("_ZN13CCanNissanRzc8BcdToDecEh");
extern "C" unsigned int dependency_Can_MuteSet(unsigned char) __asm__("_Z11Can_MuteSeth");
extern "C" void
dependency_CCanNissanRzc_AmpConfig(void*, unsigned char) __asm__("_ZN13CCanNissanRzc9AmpConfigEh");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
namespace {
int divide(int a, int b) {
    return a / b;
}
void send(void* self, unsigned command, uint8_t* p, unsigned n) {
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command, p,
                                                                                n);
}
} // namespace
// 0x192ec8 CCanNissanRzc::DealInfoRzc
extern "C" void nissanRzcProfile_CCanNissanRzc_DealInfoRzc([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    int16_t v3;
    int32_t v4;
    int32_t v5;

    switch (*param1) {
    case 1:
        goto label_192ef0;
    default:
        return;
    case 3:
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        v1 = param1[2];
        v2 = param1[1];
        ((unsigned int*)self)[10] = divide((uint32_t)v2 + (uint32_t)v1 * 0x100, 100);
        ((uint32_t*)self)[9] = (uint32_t)param1[5];
        return;
    case 4:
        v5 = ((int32_t*)self)[0x3bf];
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        if (4 <= v5)
            v4 = (uint32_t)param1[1] + ((uint32_t)param1[2] + (uint32_t)param1[3] * 0x100) * 0x100;
        else {
            v4 = 0xffffff;
        }
        ((int32_t*)self)[0x16] = v4;
        v4 = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        if (v4 != 0xffff && 6 <= v5)
            ((unsigned int*)self)[0x15] = divide(v4, 10);
        else {
            ((unsigned int*)self)[0x15] = 0xffffff;
        }
        v4 = (uint32_t)param1[6] + ((uint32_t)param1[7] + (uint32_t)param1[8] * 0x100) * 0x100;
        if (v4 != 0xffffff && 9 <= v5)
            ((unsigned int*)self)[0x30] = divide(v4, 10);
        else {
            ((unsigned int*)self)[0x30] = 0xffffff;
        }
        v4 = (uint32_t)param1[9] + ((uint32_t)param1[10] + (uint32_t)param1[0xb] * 0x100) * 0x100;
        if (v4 == 0xffffff || v5 <= 0xb) {
            ((unsigned int*)self)[0x31] = 0xffffff;
            return;
        }
        ((unsigned int*)self)[0x31] = divide(v4, 10);
        return;
    case 5:
        if (((int32_t*)self)[0x1b0])
            return;
        ((char*)self)[0x438] = 1;
        ((char*)self)[0x439] = 1;
        ((uint8_t*)self)[0x43b] = param1[1] >> 7;
        ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
        ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
        ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
        if (((uint8_t*)self)[0x105c] != (param1[1] & 0xfc)) {
            ((uint8_t*)self)[0x105c] = param1[1] & 0xfc;
            dependency_CCan_GotoWin(self, 0x80);
            return;
        }
        return;
    case 6:
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        ((int32_t*)self)[0x1b] = ((int32_t)((uint32_t)param1[1] << 0x1a) >> 0x1f) + 1;
        ((int32_t*)self)[0x2c] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
        ((uint32_t*)self)[0x1f] = param1[1] & 1;
        return;
    case 8:
        if (((int32_t*)self)[0x1b1])
            return;
        ((char*)self)[0x441] = 1;
        ((unsigned int*)self)[0x112] = (int32_t)dependency_Z12GetTickCountv();
        std::memcpy((void*)((uintptr_t)self + 0x442), &param1[1], 2);
        v3 = -((int16_t*)self)[0x221];
        ((int16_t*)self)[0x221] = v3;
        if (0x21d <= v3)
            ((unsigned short*)self)[0x221] = 0x21c;
        else if (v3 <= -0x21d)
            ((unsigned short*)self)[0x221] = 0xfde4;
        v3 = ((int16_t*)self)[0x221] * 2;
        ((int16_t*)self)[0x221] = v3;
        if (v3 != ((int16_t*)self)[0x222]) {
            ((int16_t*)self)[0x222] = v3;
            ((char*)self)[0x440] = 1;
            return;
        }
        return;
    case 10:
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        ((int32_t*)self)[0xb] = (int32_t)((uint32_t)param1[1] + (uint32_t)param1[2] * 0x100) >> 2;
        return;
    }
label_192ef0:
    if (!(param1[1] & 0x18)) {
        if (!((int32_t*)self)[0x1b2]) {
            ((unsigned int*)self)[0x1b2] = 10;
            return;
        }
        return;
    }
    ((unsigned int*)self)[0x1b2] = 0;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v5 = -((int32_t)((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((int32_t*)self)[0x1a] = v5;
    v4 = -((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v4;
    if ((v5) && (v4)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
        return;
    }
    ((unsigned int*)self)[0x22] = 0;
    return;
}
// 0x193578 CCanNissanRzc::DealMode
extern "C" void nissanRzcProfile_CCanNissanRzc_DealMode([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    int32_t param0;

    if (((uint8_t*)self)[0x105d] == *param1)
        return;
    ((uint8_t*)self)[0x105d] = *param1;
    switch (*param1) {
    case 1:
        param0 = 1;
        break;
    case 2:
        param0 = 2;
        break;
    case 3:
        param0 = 3;
        break;
    case 4:
        param0 = 4;
        break;
    case 5:
        param0 = 5;
        break;
    case 6:
        param0 = 6;
        break;
    case 7:
        param0 = 7;
        break;
    case 8:
        param0 = 8;
        break;
    case 9:
        param0 = 9;
        break;
    case 10:
        param0 = 10;
        break;
    default:
        return;
    }
    dependency_Can_TurnToMode(param0);
    return;
}
// 0x1935c8 CCanNissanRzc::DealBtKey
extern "C" void nissanRzcProfile_CCanNissanRzc_DealBtKey([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    int32_t param1_00;

    if (param1 != 1) {
        if ((!param1) || (3 < param1))
            return;
        param1_00 = 0x10004;
    } else {
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1937bc CCanNissanRzc::DealTimeData
extern "C" void
nissanRzcProfile_CCanNissanRzc_DealTimeData([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((char*)self)[0xfc0] = 1;
    ((char*)self)[0xfc1] = 1;
    v1 = *param1;
    ((char*)self)[0xfc2] = (char)dependency_CCanNissanRzc_BcdToDec(self, v1);
    v1 = param1[1];
    ((char*)self)[0xfc3] = (char)dependency_CCanNissanRzc_BcdToDec(self, v1);
    ((uint8_t*)self)[0xfc4] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xfc5] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
    return;
}
// 0x193868 CCanNissanRzc::DealRadioText
extern "C" void
nissanRzcProfile_CCanNissanRzc_DealRadioText([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0xfd6), 0, 0x22);
    ((char*)self)[0xfd6] = 1;
    ((char*)self)[0xfd7] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0xfd8] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x19399c CCanNissanRzc::DealVol
extern "C" void nissanRzcProfile_CCanNissanRzc_DealVol([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    uint8_t param1_00;

    ((char*)self)[0x1035] = 1;
    ((char*)self)[0x1036] = 1;
    ((uint8_t*)self)[0x1037] = *param1 >> 7;
    param1_00 = *param1 & 0x3f;
    ((char*)self)[0x1038] = (char)dependency_CCanNissanRzc_BcdToDec(self, param1_00);
    return;
}
// 0x1939c6 CCanNissanRzc::DealCarMode
extern "C" void nissanRzcProfile_CCanNissanRzc_DealCarMode([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    v1 = *param1;
    v2 = v1 & 7;
    if ((((uint8_t*)self)[0x103b] == v1 >> 7) && (((uint8_t*)self)[0x103c] == v2))
        return;
    ((char*)self)[0x1039] = 1;
    ((char*)self)[0x103a] = 1;
    ((uint8_t*)self)[0x103b] = v1 >> 7;
    if ((v2 != 7 && v2 != 3) && (((char*)self)[0x103c] != '\a'))
        dependency_CCan_GotoWin(self, 0xd1);
    ((uint8_t*)self)[0x103c] = v2;
    return;
}
// 0x193a3a CCanNissanRzc::DealEraGlonass
extern "C" void
nissanRzcProfile_CCanNissanRzc_DealEraGlonass([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    if (((uint8_t*)self)[0x10ac] != *param1) {
        ((uint8_t*)self)[0x10ac] = *param1;
        dependency_Can_MuteSet(*param1 == 1);
        return;
    }
    return;
}
// 0x193bc2 CCanNissanRzc::DealInfoRzcUser
extern "C" void nissanRzcProfile_CCanNissanRzc_DealInfoRzcUser([[maybe_unused]] void* self) {
    int32_t v1;

    if (1 <= ((int32_t*)self)[0x1b2]) {
        v1 = ((int32_t*)self)[0x1b2] + -1;
        ((int32_t*)self)[0x1b2] = v1;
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
// 0x193cac CCanNissanRzc::SendCameraKey
extern "C" void
nissanRzcProfile_CCanNissanRzc_SendCameraKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1) {
    uint8_t payload = 1;
    send(self, 0xc7, &payload, 1);
}
// 0x19425a CCanNissanRzc::AmpConfigTask
extern "C" void nissanRzcProfile_CCanNissanRzc_AmpConfigTask([[maybe_unused]] void* self) {
    uint8_t param1;
    uint32_t v1;

    v1 = ((int32_t*)self)[0x491] + 1;
    ((uint32_t*)self)[0x491] = v1;
    if (v1 <= 5)
        return;
    ((unsigned int*)self)[0x491] = 0;
    if (dependency_CCan_GetCanSubType(self) != 0xb) {
        if (dependency_CCan_GetCanSubType(self) != 0xc)
            return;
        param1 = 1;
    } else {
        param1 = 0;
    }
    dependency_CCanNissanRzc_AmpConfig(self, param1);
    return;
}
// 0x1945fa CCanNissanRzc::AirKey
extern "C" void nissanRzcProfile_CCanNissanRzc_AirKey([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2,
                                                      [[maybe_unused]] unsigned char param3,
                                                      [[maybe_unused]] unsigned char param4,
                                                      [[maybe_unused]] unsigned char param5,
                                                      [[maybe_unused]] unsigned char param6) {
    uint8_t payload[6] = {param1, param2, param3, param4, param5, param6};
    send(self, 0xe1, payload, 6);
    dependency_Sleep(50);
}
