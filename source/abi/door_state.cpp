// Door/state decoders recovered from typed Kuna and original Thumb instructions.
#include "can59/abi/DoorState.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" {
uint32_t doorState_25c074 = 0;
}
extern "C" void dependency_CCanPSA_DealLang(void*) __asm__("_ZN7CCanPSA8DealLangEv");
extern "C" void
dependency_CCanHondaAccord9Wc_CallRCamer(void*,
                                         int) __asm__("_ZN18CCanHondaAccord9Wc10CallRCamerEi");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_HandleDoor(void*) __asm__("_ZN4CCan10HandleDoorEv");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
// 0x127d08 CCanPSA::DealLang
extern "C" void doorState_CCanPSA_DealLang([[maybe_unused]] void* self) {
    if (!((int32_t*)self)[0x77e])
        return;
    ((unsigned int*)self)[0x602] = ((unsigned int*)self)[0x77d];
    return;
}
// 0x127d1a CCanPSA::DealCarSta
extern "C" void doorState_CCanPSA_DealCarSta([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1,
                                             [[maybe_unused]] unsigned char param2) {
    uint8_t v1;
    uint32_t v2;
    uint8_t v3;
    uint32_t v4;

    v1 = *param1;
    v3 = v1 & 0xfa;
    if (((uint8_t*)self)[0x1938] != v3) {
        ((uint8_t*)self)[0x1938] = v3;
        ((char*)self)[0x438] = 1;
        ((char*)self)[0x439] = 1;
        ((uint8_t*)self)[0x43a] = *param1 >> 7;
        ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
        ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
        ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
        ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1e) >> 0x1f);
        if (v1 & 0xfa)
            dependency_CCan_HandleDoor(self);
    }
    std::memset((void*)((uintptr_t)self + 0x17d8), 0, 0xbc);
    ((unsigned int*)self)[0x5f6] = 1;
    ((unsigned int*)self)[0x5f7] = 1;
    ((uint32_t*)self)[0x5f8] = (uint32_t)(param1[1] >> 7);
    v4 = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x60b] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x60c] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x60d] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x60e] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x5fb] = (uint32_t)(param1[2] >> 5);
    ((uint32_t*)self)[0x5fa] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x5fc] = (param1[2] & 0xf) >> 3;
    ((int32_t*)self)[0x5fd] = (int32_t)param1[3] >> 6;
    ((uint32_t*)self)[0x5fe] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x5ff] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x600] = (param1[3] & 7) >> 1;
    ((uint32_t*)self)[0x601] = param1[3] & 1;
    ((uint32_t*)self)[0x602] = param1[4] & 0xf;
    dependency_CCanPSA_DealLang(self);
    ((uint32_t*)self)[0x603] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x604] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x605] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x606] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x601] = (uint32_t)(param1[5] >> 6);
    ((uint32_t*)self)[0x60a] = (param1[5] & 0x3f) >> 4;
    if (6 <= param2) {
        v1 = param1[5];
        v2 = (v1 & 0xf) >> 3;
        ((uint32_t*)self)[0x60f] = v2;
        if ((v2 != ((uint8_t*)self)[0x1dfc]) &&
            (((uint8_t*)self)[0x1dfc] = (uint8_t)(((uint32_t)v1 << 0x1c) >> 0x1f), v2))
            dependency_CCan_GotoWin(self, 3);
        ((uint32_t*)self)[0x610] = (param1[5] & 7) >> 2;
        ((uint32_t*)self)[0x611] = (param1[5] & 3) >> 1;
        ((uint32_t*)self)[0x61c] = param1[5] & 1;
    }
    ((unsigned int*)self)[0x3d5] = 1;
    ((unsigned int*)self)[0x3d6] = 1;
    ((unsigned int*)self)[0x3d7] = ((unsigned int*)self)[0x601];
    if (((uint32_t*)self)[0x5f9] == v4)
        return;
    ((uint32_t*)self)[0x5f9] = v4;
    return;
}
// 0x1384be CCanBMWHc::DealDoor
extern "C" void doorState_CCanBMWHc_DealDoor([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    v1 = *param1;
    v2 = v1 & 0xf8;
    if (((uint8_t*)self)[0xf3c] == v2)
        return;
    ((uint8_t*)self)[0xf3c] = v2;
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = *param1 >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    if (!(v1 & 0xf8))
        return;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x139240 CCanBZ::DealCarSta
extern "C" void doorState_CCanBZ_DealCarSta([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1,
                                            [[maybe_unused]] unsigned char param2) {
    uint8_t v1;
    uint32_t v2;
    uint8_t v3;

    if (((uint8_t*)self)[0x865a] <= 3)
        return;
    v1 = *param1;
    v3 = v1 & 0xf8;
    if (((uint8_t*)self)[0x8658] != v3) {
        ((uint8_t*)self)[0x8658] = v3;
        ((char*)self)[0x438] = 1;
        ((char*)self)[0x439] = 1;
        ((uint8_t*)self)[0x43a] = *param1 >> 7;
        ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
        ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
        ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
        if (v1 & 0xf8)
            dependency_CCan_HandleDoor(self);
    }
    std::memset((void*)((uintptr_t)self + 0x84bc), 0, 0xbc);
    ((unsigned int*)self)[0x212f] = 1;
    ((unsigned int*)self)[0x2130] = 1;
    ((uint32_t*)self)[0x2131] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x2140] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x2137] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x2142] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x2133] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x2136] = (param1[2] & 0x7f) >> 5;
    v2 = dependency_CCan_GetCanSubType(self);
    if (v2 != 4)
        v2 = param1[2] & 1;
    else {
        v2 = (param1[2] & 0x1f) >> 4;
    }
    ((uint32_t*)self)[0x2138] = v2;
    ((uint32_t*)self)[0x213a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x213f] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x2141] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x213b] = param1[3] & 0xf;
    return;
}
// 0x150fdc CCanGmSb::DealCarSta
extern "C" void doorState_CCanGmSb_DealCarSta([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((char*)self)[0x1385] = 1;
    ((char*)self)[0x1386] = 1;
    ((uint8_t*)self)[4999] = *param1 >> 7;
    v1 = param1[1];
    ((uint8_t*)self)[5000] = v1;
    if ((((((uint8_t*)self)[0x13a8] != v1) && (((uint8_t*)self)[0x13a8] = v1, v1 != 6)) &&
         (dependency_Can_GetUIMode() != 0xc)) &&
        ((uint8_t)(((char*)self)[0x13a8] - 2U) <= 1 || ((char*)self)[0x13a8] == '\a')) {
        __android_log_print(3, "[lgb]CanNative", " m_CarSta.Mode= %d",
                            (uint8_t)((char*)self)[5000]);
        dependency_CCan_GotoWin(self, 0xd1);
        return;
    }
    return;
}
// 0x162ecc CCanPSARzc::DealCarSta
extern "C" void doorState_CCanPSARzc_DealCarSta([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1,
                                                [[maybe_unused]] unsigned char param2) {
    uint8_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = *param1;
    v2 = v1 & 0xf8;
    if (((uint8_t*)self)[0x18c8] != v2) {
        ((uint8_t*)self)[0x18c8] = v2;
        ((char*)self)[0x438] = 1;
        ((char*)self)[0x439] = 1;
        ((uint8_t*)self)[0x43a] = *param1 >> 7;
        ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
        ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
        ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
        if (v1 & 0xf8)
            dependency_CCan_HandleDoor(self);
    }
    std::memset((unsigned int*)((uintptr_t)self + 0x17e0), 0, 0xbc);
    *(unsigned int*)((uintptr_t)self + 0x17e0) = 1;
    ((unsigned int*)self)[0x5f9] = 1;
    ((uint32_t*)self)[0x623] = *param1 & 1;
    ((uint32_t*)self)[0x5fa] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x60a] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x616] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x614] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x5fc] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x615] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x601] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x619] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x61a] = (param1[2] & 0x3f) >> 5;
    v3 = (param1[2] & 0x1f) >> 3;
    ((uint32_t*)self)[0x603] = v3;
    ((uint32_t*)self)[0x617] = (param1[2] & 7) >> 1;
    ((uint32_t*)self)[0x60b] = param1[2] & 1;
    ((uint32_t*)self)[0x5fd] = (uint32_t)(param1[3] >> 5);
    ((uint32_t*)self)[0x60d] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x5fe] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x5ff] = (uint32_t)(param1[4] >> 6);
    ((uint32_t*)self)[0x600] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x61b] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x602] = (param1[4] & 7) >> 1;
    ((uint32_t*)self)[0x618] = param1[4] & 1;
    ((uint32_t*)self)[0x605] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x606] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x607] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x608] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x604] = param1[5] & 0xf;
    ((uint32_t*)self)[0x60f] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x60e] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x610] = (param1[6] & 0x3f) >> 2;
    ((uint32_t*)self)[0x61c] = (param1[6] & 3) >> 1;
    ((uint32_t*)self)[0x61d] = param1[6] & 1;
    ((uint32_t*)self)[0x609] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x61f] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0x620] = (param1[7] & 0x3f) >> 5;
    ((uint32_t*)self)[0x621] = (param1[7] & 0x1f) >> 4;
    ((uint32_t*)self)[0x61e] = (param1[7] & 0xf) >> 3;
    ((uint32_t*)self)[0x613] = (param1[7] & 7) >> 2;
    ((uint32_t*)self)[0x622] = (param1[7] & 3) >> 1;
    ((uint32_t*)self)[0x624] = param1[7] & 1;
    ((uint32_t*)self)[0x625] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x626] = (param1[8] & 0x7f) >> 6;
    ((unsigned int*)self)[0x3d7] = 1;
    ((unsigned int*)self)[0x3d8] = 1;
    ((uint32_t*)self)[0x3d9] = v3;
    return;
}
// 0x16b604 CCanBC_ZMYT::DealDoor
extern "C" void doorState_CCanBC_ZMYT_DealDoor([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x438), 0, 8);
    ((char*)self)[0x439] = 1;
    ((char*)self)[0x438] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    v1 = *param1;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)v1 << 0x1d) >> 0x1f);
    ((uint32_t*)self)[0x1b] = (*param1 & 3) >> 1;
    v1 = *param1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)self)[0x1088] != v2) && (((uint8_t*)self)[0x1088] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x179bd8 CCanAudi_ZMYT::DealDoor
extern "C" void doorState_CCanAudi_ZMYT_DealDoor([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x438), 0, 8);
    ((char*)self)[0x439] = 1;
    ((char*)self)[0x438] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    v1 = *param1;
    v2 = v1 & 0xfe;
    if ((((uint8_t*)self)[0xf94] != v2) && (((uint8_t*)self)[0xf94] = v2, v1 & 0xfe)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x179eec CCanAudi_ZMYT::DealCarSta
extern "C" void doorState_CCanAudi_ZMYT_DealCarSta([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;
    uint8_t v1;
    uint32_t v2;

    if (dependency_CCan_GetCanSubType(self))
        return;
    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    v1 = *param1;
    v2 = v1;
    ((uint32_t*)self)[0x3c7] = v2;
    if (((uint8_t*)self)[4000] != v2) {
        param1_00 = 0xd1;
        ((uint8_t*)self)[4000] = v1;
        if (v2 != 1) {
            if (v2 != 2)
                goto label_179f28;
            param1_00 = 0xd2;
        }
        dependency_CCan_GotoWin(self, param1_00);
    }
label_179f28:
    ((uint32_t*)self)[0x3c8] = (uint32_t)param1[1];
    return;
}
// 0x17c334 CCanHondaWc::DealDoor
extern "C" void doorState_CCanHondaWc_DealDoor([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = param1[2] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0x12a8] != (param1[2] & 0xfc)) {
        ((uint8_t*)self)[0x12a8] = param1[2] & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18979a CCanVolvoLz::DealDoor
extern "C" void doorState_CCanVolvoLz_DealDoor([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    if (((uint8_t*)self)[0xf18] != (*param1 & 0xf8)) {
        ((uint8_t*)self)[0xf18] = *param1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x189e94 CCanBMW_ZMYT::DealCarSta
extern "C" void doorState_CCanBMW_ZMYT_DealCarSta([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    if (*param1 == 7) {
        ((unsigned int*)self)[0x3c6] = 1;
        ((unsigned int*)self)[0x3c7] = 1;
        ((uint32_t*)self)[0x3c8] = (uint32_t)param1[1];
        return;
    }
    if (*param1 != 0x10)
        return;
    ((unsigned int*)self)[0x3c9] = 1;
    ((unsigned int*)self)[0x3ca] = 1;
    ((uint32_t*)self)[0x3cb] = (uint32_t)param1[1];
    return;
}
// 0x191040 CCanHondaAccord9Wc::DealDoor
extern "C" void doorState_CCanHondaAccord9Wc_DealDoor([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;

    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = param1[2] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0x1054] != (param1[2] & 0xfc)) {
        ((uint8_t*)self)[0x1054] = param1[2] & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    param1_00 = 1;
    if (param1[3] != 1)
        param1_00 = 2;
    dependency_CCanHondaAccord9Wc_CallRCamer(self, param1_00);
    return;
}
// 0x1972bc CCanLexus_ZMYT::DealCarSta
extern "C" void doorState_CCanLexus_ZMYT_DealCarSta([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    if (*param1 != 0xa5)
        return;
    ((char*)self)[0xf60] = 1;
    ((char*)self)[0xf61] = 1;
    ((uint32_t*)self)[0x3d9] = (uint32_t)param1[1];
    return;
}
// 0x19ed46 CCanPorsCheLz::DealDoor
extern "C" void doorState_CCanPorsCheLz_DealDoor([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    v1 = *param1;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)v1 << 0x1d) >> 0x1f);
    ((uint32_t*)self)[0x1b] = *param1 & 1;
    if (((uint8_t*)self)[0xf64] != (*param1 & 0xfc)) {
        ((uint8_t*)self)[0xf64] = *param1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b7b84 CCanPsaScrRzc::DealCarSta
extern "C" void doorState_CCanPsaScrRzc_DealCarSta([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] unsigned char param2) {
    uint8_t v1;
    uint8_t v2;

    v1 = *param1;
    v2 = v1 & 0xf0;
    if (((uint8_t*)self)[0xf7c] != v2) {
        ((uint8_t*)self)[0xf7c] = v2;
        ((char*)self)[0x438] = 1;
        ((char*)self)[0x439] = 1;
        ((uint8_t*)self)[0x43a] = *param1 >> 7;
        ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
        ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
        if (v1 & 0xf0)
            dependency_CCan_HandleDoor(self);
    }
    ((unsigned int*)self)[0x3d7] = 1;
    ((unsigned int*)self)[0x3d8] = 1;
    ((uint32_t*)self)[0x3d9] = (param1[2] & 0x1f) >> 3;
    return;
}
// 0x1be64c CCanAudiWithCd_Lz::DealDoor
extern "C" void doorState_CCanAudiWithCd_Lz_DealDoor([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x438), 0, 8);
    ((char*)self)[0x439] = 1;
    ((char*)self)[0x438] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    v1 = *param1;
    v2 = v1 & 0xfe;
    if ((((uint8_t*)self)[0xf7c] != v2) && (((uint8_t*)self)[0xf7c] = v2, v1 & 0xfe)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c1084 CCanAudiWithCdXbs::DealDoor
extern "C" void doorState_CCanAudiWithCdXbs_DealDoor([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x438), 0, 8);
    ((char*)self)[0x439] = 1;
    ((char*)self)[0x438] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    v1 = *param1;
    v2 = v1 & 0xfe;
    if ((((uint8_t*)self)[0xf9c] != v2) && (((uint8_t*)self)[0xf9c] = v2, v1 & 0xfe)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d7910 CCanJiMaiFl::DealCarSta
extern "C" void doorState_CCanJiMaiFl_DealCarSta([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    v1 = *param1 & 3;
    if ((doorState_25c074 != v1) && (doorState_25c074 = v1, v1 == 1))
        dependency_CCan_GotoWin(self, 0xe5);
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[0x15] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    ((unsigned int*)self)[0x401] = 1;
    ((unsigned int*)self)[0x402] = 1;
    ((uint32_t*)self)[0x403] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x404] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x405] = (*param1 & 0x3f) >> 4;
    ((uint32_t*)self)[0x406] = (uint32_t)(*param1 >> 6);
    return;
}
// 0x1dbeca CCanHondaSpiriorLz::DealCarSta
extern "C" void doorState_CCanHondaSpiriorLz_DealCarSta([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v1 = *param1 & 1;
    ((uint32_t*)self)[0x3c8] = v1;
    if (v1 != ((uint8_t*)self)[0xf25]) {
        ((char*)self)[0xf25] = (char)v1;
        dependency_CCan_GotoWin(self, 0xc6);
        return;
    }
    return;
}
// 0x1e1bf8 CCanToyotaAlphaTy::DealDoor
extern "C" void doorState_CCanToyotaAlphaTy_DealDoor([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x438), 0, 8);
    ((char*)self)[0x439] = 1;
    ((char*)self)[0x438] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    v1 = *param1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)self)[0xf2a] != v2) && (((uint8_t*)self)[0xf2a] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e2598 CCanAudi2Lz::DealDoor
extern "C" void doorState_CCanAudi2Lz_DealDoor([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x438), 0, 8);
    ((char*)self)[0x439] = 1;
    ((char*)self)[0x438] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    v1 = *param1;
    v2 = v1 & 0xfe;
    if ((((uint8_t*)self)[0xff0] != v2) && (((uint8_t*)self)[0xff0] = v2, v1 & 0xfe)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e8fd4 CCanPorscheMrw::DealDoor
extern "C" void doorState_CCanPorscheMrw_DealDoor([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x438), 0, 8);
    ((char*)self)[0x439] = 1;
    ((char*)self)[0x438] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    v1 = *param1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)self)[0xf4c] != v2) && (((uint8_t*)self)[0xf4c] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
