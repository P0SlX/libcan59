// Ford Xc decoders from typed Kuna and ARM evidence.
#include "can59/abi/FordXcProfile.hpp"
static_assert(sizeof(void*) == 4);
namespace can59::abi {
uint32_t fordXcUiState[3]{};
}
extern "C" unsigned fordXcGotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void fordXcSetCans(unsigned char, unsigned char) __asm__("_Z7SetCanshh");
// 0x1c911a CCanFordXc::DealRadioMen
extern "C" void fordXcProfile_CCanFordXc_DealRadioMen(void* self, unsigned char* param1) {
    uint8_t* v1;
    int32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3d4] = 1;
    ((unsigned int*)self)[0x3d5] = 1;
    ((uint32_t*)self)[0x3d6] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3d7] = *param1 & 7;
    v2 = ((int32_t*)self)[0x3d2];
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 != 4)
                    v2 = (int32_t)self + 0xf90;
                else {
                    v2 = (int32_t)self + 0xf78;
                }
            } else {
                v2 = (int32_t)self + 0xf60;
            }
        } else {
            v2 = (int32_t)self + 0xfc0;
        }
    } else {
        v2 = (int32_t)self + 0xfa8;
    }
    v3 = 0;
    do {
        v1 = &param1[1];
        param1 = &param1[2];
        *(uint32_t*)(v2 + v3) = (uint32_t)*param1 + (uint32_t)*v1 * 0x100;
        v3 += 4;
    } while (v3 != 0x18);
    return;
}
// 0x1c9320 CCanFordXc::DealChairInfo
extern "C" void fordXcProfile_CCanFordXc_DealChairInfo(void* self, unsigned char* param1) {
    uint8_t v1;
    uint8_t* v2;
    uint32_t v3;
    int32_t v4;
    int32_t v5;

    ((unsigned int*)self)[0x3ff] = 1;
    ((unsigned int*)self)[0x400] = 1;
    ((uint32_t*)self)[0x401] = (uint32_t)(*param1 >> 6);
    ((uint32_t*)self)[0x402] = (*param1 & 0x3f) >> 4;
    v2 = param1;
    v4 = 0;
    do {
        v2 = &v2[1];
        v5 = v4 + 4;
        *(uint32_t*)((int32_t)self + v4 + 0x100c) = (uint32_t)*v2;
        v4 = v5;
    } while (v5 != 0x18);
    ((uint32_t*)self)[0x409] = (uint32_t)(param1[7] >> 6);
    ((uint32_t*)self)[0x40a] = (param1[7] & 0xf) >> 2;
    ((uint32_t*)self)[0x40b] = param1[7] & 3;
    ((uint32_t*)self)[0x40c] = (uint32_t)(param1[8] >> 6);
    ((uint32_t*)self)[0x40d] = (param1[8] & 0xf) >> 2;
    ((uint32_t*)self)[0x40e] = param1[8] & 3;
    v1 = param1[9];
    v3 = v1 & 7;
    ((uint32_t*)self)[0x40f] = v3;
    if ((v3 != can59::abi::fordXcUiState[0]) && (can59::abi::fordXcUiState[0] = v3, v1 & 7)) {
        fordXcGotoWin(self, 0xd9);
        return;
    }
    return;
}
// 0x1c93a8 CCanFordXc::DealActivePark
extern "C" void fordXcProfile_CCanFordXc_DealActivePark(void* self, unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x411] = 1;
    ((unsigned int*)self)[0x410] = 1;
    ((uint32_t*)self)[0x412] = (uint32_t)*param1;
    v1 = param1[1];
    ((uint32_t*)self)[0x413] = v1;
    if (can59::abi::fordXcUiState[1] != v1) {
        can59::abi::fordXcUiState[1] = v1;
        fordXcGotoWin(self, 0x43);
        return;
    }
    return;
}
// 0x1c93d4 CCanFordXc::DealModeInfo
extern "C" void fordXcProfile_CCanFordXc_DealModeInfo(void* self, unsigned char* param1) {
    int32_t v1;
    uint32_t v2;

    ((unsigned int*)self)[0x414] = 1;
    ((unsigned int*)self)[0x415] = 1;
    v2 = *param1 & 7;
    ((uint32_t*)self)[0x416] = v2;
    if ((can59::abi::fordXcUiState[2] != v2) && (can59::abi::fordXcUiState[2] = v2, v2 - 1 <= 1))
        fordXcGotoWin(self, 0xd1);
    v1 = ((int32_t*)self)[0x416];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1)
                return;
        } else {
            v1 = 3;
        }
    } else if (((int32_t*)self)[0x3d2] <= 2)
        v1 = 2;
    fordXcSetCans(0x28, (uint8_t)v1);
    return;
}
