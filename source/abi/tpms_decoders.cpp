// Reconstructed TPMS decoders; see reports/tpms-decoders.json.
#include "can59/abi/TpmsDecoders.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
using TpmsCallback = void (*)(int);
extern "C" int __aeabi_idiv(int, int);
extern "C" int __android_log_print(int, const char*, const char*, ...);
uint8_t tpmsState_25bbd8 = 0u;
uint8_t tpmsState_25bc0c = 0u;
uint8_t tpmsState_25bc74 = 0u;
uint8_t tpmsState_25bc92 = 0u;
uint8_t tpmsState_25bd80 = 0u;
uint8_t tpmsState_25be85[5]{};
uint8_t tpmsState_25bf88 = 0u;
uint8_t tpmsState_25bf8c = 0u;
uint8_t tpmsState_25bfe0 = 0u;
uint8_t tpmsState_25c0c0 = 0u;
uint8_t tpmsState_25c110 = 0u;
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int
dependency_CCanZtDMx5_CalcWarn(void*, unsigned char) __asm__("_ZN10CCanZtDMx58CalcWarnEh");
// 0x11bc10 CCanGolfBase::Deal_Tpms
extern "C" void tpmsDecoder_CCanGolfBase_Deal_Tpms([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x519] = 1;
    ((unsigned int*)self)[0x51a] = 1;
    if (*param1) {
        ((uint32_t*)self)[0x51f] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x520] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x521] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x522] = (uint32_t)param1[4];
    } else {
        ((uint32_t*)self)[0x51b] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x51c] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x51d] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x51e] = (uint32_t)param1[4];
    }
    ((uint32_t*)self)[0x523] = (uint32_t)param1[5];
    return;
}
// 0x11bc4e CCanGolfBase::Deal_TpmsWarn
extern "C" void tpmsDecoder_CCanGolfBase_Deal_TpmsWarn([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;

    ((unsigned int*)self)[0x524] = 1;
    ((unsigned int*)self)[0x525] = 1;
    ((uint32_t*)self)[0x526] = *param1 & 1;
    ((uint32_t*)self)[0x527] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x528] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x529] = (*param1 & 0xf) >> 3;
    v1 = param1[1];
    if ((v1 != ((uint32_t*)self)[0x52a]) && (((uint32_t*)self)[0x52a] = v1, v1 - 2 <= 2)) {
        dependency_CCan_GotoWin(self, 3);
        return;
    }
    return;
}
// 0x11eed6 CCanToyota::DealTPMS
extern "C" void tpmsDecoder_CCanToyota_DealTPMS([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x3eb] = 1;
    ((unsigned int*)self)[0x3ec] = 1;
    ((uint32_t*)self)[0x3ed] = (uint32_t)(*param1 >> 7);
    v1 = -((int32_t)((uint32_t)*param1 << 0x19) >> 0x1f);
    ((int32_t*)self)[0x3ee] = v1;
    ((uint32_t*)self)[0x3ef] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f1] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3f0] = *param1 & 3;
    ((uint32_t*)self)[0x3f2] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3f3] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3f4] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3f5] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3f6] = (uint32_t)param1[5];
    if (((((int32_t*)self)[0x4ba] != v1) && (((int32_t*)self)[0x4ba] = v1, v1)) &&
        (reinterpret_cast<TpmsCallback*>(self)[0x2cc]))
        (*reinterpret_cast<TpmsCallback*>(self)[0x2cc])(3);
    return;
}
// 0x12444a CCanGM::DealTPMS
extern "C" void tpmsDecoder_CCanGM_DealTPMS([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] int32_t v5;

    ((unsigned int*)self)[0x457] = 1;
    ((unsigned int*)self)[0x458] = 1;
    v3 = param1;
    v4 = 0;
    do {
        v2 = *param1;
        v1 = &param1[1];
        v5 = v4 + 4;
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v4 + 0x1164) = (uint32_t)*v1 + (uint32_t)v2 * 0x100;
        v1 = &v3[10];
        v3 = &v3[1];
        *(uint32_t*)((uintptr_t)self + v4 + 0x1178) = (uint32_t)*v1;
        v4 = v5;
    } while (v5 != 0x14);
    return;
}
// 0x130608 CCanMG_GS::DealTpms
extern "C" void tpmsDecoder_CCanMG_GS_DealTpms([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] void* v3;
    [[maybe_unused]] int32_t v4;

    ((char*)self)[0xf64] = 1;
    ((char*)self)[0xf65] = 1;
    v4 = 0;
    ((uint32_t*)self)[0x3da] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3db] = *param1 & 0xf;
    ((uint32_t*)self)[0x3dc] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x3dd] = param1[1] & 0xf;
    v2 = param1;
    v3 = self;
    do {
        v4 += 1;
        ((uint32_t*)v3)[0x3de] = (uint32_t)v2[2];
        v1 = &v2[6];
        v2 = &v2[1];
        ((uint32_t*)v3)[0x3e2] = (uint32_t)*v1;
        v3 = &((char*)v3)[4];
    } while (v4 != 4);
    ((uint8_t*)self)[0xf98] = param1[10];
    return;
}
// 0x131840 CCanJACRefine::DealTpmsWarn
extern "C" void tpmsDecoder_CCanJACRefine_DealTpmsWarn([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;

    memset((void*)((uintptr_t)self + 0xf40), 0, 0x18);
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)v1;
    v2 = param1[1];
    ((uint32_t*)self)[0x3d3] = (uint32_t)v2;
    v3 = param1[2];
    ((uint32_t*)self)[0x3d4] = (uint32_t)v3;
    v4 = param1[3];
    ((uint32_t*)self)[0x3d5] = (uint32_t)v4;
    if ((((3 <= (uint32_t)v1 - 1) && (3 <= (uint32_t)v2 - 1)) && (3 <= (uint32_t)v3 - 1)) &&
        (3 <= (uint32_t)v4 - 1)) {
        tpmsState_25bbd8 = 0;
        return;
    }
    if (tpmsState_25bbd8)
        return;
    tpmsState_25bbd8 = 1;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x13ec38 CCanKadjar::DealTpmsInfo
extern "C" void tpmsDecoder_CCanKadjar_DealTpmsInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((char*)self)[0xf60] = 1;
    ((char*)self)[0xf61] = 1;
    v1 = *param1;
    ((uint8_t*)self)[0xf62] = v1;
    if (tpmsState_25bc0c != v1) {
        tpmsState_25bc0c = v1;
        dependency_CCan_GotoWin(self, 3);
    }
    ((uint32_t*)self)[0x3d9] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3da] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3db] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3dc] = (uint32_t)param1[4];
    return;
}
// 0x1424ec CCanZtDMx5::DealTPMSData
extern "C" void tpmsDecoder_CCanZtDMx5_DealTPMSData([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;

    memset((void*)((uintptr_t)self + 0xf18), 0, 0x28);
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v1 = 0;
    do {
        ((int32_t*)self)[0x3c8] = (uint32_t)param1[v1] - 0x28;
        v2 = v1 + 1;
        ((uint32_t*)self)[0x3cc] = (uint32_t)param1[v1 + 4];
        self = &((char*)self)[4];
        v1 = v2;
    } while (v2 != 4);
    return;
}
// 0x142526 CCanZtDMx5::DealTPMSData1
extern "C" void tpmsDecoder_CCanZtDMx5_DealTPMSData1([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    v1 = *param1;
    if (v1) {
        if (v1 != 1) {
            if (v1 != 2) {
                if (v1 == 3) {
                    ((unsigned int*)self)[0x404] = 1;
                    ((unsigned int*)self)[0x405] = 1;
                    ((uint32_t*)self)[0x406] = (uint32_t)param1[1];
                    ((uint32_t*)self)[0x407] = (uint32_t)param1[2];
                    ((uint32_t*)self)[0x408] = (uint32_t)(param1[3] >> 7);
                    ((uint32_t*)self)[0x409] = (param1[3] & 0x7f) >> 6;
                    ((uint32_t*)self)[0x40a] = (param1[3] & 0x3f) >> 5;
                    ((uint32_t*)self)[0x40b] = (param1[3] & 0x1f) >> 4;
                    ((uint32_t*)self)[0x40c] = (uint32_t)(param1[4] >> 7);
                    ((uint32_t*)self)[0x40d] = (param1[4] & 0x7f) >> 6;
                    ((uint32_t*)self)[0x40e] = (param1[4] & 0x3f) >> 5;
                    ((uint32_t*)self)[0x40f] = (param1[4] & 0x1f) >> 4;
                    ((uint32_t*)self)[0x410] = (param1[4] & 0xf) >> 3;
                    ((uint32_t*)self)[0x411] = (param1[4] & 7) >> 2;
                    ((uint32_t*)self)[0x412] = (param1[4] & 3) >> 1;
                }
            } else {
                ((unsigned int*)self)[0x3f5] = 1;
                ((unsigned int*)self)[0x3f6] = 1;
                ((uint32_t*)self)[0x3f7] = (uint32_t)param1[1];
                ((uint32_t*)self)[0x3f8] = (uint32_t)param1[2];
                ((uint32_t*)self)[0x3f9] = (uint32_t)(param1[3] >> 7);
                ((uint32_t*)self)[0x3fa] = (param1[3] & 0x7f) >> 6;
                ((uint32_t*)self)[0x3fb] = (param1[3] & 0x3f) >> 5;
                ((uint32_t*)self)[0x3fc] = (param1[3] & 0x1f) >> 4;
                ((uint32_t*)self)[0x3fd] = (uint32_t)(param1[4] >> 7);
                ((uint32_t*)self)[0x3fe] = (param1[4] & 0x7f) >> 6;
                ((uint32_t*)self)[0x3ff] = (param1[4] & 0x3f) >> 5;
                ((uint32_t*)self)[0x400] = (param1[4] & 0x1f) >> 4;
                ((uint32_t*)self)[0x401] = (param1[4] & 0xf) >> 3;
                ((uint32_t*)self)[0x402] = (param1[4] & 7) >> 2;
                ((uint32_t*)self)[0x403] = (param1[4] & 3) >> 1;
            }
        } else {
            ((unsigned int*)self)[0x3e6] = 1;
            ((unsigned int*)self)[999] = 1;
            ((uint32_t*)self)[1000] = (uint32_t)param1[1];
            ((uint32_t*)self)[0x3e9] = (uint32_t)param1[2];
            ((uint32_t*)self)[0x3ea] = (uint32_t)(param1[3] >> 7);
            ((uint32_t*)self)[0x3eb] = (param1[3] & 0x7f) >> 6;
            ((uint32_t*)self)[0x3ec] = (param1[3] & 0x3f) >> 5;
            ((uint32_t*)self)[0x3ed] = (param1[3] & 0x1f) >> 4;
            ((uint32_t*)self)[0x3ee] = (uint32_t)(param1[4] >> 7);
            ((uint32_t*)self)[0x3ef] = (param1[4] & 0x7f) >> 6;
            ((uint32_t*)self)[0x3f0] = (param1[4] & 0x3f) >> 5;
            ((uint32_t*)self)[0x3f1] = (param1[4] & 0x1f) >> 4;
            ((uint32_t*)self)[0x3f2] = (param1[4] & 0xf) >> 3;
            ((uint32_t*)self)[0x3f3] = (param1[4] & 7) >> 2;
            ((uint32_t*)self)[0x3f4] = (param1[4] & 3) >> 1;
        }
    } else {
        ((unsigned int*)self)[0x3d7] = 1;
        ((unsigned int*)self)[0x3d8] = 1;
        ((uint32_t*)self)[0x3d9] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x3da] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x3db] = (uint32_t)(param1[3] >> 7);
        ((uint32_t*)self)[0x3dc] = (param1[3] & 0x7f) >> 6;
        ((uint32_t*)self)[0x3dd] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[0x3de] = (param1[3] & 0x1f) >> 4;
        ((uint32_t*)self)[0x3df] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x3e0] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x3e1] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x3e2] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x3e3] = (param1[4] & 0xf) >> 3;
        ((uint32_t*)self)[0x3e4] = (param1[4] & 7) >> 2;
        ((uint32_t*)self)[0x3e5] = (param1[4] & 3) >> 1;
    }
    if (((((((((!((int32_t*)self)[0x3db]) && (!((int32_t*)self)[0x3dc])) &&
              (!((int32_t*)self)[0x3dd])) &&
             ((!((int32_t*)self)[0x3de] && (!((int32_t*)self)[0x3df])))) &&
            ((!((int32_t*)self)[0x3e0] &&
              ((!((int32_t*)self)[0x3e1] && (!((int32_t*)self)[0x3e2])))))) &&
           (!((int32_t*)self)[0x3e3])) &&
          ((((!((int32_t*)self)[0x3e4] && (!((int32_t*)self)[0x3e5])) &&
             (!((int32_t*)self)[0x3ea])) &&
            (((!((int32_t*)self)[0x3eb] && (!((int32_t*)self)[0x3ec])) &&
              ((!((int32_t*)self)[0x3ed] &&
                ((!((int32_t*)self)[0x3ee] && (!((int32_t*)self)[0x3ef])))))))))) &&
         (((!((int32_t*)self)[0x3f0] &&
            (((!((int32_t*)self)[0x3f1] && (!((int32_t*)self)[0x3f2])) &&
              (!((int32_t*)self)[0x3f3])))) &&
           (((!((int32_t*)self)[0x3f4] && (!((int32_t*)self)[0x3f9])) &&
             (((!((int32_t*)self)[0x3fa] &&
                ((!((int32_t*)self)[0x3fb] && (!((int32_t*)self)[0x3fc])))) &&
               (!((int32_t*)self)[0x3fd])))))))) &&
        ((((((((!((int32_t*)self)[0x3fe] && (!((int32_t*)self)[0x3ff])) &&
               (!((int32_t*)self)[0x400])) &&
              ((!((int32_t*)self)[0x401] && (!((int32_t*)self)[0x402])))) &&
             (!((int32_t*)self)[0x403])) &&
            (((!((int32_t*)self)[0x408] && (!((int32_t*)self)[0x409])) &&
              ((!((int32_t*)self)[0x40a] &&
                (((!((int32_t*)self)[0x40b] && (!((int32_t*)self)[0x40c])) &&
                  (!((int32_t*)self)[0x40d])))))))) &&
           ((!((int32_t*)self)[0x40e] && (!((int32_t*)self)[0x40f])))) &&
          ((!((int32_t*)self)[0x410] &&
            ((!((int32_t*)self)[0x411] && (!((int32_t*)self)[0x412])))))))) {
        ((char*)self)[0x10e4] = 0;
        return;
    }
    if (((char*)self)[0x10e4])
        return;
    ((char*)self)[0x10e4] = 1;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x142882 CCanZtDMx5::CalcWarn
