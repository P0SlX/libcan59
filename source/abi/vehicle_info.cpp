// Door/state decoders recovered from typed Kuna and original Thumb instructions.
#include "can59/abi/VehicleInfo.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" {
uint8_t vehicleInfoState_25ae88 = 0;
}
extern "C" {
uint8_t vehicleInfoState_25bc91 = 0;
}
extern "C" {
uint8_t vehicleInfoState_25bd45 = 0;
}
extern "C" void
dependency_CCanSailWc_DealSWKey(void*, unsigned char,
                                unsigned char) __asm__("_ZN10CCanSailWc9DealSWKeyEhh");
extern "C" unsigned int
dependency_CCanOldFiesta_GetInfoText(void*,
                                     unsigned char) __asm__("_ZN13CCanOldFiesta11GetInfoTextEh");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_HandleDoor(void*) __asm__("_ZN4CCan10HandleDoorEv");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Can_UpdateOutTemp() __asm__("_Z17Can_UpdateOutTempv");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Can_IsAvmCamMode() __asm__("_Z16Can_IsAvmCamModev");
using VehicleInfoCameraCallback = int (*)(unsigned long);
static int32_t vehicleDivide(int32_t a, int32_t b) {
    return a / b;
}
static uint16_t vehicleJoinBytes(uint8_t a, uint8_t b) {
    return uint16_t(uint16_t(a) * 256u + b);
}
extern "C" {
const uint8_t vehicleInfoThreshold_242558[11] = {12, 37, 62, 87, 112, 137, 162, 187, 212, 237, 255};
}
extern "C" {
const uint8_t vehicleInfoThreshold_246138[11] = {12, 37, 62, 87, 112, 137, 162, 187, 212, 237, 255};
}
extern "C" {
const uint8_t vehicleInfoText[582] = {
    215, 243, 199, 176, 195, 197, 206, 180, 185, 216, 0,   215, 243, 186, 243, 195, 197, 206, 180,
    185, 216, 0,   211, 210, 199, 176, 195, 197, 206, 180, 185, 216, 0,   211, 210, 186, 243, 195,
    197, 206, 180, 185, 216, 0,   186, 243, 177, 184, 207, 228, 206, 180, 185, 216, 0,   183, 162,
    182, 175, 187, 250, 184, 199, 206, 180, 185, 216, 0,   215, 243, 215, 170, 207, 242, 181, 198,
    185, 202, 213, 207, 163, 172, 199, 235, 184, 252, 187, 187, 181, 198, 197, 221, 0,   211, 210,
    215, 170, 207, 242, 181, 198, 185, 202, 213, 207, 163, 172, 199, 235, 184, 252, 187, 187, 181,
    198, 197, 221, 0,   214, 198, 182, 175, 210, 186, 210, 186, 193, 191, 181, 205, 163, 172, 199,
    235, 193, 162, 188, 180, 177, 163, 209, 248, 0,   214, 198, 182, 175, 207, 181, 205, 179, 185,
    202, 213, 207, 163, 172, 199, 235, 176, 178, 200, 171, 205, 163, 179, 181, 0,   210, 253, 199,
    230, 185, 202, 213, 207, 163, 172, 199, 235, 193, 162, 188, 180, 177, 163, 209, 248, 0,   183,
    162, 182, 175, 187, 250, 187, 250, 211, 205, 211, 205, 209, 185, 181, 205, 163, 172, 199, 235,
    176, 178, 200, 171, 205, 163, 179, 181, 0,   208, 232, 184, 252, 187, 187, 183, 162, 182, 175,
    187, 250, 187, 250, 211, 205, 163, 172, 199, 235, 193, 162, 188, 180, 177, 163, 209, 248, 0,
    215, 170, 207, 242, 207, 181, 205, 179, 185, 202, 213, 207, 163, 172, 199, 235, 193, 162, 188,
    180, 177, 163, 209, 248, 0,   215, 170, 207, 242, 207, 181, 205, 179, 32,  185, 202, 213, 207,
    163, 172, 199, 235, 176, 178, 200, 171, 205, 163, 179, 181, 0,   182, 175, 193, 166, 215, 170,
    207, 242, 207, 181, 205, 179, 185, 202, 213, 207, 163, 172, 199, 235, 193, 162, 188, 180, 177,
    163, 209, 248, 0,   215, 170, 207, 242, 207, 181, 205, 179, 203, 248, 182, 168, 0,   177, 228,
    203, 217, 207, 228, 185, 202, 213, 207, 163, 172, 199, 235, 193, 162, 188, 180, 177, 163, 209,
    248, 0,   177, 228, 203, 217, 207, 228, 206, 194, 182, 200, 185, 253, 184, 223, 163, 172, 199,
    235, 176, 178, 200, 171, 205, 163, 179, 181, 0,   176, 178, 200, 171, 198, 248, 196, 210, 185,
    202, 213, 207, 163, 172, 199, 235, 193, 162, 188, 180, 177, 163, 209, 248, 0,   215, 212, 182,
    175, 211, 234, 185, 206, 47,  180, 243, 181, 198, 185, 202, 213, 207, 163, 172, 199, 235, 193,
    162, 188, 180, 177, 163, 209, 248, 0,   212, 191, 179, 215, 181, 231, 179, 216, 181, 231, 193,
    191, 181, 205, 163, 172, 199, 235, 184, 252, 187, 187, 181, 231, 179, 216, 0,   206, 180, 188,
    236, 178, 226, 181, 189, 212, 191, 179, 215, 0,   183, 192, 181, 193, 207, 181, 205, 179, 185,
    202, 213, 207, 163, 172, 199, 235, 193, 162, 188, 180, 177, 163, 209, 248, 0,   178, 241, 211,
    205, 187, 250, 194, 203, 199, 229, 198, 247, 179, 172, 185, 253, 184, 186, 186, 201, 163, 172,
    199, 235, 178, 206, 191, 188, 211, 195, 187, 167, 202, 214, 178, 225, 0,   65,  66,  83,  185,
    202, 213, 207, 163, 172, 199, 235, 193, 162, 188, 180, 177, 163, 209, 248, 0,   181, 231, 215,
    211, 206, 200, 182, 168, 207, 181, 205, 179, 185, 216, 0};
}
// 0xc9f18 CCanVolkswagen::DealCarInfo
extern "C" void vehicleInfo_CCanVolkswagen_DealCarInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1,
                                                       [[maybe_unused]] unsigned char param2) {
    int32_t param1_00;
    uint32_t v1;
    uint8_t v2;
    uint8_t v3;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v3 = *param1;
    if (v3 == 2) {
        ((int32_t*)self)[0xb] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
        ((unsigned int*)self)[10] =
            (int32_t)((double)(int32_t)((uint32_t)param1[4] + (uint32_t)param1[3] * 0x100) * 0.01);
        ((int32_t*)self)[0x18] = (uint32_t)param1[6] + (uint32_t)param1[5] * 0x100;
        ((int32_t*)self)[0x16] =
            (uint32_t)param1[0xb] + ((uint32_t)param1[10] + (uint32_t)param1[9] * 0x100) * 0x100;
        v3 = param1[0xc];
        ((char*)self)[0xf20] = 1;
        ((char*)self)[0xf21] = 1;
        ((uint32_t*)self)[0x26] = (uint32_t)v3;
        ((int16_t*)self)[0x791] = (uint16_t)param1[2] + (uint16_t)param1[1] * 0x100;
        ((int16_t*)self)[0x792] = (uint16_t)param1[4] + (uint16_t)param1[3] * 0x100;
        ((int16_t*)self)[0x793] = (uint16_t)param1[6] + (uint16_t)param1[5] * 0x100;
        ((int16_t*)self)[0x794] = (uint16_t)param1[8] + (uint16_t)param1[7] * 0x100;
        ((int32_t*)self)[0x3cb] =
            (uint32_t)param1[0xb] + ((uint32_t)param1[10] + (uint32_t)param1[9] * 0x100) * 0x100;
        ((uint16_t*)self)[0x798] = (uint16_t)param1[0xc];
        return;
    }
    if (v3 != 3) {
        if (v3 != 1)
            return;
        ((int32_t*)self)[0x1b] = 1 - (uint32_t)(param1[1] >> 7);
        v3 = param1[1];
        ((char*)self)[0x438] = 1;
        ((char*)self)[0x439] = 1;
        ((uint32_t*)self)[0x1f] = (v3 & 0x3f) >> 5;
        ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
        ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
        ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
        v3 = param1[1];
        ((char*)self)[0xf18] = 1;
        ((char*)self)[0xf19] = 1;
        ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)v3 << 0x1f) >> 0x1f);
        ((uint8_t*)self)[0xf1a] = param1[1] >> 7;
        ((uint8_t*)self)[0xf1b] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
        ((char*)self)[0xf1c] = (char)((int32_t)((uint32_t)param1[1] << 0x1a) >> 0x1f) + '\x01';
        if (((dependency_CCanHanler_GetFsCanTp() == 0xf0) ||
             (dependency_CCanHanler_GetFsCanTp() == 0x67)) ||
            (dependency_CCanHanler_GetFsCanTp() == 0x6f))
            ((uint8_t*)self)[0xf1c] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
        v1 = dependency_CCanHanler_GetFsCanTp();
        v3 = param1[1];
        if (v1 != 1) {
            v3 &= 0x5f;
            if (v3 == ((uint8_t*)self)[0x1094])
                return;
            ((uint8_t*)self)[0x1094] = v3;
            v3 = param1[1] & 0x5f;
        } else {
            v2 = v3 & 0x1f;
            if (vehicleInfoState_25ae88 != v2) {
                param1_00 = 0x80;
                vehicleInfoState_25ae88 = v2;
                dependency_CCan_GotoWin(self, param1_00);
                return;
            }
            v3 &= 0x40;
            if (v3 == ((uint8_t*)self)[0x1094])
                return;
            ((uint8_t*)self)[0x1094] = v3;
            v3 = param1[1] & 0x40;
        }
        if (!v3)
            return;
    } else {
        ((char*)self)[0xf18] = 1;
        ((char*)self)[0xf19] = 1;
        ((uint8_t*)self)[0xf1e] = param1[1] >> 7;
        ((uint8_t*)self)[0xf1d] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
        if (!(((uint32_t*)self)[0x3c7] & 0xffff00)) {
            ((char*)self)[0x109c] = 0;
            return;
        }
        if (((char*)self)[0x109c])
            return;
        ((char*)self)[0x109c] = 1;
    }
    param1_00 = 0xb8;
    dependency_CCan_GotoWin(self, param1_00);
    return;
}
// 0x11d0f8 CCanGolfBase::DealCarInfo
extern "C" void vehicleInfo_CCanGolfBase_DealCarInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    int16_t v3;
    int32_t v4;
    int32_t v5;

    switch (*param1) {
    case 1:
        if (param1[1] & 0x18) {
            ((char*)self)[0x17f7] = 0;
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
        if (!((char*)self)[0x17f7]) {
            ((char*)self)[0x17f7] = 10;
            return;
        }
        break;
    case 3:
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        v1 = param1[2];
        v2 = param1[1];
        ((unsigned int*)self)[10] = vehicleDivide((uint32_t)v2 + (uint32_t)v1 * 0x100, 100);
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
            ((unsigned int*)self)[0x15] = vehicleDivide(v4, 10);
        else {
            ((unsigned int*)self)[0x15] = 0xffffff;
        }
        v4 = (uint32_t)param1[6] + ((uint32_t)param1[7] + (uint32_t)param1[8] * 0x100) * 0x100;
        if (v4 != 0xffffff && 9 <= v5)
            ((unsigned int*)self)[0x30] = vehicleDivide(v4, 10);
        else {
            ((unsigned int*)self)[0x30] = 0xffffff;
        }
        v4 = (uint32_t)param1[9] + ((uint32_t)param1[10] + (uint32_t)param1[0xb] * 0x100) * 0x100;
        if (v4 == 0xffffff || v5 <= 0xb) {
            ((unsigned int*)self)[0x31] = 0xffffff;
            return;
        }
        ((unsigned int*)self)[0x31] = vehicleDivide(v4, 10);
        return;
    case 6:
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        ((int32_t*)self)[0x1b] = ((int32_t)((uint32_t)param1[1] << 0x1a) >> 0x1f) + 1;
        ((int32_t*)self)[0x2c] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
        ((uint32_t*)self)[0x1f] = param1[1] & 1;
        return;
    case 8:
        if ((dependency_Can_IsAvmCamMode()) && ((int32_t)dependency_Can_IsCamMode() <= 0)) {
            ((char*)self)[0x441] = 1;
            ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
            memcpy((void*)((uintptr_t)self + 0x442), &param1[1], 2);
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
        }
        break;
    case 10:
        ((unsigned int*)self)[5] = 1;
        ((unsigned int*)self)[6] = 1;
        ((int32_t*)self)[0xb] = (int32_t)((uint32_t)param1[1] + (uint32_t)param1[2] * 0x100) >> 2;
        return;
    }
    return;
}
// 0x11f218 CCanToyota::DealCarInfo
extern "C" void vehicleInfo_CCanToyota_DealCarInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    uint32_t v2;

    if (*param1 == 3) {
        if (((int32_t*)self)[0x3bf] <= 7)
            return;
        ((unsigned int*)self)[0x117] = 0;
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        ((int32_t*)self)[0x116] = (int8_t)param1[7] * 10;
        __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((int32_t*)self)[0x116]);
        dependency_Can_UpdateOutTemp();
        return;
    }
    if (*param1 != 1)
        return;
    v1 = ((uint32_t*)self)[0x3bf];
    v2 = v1;
    if (8 <= v1) {
        self = &((char*)self)[0x1140];
        v2 = param1[2] & 0xf;
    }
    if (v1 <= 7)
        return;
    ((uint32_t*)self)[10] = v2;
    return;
}
// 0x126590 CCanSailWc::DealCarInfo
extern "C" void vehicleInfo_CCanSailWc_DealCarInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    uint8_t param1_00;
    uint8_t param2;

    param1_00 = param1[2];
    if ((((uint8_t*)self)[0xf1a] == param1_00) && (((uint8_t*)self)[0xf1b] == param1[3]))
        return;
    ((uint8_t*)self)[0xf1a] = param1_00;
    param2 = param1[3];
    ((uint8_t*)self)[0xf1b] = param2;
    dependency_CCanSailWc_DealSWKey(self, param1_00, param2);
    return;
}
// 0x12e144 CCanCrosstour14::DealCarInfo
extern "C" void vehicleInfo_CCanCrosstour14_DealCarInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    unsigned int v2;
    uint32_t v3;

    v1 = *param1;
    v3 = v1 & 0xfc;
    if (((uint8_t*)self)[0x1128] != v3) {
        ((uint8_t*)self)[0x1128] = (uint8_t)v3;
        ((char*)self)[0x438] = 1;
        ((char*)self)[0x439] = 1;
        ((uint8_t*)self)[0x43a] = (uint8_t)v3 >> 7;
        ((uint8_t*)self)[0x43b] = (uint8_t)((v3 << 0x19) >> 0x1f);
        ((uint8_t*)self)[0x43f] = (uint8_t)((v3 << 0x1d) >> 0x1f);
        ((uint8_t*)self)[0x43c] = (uint8_t)((v3 << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)((v3 << 0x1b) >> 0x1f);
        ((uint8_t*)self)[0x43e] = (uint8_t)((v3 << 0x1c) >> 0x1f);
        if (v1 & 0xfc)
            dependency_CCan_HandleDoor(self);
    }
    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    v1 = param1[1];
    v3 = (v1 & 0x3f) >> 4;
    if ((((uint8_t*)self)[0xf1a] != v3) &&
        (reinterpret_cast<VehicleInfoCameraCallback*>(self)[0x44c])) {
        if (v3 != 1)
            v2 = 2;
        else {
            v2 = 1;
        }
        (*reinterpret_cast<VehicleInfoCameraCallback*>(self)[0x44c])(v2);
    }
    ((uint8_t*)self)[0xf1a] = (uint8_t)(((uint32_t)v1 << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf1b] = param1[1] & 3;
    ((uint8_t*)self)[0xf1c] = param1[2] & 1;
    return;
}
// 0x13dde4 CCanOldFiesta::GetInfoText
extern "C" unsigned int
vehicleInfo_CCanOldFiesta_GetInfoText([[maybe_unused]] void* self,
                                      [[maybe_unused]] unsigned char param1) {
    if (param1 == 0x30)
        return reinterpret_cast<uintptr_t>(vehicleInfoText + 247);
    if (0x30 < param1) {
        if (param1 == 0x51)
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 415);
        if (0x51 < param1) {
            if (param1 == 0x54)
                return reinterpret_cast<uintptr_t>(vehicleInfoText + 485);
            if (0x54 < param1) {
                if (param1 == 0x56)
                    return reinterpret_cast<uintptr_t>(vehicleInfoText + 547);
                if (0x56 <= param1) {
                    if (param1 != 0x57)
                        return 0;
                    return reinterpret_cast<uintptr_t>(vehicleInfoText + 567);
                }
                return reinterpret_cast<uintptr_t>(vehicleInfoText + 510);
            }
            if (param1 == 0x52)
                return reinterpret_cast<uintptr_t>(vehicleInfoText + 445);
            if (param1 != 0x53)
                return 0;
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 472);
        }
        if (param1 == 0x33)
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 327);
        if (0x33 < param1) {
            if (param1 == 0x41)
                return reinterpret_cast<uintptr_t>(vehicleInfoText + 363);
            if (param1 != 0x50) {
                if (param1 != 0x40)
                    return 0;
                return reinterpret_cast<uintptr_t>(vehicleInfoText + 340);
            }
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 390);
        }
        if (param1 == 0x31)
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 272);
        if (param1 != 0x32)
            return 0;
        return reinterpret_cast<uintptr_t>(vehicleInfoText + 298);
    }
    if (param1 == 0x10)
        return reinterpret_cast<uintptr_t>(vehicleInfoText + 68);
    if (0x10 < param1) {
        if (param1 == 0x21)
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 143);
        if (0x21 < param1) {
            if (param1 == 0x23)
                return reinterpret_cast<uintptr_t>(vehicleInfoText + 189);
            if (0x23 <= param1) {
                if (param1 != 0x24)
                    return 0;
                return reinterpret_cast<uintptr_t>(vehicleInfoText + 218);
            }
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 168);
        }
        if (param1 == 0x11)
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 93);
        if (param1 != 0x20)
            return 0;
        return reinterpret_cast<uintptr_t>(vehicleInfoText + 118);
    }
    if (param1 == 2) {
        ((uint8_t*)self)[0xfaa] = ((uint8_t*)self)[0xfaa] | 0x20;
        return reinterpret_cast<uintptr_t>(vehicleInfoText + 22);
    }
    if (2 < param1) {
        if (param1 == 4) {
            ((uint8_t*)self)[0xfaa] = ((uint8_t*)self)[0xfaa] | 8;
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 44);
        }
        if (4 <= param1) {
            if (param1 != 5)
                return 0;
            ((uint8_t*)self)[0xfaa] = ((uint8_t*)self)[0xfaa] | 4;
            return reinterpret_cast<uintptr_t>(vehicleInfoText + 55);
        }
        ((uint8_t*)self)[0xfaa] = ((uint8_t*)self)[0xfaa] | 0x10;
        return reinterpret_cast<uintptr_t>(vehicleInfoText + 33);
    }
    if (!param1) {
        ((uint8_t*)self)[0xfaa] = ((uint8_t*)self)[0xfaa] | 0x80;
        return reinterpret_cast<uintptr_t>(vehicleInfoText + 0);
    }
    if (param1 != 1)
        return 0;
    ((uint8_t*)self)[0xfaa] = ((uint8_t*)self)[0xfaa] | 0x40;
    return reinterpret_cast<uintptr_t>(vehicleInfoText + 11);
}
// 0x13dfc4 CCanOldFiesta::DealCarInfo
extern "C" void vehicleInfo_CCanOldFiesta_DealCarInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0xf20), 0, 0x78);
    ((char*)self)[0xf20] = 1;
    ((char*)self)[0xf21] = 1;
    v1 = 0;
    ((char*)self)[0xfaa] = 0;
    while (true) {
        ((int32_t*)self)[0x2c8] = v1;
        if ((0x18 <= ((int32_t*)self)[0x2c8]) ||
            (v2 = dependency_CCanOldFiesta_GetInfoText(self, param1[((int32_t*)self)[0x2c8]]), !v2))
            break;
        v1 = ((int32_t*)self)[0x3c9];
        *(uint32_t*)((uintptr_t)self + v1 * 4 + 0xf28) = v2;
        ((int32_t*)self)[0x3c9] = v1 + 1;
        v1 = ((int32_t*)self)[0x2c8] + 1;
    }
    ((char*)self)[0x438] = 1;
    v2 = ((uint8_t*)self)[0xfaa] & 0xfc;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)v2 >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)((v2 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = (uint8_t)((v2 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)((v2 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)((v2 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)((v2 << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0xfaa] & 0xfc) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14a15c CCanCS75::DealCarInfo1
extern "C" void vehicleInfo_CCanCS75_DealCarInfo1([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t* v2;
    unsigned int* v3;
    int32_t v4;

    switch (*param1) {
    case 1:
        ((unsigned int*)self)[0x3cb] = 1;
        ((unsigned int*)self)[0x3cc] = 1;
        ((uint32_t*)self)[0x3cd] = (uint32_t)param1[1];
        return;
    case 2:
        ((unsigned int*)self)[0x3ce] = 1;
        ((unsigned int*)self)[0x3cf] = 1;
        ((uint32_t*)self)[0x3d0] = (uint32_t)param1[1];
        return;
    case 3:
        ((unsigned int*)self)[0x3d1] = 1;
        ((unsigned int*)self)[0x3d2] = 1;
        ((uint32_t*)self)[0x3d3] = (uint32_t)param1[1];
        return;
    case 4:
        ((unsigned int*)self)[0x3d4] = 1;
        ((unsigned int*)self)[0x3d5] = 1;
        ((uint32_t*)self)[0x3d6] = (uint32_t)param1[1];
        return;
    case 5:
        ((unsigned int*)self)[0x3d7] = 1;
        ((unsigned int*)self)[0x3d8] = 1;
        ((uint32_t*)self)[0x3d9] = (uint32_t)param1[1];
        return;
    case 6:
        ((unsigned int*)self)[0x3da] = 1;
        ((unsigned int*)self)[0x3db] = 1;
        ((uint32_t*)self)[0x3dc] = (uint32_t)param1[1];
        return;
    case 7:
        ((unsigned int*)self)[0x3dd] = 1;
        ((unsigned int*)self)[0x3de] = 1;
        ((uint32_t*)self)[0x3df] = (uint32_t)param1[1];
        return;
    case 8:
        ((unsigned int*)self)[0x3e0] = 1;
        ((unsigned int*)self)[0x3e1] = 1;
        ((uint32_t*)self)[0x3e2] = (uint32_t)param1[1];
        return;
    case 9:
        ((unsigned int*)self)[0x3e3] = 1;
        ((unsigned int*)self)[0x3e4] = 1;
        ((uint32_t*)self)[0x3e5] = (uint32_t)param1[1];
        return;
    case 10:
        ((unsigned int*)self)[0x3e6] = 1;
        ((unsigned int*)self)[999] = 1;
        ((uint32_t*)self)[1000] = (uint32_t)param1[1];
        return;
    case 0xb:
        ((unsigned int*)self)[0x3e9] = 1;
        ((unsigned int*)self)[0x3ea] = 1;
        ((uint32_t*)self)[0x3eb] = (uint32_t)param1[1];
        return;
    case 0xc:
        if (dependency_CCan_GetCanSubType(self) != 2)
            return;
        ((unsigned int*)self)[0x413] = 1;
        ((unsigned int*)self)[0x414] = 1;
        v1 = param1[1];
        ((uint32_t*)self)[0x415] = (uint32_t)v1;
        if ((uint32_t)vehicleInfoState_25bc91 != (uint32_t)v1) {
            vehicleInfoState_25bc91 = v1;
            dependency_CCan_GotoWin(self, 3);
            return;
        }
        return;
    case 0xd:
        ((unsigned int*)self)[0x3ec] = 1;
        ((unsigned int*)self)[0x3ed] = 1;
        ((uint32_t*)self)[0x3ee] = (uint32_t)param1[1];
        return;
    case 0xe:
        ((unsigned int*)self)[0x3ef] = 1;
        ((unsigned int*)self)[0x3f0] = 1;
        ((uint32_t*)self)[0x3f1] = (uint32_t)param1[1];
        return;
    case 0xf:
        ((unsigned int*)self)[0x3f2] = 1;
        ((unsigned int*)self)[0x3f3] = 1;
        ((uint32_t*)self)[0x3f4] = (uint32_t)param1[1];
        return;
    case 0x10:
        ((unsigned int*)self)[0x3f5] = 1;
        ((unsigned int*)self)[0x3f6] = 1;
        ((uint32_t*)self)[0x3f7] = (uint32_t)param1[1];
        return;
    case 0x11:
        ((unsigned int*)self)[0x3f8] = 1;
        ((unsigned int*)self)[0x3f9] = 1;
        ((uint32_t*)self)[0x3fa] = (uint32_t)param1[1];
        return;
    case 0x12:
        ((unsigned int*)self)[0x3fb] = 1;
        ((unsigned int*)self)[0x3fc] = 1;
        ((uint32_t*)self)[0x3fd] = (uint32_t)param1[1];
        return;
    case 0x13:
        v2 = &((uint32_t*)self)[0x400];
        ((unsigned int*)self)[0x3fe] = 1;
        ((unsigned int*)self)[0x3ff] = 1;
        break;
    case 0x14:
        v4 = (uintptr_t)self + 0x1000;
        goto label_14a5d0;
    case 0x15:
        v4 = (uintptr_t)self + 0x1000;
        goto label_14a5dc;
    case 0x16:
        v4 = (uintptr_t)self + 0x1000;
        v3 = &((unsigned int*)self)[0x408];
        ((unsigned int*)self)[0x407] = 1;
        goto label_14a5f4;
    case 0x17:
        v4 = (uintptr_t)self + 0x1000;
        goto label_14a600;
    case 0x18:
        v4 = (uintptr_t)self + 0x1000;
        goto label_14a60c;
    case 0x19:
        v3 = &((unsigned int*)self)[0x410];
        goto label_14a618;
    case 0x1a:
        v2 = &((uint32_t*)self)[0x418];
        ((unsigned int*)self)[0x416] = 1;
        ((unsigned int*)self)[0x417] = 1;
        break;
    case 0x1b:
        v4 = (uintptr_t)self + 0x1040;
        goto label_14a644;
    case 0x1c:
        v4 = (uintptr_t)self + 0x1040;
        goto label_14a564;
    case 0x1d:
        v3 = &((unsigned int*)self)[0x420];
        ((unsigned int*)self)[0x41f] = 1;
        goto label_14a578;
    case 0x1e:
        v4 = (uintptr_t)self + 0x1080;
        goto label_14a580;
    case 0x1f:
        v4 = (uintptr_t)self + 0x1080;
        goto label_14a590;
    case 0x20:
        v4 = (uintptr_t)self + 0x1080;
        ((unsigned int*)self)[0x428] = 1;
        goto label_14a5a8;
    case 0x21:
        v4 = (uintptr_t)self + 0x1080;
        goto label_14a5b4;
    case 0x22:
        v2 = &((uint32_t*)self)[0x430];
        ((unsigned int*)self)[0x42e] = 1;
        ((unsigned int*)self)[0x42f] = 1;
        break;
    case 0x23:
        v4 = (uintptr_t)self + 0x10c0;
        goto label_14a5d0;
    case 0x24:
        v4 = (uintptr_t)self + 0x10c0;
        goto label_14a5dc;
    case 0x25:
        v4 = (uintptr_t)self + 0x10c0;
        v3 = &((unsigned int*)self)[0x438];
        ((unsigned int*)self)[0x437] = 1;
        goto label_14a5f4;
    case 0x26:
        v4 = (uintptr_t)self + 0x10c0;
        goto label_14a600;
    case 0x27:
        v4 = (uintptr_t)self + 0x10c0;
        goto label_14a60c;
    case 0x28:
        v3 = &((unsigned int*)self)[0x440];
        goto label_14a618;
    case 0x29:
        v4 = (uintptr_t)self + 0x1100;
        goto label_14a624;
    case 0x2a:
        v2 = &((uint32_t*)self)[0x448];
        ((unsigned int*)self)[0x446] = 1;
        ((unsigned int*)self)[0x447] = 1;
        break;
    case 0x2b:
        v4 = (uintptr_t)self + 0x1100;
        goto label_14a644;
    case 0x2c:
        v4 = (uintptr_t)self + 0x1100;
        goto label_14a564;
    case 0x2d:
        v3 = &((unsigned int*)self)[0x450];
        ((unsigned int*)self)[0x44f] = 1;
        goto label_14a578;
    case 0x2e:
        v4 = (uintptr_t)self + 0x1140;
        goto label_14a580;
    case 0x2f:
        v4 = (uintptr_t)self + 0x1140;
        goto label_14a590;
    case 0x30:
        v4 = (uintptr_t)self + 0x1140;
        ((unsigned int*)self)[0x458] = 1;
        goto label_14a5a8;
    case 0x31:
        v4 = (uintptr_t)self + 0x1140;
        goto label_14a5b4;
    case 0x32:
        v2 = &((uint32_t*)self)[0x460];
        ((unsigned int*)self)[0x45e] = 1;
        ((unsigned int*)self)[0x45f] = 1;
        break;
    case 0x33:
        v4 = (uintptr_t)self + 0x1180;
        goto label_14a5d0;
    case 0x34:
        v4 = (uintptr_t)self + 0x1180;
        goto label_14a5dc;
    case 0x35:
        v4 = (uintptr_t)self + 0x1180;
        v3 = &((unsigned int*)self)[0x468];
        ((unsigned int*)self)[0x467] = 1;
        goto label_14a5f4;
    case 0x36:
        v4 = (uintptr_t)self + 0x1180;
        goto label_14a600;
    case 0x37:
        v4 = (uintptr_t)self + 0x1180;
        goto label_14a60c;
    case 0x38:
        v3 = &((unsigned int*)self)[0x470];
        goto label_14a618;
    case 0x39:
        v4 = (uintptr_t)self + 0x11c0;
        goto label_14a624;
    case 0x3a:
        v2 = &((uint32_t*)self)[0x478];
        ((unsigned int*)self)[0x476] = 1;
        ((unsigned int*)self)[0x477] = 1;
        break;
    case 0x3b:
        v4 = (uintptr_t)self + 0x11c0;
        goto label_14a644;
    case 0x3c:
        v4 = (uintptr_t)self + 0x11c0;
    label_14a564:
        *(unsigned int*)(v4 + 0x30) = 1;
        *(unsigned int*)(v4 + 0x34) = 1;
    label_14a67a:
        *(uint32_t*)(v4 + 0x38) = (uint32_t)param1[1];
        return;
    case 0x3d:
        v3 = &((unsigned int*)self)[0x480];
        ((unsigned int*)self)[0x47f] = 1;
    label_14a578:
        *v3 = 1;
    label_14a6b2:
        v3[1] = (uint32_t)param1[1];
        return;
    case 0x3e:
        v4 = (uintptr_t)self + 0x1200;
    label_14a580:
        *(unsigned int*)(v4 + 8) = 1;
        *(unsigned int*)(v4 + 0xc) = 1;
        *(uint32_t*)(v4 + 0x10) = (uint32_t)param1[1];
        return;
    case 0x3f:
        v4 = (uintptr_t)self + 0x1200;
    label_14a590:
        *(unsigned int*)(v4 + 0x14) = 1;
        *(unsigned int*)(v4 + 0x18) = 1;
        *(uint32_t*)(v4 + 0x1c) = (uint32_t)param1[1];
        return;
    case 0x40:
        v4 = (uintptr_t)self + 0x1200;
        ((unsigned int*)self)[0x488] = 1;
    label_14a5a8:
        *(unsigned int*)(v4 + 0x24) = 1;
        *(uint32_t*)(v4 + 0x28) = (uint32_t)param1[1];
        return;
    case 0x41:
        v4 = (uintptr_t)self + 0x1200;
    label_14a5b4:
        *(unsigned int*)(v4 + 0x2c) = 1;
        *(unsigned int*)(v4 + 0x30) = 1;
    label_14a66a:
        *(uint32_t*)(v4 + 0x34) = (uint32_t)param1[1];
        return;
    case 0x42:
        v2 = &((uint32_t*)self)[0x490];
        ((unsigned int*)self)[0x48e] = 1;
        ((unsigned int*)self)[0x48f] = 1;
        break;
    case 0x43:
        v4 = (uintptr_t)self + 0x1240;
    label_14a5d0:
        *(unsigned int*)(v4 + 4) = 1;
        *(unsigned int*)(v4 + 8) = 1;
    label_14a6da:
        *(uint32_t*)(v4 + 0xc) = (uint32_t)param1[1];
        return;
    case 0x44:
        v4 = (uintptr_t)self + 0x1240;
    label_14a5dc:
        *(unsigned int*)(v4 + 0x10) = 1;
        *(unsigned int*)(v4 + 0x14) = 1;
        *(uint32_t*)(v4 + 0x18) = (uint32_t)param1[1];
        return;
    case 0x45:
        v4 = (uintptr_t)self + 0x1240;
        v3 = &((unsigned int*)self)[0x498];
        ((unsigned int*)self)[0x497] = 1;
    label_14a5f4:
        *v3 = 1;
        *(uint32_t*)(v4 + 0x24) = (uint32_t)param1[1];
        return;
    case 0x46:
        v4 = (uintptr_t)self + 0x1240;
    label_14a600:
        *(unsigned int*)(v4 + 0x28) = 1;
        *(unsigned int*)(v4 + 0x2c) = 1;
    label_14a65a:
        *(uint32_t*)(v4 + 0x30) = (uint32_t)param1[1];
        return;
    case 0x47:
        v4 = (uintptr_t)self + 0x1240;
    label_14a60c:
        *(unsigned int*)(v4 + 0x34) = 1;
        *(unsigned int*)(v4 + 0x38) = 1;
    label_14a68a:
        *(uint32_t*)(v4 + 0x3c) = (uint32_t)param1[1];
        return;
    case 0x48:
        v3 = &((unsigned int*)self)[0x4a0];
    label_14a618:
        *v3 = 1;
        v3[1] = 1;
    label_14a6c6:
        v3[2] = (uint32_t)param1[1];
        return;
    case 0x49:
        v4 = (uintptr_t)self + 0x1280;
    label_14a624:
        *(unsigned int*)(v4 + 0xc) = 1;
        *(unsigned int*)(v4 + 0x10) = 1;
        *(uint32_t*)(v4 + 0x14) = (uint32_t)param1[1];
        return;
    case 0x4a:
        v2 = &((uint32_t*)self)[0x4a8];
        ((unsigned int*)self)[0x4a6] = 1;
        ((unsigned int*)self)[0x4a7] = 1;
        break;
    case 0x4b:
        v4 = (uintptr_t)self + 0x1280;
    label_14a644:
        *(unsigned int*)(v4 + 0x24) = 1;
        *(unsigned int*)(v4 + 0x28) = 1;
        *(uint32_t*)(v4 + 0x2c) = (uint32_t)param1[1];
        return;
    case 0x4c:
        v4 = (uintptr_t)self + 0x1280;
        ((unsigned int*)self)[0x4a9] = 1;
        ((unsigned int*)self)[0x4aa] = 1;
        goto label_14a65a;
    case 0x4d:
        v4 = (uintptr_t)self + 0x1280;
        ((unsigned int*)self)[0x4a9] = 1;
        ((unsigned int*)self)[0x4aa] = 1;
        goto label_14a66a;
    case 0x4e:
        v4 = (uintptr_t)self + 0x1280;
        ((unsigned int*)self)[0x4a9] = 1;
        ((unsigned int*)self)[0x4aa] = 1;
        goto label_14a67a;
    case 0x4f:
        v4 = (uintptr_t)self + 0x1280;
        ((unsigned int*)self)[0x4a9] = 1;
        ((unsigned int*)self)[0x4aa] = 1;
        goto label_14a68a;
    case 0x50:
        v2 = &((uint32_t*)self)[0x4b0];
        ((unsigned int*)self)[0x4a9] = 1;
        ((unsigned int*)self)[0x4aa] = 1;
        break;
    case 0x51:
        v3 = &((unsigned int*)self)[0x4b0];
        ((unsigned int*)self)[0x4a9] = 1;
        ((unsigned int*)self)[0x4aa] = 1;
        goto label_14a6b2;
    default:
        return;
    case 0x53:
        v3 = &((unsigned int*)self)[0x4b0];
        ((unsigned int*)self)[0x4a9] = 1;
        ((unsigned int*)self)[0x4aa] = 1;
        goto label_14a6c6;
    case 0x90:
        v4 = (uintptr_t)self + 0x12c0;
        ((unsigned int*)self)[0x4a9] = 1;
        ((unsigned int*)self)[0x4aa] = 1;
        goto label_14a6da;
    case 0x91:
        ((unsigned int*)self)[0x4a9] = 1;
        ((unsigned int*)self)[0x4aa] = 1;
        ((uint32_t*)self)[0x4b4] = (uint32_t)param1[1];
        return;
    }
    *v2 = (uint32_t)param1[1];
    return;
}
// 0x154f54 CCanBaicEC180::DealCarInfo
extern "C" void vehicleInfo_CCanBaicEC180_DealCarInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t v1;

    if (dependency_CCan_GetCanSubType(self))
        return;
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v1 = (uint32_t)param1[2] + ((uint32_t)param1[1] + (uint32_t)*param1 * 0x100) * 0x100;
    ((int32_t*)self)[0x3c8] = v1;
    ((unsigned int*)self)[0x3c9] = vehicleDivide(v1, 6);
    ((int32_t*)self)[0x3cc] = (int32_t)param1[3] >> 4;
    ((uint32_t*)self)[0x3cd] = param1[3] & 0xf;
    v1 = 0;
    do {
        if (param1[4] <= vehicleInfoThreshold_242558[v1]) {
            ((int32_t*)self)[0x3ce] = v1;
            return;
        }
        v1 += 1;
    } while (v1 != 0xb);
    return;
}
// 0x1677f4 CCanQorosBnr::DealCarInfo1
extern "C" void vehicleInfo_CCanQorosBnr_DealCarInfo1([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    uint32_t v2;

    ((unsigned int*)self)[0x3e0] = 1;
    ((unsigned int*)self)[0x3e1] = 1;
    ((uint32_t*)self)[0x3e2] = (uint32_t)*param1;
    ((int32_t*)self)[0x3e3] =
        (uint32_t)param1[3] + ((uint32_t)param1[2] + (uint32_t)param1[1] * 0x100) * 0x100;
    ((uint32_t*)self)[0x3e4] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3e5] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x3e6] = (uint32_t)param1[6];
    ((uint32_t*)self)[999] = (uint32_t)param1[7];
    ((uint32_t*)self)[1000] = (uint32_t)param1[8];
    ((uint32_t*)self)[0x3e9] = (uint32_t)param1[9];
    ((int32_t*)self)[0x3ea] = (uint32_t)param1[0xb] + (uint32_t)param1[10] * 0x100;
    ((int32_t*)self)[0x3eb] = (uint32_t)param1[0xd] + (uint32_t)param1[0xc] * 0x100;
    ((int32_t*)self)[0x3ec] = (uint32_t)param1[0xf] + (uint32_t)param1[0xe] * 0x100;
    ((int32_t*)self)[0x3ed] = (uint32_t)param1[0x11] + (uint32_t)param1[0x10] * 0x100;
    ((uint32_t*)self)[0x3ee] = (uint32_t)param1[0x12];
    ((uint32_t*)self)[0x3ef] = (uint32_t)param1[0x13];
    ((int32_t*)self)[0x3f0] = (uint32_t)param1[0x15] + (uint32_t)param1[0x14] * 0x100;
    ((int32_t*)self)[0x3f1] = (uint32_t)param1[0x17] + (uint32_t)param1[0x16] * 0x100;
    ((uint32_t*)self)[0x3f2] = (uint32_t)param1[0x18];
    if (0x19 <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x117] = 0;
        ((unsigned int*)self)[0x115] = 1;
        v1 = (uint32_t)param1[0x18] * 5;
        v2 = v1;
        if (0x4b1 <= v1)
            v2 = 0xfffffc18;
        ((int32_t*)self)[0x116] = v1 - 400;
        if (0x4b1 <= v1)
            ((uint32_t*)self)[0x116] = v2;
        __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d",
                            ((unsigned int*)self)[0x116]);
    }
    ((uint32_t*)self)[0x3f3] = (uint32_t)param1[0x19];
    ((uint32_t*)self)[0x3f4] = (uint32_t)param1[0x1a];
    ((int32_t*)self)[0x3f5] = (uint32_t)param1[0x1c] + (uint32_t)param1[0x1b] * 0x100;
    ((int32_t*)self)[0x3f6] = (uint32_t)param1[0x1e] + (uint32_t)param1[0x1d] * 0x100;
    return;
}
// 0x16cdc0 CCanGolfWc::DealCarInfo1
extern "C" void vehicleInfo_CCanGolfWc_DealCarInfo1([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = param1[2] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0x14b5] != (param1[2] & 0xfc)) {
        ((uint8_t*)self)[0x14b5] = param1[2] & 0xfc;
        dependency_CCan_GotoWin(self, 0xb8);
    }
    ((char*)self)[0xf20] = 1;
    ((char*)self)[0xf21] = 1;
    ((uint32_t*)self)[0x3c9] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3ca] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3cb] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x3cc] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3cd] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3ce] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x3cf] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d0] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d1] = (param1[6] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d2] = (uint32_t)param1[7];
    ((uint32_t*)self)[0x3d3] = (uint32_t)param1[8];
    ((uint32_t*)self)[0x3d4] = (uint32_t)param1[9];
    return;
}
// 0x16f240 CCanVwWc::DealCarInfo1
extern "C" void vehicleInfo_CCanVwWc_DealCarInfo1([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((char*)self)[0xf20] = 1;
    ((char*)self)[0xf21] = 1;
    ((int32_t*)self)[0x3c9] = (uint32_t)param1[3] * 10 + (uint32_t)param1[4];
    ((uint8_t*)self)[0xf28] = param1[6] >> 7;
    ((uint8_t*)self)[0xf29] = (uint8_t)(((uint32_t)param1[6] << 0x19) >> 0x1f);
    v1 = param1[6];
    ((uint8_t*)self)[0xf2a] = (uint8_t)(((uint32_t)v1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf2b] = (uint8_t)(((uint32_t)param1[6] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf2c] = param1[7];
    ((uint32_t*)self)[0x3cc] = (uint32_t)param1[8];
    ((uint32_t*)self)[0x3cd] = (uint32_t)param1[9];
    if ((!(((uint32_t*)self)[0x3ca] & 0xff00ffff)) &&
        ((!((v1 & 0x3f) >> 5) || (((int32_t*)self)[10] <= 10)))) {
        vehicleInfoState_25bd45 = 0;
        return;
    }
    if (vehicleInfoState_25bd45)
        return;
    vehicleInfoState_25bd45 = 1;
    dependency_CCan_GotoWin(self, 0xb8);
    return;
}
// 0x178996 CCanGmWc::DealCarInfo1
extern "C" void vehicleInfo_CCanGmWc_DealCarInfo1([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x1e] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x1f] = *param1 & 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 == 3) {
                ((unsigned int*)self)[0x20] = 1;
                goto label_1789ce;
            }
            if ((v1 != 4) && (v1 != 5))
                goto label_1789ce;
        }
    } else {
        v1 = 0;
    }
    ((uint32_t*)self)[0x20] = v1;
