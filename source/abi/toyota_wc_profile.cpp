// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/ToyotaWcProfile.hpp"
static_assert(sizeof(void*) == 4);
#include <cstring>
extern "C" unsigned int
dependency_CCanToyotaWc_Temp2Str2(void*, int) __asm__("_ZN12CCanToyotaWc9Temp2Str2Ei");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int
dependency_CCanToyotaWc_BcdToDec(void*, unsigned char) __asm__("_ZN12CCanToyotaWc8BcdToDecEh");
extern "C" char* dependency_ucsncpyh(char*, unsigned short const*,
                                     unsigned int) __asm__("_Z8ucsncpyhPcPKtj");
// 0x16fe62 CCanToyotaWc::DealYhPage2
extern "C" void toyotaWcProfile_CCanToyotaWc_DealYhPage2([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    void* v1;
    int32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x3da] = 1;
    ((unsigned int*)self)[0x3db] = 1;
    v1 = self;
    v2 = 0;
    do {
        v3 = v2 + 2;
        ((uint32_t*)v1)[0x3dc] = ((uint32_t(param1[v2]) << 8) | param1[v2 + 1]);
        v1 = &((char*)v1)[4];
        v2 = v3;
    } while (v3 != 0x3c);
    ((uint32_t*)self)[0x3fa] = (uint32_t)param1[0x3c];
    return;
}
// 0x170650 CCanToyotaWc::DealAC3
extern "C" void toyotaWcProfile_CCanToyotaWc_DealAC3([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    if ((dependency_CCan_GetCanSubType(self) != 7) && (dependency_CCan_GetCanSubType(self) != 8))
        return;
    ((unsigned int*)self)[0xa5] = 0;
    ((unsigned int*)self)[0x61] = 1;
    ((unsigned int*)self)[0x98] = 0;
    ((unsigned int*)self)[0x97] = 0;
    switch (*param1) {
    case 1:
        ((unsigned int*)self)[0xa5] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x97] = 1;
        goto label_170674;
    case 3:
    label_170674:
        ((unsigned int*)self)[0x98] = 1;
        break;
    case 6:
        ((unsigned int*)self)[0x97] = 1;
    }
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[1];
    dependency_CCanToyotaWc_Temp2Str2(self, 3);
    ((uint32_t*)self)[0xb1] = (uint32_t)(param1[2] >> 6);
    ((uint32_t*)self)[0xb0] = (param1[2] & 0x3f) >> 4;
    ((uint32_t*)self)[0xaf] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0xae] = param1[2] & 3;
    return;
}
// 0x1707b4 CCanToyotaWc::DealSrc
extern "C" void toyotaWcProfile_CCanToyotaWc_DealSrc([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;

    switch (*param1) {
    case 0x20:
        param1_00 = 0x10020;
        break;
    case 0x21:
        param1_00 = 0x1001f;
        break;
    case 0x22:
        param1_00 = 0x10018;
        break;
    case 0x23:
        param1_00 = 0x10003;
        break;
    default:
        return;
    case 0x25:
        param1_00 = 0x10055;
        break;
    case 0x26:
        param1_00 = 0x10015;
        break;
    case 0x27:
        param1_00 = 0x10017;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x170804 CCanToyotaWc::DealBtState
extern "C" void toyotaWcProfile_CCanToyotaWc_DealBtState([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;
    uint8_t v1;

    v1 = *param1;
    if ((v1 != 2) && (v1 != 5)) {
        if (v1 != 1)
            return;
        param1_00 = 0x10003;
    } else {
        param1_00 = 0x10004;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x170842 CCanToyotaWc::DealCdcInfo
extern "C" void toyotaWcProfile_CCanToyotaWc_DealCdcInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x440] = 1;
    ((unsigned int*)self)[0x441] = 1;
    ((uint32_t*)self)[0x442] = (uint32_t)(*param1 >> 4);
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x448] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x447] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x446] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x445] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x444] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x443] = param1[1] & 1;
    v1 = param1[3];
    ((uint32_t*)self)[0x449] = dependency_CCanToyotaWc_BcdToDec(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0x44a] = dependency_CCanToyotaWc_BcdToDec(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[1099] = dependency_CCanToyotaWc_BcdToDec(self, v1);
    ((uint8_t**)self)[0x246] = &param1[6];
    ((uint32_t*)self)[0x44c] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x44d] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x44e] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0x44f] = (param1[6] & 0x1f) >> 4;
    ((uint32_t*)self)[0x450] = (param1[6] & 0xf) >> 3;
    ((uint32_t*)self)[0x451] = (param1[6] & 7) >> 2;
    ((uint32_t*)self)[0x452] = (uint32_t)param1[7];
    return;
}
// 0x1708ee CCanToyotaWc::DealId3Info
extern "C" void toyotaWcProfile_CCanToyotaWc_DealId3Info([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    memset((void*)((int32_t)self + 0x114c), 0, 0x28);
    ((unsigned int*)self)[0x453] = 1;
    ((unsigned int*)self)[0x454] = 1;
    dependency_ucsncpyh(&((char*)self)[0x1154], (uint16_t*)param1, 0x10);
    return;
}
// 0x170eaa CCanToyotaWc::CameraSet
extern "C" void toyotaWcProfile_CCanToyotaWc_CameraSet([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1,
                                                       [[maybe_unused]] unsigned char param2,
                                                       [[maybe_unused]] unsigned char param3) {
    reinterpret_cast<void (*)(void*, unsigned int, unsigned char, unsigned char, unsigned char)>(
        *reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(self) + 0x38))(
        self, 0xfa, param1, param2, param3);
}