extern "C" unsigned int tpmsDecoder_CCanZtDMx5_CalcWarn([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1) {
    if (!param1)
        return 0;
    if (!(param1 & 4)) {
        param1 &= 2;
        if (param1)
            return 2;
        return 3;
    }
    return 1;
}
// 0x1428a6 CCanZtDMx5::DealTPMSWarn
extern "C" void tpmsDecoder_CCanZtDMx5_DealTPMSWarn([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;

    memset((void*)((uintptr_t)self + 0xf40), 0, 0x1c);
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = param1[1] & 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3d3] = dependency_CCanZtDMx5_CalcWarn(self, v1 >> 5);
    v1 = *param1;
    ((uint32_t*)self)[0x3d4] =
        dependency_CCanZtDMx5_CalcWarn(self, (uint8_t)(((uint32_t)v1 << 0x1b) >> 0x1d));
    v1 = param1[1];
    ((uint32_t*)self)[0x3d5] = dependency_CCanZtDMx5_CalcWarn(self, v1 >> 5);
    v1 = param1[1];
    ((uint32_t*)self)[0x3d6] =
        dependency_CCanZtDMx5_CalcWarn(self, (uint8_t)(((uint32_t)v1 << 0x1b) >> 0x1d));
    v2 = (param1[1] & 0xfd) + (*param1 & 0xfc) * 0x100;
    if ((((int16_t*)self)[0x86d] != v2) && (((int16_t*)self)[0x86d] = v2, v2)) {
        dependency_CCan_GotoWin(self, 0xb0);
        return;
    }
    return;
}
// 0x14884c CCanGeelyEC7::DealTpms
extern "C" void tpmsDecoder_CCanGeelyEC7_DealTpms([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] uint32_t v5;

    ((char*)self)[0xf60] = 1;
    ((char*)self)[0xf61] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3d9] = (uint32_t)(v1 >> 4);
    v2 = *param1;
    ((uint32_t*)self)[0x3da] = v2 & 0xf;
    v3 = param1[1];
    ((uint32_t*)self)[0x3db] = (uint32_t)(v3 >> 4);
    v4 = param1[1];
    v5 = v4 & 0xf;
    ((uint32_t*)self)[0x3dc] = v5;
    ((uint32_t*)self)[0x3dd] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3de] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3df] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3e0] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x3e1] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3e2] = (uint32_t)param1[7];
    ((uint32_t*)self)[0x3e3] = (uint32_t)param1[8];
    ((uint32_t*)self)[0x3e4] = (uint32_t)param1[9];
    if ((((!(v1 >> 4)) && (!(v2 & 0xf))) && (!(v3 >> 4))) && (!(v4 & 0xf))) {
        tpmsState_25bc74 = (int8_t)v5;
        return;
    }
    if (tpmsState_25bc74)
        return;
    tpmsState_25bc74 = 1;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x14a7dc CCanCS75::DealTpmsWarn