label_1789ce:
    ((uint32_t*)self)[0xb] = (uint32_t)vehicleJoinBytes(param1[2], param1[3]);
    ((uint32_t*)self)[10] = (uint32_t)vehicleJoinBytes(param1[4], param1[5]);
    ((uint32_t*)self)[0x18] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x25] = (uint32_t)param1[7];
    ((uint32_t*)self)[0x26] = (uint32_t)param1[8];
    ((uint32_t*)self)[0x27] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x28] = (uint32_t)vehicleJoinBytes(param1[10], param1[0xb]);
    ((uint32_t*)self)[0x29] = (uint32_t)param1[0xc];
    ((uint32_t*)self)[0x2a] = (uint32_t)param1[0xd];
    return;
}
// 0x185d08 CCanCrownWc::DealCarInfo
extern "C" void vehicleInfo_CCanCrownWc_DealCarInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    unsigned short v3;
    int16_t v4;
    uint32_t v5;

    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = param1[1] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0x1016] != (param1[1] & 0xfc)) {
        ((uint8_t*)self)[0x1016] = param1[1] & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x22] = (param1[2] & 7) >> 2;
    ((uint32_t*)self)[0x19] = (param1[2] & 3) >> 1;
    ((uint32_t*)self)[0x1a] = param1[2] & 1;
    v1 = param1[3];
    v2 = param1[4];
    ((unsigned int*)self)[10] = vehicleDivide((uint32_t)v2 + (uint32_t)v1 * 0x100, 10);
    v5 = param1[5];
    if (v5 != 1) {
        if (v5 == 2)
            goto label_185dc4;
        if (v5 != 3) {
            if ((v5 != 4) && (v5 != 5)) {
                v5 = (v5 != 6) ? 0xff : 7;
            }
            goto label_185dc4;
        }
        ((unsigned int*)self)[0x20] = 1;
    } else {
        v5 = 0;
    label_185dc4:
        ((uint32_t*)self)[0x20] = v5;
    }
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_185e0a;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_185e0a:
    v4 = ((int16_t*)self)[0x221] * 2;
    ((int16_t*)self)[0x221] = v4;
    if (v4 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v4;
        ((char*)self)[0x440] = 1;
    }
    ((int32_t*)self)[0xb] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
    return;
}
// 0x1991e6 CCanGM_Rzc::DealCarInfo1
extern "C" void vehicleInfo_CCanGM_Rzc_DealCarInfo1([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    if (dependency_CCanHanler_GetFsCanTp() != 0x107)
        return;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[0x18] = (uint32_t)param1[1] * 10;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[7] +
        ((uint32_t)param1[6] + ((uint32_t)param1[5] + (uint32_t)param1[4] * 0x100) * 0x100) * 0x100;
    return;
}
// 0x19ac84 CCanBencRzc::DealCarInfo
extern "C" void vehicleInfo_CCanBencRzc_DealCarInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    v1 = *param1;
    if (v1 == 2) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        ((unsigned int*)self)[0x117] = 0;
        v2 = (int16_t)((uint16_t)param1[2] + (uint16_t)param1[1] * 0x100);
        ((int32_t*)self)[0x116] = v2;
        if (0x4fc <= v2 + 500U)
            ((unsigned int*)self)[0x116] = 0xfffffc18;
        __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d",
                            ((unsigned int*)self)[0x116]);
        ((int32_t*)self)[0x16] =
            (uint32_t)param1[5] + ((uint32_t)param1[4] + (uint32_t)param1[3] * 0x100) * 0x100;
        return;
    }
    if (v1 == 0x85) {
        ((unsigned int*)self)[0x3ca] = 1;
        ((unsigned int*)self)[0x3cb] = 1;
        ((unsigned int*)self)[999] = 1;
        ((uint32_t*)self)[1000] = (uint32_t)param1[1];
        return;
    }
    if (v1 != 1)
        return;
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    if (((uint8_t*)self)[0xfa4] == (param1[1] & 0x1f))
        return;
    ((uint8_t*)self)[0xfa4] = param1[1] & 0x1f;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x1a4ed0 CCanSitechDevCw::DealCarInfo
