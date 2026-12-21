// Complete radar decoders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/RadarAux.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" unsigned __aeabi_uidiv(unsigned, unsigned);
static constexpr uint8_t radarTable_241ebc[] = {1, 3, 5, 7, 9, 10};
static constexpr uint8_t radarTable_241ec6[] = {1, 5};
static constexpr uint8_t radarTable_241ec2[] = {1, 4, 7, 10};
static constexpr uint8_t radarTable_241f50[] = {1, 3, 6, 8};
static constexpr uint8_t radarTable_24207c[] = {4, 3, 2, 1};
static constexpr uint8_t radarTable_242084[] = {1, 5, 9};
static constexpr uint8_t radarTable_242268[] = {9, 5, 1};
static constexpr uint8_t radarTable_2426dc[] = {1, 3, 6, 8};
static constexpr uint8_t radarTable_242de1[] = {1, 3, 6, 9};
static constexpr uint8_t radarTable_242ddc[] = {1, 3, 6, 8, 10};
static constexpr uint8_t radarTable_242f1f[] = {9, 6, 3, 1};
static constexpr uint8_t radarTable_242f1c[] = {9, 4, 1};
static constexpr uint8_t radarTable_24330c[] = {1, 4, 9};
static constexpr uint8_t radarTable_243318[] = {1, 3, 6, 9};
static constexpr uint8_t radarTable_24331c[] = {1, 3};
static constexpr uint8_t radarTable_2433c4[] = {1, 3, 6, 9};
static constexpr uint8_t radarTable_24340e[] = {2, 5, 9};
static constexpr uint8_t radarTable_24340c[] = {2, 5};
static constexpr uint8_t radarTable_2447cc[] = {1, 3, 6, 8};
static constexpr uint8_t radarTable_244ae0[] = {9, 6, 3, 1};
static constexpr uint8_t radarTable_244cd4[] = {3, 6, 9};
static constexpr uint8_t radarTable_244cd7[] = {1, 3, 6, 9};
static constexpr uint8_t radarTable_2450fa[] = {9, 5, 1};
static constexpr uint8_t radarTable_2456c4[] = {9, 6, 3, 1};
static constexpr uint8_t radarTable_2456c8[] = {1, 2, 4, 6, 8, 10};
static constexpr uint8_t radarTable_245b28[] = {1, 3, 6, 8};
static constexpr uint8_t radarTable_245cf3[] = {1, 3, 6, 8};
static constexpr uint8_t radarTable_245d6c[] = {1, 3, 6, 8};
static constexpr uint8_t radarTable_245dcc[] = {1, 3, 6, 8};
static constexpr uint8_t radarTable_2461a0[] = {1, 3, 6, 8};
static constexpr uint8_t radarTable_2461ac[] = {1, 5, 9};
static constexpr uint8_t radarTable_246390[] = {1, 3, 6, 9};
static constexpr uint8_t radarTable_24655c[] = {1, 2, 4, 6, 8, 10};
static constexpr uint8_t radarTable_246562[] = {3, 6, 9};
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned char dependency_GetCans(unsigned char) __asm__("_Z7GetCansh");
// 0xca4d4 CCanVolkswagen::CalcLtRadar
extern "C" unsigned int
radar_aux_CCanVolkswagen_CalcLtRadar([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1) {
    if (dependency_GetCans(0x2a) != 1) {
        if ((uint8_t)(param1 - 1) < 2)
            return 1;
        if ((uint8_t)(param1 - 3) < 2)
            return 2;
        if ((uint8_t)(param1 - 5) <= 2)
            return 3;
        if ((uint8_t)(param1 - 8) <= 2)
            return 4;
        return 0;
    }
    if (param1 == 1)
        return 1;
    if (param1 == 2)
        return 2;
    if ((uint8_t)(param1 - 3) <= 1)
        return 3;
    if (2 <= (uint8_t)(param1 - 5)) {
        if ((uint8_t)(param1 - 7) <= 1)
            return 5;
        if ((uint8_t)(param1 - 9) <= 1)
            return 6;
        return 0;
    }
    return 4;
}
// 0x12f606 CCanBX80::_CalcRadarVal
extern "C" unsigned int radar_aux_CCanBX80__CalcRadarVal([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    if (param1 <= 2)
        return (uint32_t)param1 * -3 + 9;
    return 0;
}
// 0x1329e4 CCanChryslerOther::CalcRadar
extern "C" unsigned char
radar_aux_CCanChryslerOther_CalcRadar([[maybe_unused]] void* self,
                                      [[maybe_unused]] unsigned char param1,
                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;

    param1 -= 1;
    v1 = param1;
    if (!param2) {
        if (v1 <= 5)
            return radarTable_241ebc[v1];
        return 0;
    }
    if (param2 != 2) {
        if (v1 <= 1)
            return radarTable_241ec6[v1];
        return 0;
    }
    if (v1 <= 3)
        return radarTable_241ec2[v1];
    return 0;
}
// 0x1377e4 CCanMZD3_Axela::calcRadar
extern "C" unsigned char radar_aux_CCanMZD3_Axela_calcRadar([[maybe_unused]] void* self,
                                                            [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_241f50[param1];
    return 0;
}
// 0x13ebc4 CCanKadjar::CalcLtRadar
extern "C" unsigned char radar_aux_CCanKadjar_CalcLtRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_24207c[param1];
    return 0;
}
// 0x13fb60 CCanSLOutLander::calcRadar
extern "C" unsigned char
radar_aux_CCanSLOutLander_calcRadar([[maybe_unused]] void* self,
                                    [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 2)
        return radarTable_242084[param1];
    return 0;
}
// 0x142a12 CCanZtDMx5::CalcRadar
extern "C" unsigned int radar_aux_CCanZtDMx5_CalcRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] uint32_t v1;

    v1 = param1;
    if ((dependency_CCan_GetCanSubType(self) != 2) && (dependency_CCan_GetCanSubType(self) != 3)) {
        if (!param2) {
            if ((v1 - 1 & 0xff) <= 0x1f)
                return ((int32_t)(v1 * 9) >> 5) + 1;
            return 0;
        }
        if ((v1 - 1 & 0xff) <= 0xe)
            return __aeabi_idiv(v1 * 9, 0xf) + 1 & 0xff;
        return 0;
    }
    if (v1 == 1)
        return 1;
    if (v1 != 2) {
        if (v1 != 3)
            return 0;
        return 6;
    }
    return 3;
}
// 0x146b78 CCanDffg::CalcRadar
extern "C" unsigned int radar_aux_CCanDffg_CalcRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    if (param2) {
        if (param1 <= 9) {
            param1 += 1;
            return param1;
        }
        return 0;
    }
    if (param1 != 0xff)
        return __aeabi_uidiv(param1, 0x1a) + 1 & 0xff;
    return 0;
}
// 0x149a2c CCanCS75::calcRadar
extern "C" unsigned char radar_aux_CCanCS75_calcRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 2)
        return radarTable_242268[param1];
    return 0;
}
// 0x149aa2 CCanCS75::calcRadar2
extern "C" unsigned char radar_aux_CCanCS75_calcRadar2([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if (param1 != 0xff) {
        v1 = __aeabi_idiv(param1, 0xf);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x14c140 CCanCcH2::CalcRadar
extern "C" unsigned int radar_aux_CCanCcH2_CalcRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint32_t v1;

    v1 = param1;
    if (((dependency_CCan_GetCanSubType(self)) && (dependency_CCan_GetCanSubType(self) != 1)) &&
        (dependency_CCan_GetCanSubType(self) != 2))
        return (uint8_t)__aeabi_idiv(v1 * 10, 7);
    if (v1 == 1)
        return 9;
    if (v1 != 2) {
        if (v1 != 3)
            return v1 == 4;
        return 3;
    }
    return 6;
}
// 0x150d5e CCanGmSb::CalcRadar
extern "C" unsigned int radar_aux_CCanGmSb_CalcRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint32_t v1;

    v1 = param1;
    if ((dependency_CCan_GetCanSubType(self) != 3) && (dependency_CCan_GetCanSubType(self) != 10)) {
        if (9 <= v1)
            return 0;
        return (int32_t)(v1 * 10) >> 3;
    }
    return v1;
}
// 0x1574f4 CCanKrSeries::CalcRadar
extern "C" unsigned int radar_aux_CCanKrSeries_CalcRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    if (!param1)
        return 0;
    if (param1 != 1) {
        if (param1 != 2)
            return param1 == 3;
        return 3;
    }
    return 6;
}
// 0x15a2a8 CCanMZD_CX5::calcRadar
extern "C" unsigned char radar_aux_CCanMZD_CX5_calcRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_2426dc[param1];
    return 0;
}
// 0x15f20c CCanGolfBaseXp::CalcLrRadarValue
extern "C" unsigned int
radar_aux_CCanGolfBaseXp_CalcLrRadarValue([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1) {
    if (dependency_GetCans(0x2a) != 1) {
        if (param1 < 0x1f)
            return 1;
        if ((uint8_t)(param1 - 0x1f) <= 0x1d)
            return 2;
        if ((uint8_t)(param1 - 0x3d) <= 0x1d)
            return 3;
        param1 += 0xa5;
        if (0x1e <= param1)
            return 0;
        return 4;
    }
    if (param1 < 0x15)
        return 1;
    if ((uint8_t)(param1 - 0x15) <= 0x13)
        return 2;
    if ((uint8_t)(param1 - 0x29) < 0x14)
        return 3;
    if (0x14 <= (uint8_t)(param1 - 0x3d)) {
        if ((uint8_t)(param1 + 0xaf) <= 0x13)
            return 5;
        param1 += 0x9b;
        if (0x14 <= param1)
            return 0;
        return 6;
    }
    return 4;
}
// 0x16226c CCanSailDtT60Rzc::CalcRadar
extern "C" unsigned int
radar_aux_CCanSailDtT60Rzc_CalcRadar([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1) {
    if (param1 == 1)
        return 10;
    if (param1 == 2)
        return 9;
    if (param1 == 3)
        return 7;
    if (param1 != 4) {
        if (param1 != 5)
            return param1 == 6;
        return 3;
    }
    return 5;
}
// 0x16d712 CCanGolfWc::CalcLtRadar
extern "C" unsigned int radar_aux_CCanGolfWc_CalcLtRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    if (dependency_GetCans(0x2a) != 1) {
        if (param1 < 0x1f)
            return 1;
        if ((uint8_t)(param1 - 0x1f) <= 0x1d)
            return 2;
        if ((uint8_t)(param1 - 0x3d) <= 0x1d)
            return 3;
        param1 += 0xa5;
        if (0x1e <= param1)
            return 0;
        return 4;
    }
    if (param1 < 0x15)
        return 1;
    if ((uint8_t)(param1 - 0x15) <= 0x13)
        return 2;
    if ((uint8_t)(param1 - 0x29) < 0x14)
        return 3;
    if (0x14 <= (uint8_t)(param1 - 0x3d)) {
        if ((uint8_t)(param1 + 0xaf) <= 0x13)
            return 5;
        param1 += 0x9b;
        if (0x14 <= param1)
            return 0;
        return 6;
    }
    return 4;
}
// 0x16f074 CCanVwWc::CalcRadar
extern "C" unsigned char radar_aux_CCanVwWc_CalcRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if ('\x01' <= (int8_t)param1) {
        v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x7f);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x16fef4 CCanToyotaWc::CalcRadar
extern "C" unsigned char radar_aux_CCanToyotaWc_CalcRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_CCan_GetCanSubType(self) != 10) &&
         (dependency_CCan_GetCanSubType(self) != 0xe)) &&
        (dependency_CCan_GetCanSubType(self) != 0xd)) {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if (4 <= v1)
            return 0;
        return radarTable_242de1[v1];
    }
    v1 = (uint32_t)param1 - 1 & 0xff;
    if (5 <= v1)
        return 0;
    return radarTable_242ddc[v1];
}
// 0x1770f0 CCanNissanWc::CalcRadar
extern "C" unsigned char radar_aux_CCanNissanWc_CalcRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1,
                                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;

    param1 -= 1;
    v1 = param1;
    if (!param2) {
        if (v1 <= 3)
            return radarTable_242f1f[v1];
        return 0;
    }
    if (v1 <= 2)
        return radarTable_242f1c[v1];
    return 0;
}
// 0x17a888 CCanHyundaiWc::CalcRadar
extern "C" unsigned char radar_aux_CCanHyundaiWc_CalcRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1,
                                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2) {
        if ('\x01' <= (int8_t)param1) {
            v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x7f);
            if (!v1)
                v1 = 1;
            return v1;
        }
        return 0;
    }
    v2 = (uint32_t)param1 - 1 & 0xff;
    if (v2 <= 2)
        return radarTable_24330c[v2];
    return 0;
}
// 0x17b594 CCanCCWc::CalcRadar
extern "C" unsigned char radar_aux_CCanCCWc_CalcRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2) {
        if ('\x01' <= (int8_t)param1) {
            v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x7f);
            if (!v1)
                v1 = 1;
            return v1;
        }
        return 0;
    }
    v2 = (uint32_t)param1 - 1 & 0xff;
    if (v2 <= 3)
        return radarTable_243318[v2];
    return 0;
}
// 0x17b698 CCanCCWc::CalcLrRadar
extern "C" unsigned char radar_aux_CCanCCWc_CalcLrRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1) {
    if ((uint8_t)(param1 - 1) <= 1)
        return radarTable_24331c[(uint8_t)(param1 - 1)];
    return 0;
}
// 0x17dcfc CCanFordWc::CalcLtRadar
extern "C" unsigned int radar_aux_CCanFordWc_CalcLtRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    if (dependency_GetCans(0x2a) != 1) {
        if (param1 < 2)
            return 1;
        if ((uint8_t)(param1 - 2) <= 1)
            return 2;
        if ((uint8_t)(param1 - 4) <= 1)
            return 3;
        param1 -= 6;
        if (2 <= param1)
            return 0;
        return 4;
    }
    if (!param1)
        return 1;
    if (param1 == 1)
        return 2;
    if (param1 == 2)
        return 3;
    if (param1 != 3) {
        if ((uint8_t)(param1 - 4) <= 1)
            return 5;
        param1 -= 6;
        if (2 <= param1)
            return 0;
        return 6;
    }
    return 4;
}
// 0x17f7f4 CCanBJ20Wc::CalcRadar
extern "C" unsigned char radar_aux_CCanBJ20Wc_CalcRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1,
                                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2) {
        if ('\x01' <= (int8_t)param1) {
            v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x7f);
            if (!v1)
                v1 = 1;
            return v1;
        }
        return 0;
    }
    v2 = (uint32_t)param1 - 1 & 0xff;
    if (v2 <= 3)
        return radarTable_2433c4[v2];
    return 0;
}
// 0x18064c CCanChanACs75Wc::CalcRadar
extern "C" unsigned char
radar_aux_CCanChanACs75Wc_CalcRadar([[maybe_unused]] void* self,
                                    [[maybe_unused]] unsigned char param1,
                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;

    param1 -= 1;
    v1 = param1;
    if (param2) {
        if (v1 <= 2)
            return radarTable_24340e[v1];
        return 0;
    }
    if (v1 <= 1)
        return radarTable_24340c[v1];
    return 0;
}
// 0x180d6c CCanTrumpchiWc::CalcRadar
extern "C" unsigned char radar_aux_CCanTrumpchiWc_CalcRadar([[maybe_unused]] void* self,
                                                            [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if (0 <= (int32_t)((uint32_t)param1 << 0x18)) {
        v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x7f);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x182a34 CCanBmwX1Wc::CalcRadar
extern "C" unsigned char radar_aux_CCanBmwX1Wc_CalcRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if (0 <= (int32_t)((uint32_t)param1 << 0x18)) {
        v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x7f);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x1874c6 CCanCcH6Wc::CalcRadar
extern "C" unsigned int radar_aux_CCanCcH6Wc_CalcRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = param1;
    v2 = v1 - 1 & 0xff;
    if (dependency_CCan_GetCanSubType(self) != 3) {
        if (v2 <= 6)
            return (uint8_t)__aeabi_idiv(v1 * 10, 7);
        return 0;
    }
    if (v2 <= 3)
        return (v1 * 10 & 0x3ff) >> 2;
    return 0;
}
// 0x18dde4 CCanX802013Wc::CalcRadar
extern "C" unsigned char radar_aux_CCanX802013Wc_CalcRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if (0 <= (int32_t)((uint32_t)param1 << 0x18)) {
        v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x7f);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x19621c CCanLexusLz::calcRadar
extern "C" unsigned char radar_aux_CCanLexusLz_calcRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_2447cc[param1];
    return 0;
}
// 0x199056 CCanGM_Rzc::CalcRadar
extern "C" unsigned int radar_aux_CCanGM_Rzc_CalcRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1) {
    if (param1 <= 8)
        return (int32_t)((uint32_t)param1 * 10) >> 3;
    return 0;
}
// 0x19c12c CCanDffg_Od::CalcRadar
extern "C" unsigned int radar_aux_CCanDffg_Od_CalcRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1,
                                                        [[maybe_unused]] unsigned char param2) {
    if (param2) {
        if (param1 <= 9) {
            param1 += 1;
            return param1;
        }
        return 0;
    }
    if (param1 != 0xff)
        return __aeabi_uidiv(param1, 0x1a) + 1 & 0xff;
    return 0;
}
// 0x19d79c CCanLuxgen_Od::CalcRadar
extern "C" unsigned char radar_aux_CCanLuxgen_Od_CalcRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    param1 -= 1;
    v1 = 0;
    if (param1 <= 3)
        v1 = radarTable_244ae0[param1];
    return v1;
}
// 0x1a217e CCanBYDS6S7::CalcRadar
extern "C" unsigned int radar_aux_CCanBYDS6S7_CalcRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    if ((param1) && (param1 != 1)) {
        if (param1 != 2) {
            if (param1 != 3) {
                param1 = (param1 != 4) ? 0 : 9;
                ;
            } else {
                param1 = 6;
            }
        } else {
            param1 = 3;
        }
    }
    return param1;
}
// 0x1a2a50 CCanLieBaoWc::CalcRadar
extern "C" unsigned char radar_aux_CCanLieBaoWc_CalcRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if (0 <= (int32_t)((uint32_t)param1 << 0x18)) {
        v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x7f);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x1a6824 CCanFordEdgeXfy::calcRadar