extern "C" void tpmsDecoder_CCanCS75_DealTpmsWarn([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;

    memset((void*)((uintptr_t)self + 0x1308), 0, 0x18);
    ((unsigned int*)self)[0x4c2] = 1;
    ((unsigned int*)self)[0x4c3] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x4c4] = (uint32_t)v1;
    v2 = param1[1];
    ((uint32_t*)self)[0x4c5] = (uint32_t)v2;
    v3 = param1[2];
    ((uint32_t*)self)[0x4c6] = (uint32_t)v3;
    v4 = param1[3];
    ((uint32_t*)self)[0x4c7] = (uint32_t)v4;
    if ((((!v1) && (!v2)) && (!v3)) && (!v4)) {
        tpmsState_25bc92 = v4;
        return;
    }
    if (tpmsState_25bc92)
        return;
    tpmsState_25bc92 = 1;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x14facc CCanHT_X7::DealTpmsData
extern "C" void tpmsDecoder_CCanHT_X7_DealTpmsData([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] uint32_t v6;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)(v1 >> 7);
    v2 = param1[1];
    ((uint32_t*)self)[0x3ca] = (uint32_t)(v2 >> 4);
    v3 = param1[1];
    ((uint32_t*)self)[0x3cc] = v3 & 0xf;
    v4 = param1[2];
    ((uint32_t*)self)[0x3ce] = (uint32_t)(v4 >> 4);
    v5 = param1[2];
    v6 = v5 & 0xf;
    ((uint32_t*)self)[0x3d0] = v6;
    ((uint32_t*)self)[0x3d5] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3d6] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3d7] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x3d8] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3d1] = (uint32_t)param1[7];
    ((uint32_t*)self)[0x3d2] = (uint32_t)param1[8];
    ((uint32_t*)self)[0x3d3] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x3d4] = (uint32_t)param1[10];
    if (!(v1 >> 7))
        return;
    if ((((!(v2 >> 4)) && (!(v3 & 0xf))) && (!(v4 >> 4))) && (!(v5 & 0xf))) {
        ((char*)self)[0xf84] = (int8_t)v6;
        return;
    }
    if (((char*)self)[0xf84])
        return;
    ((char*)self)[0xf84] = 1;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x159ce6 CCanJACRefineWc::DealTpms
