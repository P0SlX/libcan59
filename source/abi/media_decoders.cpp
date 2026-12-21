// Radio, CD and media receivers recovered from typed Kuna and original Thumb instructions.
#include "can59/abi/MediaDecoders.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" {
uint8_t mediaDecoderState_25bc99 = 0;
}
extern "C" {
uint32_t mediaDecoderState_25bd00 = 0;
}
extern "C" {
uint32_t mediaDecoderState_25bed4 = 0;
}
extern "C" {
uint32_t mediaDecoderState_25c050 = 0;
}
extern "C" {
uint32_t mediaDecoderState_25c078 = 0;
}
extern "C" {
uint32_t mediaDecoderState_25c0e0 = 0;
}
extern "C" {
uint32_t mediaDecoderState_25c128 = 0;
}
extern "C" unsigned int
dependency_CCanTeanaOld_BcdToDec(void*, unsigned char) __asm__("_ZN12CCanTeanaOld8BcdToDecEh");
extern "C" unsigned int
dependency_CCanAccord8_BcdToDec(void*, unsigned char) __asm__("_ZN11CCanAccord88BcdToDecEh");
extern "C" unsigned int
dependency_CCanCrownWc_BcdToDec(void*, unsigned char) __asm__("_ZN11CCanCrownWc8BcdToDecEh");
extern "C" unsigned int
dependency_CCanNissanRzc_BcdToDec(void*, unsigned char) __asm__("_ZN13CCanNissanRzc8BcdToDecEh");
extern "C" unsigned int
dependency_CCanAccord8_Xbs_BcdToDec(void*,
                                    unsigned char) __asm__("_ZN15CCanAccord8_Xbs8BcdToDecEh");
