// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/ToyotaProfile.hpp"
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_Can_GetFsCanTp() __asm__("_Z14Can_GetFsCanTpv");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_Can_SaveLang(int) __asm__("_Z12Can_SaveLangi");
extern "C" unsigned int dependency_Can_GetLang() __asm__("_Z11Can_GetLangv");
extern "C" void dependency_CCanToyota_CarSet(void*, unsigned char,
                                             unsigned char) __asm__("_ZN10CCanToyota6CarSetEhh");
extern "C" void dependency_CCanToyota_Query(void*, unsigned char,
                                            unsigned char) __asm__("_ZN10CCanToyota5QueryEhh");
extern "C" void dependency_CCanToyota_AmpSet(void*, unsigned char,
                                             unsigned char) __asm__("_ZN10CCanToyota6AmpSetEhh");
extern "C" unsigned long long dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Can_IsAvmCamMode() __asm__("_Z16Can_IsAvmCamModev");
extern "C" void dependency_Can_SendConfigData(unsigned char*,
                                              int) __asm__("_Z18Can_SendConfigDataPhi");
// 0x11ef4e CCanToyota::DealSet
extern "C" void toyotaProfile_CCanToyota_DealSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x3f7] = 1;
    ((unsigned int*)self)[0x3f8] = 1;
    ((uint32_t*)self)[0x3f9] = (uint32_t)(*param1 >> 7);
    v1 = *param1;
    ((uint32_t*)self)[0x3fa] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
    ((uint32_t*)self)[0x3fb] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x3fc] = *param1 & 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x3fd] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3fe] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3ff] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x400] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x401] = param1[1] & 7;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x403] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x404] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x405] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x406] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x407] = (param1[2] & 0xf) >> 3;
    ((uint32_t*)self)[0x408] = param1[2] & 7;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint32_t*)self)[0x409] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x40a] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x414] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x40b] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x402] = param1[3] & 3;
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x40d] = (param1[4] & 0x7f) >> 5;
    ((uint32_t*)self)[0x40e] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x40f] = (param1[4] & 0xf) >> 2;
    ((uint32_t*)self)[0x410] = param1[4] & 3;
    ((uint32_t*)self)[0x413] = (uint32_t)(param1[5] >> 6);
    ((uint32_t*)self)[0x415] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x411] = param1[5] & 0xf;
    return;
}
// 0x11f27c CCanToyota::DealAdaptive
extern "C" void toyotaProfile_CCanToyota_DealAdaptive([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x435] = 1;
    ((unsigned int*)self)[0x436] = 1;
    ((uint32_t*)self)[0x437] = *param1 & 1;
    ((uint32_t*)self)[0x438] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x439] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x43a] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x43b] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x43c] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x43d] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x43e] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x43f] = param1[1] & 1;
    ((uint32_t*)self)[0x440] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x441] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x442] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x443] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x444] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x445] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x446] = (uint32_t)(param1[1] >> 7);
    if ((dependency_CCan_GetCanSubType(self) == 2) ||
        ((dependency_Can_GetFsCanTp() == 0xfc && (dependency_CCan_GetCanSubType(self) == 2)))) {
        ((unsigned int*)self)[0x447] = 1;
        ((unsigned int*)self)[0x448] = 1;
        ((unsigned int*)self)[0x449] = 1;
        ((unsigned int*)self)[0x44a] = 1;
        ((unsigned int*)self)[1099] = 1;
    }
    return;
}
// 0x11f3bc CCanToyota::DealMediaCrl
extern "C" void toyotaProfile_CCanToyota_DealMediaCrl([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;

    switch (*param1) {
    case 1:
        param1_00 = 0x10020;
        break;
    case 2:
        param1_00 = 0x1001f;
        break;
    case 3:
        param1_00 = 0x10015;
        break;
    case 4:
        param1_00 = 0x10017;
        break;
    case 5:
        param1_00 = 0x10018;
        break;
    default:
        return;
    case 8:
        param1_00 = 0x1005b;
        break;
    case 9:
        param1_00 = 0x1005c;
        break;
    case 0x11:
    case 0x16:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x02')
            return;
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 7:
        param1_00 = 0x10003;
        break;
    case 0x12:
    case 0x15:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        param1_00 = 0x10004;
        break;
    case 0x13:
        param1_00 = 0x10043;
        break;
    case 0x14:
        param1_00 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x11f9f6 CCanToyota::SaveLang
extern "C" void toyotaProfile_CCanToyota_SaveLang([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    if (((char*)self)[0x133c]) {
        ((int32_t*)self)[0x4d0] = param1;
        dependency_Can_SaveLang(param1 + 1);
        return;
    }
    return;
}
// 0x11fea6 CCanToyota::GetLang
extern "C" void toyotaProfile_CCanToyota_GetLang([[maybe_unused]] void* self) {
    uint32_t v1;
    uint32_t v2;
    uint32_t* v3;

    if (!((char*)self)[0x133c])
        return;
    v1 = dependency_Can_GetLang();
    v3 = &((uint32_t*)self)[0x4d0];
    v2 = v1 - 1;
    *v3 = v1;
    if (2 <= v2) {
        *v3 = 0xff;
        return;
    }
    *v3 = v2;
    dependency_CCanToyota_CarSet(self, 0x24, (uint8_t)v2);
    return;
}
// 0x11feda CCanToyota::AirKey
extern "C" void toyotaProfile_CCanToyota_AirKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    const unsigned factory = dependency_Can_GetFsCanTp();
    const unsigned command = factory == 0xfc ? 0x82 : 0xe0;
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const uintptr_t target = *reinterpret_cast<uintptr_t*>(table + 0x34);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t, uint8_t)>(target)(self, command, param1,
                                                                              param2);
}
// 0x11ff46 CCanToyota::Timer
extern "C" void toyotaProfile_CCanToyota_Timer([[maybe_unused]] void* self) {
    int32_t v1;

    v1 = ((int32_t*)self)[0x4bf];
    if (v1 != 1) {
        if (v1) {
            if (v1 != 2)
                return;
            if (!((int32_t*)self)[0x3f8]) {
                dependency_CCanToyota_Query(self, 0x26, 0);
                ((int32_t*)self)[0x4be] = ((int32_t*)self)[0x4be] + 1;
            }
            if ((!((int32_t*)self)[0x3f8]) && (((uint32_t*)self)[0x4be] <= 3))
                return;
            ((int32_t*)self)[0x4bf] = ((int32_t*)self)[0x4bf] + 1;
            ((unsigned int*)self)[0x4be] = 0;
            return;
        }
        if (!((int32_t*)self)[0x436]) {
            dependency_CCanToyota_Query(self, 0x1a, 0);
            ((int32_t*)self)[0x4be] = ((int32_t*)self)[0x4be] + 1;
        }
        v1 = ((int32_t*)self)[0x436];
    } else {
        if (!((int32_t*)self)[0x451]) {
            dependency_CCanToyota_Query(self, 0x1f, 0);
            ((int32_t*)self)[0x4be] = ((int32_t*)self)[0x4be] + 1;
        }
        v1 = ((int32_t*)self)[0x451];
    }
    if ((!v1) && (((uint32_t*)self)[0x4be] <= 3))
        return;
    ((int32_t*)self)[0x4bf] = ((int32_t*)self)[0x4bf] + 1;
    ((unsigned int*)self)[0x4be] = 0;
    return;
}
// 0x11fffe CCanToyota::AmpDetect
extern "C" void toyotaProfile_CCanToyota_AmpDetect([[maybe_unused]] void* self) {
    uint8_t param1;

    if (((int32_t*)self)[0x41a] != 7)
        param1 = 1;
    else if (((int32_t*)self)[0x41b] != 7)
        param1 = 2;
    else if (((int32_t*)self)[0x41c] != 7)
        param1 = 4;
    else if (((int32_t*)self)[0x41d] != 7)
        param1 = 5;
    else {
        if (((int32_t*)self)[0x41e] == 7)
            return;
        param1 = 6;
    }
    dependency_CCanToyota_AmpSet(self, param1, 7);
    return;
}
// 0x12003c CCanToyota::AmpSend
extern "C" void toyotaProfile_CCanToyota_AmpSend([[maybe_unused]] void* self) {
    uint32_t v1;

    if (dependency_Can_GetFsCanTp() != 7)
        return;
    v1 = (uint32_t)dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x4bc] + 3000U)
        return;
    dependency_CCanToyota_AmpSet(self, 7, 0x32);
    ((uint32_t*)self)[0x4bc] = v1;
    return;
}
// 0x120078 CCanToyota::SendConfigData
extern "C" void toyotaProfile_CCanToyota_SendConfigData([[maybe_unused]] void* self) {
    uint8_t v1;
    unsigned int v2;
    uint8_t* v3;
    int32_t v4;

    if ((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode()))
        v2 = 3;
    else {
        v2 = ((unsigned int*)self)[0x4c1];
    }
    ((unsigned int*)self)[0x4c0] = v2;
    if (*(int32_t*)((uintptr_t)self + 0x1300) != ((int32_t*)self)[0x4c2]) {
        __android_log_print(3, "[lgb]CanNative", "SendConfigData update, curpage = %d",
                            ((int32_t*)self)[0x4c0]);
        ((unsigned int*)self)[0x4cd] = 0;
        ((int32_t*)self)[0x4c2] = *(int32_t*)((uintptr_t)self + 0x1300);
    }
    if (3 <= ((int32_t*)self)[0x4cd])
        return;
    ((int32_t*)self)[0x4cd] = ((int32_t*)self)[0x4cd] + 1;
    v1 = 0x21;
    v3 = &((uint8_t*)self)[0x130c];
    do {
        *v3 = v1;
        v1 += 1;
        v3[1] = 5;
        v3 = &v3[2];
    } while (v1 != 0x2b);
    ((char*)self)[0x1311] = 0;
    ((char*)self)[0x130d] = 0;
    ((char*)self)[0x130f] = 0;
    ((char*)self)[0x1319] = 0;
    ((char*)self)[0x131d] = 0;
    v4 = ((int32_t*)self)[0x4c0];
    if (v4 != 2) {
        if (v4 != 3) {
            if (v4 == 1) {
                ((char*)self)[0x130d] = 5;
                ((char*)self)[0x130f] = 5;
                ((char*)self)[0x1319] = 5;
            }
        } else {
            ((char*)self)[0x131d] = 5;
        }
    } else {
        ((char*)self)[0x1311] = 5;
    }
    dependency_Can_SendConfigData(&((uint8_t*)self)[0x130c], 10);
    return;
}
// 0x12043c CCanToyota::SetCarType
extern "C" void toyotaProfile_CCanToyota_SetCarType([[maybe_unused]] void* self) {
    if (dependency_Can_GetFsCanTp() != 0xfc)
        return;
    uint8_t payload = uint8_t(dependency_CCan_GetCanSubType(self));
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const uintptr_t target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, 0xca,
                                                                                &payload, 1);
}