extern "C" void tpmsDecoder_CCanJACRefineWc_DealTpms([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    memset((void*)((uintptr_t)self + 0xf20), 0, 0x28);
    ((unsigned int*)self)[0x3c8] = 1;
    ((unsigned int*)self)[0x3c9] = 1;
    ((uint32_t*)self)[0x3ca] = (uint32_t)*param1;
    ((uint32_t*)self)[0x3cb] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3cc] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3cd] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3ce] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3cf] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x3d0] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3d1] = (uint32_t)param1[7];
    return;
}
// 0x159d6c CCanJACRefineWc::DealTpmsWarn
extern "C" void tpmsDecoder_CCanJACRefineWc_DealTpmsWarn([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] void* v3;

    memset((void*)((uintptr_t)self + 0xf48), 0, 0x94);
    ((unsigned int*)self)[0x3d2] = 1;
    v2 = 0;
    ((unsigned int*)self)[0x3d3] = 1;
    ((uint32_t*)self)[0x3d6] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3d5] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x3d4] = *param1 & 1;
    ((uint32_t*)self)[0x3de] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3dd] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dc] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3db] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3da] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x3d9] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x3d8] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x3d7] = param1[1] & 1;
    ((uint32_t*)self)[0x3e6] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x3e5] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3e4] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3e3] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3e2] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x3e1] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x3e0] = (param1[3] & 3) >> 1;
    ((uint32_t*)self)[0x3df] = param1[3] & 1;
    ((uint32_t*)self)[0x3ee] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x3ed] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3ec] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3eb] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3ea] = (param1[5] & 0xf) >> 3;
    ((uint32_t*)self)[0x3e9] = (param1[5] & 7) >> 2;
    ((uint32_t*)self)[1000] = (param1[5] & 3) >> 1;
    ((uint32_t*)self)[999] = param1[5] & 1;
    ((uint32_t*)self)[0x3f6] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x3f5] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3f4] = (param1[7] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f3] = (param1[7] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3f2] = (param1[7] & 0xf) >> 3;
    ((uint32_t*)self)[0x3f1] = (param1[7] & 7) >> 2;
    ((uint32_t*)self)[0x3f0] = (param1[7] & 3) >> 1;
    ((uint32_t*)self)[0x3ef] = param1[7] & 1;
    v1 = 0;
    v3 = self;
    do {
        if ((v2 <= 2) && (1 <= ((int32_t*)v3)[0x3d4]))
            v1 = 1;
        if (((1 <= ((int32_t*)v3)[0x3d7]) || (1 <= ((int32_t*)v3)[0x3df])) ||
            (1 <= ((int32_t*)v3)[999]))
            v1 = 1;
        else if (1 <= ((int32_t*)v3)[0x3ef])
            v1 = 1;
        v2 += 1;
        v3 = &((char*)v3)[4];
    } while (v2 != 8);
    if (v1) {
        if (((char*)self)[0x1078])
            return;
        ((char*)self)[0x1078] = 1;
        dependency_CCan_GotoWin(self, 3);
        return;
    }
    ((char*)self)[0x1078] = 0;
    return;
}
// 0x15dd0e CCanCadillacWithCD::DealTpms
extern "C" void tpmsDecoder_CCanCadillacWithCD_DealTpms([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] void* v5;
    [[maybe_unused]] uint8_t* v6;

    ((char*)self)[0xf24] = 1;
    ((char*)self)[0xf25] = 1;
    v1 = *param1;
    ((uint8_t*)self)[0xf26] = v1 >> 7;
    if ((int8_t)v1 < '\0') {
        v4 = (*param1 & 0x7f) >> 6;
        v1 = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
        ((uint8_t*)self)[0xf27] = v1;
        ((uint8_t*)self)[0xf28] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0xf2a] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
        ((uint8_t*)self)[0xf29] = *param1 & 3;
        v2 = 0;
        v5 = self;
        v6 = param1;
        do {
            v6 = &v6[1];
            v2 += 1;
            ((uint32_t*)v5)[0x3cb] = (uint32_t)*v6;
            v5 = &((char*)v5)[4];
        } while (v2 != 5);
        if (7 <= ((uint8_t*)self)[0xfd2]) {
            v5 = self;
            v2 = 0;
            do {
                v3 = v2 + 1;
                ((int32_t*)v5)[0x3cb] = ((int32_t*)v5)[0x3cb] + (uint32_t)param1[v2 + 6] * 0x100;
                v5 = &((char*)v5)[4];
                v2 = v3;
            } while (v3 != 5);
        }
        if ((((uint8_t*)self)[0xfc8] != v4) && (((uint8_t*)self)[0xfc8] = v1, v4)) {
            dependency_CCan_GotoWin(self, 3);
            return;
        }
    }
    return;
}
// 0x15f0bc CCanGolfBaseXp::Deal_Tpms
extern "C" void tpmsDecoder_CCanGolfBaseXp_Deal_Tpms([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x519] = 1;
    ((unsigned int*)self)[0x51a] = 1;
    if (*param1) {
        ((uint32_t*)self)[0x51f] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x520] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x521] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x522] = (uint32_t)param1[4];
    } else {
        ((uint32_t*)self)[0x51b] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x51c] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x51d] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x51e] = (uint32_t)param1[4];
    }
    ((uint32_t*)self)[0x523] = (uint32_t)((uint8_t*)self)[0xfc1];
    return;
}
// 0x15f0fc CCanGolfBaseXp::Deal_TpmsWarn
extern "C" void tpmsDecoder_CCanGolfBaseXp_Deal_TpmsWarn([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;

    ((unsigned int*)self)[0x524] = 1;
    ((unsigned int*)self)[0x525] = 1;
    ((uint32_t*)self)[0x526] = *param1 & 1;
    ((uint32_t*)self)[0x527] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x528] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x529] = (*param1 & 0xf) >> 3;
    v1 = param1[1];
    if ((v1 != ((uint32_t*)self)[0x52a]) && (((uint32_t*)self)[0x52a] = v1, v1 - 2 <= 2)) {
        dependency_CCan_GotoWin(self, 3);
        return;
    }
    return;
}
// 0x1641e6 CCanToyotaRzc::DealTPMS
extern "C" void tpmsDecoder_CCanToyotaRzc_DealTPMS([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x3eb] = 1;
    ((unsigned int*)self)[0x3ec] = 1;
    ((uint32_t*)self)[0x3ed] = (uint32_t)(*param1 >> 7);
    v1 = -((int32_t)((uint32_t)*param1 << 0x19) >> 0x1f);
    ((int32_t*)self)[0x3ee] = v1;
    ((uint32_t*)self)[0x3ef] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f1] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3f0] = *param1 & 3;
    ((uint32_t*)self)[0x3f2] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3f3] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3f4] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3f5] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3f6] = (uint32_t)param1[5];
    if (((*(int32_t*)((uintptr_t)self + 0x13e0) != v1) &&
         (*(int32_t*)((uintptr_t)self + 0x13e0) = v1, v1)) &&
        (reinterpret_cast<TpmsCallback*>(self)[0x2cc]))
        (*reinterpret_cast<TpmsCallback*>(self)[0x2cc])(3);
    return;
}
// 0x167792 CCanQorosBnr::DealTpmsInfo
extern "C" void tpmsDecoder_CCanQorosBnr_DealTpmsInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0x3d6] = 1;
    ((unsigned int*)self)[0x3d7] = 1;
    ((uint32_t*)self)[0x3d8] = (uint32_t)*param1;
    ((uint32_t*)self)[0x3d9] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3da] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3db] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3dc] = (uint32_t)(param1[4] >> 6);
    ((uint32_t*)self)[0x3dd] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3de] = (param1[4] & 0xf) >> 2;
    ((uint32_t*)self)[0x3df] = param1[4] & 3;
    v1 = param1[4];
    if ((((uint8_t*)self)[0x1010] != v1) && (((uint8_t*)self)[0x1010] = v1, v1)) {
        dependency_CCan_GotoWin(self, 3);
        return;
    }
    return;
}
// 0x169214 CCanHanT_OD::DealTpmsWarn
extern "C" void tpmsDecoder_CCanHanT_OD_DealTpmsWarn([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3d3] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d4] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d5] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d6] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x3d7] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3db] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3dc] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d8] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d9] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x3da] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x3de] = param1[1] & 1;
    v1 = *param1;
    if ((((uint8_t*)self)[0xfd0] != v1) && (((uint8_t*)self)[0xfd0] = v1, v1)) {
        dependency_CCan_GotoWin(self, 3);
        return;
    }
    return;
}
// 0x16da30 CCanGolfWc::DealDirectTpms
extern "C" void tpmsDecoder_CCanGolfWc_DealDirectTpms([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] int32_t* v4;
    [[maybe_unused]] int32_t v5;

    ((char*)self)[0x13a4] = 1;
    ((char*)self)[0x13a5] = 1;
    ((uint8_t*)self)[0x13a6] = *param1 >> 6;
    ((uint8_t*)self)[0x13a7] = param1[1] >> 7;
    ((uint8_t*)self)[0x13a8] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x13a9] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x13aa] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    v5 = 0;
    v4 = &((int32_t*)self)[0x4ea];
    do {
        v5 += 1;
        v1 = &v4[1];
        *v1 = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
        v2 = &param1[10];
        v3 = &param1[0xb];
        param1 = &param1[2];
        v4[5] = (uint32_t)*v3 + (uint32_t)*v2 * 0x100;
        v4 = v1;
    } while (v5 != 4);
    return;
}
// 0x17074c CCanToyotaWc::DealTPMS
extern "C" void tpmsDecoder_CCanToyotaWc_DealTPMS([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x431] = 1;
    ((unsigned int*)self)[0x432] = 1;
    ((uint32_t*)self)[0x433] = (uint32_t)(*param1 >> 7);
    v1 = *param1;
    v2 = (v1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x434] = v2;
    ((int32_t*)self)[0x435] = (uint32_t)param1[2] + (uint32_t)param1[7];
    ((int32_t*)self)[0x436] = (uint32_t)param1[3] + (uint32_t)param1[8];
    ((int32_t*)self)[0x437] = (uint32_t)param1[4] + (uint32_t)param1[9];
    ((int32_t*)self)[0x438] = (uint32_t)param1[5] + (uint32_t)param1[10];
    ((int32_t*)self)[0x439] = (uint32_t)param1[6] + (uint32_t)param1[0xb];
    if (((*(uint8_t*)((uintptr_t)self + 0x1320) != v2) &&
         (*(uint8_t*)((uintptr_t)self + 0x1320) = (uint8_t)(((uint32_t)v1 << 0x19) >> 0x1f), v2)) &&
        (reinterpret_cast<TpmsCallback*>(self)[0x2cc]))
        (*reinterpret_cast<TpmsCallback*>(self)[0x2cc])(3);
    return;
}
// 0x17428c CCanLandWindRzc::DealTpmsData
extern "C" void tpmsDecoder_CCanLandWindRzc_DealTpmsData([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v1 = 0;
    do {
        ((uint32_t*)self)[0x3cc] = (uint32_t)param1[v1];
        v2 = v1 + 1;
        ((uint32_t*)self)[0x3c8] = (uint32_t)param1[v1 + 4];
        self = &((char*)self)[4];
        v1 = v2;
    } while (v2 != 4);
    return;
}
// 0x1782f8 CCanJACRefineOd::DealTpmsWarn
extern "C" void tpmsDecoder_CCanJACRefineOd_DealTpmsWarn([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;

    memset((void*)((uintptr_t)self + 0xf40), 0, 0x18);
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)v1;
    v2 = param1[1];
    ((uint32_t*)self)[0x3d3] = (uint32_t)v2;
    v3 = param1[2];
    ((uint32_t*)self)[0x3d4] = (uint32_t)v3;
    v4 = param1[3];
    ((uint32_t*)self)[0x3d5] = (uint32_t)v4;
    if ((((3 <= (uint32_t)v1 - 1) && (3 <= (uint32_t)v2 - 1)) && (3 <= (uint32_t)v3 - 1)) &&
        (3 <= (uint32_t)v4 - 1)) {
        tpmsState_25bd80 = 0;
        return;
    }
    if (tpmsState_25bd80)
        return;
    tpmsState_25bd80 = 1;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x1792be CCanGmWc::DealTPMS
extern "C" void tpmsDecoder_CCanGmWc_DealTPMS([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] int32_t v10;
    [[maybe_unused]] int32_t v11;
    [[maybe_unused]] int32_t v12;
    [[maybe_unused]] int32_t v13;
    [[maybe_unused]] int32_t v14;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] uint8_t* v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] int32_t v8;
    [[maybe_unused]] int32_t v9;

    ((unsigned int*)self)[0x46a] = 1;
    ((unsigned int*)self)[0x46b] = 1;
    ((uint32_t*)self)[0x46c] = (uint32_t)(*param1 >> 7);
    v6 = param1;
    v7 = 0;
    do {
        v1 = &v6[1];
        v8 = v7 + 4;
        v6 = &v6[2];
        *(uint32_t*)((uintptr_t)self + v7 + 0x11b4) = (uint32_t)*v6 + (uint32_t)*v1 * 0x100;
        v7 = v8;
    } while (v8 != 0x14);
    v12 = -((int32_t)((uint32_t)param1[0xb] << 0x1d) >> 0x1f);
    ((int32_t*)self)[0x474] = v12;
    v11 = -((int32_t)((uint32_t)param1[0xb] << 0x1e) >> 0x1f);
    ((int32_t*)self)[0x473] = v11;
    v5 = param1[0xb];
    ((uint32_t*)self)[0x472] = v5 & 1;
    v14 = -((int32_t)((uint32_t)param1[0xc] << 0x1d) >> 0x1f);
    ((int32_t*)self)[0x477] = v14;
    v10 = -((int32_t)((uint32_t)param1[0xc] << 0x1e) >> 0x1f);
    ((int32_t*)self)[0x476] = v10;
    v2 = param1[0xc];
    ((uint32_t*)self)[0x475] = v2 & 1;
    v9 = -((int32_t)((uint32_t)param1[0xd] << 0x1d) >> 0x1f);
    ((int32_t*)self)[0x47a] = v9;
    v8 = -((int32_t)((uint32_t)param1[0xd] << 0x1e) >> 0x1f);
    ((int32_t*)self)[0x479] = v8;
    v3 = param1[0xd];
    ((uint32_t*)self)[0x478] = v3 & 1;
    v13 = -((int32_t)((uint32_t)param1[0xe] << 0x1d) >> 0x1f);
    ((int32_t*)self)[0x47d] = v13;
    v7 = -((int32_t)((uint32_t)param1[0xe] << 0x1e) >> 0x1f);
    ((int32_t*)self)[0x47c] = v7;
    v4 = param1[0xe];
    ((uint32_t*)self)[0x47b] = v4 & 1;
    if (((((!v12) && (!v11)) && (!(v5 & 1))) &&
         ((((!v14 && (!v10)) && ((!(v2 & 1) && ((!v9 && (!v8)))))) && (!(v3 & 1))))) &&
        (((!v13 && (!v7)) && (!(v4 & 1))))) {
        ((char*)self)[0x12ac] = 0;
        return;
    }
    if (((char*)self)[0x12ac])
        return;
    ((char*)self)[0x12ac] = 1;
    if (!reinterpret_cast<TpmsCallback*>(self)[0x2cc])
        return;
    (*reinterpret_cast<TpmsCallback*>(self)[0x2cc])(3);
    return;
}
// 0x18f1fc CCanZtDmX5Wc::DealTpmsInfo
extern "C" void tpmsDecoder_CCanZtDmX5Wc_DealTpmsInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0x3cb] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    v2 = *param1;
    if (v2 <= 4) {
        v1 = param1[1];
        if (!v1) {
            *(uint32_t*)((uintptr_t)self + v2 * 4 + 0xf34) =
                (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
            return;
        }
        if (v1 == 1) {
            *(uint32_t*)((uintptr_t)self + v2 * 4 + 0xf48) =
                (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
            return;
        }
        if (v1 == 2) {
            *(uint32_t*)((uintptr_t)self + v2 * 4 + 0xf5c) = (uint32_t)param1[3];
            if ((memcmp(&tpmsState_25be85, (void*)((uintptr_t)self + 0xf5c), 5)) &&
                ((((memcpy(&tpmsState_25be85, (void*)((uintptr_t)self + 0xf5c), 5),
                    1 < ((int32_t*)self)[0x3d7] || (1 < ((int32_t*)self)[0x3d8])) ||
                   (1 < ((int32_t*)self)[0x3d9])) ||
                  ((1 < ((int32_t*)self)[0x3da] || (2 <= ((int32_t*)self)[0x3db])))))) {
                dependency_CCan_GotoWin(self, 3);
                return;
            }
        }
    }
    return;
}
// 0x1900e8 CCanFordMondeo2013Wc::DealTpmsInfo
extern "C" void
tpmsDecoder_CCanFordMondeo2013Wc_DealTpmsInfo([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;

    ((char*)self)[0xf5c] = 1;
    ((char*)self)[0xf5d] = 1;
    v3 = 0;
    do {
        v1 = &param1[2];
        v4 = v3 + 4;
        v2 = &param1[3];
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v3 + 0xf60) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
        v3 = v4;
    } while (v4 != 0x10);
    return;
}
// 0x192200 CCanProscheOd::Deal_Tpms
extern "C" void tpmsDecoder_CCanProscheOd_Deal_Tpms([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x40f] = 1;
    ((unsigned int*)self)[0x410] = 1;
    if (*param1) {
        ((uint32_t*)self)[0x415] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x416] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x417] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x418] = (uint32_t)param1[4];
    } else {
        ((uint32_t*)self)[0x411] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x412] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x413] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x414] = (uint32_t)param1[4];
    }
    ((uint32_t*)self)[0x419] = (uint32_t)param1[5];
    return;
}
// 0x192242 CCanProscheOd::Deal_TpmsWarn
extern "C" void tpmsDecoder_CCanProscheOd_Deal_TpmsWarn([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;

    ((unsigned int*)self)[0x41a] = 1;
    ((unsigned int*)self)[0x41b] = 1;
    ((uint32_t*)self)[0x41c] = *param1 & 1;
    ((uint32_t*)self)[0x41d] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x41e] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x41f] = (*param1 & 0xf) >> 3;
    v1 = param1[1];
    if ((v1 != *(uint32_t*)((uintptr_t)self + 0x1080)) &&
        (*(uint32_t*)((uintptr_t)self + 0x1080) = v1, v1 - 2 <= 2)) {
        dependency_CCan_GotoWin(self, 3);
        return;
    }
    return;
}
// 0x19362a CCanNissanRzc::DealTpms
extern "C" void tpmsDecoder_CCanNissanRzc_DealTpms([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x1d9] = 1;
    ((unsigned int*)self)[0x1da] = 1;
    v1 = 0;
    do {
        ((uint32_t*)self)[0x1e1] = (uint32_t)param1[v1];
        v2 = v1 + 1;
        ((uint32_t*)self)[0x1dc] = (uint32_t)param1[v1 + 4];
        self = &((char*)self)[4];
        v1 = v2;
    } while (v2 != 4);
    return;
}
// 0x199290 CCanGM_Rzc::DealTPMS
extern "C" void tpmsDecoder_CCanGM_Rzc_DealTPMS([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] int32_t v5;

    ((unsigned int*)self)[0x457] = 1;
    ((unsigned int*)self)[0x458] = 1;
    v3 = param1;
    v4 = 0;
    do {
        v2 = *param1;
        v1 = &param1[1];
        v5 = v4 + 4;
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v4 + 0x1164) = (uint32_t)*v1 + (uint32_t)v2 * 0x100;
        v1 = &v3[10];
        v3 = &v3[1];
        *(uint32_t*)((uintptr_t)self + v4 + 0x1178) = (uint32_t)*v1;
        v4 = v5;
    } while (v5 != 0x14);
    return;
}
// 0x19ccf2 CCanRenaultWc::DealTpmsInfo
extern "C" void tpmsDecoder_CCanRenaultWc_DealTpmsInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;

    ((unsigned int*)self)[0x1d9] = 1;
    ((unsigned int*)self)[0x1da] = 1;
    v3 = 0;
    do {
        v1 = &param1[2];
        v4 = v3 + 4;
        v2 = &param1[3];
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v3 + 0x770) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
        v3 = v4;
    } while (v4 != 0x10);
    return;
}
// 0x1a38e4 CCanNissanRich6Wc::DealTpmsInfo
extern "C" void tpmsDecoder_CCanNissanRich6Wc_DealTpmsInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x3c8] = 1;
    ((unsigned int*)self)[0x3c9] = 1;
    v1 = 0;
    do {
        ((uint32_t*)self)[0x3ca] = (uint32_t)param1[v1];
        v2 = v1 + 1;
        ((uint32_t*)self)[0x3ce] = (uint32_t)param1[v1 + 4];
        self = &((char*)self)[4];
        v1 = v2;
    } while (v2 != 4);
    return;
}
// 0x1a3f76 CCanSeDx7Rzc::DealTpmsInfo
extern "C" void tpmsDecoder_CCanSeDx7Rzc_DealTpmsInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v1 = 0;
    do {
        v2 = v1 + 2;
        ((int32_t*)self)[0x3c8] = (uint32_t)param1[v1 + 1] + (uint32_t)param1[v1] * 0x100;
        self = &((char*)self)[4];
        v1 = v2;
    } while (v2 != 8);
    return;
}
// 0x1a4a60 CCanSitechDevCw::DealTpmsInfo
extern "C" void tpmsDecoder_CCanSitechDevCw_DealTpmsInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    switch (*param1) {
    case 0:
        ((unsigned int*)self)[0x3c6] = 1;
        ((unsigned int*)self)[0x3c7] = 1;
        ((int32_t*)self)[0x3c8] = (uint32_t)param1[1] + (uint32_t)param1[2] * 0x100;
        ((uint32_t*)self)[0x3c9] = (uint32_t)param1[3];
        return;
    case 1:
        ((unsigned int*)self)[0x3ca] = 1;
        ((unsigned int*)self)[0x3cb] = 1;
        ((int32_t*)self)[0x3cc] = (uint32_t)param1[1] + (uint32_t)param1[2] * 0x100;
        ((uint32_t*)self)[0x3cd] = (uint32_t)param1[3];
        return;
    case 2:
        ((unsigned int*)self)[0x3ce] = 1;
        ((unsigned int*)self)[0x3cf] = 1;
        ((int32_t*)self)[0x3d0] = (uint32_t)param1[1] + (uint32_t)param1[2] * 0x100;
        ((uint32_t*)self)[0x3d1] = (uint32_t)param1[3];
        return;
    case 3:
        ((unsigned int*)self)[0x3d2] = 1;
        ((unsigned int*)self)[0x3d3] = 1;
        ((int32_t*)self)[0x3d4] = (uint32_t)param1[1] + (uint32_t)param1[2] * 0x100;
        ((uint32_t*)self)[0x3d5] = (uint32_t)param1[3];
        return;
    default:
        return;
    }
}
// 0x1a95a6 CCanChanACos1Wc::DealTpmsInfo
extern "C" void tpmsDecoder_CCanChanACos1Wc_DealTpmsInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x3cb] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    v2 = 0;
    do {
        v2 += 1;
        ((uint32_t*)self)[0x3cd] = (uint32_t)param1[2];
        v1 = &param1[7];
        param1 = &param1[1];
        ((uint32_t*)self)[0x3d1] = (uint32_t)*v1;
        self = &((char*)self)[4];
    } while (v2 != 4);
    return;
}
// 0x1b422c CCanLandWind_OD::DealTpmsWarn
extern "C" void tpmsDecoder_CCanLandWind_OD_DealTpmsWarn([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3d3] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d4] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d5] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d6] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x3d7] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3db] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3dc] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d8] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d9] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x3da] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x3de] = param1[1] & 1;
    if ((((uint8_t*)self)[0xfb1] == *param1) && (((uint8_t*)self)[0xfb2] == param1[1]))
        return;
    ((uint8_t*)self)[0xfb1] = *param1;
    ((uint8_t*)self)[0xfb2] = param1[1];
    if (!(((uint32_t*)self)[0x3ec] & 0xffff00))
        return;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x1b6464 CCanMahindraWc::DealTpmsInfo
