// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/ToyotaDjProfile.hpp"
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" void
dependency_CCanToyotaDj_MKeySet(void*, unsigned char,
                                unsigned char) __asm__("_ZN12CCanToyotaDj7MKeySetEhh");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
uint8_t toyotaDjMediaPrevious = 0;
namespace {
void send(void* p, unsigned command, uint8_t* payload, unsigned length) {
    auto table = *static_cast<uintptr_t*>(p);
    auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(p, command, payload,
                                                                                length);
}
} // namespace
// 0x1aff40 CCanToyotaDj::DealSourceInfo
extern "C" void
toyotaDjProfile_CCanToyotaDj_DealSourceInfo([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3c8] = v1;
    if (v1 == 1) {
        ((unsigned int*)self)[0x3c9] = 1;
        ((unsigned int*)self)[0x3ca] = 1;
        ((uint32_t*)self)[0x3cb] = (uint32_t)param1[2];
        ((int32_t*)self)[0x3cc] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
        ((uint32_t*)self)[0x3cd] = (uint32_t)param1[5];
        ((uint32_t*)self)[0x3ce] = (uint32_t)param1[6];
        return;
    }
    if (v1 != 2)
        return;
    ((unsigned int*)self)[0x3cf] = 1;
    ((unsigned int*)self)[0x3d0] = 1;
    ((uint32_t*)self)[0x3d1] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3d2] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3d3] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3d4] = param1[5] & 1;
    ((uint32_t*)self)[0x3d5] = (param1[5] & 3) >> 1;
    ((uint32_t*)self)[0x3d6] = (param1[5] & 7) >> 2;
    ((uint32_t*)self)[0x3d7] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d8] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d9] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3da] = (uint32_t)param1[7];
    return;
}
// 0x1b0056 CCanToyotaDj::DealDiscInfo
extern "C" void toyotaDjProfile_CCanToyotaDj_DealDiscInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    int32_t v2;

    ((unsigned int*)self)[0x3f3] = 1;
    ((unsigned int*)self)[0x3f4] = 1;
    v2 = 0;
    do {
        v1 = &param1[v2];
        v2 += 1;
        ((uint32_t*)self)[0x3f5] = (uint32_t)*v1;
        self = &((char*)self)[4];
    } while (v2 != 6);
    return;
}
// 0x1b00ac CCanToyotaDj::DealAirAssit
extern "C" void toyotaDjProfile_CCanToyotaDj_DealAirAssit([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x406] = 1;
    ((unsigned int*)self)[0x407] = 1;
    ((uint32_t*)self)[0x408] = *param1 & 1;
    ((uint32_t*)self)[0x409] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x40a] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x40b] = (*param1 & 0xf) >> 3;
    if (((uint8_t*)self)[0x1072] != *param1) {
        ((uint8_t*)self)[0x1072] = *param1;
        dependency_CCan_HandleAC(self);
    }
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = (int8_t)param1[1];
    ((int32_t*)self)[0x116] = v1;
    if (0x7f <= v1 + 0x27U)
        v1 = -1000;
    else {
        v1 *= 10;
    }
    ((int32_t*)self)[0x116] = v1;
    return;
}
// 0x1b0510 CCanToyotaDj::AudioSet
extern "C" void toyotaDjProfile_CCanToyotaDj_AudioSet([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    uint8_t payload[8] = {param1, 0, 0, 0, 0, 0, 0, 0};
    send(self, 0xca, payload, 8);
}
// 0x1b0584 CCanToyotaDj::DealMediaKey
extern "C" void toyotaDjProfile_CCanToyotaDj_DealMediaKey([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1,
                                                          [[maybe_unused]] unsigned char param2) {
    bool v1;
    int32_t v2;
    bool v3;

    v3 = dependency_Can_GetUIMode() == 0xc;
    switch (param1) {
    case 1:
    case 6:
    case 0x12:
    label_1b05d2:
        dependency_CCanToyotaDj_MKeySet(self, param1, param2);
    label_1b0612:
        v1 = 1;
        break;
    case 2:
        v3 = !v3;
        v3 = param2 && v3;
        v1 = 0;
        if (v3) {
            v2 = 0x10001;
        label_1b060a:
            dependency_CCan_HandleKeyDirect(self, v2);
            goto label_1b060e;
        }
        break;
    case 3:
        v3 = !v3;
        v3 = param2 && v3;
        v1 = 0;
        if (v3) {
            v2 = 0x10002;
            goto label_1b060a;
        }
        break;
    case 4:
    case 5:
    case 7:
        dependency_CCanToyotaDj_MKeySet(self, param1, param2);
        if (param2 != 1)
            goto label_1b0612;
        dependency_CCan_GotoWin(self, 0xd1);
        v1 = 1;
        break;
    case 8:
    case 9:
    case 0x10:
    case 0x11:
        v1 = 0;
        if (v3)
            goto label_1b05d2;
        break;
    default:
    label_1b060e:
        v1 = 0;
    }
    if (((toyotaDjMediaPrevious != param2) && (toyotaDjMediaPrevious = param2, param2 == 1)) &&
        (!v1)) {
        switch (param1) {
        case 8:
            v2 = 0x10059;
            break;
        case 9:
            v2 = 0x1005a;
            break;
        default:
            goto label_1b065a;
        case 0x10:
            v2 = 0x10044;
            break;
        case 0x11:
            v2 = 0x10043;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
label_1b065a:
    return;
}
// 0x1b074c CCanToyotaDj::SetCarType
extern "C" void toyotaDjProfile_CCanToyotaDj_SetCarType([[maybe_unused]] void* self) {
    const uintptr_t originalSelf = reinterpret_cast<uintptr_t>(self);
    uint8_t payload[9] = {3, uint8_t(originalSelf >> 8), uint8_t(originalSelf >> 16), 2, 3, 0, 0, 0,
                          0};
    if (dependency_CCan_GetCanSubType(self) == 0) {
        payload[1] = 2;
        payload[2] = 0x11;
    } else if (dependency_CCan_GetCanSubType(self) == 1) {
        payload[1] = 2;
        payload[2] = 0x12;
    } else if (dependency_CCan_GetCanSubType(self) == 2)
        return;
    for (unsigned i = 0; i < 4; ++i)
        payload[i + 5] = uint8_t(~(unsigned(payload[i]) << 2));
    send(self, 0x72, payload, 9);
}
