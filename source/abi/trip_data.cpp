// Trip packets and consumption tables reconstructed from original ARM instructions.
#include "can59/abi/TripData.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
static uint16_t tripJoinBytes(uint8_t high, uint8_t low) {
    return uint16_t(uint16_t(high) * 256u + low);
}
extern "C" unsigned int dependency_CCanHondaDA_CalcYhlc(void*,
                                                        int) __asm__("_ZN11CCanHondaDA8CalcYhlcEi");
extern "C" unsigned int
dependency_CCanAccord_CalcYhlc(void*, unsigned int) __asm__("_ZN10CCanAccord8CalcYhlcEj");
extern "C" unsigned int
dependency_CCanAccordXbs_CalcYhlc(void*, unsigned int) __asm__("_ZN13CCanAccordXbs8CalcYhlcEj");
extern "C" unsigned int
dependency_CCanAccordLowXbs_CalcYhlc(void*,
                                     unsigned int) __asm__("_ZN16CCanAccordLowXbs8CalcYhlcEj");
extern "C" unsigned int
dependency_CCanAccord_Bnr_CalcYhlc(void*, unsigned int) __asm__("_ZN14CCanAccord_Bnr8CalcYhlcEj");
extern "C" unsigned int
dependency_CCanHondaDARzc_CalcYhlc(void*, int) __asm__("_ZN14CCanHondaDARzc8CalcYhlcEi");
// 0x11ee08 CCanToyota::DealTripHistory
extern "C" void tripData_CCanToyota_DealTripHistory([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf4c) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x11f072 CCanToyota::DealTrip15Min
extern "C" void tripData_CCanToyota_DealTrip15Min([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3d9] = 1;
    ((unsigned int*)self)[0x3da] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf70) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
extern "C" {
const uint32_t tripTable_24197c[12] = {60, 10, 12, 20, 30, 40, 50, 60, 70, 80, 90, 100};
}
// 0x121bf4 CCanHondaDA::CalcYhlc
extern "C" unsigned int tripData_CCanHondaDA_CalcYhlc([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    if (param1 <= 0xb)
        return tripTable_24197c[param1];
    return 100;
}
// 0x121c0c CCanHondaDA::DealTripInfo
extern "C" void tripData_CCanHondaDA_DealTripInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    if (*param1 == 1) {
        std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x38);
        ((unsigned int*)self)[0x3c6] = 1;
        ((unsigned int*)self)[0x3c7] = 1;
        ((uint32_t*)self)[0x3c8] = (uint32_t)param1[1];
        ((int32_t*)self)[0x3c9] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
        ((int32_t*)self)[0x3ca] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
        ((int32_t*)self)[0x3cb] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
        ((int32_t*)self)[0x3cc] =
            (uint32_t)param1[10] + ((uint32_t)param1[9] + (uint32_t)param1[8] * 0x100) * 0x100;
        ((int32_t*)self)[0x3cd] = (uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100;
        v1 = param1[0xe];
        ((uint32_t*)self)[0x3ce] = dependency_CCanHondaDA_CalcYhlc(self, (uint32_t)v1);
        ((uint32_t*)self)[0x3cf] = param1[0xd] & 3;
        ((uint32_t*)self)[0x3d0] = (param1[0xd] & 0xf) >> 2;
        ((uint32_t*)self)[0x3d1] = (param1[0xd] & 0x3f) >> 4;
        ((uint32_t*)self)[0x3d2] = (param1[0xd] & 0x7f) >> 6;
        ((uint32_t*)self)[0x3d3] = (uint32_t)(param1[0xd] >> 7);
        return;
    }
    if (*param1 != 2)
        return;
    std::memset((void*)((uintptr_t)self + 0xf50), 0, 0x30);
    ((unsigned int*)self)[0x3d4] = 1;
    ((unsigned int*)self)[0x3d5] = 1;
    ((int32_t*)self)[0x3d6] =
        (uint32_t)param1[3] + ((uint32_t)param1[2] + (uint32_t)param1[1] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d7] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x3d8] =
        (uint32_t)param1[8] + ((uint32_t)param1[7] + (uint32_t)param1[6] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d9] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
    ((int32_t*)self)[0x3da] =
        (uint32_t)param1[0xd] + ((uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100) * 0x100;
    ((int32_t*)self)[0x3db] = (uint32_t)param1[0xf] + (uint32_t)param1[0xe] * 0x100;
    v1 = param1[0x11];
    ((uint32_t*)self)[0x3dc] = dependency_CCanHondaDA_CalcYhlc(self, (uint32_t)v1);
    ((uint32_t*)self)[0x3de] = (param1[0x10] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = (param1[0x10] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3df] = (uint32_t)(param1[0x10] >> 7);
    return;
}
extern "C" {
const uint32_t tripTable_241a14[12] = {60, 10, 12, 20, 30, 40, 50, 60, 70, 80, 90, 100};
}
// 0x125980 CCanAccord::CalcYhlc
extern "C" unsigned int tripData_CCanAccord_CalcYhlc([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned int param1) {
    if (param1 <= 0xb)
        return tripTable_241a14[param1];
    return 100;
}
// 0x125998 CCanAccord::DealTripInfo
extern "C" void tripData_CCanAccord_DealTripInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    if (*param1 == 1) {
        std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x38);
        ((unsigned int*)self)[0x3c6] = 1;
        ((unsigned int*)self)[0x3c7] = 1;
        ((uint32_t*)self)[0x3c8] = (uint32_t)param1[1];
        ((int32_t*)self)[0x3c9] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
        ((int32_t*)self)[0x3ca] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
        ((int32_t*)self)[0x3cb] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
        ((int32_t*)self)[0x3cc] =
            (uint32_t)param1[10] + ((uint32_t)param1[9] + (uint32_t)param1[8] * 0x100) * 0x100;
        ((int32_t*)self)[0x3cd] = (uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100;
        v1 = param1[0xe];
        ((uint32_t*)self)[0x3ce] = dependency_CCanAccord_CalcYhlc(self, v1);
        ((uint32_t*)self)[0x3cf] = param1[0xd] & 3;
        ((uint32_t*)self)[0x3d0] = (param1[0xd] & 0xf) >> 2;
        ((uint32_t*)self)[0x3d1] = (param1[0xd] & 0x3f) >> 4;
        ((uint32_t*)self)[0x3d2] = (param1[0xd] & 0x7f) >> 6;
        ((uint32_t*)self)[0x3d3] = (uint32_t)(param1[0xd] >> 7);
        return;
    }
    if (*param1 != 2)
        return;
    std::memset((void*)((uintptr_t)self + 0xf50), 0, 0x30);
    ((unsigned int*)self)[0x3d4] = 1;
    ((unsigned int*)self)[0x3d5] = 1;
    ((int32_t*)self)[0x3d6] =
        (uint32_t)param1[3] + ((uint32_t)param1[2] + (uint32_t)param1[1] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d7] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x3d8] =
        (uint32_t)param1[8] + ((uint32_t)param1[7] + (uint32_t)param1[6] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d9] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
    ((int32_t*)self)[0x3da] =
        (uint32_t)param1[0xd] + ((uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100) * 0x100;
    ((int32_t*)self)[0x3db] = (uint32_t)param1[0xf] + (uint32_t)param1[0xe] * 0x100;
    v1 = param1[0x11];
    ((uint32_t*)self)[0x3dc] = dependency_CCanAccord_CalcYhlc(self, v1);
    ((uint32_t*)self)[0x3de] = (param1[0x10] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = (param1[0x10] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3df] = (uint32_t)(param1[0x10] >> 7);
    return;
}
extern "C" {
const uint8_t tripTable_241df4[12] = {60, 10, 12, 20, 30, 40, 50, 60, 70, 80, 90, 100};
}
// 0x12e3e8 CCanCrosstour14::CalcYhlc
extern "C" unsigned char tripData_CCanCrosstour14_CalcYhlc([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned int param1) {
    if (param1 <= 0xb)
        return tripTable_241df4[param1];
    return 100;
}
extern "C" {
const uint32_t tripTable_242524[12] = {60, 10, 12, 20, 30, 40, 50, 60, 70, 80, 90, 100};
}
// 0x153f28 CCanAccordXbs::CalcYhlc
extern "C" unsigned int tripData_CCanAccordXbs_CalcYhlc([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned int param1) {
    if (param1 <= 0xb)
        return tripTable_242524[param1];
    return 100;
}
// 0x153f40 CCanAccordXbs::DealTripInfo
extern "C" void tripData_CCanAccordXbs_DealTripInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    if (*param1 == 1) {
        std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x38);
        ((unsigned int*)self)[0x3c6] = 1;
        ((unsigned int*)self)[0x3c7] = 1;
        ((uint32_t*)self)[0x3c8] = (uint32_t)param1[1];
        ((int32_t*)self)[0x3c9] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
        ((int32_t*)self)[0x3ca] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
        ((int32_t*)self)[0x3cb] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
        ((int32_t*)self)[0x3cc] =
            (uint32_t)param1[10] + ((uint32_t)param1[9] + (uint32_t)param1[8] * 0x100) * 0x100;
        ((int32_t*)self)[0x3cd] = (uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100;
        v1 = param1[0xe];
        ((uint32_t*)self)[0x3ce] = dependency_CCanAccordXbs_CalcYhlc(self, v1);
        ((uint32_t*)self)[0x3cf] = param1[0xd] & 3;
        ((uint32_t*)self)[0x3d0] = (param1[0xd] & 0xf) >> 2;
        ((uint32_t*)self)[0x3d1] = (param1[0xd] & 0x3f) >> 4;
        ((uint32_t*)self)[0x3d2] = (param1[0xd] & 0x7f) >> 6;
        ((uint32_t*)self)[0x3d3] = (uint32_t)(param1[0xd] >> 7);
        return;
    }
    if (*param1 != 2)
        return;
    std::memset((void*)((uintptr_t)self + 0xf50), 0, 0x30);
    ((unsigned int*)self)[0x3d4] = 1;
    ((unsigned int*)self)[0x3d5] = 1;
    ((int32_t*)self)[0x3d6] =
        (uint32_t)param1[3] + ((uint32_t)param1[2] + (uint32_t)param1[1] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d7] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x3d8] =
        (uint32_t)param1[8] + ((uint32_t)param1[7] + (uint32_t)param1[6] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d9] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
    ((int32_t*)self)[0x3da] =
        (uint32_t)param1[0xd] + ((uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100) * 0x100;
    ((int32_t*)self)[0x3db] = (uint32_t)param1[0xf] + (uint32_t)param1[0xe] * 0x100;
    v1 = param1[0x11];
    ((uint32_t*)self)[0x3dc] = dependency_CCanAccordXbs_CalcYhlc(self, v1);
    ((uint32_t*)self)[0x3de] = (param1[0x10] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = (param1[0x10] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3df] = (uint32_t)(param1[0x10] >> 7);
    return;
}
extern "C" {
const uint32_t tripTable_242564[12] = {60, 10, 12, 20, 30, 40, 50, 60, 70, 80, 90, 100};
}
// 0x155ef0 CCanAccordLowXbs::CalcYhlc
extern "C" unsigned int tripData_CCanAccordLowXbs_CalcYhlc([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned int param1) {
    if (param1 <= 0xb)
        return tripTable_242564[param1];
    return 100;
}
// 0x155f08 CCanAccordLowXbs::DealTripInfo
extern "C" void tripData_CCanAccordLowXbs_DealTripInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    if (*param1 == 1) {
        std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x38);
        ((unsigned int*)self)[0x3c6] = 1;
        ((unsigned int*)self)[0x3c7] = 1;
        ((uint32_t*)self)[0x3c8] = (uint32_t)param1[1];
        ((int32_t*)self)[0x3c9] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
        ((int32_t*)self)[0x3ca] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
        ((int32_t*)self)[0x3cb] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
        ((int32_t*)self)[0x3cc] =
            (uint32_t)param1[10] + ((uint32_t)param1[9] + (uint32_t)param1[8] * 0x100) * 0x100;
        ((int32_t*)self)[0x3cd] = (uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100;
        v1 = param1[0xe];
        ((uint32_t*)self)[0x3ce] = dependency_CCanAccordLowXbs_CalcYhlc(self, v1);
        ((uint32_t*)self)[0x3cf] = param1[0xd] & 3;
        ((uint32_t*)self)[0x3d0] = (param1[0xd] & 0xf) >> 2;
        ((uint32_t*)self)[0x3d1] = (param1[0xd] & 0x3f) >> 4;
        ((uint32_t*)self)[0x3d2] = (param1[0xd] & 0x7f) >> 6;
        ((uint32_t*)self)[0x3d3] = (uint32_t)(param1[0xd] >> 7);
        return;
    }
    if (*param1 != 2)
        return;
    std::memset((void*)((uintptr_t)self + 0xf50), 0, 0x30);
    ((unsigned int*)self)[0x3d4] = 1;
    ((unsigned int*)self)[0x3d5] = 1;
    ((int32_t*)self)[0x3d6] =
        (uint32_t)param1[3] + ((uint32_t)param1[2] + (uint32_t)param1[1] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d7] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x3d8] =
        (uint32_t)param1[8] + ((uint32_t)param1[7] + (uint32_t)param1[6] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d9] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
    ((int32_t*)self)[0x3da] =
        (uint32_t)param1[0xd] + ((uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100) * 0x100;
    ((int32_t*)self)[0x3db] = (uint32_t)param1[0xf] + (uint32_t)param1[0xe] * 0x100;
    v1 = param1[0x11];
    ((uint32_t*)self)[0x3dc] = dependency_CCanAccordLowXbs_CalcYhlc(self, v1);
    ((uint32_t*)self)[0x3de] = (param1[0x10] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = (param1[0x10] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3df] = (uint32_t)(param1[0x10] >> 7);
    return;
}
// 0x15a696 CCanToyotaSpy::DealTripHistory
extern "C" void tripData_CCanToyotaSpy_DealTripHistory([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3e2] = 1;
    ((unsigned int*)self)[0x3e3] = 1;
    ((uint32_t*)self)[0x3e4] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf94) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x15a6d2 CCanToyotaSpy::DealTrip15Min
extern "C" void tripData_CCanToyotaSpy_DealTrip15Min([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3eb] = 1;
    ((unsigned int*)self)[0x3ec] = 1;
    ((uint32_t*)self)[0x3ed] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xfb8) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
// 0x164118 CCanToyotaRzc::DealTripHistory
extern "C" void tripData_CCanToyotaRzc_DealTripHistory([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf4c) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x164366 CCanToyotaRzc::DealTrip15Min
extern "C" void tripData_CCanToyotaRzc_DealTrip15Min([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3d9] = 1;
    ((unsigned int*)self)[0x3da] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf70) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
// 0x1a8d72 CCanFlatRzc::DealTripInfo
extern "C" void tripData_CCanFlatRzc_DealTripInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x3e4] = 1;
    ((unsigned int*)self)[0x3e5] = 1;
    v1 = *param1;
    if (v1 == 1) {
        ((int32_t*)self)[1000] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
        ((uint32_t*)self)[0x3e9] = (uint32_t)param1[3];
        ((int32_t*)self)[0x3ea] =
            (uint32_t)param1[6] + ((uint32_t)param1[5] + (uint32_t)param1[4] * 0x100) * 0x100;
        ((uint32_t*)self)[0x3eb] = (uint32_t)param1[7];
        ((uint32_t*)self)[0x3ec] = (uint32_t)param1[8];
        return;
    }
    if (!v1) {
        ((int32_t*)self)[0x3e6] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
        ((int32_t*)self)[999] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
        return;
    }
    if (v1 != 2)
        return;
    ((int32_t*)self)[0x3ed] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    ((uint32_t*)self)[0x3ee] = (uint32_t)param1[3];
    ((int32_t*)self)[0x3ef] =
        (uint32_t)param1[6] + ((uint32_t)param1[5] + (uint32_t)param1[4] * 0x100) * 0x100;
    ((uint32_t*)self)[0x3f0] = (uint32_t)param1[7];
    ((uint32_t*)self)[0x3f1] = (uint32_t)param1[8];
    return;
}
extern "C" {
const uint32_t tripTable_24515c[12] = {60, 10, 12, 20, 30, 40, 50, 60, 70, 80, 90, 100};
}
// 0x1b21d0 CCanAccord_Bnr::CalcYhlc
extern "C" unsigned int tripData_CCanAccord_Bnr_CalcYhlc([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned int param1) {
    if (param1 <= 0xb)
        return tripTable_24515c[param1];
    return 100;
}
// 0x1b21e8 CCanAccord_Bnr::DealTripInfo
extern "C" void tripData_CCanAccord_Bnr_DealTripInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    if (*param1 == 1) {
        std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x38);
        ((unsigned int*)self)[0x3c6] = 1;
        ((unsigned int*)self)[0x3c7] = 1;
        ((uint32_t*)self)[0x3c8] = (uint32_t)param1[1];
        ((int32_t*)self)[0x3c9] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
        ((int32_t*)self)[0x3ca] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
        ((int32_t*)self)[0x3cb] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
        ((int32_t*)self)[0x3cc] =
            (uint32_t)param1[10] + ((uint32_t)param1[9] + (uint32_t)param1[8] * 0x100) * 0x100;
        ((int32_t*)self)[0x3cd] = (uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100;
        v1 = param1[0xe];
        ((uint32_t*)self)[0x3ce] = dependency_CCanAccord_Bnr_CalcYhlc(self, v1);
        ((uint32_t*)self)[0x3cf] = param1[0xd] & 3;
        ((uint32_t*)self)[0x3d0] = (param1[0xd] & 0xf) >> 2;
        ((uint32_t*)self)[0x3d1] = (param1[0xd] & 0x3f) >> 4;
        ((uint32_t*)self)[0x3d2] = (param1[0xd] & 0x7f) >> 6;
        ((uint32_t*)self)[0x3d3] = (uint32_t)(param1[0xd] >> 7);
        return;
    }
    if (*param1 != 2)
        return;
    std::memset((void*)((uintptr_t)self + 0xf50), 0, 0x30);
    ((unsigned int*)self)[0x3d4] = 1;
    ((unsigned int*)self)[0x3d5] = 1;
    ((int32_t*)self)[0x3d6] =
        (uint32_t)param1[3] + ((uint32_t)param1[2] + (uint32_t)param1[1] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d7] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x3d8] =
        (uint32_t)param1[8] + ((uint32_t)param1[7] + (uint32_t)param1[6] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d9] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
    ((int32_t*)self)[0x3da] =
        (uint32_t)param1[0xd] + ((uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100) * 0x100;
    ((int32_t*)self)[0x3db] = (uint32_t)param1[0xf] + (uint32_t)param1[0xe] * 0x100;
    v1 = param1[0x11];
    ((uint32_t*)self)[0x3dc] = dependency_CCanAccord_Bnr_CalcYhlc(self, v1);
    ((uint32_t*)self)[0x3de] = (param1[0x10] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = (param1[0x10] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3df] = (uint32_t)(param1[0x10] >> 7);
    return;
}
extern "C" {
const uint32_t tripTable_24548c[12] = {60, 10, 12, 20, 30, 40, 50, 60, 70, 80, 90, 100};
}
// 0x1b9d00 CCanHondaDARzc::CalcYhlc
extern "C" unsigned int tripData_CCanHondaDARzc_CalcYhlc([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    if (param1 <= 0xb)
        return tripTable_24548c[param1];
    return 100;
}
// 0x1b9d1c CCanHondaDARzc::DealTripInfo
extern "C" void tripData_CCanHondaDARzc_DealTripInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    v1 = *param1;
    if (v1 == 1) {
        std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x38);
        ((unsigned int*)self)[0x3c6] = 1;
        ((unsigned int*)self)[0x3c7] = 1;
        ((uint32_t*)self)[0x3c8] = (uint32_t)param1[1];
        ((int32_t*)self)[0x3c9] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
        ((int32_t*)self)[0x3ca] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
        ((int32_t*)self)[0x3cb] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
        ((int32_t*)self)[0x3cc] =
            (uint32_t)param1[10] + ((uint32_t)param1[9] + (uint32_t)param1[8] * 0x100) * 0x100;
        ((int32_t*)self)[0x3cd] = (uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100;
        v1 = param1[0xe];
        ((uint32_t*)self)[0x3ce] = dependency_CCanHondaDARzc_CalcYhlc(self, (uint32_t)v1);
        ((uint32_t*)self)[0x3cf] = param1[0xd] & 3;
        ((uint32_t*)self)[0x3d0] = (param1[0xd] & 0xf) >> 2;
        ((uint32_t*)self)[0x3d1] = (param1[0xd] & 0x3f) >> 4;
        ((uint32_t*)self)[0x3d2] = (param1[0xd] & 0x7f) >> 6;
        ((uint32_t*)self)[0x3d3] = (uint32_t)(param1[0xd] >> 7);
        return;
    }
    if (v1 != 2) {
        if (v1 != 3)
            return;
        std::memset((void*)((uintptr_t)self + 0xf80), 0, 0xc);
        ((unsigned int*)self)[0x3e0] = 1;
        ((unsigned int*)self)[0x3e1] = 1;
        ((uint32_t*)self)[0x3e2] = (uint32_t)param1[1];
        return;
    }
    std::memset((void*)((uintptr_t)self + 0xf50), 0, 0x30);
    ((unsigned int*)self)[0x3d4] = 1;
    ((unsigned int*)self)[0x3d5] = 1;
    ((int32_t*)self)[0x3d6] =
        (uint32_t)param1[3] + ((uint32_t)param1[2] + (uint32_t)param1[1] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d7] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x3d8] =
        (uint32_t)param1[8] + ((uint32_t)param1[7] + (uint32_t)param1[6] * 0x100) * 0x100;
    ((int32_t*)self)[0x3d9] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
    ((int32_t*)self)[0x3da] =
        (uint32_t)param1[0xd] + ((uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100) * 0x100;
    ((int32_t*)self)[0x3db] = (uint32_t)param1[0xf] + (uint32_t)param1[0xe] * 0x100;
    v1 = param1[0x11];
    ((uint32_t*)self)[0x3dc] = dependency_CCanHondaDARzc_CalcYhlc(self, (uint32_t)v1);
    ((uint32_t*)self)[0x3de] = (param1[0x10] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = (param1[0x10] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3df] = (uint32_t)(param1[0x10] >> 7);
    return;
}
// 0x1c6434 CCanAcuraOd::DealTripHistory
extern "C" void tripData_CCanAcuraOd_DealTripHistory([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf4c) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x1cbaa8 CCanLexushLz::DealTripHistory
extern "C" void tripData_CCanLexushLz_DealTripHistory([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf4c) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x1cbae4 CCanLexushLz::DealTrip15Min
extern "C" void tripData_CCanLexushLz_DealTrip15Min([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3d9] = 1;
    ((unsigned int*)self)[0x3da] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf70) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
// 0x1ccd34 CCanToyotaXfy::DealTripHistory
extern "C" void tripData_CCanToyotaXfy_DealTripHistory([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf4c) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x1ccf22 CCanToyotaXfy::DealTrip15Min
extern "C" void tripData_CCanToyotaXfy_DealTrip15Min([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3d9] = 1;
    ((unsigned int*)self)[0x3da] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf70) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
// 0x1d3a44 CCanToyotaXc::DealTripHistory
extern "C" void tripData_CCanToyotaXc_DealTripHistory([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x416] = 1;
    ((unsigned int*)self)[0x417] = 1;
    ((uint32_t*)self)[0x418] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2 + 0x418) * 4 + 4) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x1d3a84 CCanToyotaXc::DealTrip15Min
extern "C" void tripData_CCanToyotaXc_DealTrip15Min([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x41f] = 1;
    ((unsigned int*)self)[0x420] = 1;
    ((uint32_t*)self)[0x421] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + (v3 + 0x420) * 4 + 8) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
// 0x1d4ba0 CCanSubuarLz::DealTripInfo
extern "C" void tripData_CCanSubuarLz_DealTripInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((int32_t*)self)[0x3c8] = (uint32_t)param1[1] + (uint32_t)*param1 * 0x100;
    ((int32_t*)self)[0x3c9] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0x3ca] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x3cb] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
    ((int32_t*)self)[0x3cc] = (uint32_t)param1[9] + (uint32_t)param1[8] * 0x100;
    ((int32_t*)self)[0x3cd] = (uint32_t)param1[0xb] + (uint32_t)param1[10] * 0x100;
    v1 = param1[0xd];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x3ce] = (uint32_t)v1;
    ((unsigned int*)self)[0x117] = 0;
    v1 = param1[0xc];
    ((int32_t*)self)[0x116] = (v1 & 0x7f) * 10;
    if ('\0' <= (int8_t)param1[0xc])
        return;
    ((int32_t*)self)[0x116] = (v1 & 0x7f) * -10;
    return;
}
// 0x1d90ac CCanToyotaRdw::DealTripHistory
extern "C" void tripData_CCanToyotaRdw_DealTripHistory([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf4c) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x1d92f6 CCanToyotaRdw::DealTrip15Min
extern "C" void tripData_CCanToyotaRdw_DealTrip15Min([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3d9] = 1;
    ((unsigned int*)self)[0x3da] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf70) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
// 0x1dc640 CCanToyotaBnr::DealTripHistory
extern "C" void tripData_CCanToyotaBnr_DealTripHistory([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf4c) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x1dc870 CCanToyotaBnr::DealTrip15Min
extern "C" void tripData_CCanToyotaBnr_DealTrip15Min([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3d9] = 1;
    ((unsigned int*)self)[0x3da] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf70) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
// 0x1f17dc CCanToyotaTs::DealTripHistory
extern "C" void tripData_CCanToyotaTs_DealTripHistory([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf4c) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x1f1ace CCanToyotaTs::DealTrip15Min
extern "C" void tripData_CCanToyotaTs_DealTrip15Min([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3d9] = 1;
    ((unsigned int*)self)[0x3da] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf70) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
// 0x1f76f4 CCanToyotaTd::DealTripHistory
extern "C" void tripData_CCanToyotaTd_DealTripHistory([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    v1 = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)*param1;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        v2 = ((int32_t*)self)[0x2c8];
        if (0xc <= v2)
            break;
        v1 = v2 + 2;
        *(uint32_t*)((uintptr_t)self + (v2 / 2) * 4 + 0xf4c) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
    }
    return;
}
// 0x1f790c CCanToyotaTd::DealTrip15Min
extern "C" void tripData_CCanToyotaTd_DealTrip15Min([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3d9] = 1;
    ((unsigned int*)self)[0x3da] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)*param1;
    ((unsigned int*)self)[0x2c8] = 0;
    while (v3 = ((int32_t*)self)[0x2c8], v3 <= 0xe) {
        v1 = v3 * -2 + 0x1d;
        v2 = v1 & 0xff;
        ((char*)self)[0xbcc] = (char)v1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf70) =
            (uint32_t)tripJoinBytes(param1[v2], param1[v2 + 1]);
        ((int32_t*)self)[0x2c8] = v3 + 1;
    }
    return;
}