extern "C" unsigned int
dependency_CCanCrownhWc_BcdToDec(void*, unsigned char) __asm__("_ZN12CCanCrownhWc8BcdToDecEh");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" void dependency_SetCans(unsigned char, unsigned char) __asm__("_Z7SetCanshh");
// 0x125b68 CCanAccord::DealRadioInfo
extern "C" void mediaDecoder_CCanAccord_DealRadioInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    unsigned int* v3;
    int32_t v4;
    uint32_t v5;
    uint32_t v6;

    ((unsigned int*)self)[0x408] = 1;
    ((unsigned int*)self)[0x409] = 1;
    ((uint32_t*)self)[0x410] = (uint32_t)(param1[4] >> 7);
    v4 = -((int32_t)((uint32_t)param1[4] << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x40d] = v4;
    if ((!v4) && (param1[4] & 0x10))
        ((unsigned int*)self)[0x40d] = 2;
    ((uint32_t*)self)[0x40b] = param1[4] & 0xf;
    v6 = param1[5];
    v1 = *param1;
    v2 = param1[6];
    v5 = *(uint16_t*)&param1[2];
    if (v1 == 2) {
        if (param1[1] != 0x10)
            v3 = &((unsigned int*)self)[0x42d];
        else {
            v3 = &((unsigned int*)self)[0x44e];
        }
        if (v6 <= 0x1d) {
            *v3 = 1;
            v3[1] = 1;
            v3[v6 + 2] = v5;
        }
        if (0x1f <= v2) {
            v3[0x20] = 0x1e;
            return;
        }
        v3[0x20] = (uint32_t)v2;
        return;
    }
    if (v1 != 3) {
        if (v1 != 1)
            return;
        v1 = param1[1];
        ((uint32_t*)self)[0x40c] = v5;
        ((uint32_t*)self)[0x40a] = (uint32_t)(v1 == 0x10);
        return;
    }
    if (param1[1] != 0x10)
        v3 = &((unsigned int*)self)[0x411];
    else {
        v3 = &((unsigned int*)self)[0x41f];
    }
    if (0xc <= v6)
        return;
    *v3 = 1;
    v3[1] = 1;
    v3[v6 + 2] = v5;
    return;
}
// 0x12e1f0 CCanCrosstour14::DealRadioInfo
extern "C" void mediaDecoder_CCanCrosstour14_DealRadioInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf20), 0, 0x24);
    ((unsigned int*)self)[0x3c8] = 1;
    ((unsigned int*)self)[0x3c9] = 1;
    ((uint32_t*)self)[0x3ca] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3d0] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3ce] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3cf] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x3cb] = *param1 & 0xf;
    ((int32_t*)self)[0x3cc] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    return;
}
// 0x137856 CCanMZD3_Axela::DealCdSta
extern "C" void mediaDecoder_CCanMZD3_Axela_DealCdSta([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf18), 0, 10);
    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    ((uint8_t*)self)[0xf1a] = *param1;
    ((uint8_t*)self)[0xf1f] = param1[1] >> 6;
    ((uint8_t*)self)[0xf1b] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf1c] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf1d] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf1e] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf20] = param1[2] >> 6;
    ((uint8_t*)self)[0xf21] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    dependency_CCan_GotoWin(self, 199);
    return;
}
// 0x1378c8 CCanMZD3_Axela::DealCdPlayInfo
extern "C" void mediaDecoder_CCanMZD3_Axela_DealCdPlayInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0xf24), 0, 0x10);
    v1 = *param1;
    v2 = param1[1];
    ((char*)self)[0xf24] = 1;
    ((char*)self)[0xf25] = 1;
    ((uint8_t*)self)[0xf26] = v2;
    ((uint8_t*)self)[0xf27] = v1;
    ((uint8_t*)self)[0xf28] = param1[2];
    ((uint8_t*)self)[0xf29] = param1[3];
    ((uint8_t*)self)[0xf2a] = param1[4];
    ((uint8_t*)self)[0xf2b] = param1[5];
    ((uint8_t*)self)[0xf2c] = param1[6];
    ((uint8_t*)self)[0xf2d] = param1[7];
    ((int32_t*)self)[0x3cc] = (uint32_t)param1[9] + (uint32_t)param1[8] * 0x100;
    return;
}
// 0x137924 CCanMZD3_Axela::DealCdID3
extern "C" void mediaDecoder_CCanMZD3_Axela_DealCdID3([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] unsigned char param2) {
    int32_t v1;
    void* v2;

    ((char*)self)[0xf34] = 1;
    ((char*)self)[0xf35] = 1;
    if (*param1 != 1) {
        v2 = NULL;
        if (*param1 != 3)
            goto label_13794c;
        v1 = (uintptr_t)self + 0xf40;
    } else {
        v1 = (uintptr_t)self + 0xf20;
    }
    v2 = (void*)(v1 + 0x16);
label_13794c:
    if ((v2 && param1[1] == 1) && (std::memset(v2, 0, 0x20), 3 <= param2)) {
        param2 -= 2;
        if (0x1f <= param2)
            param2 = 0x1f;
        std::memcpy(v2, &param1[2], param2);
        return;
    }
    return;
}
// 0x146444 CCanMZD3_Cx4::DealCdSta
extern "C" void mediaDecoder_CCanMZD3_Cx4_DealCdSta([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x14);
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3c9] = *param1 & 0xf;
    ((int32_t*)self)[0x3ca] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
    dependency_CCan_GotoWin(self, 199);
    return;
}
// 0x14648c CCanMZD3_Cx4::DealCdPlayInfo
extern "C" void mediaDecoder_CCanMZD3_Cx4_DealCdPlayInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0xf2c), 0, 0x30);
    ((unsigned int*)self)[0x3cb] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    ((uint32_t*)self)[0x3cd] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3ce] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x3cf] = param1[2] & 0xf;
    if (dependency_CCanHanler_GetFsCanTp() != 0xf3) {
        ((int32_t*)self)[0x3d0] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
        ((int32_t*)self)[0x3d1] = (uint32_t)param1[6] + (uint32_t)param1[5] * 0x100;
        ((int32_t*)self)[0x3d2] = (uint32_t)param1[8] + (uint32_t)param1[7] * 0x100;
        v1 = param1[9];
        v2 = param1[10];
    } else {
        ((int32_t*)self)[0x3d0] = (uint32_t)param1[8] + (uint32_t)param1[7] * 0x100;
        ((int32_t*)self)[0x3d1] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
        ((int32_t*)self)[0x3d2] = (uint32_t)param1[0xc] + (uint32_t)param1[0xb] * 0x100;
        v1 = param1[0xd];
        v2 = param1[0xe];
    }
    ((int32_t*)self)[0x3d3] = (uint32_t)v2 + (uint32_t)v1 * 0x100;
    dependency_CCan_GotoWin(self, 199);
    return;
}
// 0x146530 CCanMZD3_Cx4::DealCdID3
extern "C" unsigned int mediaDecoder_CCanMZD3_Cx4_DealCdID3([[maybe_unused]] void* self,
                                                            [[maybe_unused]] unsigned char* param1,
                                                            [[maybe_unused]] unsigned char param2) {
    uint8_t v1;
    bool v2;
    int32_t v3;
    void* v4;

    ((unsigned int*)self)[0x3d7] = 1;
    ((unsigned int*)self)[0x3d8] = 1;
    v1 = *param1;
    v3 = (uintptr_t)self + 0xf60;
    if (v1) {
        if (v1 != 2) {
            v4 = NULL;
            if (v1 != 3)
                goto label_14655e;
            v3 = (uintptr_t)self + 4000;
        } else {
            v3 = (uintptr_t)self + 0xf80;
        }
    }
    v4 = (void*)(v3 + 4);
label_14655e:
    if (v4)
        v2 = (bool)(param1[1] & 1);
    else {
        v2 = 0;
    }
    if (v2) {
        ((uint32_t*)self)[0x3f1] = (uint32_t)(param1[1] >> 4);
        self = std::memset(v4, 0, 0x20);
        if (3 <= param2) {
            param2 -= 2;
            if (0x1f <= param2)
                param2 = 0x1f;
            return reinterpret_cast<uintptr_t>(std::memcpy(v4, &param1[2], param2));
        }
    }
    return (uint32_t)self;
}
// 0x14c6a8 CCanCcH2::DealCdInfo
extern "C" void mediaDecoder_CCanCcH2_DealCdInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((char*)self)[0xf90] = 1;
    ((char*)self)[0xf91] = 1;
    v1 = *param1 >> 6;
    ((uint8_t*)self)[0xf92] = v1;
    if ((mediaDecoderState_25bc99 != v1) && (mediaDecoderState_25bc99 = v1, v1 == 1))
        dependency_CCan_GotoWin(self, 0xd1);
    ((uint8_t*)self)[0xf93] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf94] = *param1 & 0xf;
    ((int32_t*)self)[0x3e6] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    ((int32_t*)self)[999] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
    ((int32_t*)self)[1000] = (uint32_t)param1[6] + (uint32_t)param1[5] * 0x100;
    ((int32_t*)self)[0x3e9] = (uint32_t)param1[8] + (uint32_t)param1[7] * 0x100;
    return;
}
// 0x159092 CCanTeanaOld::DealCdSta
extern "C" void mediaDecoder_CCanTeanaOld_DealCdSta([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf50), 0, 0x10);
    ((char*)self)[0xf50] = 1;
    ((char*)self)[0xf51] = 1;
    ((uint8_t*)self)[0xf52] = *param1 >> 7;
    ((uint8_t*)self)[0xf53] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf54] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf55] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf56] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf57] = *param1 & 7;
    ((uint8_t*)self)[0xf58] = param1[1] >> 6;
    ((uint8_t*)self)[0xf59] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf5a] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0xf5b] = param1[1] & 3;
    ((uint8_t*)self)[0xf5c] = param1[2] >> 6;
    ((uint8_t*)self)[0xf5d] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1e);
    return;
}
// 0x159124 CCanTeanaOld::DealCdText
extern "C" void mediaDecoder_CCanTeanaOld_DealCdText([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((char*)self)[0xf67] = 1;
    ((char*)self)[0xf68] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0xf69] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x159238 CCanTeanaOld::DealCdInfo
extern "C" void mediaDecoder_CCanTeanaOld_DealCdInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((char*)self)[0xf60] = 1;
    ((char*)self)[0xf61] = 1;
    ((uint8_t*)self)[0xf62] = *param1;
    v1 = param1[1];
    ((char*)self)[0xf63] = (char)dependency_CCanTeanaOld_BcdToDec(self, v1);
    v1 = param1[2];
    ((char*)self)[0xf64] = (char)dependency_CCanTeanaOld_BcdToDec(self, v1);
    v1 = param1[3];
    ((char*)self)[0xf65] = (char)dependency_CCanTeanaOld_BcdToDec(self, v1);
    ((uint8_t*)self)[0xf66] = param1[4];
    return;
}
// 0x15cce2 CCanAccord8::DealCdInfo
extern "C" void mediaDecoder_CCanAccord8_DealCdInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[1000] = 1;
    ((unsigned int*)self)[0x3e9] = 1;
    v2 = *param1;
    ((uint32_t*)self)[0x3ea] = v2;
    if (!v2) {
        std::memset((void*)((uintptr_t)self + 0xfb4), 0, 0x1e);
        ((unsigned int*)self)[0x3eb] = 1;
        ((unsigned int*)self)[0x3ec] = 1;
        v1 = 0;
        do {
            param1 = &param1[1];
            v3 = v1 + 1;
            ((uint8_t*)self)[v1 + 0xfb4] = *param1;
            v1 = v3;
        } while (v3 != 0x1e);
        return;
    }
    if (v2 == 1) {
        std::memset((void*)((uintptr_t)self + 0xfdc), 0, 0x1e);
        ((unsigned int*)self)[0x3f5] = 1;
        ((unsigned int*)self)[0x3f6] = 1;
        v1 = 0;
        do {
            param1 = &param1[1];
            v3 = v1 + 1;
            ((uint8_t*)self)[v1 + 0xfdc] = *param1;
            v1 = v3;
        } while (v3 != 0x1e);
        return;
    }
    if (v2 == 3) {
        std::memset((void*)((uintptr_t)self + 0x1004), 0, 0x1e);
        ((unsigned int*)self)[0x3ff] = 1;
        ((unsigned int*)self)[0x400] = 1;
        v1 = 1;
        do {
            param1 = &param1[1];
            v3 = v1 + 1;
            ((uint8_t*)self)[v1 + 0x1003] = *param1;
            v1 = v3;
        } while (v3 != 0x1f);
        return;
    }
    if (v2 != 4) {
        if (v2 != 5)
            return;
        std::memset((void*)((uintptr_t)self + 0x1054), 0, 0x1e);
        ((unsigned int*)self)[0x413] = 1;
        ((unsigned int*)self)[0x414] = 1;
        v1 = 0;
        do {
            param1 = &param1[1];
            v3 = v1 + 1;
            ((uint8_t*)self)[v1 + 0x1054] = *param1;
            v1 = v3;
        } while (v3 != 0x1e);
        return;
    }
    std::memset((void*)((uintptr_t)self + 0x102c), 0, 0x1e);
    ((unsigned int*)self)[0x409] = 1;
    ((unsigned int*)self)[0x40a] = 1;
    v1 = 0;
    do {
        param1 = &param1[1];
        v3 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x102c] = *param1;
        v1 = v3;
    } while (v3 != 0x1e);
    return;
}
// 0x15ce1c CCanAccord8::DealMediaInfo
extern "C" void mediaDecoder_CCanAccord8_DealMediaInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    ((unsigned int*)self)[0x3d6] = 1;
    ((unsigned int*)self)[0x3d7] = 1;
    ((uint32_t*)self)[0x3d8] = (uint32_t)*param1;
    v2 = dependency_CCanAccord8_BcdToDec(self, param1[1]);
    v1 = param1[7];
    ((int32_t*)self)[0x3d9] = dependency_CCanAccord8_BcdToDec(self, v1) * 100 + v2;
    v1 = param1[2];
    ((uint32_t*)self)[0x3da] = dependency_CCanAccord8_BcdToDec(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0x3db] = dependency_CCanAccord8_BcdToDec(self, v1);
    ((int32_t*)self)[0x3dc] = (int32_t)param1[4] >> 4;
    ((uint32_t*)self)[0x3dd] = param1[4] & 0xf;
    ((uint32_t*)self)[0x3de] = (uint32_t)param1[5];
    v1 = param1[6];
    ((uint32_t*)self)[0x3df] = dependency_CCanAccord8_BcdToDec(self, v1);
    return;
}
// 0x15ce8a CCanAccord8::DealRadioInfo
extern "C" void mediaDecoder_CCanAccord8_DealRadioInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    int32_t v1;

    ((unsigned int*)self)[0x3cf] = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    if (*param1 <= 5)
        ((uint32_t*)self)[0x3d1] = (uint32_t)*param1;
    v1 = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100 + -1;
    if (((int32_t*)self)[0x3d1] != 4) {
        if (3 <= ((int32_t*)self)[0x3d1])
            v1 = v1 * 9 + 0x213;
        else {
            v1 = v1 * 0x32 + 0x155cc;
        }
    } else {
        v1 = v1 * 3 + 0x99;
    }
    ((int32_t*)self)[0x3d2] = v1;
    ((uint32_t*)self)[0x3d3] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3d4] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x3d5] = param1[4] & 0xf;
    return;
}
// 0x164508 CCanToyotaRzc::DealMediaInfo
extern "C" void mediaDecoder_CCanToyotaRzc_DealMediaInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t* v2;
    uint8_t v3;
    int32_t v4;
    uint32_t v5;
    int32_t v6;
    int32_t v7;

    ((char*)self)[0x11a4] = 1;
    ((char*)self)[0x11a5] = 1;
    v5 = *param1;
    ((uint8_t*)self)[0x11a6] = *param1;
    if ((mediaDecoderState_25bd00 != v5) &&
        ((((mediaDecoderState_25bd00 = v5, v5 == 2 || v5 == 0x81 || (v5 == 4)) || (v5 == 0x88)) ||
          (v5 == 0x89))))
        dependency_CCan_GotoWin(self, 199);
    ((uint8_t**)self)[0x246] = param1;
    v3 = ((uint8_t*)self)[0x11a6];
    if (v3 != 0x81) {
        if (0x82 <= v3) {
            if (v3 != 0x88) {
                if (((v3 == 0x89) && (2 <= ((int32_t*)self)[0x3bf])) && (!param1[1])) {
                    ((char*)self)[0x126b] = 1;
                    ((char*)self)[0x126c] = 1;
                    ((uint8_t*)self)[0x126d] = param1[2] >> 7;
                    ((uint8_t*)self)[0x126e] = param1[2] & 0xf;
                    ((uint8_t*)self)[0x126f] = param1[3] >> 7;
                    ((uint8_t*)self)[0x1270] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1d);
                    ((uint8_t*)self)[0x1271] = param1[3] & 7;
                    ((int32_t*)self)[0x49d] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
                    ((uint8_t*)self)[0x1278] = param1[0xb];
                    ((uint8_t*)self)[0x1279] = param1[0xc];
                    ((uint8_t*)self)[0x127a] = param1[0xd];
                }
            } else if ((2 <= ((int32_t*)self)[0x3bf]) && (!param1[1])) {
                ((char*)self)[0x125c] = 1;
                ((char*)self)[0x125d] = 1;
                ((uint8_t*)self)[0x125e] = param1[2] >> 7;
                ((uint8_t*)self)[0x125f] = param1[2] & 0xf;
                ((uint8_t*)self)[0x1260] = param1[3] >> 7;
                ((uint8_t*)self)[0x1261] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1d);
                ((uint8_t*)self)[0x1262] = param1[3] & 7;
                ((int32_t*)self)[0x499] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
                ((uint8_t*)self)[0x1268] = param1[0xb];
                ((uint8_t*)self)[0x1269] = param1[0xc];
                ((uint8_t*)self)[0x126a] = param1[0xd];
                return;
            }
        } else if (v3 != 2) {
            if (((v3 == 4) && (2 <= ((int32_t*)self)[0x3bf])) && (!param1[1])) {
                ((char*)self)[0x124f] = 1;
                ((char*)self)[0x1250] = 1;
                ((uint8_t*)self)[0x1251] = param1[2] & 0xf;
                ((uint8_t*)self)[0x1252] = param1[3] >> 4;
                ((uint8_t*)self)[0x1253] = param1[3] & 0xf;
                ((int32_t*)self)[0x495] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
                ((uint8_t*)self)[0x1258] = param1[9];
                ((uint8_t*)self)[0x1259] = param1[10];
                ((uint8_t*)self)[0x125a] = param1[0xc];
                ((uint8_t*)self)[0x125b] = param1[0xd];
                return;
            }
        } else if (2 <= ((int32_t*)self)[0x3bf]) {
            v3 = param1[1];
            if (!v3) {
                ((char*)self)[0x1200] = 1;
                ((char*)self)[0x1201] = 1;
                ((uint8_t*)self)[0x1202] = param1[2] >> 7;
                ((uint8_t*)self)[0x1203] = param1[2] & 0xf;
                ((uint8_t*)self)[0x1204] = param1[3] >> 4;
                ((uint8_t*)self)[0x1205] = param1[3] & 0xf;
                ((int32_t*)self)[0x482] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
                ((uint8_t*)self)[0x120c] = param1[0xb];
                ((uint8_t*)self)[0x120d] = param1[0xc];
                ((uint8_t*)self)[0x120e] = param1[0xd];
                return;
            }
            if (v3 != 1) {
                if (v3 == 2) {
                    ((char*)self)[0x122f] = 1;
                    ((char*)self)[0x1230] = 1;
                    std::memset((void*)((uintptr_t)self + 0x1231), 0, 0x1e);
                    if (0x1f <= ((int32_t*)self)[0x3bf])
                        ((unsigned int*)self)[0x3bf] = 0x1e;
                    v4 = ((int32_t*)self)[0x3bf];
                    v7 = 1;
                    if (2 < v4) {
                        while (v6 = v7 + 1, v6 != v4) {
                            ((uint8_t*)self)[v7 + 0x1230] = param1[v6];
                            v7 = v6;
                        }
                        return;
                    }
                }
            } else {
                ((char*)self)[0x120f] = 1;
                ((char*)self)[0x1210] = 1;
                std::memset((void*)((uintptr_t)self + 0x1211), 0, 0x1e);
                if (0x1f <= ((int32_t*)self)[0x3bf])
                    ((unsigned int*)self)[0x3bf] = 0x1e;
                v4 = ((int32_t*)self)[0x3bf];
                v7 = 1;
                if (2 < v4) {
                    while (v6 = v7 + 1, v6 != v4) {
                        ((uint8_t*)self)[v7 + 0x1210] = param1[v6];
                        v7 = v6;
                    }
                    return;
                }
            }
        }
    } else if (2 <= ((int32_t*)self)[0x3bf]) {
        if (!param1[1]) {
            ((char*)self)[0x11a7] = 1;
            ((char*)self)[0x11a8] = 1;
            ((uint8_t*)self)[0x11a9] = param1[2];
            ((uint8_t**)self)[0x246] = &param1[3];
            ((uint8_t*)self)[0x11aa] = param1[3] >> 7;
            ((uint8_t*)self)[0x11ab] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
            ((uint8_t*)self)[0x11ac] = param1[3] & 0xf;
            ((int32_t*)self)[0x46c] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
            return;
        }
        if (param1[1] == 1) {
            ((char*)self)[0x11b4] = 1;
            ((char*)self)[0x11b5] = 1;
            v3 = param1[2];
            if (v3 == 1) {
                v7 = 0;
                do {
                    v1 = &param1[4];
                    v4 = v7 + 4;
                    v2 = &param1[3];
                    param1 = &param1[2];
                    *(uint32_t*)((uintptr_t)self + v7 + 0x11b8) =
                        (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                    v7 = v4;
                } while (v4 != 0x18);
                return;
            }
            if (v3 == 2) {
                v7 = 0;
                do {
                    v1 = &param1[4];
                    v4 = v7 + 4;
                    v2 = &param1[3];
                    param1 = &param1[2];
                    *(uint32_t*)((uintptr_t)self + v7 + 0x11d0) =
                        (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                    v7 = v4;
                } while (v4 != 0x18);
                return;
            }
            if (v3 == 0x10) {
                v7 = 0;
                do {
                    v1 = &param1[4];
                    v4 = v7 + 4;
                    v2 = &param1[3];
                    param1 = &param1[2];
                    *(uint32_t*)((uintptr_t)self + v7 + 0x11e8) =
                        (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                    v7 = v4;
                } while (v4 != 0x18);
                return;
            }
        }
    }
    return;
}
// 0x17e6e6 CCanFordWc::DealRadioInfo
extern "C" void mediaDecoder_CCanFordWc_DealRadioInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    ((char*)self)[0x17f8] = 1;
    ((char*)self)[0x17f9] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x5ff] = (uint32_t)v1;
    v2 = (uint32_t)param1[1] + (uint32_t)param1[2] * 0x100;
    if (v1 != 1) {
        ((int32_t*)self)[0x600] = v2;
        ((uint32_t*)self)[0x601] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x602] = (uint32_t)param1[4];
        return;
    }
    ((int32_t*)self)[0x603] = v2;
    ((uint32_t*)self)[0x604] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x605] = (uint32_t)param1[4];
    return;
}
// 0x185c4e CCanCrownWc::DealCdInfo
extern "C" void mediaDecoder_CCanCrownWc_DealCdInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x3f1] = 1;
    ((unsigned int*)self)[0x3f2] = 1;
    ((uint32_t*)self)[0x3f3] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3f4] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3f5] = (uint32_t)param1[2];
    v1 = param1[3];
    ((uint32_t*)self)[0x3f6] = dependency_CCanCrownWc_BcdToDec(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0x3f7] = dependency_CCanCrownWc_BcdToDec(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0x3f8] = dependency_CCanCrownWc_BcdToDec(self, v1);
    ((uint32_t*)self)[0x3f9] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3fa] = (uint32_t)param1[7];
    return;
}
// 0x18d3ca CCanTeanaOldWc::DealCdText
extern "C" void mediaDecoder_CCanTeanaOldWc_DealCdText([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((char*)self)[0xfac] = 1;
    ((char*)self)[0xfad] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0xfae] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x193898 CCanNissanRzc::DealCdSta
extern "C" void mediaDecoder_CCanNissanRzc_DealCdSta([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xff8), 0, 0x10);
    ((char*)self)[0xff8] = 1;
    ((char*)self)[0xff9] = 1;
    ((uint8_t*)self)[0xffa] = *param1 >> 7;
    ((uint8_t*)self)[0xffb] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xffc] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xffd] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xffe] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xfff] = *param1 & 7;
    ((uint8_t*)self)[0x1000] = param1[1] >> 6;
    ((uint8_t*)self)[0x1001] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0x1002] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0x1003] = param1[1] & 3;
    ((uint8_t*)self)[0x1004] = param1[2] >> 6;
    ((uint8_t*)self)[0x1005] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1e);
    return;
}
// 0x193924 CCanNissanRzc::DealCdInfo
extern "C" void mediaDecoder_CCanNissanRzc_DealCdInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((char*)self)[0x1008] = 1;
    ((char*)self)[0x1009] = 1;
    ((uint8_t*)self)[0x100a] = *param1;
    v1 = param1[1];
    ((char*)self)[0x100b] = (char)dependency_CCanNissanRzc_BcdToDec(self, v1);
    v1 = param1[2];
    ((char*)self)[0x100c] = (char)dependency_CCanNissanRzc_BcdToDec(self, v1);
    v1 = param1[3];
    ((char*)self)[0x100d] = (char)dependency_CCanNissanRzc_BcdToDec(self, v1);
    ((uint8_t*)self)[0x100e] = param1[4];
    return;
}
// 0x19395a CCanNissanRzc::DealCdText
extern "C" void mediaDecoder_CCanNissanRzc_DealCdText([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((char*)self)[0x100f] = 1;
    ((char*)self)[0x1010] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x1011] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x1963d8 CCanLexusLz::DealMediaInfo
extern "C" void mediaDecoder_CCanLexusLz_DealMediaInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t* v2;
    uint8_t v3;
    uint32_t v4;
    int32_t v5;
    int32_t v6;

    ((unsigned int*)self)[0x3df] = 1;
    ((unsigned int*)self)[0x3e0] = 1;
    v4 = *param1;
    ((uint32_t*)self)[0x3e1] = v4;
    if ((mediaDecoderState_25bed4 != v4) && (mediaDecoderState_25bed4 = v4, v4 - 1 <= 1))
        dependency_CCan_GotoWin(self, 0xd1);
    if (((int32_t*)self)[0x3e1] != 1) {
        if (((int32_t*)self)[0x3e1] != 2)
            return;
        ((unsigned int*)self)[0x40f] = 1;
        ((unsigned int*)self)[0x410] = 1;
        ((uint32_t*)self)[0x411] = param1[2] & 0xf;
        ((uint32_t*)self)[0x412] = (uint32_t)(param1[3] >> 4);
        ((uint32_t*)self)[0x413] = param1[3] & 0xf;
        ((int32_t*)self)[0x414] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        ((int32_t*)self)[0x415] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
        ((uint32_t*)self)[0x416] = (uint32_t)param1[8];
        ((uint32_t*)self)[0x417] = (uint32_t)param1[9];
        ((uint32_t*)self)[0x418] = (uint32_t)param1[10];
        ((uint32_t*)self)[0x419] = (uint32_t)param1[0xb];
        ((uint32_t*)self)[0x41a] = (uint32_t)param1[0xc];
        ((uint32_t*)self)[0x41b] = (uint32_t)param1[0xd];
        return;
    }
    if (!param1[1]) {
        ((unsigned int*)self)[0x3e2] = 1;
        ((unsigned int*)self)[0x3e3] = 1;
        ((uint32_t*)self)[0x3e4] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x3e5] = (uint32_t)(param1[3] >> 7);
        ((uint32_t*)self)[0x3e6] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[999] = param1[3] & 0xf;
        ((int32_t*)self)[1000] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        return;
    }
    if (param1[1] != 1)
        return;
    ((unsigned int*)self)[0x3e9] = 1;
    ((unsigned int*)self)[0x3ea] = 1;
    v3 = param1[2];
    v6 = 0;
    if (!v3) {
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfac) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 1) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfc4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 2) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfdc) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 != 0x10) {
        if (v3 == 0x11) {
            v6 = 0;
            do {
                v1 = &param1[4];
                v5 = v6 + 4;
                v2 = &param1[3];
                param1 = &param1[2];
                *(uint32_t*)((uintptr_t)self + v6 + 0x100c) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                v6 = v5;
            } while (v5 != 0x18);
            return;
        }
        if (v3 != 0x12)
            return;
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0x1024) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    v6 = 0;
    do {
        v1 = &param1[4];
        v5 = v6 + 4;
        v2 = &param1[3];
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v6 + 0xff4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
        v6 = v5;
    } while (v5 != 0x18);
    return;
}
// 0x1a071c CCanTeanaOldDj::DealMediaInfo
extern "C" void mediaDecoder_CCanTeanaOldDj_DealMediaInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3c8] = v1;
    if (v1 == 1) {
        ((uint32_t*)self)[0x3c9] = (uint32_t)param1[2];
        ((int32_t*)self)[0x3ca] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
        ((uint32_t*)self)[0x3cb] = (uint32_t)param1[5];
        return;
    }
    if (v1 != 2)
        return;
    ((uint32_t*)self)[0x3d1] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3cc] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3cd] = param1[4] & 1;
    ((uint32_t*)self)[0x3ce] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x3cf] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3d0] = (uint32_t)param1[7];
    return;
}
// 0x1aa4b2 CCanMZD3_Cx4_Bnr::DealCdSta
extern "C" void mediaDecoder_CCanMZD3_Cx4_Bnr_DealCdSta([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x14);
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3c9] = *param1 & 0xf;
    ((int32_t*)self)[0x3ca] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
    dependency_CCan_GotoWin(self, 199);
    return;
}
// 0x1aa4fa CCanMZD3_Cx4_Bnr::DealCdPlayInfo
extern "C" void
mediaDecoder_CCanMZD3_Cx4_Bnr_DealCdPlayInfo([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf2c), 0, 0x30);
    ((unsigned int*)self)[0x3cb] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    ((uint32_t*)self)[0x3cd] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3ce] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x3cf] = param1[2] & 0xf;
    ((int32_t*)self)[0x3d0] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
    ((int32_t*)self)[0x3d1] = (uint32_t)param1[6] + (uint32_t)param1[5] * 0x100;
    ((int32_t*)self)[0x3d2] = (uint32_t)param1[8] + (uint32_t)param1[7] * 0x100;
    ((int32_t*)self)[0x3d3] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
    dependency_CCan_GotoWin(self, 199);
    return;
}
// 0x1aa56c CCanMZD3_Cx4_Bnr::DealCdID3
extern "C" void mediaDecoder_CCanMZD3_Cx4_Bnr_DealCdID3([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1,
                                                        [[maybe_unused]] unsigned char param2) {
    uint8_t v1;
    bool v2;
    int32_t v3;
    void* v4;

    ((unsigned int*)self)[0x3d7] = 1;
    ((unsigned int*)self)[0x3d8] = 1;
    v1 = *param1;
    v3 = (uintptr_t)self + 0xf60;
    if (v1) {
        if (v1 != 2) {
            v4 = NULL;
            if (v1 != 3)
                goto label_1aa59a;
            v3 = (uintptr_t)self + 4000;
        } else {
            v3 = (uintptr_t)self + 0xf80;
        }
    }
    v4 = (void*)(v3 + 4);
label_1aa59a:
    if (v4)
        v2 = (bool)(param1[1] & 1);
    else {
        v2 = 0;
    }
    if (!v2)
        return;
    ((uint32_t*)self)[0x3f1] = (uint32_t)(param1[1] >> 4);
    std::memset(v4, 0, 0x20);
    if (param2 <= 2)
        return;
    param2 -= 2;
    if (0x1f <= param2)
        param2 = 0x1f;
    std::memcpy(v4, &param1[2], param2);
    return;
}
// 0x1ac61e CCanMZD_Rzc::DealCdSta
extern "C" void mediaDecoder_CCanMZD_Rzc_DealCdSta([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x14);
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)(*param1 >> 7);
    return;
}
// 0x1ac646 CCanMZD_Rzc::DealCdPlayInfo
extern "C" void mediaDecoder_CCanMZD_Rzc_DealCdPlayInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf2c), 0, 0x30);
    ((unsigned int*)self)[0x3cb] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    ((uint32_t*)self)[0x3cd] = (uint32_t)*param1;
    ((uint32_t*)self)[0x3ce] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3cf] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d5] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d6] = (param1[1] & 0xf) >> 3;
    ((int32_t*)self)[0x3d4] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0x3d1] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x3d2] =
        (uint32_t)param1[6] * 0xe10 + (uint32_t)param1[7] * 0x3c + (uint32_t)param1[8];
    ((int32_t*)self)[0x3d3] =
        (uint32_t)param1[9] * 0xe10 + (uint32_t)param1[10] * 0x3c + (uint32_t)param1[0xb];
    dependency_CCan_GotoWin(self, 199);
    return;
}
// 0x1ac6de CCanMZD_Rzc::DealCdID3
extern "C" void mediaDecoder_CCanMZD_Rzc_DealCdID3([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] unsigned char param2) {
    uint8_t v1;
    bool v2;
    int32_t v3;
    void* v4;

    ((unsigned int*)self)[0x3d7] = 1;
    ((unsigned int*)self)[0x3d8] = 1;
    v1 = *param1;
    if (v1 != 3) {
        if (v1 != 2) {
            v4 = NULL;
            if (v1 != 1)
                goto label_1ac710;
            v3 = (uintptr_t)self + 4000;
        } else {
            v3 = (uintptr_t)self + 0xf80;
        }
    } else {
        v3 = (uintptr_t)self + 0xf60;
    }
    v4 = (void*)(v3 + 4);
label_1ac710:
    if (v4)
        v2 = (bool)(param1[1] & 1);
    else {
        v2 = 0;
    }
    if (!v2)
        return;
    ((uint32_t*)self)[0x3f1] = (uint32_t)(param1[1] >> 4);
    std::memset(v4, 0, 0x20);
    if (param2 <= 2)
        return;
    param2 -= 2;
    if (0x1f <= param2)
        param2 = 0x1f;
    std::memcpy(v4, &param1[2], param2);
    return;
}
// 0x1ad9d0 CCanAccord8_Xbs::DealCdInfo
extern "C" void mediaDecoder_CCanAccord8_Xbs_DealCdInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    uint32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3e4] = 1;
    ((unsigned int*)self)[0x3e5] = 1;
    v2 = *param1;
    ((uint32_t*)self)[0x3e6] = v2;
    if (!v2) {
        std::memset((void*)((uintptr_t)self + 0xfa4), 0, 0x1e);
        ((unsigned int*)self)[999] = 1;
        ((unsigned int*)self)[1000] = 1;
        v1 = 0;
        do {
            param1 = &param1[1];
            v3 = v1 + 1;
            ((uint8_t*)self)[v1 + 0xfa4] = *param1;
            v1 = v3;
        } while (v3 != 0x1e);
        return;
    }
    if (v2 == 1) {
        std::memset((void*)((uintptr_t)self + 0xfcc), 0, 0x1e);
        ((unsigned int*)self)[0x3f1] = 1;
        ((unsigned int*)self)[0x3f2] = 1;
        v1 = 0;
        do {
            param1 = &param1[1];
            v3 = v1 + 1;
            ((uint8_t*)self)[v1 + 0xfcc] = *param1;
            v1 = v3;
        } while (v3 != 0x1e);
        return;
    }
    if (v2 == 3) {
        std::memset((void*)((uintptr_t)self + 0xff4), 0, 0x1e);
        ((unsigned int*)self)[0x3fb] = 1;
        ((unsigned int*)self)[0x3fc] = 1;
        v1 = 0;
        do {
            param1 = &param1[1];
            v3 = v1 + 1;
            ((uint8_t*)self)[v1 + 0xff4] = *param1;
            v1 = v3;
        } while (v3 != 0x1e);
        return;
    }
    if (v2 != 4) {
        if (v2 != 5)
            return;
        std::memset((void*)((uintptr_t)self + 0x1044), 0, 0x1e);
        ((unsigned int*)self)[0x40f] = 1;
        ((unsigned int*)self)[0x410] = 1;
        v1 = 0;
        do {
            param1 = &param1[1];
            v3 = v1 + 1;
            ((uint8_t*)self)[v1 + 0x1044] = *param1;
            v1 = v3;
        } while (v3 != 0x1e);
        return;
    }
    std::memset((void*)((uintptr_t)self + 0x101c), 0, 0x1e);
    ((unsigned int*)self)[0x405] = 1;
    ((unsigned int*)self)[0x406] = 1;
    v1 = 0;
    do {
        param1 = &param1[1];
        v3 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x101c] = *param1;
        v1 = v3;
    } while (v3 != 0x1e);
    return;
}
// 0x1adb0c CCanAccord8_Xbs::DealMediaInfo
extern "C" void mediaDecoder_CCanAccord8_Xbs_DealMediaInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    ((unsigned int*)self)[0x3d2] = 1;
    ((unsigned int*)self)[0x3d3] = 1;
    ((uint32_t*)self)[0x3d4] = (uint32_t)*param1;
    ((uint32_t*)self)[0x3d8] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x3d9] = param1[1] & 0xf;
    ((uint32_t*)self)[0x3da] = (uint32_t)param1[2];
    v1 = param1[3];
    ((uint32_t*)self)[0x3db] = dependency_CCanAccord8_Xbs_BcdToDec(self, v1);
    v2 = dependency_CCanAccord8_Xbs_BcdToDec(self, param1[5]);
    v1 = param1[4];
    ((int32_t*)self)[0x3d5] = dependency_CCanAccord8_Xbs_BcdToDec(self, v1) * 100 + v2;
    v1 = param1[6];
    ((uint32_t*)self)[0x3d6] = dependency_CCanAccord8_Xbs_BcdToDec(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0x3d7] = dependency_CCanAccord8_Xbs_BcdToDec(self, v1);
    return;
}
// 0x1adb7a CCanAccord8_Xbs::DealRadioInfo
extern "C" void mediaDecoder_CCanAccord8_Xbs_DealRadioInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    int32_t v1;

    ((unsigned int*)self)[0x3cb] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    if (*param1 <= 5)
        ((uint32_t*)self)[0x3cd] = (uint32_t)*param1;
    v1 = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100 + -1;
    if (((int32_t*)self)[0x3cd] != 4) {
        if (3 <= ((int32_t*)self)[0x3cd])
            v1 = v1 * 9 + 0x213;
        else {
            v1 = v1 * 0x32 + 0x155cc;
        }
    } else {
        v1 = v1 * 3 + 0x99;
    }
    ((int32_t*)self)[0x3ce] = v1;
    ((uint32_t*)self)[0x3cf] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3d0] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x3d1] = param1[4] & 0xf;
    return;
}
// 0x1affdc CCanToyotaDj::DealRadioInfo
extern "C" void mediaDecoder_CCanToyotaDj_DealRadioInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t v2;
    int32_t v3;
    int32_t v4;

    v2 = *param1;
    if (v2 == 2) {
        ((unsigned int*)self)[0x3e3] = 1;
        ((unsigned int*)self)[0x3e4] = 1;
        v3 = 0;
        do {
            v1 = &param1[1];
            v4 = v3 + 4;
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v3 + 0xf94) = (uint32_t)*param1 + (uint32_t)*v1 * 0x100;
            v3 = v4;
        } while (v4 != 0x18);
        return;
    }
    if (v2 != 3) {
        if (v2 != 1)
            return;
        ((unsigned int*)self)[0x3db] = 1;
        ((unsigned int*)self)[0x3dc] = 1;
        v3 = 0;
        do {
            v1 = &param1[1];
            v4 = v3 + 4;
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v3 + 0xf74) = (uint32_t)*param1 + (uint32_t)*v1 * 0x100;
            v3 = v4;
        } while (v4 != 0x18);
        return;
    }
    ((unsigned int*)self)[0x3eb] = 1;
    ((unsigned int*)self)[0x3ec] = 1;
    v3 = 0;
    do {
        v1 = &param1[1];
        v4 = v3 + 4;
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v3 + 0xfb4) = (uint32_t)*param1 + (uint32_t)*v1 * 0x100;
        v3 = v4;
    } while (v4 != 0x18);
    return;
}
// 0x1b239c CCanAccord_Bnr::DealRadioInfo
extern "C" void mediaDecoder_CCanAccord_Bnr_DealRadioInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    unsigned int* v3;
    int32_t v4;
    uint32_t v5;
    uint32_t v6;

    ((unsigned int*)self)[0x408] = 1;
    ((unsigned int*)self)[0x409] = 1;
    ((uint32_t*)self)[0x410] = (uint32_t)(param1[4] >> 7);
    v4 = -((int32_t)((uint32_t)param1[4] << 0x1a) >> 0x1f);
    ((int32_t*)self)[0x40d] = v4;
    if ((!v4) && (param1[4] & 0x10))
        ((unsigned int*)self)[0x40d] = 2;
    ((uint32_t*)self)[0x40b] = param1[4] & 0xf;
    v6 = param1[5];
    v1 = *param1;
    v2 = param1[6];
    v5 = *(uint16_t*)&param1[2];
    if (v1 == 2) {
        if (param1[1] != 0x10)
            v3 = &((unsigned int*)self)[0x42d];
        else {
            v3 = &((unsigned int*)self)[0x44e];
        }
        if (v6 <= 0x1d) {
            *v3 = 1;
            v3[1] = 1;
            v3[v6 + 2] = v5;
        }
        if (0x1f <= v2) {
            v3[0x20] = 0x1e;
            return;
        }
        v3[0x20] = (uint32_t)v2;
        return;
    }
    if (v1 != 3) {
        if (v1 != 1)
            return;
        v1 = param1[1];
        ((uint32_t*)self)[0x40c] = v5;
        ((uint32_t*)self)[0x40a] = (uint32_t)(v1 == 0x10);
        return;
    }
    if (param1[1] != 0x10)
        v3 = &((unsigned int*)self)[0x411];
    else {
        v3 = &((unsigned int*)self)[0x41f];
    }
    if (0xc <= v6)
        return;
    *v3 = 1;
    v3[1] = 1;
    v3[v6 + 2] = v5;
    return;
}
// 0x1bc91c CCanB70_DJ::DealRadioInfo
extern "C" void mediaDecoder_CCanB70_DJ_DealRadioInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t* v2;
    int32_t v3;
    int32_t v4;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)*param1;
    ((int32_t*)self)[0x3c9] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    ((uint32_t*)self)[0x3ca] = (uint32_t)param1[3];
    v3 = 0;
    do {
        v1 = &param1[4];
        v4 = v3 + 4;
        v2 = &param1[5];
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v3 + 0xf2c) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
        v3 = v4;
    } while (v4 != 0x18);
    return;
}
// 0x1c0b12 CCanCrownhWc::DealCdInfo
extern "C" void mediaDecoder_CCanCrownhWc_DealCdInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x3d7] = 1;
    ((unsigned int*)self)[0x3d8] = 1;
    ((uint32_t*)self)[0x3d9] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3da] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3db] = (uint32_t)param1[2];
    v1 = param1[3];
    ((uint32_t*)self)[0x3dc] = dependency_CCanCrownhWc_BcdToDec(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0x3dd] = dependency_CCanCrownhWc_BcdToDec(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0x3de] = dependency_CCanCrownhWc_BcdToDec(self, v1);
    ((uint32_t*)self)[0x3df] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3e0] = (uint32_t)param1[7];
    return;
}
// 0x1c61dc CCanOpelAntaraOd::DealCdText
extern "C" void mediaDecoder_CCanOpelAntaraOd_DealCdText([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((char*)self)[0xf50] = 1;
    ((char*)self)[0xf51] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0xf52] = param1[v1];
        v1 = v2;
    } while (v2 != 0xc);
    return;
}
// 0x1c90d4 CCanFordXc::DealRadioInfo
extern "C" void mediaDecoder_CCanFordXc_DealRadioInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t param1_00;
    uint8_t v1;

    ((unsigned int*)self)[0x3cf] = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((uint32_t*)self)[0x3d1] = (uint32_t)(*param1 >> 7);
    v1 = *param1;
    ((uint32_t*)self)[0x3d2] = v1 & 7;
    ((int32_t*)self)[0x3d3] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    if (((int32_t*)self)[0x416] == 1) {
        param1_00 = 1;
        if ((v1 & 7) <= 2)
            param1_00 = 2;
        dependency_SetCans(0x28, param1_00);
        return;
    }
    return;
}
// 0x1cc320 CCanOpelWc::DealMediaInfo
extern "C" void mediaDecoder_CCanOpelWc_DealMediaInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] unsigned char param2) {
    void* v1;
    int32_t v2;
    uint32_t v3;

    ((char*)self)[0xf20] = 1;
    ((char*)self)[0xf21] = 1;
    v3 = (uint32_t)param1[1] * 2;
    if (0x32 <= v3)
        v3 = 0x32;
    if (param2) {
        v1 = &((char*)self)[0xf54];
        if (param2 != 1) {
            if (param2 != 2)
                goto label_1cc34c;
            v1 = &((char*)self)[0xf86];
        }
    } else {
        v1 = &((char*)self)[0xf22];
    }
    std::memset(v1, 0, 0x32);
label_1cc34c:
    for (v2 = 0; v2 < (int32_t)v3; v2 = v2 + 1) {
        if (param2) {
            if (param2 != 1) {
                if (param2 == 2)
                    ((uint8_t*)self)[0xf86] = param1[2];
            } else {
                ((uint8_t*)self)[0xf54] = param1[2];
            }
        } else {
            ((uint8_t*)self)[0xf22] = param1[2];
        }
        param1 = &param1[1];
        self = &((char*)self)[1];
    }
    return;
}
// 0x1d021c CCanOpelAntaraLz::DealMediaInfo
extern "C" void
mediaDecoder_CCanOpelAntaraLz_DealMediaInfo([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0xf1d), 0, 0x20);
    ((char*)self)[0xf1d] = 1;
    ((char*)self)[0xf1e] = 1;
    if (0x1f <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0x1e;
    v1 = ((int32_t*)self)[0x3bf];
    for (v2 = 0; v2 < v1; v2 = v2 + 1) {
        ((uint8_t*)self)[v2 + 0xf1f] = param1[v2];
    }
    return;
}
// 0x1d0604 CCanLexusBnr::DealMediaInfo
extern "C" void mediaDecoder_CCanLexusBnr_DealMediaInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t* v2;
    uint8_t v3;
    uint32_t v4;
    int32_t v5;
    int32_t v6;

    ((unsigned int*)self)[0x3df] = 1;
    ((unsigned int*)self)[0x3e0] = 1;
    v4 = *param1;
    ((uint32_t*)self)[0x3e1] = v4;
    if ((mediaDecoderState_25c050 != v4) && (mediaDecoderState_25c050 = v4, v4 - 1 <= 1))
        dependency_CCan_GotoWin(self, 0xd1);
    if (((int32_t*)self)[0x3e1] != 1) {
        if (((int32_t*)self)[0x3e1] != 2)
            return;
        ((unsigned int*)self)[0x40f] = 1;
        ((unsigned int*)self)[0x410] = 1;
        ((uint32_t*)self)[0x411] = param1[2] & 0xf;
        ((uint32_t*)self)[0x412] = (uint32_t)(param1[3] >> 4);
        ((uint32_t*)self)[0x413] = param1[3] & 0xf;
        ((int32_t*)self)[0x414] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        ((int32_t*)self)[0x415] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
        ((uint32_t*)self)[0x416] = (uint32_t)param1[8];
        ((uint32_t*)self)[0x417] = (uint32_t)param1[9];
        ((uint32_t*)self)[0x418] = (uint32_t)param1[10];
        ((uint32_t*)self)[0x419] = (uint32_t)param1[0xb];
        ((uint32_t*)self)[0x41a] = (uint32_t)param1[0xc];
        ((uint32_t*)self)[0x41b] = (uint32_t)param1[0xd];
        return;
    }
    if (!param1[1]) {
        ((unsigned int*)self)[0x3e2] = 1;
        ((unsigned int*)self)[0x3e3] = 1;
        ((uint32_t*)self)[0x3e4] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x3e5] = (uint32_t)(param1[3] >> 7);
        ((uint32_t*)self)[0x3e6] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[999] = param1[3] & 0xf;
        ((int32_t*)self)[1000] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        return;
    }
    if (param1[1] != 1)
        return;
    ((unsigned int*)self)[0x3e9] = 1;
    ((unsigned int*)self)[0x3ea] = 1;
    v3 = param1[2];
    v6 = 0;
    if (!v3) {
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfac) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 1) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfc4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 2) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfdc) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 != 0x10) {
        if (v3 == 0x11) {
            v6 = 0;
            do {
                v1 = &param1[4];
                v5 = v6 + 4;
                v2 = &param1[3];
                param1 = &param1[2];
                *(uint32_t*)((uintptr_t)self + v6 + 0x100c) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                v6 = v5;
            } while (v5 != 0x18);
            return;
        }
        if (v3 != 0x12)
            return;
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0x1024) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    v6 = 0;
    do {
        v1 = &param1[4];
        v5 = v6 + 4;
        v2 = &param1[3];
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v6 + 0xff4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
        v6 = v5;
    } while (v5 != 0x18);
    return;
}
// 0x1d347c CCanToyotaXc::DealRadioInfo
extern "C" void mediaDecoder_CCanToyotaXc_DealRadioInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t v2;
    int32_t v3;
    int32_t v4;

    v2 = *param1;
    if (v2 == 2) {
        ((unsigned int*)self)[0x3ce] = 1;
        ((unsigned int*)self)[0x3cf] = 1;
        v3 = 0;
        do {
            v1 = &param1[1];
            v4 = v3 + 4;
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v3 + 0xf40) = (uint32_t)*param1 + (uint32_t)*v1 * 0x100;
            v3 = v4;
        } while (v4 != 0x18);
        return;
    }
    if (v2 != 3) {
        if (v2 != 1)
            return;
        ((unsigned int*)self)[0x3c6] = 1;
        ((unsigned int*)self)[0x3c7] = 1;
        v3 = 0;
        do {
            v1 = &param1[1];
            v4 = v3 + 4;
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v3 + 0xf20) = (uint32_t)*param1 + (uint32_t)*v1 * 0x100;
            v3 = v4;
        } while (v4 != 0x18);
        return;
    }
    ((unsigned int*)self)[0x3d6] = 1;
    ((unsigned int*)self)[0x3d7] = 1;
    v3 = 0;
    do {
        v1 = &param1[1];
        v4 = v3 + 4;
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v3 + 0xf60) = (uint32_t)*param1 + (uint32_t)*v1 * 0x100;
        v3 = v4;
    } while (v4 != 0x18);
    return;
}
// 0x1d4c74 CCanSubuarLz::DealMediaInfo
extern "C" void mediaDecoder_CCanSubuarLz_DealMediaInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t* v2;
    uint8_t v3;
    uint32_t v4;
    int32_t v5;
    int32_t v6;

    ((unsigned int*)self)[0x3e1] = 1;
    ((unsigned int*)self)[0x3e2] = 1;
    v4 = *param1;
    ((uint32_t*)self)[0x3e3] = v4;
    if (v4 != 1) {
        if (v4 != 2)
            return;
        ((unsigned int*)self)[0x411] = 1;
        ((unsigned int*)self)[0x412] = 1;
        ((uint32_t*)self)[0x413] = param1[2] & 0xf;
        ((uint32_t*)self)[0x414] = (uint32_t)(param1[3] >> 4);
        ((uint32_t*)self)[0x415] = param1[3] & 0xf;
        ((int32_t*)self)[0x417] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        ((uint32_t*)self)[0x41c] = (uint32_t)param1[6];
        ((uint32_t*)self)[0x41d] = (uint32_t)param1[7];
        return;
    }
    if (!param1[1]) {
        ((unsigned int*)self)[0x3e4] = 1;
        ((unsigned int*)self)[0x3e5] = 1;
        ((uint32_t*)self)[0x3e6] = (uint32_t)param1[2];
        ((uint32_t*)self)[999] = (uint32_t)(param1[3] >> 7);
        ((uint32_t*)self)[1000] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[0x3e9] = param1[3] & 0xf;
        ((int32_t*)self)[0x3ea] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        return;
    }
    if (param1[1] != 1)
        return;
    ((unsigned int*)self)[0x3eb] = 1;
    ((unsigned int*)self)[0x3ec] = 1;
    v3 = param1[2];
    v6 = 0;
    if (!v3) {
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfb4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 1) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfcc) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 2) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfe4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 0x10) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xffc) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 != 0x11) {
        if (v3 != 0x12)
            return;
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0x102c) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    v6 = 0;
    do {
        v1 = &param1[4];
        v5 = v6 + 4;
        v2 = &param1[3];
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v6 + 0x1014) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
        v6 = v5;
    } while (v5 != 0x18);
    return;
}
// 0x1db1e4 CCanToyotaPriusLz::DealMediaInfo
extern "C" void
mediaDecoder_CCanToyotaPriusLz_DealMediaInfo([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t* v2;
    uint8_t v3;
    uint32_t v4;
    int32_t v5;
    int32_t v6;

    ((unsigned int*)self)[0x3d5] = 1;
    ((unsigned int*)self)[0x3d6] = 1;
    v4 = *param1;
    ((uint32_t*)self)[0x3d7] = v4;
    if ((mediaDecoderState_25c078 != v4) && (mediaDecoderState_25c078 = v4, v4 - 1 <= 1))
        dependency_CCan_GotoWin(self, 0xd1);
    if (((int32_t*)self)[0x3d7] != 1) {
        if (((int32_t*)self)[0x3d7] != 2)
            return;
        ((unsigned int*)self)[0x405] = 1;
        ((unsigned int*)self)[0x406] = 1;
        ((uint32_t*)self)[0x407] = param1[2] & 0xf;
        ((uint32_t*)self)[0x408] = (uint32_t)(param1[3] >> 4);
        ((uint32_t*)self)[0x409] = param1[3] & 0xf;
        ((int32_t*)self)[0x40a] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        ((int32_t*)self)[0x40b] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
        ((uint32_t*)self)[0x40c] = (uint32_t)param1[8];
        ((uint32_t*)self)[0x40d] = (uint32_t)param1[9];
        ((uint32_t*)self)[0x40e] = (uint32_t)param1[10];
        ((uint32_t*)self)[0x40f] = (uint32_t)param1[0xb];
        ((uint32_t*)self)[0x410] = (uint32_t)param1[0xc];
        ((uint32_t*)self)[0x411] = (uint32_t)param1[0xd];
        return;
    }
    if (!param1[1]) {
        ((unsigned int*)self)[0x3d8] = 1;
        ((unsigned int*)self)[0x3d9] = 1;
        ((uint32_t*)self)[0x3da] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x3db] = (uint32_t)(param1[3] >> 7);
        ((uint32_t*)self)[0x3dc] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[0x3dd] = param1[3] & 0xf;
        ((int32_t*)self)[0x3de] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        return;
    }
    if (param1[1] != 1)
        return;
    ((unsigned int*)self)[0x3df] = 1;
    ((unsigned int*)self)[0x3e0] = 1;
    v3 = param1[2];
    v6 = 0;
    if (!v3) {
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xf84) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 1) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xf9c) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 2) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfb4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 != 0x10) {
        if (v3 == 0x11) {
            v6 = 0;
            do {
                v1 = &param1[4];
                v5 = v6 + 4;
                v2 = &param1[3];
                param1 = &param1[2];
                *(uint32_t*)((uintptr_t)self + v6 + 0xfe4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                v6 = v5;
            } while (v5 != 0x18);
            return;
        }
        if (v3 != 0x12)
            return;
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xffc) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    v6 = 0;
    do {
        v1 = &param1[4];
        v5 = v6 + 4;
        v2 = &param1[3];
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v6 + 0xfcc) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
        v6 = v5;
    } while (v5 != 0x18);
    return;
}
// 0x1e7d9e CCanLincolnOd::DealRadioInfo
extern "C" void mediaDecoder_CCanLincolnOd_DealRadioInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    uint8_t param1_00;
    uint8_t v1;

    ((unsigned int*)self)[0x3cc] = 1;
    ((unsigned int*)self)[0x3cd] = 1;
    ((uint32_t*)self)[0x3ce] = (uint32_t)(*param1 >> 7);
    v1 = *param1;
    ((uint32_t*)self)[0x3cf] = v1 & 7;
    ((int32_t*)self)[0x3d0] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    if (((int32_t*)self)[0x413] == 1) {
        param1_00 = 1;
        if ((v1 & 7) <= 2)
            param1_00 = 2;
        dependency_SetCans(0x28, param1_00);
        return;
    }
    return;
}
// 0x1ea748 CCanToyotaLandCruiserLz::DealMediaInfo
extern "C" void
mediaDecoder_CCanToyotaLandCruiserLz_DealMediaInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t* v2;
    uint8_t v3;
    uint32_t v4;
    int32_t v5;
    int32_t v6;

    ((unsigned int*)self)[0x3d5] = 1;
    ((unsigned int*)self)[0x3d6] = 1;
    v4 = *param1;
    ((uint32_t*)self)[0x3d7] = v4;
    if ((mediaDecoderState_25c0e0 != v4) && (mediaDecoderState_25c0e0 = v4, v4 - 1 <= 1))
        dependency_CCan_GotoWin(self, 0xd1);
    if (((int32_t*)self)[0x3d7] != 1) {
        if (((int32_t*)self)[0x3d7] != 2)
            return;
        ((unsigned int*)self)[0x405] = 1;
        ((unsigned int*)self)[0x406] = 1;
        ((uint32_t*)self)[0x407] = param1[2] & 0xf;
        ((uint32_t*)self)[0x408] = (uint32_t)(param1[3] >> 4);
        ((uint32_t*)self)[0x409] = param1[3] & 0xf;
        ((int32_t*)self)[0x40a] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        ((int32_t*)self)[0x40b] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
        ((uint32_t*)self)[0x40c] = (uint32_t)param1[8];
        ((uint32_t*)self)[0x40d] = (uint32_t)param1[9];
        ((uint32_t*)self)[0x40e] = (uint32_t)param1[10];
        ((uint32_t*)self)[0x40f] = (uint32_t)param1[0xb];
        ((uint32_t*)self)[0x410] = (uint32_t)param1[0xc];
        ((uint32_t*)self)[0x411] = (uint32_t)param1[0xd];
        return;
    }
    if (!param1[1]) {
        ((unsigned int*)self)[0x3d8] = 1;
        ((unsigned int*)self)[0x3d9] = 1;
        ((uint32_t*)self)[0x3da] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x3db] = (uint32_t)(param1[3] >> 7);
        ((uint32_t*)self)[0x3dc] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[0x3dd] = param1[3] & 0xf;
        ((int32_t*)self)[0x3de] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
        return;
    }
    if (param1[1] != 1)
        return;
    ((unsigned int*)self)[0x3df] = 1;
    ((unsigned int*)self)[0x3e0] = 1;
    v3 = param1[2];
    v6 = 0;
    if (!v3) {
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xf84) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 1) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xf9c) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 == 2) {
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xfb4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    if (v3 != 0x10) {
        if (v3 == 0x11) {
            v6 = 0;
            do {
                v1 = &param1[4];
                v5 = v6 + 4;
                v2 = &param1[3];
                param1 = &param1[2];
                *(uint32_t*)((uintptr_t)self + v6 + 0xfe4) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                v6 = v5;
            } while (v5 != 0x18);
            return;
        }
        if (v3 != 0x12)
            return;
        v6 = 0;
        do {
            v1 = &param1[4];
            v5 = v6 + 4;
            v2 = &param1[3];
            param1 = &param1[2];
            *(uint32_t*)((uintptr_t)self + v6 + 0xffc) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
            v6 = v5;
        } while (v5 != 0x18);
        return;
    }
    v6 = 0;
    do {
        v1 = &param1[4];
        v5 = v6 + 4;
        v2 = &param1[3];
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v6 + 0xfcc) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
        v6 = v5;
    } while (v5 != 0x18);
    return;
}
// 0x1f7c40 CCanToyotaTd::DealMediaInfo
extern "C" void mediaDecoder_CCanToyotaTd_DealMediaInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t* v2;
    uint8_t v3;
    int32_t v4;
    uint32_t v5;
    int32_t v6;
    int32_t v7;

    ((char*)self)[0x1154] = 1;
    ((char*)self)[0x1155] = 1;
    v5 = *param1;
    ((uint8_t*)self)[0x1156] = *param1;
    if ((mediaDecoderState_25c128 != v5) &&
        ((mediaDecoderState_25c128 = v5, (v5 - 1 & 0xff) <= 1 || v5 == 4 || (v5 == 5))))
        dependency_CCan_GotoWin(self, 199);
    ((uint8_t**)self)[0x246] = param1;
    switch (((char*)self)[0x1156]) {
    case 1:
        if (2 <= ((int32_t*)self)[0x3bf]) {
            if (!param1[1]) {
                ((char*)self)[0x1157] = 1;
                ((char*)self)[0x1158] = 1;
                ((uint8_t*)self)[0x1159] = param1[2];
                ((uint8_t**)self)[0x246] = &param1[3];
                ((uint8_t*)self)[0x115a] = param1[3] >> 7;
                ((uint8_t*)self)[0x115b] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
                ((uint8_t*)self)[0x115c] = param1[3] & 0xf;
                ((int32_t*)self)[0x458] = (uint32_t)param1[4] + (uint32_t)param1[5] * 0x100;
                return;
            }
            if (param1[1] == 1) {
                ((char*)self)[0x1164] = 1;
                ((char*)self)[0x1165] = 1;
                v3 = param1[2];
                if (v3 == 1) {
                    v6 = 0;
                    do {
                        v1 = &param1[4];
                        v4 = v6 + 4;
                        v2 = &param1[3];
                        param1 = &param1[2];
                        *(uint32_t*)((uintptr_t)self + v6 + 0x1168) =
                            (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                        v6 = v4;
                    } while (v4 != 0x18);
                    return;
                }
                if (v3 == 2) {
                    v6 = 0;
                    do {
                        v1 = &param1[4];
                        v4 = v6 + 4;
                        v2 = &param1[3];
                        param1 = &param1[2];
                        *(uint32_t*)((uintptr_t)self + v6 + 0x1180) =
                            (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                        v6 = v4;
                    } while (v4 != 0x18);
                    return;
                }
                if (v3 == 0x10) {
                    v6 = 0;
                    do {
                        v1 = &param1[4];
                        v4 = v6 + 4;
                        v2 = &param1[3];
                        param1 = &param1[2];
                        *(uint32_t*)((uintptr_t)self + v6 + 0x1198) =
                            (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
                        v6 = v4;
                    } while (v4 != 0x18);
                    return;
                }
            }
        }
        break;
    case 2:
        if (2 <= ((int32_t*)self)[0x3bf]) {
            v3 = param1[1];
            if (!v3) {
                ((char*)self)[0x11b0] = 1;
                ((char*)self)[0x11b1] = 1;
                ((uint8_t*)self)[0x11b2] = param1[2] >> 7;
                ((uint8_t*)self)[0x11b3] = param1[2] & 0xf;
                ((uint8_t*)self)[0x11b4] = param1[3] >> 4;
                ((uint8_t*)self)[0x11b5] = param1[3] & 0xf;
                ((int32_t*)self)[0x46e] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
                ((uint8_t*)self)[0x11bc] = param1[0xb];
                ((uint8_t*)self)[0x11bd] = param1[0xc];
                ((uint8_t*)self)[0x11be] = param1[0xd];
                return;
            }
            if (v3 != 1) {
                if (v3 == 2) {
                    ((char*)self)[0x11df] = 1;
                    ((char*)self)[0x11e0] = 1;
                    std::memset((void*)((uintptr_t)self + 0x11e1), 0, 0x1e);
                    if (0x1f <= ((int32_t*)self)[0x3bf])
                        ((unsigned int*)self)[0x3bf] = 0x1e;
                    v4 = ((int32_t*)self)[0x3bf];
                    v6 = 1;
                    if (2 < v4) {
                        while (v7 = v6 + 1, v7 != v4) {
                            ((uint8_t*)self)[v6 + 0x11e0] = param1[v7];
                            v6 = v7;
                        }
                        return;
                    }
                }
            } else {
                ((char*)self)[0x11bf] = 1;
                ((char*)self)[0x11c0] = 1;
                std::memset((void*)((uintptr_t)self + 0x11c1), 0, 0x1e);
                if (0x1f <= ((int32_t*)self)[0x3bf])
                    ((unsigned int*)self)[0x3bf] = 0x1e;
                v4 = ((int32_t*)self)[0x3bf];
                v6 = 1;
                if (2 < v4) {
                    while (v7 = v6 + 1, v7 != v4) {
                        ((uint8_t*)self)[v6 + 0x11c0] = param1[v7];
                        v6 = v7;
                    }
                    return;
                }
            }
        }
        break;
    case 4:
        if ((2 <= ((int32_t*)self)[0x3bf]) && (!param1[1])) {
            ((char*)self)[0x11ff] = 1;
            ((char*)self)[0x1200] = 1;
            ((uint8_t*)self)[0x1202] = param1[3] >> 4;
            ((uint8_t*)self)[0x1203] = param1[3] & 0xf;
            ((int32_t*)self)[0x481] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
            ((uint8_t*)self)[0x1208] = param1[9];
            ((uint8_t*)self)[0x1209] = param1[10];
            ((uint8_t*)self)[0x120a] = param1[0xc];
            ((uint8_t*)self)[0x120b] = param1[0xd];
            return;
        }
        break;
    case 5:
        if ((2 <= ((int32_t*)self)[0x3bf]) && (!param1[1])) {
            ((char*)self)[0x120c] = 1;
            ((char*)self)[0x120d] = 1;
            ((uint8_t*)self)[0x120e] = param1[2] >> 7;
            ((uint8_t*)self)[0x1210] = param1[3] >> 7;
            ((uint8_t*)self)[0x1211] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1d);
            ((uint8_t*)self)[0x1212] = param1[3] & 7;
            ((int32_t*)self)[0x485] = (uint32_t)param1[6] + (uint32_t)param1[7] * 0x100;
            ((uint8_t*)self)[0x1218] = param1[0xb];
            ((uint8_t*)self)[0x1219] = param1[0xc];
            ((uint8_t*)self)[0x121a] = param1[0xd];
        }
    }
    return;
}