extern "C" unsigned char
radar_aux_CCanFordEdgeXfy_calcRadar([[maybe_unused]] void* self,
                                    [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 2)
        return radarTable_244cd4[param1];
    return 0;
}
// 0x1a6d94 CCanRenaulKoleosXfy::calcRadar
extern "C" unsigned char
radar_aux_CCanRenaulKoleosXfy_calcRadar([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_244cd7[param1];
    return 0;
}
// 0x1a7acc CCanNissanXfy::calcRadar
extern "C" unsigned int radar_aux_CCanNissanXfy_calcRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    if (param1 <= 8)
        return ((uint32_t)param1 * 10 & 0x7ff) >> 3;
    return 0;
}
// 0x1b170c CCanChanAOd::calcRadar
extern "C" unsigned char radar_aux_CCanChanAOd_calcRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 2)
        return radarTable_2450fa[param1];
    return 0;
}
// 0x1bc690 CCanFordDj::calcRadar
extern "C" unsigned char radar_aux_CCanFordDj_calcRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if (((uint32_t)param1 - 1 & 0xff) <= 0x1e) {
        v1 = __aeabi_idiv((uint32_t)param1 * -10 + 0x140, 0x1f);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x1c2dd0 CCanRenaulKoleosBaogu::calcRadar
extern "C" unsigned char
radar_aux_CCanRenaulKoleosBaogu_calcRadar([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_2456c4[param1];
    return 0;
}
// 0x1c338c CCanTaTaLz::calcRadar
extern "C" unsigned char radar_aux_CCanTaTaLz_calcRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 5)
        return radarTable_2456c8[param1];
    return 0;
}
// 0x1c91ec CCanFordXc::CalcLtRadar
extern "C" unsigned int radar_aux_CCanFordXc_CalcLtRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint32_t v1;

    v1 = param1;
    if (dependency_GetCans(0x2a) != 1) {
        if (v1 != 1) {
            if (2 <= (v1 - 2 & 0xff)) {
                if (2 <= (v1 - 4 & 0xff)) {
                    v1 = (2 <= (v1 - 6 & 0xff)) ? 0 : 4;
                    ;
                } else {
                    v1 = 3;
                }
            } else {
                v1 = 2;
            }
        }
    } else if ((((v1 != 1) && (v1 != 2)) && (v1 != 3)) && ((v1 != 4 && (v1 != 5)))) {
        v1 = (2 <= (v1 - 6 & 0xff)) ? 0 : 6;
        ;
    }
    return v1;
}
// 0x1cb1fc CCanLexushLz::calcRadar
extern "C" unsigned char radar_aux_CCanLexushLz_calcRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_245b28[param1];
    return 0;
}
// 0x1d0448 CCanLexusBnr::calcRadar
extern "C" unsigned char radar_aux_CCanLexusBnr_calcRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_245cf3[param1];
    return 0;
}
// 0x1d2af0 CCanBwmMiniLz::CalcRadar
extern "C" unsigned int radar_aux_CCanBwmMiniLz_CalcRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    if (param1 == 1)
        return 9;
    if (param1 == 2)
        return 7;
    if (param1 == 3)
        return 5;
    if (param1 != 4)
        return param1 == 5;
    return 3;
}
// 0x1d481c CCanSubuarLz::calcRadar
extern "C" unsigned char radar_aux_CCanSubuarLz_calcRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_245d6c[param1];
    return 0;
}
// 0x1d5146 CCanUazWc::CalcRadar
extern "C" unsigned char radar_aux_CCanUazWc_CalcRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1,
                                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;

    v3 = param1;
    v4 = (param2) ? 5 : 6;
    ;
    v1 = v3 <= v4 && v3;
    v2 = 0;
    if (v1)
        v2 = __aeabi_idiv(v3 * 10, v4);
    return v2;
}
// 0x1d8438 CCanJaguar2Lz::calcRadar
extern "C" unsigned char radar_aux_CCanJaguar2Lz_calcRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if (((uint32_t)param1 - 1 & 0xff) <= 0x1e) {
        v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x1f);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x1db010 CCanToyotaPriusLz::calcRadar
