// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/ToyotaSpyProfile.hpp"
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Can_IsAvmCamMode() __asm__("_Z16Can_IsAvmCamModev");
extern "C" void dependency_Can_SendConfigData(unsigned char*,
                                              int) __asm__("_Z18Can_SendConfigDataPhi");
// 0x15a728 CCanToyotaSpy::SendConfigData
extern "C" void toyotaSpyProfile_CCanToyotaSpy_SendConfigData([[maybe_unused]] void* self) {
    uint8_t v1;
    unsigned int v2;
    uint8_t* v3;
    int32_t v4;

    if ((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode()))
        v2 = 3;
    else {
        v2 = ((unsigned int*)self)[0x457];
    }
    ((unsigned int*)self)[0x456] = v2;
    if (((int32_t*)self)[0x456] != *(int32_t*)((uintptr_t)self + 0x1160)) {
        __android_log_print(3, "[lgb]CanNative", "SendConfigData update, curpage = %d",
                            ((int32_t*)self)[0x1158 / 4]);
        ((unsigned int*)self)[0x463] = 0;
        *(int32_t*)((uintptr_t)self + 0x1160) = ((int32_t*)self)[0x456];
    }
    if (3 <= ((int32_t*)self)[0x463])
        return;
    ((int32_t*)self)[0x463] = ((int32_t*)self)[0x463] + 1;
    v1 = 0x21;
    v3 = &((uint8_t*)self)[0x1164];
    do {
        *v3 = v1;
        v1 += 1;
        v3[1] = 5;
        v3 = &v3[2];
    } while (v1 != 0x2b);
    ((char*)self)[0x1169] = 0;
    ((char*)self)[0x1165] = 0;
    ((char*)self)[0x1167] = 0;
    ((char*)self)[0x1171] = 0;
    ((char*)self)[0x1175] = 0;
    v4 = ((int32_t*)self)[0x456];
    if (v4 != 2) {
        if (v4 != 3) {
            if (v4 == 1) {
                ((char*)self)[0x1165] = 5;
                ((char*)self)[0x1167] = 5;
                ((char*)self)[0x1171] = 5;
            }
        } else {
            ((char*)self)[0x1175] = 5;
        }
    } else {
        ((char*)self)[0x1169] = 5;
    }
    dependency_Can_SendConfigData(&((uint8_t*)self)[0x1164], 10);
    return;
}
