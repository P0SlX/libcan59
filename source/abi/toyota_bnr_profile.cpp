// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/ToyotaBnrProfile.hpp"
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_Can_SaveLang(int) __asm__("_Z12Can_SaveLangi");
extern "C" unsigned int dependency_Can_GetLang() __asm__("_Z11Can_GetLangv");
extern "C" void
dependency_CCanToyotaBnr_CarSet(void*, unsigned char,
                                unsigned char) __asm__("_ZN13CCanToyotaBnr6CarSetEhh");
extern "C" unsigned long long dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" void
dependency_CCanToyotaBnr_AmpSet(void*, unsigned char,
                                unsigned char) __asm__("_ZN13CCanToyotaBnr6AmpSetEhh");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Can_IsAvmCamMode() __asm__("_Z16Can_IsAvmCamModev");
extern "C" void dependency_Can_SendConfigData(unsigned char*,
                                              int) __asm__("_Z18Can_SendConfigDataPhi");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
// 0x1dc772 CCanToyotaBnr::DealSet
extern "C" void toyotaBnrProfile_CCanToyotaBnr_DealSet([[maybe_unused]] void* self,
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
    ((uint32_t*)self)[0x40d] = param1[4] & 3;
    ((uint32_t*)self)[0x417] = param1[5] & 3;
    return;
}
// 0x1dcfea CCanToyotaBnr::SaveLang
extern "C" void toyotaBnrProfile_CCanToyotaBnr_SaveLang([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    ((int32_t*)self)[0x4aa] = param1;
    dependency_Can_SaveLang(param1 + 1);
    return;
}
// 0x1dd01c CCanToyotaBnr::GetLang
extern "C" void toyotaBnrProfile_CCanToyotaBnr_GetLang([[maybe_unused]] void* self) {
    uint32_t v1;
    uint32_t v2;

    v1 = dependency_Can_GetLang();
    v2 = v1 - 1;
    ((uint32_t*)self)[0x4aa] = v1;
    if (v2 <= 1) {
        ((uint32_t*)self)[0x4aa] = v2;
        dependency_CCanToyotaBnr_CarSet(self, 0x24, (uint8_t)v2);
        return;
    }
    ((unsigned int*)self)[0x4aa] = 0xff;
    return;
}
// 0x1dd088 CCanToyotaBnr::AmpSend
extern "C" void toyotaBnrProfile_CCanToyotaBnr_AmpSend([[maybe_unused]] void* self) {
    uint32_t v1;

    v1 = (uint32_t)dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x49b] + 3000U)
        return;
    dependency_CCanToyotaBnr_AmpSet(self, 7, 0x32);
    ((uint32_t*)self)[0x49b] = v1;
    return;
}
// 0x1dd148 CCanToyotaBnr::SendConfigData
extern "C" void toyotaBnrProfile_CCanToyotaBnr_SendConfigData([[maybe_unused]] void* self) {
    uint8_t v1;
    int32_t v2;
    unsigned int v3;
    uint8_t* v4;

    if ((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode()))
        v3 = 3;
    else {
        v3 = ((unsigned int*)self)[0x49d];
    }
    ((unsigned int*)self)[0x49c] = v3;
    if (((int32_t*)self)[0x49c] != ((int32_t*)self)[0x49e]) {
        __android_log_print(3, "[lgb]CanNative", "SendConfigData update, curpage = %d",
                            ((int32_t*)self)[0x1270 / 4]);
        ((unsigned int*)self)[0x4a9] = 0;
        ((unsigned int*)self)[0x49e] = ((unsigned int*)self)[0x49c];
    }
    if (3 <= ((int32_t*)self)[0x4a9])
        return;
    ((int32_t*)self)[0x4a9] = ((int32_t*)self)[0x4a9] + 1;
    v1 = 0x21;
    v4 = &((uint8_t*)self)[0x127c];
    do {
        *v4 = v1;
        v1 += 1;
        v4[1] = 5;
        v4 = &v4[2];
    } while (v1 != 0x2b);
    ((char*)self)[0x127d] = 0;
    ((char*)self)[0x127f] = 0;
    ((char*)self)[0x1281] = 0;
    ((char*)self)[0x1289] = 0;
    ((char*)self)[0x128d] = 0;
    v2 = ((int32_t*)self)[0x49c];
    if (v2 != 2) {
        if (v2 != 3) {
            if (v2 == 1) {
                ((char*)self)[0x127d] = 5;
                ((char*)self)[0x127f] = 5;
                ((char*)self)[0x1289] = 5;
            }
        } else {
            ((char*)self)[0x128d] = 5;
        }
    } else {
        ((char*)self)[0x1281] = 5;
    }
    dependency_Can_SendConfigData(&((uint8_t*)self)[0x127c], 10);
    return;
}
// 0x1dd220 CCanToyotaBnr::SetCarType
extern "C" void toyotaBnrProfile_CCanToyotaBnr_SetCarType([[maybe_unused]] void* self) {
    uint8_t payload = uint8_t(dependency_CCan_GetCanSubType(self));
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const uintptr_t target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, 0xe2,
                                                                                &payload, 1);
}