extern "C" void tpmsDecoder_CCanMahindraWc_DealTpmsInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    ((unsigned int*)self)[0x3cc] = 1;
    ((unsigned int*)self)[0x3cd] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3ce] = (uint32_t)(v1 >> 7);
    v2 = *param1;
    v3 = (v2 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3cf] = v3;
    if (((v1 >> 7)) && (v3 != tpmsState_25bf88)) {
        tpmsState_25bf88 = (uint8_t)(((uint32_t)v2 << 0x19) >> 0x1f);
        dependency_CCan_GotoWin(self, 3);
    }
    ((uint32_t*)self)[0x3d0] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3d1] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d2] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d3] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d4] = (param1[1] & 0xf) >> 3;
    ((int32_t*)self)[0x3d5] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((int32_t*)self)[0x3d6] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x3d7] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
    ((int32_t*)self)[0x3d8] = (uint32_t)param1[9] + (uint32_t)param1[8] * 0x100;
    ((int32_t*)self)[0x3d9] = (uint32_t)param1[0xb] + (uint32_t)param1[10] * 0x100;
    ((uint32_t*)self)[0x3da] = (uint32_t)param1[0xc];
    ((uint32_t*)self)[0x3db] = (uint32_t)param1[0xd];
    ((uint32_t*)self)[0x3dc] = (uint32_t)param1[0xe];
    ((uint32_t*)self)[0x3dd] = (uint32_t)param1[0xf];
    ((uint32_t*)self)[0x3de] = (uint32_t)param1[0x10];
    return;
}
// 0x1b6938 CCan_Iveco_Rzc::DealTpmsInfo
extern "C" void tpmsDecoder_CCan_Iveco_Rzc_DealTpmsInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint32_t v6;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((unsigned int*)self)[0x3c8] = 1;
    ((uint32_t*)self)[0x3ca] = (uint32_t)*param1;
    v4 = *param1;
    if ((v4) && (v4 != 1)) {
        if (v4 != 0x10) {
            if (v4 != 0x11) {
                if (v4 != 0x12) {
                    if (v4 != 0x13) {
                        if (v4 != 0xff)
                            return;
                        ((unsigned int*)self)[0x3c8] = 0;
                        return;
                    }
                    ((unsigned int*)self)[0x3c9] = 1;
                    v4 = 5;
                } else {
                    ((unsigned int*)self)[0x3c9] = 1;
                    v4 = 3;
                }
            } else {
                v4 = (1 <= ((int32_t*)self)[0x3c9]) ? 2 : 3;
            }
        } else {
            v4 = (1 <= ((int32_t*)self)[0x3c9]) ? 4 : 2;
        }
    }
    *(uint32_t*)((uintptr_t)self + v4 * 4 + 0xf2c) = (uint32_t)param1[1];
    *(uint32_t*)((uintptr_t)self + (v4 + 0x3d0) * 4 + 4) =
        (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    v6 = (param1[4] & 0x3f) >> 4;
    *(uint32_t*)((uintptr_t)self + (v4 + 0x3d0) * 4 + 0x1c) = v6;
    v5 = (param1[4] & 0xf) >> 2;
    *(uint32_t*)((uintptr_t)self + v4 * 4 + 0xf74) = v5;
    v1 = param1[4];
    *(uint32_t*)((uintptr_t)self + v4 * 4 + 0xf8c) = v1 & 3;
    v2 = param1[7];
    v3 = v2 & 7;
    *(uint32_t*)((uintptr_t)self + v4 * 4 + 0xfa4) = v3;
    if (((((v6 - 1 < 2) || (v5 == 1)) || (v5 == 2)) ||
         (((!(v1 & 3) || (!(v2 & 7))) || ((v3 == 1 || (v3 == 4)))))) &&
        (!tpmsState_25bf8c)) {
        tpmsState_25bf8c = 1;
        dependency_CCan_GotoWin(self, 3);
        return;
    }
    return;
}
// 0x1b907c CCanKaWeiWc::DealTpmsInfo
extern "C" void tpmsDecoder_CCanKaWeiWc_DealTpmsInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint32_t v4;

    ((unsigned int*)self)[0x3cb] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3cd] = v1;
    v2 = 1 - v1;
    v4 = param1[1];
    if (2 <= v1)
        v2 = 0;
    if (!v4)
        v2 |= 1;
    if ((!v2) && (v4 <= 4)) {
        v3 = v4 - 1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf38) = (uint32_t)param1[2];
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf48) = (uint32_t)param1[3];
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0xf58) = (uint32_t)param1[4];
        return;
    }
    v3 = 4;
    do {
        ((unsigned int*)self)[0x3ce] = 0;
        ((unsigned int*)self)[0x3d2] = 0;
        ((unsigned int*)self)[0x3d6] = 0;
        self = &((char*)self)[4];
        v3 -= 1;
    } while (v3);
    return;
}
// 0x1c6136 CCanOpelAntaraOd::DealTpmsInfo
extern "C" void tpmsDecoder_CCanOpelAntaraOd_DealTpmsInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] void* v2;
    [[maybe_unused]] int32_t v3;

    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    v3 = 0;
    v2 = self;
    do {
        v1 = &param1[v3];
        v3 += 1;
        ((uint32_t*)v2)[0x3c7] = (uint32_t)*v1;
        v2 = &((char*)v2)[4];
    } while (v3 != 4);
    ((uint32_t*)self)[0x3cb] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3cc] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x3cd] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3ce] = (uint32_t)param1[7];
    return;
}
// 0x1c6170 CCanOpelAntaraOd::DealTpmsWarn
extern "C" void tpmsDecoder_CCanOpelAntaraOd_DealTpmsWarn([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] void* v2;
    [[maybe_unused]] int32_t v3;

    ((char*)self)[0xf3c] = 1;
    ((char*)self)[0xf3d] = 1;
    v3 = 0;
    v2 = self;
    do {
        v1 = &param1[v3];
        v3 += 1;
        ((uint32_t*)v2)[0x3d0] = (uint32_t)*v1;
        v2 = &((char*)v2)[4];
    } while (v3 != 4);
    if ((((((int32_t*)self)[0x3d0] <= 0) && (((int32_t*)self)[0x3d1] <= 0)) &&
         (((int32_t*)self)[0x3d2] <= 0)) &&
        (((int32_t*)self)[0x3d3] <= 0)) {
        tpmsState_25bfe0 = 0;
        return;
    }
    if (tpmsState_25bfe0) {
        tpmsState_25bfe0 = 1;
        return;
    }
    dependency_CCan_GotoWin(self, 3);
    tpmsState_25bfe0 = 1;
    return;
}
// 0x1ccdde CCanToyotaXfy::DealTPMS
extern "C" void tpmsDecoder_CCanToyotaXfy_DealTPMS([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x3f3] = 1;
    ((unsigned int*)self)[0x3f4] = 1;
    ((uint32_t*)self)[0x3f5] = (uint32_t)(*param1 >> 7);
    v1 = -((int32_t)((uint32_t)*param1 << 0x19) >> 0x1f);
    ((int32_t*)self)[0x3f6] = v1;
    ((uint32_t*)self)[0x3f7] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f9] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3f8] = *param1 & 3;
    ((uint32_t*)self)[0x3fa] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3fb] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3fc] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3fd] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3fe] = (uint32_t)param1[5];
    if (((((int32_t*)self)[0x439] != v1) && (((int32_t*)self)[0x439] = v1, v1)) &&
        (reinterpret_cast<TpmsCallback*>(self)[0x2cc]))
        (*reinterpret_cast<TpmsCallback*>(self)[0x2cc])(3);
    return;
}
// 0x1ced24 CCanNissanBnr::DealTpmsInfo
extern "C" void tpmsDecoder_CCanNissanBnr_DealTpmsInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;

    ((char*)self)[0xf48] = 1;
    ((char*)self)[0xf49] = 1;
    ((uint8_t*)self)[0xf4a] = *param1;
    v2 = param1;
    v3 = 0;
    do {
        v4 = v3 + 4;
        v1 = &v2[1];
        v2 = &v2[2];
        *(uint32_t*)((uintptr_t)self + v3 + 0xf4c) = (uint32_t)*v2 + (uint32_t)*v1;
        v3 = v4;
    } while (v4 != 0x10);
    ((uint8_t*)self)[0xf5c] = param1[9];
    return;
}
// 0x1d177c CCanNissanInfinitiLz::DealTpmsInfo
extern "C" void
tpmsDecoder_CCanNissanInfinitiLz_DealTpmsInfo([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v2 = 0;
    do {
        v1 = &param1[v2];
        v2 += 1;
        ((uint32_t*)self)[0x3c8] = (uint32_t)*v1;
        self = &((char*)self)[4];
    } while (v2 != 4);
    return;
}
// 0x1d2dce CCanBwmMiniLz::DealTpmsInfo
extern "C" void tpmsDecoder_CCanBwmMiniLz_DealTpmsInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3df] = 1;
    ((unsigned int*)self)[0x3e0] = 1;
    ((uint32_t*)self)[0x3e1] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3e2] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3e3] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3e4] = (*param1 & 0x1f) >> 4;
    if (!(*param1 & 0xf0)) {
        ((uint8_t*)self)[0xfa9] = *param1 & 0xf0;
        return;
    }
    if (((char*)self)[0xfa9])
        return;
    ((char*)self)[0xfa9] = 1;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x1d753c CCanJiMaiFl::DealTpmsInfo
