// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/ToyotaXfyRdwProfile.hpp"
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" void
dependency_CCanToyotaXfy_Query(void*, unsigned char,
                               unsigned char) __asm__("_ZN13CCanToyotaXfy5QueryEhh");
extern "C" void
dependency_CCanToyotaRdw_Query(void*, unsigned char,
                               unsigned char) __asm__("_ZN13CCanToyotaRdw5QueryEhh");
static constexpr int32_t mediaKeys[] = {65568, 65567, 65557, 65560, 65539, 65559, 65627};
// 0x1cce56 CCanToyotaXfy::DealSet
extern "C" void toyotaXfyRdwProfile_CCanToyotaXfy_DealSet([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x3ff] = 1;
    ((unsigned int*)self)[0x400] = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((uint32_t*)self)[0x401] = (uint32_t)(*param1 >> 7);
    v1 = *param1;
    ((uint32_t*)self)[0x402] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
    ((uint32_t*)self)[0x403] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x404] = *param1 & 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x405] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x406] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x407] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x408] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x409] = param1[1] & 7;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x40b] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x40c] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x40d] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x40e] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x40f] = (param1[2] & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint32_t*)self)[0x411] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x412] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x40a] = param1[3] & 3;
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x413] = (uint32_t)(param1[4] >> 6);
    return;
}
// 0x1cd130 CCanToyotaXfy::DealMediaCrl
extern "C" void
toyotaXfyRdwProfile_CCanToyotaXfy_DealMediaCrl([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    if (*param1 <= 6 && mediaKeys[*param1])
        dependency_CCan_HandleKeyDirect(self, mediaKeys[*param1]);
}
// 0x1cd562 CCanToyotaXfy::AirKey
extern "C" void toyotaXfyRdwProfile_CCanToyotaXfy_AirKey([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1,
                                                         [[maybe_unused]] unsigned char param2,
                                                         [[maybe_unused]] unsigned char param3,
                                                         [[maybe_unused]] unsigned char param4) {
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const uintptr_t target = *reinterpret_cast<uintptr_t*>(table + 0x3c);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned char, unsigned char, unsigned char,
                                  unsigned char)>(target)(self, 0x33, param1, param2, param3,
                                                          param4);
}
// 0x1cd590 CCanToyotaXfy::Timer
extern "C" void toyotaXfyRdwProfile_CCanToyotaXfy_Timer([[maybe_unused]] void* self) {
    int32_t v1;

    v1 = ((int32_t*)self)[0x43b];
    if (v1 == 1) {
        if (!((int32_t*)self)[0x42b]) {
            dependency_CCanToyotaXfy_Query(self, 0x1f, 0);
            ((int32_t*)self)[0x43a] = ((int32_t*)self)[0x43a] + 1;
        }
        if ((!((int32_t*)self)[0x42b]) && (((uint32_t*)self)[0x43a] <= 3))
            return;
        ((int32_t*)self)[0x43b] = ((int32_t*)self)[0x43b] + 1;
        ((unsigned int*)self)[0x43a] = 0;
        return;
    }
    if (!v1) {
        ((unsigned int*)self)[0x43b] = 1;
        return;
    }
    if (v1 != 2)
        return;
    if (!((int32_t*)self)[0x400]) {
        dependency_CCanToyotaXfy_Query(self, 0x26, 0);
        ((int32_t*)self)[0x43a] = ((int32_t*)self)[0x43a] + 1;
    }
    if ((!((int32_t*)self)[0x400]) && (((uint32_t*)self)[0x43a] <= 3))
        return;
    ((int32_t*)self)[0x43b] = ((int32_t*)self)[0x43b] + 1;
    ((unsigned int*)self)[0x43a] = 0;
    return;
}
// 0x1d91d4 CCanToyotaRdw::DealSet
extern "C" void toyotaXfyRdwProfile_CCanToyotaRdw_DealSet([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x3ff] = 1;
    ((unsigned int*)self)[0x400] = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((uint32_t*)self)[0x401] = (uint32_t)(*param1 >> 7);
    v1 = *param1;
    ((uint32_t*)self)[0x402] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
    ((uint32_t*)self)[0x403] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x404] = *param1 & 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x405] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x406] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x407] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x408] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x41b] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x409] = param1[1] & 7;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x40b] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x40c] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x40d] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x40e] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x40f] = (param1[2] & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint32_t*)self)[0x411] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x412] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x41c] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x413] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x40a] = param1[3] & 3;
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x414] = (uint32_t)(param1[4] >> 6);
    ((uint32_t*)self)[0x410] = (param1[4] & 0x3f) >> 3;
    ((uint32_t*)self)[0x419] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x41d] = param1[4] & 3;
    ((uint8_t**)self)[0x246] = &param1[5];
    ((uint32_t*)self)[0x415] = (uint32_t)(param1[5] >> 6);
    return;
}
// 0x1d9b90 CCanToyotaRdw::DealInfoUser
extern "C" void toyotaXfyRdwProfile_CCanToyotaRdw_DealInfoUser([[maybe_unused]] void* self) {
    int32_t v1;

    v1 = *(int32_t*)((uintptr_t)self + 0x1120);
    if (v1) {
        v1 -= 1;
        *(int32_t*)((uintptr_t)self + 0x1120) = v1;
        if (!v1) {
            ((unsigned int*)self)[0x1a] = 0;
            ((unsigned int*)self)[5] = 1;
            ((unsigned int*)self)[6] = 1;
            ((unsigned int*)self)[0x19] = 0;
            ((unsigned int*)self)[0x22] = 0;
        }
    }
    return;
}
// 0x1d9bc0 CCanToyotaRdw::AirKey
extern "C" void toyotaXfyRdwProfile_CCanToyotaRdw_AirKey([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1,
                                                         [[maybe_unused]] unsigned char param2,
                                                         [[maybe_unused]] unsigned char param3,
                                                         [[maybe_unused]] unsigned char param4) {
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const uintptr_t target = *reinterpret_cast<uintptr_t*>(table + 0x3c);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned char, unsigned char, unsigned char,
                                  unsigned char)>(target)(self, 0x33, param1, param2, param3,
                                                          param4);
}
// 0x1d9c28 CCanToyotaRdw::Timer
extern "C" void toyotaXfyRdwProfile_CCanToyotaRdw_Timer([[maybe_unused]] void* self) {
    int32_t v1;

    v1 = ((int32_t*)self)[0x445];
    if (v1 == 1) {
        if (!((int32_t*)self)[0x42b]) {
            dependency_CCanToyotaRdw_Query(self, 0x1f, 0);
            ((int32_t*)self)[0x444] = ((int32_t*)self)[0x444] + 1;
        }
        if ((!((int32_t*)self)[0x42b]) && (((uint32_t*)self)[0x444] <= 3))
            return;
        ((int32_t*)self)[0x445] = ((int32_t*)self)[0x445] + 1;
        ((unsigned int*)self)[0x444] = 0;
        return;
    }
    if (!v1) {
        ((unsigned int*)self)[0x445] = 1;
        return;
    }
    if (v1 != 2)
        return;
    if (!((int32_t*)self)[0x400]) {
        dependency_CCanToyotaRdw_Query(self, 0x26, 0);
        ((int32_t*)self)[0x444] = ((int32_t*)self)[0x444] + 1;
    }
    if ((!((int32_t*)self)[0x400]) && (((uint32_t*)self)[0x444] <= 3))
        return;
    ((int32_t*)self)[0x445] = ((int32_t*)self)[0x445] + 1;
    ((unsigned int*)self)[0x444] = 0;
    return;
}
