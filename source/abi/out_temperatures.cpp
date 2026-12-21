// Reconstructed outside temperature decoders; see reports/out-temperatures.json.
#include "can59/abi/OutTemperatures.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_Can_UpdateOutTemp() __asm__("_Z17Can_UpdateOutTempv");
// 0x11bed0 CCanGolfBase::Deal_OutTemp
extern "C" void outTemperature_CCanGolfBase_Deal_OutTemp([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;

    memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = (int16_t)((uint16_t)param1[1] + (uint16_t)param1[2] * 0x100);
    ((int32_t*)self)[0x116] = v1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    if (0x8f3 <= v1 + 0x244U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    dependency_Can_UpdateOutTemp();
    return;
}
// 0x126e90 CCanPSA::DealOutTemp
extern "C" void outTemperature_CCanPSA_DealOutTemp([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)*param1 <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    if (0x80 <= ((int32_t*)self)[0x116] + 0x28U)
        v2 = -1000;
    else {
        v2 = ((int32_t*)self)[0x116] * 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x139168 CCanBZ::DealOutTemp
extern "C" void outTemperature_CCanBZ_DealOutTemp([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)*param1 <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    if (0x80 <= ((int32_t*)self)[0x116] + 0x28U)
        v2 = -1000;
    else {
        v2 = ((int32_t*)self)[0x116] * 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x140f90 CCanCheryAiRuize::DealOutTemp
extern "C" void
outTemperature_CCanCheryAiRuize_DealOutTemp([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;

    ((uint32_t*)self)[0x117] = *param1 & 1;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if ((param1[1] == 0xff) || (v1 = (uint32_t)param1[1] * 5, ((int32_t*)self)[0x116] = v1 + -0x226,
                                0x641 <= (uint32_t)(v1 - 0x96U)))
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x143a18 CCanBZC200::DealOutTemp
extern "C" void outTemperature_CCanBZC200_DealOutTemp([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)*param1 * 5 + -400;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x146b18 CCanDffg::DealOutTemp
extern "C" void outTemperature_CCanDffg_DealOutTemp([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)*param1 <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    if (0xa1 <= ((int32_t*)self)[0x116] + 0x28U)
        v2 = -1000;
    else {
        v2 = ((int32_t*)self)[0x116] * 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x14fa18 CCanHT_X7::DealOutTemp
extern "C" void outTemperature_CCanHT_X7_DealOutTemp([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    v1 = *param1;
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)*param1 <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = ((int32_t*)self)[0x116] * 10;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x15d54c CCanRenaul::DealOutTemp
extern "C" void outTemperature_CCanRenaul_DealOutTemp([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = *param1;
    v2 = (v1 & 0x7f) * 5;
    ((int32_t*)self)[0x116] = v2;
    if ((int8_t)*param1 <= -1) {
        if (v2 != 400)
            v2 = (v1 & 0x7f) * -5;
        else {
            v2 = -1000;
        }
        ((int32_t*)self)[0x116] = v2;
        __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d",
                            ((unsigned int*)self)[0x116]);
    }
    ((uint32_t*)self)[0x4b] = (uint32_t)*param1;
    return;
}
// 0x15f350 CCanGolfBaseXp::Deal_OutTemp
extern "C" void outTemperature_CCanGolfBaseXp_Deal_OutTemp([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;

    memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = (int16_t)((uint16_t)param1[1] + (uint16_t)param1[2] * 0x100);
    ((int32_t*)self)[0x116] = v1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    if (0x8f3 <= v1 + 0x244U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    dependency_Can_UpdateOutTemp();
    return;
}
// 0x162db4 CCanPSARzc::DealOutTemp
extern "C" void outTemperature_CCanPSARzc_DealOutTemp([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)*param1 <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    if (0x80 <= ((int32_t*)self)[0x116] + 0x28U)
        v2 = -1000;
    else {
        v2 = ((int32_t*)self)[0x116] * 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1680f0 CCanRenaulKoleos::DealOutTemp
extern "C" void
outTemperature_CCanRenaulKoleos_DealOutTemp([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if ((*param1))
        v1 = (uint32_t)*param1 * 5 + -0x18b;
    else {
        v1 = -1000;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x169124 CCanHanT_OD::DealOutTemp
extern "C" void outTemperature_CCanHanT_OD_DealOutTemp([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    v1 = *param1;
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)*param1 <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = ((int32_t*)self)[0x116] * 10;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x17a00c CCanAudi_ZMYT::DealOutTemp
extern "C" void outTemperature_CCanAudi_ZMYT_DealOutTemp([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    v1 = param1[2];
    v2 = (int16_t)((uint16_t)param1[1] + v1 * 0x100);
    ((int32_t*)self)[0x116] = v2;
    if (0x8f3 <= v2 + 0x244U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1923c8 CCanProscheOd::Deal_OutTemp
extern "C" void outTemperature_CCanProscheOd_Deal_OutTemp([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;

    memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = (int16_t)((uint16_t)param1[1] + (uint16_t)param1[2] * 0x100);
    ((int32_t*)self)[0x116] = v1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    if (v1 + 0x244U <= 0x8f2)
        return;
    ((unsigned int*)self)[0x116] = 0xfffffc18;
    return;
}
// 0x19c0cc CCanDffg_Od::DealOutTemp
extern "C" void outTemperature_CCanDffg_Od_DealOutTemp([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)*param1 <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    if (0xa1 <= ((int32_t*)self)[0x116] + 0x28U)
        v2 = -1000;
    else {
        v2 = ((int32_t*)self)[0x116] * 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1af9a8 CCanMitSubishiRzc::DealOutTemp
extern "C" void
outTemperature_CCanMitSubishiRzc_DealOutTemp([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    v1 = param1[1];
    v3 = (uint32_t)(int16_t)((uint16_t)param1[2] + v1 * 0x100);
    ((uint32_t*)self)[0x116] = v3;
    v2 = 1 - v3;
    if (2 <= v3)
        v2 = 0;
    if (0x4c4 <= (int32_t)v3)
        v2 |= 1;
    v4 = v3 - 400;
    if (v2)
        v4 = -1000;
    ((int32_t*)self)[0x116] = v4;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1b7188 CCanSwmRzc::DealOutTemp
extern "C" void outTemperature_CCanSwmRzc_DealOutTemp([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (int8_t)*param1 * 10;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1b7b24 CCanPsaScrRzc::DealOutTemp
extern "C" void outTemperature_CCanPsaScrRzc_DealOutTemp([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)*param1 <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    if (0x80 <= ((int32_t*)self)[0x116] + 0x28U)
        v2 = -1000;
    else {
        v2 = ((int32_t*)self)[0x116] * 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1b8c98 CCanB30T3::DealOutTemp
extern "C" void outTemperature_CCanB30T3_DealOutTemp([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = (uint32_t)*param1 + (uint32_t)param1[1] * 0x100;
    ((uint32_t*)self)[0x116] = v2;
    v1 = 1 - v2;
    if (2 <= v2)
        v1 = 0;
    if (0x44c <= v2)
        v1 |= 1;
    v3 = v2 - 400;
    if (v1)
        v3 = -1000;
    ((int32_t*)self)[0x116] = v3;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1be9b8 CCanAudiWithCd_Lz::DealOutTemp
extern "C" void
outTemperature_CCanAudiWithCd_Lz_DealOutTemp([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    v1 = param1[2];
    v2 = (int16_t)((uint16_t)param1[1] + v1 * 0x100);
    ((int32_t*)self)[0x116] = v2;
    if (0x8f3 <= v2 + 0x244U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1c0b9e CCanCrownhWc::DealOutTempInfo
extern "C" void
outTemperature_CCanCrownhWc_DealOutTempInfo([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if ((param1[0xb]))
        v1 = (uint32_t)param1[0xb] * 5 + -400;
    else {
        v1 = -1000;
    }
    ((int32_t*)self)[0x116] = v1;
    return;
}
// 0x1c1468 CCanAudiWithCdXbs::DealOutTemp
extern "C" void
outTemperature_CCanAudiWithCdXbs_DealOutTemp([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    v1 = param1[2];
    v2 = (int16_t)((uint16_t)param1[1] + v1 * 0x100);
    ((int32_t*)self)[0x116] = v2;
    if (0x8f3 <= v2 + 0x244U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1c2ac0 CCanRenaulKoleosBaogu::DealOutTemp
extern "C" void
outTemperature_CCanRenaulKoleosBaogu_DealOutTemp([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if ((*param1))
        v1 = (uint32_t)*param1 * 5 + -0x18b;
    else {
        v1 = -1000;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1d00e8 CCanOpelAntaraLz::DealOutTemp
extern "C" void
outTemperature_CCanOpelAntaraLz_DealOutTemp([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint16_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = *param1;
    v1 = (int16_t)((uint16_t)param1[1] + v2 * 0x100) * 5;
    ((int32_t*)self)[0x116] = v1;
    if (0x44c <= v1 + 399U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1de128 CCanBzC200Lz::DealOutTemp
extern "C" void outTemperature_CCanBzC200Lz_DealOutTemp([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0xfe <= ((uint32_t)*param1 - 1 & 0xff))
        v1 = -1000;
    else {
        v1 = (uint32_t)*param1 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1e1f7c CCanToyotaAlphaTy::DealOutTemp
extern "C" void
outTemperature_CCanToyotaAlphaTy_DealOutTemp([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    v1 = param1[1];
    v2 = (int16_t)((uint16_t)param1[2] + v1 * 0x100);
    ((int32_t*)self)[0x116] = v2;
    if (0x8f3 <= v2 + 0x244U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1e28a0 CCanAudi2Lz::DealOutTemp
extern "C" void outTemperature_CCanAudi2Lz_DealOutTemp([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    v1 = param1[2];
    v2 = (int16_t)((uint16_t)param1[1] + v1 * 0x100);
    ((int32_t*)self)[0x116] = v2;
    if (0x8f3 <= v2 + 0x244U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1e6340 CCanBenzSpinterMrw::DealOutTempInfo
extern "C" void
outTemperature_CCanBenzSpinterMrw_DealOutTempInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint32_t v4;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x117] = v1 & 1;
    v2 = param1[1];
    v3 = param1[2];
    ((uint32_t*)self)[0x5a] = v1 & 1;
    v4 = (int16_t)((uint16_t)v3 + (uint16_t)v2 * 0x100);
    ((int32_t*)self)[0x116] = v4;
    if (0x8f3 <= v4 + 0x244U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    ((unsigned int*)self)[0x4b] = ((unsigned int*)self)[0x116];
    return;
}
// 0x1e9310 CCanPorscheMrw::DealOutTemp
extern "C" void outTemperature_CCanPorscheMrw_DealOutTemp([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = *param1 & 1;
    v1 = param1[1];
    v2 = (int16_t)((uint16_t)param1[2] + v1 * 0x100);
    ((int32_t*)self)[0x116] = v2;
    if (0x8f3 <= v2 + 0x244U)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