extern "C" unsigned char
radar_aux_CCanToyotaPriusLz_calcRadar([[maybe_unused]] void* self,
                                      [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_245dcc[param1];
    return 0;
}
// 0x1dd864 CCanLandRover_Rzc::calcRadar
extern "C" unsigned int
radar_aux_CCanLandRover_Rzc_calcRadar([[maybe_unused]] void* self,
                                      [[maybe_unused]] unsigned char param1) {
    if (param1 == 1)
        return 1;
    if (param1 == 2)
        return 3;
    if (param1 == 3)
        return 6;
    if (param1 != 4)
        return 0;
    return 9;
}
// 0x1e12c8 CCanLandRoverFreelander_Lz::calcRadar
extern "C" unsigned int
radar_aux_CCanLandRoverFreelander_Lz_calcRadar([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    if (0x1e < (uint8_t)(param1 - 1))
        return 0;
    if (0x1c < param1)
        return 1;
    if (0x19 < param1)
        return 2;
    if (0x16 < param1)
        return 3;
    if (0x13 < param1)
        return 4;
    if (0x10 < param1)
        return 5;
    if (0xd < param1)
        return 6;
    if (param1 <= 10) {
        if (8 <= param1)
            return 8;
        if (5 <= param1)
            return 9;
        return 10;
    }
    return 7;
}
// 0x1e7ebc CCanLincolnOd::CalcLtRadar
extern "C" unsigned int radar_aux_CCanLincolnOd_CalcLtRadar([[maybe_unused]] void* self,
                                                            [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint32_t v1;

    v1 = param1;
    if (dependency_GetCans(0x2a) != 1) {
        if (v1 != 1) {
            if (2 <= (v1 - 2 & 0xff)) {
                if (2 <= (v1 - 4 & 0xff)) {
                    v1 = (2 <= (v1 - 6 & 0xff)) ? 0 : 4;
                    ;
                } else {
                    v1 = 3;
                }
            } else {
                v1 = 2;
            }
        }
    } else if ((((v1 != 1) && (v1 != 2)) && (v1 != 3)) && ((v1 != 4 && (v1 != 5)))) {
        v1 = (2 <= (v1 - 6 & 0xff)) ? 0 : 6;
        ;
    }
    return v1;
}
// 0x1ea4f0 CCanToyotaLandCruiserLz::calcRadar
extern "C" unsigned char
radar_aux_CCanToyotaLandCruiserLz_calcRadar([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_2461a0[param1];
    return 0;
}
// 0x1ee1d8 CCanAlfaRomeoLz::calcRadar
extern "C" unsigned int radar_aux_CCanAlfaRomeoLz_calcRadar([[maybe_unused]] void* self,
                                                            [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint32_t v1;

    v1 = param1;
    if ((v1 != 1) && (v1 != 2)) {
        if (v1 != 3) {
            if (v1 != 4) {
                if (v1 != 5) {
                    v1 = (v1 != 6) ? 0 : 10;
                    ;
                } else {
                    v1 = 8;
                }
            } else {
                v1 = 6;
            }
        } else {
            v1 = 4;
        }
    }
    return v1;
}
// 0x1f01e8 CCanSLOutLanderYs::calcRadar
extern "C" unsigned char
radar_aux_CCanSLOutLanderYs_calcRadar([[maybe_unused]] void* self,
                                      [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 2)
        return radarTable_2461ac[param1];
    return 0;
}
// 0x1f0cca CCanLandRover2Lz::calcRadar
extern "C" unsigned char
radar_aux_CCanLandRover2Lz_calcRadar([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if (((uint32_t)param1 - 1 & 0xff) <= 0x1e) {
        v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x1f);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x1f405c CCanAudiWc::CalcRadar
extern "C" unsigned char radar_aux_CCanAudiWc_CalcRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] uint8_t v1;

    if ('\x01' <= (int8_t)param1) {
        v1 = __aeabi_idiv((uint32_t)param1 * 10, 0x7f);
        if (!v1)
            v1 = 1;
        return v1;
    }
    return 0;
}
// 0x1f61a4 CCanHondaCivicLz::calcRadar
extern "C" unsigned char
radar_aux_CCanHondaCivicLz_calcRadar([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1) {
    param1 -= 1;
    if (param1 <= 3)
        return radarTable_246390[param1];
    return 0;
}
// 0x1fc874 CCanBaoTengWc::CalcRadar
extern "C" unsigned char radar_aux_CCanBaoTengWc_CalcRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1,
                                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;

    if (param2 == 6) {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if (6 <= v1)
            return 0;
        return radarTable_24655c[v1];
    }
    if (param2 != 3)
        return 0;
    v1 = (uint32_t)param1 - 1 & 0xff;
    if (3 <= v1)
        return 0;
    return radarTable_246562[v1];
}