extern "C" void tpmsDecoder_CCanJiMaiFl_DealTpmsInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = *param1 & 0xf;
    ((uint32_t*)self)[0x3c9] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3ca] = param1[1] & 0xf;
    ((uint32_t*)self)[0x3cb] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x3cc] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3cd] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3ce] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3cf] = (uint32_t)param1[5];
    v3 = 0;
    do {
        v1 = &param1[7];
        v4 = v3 + 4;
        v2 = &param1[6];
        param1 = &param1[2];
        *(uint32_t*)((uintptr_t)self + v3 + 0xf40) = (uint32_t)*v2 + (uint32_t)*v1 * 0x100;
        v3 = v4;
    } while (v4 != 0x10);
    return;
}
// 0x1d915c CCanToyotaRdw::DealTPMS
extern "C" void tpmsDecoder_CCanToyotaRdw_DealTPMS([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x3f3] = 1;
    ((unsigned int*)self)[0x3f4] = 1;
    ((uint32_t*)self)[0x3f5] = (uint32_t)(*param1 >> 7);
    v1 = -((int32_t)((uint32_t)*param1 << 0x19) >> 0x1f);
    ((int32_t*)self)[0x3f6] = v1;
    ((uint32_t*)self)[0x3f7] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f9] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3f8] = *param1 & 3;
    ((uint32_t*)self)[0x3fa] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3fb] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3fc] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3fd] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3fe] = (uint32_t)param1[5];
    if (((((int32_t*)self)[0x443] != v1) && (((int32_t*)self)[0x443] = v1, v1)) &&
        (reinterpret_cast<TpmsCallback*>(self)[0x2cc]))
        (*reinterpret_cast<TpmsCallback*>(self)[0x2cc])(3);
    return;
}
// 0x1dc6fa CCanToyotaBnr::DealTPMS
extern "C" void tpmsDecoder_CCanToyotaBnr_DealTPMS([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x3eb] = 1;
    ((unsigned int*)self)[0x3ec] = 1;
    ((uint32_t*)self)[0x3ed] = (uint32_t)(*param1 >> 7);
    v1 = -((int32_t)((uint32_t)*param1 << 0x19) >> 0x1f);
    ((int32_t*)self)[0x3ee] = v1;
    ((uint32_t*)self)[0x3ef] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f1] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3f0] = *param1 & 3;
    ((uint32_t*)self)[0x3f2] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3f3] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3f4] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3f5] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3f6] = (uint32_t)param1[5];
    if (((((int32_t*)self)[0x499] != v1) && (((int32_t*)self)[0x499] = v1, v1)) &&
        (reinterpret_cast<TpmsCallback*>(self)[0x2cc]))
        (*reinterpret_cast<TpmsCallback*>(self)[0x2cc])(3);
    return;
}
// 0x1deb90 CCanFordTransitOd::DealTpmsWarn
extern "C" void tpmsDecoder_CCanFordTransitOd_DealTpmsWarn([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] uint32_t v5;

    ((unsigned int*)self)[0x3de] = 1;
    ((unsigned int*)self)[0x3df] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3e0] = v1 & 0xf;
    v2 = *param1;
    ((uint32_t*)self)[0x3e1] = (uint32_t)(v2 >> 4);
    v3 = param1[1];
    ((uint32_t*)self)[0x3e2] = (uint32_t)(v3 >> 4);
    v4 = param1[1];
    v5 = v4 & 0xf;
    ((uint32_t*)self)[0x3e3] = v5;
    if ((((!(v1 & 0xf)) && (!(v2 >> 4))) && (!(v3 >> 4))) && (!(v4 & 0xf))) {
        tpmsState_25c0c0 = (int8_t)v5;
        return;
    }
    if (tpmsState_25c0c0)
        return;
    tpmsState_25c0c0 = 1;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x1ee4f2 CCanAlfaRomeoLz::DealTpmsInfo
