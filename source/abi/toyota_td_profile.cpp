// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/ToyotaTdProfile.hpp"
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_Can_SaveLang(int) __asm__("_Z12Can_SaveLangi");
extern "C" unsigned int dependency_Can_GetLang() __asm__("_Z11Can_GetLangv");
extern "C" void
dependency_CCanToyotaTd_CarSet(void*, unsigned char,
                               unsigned char) __asm__("_ZN12CCanToyotaTd6CarSetEhh");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
// 0x1f7826 CCanToyotaTd::DealSet
extern "C" void toyotaTdProfile_CCanToyotaTd_DealSet([[maybe_unused]] void* self,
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
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x40d] = param1[4] & 3;
    ((uint32_t*)self)[0x417] = param1[5] & 3;
    return;
}
// 0x1f7b2a CCanToyotaTd::DealLightUser
extern "C" void toyotaTdProfile_CCanToyotaTd_DealLightUser([[maybe_unused]] void* self) {
    char v1;

    v1 = *(char*)((uintptr_t)self + 0x1400);
    if (v1) {
        *(char*)((uintptr_t)self + 0x1400) = v1 + '\xff';
        if (v1 == '\x01') {
            ((unsigned int*)self)[0x1a] = 0;
            ((unsigned int*)self)[5] = 1;
            ((unsigned int*)self)[6] = 1;
            ((unsigned int*)self)[0x19] = 0;
            ((unsigned int*)self)[0x22] = 0;
        }
    }
    return;
}
// 0x1f84fe CCanToyotaTd::SaveLang
extern "C" void toyotaTdProfile_CCanToyotaTd_SaveLang([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    ((int32_t*)self)[0x4fb] = param1;
    dependency_Can_SaveLang(param1 + 1);
    return;
}
// 0x1f8530 CCanToyotaTd::GetLang
extern "C" void toyotaTdProfile_CCanToyotaTd_GetLang([[maybe_unused]] void* self) {
    uint32_t v1;
    uint32_t v2;

    v1 = dependency_Can_GetLang();
    v2 = v1 - 1;
    ((uint32_t*)self)[0x4fb] = v1;
    if (v2 <= 1) {
        ((uint32_t*)self)[0x4fb] = v2;
        dependency_CCanToyotaTd_CarSet(self, 0x24, (uint8_t)v2);
        return;
    }
    ((unsigned int*)self)[0x4fb] = 0xff;
    return;
}
// 0x1f879a CCanToyotaTd::SetCarType
extern "C" void toyotaTdProfile_CCanToyotaTd_SetCarType([[maybe_unused]] void* self) {
    if (dependency_CCan_GetCanSubType(self) <= 2)
        return;
    uint8_t payload = uint8_t(dependency_CCan_GetCanSubType(self) - 3u);
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const uintptr_t target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, 0xe2,
                                                                                &payload, 1);
}
// 0x1f8860 CCanToyotaTd::AudioCmd
extern "C" void toyotaTdProfile_CCanToyotaTd_AudioCmd([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    uint8_t payload = param1;
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const uintptr_t target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, 0xe3,
                                                                                &payload, 1);
}
