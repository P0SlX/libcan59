// Meter decoders recovered from typed Kuna and original Thumb instructions.
#include "can59/abi/MeterDecoders.hpp"
static_assert(sizeof(void*) == 4);
extern "C" int __android_log_print(int, const char*, const char*, ...);
static int32_t meterSignedDivide(int32_t a, int32_t b) {
    return a / b;
}
static uint16_t meterJoinBytes(uint8_t a, uint8_t b) {
    return uint16_t(uint16_t(a) * 256u + b);
}
extern "C" {
uint8_t meterState_25c018 = 0;
}
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_GetLgb1() __asm__("_Z7GetLgb1v");
extern "C" unsigned int dependency_GetLgb2() __asm__("_Z7GetLgb2v");
// 0x169a78 CCanBenzHz::DealSpeedInfo
extern "C" void meterDecoder_CCanBenzHz_DealSpeedInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    int32_t v3;
    int32_t v4;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[10] = (int32_t)(int16_t)((uint16_t)param1[1] + (uint16_t)*param1 * 0x100);
    v1 = param1[2];
    v2 = param1[3];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0xb] = (uint32_t)v2 + (uint32_t)v1 * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    v1 = param1[4];
    ((uint32_t*)self)[0x116] = (uint32_t)v1;
    if (0xfe <= (uint8_t)(param1[4] - 1))
        v3 = -1000;
    else {
        v3 = (uint32_t)v1 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v3;
    v4 = -((int32_t)((uint32_t)param1[5] << 0x19) >> 0x1f);
    ((int32_t*)self)[0x19] = v4;
    v3 = -((int32_t)((uint32_t)param1[5] << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x1a] = v3;
    if ((v4) && (v3)) {
        ((int32_t*)self)[0x22] = v3;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
        return;
    }
    ((unsigned int*)self)[0x22] = 0;
    return;
}
// 0x18091a CCanChanACs75Wc::DealSpeedInfo
extern "C" void meterDecoder_CCanChanACs75Wc_DealSpeedInfo(void* self, unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x1f] = *param1 & 1;
    v1 = *param1;
    if (v1 != 2) {
        if (v1 == 3) {
            ((unsigned int*)self)[0x20] = 1;
            goto label_180944;
        }
        if ((v1 != 4) && (v1 != 5))
            v1 = 0;
    }
    ((uint32_t*)self)[0x20] = v1;
label_180944:
    ((int32_t*)self)[0xb] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[10] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((uint32_t*)self)[0x18] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x25] = (uint32_t)param1[7];
    ((uint32_t*)self)[0x26] = (uint32_t)param1[8];
    ((uint32_t*)self)[0x27] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x28] = (uint32_t)meterJoinBytes(param1[10], param1[0xb]);
    return;
}
// 0x193a24 CCanNissanRzc::DealMeterInfo
extern "C" void meterDecoder_CCanNissanRzc_DealMeterInfo(void* self, unsigned char* param1) {
    ((unsigned int*)self)[0x410] = 1;
    ((unsigned int*)self)[0x411] = 1;
    if (*param1 != 0x30)
        return;
    ((uint32_t*)self)[0x412] = (uint32_t)param1[1];
    return;
}
// 0x19ebd8 CCanPorsCheLz::DealMeterInfo
extern "C" void meterDecoder_CCanPorsCheLz_DealMeterInfo(void* self, unsigned char* param1) {
    int32_t v1;
    uint32_t v2;
    uint32_t v3;
    int32_t v4;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x23] = *param1 & 1;
    ((uint32_t*)self)[0x1d] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x1c] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x24] = (*param1 & 0xf) >> 3;
    v4 = -((int32_t)((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v4;
    v1 = -((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x1a] = v1;
    if ((v4) && (v1)) {
        ((int32_t*)self)[0x22] = v1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[10] +
        ((uint32_t)param1[9] + ((uint32_t)param1[8] + (uint32_t)param1[7] * 0x100) * 0x100) * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v3 = param1[6];
    v2 = 1 - v3;
    ((uint32_t*)self)[0x116] = v3;
    if (2 <= v3)
        v2 = 0;
    if (v3 == 0xff)
        v2 |= 1;
    if (v2)
        v1 = -1000;
    else {
        v1 = v3 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1ab9fe CCanDfJyX5Wc::DealMeterInfo
extern "C" void meterDecoder_CCanDfJyX5Wc_DealMeterInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    uint8_t v3;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v1 = param1[4];
    v2 = param1[5];
    v3 = param1[6];
    ((unsigned int*)self)[0x16] =
        meterSignedDivide((uint32_t)v3 + ((uint32_t)v2 + (uint32_t)v1 * 0x100) * 0x100, 10);
    return;
}
// 0x1cb9b0 CCanLexushLz::DealSpeedInfo
extern "C" void meterDecoder_CCanLexushLz_DealSpeedInfo(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x1c] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x1d] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x23] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x24] = (*param1 & 0x1f) >> 4;
    v1 = -((int32_t)((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((int32_t*)self)[0x19] = v1;
    v2 = -((int32_t)((uint32_t)*param1 << 0x1d) >> 0x1f);
    ((int32_t*)self)[0x1a] = v2;
    if ((v1) && (v2)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    if (meterState_25c018 != (*param1 & 0xc)) {
        meterState_25c018 = *param1 & 0xc;
        if (((int32_t)(dependency_GetLgb1() << 0x1f) <= -1) && (dependency_GetLgb2())) {
            v1 = 0xd9;
            if (!meterState_25c018)
                v1 = 0xda;
            dependency_CCan_GotoWin(self, v1);
        }
    }
    ((int32_t*)self)[0xb] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    ((int32_t*)self)[10] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[7] + ((uint32_t)param1[6] + (uint32_t)param1[5] * 0x100) * 0x100;
    ((int32_t*)self)[0x15] = (uint32_t)param1[9] + (uint32_t)param1[8] * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (param1[10])
        v1 = (int8_t)param1[10] * 10;
    else {
        v1 = -1000;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    ((uint32_t*)self)[0x17] = (uint32_t)param1[0xb];
    return;
}
// 0x1cdf5c CCanBenzVitoKx::DealSpeedInfo
extern "C" void meterDecoder_CCanBenzVitoKx_DealSpeedInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    int32_t v3;
    uint32_t v4;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[10] = (uint32_t)param1[1] + (uint32_t)*param1 * 0x100;
    v1 = param1[2];
    v2 = param1[3];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0xb] = (uint32_t)v2 + (uint32_t)v1 * 0x100;
    if (param1[4]) {
        ((unsigned int*)self)[0x117] = 0;
        v3 = (uint32_t)param1[4] * 5 + -400;
    } else {
        v3 = -1000;
    }
    ((int32_t*)self)[0x116] = v3;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    ((uint32_t*)self)[0x1a] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x19] = (param1[5] & 0x3f) >> 5;
    v4 = param1[5] & 0xf;
    if (v4 != 1) {
        if (v4 != 2) {
            if (v4 != 3) {
                if (v4 != 4) {
                    v4 = (v4 != 5) ? 0xff : 6;
                }
            } else {
                v4 = 1;
            }
        }
    } else {
        v4 = 0;
    }
    ((uint32_t*)self)[0x20] = v4;
    return;
}
// 0x1d127e CCanLandRover_Lz::DealMeterInfo
extern "C" void meterDecoder_CCanLandRover_Lz_DealMeterInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    uint8_t v3;
    uint8_t v4;
    int32_t v5;
    int32_t v6;

    v5 = -((int32_t)((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v5;
    v6 = -((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x1a] = v6;
    if ((v5) && (v6)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    v1 = param1[7];
    v2 = param1[8];
    v3 = param1[9];
    v4 = param1[10];
    ((unsigned int*)self)[0x114] = 1;
    ((int32_t*)self)[0x16] =
        (uint32_t)v4 + ((uint32_t)v3 + ((uint32_t)v2 + (uint32_t)v1 * 0x100) * 0x100) * 0x100;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = (uint32_t)((uint8_t*)self)[0xf30];
    ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 5 + -400;
    if (param1[6])
        return;
    ((unsigned int*)self)[0x116] = 0xfffffc18;
    return;
}
// 0x1d16f8 CCanNissanInfinitiLz::DealMeterInfo
extern "C" void meterDecoder_CCanNissanInfinitiLz_DealMeterInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x27] = (uint32_t)*param1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((uint32_t*)self)[0x17] = (param1[10] & 0x7f) >> 6;
    v1 = param1[10];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = (uint32_t)(v1 >> 7);
    if ((param1[6]))
        v2 = (uint32_t)param1[6] * 10 + -400;
    else {
        v2 = -1000;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[9] + ((uint32_t)param1[8] + (uint32_t)param1[7] * 0x100) * 0x100;
    return;
}
// 0x1d44ac CCanJaguarLz::DealMeterInfo
extern "C" void meterDecoder_CCanJaguarLz_DealMeterInfo(void* self, unsigned char* param1) {
    int32_t v1;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x1a] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x19] = (*param1 & 0x1f) >> 4;
    v1 = -((int32_t)((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((int32_t*)self)[0x22] = v1;
    if (v1) {
        ((unsigned int*)self)[0x1a] = 0;
        ((unsigned int*)self)[0x19] = 0;
    }
    ((uint32_t*)self)[0x1c] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x1d] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[10] +
        ((uint32_t)param1[9] + ((uint32_t)param1[8] + (uint32_t)param1[7] * 0x100) * 0x100) * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 5 + -400;
    if (param1[6])
        return;
    ((unsigned int*)self)[0x116] = 0xfffffc18;
    return;
}
// 0x1d6350 CCanSkyWorthRzc::DealSpeedInfo
extern "C" void meterDecoder_CCanSkyWorthRzc_DealSpeedInfo(void* self, unsigned char* param1) {
    ((unsigned int*)self)[10] =
        (int32_t)((double)((int32_t)((uint32_t)param1[1] + (uint32_t)*param1 * 0x100) >> 3) *
                  0.05625);
    return;
}
// 0x1d8754 CCanJaguar2Lz::DealMeterInfo
extern "C" void meterDecoder_CCanJaguar2Lz_DealMeterInfo(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v2 = -((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x1a] = v2;
    v1 = -((int32_t)((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v1;
    if ((v2) && (v1)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x1a] = 0;
        ((unsigned int*)self)[0x19] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 5 + -400;
    if (!param1[6])
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    ((uint32_t*)self)[0x17] = (param1[0xb] & 0x7f) >> 6;
    return;
}
// 0x1dec44 CCanFordTransitOd::DealMeterInfo
extern "C" void meterDecoder_CCanFordTransitOd_DealMeterInfo(void* self, unsigned char* param1) {
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x13] = (uint32_t)*param1;
    ((int32_t*)self)[0x15] = (uint32_t)param1[1] + (uint32_t)param1[2] * 0x100;
    ((uint32_t*)self)[0x2a] = (uint32_t)param1[3];
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[6] * 0xfe01 + (uint32_t)param1[5] * 0x100 + (uint32_t)param1[4];
    ((int32_t*)self)[0x54] = (uint32_t)param1[7] + (uint32_t)param1[8] * 0x100;
    ((uint32_t*)self)[0x55] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x18] = (uint32_t)param1[10];
    ((uint32_t*)self)[0x2f] = (uint32_t)param1[0xb];
    ((uint32_t*)self)[0x56] = (uint32_t)param1[0xc];
    return;
}
// 0x1dfa48 CCanFordRp3Xp::DealSpeedInfo
extern "C" void meterDecoder_CCanFordRp3Xp_DealSpeedInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v1 = param1[1];
    v2 = *param1;
    ((unsigned int*)self)[10] = meterSignedDivide((uint32_t)v2 + (uint32_t)v1 * 0x100, 100);
    ((int32_t*)self)[0xb] = (uint32_t)param1[2] + (uint32_t)param1[3] * 0x100;
    return;
}
// 0x1e1466 CCanLandRoverFreelander_Lz::DealMeterInfo
extern "C" void meterDecoder_CCanLandRoverFreelander_Lz_DealMeterInfo(void* self,
                                                                      unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v2 = -((int32_t)((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v2;
    v1 = -((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x1a] = v1;
    if ((v2) && (v1)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[10] +
        ((uint32_t)param1[9] + ((uint32_t)param1[8] + (uint32_t)param1[7] * 0x100) * 0x100) * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 5 + -400;
    if (param1[6])
        return;
    ((unsigned int*)self)[0x116] = 0xfffffc18;
    return;
}
// 0x1e3558 CCanMaserati13_19Lz::DealMeterInfo
extern "C" void meterDecoder_CCanMaserati13_19Lz_DealMeterInfo(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v2 = -((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x1a] = v2;
    v1 = -((int32_t)((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v1;
    if ((v2) && (v1)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x1a] = 0;
        ((unsigned int*)self)[0x19] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    ((uint32_t*)self)[0x1c] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x1d] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[10] +
        ((uint32_t)param1[9] + ((uint32_t)param1[8] + (uint32_t)param1[7] * 0x100) * 0x100) * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 5 + -400;
    if (param1[6])
        return;
    ((unsigned int*)self)[0x116] = 0xfffffc18;
    return;
}
// 0x1e3e86 CCanMaserati04_12Lz::DealMeterInfo
extern "C" void meterDecoder_CCanMaserati04_12Lz_DealMeterInfo(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v2 = -((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x1a] = v2;
    v1 = -((int32_t)((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v1;
    if ((v2) && (v1)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x1a] = 0;
        ((unsigned int*)self)[0x19] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    ((uint32_t*)self)[0x1c] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x1d] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[10] +
        ((uint32_t)param1[9] + ((uint32_t)param1[8] + (uint32_t)param1[7] * 0x100) * 0x100) * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 5 + -400;
    if ((((char*)self)[0xf19] == '\x01') && (((char*)self)[0xf1c] == '\x01')) {
        ((unsigned int*)self)[0x117] = 1;
        ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 9 + -400;
    }
    if (param1[6])
        return;
    ((unsigned int*)self)[0x116] = 0xfffffc18;
    return;
}
// 0x1e4820 CCanBenzVitoLz::DealSpeedInfo
extern "C" void meterDecoder_CCanBenzVitoLz_DealSpeedInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    int32_t v3;
    int32_t v4;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[10] = (int32_t)(int16_t)((uint16_t)param1[1] + (uint16_t)*param1 * 0x100);
    v1 = param1[2];
    v2 = param1[3];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0xb] = (uint32_t)v2 + (uint32_t)v1 * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    v1 = param1[4];
    ((uint32_t*)self)[0x116] = (uint32_t)v1;
    if (0xfe <= (uint8_t)(param1[4] - 1))
        v3 = -1000;
    else {
        v3 = (uint32_t)v1 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v3;
    v4 = -((int32_t)((uint32_t)param1[5] << 0x19) >> 0x1f);
    ((int32_t*)self)[0x19] = v4;
    v3 = -((int32_t)((uint32_t)param1[5] << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x1a] = v3;
    if ((v4) && (v3)) {
        ((int32_t*)self)[0x22] = v3;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
        return;
    }
    ((unsigned int*)self)[0x22] = 0;
    return;
}
// 0x1e898c CCanSailSky32Ts::DealSpeedInfo
extern "C" void meterDecoder_CCanSailSky32Ts_DealSpeedInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v1 = param1[5];
    ((uint32_t*)self)[0x22] = (uint32_t)(v1 >> 7);
    if ((v1 >> 7)) {
        v2 = 0;
        ((unsigned int*)self)[0x19] = 0;
    } else {
        ((uint32_t*)self)[0x19] = (param1[5] & 0x7f) >> 6;
        v2 = (param1[5] & 0x3f) >> 5;
    }
    ((uint32_t*)self)[0x1a] = v2;
    return;
}
// 0x1ee464 CCanAlfaRomeoLz::DealMeterInfo
extern "C" void meterDecoder_CCanAlfaRomeoLz_DealMeterInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[10] = (uint32_t)param1[1] + (uint32_t)*param1 * 0x100;
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    v1 = param1[4];
    v2 = param1[5];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0xb] = (uint32_t)v2 + (uint32_t)v1 * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 10 + -400;
    if (!param1[6])
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[9] + ((uint32_t)param1[8] + (uint32_t)param1[7] * 0x100) * 0x100;
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)(param1[10] >> 7);
    ((uint32_t*)self)[0x3c9] = (uint32_t)(param1[10] >> 7);
    ((uint32_t*)self)[0x3ca] = param1[10] & 0xf;
    ((uint32_t*)self)[0x3cb] = param1[0xb] & 0xf;
    return;
}
// 0x1f0ea8 CCanLandRover2Lz::DealMeterInfo
extern "C" void meterDecoder_CCanLandRover2Lz_DealMeterInfo(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v2 = -((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x1a] = v2;
    v1 = -((int32_t)((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x19] = v1;
    if ((v2) && (v1)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x1a] = 0;
        ((unsigned int*)self)[0x19] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[9] + ((uint32_t)param1[8] + (uint32_t)param1[7] * 0x100) * 0x100;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 5 + -400;
    if (!param1[6])
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    ((uint32_t*)self)[0x17] = (param1[0xb] & 0x7f) >> 6;
    return;
}
// 0x1f62b8 CCanHondaCivicLz::DealMeterInfo
extern "C" void meterDecoder_CCanHondaCivicLz_DealMeterInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[0xb] = (uint32_t)param1[1] + (uint32_t)*param1 * 0x100;
    ((int32_t*)self)[10] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[8] + ((uint32_t)param1[7] + (uint32_t)param1[6] * 0x100) * 0x100;
    v1 = param1[9];
    ((uint32_t*)self)[0x19] = v1 & 1;
    v2 = -((int32_t)((uint32_t)param1[9] << 0x1e) >> 0x1f);
    ((int32_t*)self)[0x1a] = v2;
    if ((v1 & 1) && (v2)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
        return;
    }
    ((unsigned int*)self)[0x22] = 0;
    return;
}
// 0x1fbd54 CCanNissanCimaLz::DealMeterInfo
extern "C" void meterDecoder_CCanNissanCimaLz_DealMeterInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x27] = (uint32_t)*param1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0x15] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0xb] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x16] =
        (uint32_t)param1[9] + ((uint32_t)param1[8] + (uint32_t)param1[7] * 0x100) * 0x100;
    ((uint32_t*)self)[0x17] = (param1[10] & 0x7f) >> 6;
    v1 = param1[10];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = (uint32_t)(v1 >> 7);
    if ((param1[6]))
        v2 = (uint32_t)param1[6] * 10 + -400;
    else {
        v2 = -1000;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