extern "C" void tpmsDecoder_CCanAlfaRomeoLz_DealTpmsInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] void* v2;
    [[maybe_unused]] int32_t v3;

    ((unsigned int*)self)[0x3cc] = 1;
    ((unsigned int*)self)[0x3cd] = 1;
    v3 = 0;
    v2 = self;
    do {
        v1 = &param1[v3];
        v3 += 1;
        ((uint32_t*)v2)[0x3ce] = (uint32_t)*v1;
        v2 = &((char*)v2)[4];
    } while (v3 != 4);
    ((uint32_t*)self)[0x3d2] = (uint32_t)param1[4];
    return;
}
// 0x1efbca CCanNissanInfiniti2Lz::DealTpmsInfo
extern "C" void
tpmsDecoder_CCanNissanInfiniti2Lz_DealTpmsInfo([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x1d9] = 1;
    ((unsigned int*)self)[0x1da] = 1;
    ((int32_t*)self)[0x1dc] =
        (uint32_t)param1[1] + ((int32_t)((uint32_t)param1[4] << 0x1d) >> 0x1f) * -0x100;
    ((int32_t*)self)[0x1dd] =
        (uint32_t)*param1 + ((int32_t)((uint32_t)param1[4] << 0x1c) >> 0x1f) * -0x100;
    ((int32_t*)self)[0x1de] = (uint32_t)param1[3] + (param1[4] & 1) * 0x100;
    ((int32_t*)self)[0x1df] =
        (uint32_t)param1[2] + ((int32_t)((uint32_t)param1[4] << 0x1e) >> 0x1f) * -0x100;
    if (0 <= (int32_t)((uint32_t)param1[4] << 0x19))
        ((unsigned int*)self)[0x1dc] = 0xffff;
    if ('\0' <= (int8_t)param1[4])
        ((unsigned int*)self)[0x1dd] = 0xffff;
    if (0 <= (int32_t)((uint32_t)param1[4] << 0x1b))
        ((unsigned int*)self)[0x1de] = 0xffff;
    if ((int32_t)((uint32_t)param1[4] << 0x1a) <= -1)
        return;
    ((unsigned int*)self)[0x1df] = 0xffff;
    return;
}
// 0x1f18e8 CCanToyotaTs::DealTPMS
extern "C" void tpmsDecoder_CCanToyotaTs_DealTPMS([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] uint8_t v6;

    ((uint8_t**)self)[0x246] = param1;
    ((char*)self)[0x10b4] = 1;
    ((char*)self)[0x10b5] = 1;
    ((uint8_t*)self)[0x10b6] = *param1 >> 7;
    ((uint8_t*)self)[0x10b7] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    v1 = *param1;
    ((uint8_t*)self)[0x10b8] = (uint8_t)(((uint32_t)v1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x10e4] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1e);
    ((uint8_t*)self)[0x10b9] = *param1 & 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint8_t*)self)[0x10ba] = param1[1] & 0x1f;
    ((uint8_t*)self)[0x10e5] = param1[1] >> 6;
    ((uint8_t*)self)[0x10e6] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint32_t*)self)[0x42f] = (uint32_t)(param1[2] >> 1);
    ((uint32_t*)self)[0x430] = (uint32_t)(param1[3] >> 1);
    ((uint32_t*)self)[0x431] = (uint32_t)(param1[4] >> 1);
    ((uint32_t*)self)[0x432] = (uint32_t)(param1[5] >> 1);
    ((uint32_t*)self)[0x433] = (uint32_t)(param1[6] >> 1);
    v2 = param1[2];
    ((uint32_t*)self)[0x434] = v2 & 1;
    v3 = param1[3];
    ((uint32_t*)self)[0x435] = v3 & 1;
    v4 = param1[4];
    ((uint32_t*)self)[0x436] = v4 & 1;
    v5 = param1[5];
    ((uint32_t*)self)[0x437] = v5 & 1;
    v6 = param1[6];
    ((uint32_t*)self)[0x438] = v6 & 1;
    if ((((!(v2 & 1)) && (!(v3 & 1))) && (!(v4 & 1))) &&
        ((!(v5 & 1) && ((!(v6 & 1) || (!((v1 & 0x3f) >> 5))))))) {
        ((unsigned int*)self)[0x45d] = 0;
        return;
    }
    if (((int32_t*)self)[0x45d])
        return;
    ((unsigned int*)self)[0x45d] = 1;
    if (!reinterpret_cast<TpmsCallback*>(self)[0x2cc])
        return;
    (*reinterpret_cast<TpmsCallback*>(self)[0x2cc])(3);
    return;
}
// 0x1f19d0 CCanToyotaTs::DealTpmsZsqy
extern "C" void tpmsDecoder_CCanToyotaTs_DealTpmsZsqy([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;

    ((uint8_t**)self)[0x246] = param1;
    ((char*)self)[0x1114] = 1;
    ((char*)self)[0x1115] = 1;
    ((uint8_t*)self)[0x1116] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x1117] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1118] = *param1 & 3;
    v1 = param1;
    v3 = 0;
    do {
        v1 = &v1[1];
        v2 = v3 + 4;
        *(uint32_t*)((uintptr_t)self + v3 + 0x111c) = (uint32_t)*v1;
        v3 = v2;
    } while (v2 != 0x18);
    v3 = 0;
    do {
        v2 = v3 + 1;
        *(uint32_t*)((uintptr_t)self + v3 * 4 + 0x1134) = (uint32_t)param1[v3 + 9];
        v3 = v2;
    } while (v2 != 6);
    return;
}
// 0x1f3c6c CCanMahinddaRzc::DealTpmsInfo
extern "C" void tpmsDecoder_CCanMahinddaRzc_DealTpmsInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x1d9] = 1;
    ((unsigned int*)self)[0x1da] = 1;
    v1 = 0;
    do {
        ((uint32_t*)self)[0x1dc] = (uint32_t)param1[v1];
        v2 = v1 + 1;
        ((uint32_t*)self)[0x1e1] = (uint32_t)param1[v1 + 4];
        self = &((char*)self)[4];
        v1 = v2;
    } while (v2 != 4);
    return;
}
// 0x1f546a CCanNissanTeanaLz::DealTpmsInfo
extern "C" void tpmsDecoder_CCanNissanTeanaLz_DealTpmsInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x1d9] = 1;
    ((unsigned int*)self)[0x1da] = 1;
    ((int32_t*)self)[0x1dc] =
        (uint32_t)param1[1] + ((int32_t)((uint32_t)param1[4] << 0x1d) >> 0x1f) * -0x100;
    ((int32_t*)self)[0x1dd] =
        (uint32_t)*param1 + ((int32_t)((uint32_t)param1[4] << 0x1c) >> 0x1f) * -0x100;
    ((int32_t*)self)[0x1de] = (uint32_t)param1[3] + (param1[4] & 1) * 0x100;
    ((int32_t*)self)[0x1df] =
        (uint32_t)param1[2] + ((int32_t)((uint32_t)param1[4] << 0x1e) >> 0x1f) * -0x100;
    if (0 <= (int32_t)((uint32_t)param1[4] << 0x19))
        ((unsigned int*)self)[0x1dc] = 0xffff;
    if ('\0' <= (int8_t)param1[4])
        ((unsigned int*)self)[0x1dd] = 0xffff;
    if (0 <= (int32_t)((uint32_t)param1[4] << 0x1b))
        ((unsigned int*)self)[0x1de] = 0xffff;
    if ((int32_t)((uint32_t)param1[4] << 0x1a) <= -1)
        return;
    ((unsigned int*)self)[0x1df] = 0xffff;
    return;
}
// 0x1f6d94 CCan_Naveco_Ts::DealTpmsInfo
extern "C" void tpmsDecoder_CCan_Naveco_Ts_DealTpmsInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint32_t v6;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((unsigned int*)self)[0x3c8] = 1;
    ((uint32_t*)self)[0x3ca] = (uint32_t)*param1;
    v4 = *param1;
    if ((v4) && (v4 != 1)) {
        if (v4 != 0x10) {
            if (v4 != 0x11) {
                if (v4 != 0x12) {
                    if (v4 != 0x13) {
                        if (v4 != 0xff)
                            return;
                        ((unsigned int*)self)[0x3c8] = 0;
                        return;
                    }
                    ((unsigned int*)self)[0x3c9] = 1;
                    v4 = 5;
                } else {
                    ((unsigned int*)self)[0x3c9] = 1;
                    v4 = 3;
                }
            } else {
                v4 = (1 <= ((int32_t*)self)[0x3c9]) ? 2 : 3;
            }
        } else {
            v4 = (1 <= ((int32_t*)self)[0x3c9]) ? 4 : 2;
        }
    }
    *(uint32_t*)((uintptr_t)self + v4 * 4 + 0xf2c) = (uint32_t)param1[1];
    *(uint32_t*)((uintptr_t)self + (v4 + 0x3d0) * 4 + 4) =
        (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    v6 = (param1[4] & 0x3f) >> 4;
    *(uint32_t*)((uintptr_t)self + (v4 + 0x3d0) * 4 + 0x1c) = v6;
    v5 = (param1[4] & 0xf) >> 2;
    *(uint32_t*)((uintptr_t)self + v4 * 4 + 0xf74) = v5;
    v1 = param1[4];
    *(uint32_t*)((uintptr_t)self + v4 * 4 + 0xf8c) = v1 & 3;
    v2 = param1[7];
    v3 = v2 & 7;
    *(uint32_t*)((uintptr_t)self + v4 * 4 + 0xfa4) = v3;
    if (((((v6 - 1 < 2) || (v5 == 1)) || (v5 == 2)) ||
         (((!(v1 & 3) || (!(v2 & 7))) || ((v3 == 1 || (v3 == 4)))))) &&
        (!tpmsState_25c110)) {
        tpmsState_25c110 = 1;
        dependency_CCan_GotoWin(self, 3);
        return;
    }
    return;
}
// 0x1f77ae CCanToyotaTd::DealTPMS
extern "C" void tpmsDecoder_CCanToyotaTd_DealTPMS([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;

    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x3eb] = 1;
    ((unsigned int*)self)[0x3ec] = 1;
    ((uint32_t*)self)[0x3ed] = (uint32_t)(*param1 >> 7);
    v1 = -((int32_t)((uint32_t)*param1 << 0x19) >> 0x1f);
    ((int32_t*)self)[0x3ee] = v1;
    ((uint32_t*)self)[0x3ef] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f1] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3f0] = *param1 & 3;
    ((uint32_t*)self)[0x3f2] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3f3] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3f4] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3f5] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3f6] = (uint32_t)param1[5];
    if (((((int32_t*)self)[0x4ea] != v1) && (((int32_t*)self)[0x4ea] = v1, v1)) &&
        (reinterpret_cast<TpmsCallback*>(self)[0x2cc]))
        (*reinterpret_cast<TpmsCallback*>(self)[0x2cc])(3);
    return;
}
// 0x1f96e8 CCanInfinitiRzc::DealTpmsInfo
extern "C" void tpmsDecoder_CCanInfinitiRzc_DealTpmsInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    memset((void*)((uintptr_t)self + 0x764), 0, 0x48);
    ((unsigned int*)self)[0x1d9] = 1;
    ((unsigned int*)self)[0x1da] = 1;
    if (*param1 & 0x40)
        ((uint32_t*)self)[0x1e6] = ((uint32_t*)self)[0x1e6] | 1;
    if (*param1 & 4)
        ((uint32_t*)self)[0x1e6] = ((uint32_t*)self)[0x1e6] | 2;
    if (*param1 & 0x80)
        ((uint32_t*)self)[0x1e7] = ((uint32_t*)self)[0x1e7] | 1;
    if (*param1 & 8)
        ((uint32_t*)self)[0x1e7] = ((uint32_t*)self)[0x1e7] | 2;
    if (*param1 & 0x10)
        ((uint32_t*)self)[0x1e8] = ((uint32_t*)self)[0x1e8] | 1;
    if ((int32_t)((uint32_t)*param1 << 0x1f) <= -1)
        ((uint32_t*)self)[0x1e8] = ((uint32_t*)self)[0x1e8] | 2;
    if (*param1 & 0x20)
        ((uint32_t*)self)[0x1e9] = ((uint32_t*)self)[0x1e9] | 1;
    if (*param1 & 2)
        ((uint32_t*)self)[0x1e9] = ((uint32_t*)self)[0x1e9] | 2;
    ((uint32_t*)self)[0x1dc] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x1dd] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x1de] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x1df] = (uint32_t)param1[4];
    return;
}
// 0x1fa868 CCanZxAutoOD::DealTpmsWarn
extern "C" void tpmsDecoder_CCanZxAutoOD_DealTpmsWarn([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3d3] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d4] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d5] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d6] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x3d7] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3db] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3dc] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d8] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d9] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x3da] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x3de] = param1[1] & 1;
    if ((!*param1) && (!param1[1])) {
        ((char*)self)[0xf84] = 0;
        return;
    }
    if (((char*)self)[0xf84])
        return;
    ((char*)self)[0xf84] = 1;
    dependency_CCan_GotoWin(self, 3);
    return;
}
// 0x1fbdd8 CCanNissanCimaLz::DealTpmsInfo
extern "C" void tpmsDecoder_CCanNissanCimaLz_DealTpmsInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x1d9] = 1;
    ((unsigned int*)self)[0x1da] = 1;
    ((int32_t*)self)[0x1dc] =
        (uint32_t)param1[1] + ((int32_t)((uint32_t)param1[4] << 0x1d) >> 0x1f) * -0x100;
    ((int32_t*)self)[0x1dd] =
        (uint32_t)*param1 + ((int32_t)((uint32_t)param1[4] << 0x1c) >> 0x1f) * -0x100;
    ((int32_t*)self)[0x1de] = (uint32_t)param1[3] + (param1[4] & 1) * 0x100;
    ((int32_t*)self)[0x1df] =
        (uint32_t)param1[2] + ((int32_t)((uint32_t)param1[4] << 0x1e) >> 0x1f) * -0x100;
    if (0 <= (int32_t)((uint32_t)param1[4] << 0x19))
        ((unsigned int*)self)[0x1dc] = 0xffff;
    if ('\0' <= (int8_t)param1[4])
        ((unsigned int*)self)[0x1dd] = 0xffff;
    if (0 <= (int32_t)((uint32_t)param1[4] << 0x1b))
        ((unsigned int*)self)[0x1de] = 0xffff;
    if ((int32_t)((uint32_t)param1[4] << 0x1a) <= -1)
        return;
    ((unsigned int*)self)[0x1df] = 0xffff;
    return;
}