extern "C" void vehicleInfo_CCanSitechDevCw_DealCarInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint16_t v1;
    int32_t v2;

    switch (*param1) {
    case 1:
        ((unsigned int*)self)[0x412] = 1;
        ((unsigned int*)self)[0x413] = 1;
        ((uint32_t*)self)[0x414] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x415] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x416] = (param1[1] & 0x3f) >> 5;
        return;
    case 2:
        break;
    case 3:
        ((unsigned int*)self)[0x41f] = 1;
        ((unsigned int*)self)[0x420] = 1;
        ((uint32_t*)self)[0x421] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x422] = (param1[1] & 0x7f) >> 6;
        return;
    case 4:
        ((unsigned int*)self)[0x425] = 1;
        ((unsigned int*)self)[0x426] = 1;
        ((uint32_t*)self)[0x427] = (uint32_t)(param1[1] >> 7);
        return;
    default:
        return;
    }
    ((unsigned int*)self)[0x417] = 1;
    ((unsigned int*)self)[0x418] = 1;
    ((int32_t*)self)[0x419] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    ((int32_t*)self)[0x41a] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
    ((int32_t*)self)[0x41b] = (uint32_t)param1[6] + (uint32_t)param1[5] * 0x100;
    v1 = param1[7];
    ((int32_t*)self)[0x41c] = (int32_t)(int16_t)((uint16_t)param1[8] + v1 * 0x100);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((unsigned int*)self)[0x117] = 0;
    v2 = (int16_t)((uint16_t)param1[8] + (uint16_t)param1[7] * 0x100);
    ((int32_t*)self)[0x116] = v2;
    if (0x307 <= v2)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    ((int32_t*)self)[0x41d] =
        (uint32_t)param1[0xb] + ((uint32_t)param1[10] + (uint32_t)param1[9] * 0x100) * 0x100;
    ((uint32_t*)self)[0x41e] = (uint32_t)param1[0xc];
    return;
}
// 0x1acb14 CCanMZD_Rzc::DealCarInfo
extern "C" void vehicleInfo_CCanMZD_Rzc_DealCarInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    int32_t v3;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    switch (*param1) {
    case 0:
        v3 = 0x11;
        break;
    case 1:
        ((uint32_t*)self)[0x43] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x1d] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x1c] = (param1[1] & 0x3f) >> 5;
        ((uint32_t*)self)[0x19] = (param1[1] & 0x1f) >> 4;
        ((uint32_t*)self)[0x1a] = (param1[1] & 0xf) >> 3;
        ((uint32_t*)self)[0x23] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x24] = (param1[1] & 3) >> 1;
        return;
    case 2:
        ((uint32_t*)self)[0x44] = (uint32_t)param1[1];
        return;
    case 3:
        v1 = param1[2];
        v2 = param1[1];
        ((unsigned int*)self)[10] = vehicleDivide((uint32_t)v2 + (uint32_t)v1 * 0x100, 100);
        v1 = param1[4];
        v2 = param1[3];
        ((unsigned int*)self)[0x2f] = vehicleDivide((uint32_t)v2 + (uint32_t)v1 * 0x100, 100);
        return;
    case 4:
        ((int32_t*)self)[0x16] =
            (uint32_t)param1[1] + ((uint32_t)param1[2] + (uint32_t)param1[3] * 0x100) * 0x100;
        v1 = param1[5];
        v2 = param1[4];
        ((unsigned int*)self)[0x15] = vehicleDivide((uint32_t)v2 + (uint32_t)v1 * 0x100, 10);
        ((int32_t*)self)[0x30] =
            (uint32_t)param1[6] + ((uint32_t)param1[7] + (uint32_t)param1[8] * 0x100) * 0x100;
        ((int32_t*)self)[0x31] =
            (uint32_t)param1[9] + ((uint32_t)param1[10] + (uint32_t)param1[0xb] * 0x100) * 0x100;
        return;
    case 5:
        ((uint32_t*)self)[0x46] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x45] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x48] = (param1[1] & 0x3f) >> 5;
        ((uint32_t*)self)[0x47] = (param1[1] & 0x1f) >> 4;
        ((uint32_t*)self)[0x49] = (param1[1] & 0xf) >> 3;
        ((uint32_t*)self)[0x4a] = (param1[1] & 7) >> 2;
        return;
    case 6:
        ((uint32_t*)self)[0x1b] = (param1[1] & 0x3f) >> 5;
        ((uint32_t*)self)[0x2c] = (param1[1] & 0x1f) >> 4;
        ((uint32_t*)self)[0x21] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x1f] = param1[1] & 1;
        return;
    case 7:
        v1 = param1[2];
        v2 = param1[1];
        ((unsigned int*)self)[0x14] = vehicleDivide((uint32_t)v2 + (uint32_t)v1 * 0x100, 10);
        v1 = param1[4];
        v2 = param1[3];
        ((unsigned int*)self)[0x13] = vehicleDivide((uint32_t)v2 + (uint32_t)v1 * 0x100, 10);
        return;
    default:
        return;
    case 9:
        ((uint32_t*)self)[0xc] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x4b] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x4c] = (uint32_t)param1[3];
        return;
    case 10:
        ((int32_t*)self)[0xb] = (int32_t)((uint32_t)param1[1] + (uint32_t)param1[2] * 0x100) >> 2;
        return;
    case 0xb:
        v1 = param1[2];
        v2 = param1[1];
        ((unsigned int*)self)[0x18] = vehicleDivide((uint32_t)v2 + (uint32_t)v1 * 0x100, 100);
        return;
    }
    do {
        param1 = &param1[1];
        ((uint32_t*)self)[0x32] = (uint32_t)*param1;
        self = &((char*)self)[4];
        v3 -= 1;
    } while (v3);
    return;
}
// 0x1b19be CCanChanAOd::DealCarInfo1
extern "C" void vehicleInfo_CCanChanAOd_DealCarInfo1([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3c9] = 1;
    ((unsigned int*)self)[0x3ca] = 1;
    switch (*param1) {
    case 4:
        ((uint32_t*)self)[0x3cb] = (uint32_t)param1[1];
        return;
    default:
        return;
    case 7:
        ((uint32_t*)self)[0x3cc] = (uint32_t)param1[1];
        return;
    case 8:
        ((uint32_t*)self)[0x3cd] = (uint32_t)param1[1];
        return;
    case 9:
        ((uint32_t*)self)[0x3ce] = (uint32_t)param1[1];
        return;
    case 10:
        ((uint32_t*)self)[0x3cf] = (uint32_t)param1[1];
        return;
    case 0xb:
        ((uint32_t*)self)[0x3d0] = (uint32_t)param1[1];
        return;
    case 0x10:
        ((uint32_t*)self)[0x3d1] = (uint32_t)param1[1];
        return;
    case 0x17:
        ((uint32_t*)self)[0x3d2] = (uint32_t)param1[1];
        return;
    }
}
// 0x1b46a8 CCanLexusH_ZMYT::DealCarInfo
extern "C" void vehicleInfo_CCanLexusH_ZMYT_DealCarInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[3];
    ((int32_t*)self)[0x116] = (v1 & 0x7f) * 5;
    if ((int8_t)param1[3] < 0)
        ((int32_t*)self)[0x116] = (v1 & 0x7f) * -5;
    if (0x457 <= ((int32_t*)self)[0x116] + 0x1e0U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1bd578 CCanAudiRzc::DealCarInfo
extern "C" void vehicleInfo_CCanAudiRzc_DealCarInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    v1 = *param1;
    if (v1 == 2) {
        ((char*)self)[0xf20] = 1;
        ((char*)self)[0xf21] = 1;
        ((int32_t*)self)[0x3c9] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
        ((unsigned int*)self)[0x3ca] =
            (int32_t)((double)(int32_t)((uint32_t)param1[4] + (uint32_t)param1[3] * 0x100) * 0.01);
        ((int32_t*)self)[0x3cb] = (uint32_t)param1[6] + (uint32_t)param1[5] * 0x100;
        ((int32_t*)self)[0x3cc] =
            (int32_t)(int16_t)((uint16_t)param1[8] + (uint16_t)param1[7] * 0x100);
        ((int32_t*)self)[0x3cd] =
            (uint32_t)param1[0xb] + ((uint32_t)param1[10] + (uint32_t)param1[9] * 0x100) * 0x100;
        ((uint32_t*)self)[0x3ce] = (uint32_t)param1[0xc];
        std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
        v2 = ((int32_t*)self)[0x3cc];
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        if (0x498 <= v2 + 400U)
            v2 = -1000;
        ((int32_t*)self)[0x116] = v2;
        return;
    }
    if (v1 <= 2) {
        if (v1 == 1) {
            ((char*)self)[0x438] = 1;
            ((char*)self)[0x439] = 1;
            ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
            ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
            ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
            ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
            ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
            if (((uint8_t*)self)[0xf4b] != (param1[1] & 0x1f)) {
                ((uint8_t*)self)[0xf4b] = param1[1] & 0x1f;
                dependency_CCan_GotoWin(self, 0x80);
            }
            ((char*)self)[0xf18] = 1;
            ((char*)self)[0xf19] = 1;
            ((bool*)self)[0xf1a] = (param1[1] & 0xc0) != 0;
            ((uint8_t*)self)[0xf1c] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
            return;
        }
        return;
    }
    if (v1 == 3) {
        ((char*)self)[0xf3c] = 1;
        ((char*)self)[0xf3d] = 1;
        ((uint8_t*)self)[0xf3e] = param1[1] >> 7;
        ((uint8_t*)self)[0xf3f] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
        return;
    }
    if (v1 == 0x40) {
        ((char*)self)[0xf40] = 1;
        ((char*)self)[0xf41] = 1;
        ((uint8_t*)self)[0xf42] = param1[1] & 0xf;
        ((uint8_t*)self)[0xf43] = param1[1] >> 4;
        ((uint8_t*)self)[0xf44] = param1[2] & 0xf;
        ((uint8_t*)self)[0xf45] = param1[2] >> 4;
        ((uint8_t*)self)[0xf46] = param1[3] & 0xf;
        return;
    }
    return;
}
// 0x1c06e4 CCanCrownhWc::DealCarInfo
extern "C" void vehicleInfo_CCanCrownhWc_DealCarInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    unsigned short v2;
    int16_t v3;

    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = param1[1] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0xf8e] != (param1[1] & 0xfc)) {
        ((uint8_t*)self)[0xf8e] = param1[1] & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_1c078a;
        v2 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v2;
label_1c078a:
    v3 = ((int16_t*)self)[0x221] * 2;
    ((int16_t*)self)[0x221] = v3;
    if (v3 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v3;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1e7120 CCanBaicEleOd::DealCarInfo
extern "C" void vehicleInfo_CCanBaicEleOd_DealCarInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t v1;

    if (3 <= dependency_CCan_GetCanSubType(self))
        return;
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v1 = (uint32_t)param1[2] + ((uint32_t)param1[1] + (uint32_t)*param1 * 0x100) * 0x100;
    ((int32_t*)self)[0x3c8] = v1;
    ((unsigned int*)self)[0x3c9] = vehicleDivide(v1, 6);
    ((int32_t*)self)[0x3cc] = (int32_t)param1[3] >> 4;
    ((uint32_t*)self)[0x3cd] = param1[3] & 0xf;
    v1 = 0;
    do {
        if (param1[4] <= vehicleInfoThreshold_246138[v1]) {
            ((int32_t*)self)[0x3ce] = v1;
            return;
        }
        v1 += 1;
    } while (v1 != 0xb);
    return;
}
// 0x1f9c1a CCan_Zlzk_Yjy01_Ts::DealCarInfo1
extern "C" void
vehicleInfo_CCan_Zlzk_Yjy01_Ts_DealCarInfo1([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = *param1 & 0xf;
    ((uint32_t*)self)[0x3c9] = (uint32_t)param1[1];
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint32_t*)self)[0x3ca] = (uint32_t)param1[v1 + 2];
        self = &((char*)self)[4];
        v1 = v2;
    } while (v2 != 8);
    return;
}
