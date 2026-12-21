// Reconstructed base information decoders; see reports/settings-decoders.json.
#include "can59/abi/SettingsDecoders.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
using SettingsCallback = void (*)(unsigned char*);
extern "C" int __aeabi_idiv(int, int);
extern "C" int __android_log_print(int, const char*, const char*, ...);
uint8_t settingsState_25c0c8 = 0u;
uint32_t settingsState_25c0fc = 0u;
uint32_t settingsState_25c100 = 0u;
uint32_t settingsState_25c104 = 0u;
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void dependency_CCanBydRsw_CallRCamer(void*,
                                                 int) __asm__("_ZN10CCanBydRsw10CallRCamerEi");
extern "C" void
dependency_CCanMaserati04_12Lz_Query(void*,
                                     unsigned char) __asm__("_ZN19CCanMaserati04_12Lz5QueryEh");
// 0x12572c CCanAccord::DealCarSet
extern "C" void settingsDecoder_CCanAccord_DealCarSet([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    memset((void*)((uintptr_t)self + 0xf80), 0, 0x7c);
    ((unsigned int*)self)[0x3e0] = 1;
    ((unsigned int*)self)[0x3e1] = 1;
    ((uint32_t*)self)[0x3e2] = (uint32_t)(*param1 >> 6);
    ((uint32_t*)self)[0x3e3] = (*param1 & 0x3f) >> 4;
    ((uint32_t*)self)[0x3e4] = *param1 & 0xf;
    ((uint32_t*)self)[0x3e5] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3e6] = (param1[1] & 0x7f) >> 4;
    ((uint32_t*)self)[999] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[1000] = param1[1] & 3;
    ((uint32_t*)self)[0x3e9] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x3ea] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3eb] = (param1[2] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3ec] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x3ed] = param1[2] & 3;
    ((uint32_t*)self)[0x3ee] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x3ef] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3f0] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f1] = (param1[3] & 0x1f) >> 4;
    return;
}
// 0x12cd84 CCanTrumpchi::DealCarSet
extern "C" void settingsDecoder_CCanTrumpchi_DealCarSet([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3cc] = 1;
    ((unsigned int*)self)[0x3cd] = 1;
    switch (*param1) {
    case 1:
        ((uint32_t*)self)[0x3ce] = (uint32_t)param1[1];
        break;
    case 2:
        ((uint32_t*)self)[0x3cf] = (uint32_t)param1[1];
        break;
    case 3:
        ((uint32_t*)self)[0x3d0] = (uint32_t)param1[1];
        break;
    case 4:
        ((uint32_t*)self)[0x3d1] = (uint32_t)param1[1];
        break;
    case 5:
        ((uint32_t*)self)[0x3d2] = (uint32_t)param1[1];
        break;
    case 6:
        ((uint32_t*)self)[0x3d3] = (uint32_t)param1[1];
        break;
    case 7:
        ((uint32_t*)self)[0x3d6] = (uint32_t)param1[1];
        break;
    case 8:
        ((uint32_t*)self)[0x3d7] = (uint32_t)param1[1];
        break;
    case 9:
        ((uint32_t*)self)[0x3d8] = (uint32_t)param1[1];
        break;
    case 10:
        ((uint32_t*)self)[0x3d9] = (uint32_t)param1[1];
        break;
    case 0xb:
        ((uint32_t*)self)[0x3da] = (uint32_t)param1[1];
        break;
    case 0xc:
        ((uint32_t*)self)[0x3db] = (uint32_t)param1[1];
        break;
    case 0xd:
        ((uint32_t*)self)[0x3dc] = (uint32_t)param1[1];
        break;
    case 0xe:
        ((uint32_t*)self)[0x3dd] = (uint32_t)param1[1];
        break;
    case 0xf:
        ((uint32_t*)self)[0x3de] = (uint32_t)param1[1];
        break;
    case 0x10:
        ((uint32_t*)self)[0x3df] = (uint32_t)param1[1];
        break;
    case 0x11:
        ((uint32_t*)self)[0x3e0] = (uint32_t)param1[1];
        break;
    case 0x12:
        ((uint32_t*)self)[0x3e1] = (uint32_t)param1[1];
        break;
    case 0x13:
        ((uint32_t*)self)[0x3e2] = (uint32_t)param1[1];
        break;
    case 0x14:
        ((uint32_t*)self)[0x3e3] = (uint32_t)param1[1];
        break;
    case 0x15:
        ((uint32_t*)self)[0x3e4] = (uint32_t)param1[1];
        break;
    case 0x16:
        ((uint32_t*)self)[0x3d4] = (uint32_t)param1[1];
        break;
    case 0x17:
        ((uint32_t*)self)[0x3d5] = (uint32_t)param1[1];
        break;
    case 0x18:
        ((uint32_t*)self)[0x3e5] = (uint32_t)param1[1];
        break;
    case 0x19:
        ((uint32_t*)self)[0x3e6] = (uint32_t)param1[1];
        break;
    case 0x1a:
        ((uint32_t*)self)[999] = (uint32_t)param1[1];
        break;
    case 0x1b:
        ((uint32_t*)self)[1000] = (uint32_t)param1[1];
        break;
    case 0x1c:
        ((uint32_t*)self)[0x3e9] = (uint32_t)param1[1];
        break;
    case 0x1d:
        ((uint32_t*)self)[0x3ea] = (uint32_t)param1[1];
        break;
    case 0x1e:
        ((uint32_t*)self)[0x3eb] = (uint32_t)param1[1];
        break;
    case 0x1f:
        ((uint32_t*)self)[0x3ec] = (uint32_t)param1[1];
        break;
    case 0x20:
        ((uint32_t*)self)[0x3ed] = (uint32_t)param1[1];
        break;
    case 0x21:
        ((uint32_t*)self)[0x3ee] = (uint32_t)param1[1];
        break;
    case 0x22:
        ((uint32_t*)self)[0x3ef] = (uint32_t)param1[1];
        break;
    case 0x23:
        ((uint32_t*)self)[0x3f0] = (uint32_t)param1[1];
        break;
    case 0x24:
        ((uint32_t*)self)[0x3f1] = (uint32_t)param1[1];
        break;
    case 0x25:
        ((uint32_t*)self)[0x3f2] = (uint32_t)param1[1];
        break;
    case 0x26:
        ((uint32_t*)self)[0x3f3] = (uint32_t)param1[1];
        break;
    case 0x27:
        ((uint32_t*)self)[0x3f4] = (uint32_t)param1[1];
        break;
    case 0x28:
        ((uint32_t*)self)[0x3f5] = (uint32_t)param1[1];
        break;
    case 0x29:
        ((uint32_t*)self)[0x3f6] = (uint32_t)param1[1];
        break;
    case 0x2a:
        ((uint32_t*)self)[0x3f7] = (uint32_t)param1[1];
        break;
    case 0x2b:
        ((uint32_t*)self)[0x3f8] = (uint32_t)param1[1];
        break;
    case 0x2c:
        ((uint32_t*)self)[0x3f9] = (uint32_t)param1[1];
        break;
    case 0x2d:
        ((uint32_t*)self)[0x3fa] = (uint32_t)param1[1];
        break;
    case 0x2e:
        ((uint32_t*)self)[0x3fb] = (uint32_t)param1[1];
        break;
    case 0x2f:
        ((uint32_t*)self)[0x3fc] = (uint32_t)param1[1];
        break;
    case 0x30:
        ((uint32_t*)self)[0x3fd] = (uint32_t)param1[1];
        break;
    case 0x31:
        ((uint32_t*)self)[0x3fe] = (uint32_t)param1[1];
        break;
    case 0x32:
        ((uint32_t*)self)[0x3ff] = (uint32_t)param1[1];
    }
    if (!reinterpret_cast<SettingsCallback*>(self)[0x400])
        return;
    (*reinterpret_cast<SettingsCallback*>(self)[0x400])(param1);
    return;
}
// 0x130704 CCanMG_GS::DealCarSet
extern "C" void settingsDecoder_CCanMG_GS_DealCarSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    memset((void*)((uintptr_t)self + 0xf20), 0, 0xe);
    ((char*)self)[0xf20] = 1;
    ((char*)self)[0xf21] = 1;
    ((uint8_t*)self)[0xf22] = *param1 >> 7;
    ((uint8_t*)self)[0xf23] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf24] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf25] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf26] = param1[1] >> 7;
    ((uint8_t*)self)[0xf27] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf28] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf29] = param1[1] & 0xf;
    ((uint8_t*)self)[0xf2a] = param1[2] >> 7;
    ((uint8_t*)self)[0xf2b] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf2c] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf2d] = param1[2] & 0xf;
    return;
}
// 0x132c5e CCanChryslerOther::DealCarSet
extern "C" void
settingsDecoder_CCanChryslerOther_DealCarSet([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    v1 = *param1;
    if (v1 == 0x40) {
        ((unsigned int*)self)[0x430] = 1;
        ((unsigned int*)self)[0x431] = 1;
        ((uint32_t*)self)[0x432] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x433] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x434] = param1[3] & 1;
        return;
    }
    if (0x41 <= v1) {
        if (v1 == 0xa0) {
            ((unsigned int*)self)[1099] = 1;
            ((unsigned int*)self)[0x44c] = 1;
            ((uint32_t*)self)[0x44d] = param1[1] & 1;
            ((uint32_t*)self)[0x44e] = (param1[1] & 3) >> 1;
            ((uint32_t*)self)[0x44f] = (param1[1] & 7) >> 2;
            ((uint32_t*)self)[0x450] = (param1[1] & 0xf) >> 3;
            ((uint32_t*)self)[0x451] = (param1[1] & 0x1f) >> 4;
            ((uint32_t*)self)[0x454] = (uint32_t)(param1[1] >> 6);
            ((uint32_t*)self)[0x452] = param1[2] & 3;
            ((uint32_t*)self)[0x453] = (param1[2] & 0xf) >> 2;
            ((uint32_t*)self)[0x458] = (param1[2] & 0x1f) >> 4;
            ((uint32_t*)self)[0x457] = (param1[2] & 0x7f) >> 5;
            ((uint32_t*)self)[0x446] = (uint32_t)(param1[2] >> 7);
            ((uint32_t*)self)[0x456] = param1[3] & 3;
            ((uint32_t*)self)[0x445] = (param1[3] & 7) >> 2;
            ((uint32_t*)self)[0x45a] = (param1[3] & 0xf) >> 3;
            ((uint32_t*)self)[0x48a] = (param1[3] & 0x1f) >> 4;
            ((uint32_t*)self)[0x442] = (param1[3] & 0x3f) >> 5;
            ((uint32_t*)self)[0x455] = (uint32_t)(param1[3] >> 6);
            return;
        }
        if (0xa0 < v1) {
            if (v1 != 0xb0) {
                if (0xb0 < v1) {
                    if (v1 == 0xc0) {
                        ((unsigned int*)self)[0x46f] = 1;
                        ((unsigned int*)self)[0x470] = 1;
                        ((uint32_t*)self)[0x471] = param1[1] & 1;
                        ((uint32_t*)self)[0x472] = (param1[1] & 3) >> 1;
                        return;
                    }
                    if (v1 != 0xd0)
                        return;
                    ((unsigned int*)self)[0x473] = 1;
                    ((unsigned int*)self)[0x474] = 1;
                    ((uint32_t*)self)[0x475] = param1[1] & 1;
                    ((uint32_t*)self)[0x477] = (param1[1] & 3) >> 1;
                    ((uint32_t*)self)[0x478] = (param1[1] & 7) >> 2;
                    ((uint32_t*)self)[0x479] = (param1[1] & 0xf) >> 3;
                    ((uint32_t*)self)[0x476] = (param1[1] & 0x1f) >> 4;
                    ((uint32_t*)self)[0x47a] = (param1[1] & 0x3f) >> 5;
                    return;
                }
                if (v1 != 0xa1)
                    return;
                ((unsigned int*)self)[1099] = 1;
                ((unsigned int*)self)[0x44c] = 1;
                v4 = (uintptr_t)self + 0x1140;
                ((uint32_t*)self)[0x460] = (uint32_t)(param1[1] >> 6);
                ((uint32_t*)self)[0x45b] = (param1[1] & 0xf) >> 3;
                ((uint32_t*)self)[0x45c] = param1[1] & 3;
                ((uint32_t*)self)[0x45d] = (uint32_t)(param1[2] >> 6);
                v3 = (param1[2] & 0x3f) >> 4;
            } else {
                v4 = (uintptr_t)self + 0x1180;
                ((unsigned int*)self)[0x46a] = 1;
                ((unsigned int*)self)[0x46b] = 1;
                ((uint32_t*)self)[0x46c] = param1[1] & 0xf;
                ((uint32_t*)self)[0x46d] = (param1[1] & 0x1f) >> 4;
                v3 = param1[2] & 0xf;
            }
            *(uint32_t*)(v4 + 0x38) = v3;
            return;
        }
        if (v1 != 0x70) {
            if (0x71 <= v1) {
                if (v1 == 0x80) {
                    ((unsigned int*)self)[0x43e] = 1;
                    ((unsigned int*)self)[0x43f] = 1;
                    ((uint32_t*)self)[0x440] = (uint32_t)(param1[1] >> 4);
                    ((uint32_t*)self)[0x441] = param1[1] & 0xf;
                    return;
                }
                if (v1 != 0x90)
                    return;
                v4 = (uintptr_t)self + 0x1100;
                ((unsigned int*)self)[0x447] = 1;
                ((unsigned int*)self)[0x448] = 1;
                v3 = param1[1] & 3;
            } else {
                if (v1 != 0x50)
                    return;
                v4 = (uintptr_t)self + 0x10c0;
                ((unsigned int*)self)[0x436] = 1;
                ((unsigned int*)self)[0x437] = 1;
                ((uint32_t*)self)[0x438] = (uint32_t)(param1[1] >> 4);
                v3 = param1[1] & 0xf;
            }
            goto label_132ed8;
        }
        v2 = &((uint32_t*)self)[0x430];
        ((unsigned int*)self)[0x43a] = 1;
        ((unsigned int*)self)[0x43b] = 1;
        ((uint32_t*)self)[0x43c] = param1[1] & 1;
        v1 = param1[1];
    } else {
        if (v1 == 3) {
            ((unsigned int*)self)[0x404] = 1;
            ((unsigned int*)self)[0x405] = 1;
            ((uint32_t*)self)[0x406] = param1[1] & 1;
            return;
        }
        if (v1 <= 3) {
            if (v1 == 1) {
                ((unsigned int*)self)[0x3f9] = 1;
                ((unsigned int*)self)[0x3fa] = 1;
                ((uint32_t*)self)[0x3fb] = param1[1] & 1;
                ((uint32_t*)self)[0x3fc] = (param1[1] & 7) >> 1;
                ((uint32_t*)self)[0x3fd] = (param1[1] & 0xf) >> 3;
                ((uint32_t*)self)[0x3fe] = (param1[1] & 0x1f) >> 4;
                ((uint32_t*)self)[0x3ff] = (param1[1] & 0x7f) >> 5;
                ((uint32_t*)self)[0x400] = (uint32_t)(param1[1] >> 7);
                return;
            }
            if (2 <= v1) {
                ((unsigned int*)self)[0x401] = 1;
                ((unsigned int*)self)[0x402] = 1;
                ((uint32_t*)self)[0x403] = param1[1] & 1;
                return;
            }
            ((unsigned int*)self)[0x3f5] = 1;
            ((unsigned int*)self)[0x3f6] = 1;
            ((uint32_t*)self)[0x3f7] = (uint32_t)param1[1];
            return;
        }
        if (v1 == 0x20) {
            ((unsigned int*)self)[0x40c] = 1;
            ((unsigned int*)self)[0x40d] = 1;
            ((uint32_t*)self)[0x419] = (uint32_t)(param1[1] >> 7);
            ((uint32_t*)self)[0x40f] = param1[1] & 0x7f;
            ((uint32_t*)self)[0x410] = (uint32_t)(param1[2] >> 7);
            ((uint32_t*)self)[0x411] = param1[2] & 0x7f;
            ((uint32_t*)self)[0x412] = param1[3] & 1;
            ((uint32_t*)self)[0x413] = (param1[3] & 3) >> 1;
            ((uint32_t*)self)[0x414] = (param1[3] & 7) >> 2;
            ((uint32_t*)self)[0x444] = (param1[3] & 0xf) >> 3;
            ((uint32_t*)self)[0x415] = (param1[3] & 0x1f) >> 4;
            ((uint32_t*)self)[0x416] = (param1[3] & 0x7f) >> 5;
            ((uint32_t*)self)[0x417] = (uint32_t)(param1[3] >> 7);
            return;
        }
        if (v1 <= 0x20) {
            if (v1 != 0x10)
                return;
            v4 = (uintptr_t)self + 0x1000;
            ((unsigned int*)self)[0x407] = 1;
            ((unsigned int*)self)[0x408] = 1;
            v3 = param1[1] & 1;
        label_132ed8:
            *(uint32_t*)(v4 + 0x24) = v3;
            return;
        }
        if (v1 == 0x21) {
            v2 = &((uint32_t*)self)[0x410];
            ((uint32_t*)self)[0x418] = (uint32_t)(param1[1] >> 7);
            ((unsigned int*)self)[0x41b] = 1;
            ((unsigned int*)self)[0x41c] = 1;
            v3 = param1[1] & 0xf;
            goto label_132ea2;
        }
        if (v1 != 0x30)
            return;
        v2 = &((uint32_t*)self)[0x420];
        ((unsigned int*)self)[0x41e] = 1;
        ((unsigned int*)self)[0x41f] = 1;
        *v2 = param1[1] & 1;
        ((uint32_t*)self)[0x421] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x422] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x423] = (param1[1] & 0x1f) >> 3;
        ((uint32_t*)self)[0x429] = (param1[1] & 0x3f) >> 5;
        ((uint32_t*)self)[0x42a] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x42b] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x424] = param1[2] & 1;
        ((uint32_t*)self)[0x425] = (param1[2] & 3) >> 1;
        ((uint32_t*)self)[0x426] = (param1[2] & 7) >> 2;
        ((uint32_t*)self)[0x42c] = param1[3] & 1;
        v1 = param1[3];
    }
    v3 = (v1 & 3) >> 1;
label_132ea2:
    v2[0xd] = v3;
    return;
}
// 0x135f0e CCanChrOthRZ::DealCarSet
extern "C" void settingsDecoder_CCanChrOthRZ_DealCarSet([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3f5] = 1;
    ((unsigned int*)self)[0x3f6] = 1;
    ((unsigned int*)self)[0x3f9] = 1;
    ((unsigned int*)self)[0x3fa] = 1;
    ((unsigned int*)self)[0x40c] = 1;
    ((unsigned int*)self)[0x40d] = 1;
    ((unsigned int*)self)[0x41e] = 1;
    ((unsigned int*)self)[0x41f] = 1;
    ((unsigned int*)self)[0x46f] = 1;
    ((unsigned int*)self)[0x470] = 1;
    ((unsigned int*)self)[0x447] = 1;
    ((unsigned int*)self)[0x448] = 1;
    ((unsigned int*)self)[1099] = 1;
    ((unsigned int*)self)[0x44c] = 1;
    ((unsigned int*)self)[0x430] = 1;
    ((unsigned int*)self)[0x431] = 1;
    ((unsigned int*)self)[0x473] = 1;
    ((unsigned int*)self)[0x474] = 1;
    ((unsigned int*)self)[0x407] = 1;
    ((unsigned int*)self)[0x408] = 1;
    ((unsigned int*)self)[0x43e] = 1;
    ((unsigned int*)self)[0x43f] = 1;
    ((unsigned int*)self)[0x48e] = 1;
    ((unsigned int*)self)[0x48f] = 1;
    ((uint32_t*)self)[0x44d] = (uint32_t)(*param1 >> 6);
    ((uint32_t*)self)[0x452] = (*param1 & 0x3f) >> 4;
    ((uint32_t*)self)[0x453] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x446] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x44f] = *param1 & 1;
    ((uint32_t*)self)[0x445] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x451] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x464] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x465] = param1[1] & 3;
    ((uint32_t*)self)[0x40f] = (uint32_t)(param1[2] >> 6);
    ((uint32_t*)self)[0x48c] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x41a] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x414] = (param1[2] & 0xf) >> 3;
    ((uint32_t*)self)[0x412] = (param1[2] & 7) >> 2;
    ((uint32_t*)self)[0x410] = (param1[2] & 3) >> 1;
    ((uint32_t*)self)[0x418] = param1[2] & 1;
    ((uint32_t*)self)[0x421] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x42f] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x427] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x424] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x426] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x429] = (param1[3] & 3) >> 1;
    ((uint32_t*)self)[0x434] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x433] = (param1[4] & 0x7f) >> 5;
    ((uint32_t*)self)[0x443] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x42e] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x435] = (param1[4] & 7) >> 1;
    ((uint32_t*)self)[0x475] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x476] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x477] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x478] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x479] = (param1[5] & 0xf) >> 3;
    ((uint32_t*)self)[0x45c] = (param1[5] & 7) >> 1;
    ((uint32_t*)self)[0x45b] = param1[5] & 1;
    ((uint32_t*)self)[0x444] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x47b] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3f7] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0x461] = (param1[6] & 0x1f) >> 4;
    ((uint32_t*)self)[0x45f] = (param1[6] & 0xf) >> 2;
    ((uint32_t*)self)[0x460] = param1[6] & 3;
    ((uint32_t*)self)[0x450] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x463] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0x471] = (param1[7] & 0x3f) >> 5;
    ((uint32_t*)self)[0x472] = (param1[7] & 0x1f) >> 4;
    ((uint32_t*)self)[0x456] = param1[7] & 3;
    ((uint32_t*)self)[0x466] = (uint32_t)(param1[8] >> 6);
    ((uint32_t*)self)[0x458] = (param1[8] & 0x3f) >> 5;
    ((uint32_t*)self)[0x415] = (param1[8] & 0x1f) >> 4;
    ((uint32_t*)self)[0x420] = (param1[8] & 0xf) >> 3;
    ((uint32_t*)self)[0x42b] = (param1[8] & 7) >> 2;
    ((uint32_t*)self)[0x449] = param1[8] & 3;
    ((uint32_t*)self)[0x467] = (uint32_t)(param1[9] >> 7);
    ((uint32_t*)self)[0x411] = (param1[9] & 0x7f) >> 5;
    ((uint32_t*)self)[0x455] = (param1[9] & 0x1f) >> 3;
    ((uint32_t*)self)[0x45a] = (param1[9] & 7) >> 2;
    ((uint32_t*)self)[0x462] = (param1[9] & 3) >> 1;
    ((uint32_t*)self)[0x459] = param1[9] & 1;
    ((uint32_t*)self)[0x48d] = (uint32_t)(param1[10] >> 7);
    ((uint32_t*)self)[0x3ff] = (param1[10] & 0x7f) >> 5;
    ((uint32_t*)self)[0x3fe] = (param1[10] & 0x1f) >> 4;
    ((uint32_t*)self)[0x40a] = (param1[10] & 0xf) >> 3;
    ((uint32_t*)self)[0x481] = (param1[10] & 7) >> 2;
    ((uint32_t*)self)[0x3fb] = param1[10] & 3;
    ((uint32_t*)self)[0x40b] = (uint32_t)(param1[0xb] >> 7);
    ((uint32_t*)self)[0x485] = (param1[0xb] & 0x7f) >> 5;
    ((uint32_t*)self)[0x484] = (param1[0xb] & 0x1f) >> 3;
    ((uint32_t*)self)[0x483] = param1[0xb] & 7;
    ((uint32_t*)self)[0x3fd] = (uint32_t)(param1[0xc] >> 7);
    ((uint32_t*)self)[0x3fc] = (param1[0xc] & 0x7f) >> 5;
    ((uint32_t*)self)[0x487] = (param1[0xc] & 0x1f) >> 4;
    ((uint32_t*)self)[0x488] = (param1[0xc] & 0xf) >> 3;
    ((uint32_t*)self)[0x489] = (param1[0xc] & 7) >> 2;
    ((uint32_t*)self)[0x400] = (param1[0xc] & 3) >> 1;
    ((uint32_t*)self)[0x442] = param1[0xc] & 1;
    ((uint32_t*)self)[0x48a] = (uint32_t)(param1[0xd] >> 7);
    ((uint32_t*)self)[0x48b] = (param1[0xd] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3f8] = (uint32_t)param1[0xe];
    ((uint32_t*)self)[0x468] = (uint32_t)(param1[0xf] >> 6);
    ((uint32_t*)self)[0x469] = (param1[0xf] & 0x3f) >> 5;
    ((uint32_t*)self)[0x490] = (uint32_t)(param1[0x10] >> 7);
    ((uint32_t*)self)[0x491] = (uint32_t)param1[0x11];
    ((uint32_t*)self)[0x492] = (uint32_t)param1[0x12];
    return;
}
// 0x13c634 CCan_Jiangling::DealCarSet
extern "C" void settingsDecoder_CCan_Jiangling_DealCarSet([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    if (*param1 != 1)
        return;
    ((unsigned int*)self)[0x406] = 1;
    ((unsigned int*)self)[0x407] = 1;
    ((uint32_t*)self)[0x408] = (uint32_t)param1[1];
    return;
}
// 0x143e78 CCanDoblo::DealCarSet
extern "C" void settingsDecoder_CCanDoblo_DealCarSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t* v2;
    [[maybe_unused]] uint32_t v3;

    v1 = *param1;
    if (v1 == 0x40) {
        ((unsigned int*)self)[0x3f8] = 1;
        ((unsigned int*)self)[0x3f9] = 1;
        ((uint32_t*)self)[0x3fa] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x3fb] = (uint32_t)param1[2];
        return;
    }
    if (0x40 < v1) {
        if (v1 == 0x90) {
            ((unsigned int*)self)[0x409] = 1;
            ((unsigned int*)self)[0x40a] = 1;
            ((uint32_t*)self)[0x40b] = param1[1] & 1;
            return;
        }
        if (0x91 <= v1) {
            if (v1 == 0xb0) {
                ((unsigned int*)self)[0x41d] = 1;
                ((unsigned int*)self)[0x41e] = 1;
                ((uint32_t*)self)[0x41f] = param1[1] & 0xf;
                ((uint32_t*)self)[0x420] = (param1[1] & 0x1f) >> 4;
                ((uint32_t*)self)[0x421] = param1[2] & 0xf;
                return;
            }
            if (v1 == 0xc0) {
                ((unsigned int*)self)[0x422] = 1;
                ((unsigned int*)self)[0x423] = 1;
                ((uint32_t*)self)[0x424] = param1[1] & 1;
                ((uint32_t*)self)[0x425] = (param1[1] & 3) >> 1;
                return;
            }
            if (v1 != 0xa0)
                return;
            v2 = &((uint32_t*)self)[0x410];
            ((unsigned int*)self)[0x40c] = 1;
            ((unsigned int*)self)[0x40d] = 1;
            ((uint32_t*)self)[0x40e] = param1[1] & 1;
            ((uint32_t*)self)[0x40f] = (param1[1] & 3) >> 1;
            *v2 = (param1[1] & 7) >> 2;
            ((uint32_t*)self)[0x411] = (param1[1] & 0xf) >> 3;
            ((uint32_t*)self)[0x412] = (param1[1] & 0x1f) >> 4;
            ((uint32_t*)self)[0x413] = param1[2] & 3;
            v3 = (param1[2] & 0xf) >> 2;
        } else {
            if (v1 != 0x70) {
                if (v1 != 0x80) {
                    if (v1 != 0x50)
                        return;
                    ((unsigned int*)self)[0x3fd] = 1;
                    ((unsigned int*)self)[0x3fe] = 1;
                    ((uint32_t*)self)[0x3ff] = (uint32_t)(param1[1] >> 4);
                    v2 = &((uint32_t*)self)[0x400];
                } else {
                    v2 = &((uint32_t*)self)[0x408];
                    ((unsigned int*)self)[0x405] = 1;
                    ((unsigned int*)self)[0x406] = 1;
                    ((uint32_t*)self)[0x407] = (uint32_t)(param1[1] >> 4);
                }
                *v2 = param1[1] & 0xf;
                return;
            }
            v2 = &((uint32_t*)self)[0x400];
            ((unsigned int*)self)[0x401] = 1;
            ((unsigned int*)self)[0x402] = 1;
            ((uint32_t*)self)[0x403] = param1[1] & 1;
            v3 = (param1[1] & 3) >> 1;
        }
        v2[4] = v3;
        return;
    }
    if (v1 == 3) {
        ((unsigned int*)self)[0x3d6] = 1;
        ((unsigned int*)self)[0x3d7] = 1;
        ((uint32_t*)self)[0x3d8] = param1[1] & 1;
        return;
    }
    if (4 <= v1) {
        if (v1 == 0x20) {
            ((unsigned int*)self)[0x3dc] = 1;
            ((unsigned int*)self)[0x3dd] = 1;
            ((uint32_t*)self)[0x3de] = (uint32_t)(param1[1] >> 7);
            ((uint32_t*)self)[0x3df] = param1[1] & 0x7f;
            ((uint32_t*)self)[0x3e0] = (uint32_t)(param1[2] >> 7);
            ((uint32_t*)self)[0x3e1] = param1[2] & 0x7f;
            ((uint32_t*)self)[0x3e2] = param1[3] & 1;
            ((uint32_t*)self)[0x3e3] = (param1[3] & 3) >> 1;
            ((uint32_t*)self)[0x3e6] = (param1[3] & 0x7f) >> 5;
            ((uint32_t*)self)[999] = (uint32_t)(param1[3] >> 7);
            return;
        }
        if (v1 != 0x30) {
            if (v1 != 0x10)
                return;
            ((unsigned int*)self)[0x3d9] = 1;
            ((unsigned int*)self)[0x3da] = 1;
            ((uint32_t*)self)[0x3db] = param1[1] & 1;
            return;
        }
        ((unsigned int*)self)[1000] = 1;
        ((unsigned int*)self)[0x3e9] = 1;
        ((uint32_t*)self)[0x3ea] = param1[1] & 1;
        ((uint32_t*)self)[0x3eb] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x3ec] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x3ed] = (param1[1] & 0x1f) >> 3;
        ((uint32_t*)self)[0x3ee] = param1[2] & 1;
        ((uint32_t*)self)[0x3ef] = (param1[2] & 3) >> 1;
        ((uint32_t*)self)[0x3f0] = (param1[2] & 7) >> 2;
        ((uint32_t*)self)[0x3f6] = param1[3] & 1;
        ((uint32_t*)self)[0x3f7] = (param1[3] & 3) >> 1;
        return;
    }
    if (v1 == 1) {
        ((unsigned int*)self)[0x3cb] = 1;
        ((unsigned int*)self)[0x3cc] = 1;
        ((uint32_t*)self)[0x3cd] = param1[1] & 1;
        ((uint32_t*)self)[0x3ce] = (param1[1] & 7) >> 1;
        ((uint32_t*)self)[0x3cf] = (param1[1] & 0xf) >> 3;
        ((uint32_t*)self)[0x3d0] = (param1[1] & 0x1f) >> 4;
        return;
    }
    if (2 <= v1) {
        ((unsigned int*)self)[0x3d3] = 1;
        ((unsigned int*)self)[0x3d4] = 1;
        ((uint32_t*)self)[0x3d5] = param1[1] & 1;
        return;
    }
    ((unsigned int*)self)[0x3c8] = 1;
    ((unsigned int*)self)[0x3c9] = 1;
    ((uint32_t*)self)[0x3ca] = (uint32_t)param1[1];
    return;
}
// 0x144cfc CCanBMW_Mini::DealCarSet
extern "C" void settingsDecoder_CCanBMW_Mini_DealCarSet([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] unsigned int v1;

    memset((void*)((uintptr_t)self + 0xf2c), 0, 100);
    ((unsigned int*)self)[0x3cb] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    ((uint32_t*)self)[0x3cd] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3ce] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3cf] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d0] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d1] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x3d3] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3d4] = (param1[1] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3d5] = (param1[2] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3d6] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x3d7] = (param1[2] & 3) >> 1;
    ((uint32_t*)self)[0x3d8] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x3d9] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3da] = (param1[3] & 0x3f) >> 5;
    if (param1[3] & 0x10)
        ((unsigned int*)self)[0x3d8] = 2;
    ((uint32_t*)self)[0x3db] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3dc] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x3dd] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3de] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3df] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3e0] = (param1[5] & 0xf) >> 3;
    ((uint32_t*)self)[0x3e3] = (param1[5] & 7) >> 2;
    if ((param1[5] & 3) != 1) {
        if ((param1[5] & 3) != 2)
            goto label_144dfe;
        v1 = 3;
    } else {
        v1 = 2;
    }
    ((unsigned int*)self)[0x3dd] = v1;
label_144dfe:
    ((uint32_t*)self)[0x3e1] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x3e2] = (uint32_t)param1[7] | (param1[6] & 0xf) << 8;
    return;
}
// 0x1466c6 CCanMZD3_Cx4::DealSetInfo
extern "C" void settingsDecoder_CCanMZD3_Cx4_DealSetInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3f2] = 1;
    ((unsigned int*)self)[0x3f3] = 1;
    ((uint32_t*)self)[0x3f4] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3f5] = (*param1 & 0x7f) >> 4;
    ((uint32_t*)self)[0x3f6] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x3f7] = *param1 & 3;
    ((uint32_t*)self)[0x3f8] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3f9] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3fa] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3fb] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3fc] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x3fd] = param1[1] & 3;
    ((uint32_t*)self)[0x3fe] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x3ff] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x400] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x401] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x402] = (param1[2] & 0xf) >> 3;
    ((uint32_t*)self)[0x403] = (param1[2] & 7) >> 2;
    ((uint32_t*)self)[0x404] = param1[2] & 3;
    ((uint32_t*)self)[0x405] = (uint32_t)(param1[3] >> 6);
    ((uint32_t*)self)[0x406] = (param1[3] & 0x3f) >> 3;
    ((uint32_t*)self)[0x407] = param1[3] & 7;
    ((uint32_t*)self)[0x408] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x409] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x40a] = (uint32_t)param1[6];
    if (((int32_t*)self)[0x3bf] <= 7)
        return;
    ((uint32_t*)self)[0x40b] = (uint32_t)(param1[7] >> 7);
    return;
}
// 0x146d2a CCanDffg::DealCarSet
extern "C" void settingsDecoder_CCanDffg_DealCarSet([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3c9] = 1;
    ((unsigned int*)self)[0x3ca] = 1;
    switch (*param1) {
    case 1:
        ((uint32_t*)self)[0x3cb] = (uint32_t)param1[1];
        return;
    case 2:
        ((uint32_t*)self)[0x3cc] = (uint32_t)param1[1];
        return;
    case 3:
        ((uint32_t*)self)[0x3cd] = (uint32_t)param1[1];
        return;
    case 4:
        ((uint32_t*)self)[0x3ce] = (uint32_t)param1[1];
        return;
    case 5:
        ((uint32_t*)self)[0x3cf] = (uint32_t)param1[1];
        return;
    default:
        return;
    case 7:
        ((uint32_t*)self)[0x3d0] = (uint32_t)param1[1];
        return;
    case 8:
        ((uint32_t*)self)[0x3d1] = (uint32_t)param1[1];
        return;
    case 9:
        ((uint32_t*)self)[0x3d2] = (uint32_t)param1[1];
        return;
    }
}
// 0x14c27c CCanCcH2::DealCarSet
extern "C" void settingsDecoder_CCanCcH2_DealCarSet([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0xf23] = 1;
    ((char*)self)[0xf24] = 1;
    ((uint8_t*)self)[0xf25] = *param1 >> 4;
    ((uint8_t*)self)[0xf26] = *param1 & 0xf;
    ((uint8_t*)self)[0xf27] = param1[1] >> 4;
    ((uint8_t*)self)[0xf28] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf29] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf2a] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf2b] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf2c] = param1[2] >> 7;
    ((uint8_t*)self)[0xf2d] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf2e] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf2f] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf30] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf31] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf32] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf33] = param1[3] >> 7;
    ((uint8_t*)self)[0xf34] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf35] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf36] = (uint8_t)(((uint32_t)param1[3] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf37] = (uint8_t)(((uint32_t)param1[3] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf38] = (uint8_t)(((uint32_t)param1[3] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf39] = param1[4] >> 7;
    ((uint8_t*)self)[0xf3a] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf3b] = (uint8_t)(((uint32_t)param1[4] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf3c] = (uint8_t)(((uint32_t)param1[4] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf3d] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf3e] = (uint8_t)(((uint32_t)param1[4] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf3f] = (uint8_t)(((uint32_t)param1[4] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf40] = param1[5] >> 7;
    ((uint8_t*)self)[0xf41] = (uint8_t)(((uint32_t)param1[5] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf42] = (uint8_t)(((uint32_t)param1[5] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf43] = (uint8_t)(((uint32_t)param1[5] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf44] = (uint8_t)(((uint32_t)param1[5] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf45] = param1[6] >> 7;
    ((uint8_t*)self)[0xf46] = (uint8_t)(((uint32_t)param1[6] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf47] = (uint8_t)(((uint32_t)param1[6] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf48] = param1[6] & 0x1f;
    ((uint8_t*)self)[0xf49] = param1[7] >> 7;
    ((uint8_t*)self)[0xf4a] = (uint8_t)(((uint32_t)param1[7] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf4b] = (uint8_t)(((uint32_t)param1[7] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf4c] = (uint8_t)(((uint32_t)param1[7] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf4d] = (uint8_t)(((uint32_t)param1[7] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0xf4e] = param1[7] & 3;
    ((uint8_t*)self)[0xf4f] = param1[8] >> 7;
    ((uint8_t*)self)[0xf50] = (uint8_t)(((uint32_t)param1[8] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf51] = (uint8_t)(((uint32_t)param1[8] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0xf52] = param1[8] & 3;
    ((uint8_t*)self)[0xf54] = param1[9] >> 7;
    ((uint8_t*)self)[0xf55] = (uint8_t)(((uint32_t)param1[9] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf56] = (uint8_t)(((uint32_t)param1[9] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf57] = (uint8_t)(((uint32_t)param1[9] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf53] = param1[9] & 0xf;
    return;
}
// 0x153d7a CCanAccordXbs::DealCarSet
extern "C" void settingsDecoder_CCanAccordXbs_DealCarSet([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    memset((void*)((uintptr_t)self + 0x112c), 0, 0x7c);
    ((unsigned int*)self)[1099] = 1;
    ((unsigned int*)self)[0x44c] = 1;
    ((uint32_t*)self)[0x44d] = (uint32_t)(*param1 >> 6);
    ((uint32_t*)self)[0x44e] = (*param1 & 0x3f) >> 4;
    ((uint32_t*)self)[0x44f] = *param1 & 0xf;
    ((uint32_t*)self)[0x450] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x451] = (param1[1] & 0x7f) >> 4;
    ((uint32_t*)self)[0x452] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x453] = param1[1] & 3;
    ((uint32_t*)self)[0x454] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x455] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x456] = (param1[2] & 0x3f) >> 4;
    ((uint32_t*)self)[0x457] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x458] = param1[2] & 3;
    ((uint32_t*)self)[0x459] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x45d] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x45e] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x45f] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x460] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x461] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x462] = param1[3] & 3;
    ((uint32_t*)self)[0x463] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x464] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x465] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x466] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x467] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x468] = (param1[4] & 3) >> 1;
    return;
}
// 0x155d1e CCanAccordLowXbs::DealCarSet
extern "C" void
settingsDecoder_CCanAccordLowXbs_DealCarSet([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    memset((void*)((uintptr_t)self + 0xf90), 0, 0x7c);
    ((unsigned int*)self)[0x3e4] = 1;
    ((unsigned int*)self)[0x3e5] = 1;
    ((uint32_t*)self)[0x3e6] = (uint32_t)(*param1 >> 6);
    ((uint32_t*)self)[999] = (*param1 & 0x3f) >> 4;
    ((uint32_t*)self)[1000] = *param1 & 0xf;
    ((uint32_t*)self)[0x3e9] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3ea] = (param1[1] & 0x7f) >> 4;
    ((uint32_t*)self)[0x3eb] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x3ec] = param1[1] & 3;
    ((uint32_t*)self)[0x3ed] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x3ee] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3ef] = (param1[2] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3f0] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x3f1] = param1[2] & 3;
    ((uint32_t*)self)[0x3f2] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x3f6] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3f7] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f8] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3f9] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x3fa] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x3fb] = param1[3] & 3;
    ((uint32_t*)self)[0x3fc] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x3fd] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3fe] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3ff] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x400] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x401] = (param1[4] & 3) >> 1;
    return;
}
// 0x157148 CCanKrSeries::DealCarSet
extern "C" void settingsDecoder_CCanKrSeries_DealCarSet([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)self)[0xf20] = 1;
    ((char*)self)[0xf21] = 1;
    v1 = *param1;
    if (v1 == 0x34) {
        ((uint8_t*)self)[0xf5e] = param1[1];
        return;
    }
    if (0x34 < v1) {
        if (v1 == 0x72) {
            ((uint8_t*)self)[0xf71] = param1[1];
            return;
        }
        if (0x72 < v1) {
            if (v1 == 0x91) {
                ((uint8_t*)self)[0xf78] = param1[1];
                return;
            }
            if (0x91 < v1) {
                if (v1 == 0xa1) {
                    ((uint8_t*)self)[0xf7b] = param1[1];
                    return;
                }
                if (0xa1 < v1) {
                    if (v1 == 0xa3) {
                        ((uint8_t*)self)[0xf7d] = param1[1];
                        return;
                    }
                    if (0xa3 <= v1) {
                        if (v1 != 0xa4)
                            return;
                        ((uint8_t*)self)[0xf7e] = param1[1];
                        return;
                    }
                    ((uint8_t*)self)[0xf7c] = param1[1];
                    return;
                }
                if (v1 == 0x92) {
                    ((uint8_t*)self)[0xf79] = param1[1];
                    return;
                }
                if (v1 != 0xa0)
                    return;
                ((uint8_t*)self)[0xf7a] = param1[1];
                return;
            }
            if (v1 == 0x81) {
                ((uint8_t*)self)[0xf74] = param1[1];
                return;
            }
            if (0x81 < v1) {
                if (v1 == 0x83) {
                    ((uint8_t*)self)[0xf76] = param1[1];
                    return;
                }
                if (0x83 <= v1) {
                    if (v1 != 0x90)
                        return;
                    ((uint8_t*)self)[0xf77] = param1[1];
                    return;
                }
                ((uint8_t*)self)[0xf75] = param1[1];
                return;
            }
            if (v1 == 0x73) {
                ((uint8_t*)self)[0xf72] = param1[1];
                return;
            }
            if (v1 != 0x80)
                return;
            ((uint8_t*)self)[0xf73] = param1[1];
            return;
        }
        if (v1 == 0x41) {
            ((uint8_t*)self)[0xf6a] = param1[1];
            return;
        }
        if (0x41 < v1) {
            if (v1 == 0x61) {
                ((uint8_t*)self)[0xf6d] = param1[1];
                return;
            }
            if (0x61 < v1) {
                if (v1 == 0x70) {
                    ((uint8_t*)self)[0xf6f] = param1[1];
                    return;
                }
                if (v1 <= 0x70) {
                    if (v1 != 0x62)
                        return;
                    ((uint8_t*)self)[0xf6e] = param1[1];
                    return;
                }
                ((uint8_t*)self)[0xf70] = param1[1];
                return;
            }
            if (v1 == 0x50) {
                ((uint8_t*)self)[0xf6b] = param1[1];
                return;
            }
            if (v1 != 0x60)
                return;
            ((uint8_t*)self)[0xf6c] = param1[1];
            return;
        }
        if (v1 == 0x37) {
            ((int32_t*)self)[0x3d9] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
            return;
        }
        if (0x37 < v1) {
            if (v1 == 0x38) {
                ((uint8_t*)self)[0xf68] = param1[2];
                return;
            }
            if (v1 != 0x40)
                return;
            ((uint8_t*)self)[0xf69] = param1[1];
            return;
        }
        if (v1 == 0x35) {
            ((uint8_t*)self)[0xf5f] = param1[1];
            return;
        }
        if (v1 != 0x36)
            return;
        ((uint8_t*)self)[0xf60] = param1[1];
        return;
    }
    if (v1 == 0xf) {
        ((char*)self)[0xf44] = 1;
        ((char*)self)[0xf45] = 1;
        ((uint8_t*)self)[0xf46] = param1[1];
        return;
    }
    if (0xf < v1) {
        if (v1 == 0x21) {
            ((uint8_t*)self)[0xf57] = param1[1];
            return;
        }
        if (0x21 < v1) {
            if (v1 == 0x30) {
                ((uint8_t*)self)[0xf5a] = param1[1];
                return;
            }
            if (0x30 < v1) {
                v2 = param1[1];
                if (v1 == 0x32) {
                    ((uint8_t*)self)[0xf5c] = v2;
                    return;
                }
                if (0x33 <= v1) {
                    ((uint8_t*)self)[0xf5d] = v2;
                    return;
                }
                ((uint8_t*)self)[0xf5b] = v2;
                return;
            }
            if (v1 == 0x22) {
                ((uint8_t*)self)[0xf58] = param1[1];
                return;
            }
            if (v1 != 0x23)
                return;
            ((uint8_t*)self)[0xf59] = param1[1];
            return;
        }
        if (v1 == 0x12) {
            ((char*)self)[0xf4d] = 1;
            ((char*)self)[0xf4e] = 1;
            ((uint8_t*)self)[0xf4f] = param1[1];
            return;
        }
        if (0x12 < v1) {
            if (v1 == 0x14) {
                ((char*)self)[0xf53] = 1;
                ((char*)self)[0xf54] = 1;
                ((uint8_t*)self)[0xf55] = param1[1];
                return;
            }
            if (0x14 <= v1) {
                if (v1 != 0x20)
                    return;
                ((uint8_t*)self)[0xf56] = param1[1];
                return;
            }
            ((char*)self)[0xf50] = 1;
            ((char*)self)[0xf51] = 1;
            ((uint8_t*)self)[0xf52] = param1[1];
            return;
        }
        if (v1 == 0x10) {
            ((char*)self)[0xf47] = 1;
            ((char*)self)[0xf48] = 1;
            ((uint8_t*)self)[0xf49] = param1[1];
            return;
        }
        if (v1 != 0x11)
            return;
        ((char*)self)[0xf4a] = 1;
        ((char*)self)[0xf4b] = 1;
        ((uint8_t*)self)[0xf4c] = param1[1];
        return;
    }
    if (v1 == 6) {
        ((char*)self)[0xf2f] = 1;
        ((char*)self)[0xf30] = 1;
        ((uint8_t*)self)[0xf31] = param1[1];
        return;
    }
    if (6 < v1) {
        if (v1 == 0xb) {
            ((char*)self)[0xf38] = 1;
            ((char*)self)[0xf39] = 1;
            ((uint8_t*)self)[0xf3a] = param1[1];
            return;
        }
        if (0xb < v1) {
            if (v1 == 0xd) {
                ((char*)self)[0xf3e] = 1;
                ((char*)self)[0xf3f] = 1;
                ((uint8_t*)self)[0xf40] = param1[1];
                return;
            }
            if (0xe <= v1) {
                ((char*)self)[0xf41] = 1;
                ((char*)self)[0xf42] = 1;
                ((uint8_t*)self)[0xf43] = param1[1];
                return;
            }
            ((char*)self)[0xf3b] = 1;
            ((char*)self)[0xf3c] = 1;
            ((uint8_t*)self)[0xf3d] = param1[1];
            return;
        }
        if (v1 == 8) {
            ((char*)self)[0xf32] = 1;
            ((char*)self)[0xf33] = 1;
            ((uint8_t*)self)[0xf34] = param1[1];
            return;
        }
        if (v1 != 10)
            return;
        ((char*)self)[0xf35] = 1;
        ((char*)self)[0xf36] = 1;
        ((uint8_t*)self)[0xf37] = param1[1];
        return;
    }
    if (v1 == 3) {
        ((char*)self)[0xf26] = 1;
        ((char*)self)[0xf27] = 1;
        ((uint8_t*)self)[0xf28] = param1[1];
        return;
    }
    if (3 < v1) {
        if (v1 == 4) {
            ((char*)self)[0xf29] = 1;
            ((char*)self)[0xf2a] = 1;
            ((uint8_t*)self)[0xf2b] = param1[1];
            return;
        }
        if (v1 != 5)
            return;
        ((char*)self)[0xf2c] = 1;
        ((char*)self)[0xf2d] = 1;
        ((uint8_t*)self)[0xf2e] = param1[1];
        return;
    }
    if (v1 == 1) {
        ((uint8_t*)self)[0xf22] = param1[1];
        return;
    }
    if (v1 != 2)
        return;
    ((char*)self)[0xf23] = 1;
    ((char*)self)[0xf24] = 1;
    ((uint8_t*)self)[0xf25] = param1[1];
    return;
}
// 0x15bbf8 CCanChrOthXbs::DealCarSet
extern "C" void settingsDecoder_CCanChrOthXbs_DealCarSet([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3f5] = 1;
    ((unsigned int*)self)[0x3f6] = 1;
    ((unsigned int*)self)[0x3f9] = 1;
    ((unsigned int*)self)[0x3fa] = 1;
    ((unsigned int*)self)[1099] = 1;
    ((unsigned int*)self)[0x44c] = 1;
    ((unsigned int*)self)[0x447] = 1;
    ((unsigned int*)self)[0x448] = 1;
    ((unsigned int*)self)[0x46f] = 1;
    ((unsigned int*)self)[0x470] = 1;
    ((unsigned int*)self)[0x40c] = 1;
    ((unsigned int*)self)[0x40d] = 1;
    ((unsigned int*)self)[0x41e] = 1;
    ((unsigned int*)self)[0x41f] = 1;
    ((unsigned int*)self)[0x430] = 1;
    ((unsigned int*)self)[0x431] = 1;
    ((unsigned int*)self)[0x473] = 1;
    ((unsigned int*)self)[0x474] = 1;
    ((uint32_t*)self)[0x44d] = (uint32_t)(*param1 >> 6);
    ((uint32_t*)self)[0x456] = (*param1 & 0x3f) >> 4;
    ((uint32_t*)self)[0x455] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x457] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x458] = *param1 & 1;
    ((uint32_t*)self)[0x472] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x451] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x445] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x446] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x44f] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x450] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x454] = param1[1] & 3;
    ((uint32_t*)self)[0x44a] = (uint32_t)(param1[2] >> 6);
    ((uint32_t*)self)[0x471] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x44e] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x453] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x452] = param1[2] & 3;
    ((uint32_t*)self)[0x487] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x480] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x486] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x488] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x410] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x412] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x444] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x415] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x414] = param1[4] & 1;
    ((uint32_t*)self)[0x433] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x411] = (param1[5] & 0xf) >> 2;
    ((uint32_t*)self)[0x432] = param1[5] & 3;
    ((uint32_t*)self)[0x483] = (uint32_t)(param1[6] >> 4);
    ((uint32_t*)self)[0x484] = param1[6] & 0xf;
    ((uint32_t*)self)[0x427] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x42a] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0x42b] = (param1[7] & 0x3f) >> 5;
    ((uint32_t*)self)[0x429] = (param1[7] & 0x1f) >> 4;
    ((uint32_t*)self)[0x426] = (param1[7] & 0xf) >> 3;
    ((uint32_t*)self)[0x424] = (param1[7] & 7) >> 2;
    ((uint32_t*)self)[0x421] = (param1[7] & 3) >> 1;
    ((uint32_t*)self)[0x420] = param1[7] & 1;
    ((uint32_t*)self)[0x489] = (param1[8] & 0x7f) >> 6;
    ((uint32_t*)self)[0x42d] = (param1[8] & 0x3f) >> 5;
    ((uint32_t*)self)[0x485] = (param1[8] & 0xf) >> 2;
    ((uint32_t*)self)[0x449] = (param1[8] & 3) >> 1;
    ((uint32_t*)self)[0x434] = param1[8] & 1;
    ((uint32_t*)self)[0x479] = (param1[9] & 0x1f) >> 4;
    ((uint32_t*)self)[0x478] = (param1[9] & 0xf) >> 3;
    ((uint32_t*)self)[0x477] = (param1[9] & 7) >> 2;
    ((uint32_t*)self)[0x476] = (param1[9] & 3) >> 1;
    ((uint32_t*)self)[0x475] = param1[9] & 1;
    ((uint32_t*)self)[0x3fe] = (param1[10] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3ff] = (param1[10] & 0x1f) >> 3;
    ((uint32_t*)self)[0x3fc] = (param1[10] & 7) >> 2;
    ((uint32_t*)self)[0x3fd] = (param1[10] & 3) >> 1;
    ((uint32_t*)self)[0x3fb] = param1[10] & 1;
    ((uint32_t*)self)[0x3f7] = param1[0xb] & 1;
    return;
}
// 0x16a624 CCanBmwWithCD::DealSetInfo
extern "C" void settingsDecoder_CCanBmwWithCD_DealSetInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    v1 = *param1;
    if (v1 == 4) {
        ((char*)self)[0xf23] = 1;
        ((char*)self)[0xf24] = 1;
        ((uint8_t*)self)[0xf25] = param1[1];
        ((uint8_t*)self)[0xf26] = param1[2];
        return;
    }
    if (v1 != 5) {
        if (v1 != 1)
            return;
        ((char*)self)[0xf1f] = 1;
        ((char*)self)[0xf20] = 1;
        ((uint8_t*)self)[0xf21] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
        ((uint8_t*)self)[0xf22] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
        return;
    }
    ((char*)self)[0xf27] = 1;
    ((char*)self)[0xf28] = 1;
    ((uint8_t*)self)[0xf29] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf2a] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf2b] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf2c] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf2d] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf2e] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    return;
}
// 0x172384 CCanFordRzc::DealSetInfo
extern "C" void settingsDecoder_CCanFordRzc_DealSetInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t* v3;

    ((unsigned int*)self)[0xc51] = 1;
    ((unsigned int*)self)[0xc52] = 1;
    v1 = *param1;
    if (v1 == 0x50) {
        ((uint32_t*)self)[0xc67] = (uint32_t)param1[1];
        return;
    }
    if (0x50 < v1) {
        if (v1 == 0x60) {
            ((uint32_t*)self)[0xc73] = (uint32_t)param1[1];
            return;
        }
        if (v1 <= 0x60) {
            if (v1 == 0x56) {
                ((uint32_t*)self)[0xc6d] = (uint32_t)param1[1];
                return;
            }
            if (v1 <= 0x56) {
                if (v1 == 0x53) {
                    ((uint32_t*)self)[0xc6a] = (uint32_t)param1[1];
                    return;
                }
                if (0x53 < v1) {
                    if (v1 == 0x54) {
                        ((uint32_t*)self)[0xc6b] = (uint32_t)param1[1];
                        return;
                    }
                    if (v1 != 0x55)
                        return;
                    ((uint32_t*)self)[0xc6c] = (uint32_t)param1[1];
                    return;
                }
                if (v1 == 0x51) {
                    ((uint32_t*)self)[0xc68] = (uint32_t)param1[1];
                    return;
                }
                if (v1 != 0x52)
                    return;
                ((uint32_t*)self)[0xc69] = (uint32_t)param1[1];
                return;
            }
            if (v1 != 0x5a) {
                if (0x5a < v1) {
                    if (v1 == 0x5b) {
                        ((uint32_t*)self)[0xc71] = (uint32_t)param1[1];
                        return;
                    }
                    if (v1 != 0x5c)
                        return;
                    ((uint32_t*)self)[0xc72] = (uint32_t)param1[1];
                    return;
                }
                if (v1 == 0x57) {
                    ((uint32_t*)self)[0xc6e] = (uint32_t)param1[1];
                    return;
                }
                if (v1 != 0x58)
                    return;
                ((uint32_t*)self)[0xc6f] = (uint32_t)param1[1];
                return;
            }
            v3 = &((uint32_t*)self)[0xc70];
        label_1725de:
            *v3 = (uint32_t)param1[1];
            return;
        }
        if (v1 == 0x71) {
            v2 = (uintptr_t)self + 0x3180;
        label_172638:
            *(uint32_t*)(v2 + 100) = (uint32_t)param1[1];
            return;
        }
        if (0x71 < v1) {
            if (v1 == 0xa0) {
                ((uint32_t*)self)[0xc7e] = (uint32_t)param1[1];
                return;
            }
            if (v1 <= 0xa0) {
                if (v1 == 0x72) {
                    ((uint32_t*)self)[0xc7a] = (uint32_t)param1[1];
                    return;
                }
                if (v1 != 0x80)
                    return;
                ((uint32_t*)self)[0xc7b] = (uint32_t)param1[1];
                return;
            }
            if (v1 != 0xb0) {
                if (v1 != 0xb1)
                    return;
                ((uint32_t*)self)[0xc80] = (uint32_t)param1[1];
                return;
            }
            v2 = (uintptr_t)self + 0x3180;
            goto label_172660;
        }
        if (v1 != 99) {
            if (99 < v1) {
                if (v1 == 100) {
                    ((uint32_t*)self)[0xc77] = (uint32_t)param1[1];
                    return;
                }
                if (v1 != 0x70)
                    return;
                ((uint32_t*)self)[0xc78] = (uint32_t)param1[1];
                return;
            }
            if (v1 == 0x61) {
                ((uint32_t*)self)[0xc74] = (uint32_t)param1[1];
                return;
            }
            if (v1 != 0x62)
                return;
            ((uint32_t*)self)[0xc75] = (uint32_t)param1[1];
            return;
        }
        v2 = (uintptr_t)self + 0x3180;
    label_17261a:
        *(uint32_t*)(v2 + 0x58) = (uint32_t)param1[1];
        return;
    }
    if (v1 == 0x13) {
        ((uint32_t*)self)[0xc5d] = (uint32_t)param1[1];
        return;
    }
    if (0x14 <= v1) {
        if (v1 == 0x24) {
            ((uint32_t*)self)[0xc63] = (uint32_t)param1[1];
            return;
        }
        if (v1 <= 0x24) {
            if (v1 != 0x21) {
                if (0x21 < v1) {
                    if (v1 == 0x22) {
                        ((uint32_t*)self)[0xc61] = (uint32_t)param1[1];
                        return;
                    }
                    if (v1 != 0x23)
                        return;
                    ((uint32_t*)self)[0xc62] = (uint32_t)param1[1];
                    return;
                }
                if (v1 == 0x14) {
                    ((uint32_t*)self)[0xc5e] = (uint32_t)param1[1];
                    return;
                }
                if (v1 != 0x20)
                    return;
                v2 = (uintptr_t)self + 0x3100;
            label_172660:
                *(uint32_t*)(v2 + 0x7c) = (uint32_t)param1[1];
                return;
            }
            v3 = &((uint32_t*)self)[0xc60];
            goto label_1725de;
        }
        if (v1 == 0x27) {
            ((uint32_t*)self)[0xc7d] = (uint32_t)param1[1];
            return;
        }
        if (0x27 < v1) {
            if (v1 == 0x30) {
                ((uint32_t*)self)[0xc65] = (uint32_t)param1[1];
                return;
            }
            if (v1 != 0x40)
                return;
            ((uint32_t*)self)[0xc66] = (uint32_t)param1[1];
            return;
        }
        if (v1 == 0x25) {
            ((uint32_t*)self)[0xc64] = (uint32_t)param1[1];
            return;
        }
        if (v1 != 0x26)
            return;
        v2 = (uintptr_t)self + 0x3180;
    } else {
        if (v1 == 5) {
            ((uint32_t*)self)[0xc57] = (uint32_t)param1[1];
            return;
        }
        if (v1 <= 5) {
            if (v1 == 1) {
                ((uint32_t*)self)[0xc54] = (uint32_t)param1[1];
                return;
            }
            if (!v1) {
                ((uint32_t*)self)[0xc53] = (uint32_t)param1[1];
                return;
            }
            if (v1 == 2) {
                ((uint32_t*)self)[0xc55] = (uint32_t)param1[1];
                return;
            }
            if (v1 != 3)
                return;
            v2 = (uintptr_t)self + 0x3100;
            goto label_17261a;
        }
        if (v1 == 0x10) {
            ((uint32_t*)self)[0xc5a] = (uint32_t)param1[1];
            return;
        }
        if (v1 <= 0x10) {
            if (v1 == 6) {
                ((uint32_t*)self)[0xc58] = (uint32_t)param1[1];
                return;
            }
            if (v1 != 7)
                return;
            v2 = (uintptr_t)self + 0x3100;
            goto label_172638;
        }
        if (v1 == 0x11) {
            ((uint32_t*)self)[0xc5b] = (uint32_t)param1[1];
            return;
        }
        if (v1 != 0x12)
            return;
        v2 = (uintptr_t)self + 0x3100;
    }
    *(uint32_t*)(v2 + 0x70) = (uint32_t)param1[1];
    return;
}
// 0x1834f6 CCanMzdWc::DealCarSet
extern "C" void settingsDecoder_CCanMzdWc_DealCarSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3c8] = 1;
    ((unsigned int*)self)[0x3c9] = 1;
    ((uint32_t*)self)[0x3ca] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x3cb] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3cc] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3cd] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3ce] = (param1[2] & 0xf) >> 3;
    ((uint32_t*)self)[0x3cf] = (param1[2] & 7) >> 2;
    ((uint32_t*)self)[0x3d0] = (param1[2] & 3) >> 1;
    ((uint32_t*)self)[0x3d1] = param1[2] & 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x3d3] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d4] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d5] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d6] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x3d7] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x3d8] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x3d9] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x3da] = (param1[3] & 3) >> 1;
    ((uint32_t*)self)[0x3db] = param1[3] & 1;
    ((uint32_t*)self)[0x3dc] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x3dd] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3de] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3df] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3e0] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x3e1] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x3e2] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x400] = param1[4] & 1;
    ((uint32_t*)self)[0x3e4] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x3e5] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3e6] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[999] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[1000] = (param1[5] & 0xf) >> 3;
    ((uint32_t*)self)[0x3e9] = (param1[5] & 7) >> 2;
    ((uint32_t*)self)[0x3ea] = (param1[5] & 3) >> 1;
    ((uint32_t*)self)[0x3eb] = param1[5] & 1;
    ((uint32_t*)self)[0x3ec] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x3ed] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3ee] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3ef] = (param1[6] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3f0] = (param1[6] & 0xf) >> 3;
    ((uint32_t*)self)[0x3f1] = (param1[6] & 7) >> 2;
    ((uint32_t*)self)[0x3f2] = (param1[6] & 3) >> 1;
    ((uint32_t*)self)[0x3f3] = param1[6] & 1;
    ((unsigned int*)self)[0x406] = 1;
    ((unsigned int*)self)[0x407] = 1;
    ((uint32_t*)self)[0x408] = (uint32_t)(param1[7] >> 5);
    ((uint32_t*)self)[0x409] = (param1[7] & 0x1f) >> 3;
    ((uint32_t*)self)[0x40a] = (param1[7] & 7) >> 2;
    ((uint32_t*)self)[0x40b] = param1[7] & 3;
    ((uint32_t*)self)[0x40c] = (uint32_t)(param1[8] >> 6);
    ((uint32_t*)self)[0x40d] = (param1[8] & 0x3f) >> 5;
    ((uint32_t*)self)[0x40e] = (param1[8] & 0x1f) >> 4;
    ((uint32_t*)self)[0x40f] = (param1[8] & 0xf) >> 3;
    ((uint32_t*)self)[0x410] = (param1[8] & 7) >> 2;
    ((uint32_t*)self)[0x411] = param1[8] & 3;
    ((uint32_t*)self)[0x412] = (uint32_t)(param1[9] >> 5);
    ((uint32_t*)self)[0x413] = (param1[9] & 0x1f) >> 2;
    ((uint32_t*)self)[0x414] = (param1[9] & 3) >> 1;
    ((uint32_t*)self)[0x426] = param1[9] & 1;
    ((uint32_t*)self)[0x421] = (uint32_t)(param1[10] >> 7);
    ((uint32_t*)self)[0x415] = (param1[10] & 0x7f) >> 6;
    ((uint32_t*)self)[0x416] = (param1[10] & 0x3f) >> 5;
    ((uint32_t*)self)[0x417] = (param1[10] & 0x1f) >> 4;
    ((uint32_t*)self)[0x418] = (param1[10] & 0xf) >> 3;
    ((uint32_t*)self)[0x419] = (param1[10] & 7) >> 2;
    ((uint32_t*)self)[0x41a] = param1[10] & 3;
    ((uint32_t*)self)[0x41b] = (uint32_t)(param1[0xb] >> 5);
    ((uint32_t*)self)[0x41c] = (param1[0xb] & 0x1f) >> 4;
    ((uint32_t*)self)[0x41d] = (param1[0xb] & 0xf) >> 3;
    ((uint32_t*)self)[0x41e] = (param1[0xb] & 7) >> 1;
    ((uint32_t*)self)[0x427] = param1[0xb] & 1;
    ((uint32_t*)self)[0x41f] = (uint32_t)(param1[0xc] >> 7);
    ((uint32_t*)self)[0x420] = (param1[0xc] & 0x7f) >> 5;
    ((uint32_t*)self)[0x432] = (param1[0xc] & 0x1f) >> 3;
    ((uint32_t*)self)[0x433] = (param1[0xc] & 7) >> 1;
    ((uint32_t*)self)[0x434] = param1[0xc] & 1;
    ((uint32_t*)self)[0x435] = (uint32_t)(param1[0xd] >> 6);
    ((uint32_t*)self)[0x436] = (param1[0xd] & 0x3f) >> 4;
    ((uint32_t*)self)[0x437] = (param1[0xd] & 0xf) >> 3;
    ((uint32_t*)self)[0x438] = (param1[0xd] & 7) >> 2;
    ((uint32_t*)self)[0x439] = param1[0xd] & 3;
    ((uint32_t*)self)[0x43a] = (uint32_t)(param1[0xe] >> 7);
    ((uint32_t*)self)[0x43b] = (param1[0xe] & 0x7f) >> 6;
    ((uint32_t*)self)[0x43c] = (param1[0xe] & 0x3f) >> 5;
    ((uint32_t*)self)[0x43d] = (param1[0xe] & 0x1f) >> 4;
    *(uint32_t*)((uintptr_t)self + 0x10a0) = (param1[0xe] & 0xf) >> 3;
    ((uint32_t*)self)[0x429] = (param1[0xe] & 7) >> 2;
    ((uint32_t*)self)[0x42b] = param1[0xe] & 3;
    ((uint32_t*)self)[0x43a] = (uint32_t)(param1[0xe] >> 7);
    ((uint32_t*)self)[0x43b] = (param1[0xe] & 0x7f) >> 6;
    ((uint32_t*)self)[0x43c] = (param1[0xe] & 0x3f) >> 5;
    ((uint32_t*)self)[0x43d] = (param1[0xe] & 0x1f) >> 4;
    *(uint32_t*)((uintptr_t)self + 0x10a0) = (param1[0xe] & 0xf) >> 3;
    ((uint32_t*)self)[0x429] = (param1[0xe] & 7) >> 2;
    ((uint32_t*)self)[0x42b] = param1[0xe] & 3;
    ((uint32_t*)self)[0x43e] = (uint32_t)(param1[0xf] >> 6);
    ((uint32_t*)self)[0x422] = (param1[0xf] & 0x3f) >> 5;
    ((uint32_t*)self)[0x423] = (param1[0xf] & 0x1f) >> 3;
    ((uint32_t*)self)[0x424] = (param1[0xf] & 7) >> 2;
    ((uint32_t*)self)[0x425] = param1[0xf] & 3;
    ((uint32_t*)self)[0x42a] = (uint32_t)(param1[0x10] >> 5);
    ((uint32_t*)self)[0x42c] = (param1[0x10] & 0x1f) >> 3;
    return;
}
// 0x18b0ba CCanBydWc::DealCarSet
extern "C" void settingsDecoder_CCanBydWc_DealCarSet([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint32_t v4;

    ((unsigned int*)self)[0x3c8] = 1;
    ((unsigned int*)self)[0x3c9] = 1;
    ((uint32_t*)self)[0x3ca] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3cb] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3cc] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3cd] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x3ce] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x3cf] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x3d0] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d1] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d2] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d3] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x3d4] = (param1[3] & 0x7f) >> 6;
    v1 = param1[3];
    ((unsigned int*)self)[0x3d6] = 1;
    ((unsigned int*)self)[0x3d7] = 1;
    ((uint32_t*)self)[0x3d5] = (v1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d8] = (uint32_t)(param1[5] >> 6);
    ((uint32_t*)self)[0x3d9] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3da] = (param1[5] & 0x1f) >> 3;
    ((uint32_t*)self)[0x3db] = (param1[5] & 7) >> 2;
    ((uint32_t*)self)[0x3dc] = (param1[5] & 3) >> 1;
    ((uint32_t*)self)[0x3dd] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x3de] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3df] = (param1[7] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3e0] = (param1[7] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3e1] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x3e2] = (param1[8] & 0x7f) >> 6;
    v1 = param1[8];
    ((unsigned int*)self)[0x3e4] = 1;
    ((unsigned int*)self)[0x3e5] = 1;
    ((uint32_t*)self)[0x3e3] = (v1 & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[999] = (uint32_t)(v1 >> 7);
    ((uint32_t*)self)[0x3e9] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3eb] = (param1[1] & 0x3f) >> 5;
    v2 = param1[1];
    ((unsigned int*)self)[0x3ee] = 1;
    ((unsigned int*)self)[0x3ef] = 1;
    ((uint32_t*)self)[0x3ed] = (v2 & 0x1f) >> 4;
    v2 = param1[6];
    v3 = -((int8_t)v2 >> 7);
    ((uint32_t*)self)[0x3f1] = (uint32_t)v3;
    ((uint32_t*)self)[0x3f3] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3f5] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f7] = (param1[6] & 0x1f) >> 4;
    if ((((v1 >> 7)) && ((uint32_t)((uint8_t*)self)[0xff4] != (uint32_t)v3)) &&
        (((uint8_t*)self)[0xff4] = v2 >> 7, v3)) {
        ((unsigned int*)self)[0x3f0] = 1;
        dependency_CCan_GotoWin(self, 0xdb);
    }
    if (((((int32_t*)self)[0x3e9]) &&
         (v4 = ((uint32_t*)self)[0x3f3], ((uint8_t*)self)[0xff5] != v4)) &&
        (((char*)self)[0xff5] = (int8_t)v4, v4)) {
        ((unsigned int*)self)[0x3f2] = 1;
        dependency_CCan_GotoWin(self, 0xdb);
    }
    if (((((int32_t*)self)[0x3eb]) &&
         (v4 = ((uint32_t*)self)[0x3f5], ((uint8_t*)self)[0xff6] != v4)) &&
        (((char*)self)[0xff6] = (int8_t)v4, v4)) {
        ((unsigned int*)self)[0x3f4] = 1;
        dependency_CCan_GotoWin(self, 0xdb);
    }
    if (((((int32_t*)self)[0x3ed]) &&
         (v4 = ((uint32_t*)self)[0x3f7], ((uint8_t*)self)[0xff7] != v4)) &&
        (((char*)self)[0xff7] = (int8_t)v4, v4)) {
        ((unsigned int*)self)[0x3f6] = 1;
        dependency_CCan_GotoWin(self, 0xdb);
        return;
    }
    return;
}
// 0x1aa702 CCanMZD3_Cx4_Bnr::DealSetInfo
extern "C" void
settingsDecoder_CCanMZD3_Cx4_Bnr_DealSetInfo([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3f2] = 1;
    ((unsigned int*)self)[0x3f3] = 1;
    ((uint32_t*)self)[0x3f4] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3f5] = (*param1 & 0x7f) >> 4;
    ((uint32_t*)self)[0x3f6] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x3f7] = *param1 & 3;
    ((uint32_t*)self)[0x3f8] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3f9] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3fa] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3fb] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3fc] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x3fd] = param1[1] & 3;
    ((uint32_t*)self)[0x3fe] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x3ff] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x400] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x401] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x402] = (param1[2] & 0xf) >> 3;
    ((uint32_t*)self)[0x403] = (param1[2] & 7) >> 2;
    ((uint32_t*)self)[0x404] = param1[2] & 3;
    ((uint32_t*)self)[0x405] = (uint32_t)(param1[3] >> 6);
    ((uint32_t*)self)[0x406] = (param1[3] & 0x3f) >> 3;
    ((uint32_t*)self)[0x407] = param1[3] & 7;
    ((uint32_t*)self)[0x408] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x409] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x40a] = (uint32_t)param1[6];
    if (((int32_t*)self)[0x3bf] <= 7)
        return;
    ((uint32_t*)self)[0x40c] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x40d] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0x40e] = (param1[7] & 0x3f) >> 4;
    ((uint32_t*)self)[0x40f] = (param1[7] & 0xf) >> 3;
    ((uint32_t*)self)[0x40c] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x410] = (param1[7] & 7) >> 1;
    return;
}
// 0x1af646 CCanMitSubishiRzc::DealSetInfo
extern "C" void
settingsDecoder_CCanMitSubishiRzc_DealSetInfo([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3d6] = 1;
    ((unsigned int*)self)[0x3d7] = 1;
    switch (*param1) {
    case 0:
        ((uint32_t*)self)[0x3d8] = (uint32_t)param1[1];
        return;
    case 1:
        ((uint32_t*)self)[0x3d9] = (uint32_t)param1[1];
        return;
    case 2:
        ((uint32_t*)self)[0x3da] = (uint32_t)param1[1];
        return;
    case 3:
        ((uint32_t*)self)[0x3db] = (uint32_t)param1[1];
        return;
    case 4:
        ((uint32_t*)self)[0x3dc] = (uint32_t)param1[1];
        return;
    case 5:
        ((uint32_t*)self)[0x3dd] = (uint32_t)param1[1];
        return;
    case 6:
        ((uint32_t*)self)[0x3de] = (uint32_t)param1[1];
        return;
    case 7:
        ((uint32_t*)self)[0x3df] = (uint32_t)param1[1];
        return;
    case 8:
        ((uint32_t*)self)[0x3e0] = (uint32_t)param1[1];
        return;
    case 9:
        ((uint32_t*)self)[0x3e1] = (uint32_t)param1[1];
        return;
    case 10:
        ((uint32_t*)self)[0x3e2] = (uint32_t)param1[1];
        return;
    case 0xb:
        ((uint32_t*)self)[0x3e3] = (uint32_t)param1[1];
        return;
    case 0xc:
        ((uint32_t*)self)[0x3e4] = (uint32_t)param1[1];
        return;
    case 0xd:
        ((uint32_t*)self)[0x3e5] = (uint32_t)param1[1];
        return;
    case 0xe:
        ((uint32_t*)self)[0x3e6] = (uint32_t)param1[1];
        return;
    case 0xf:
        ((uint32_t*)self)[999] = (uint32_t)param1[1];
        return;
    case 0x10:
        ((uint32_t*)self)[1000] = (uint32_t)param1[1];
        return;
    case 0x11:
        ((uint32_t*)self)[0x3e9] = (uint32_t)param1[1];
        return;
    case 0x12:
        ((uint32_t*)self)[0x3ea] = (uint32_t)param1[1];
        return;
    case 0x13:
        ((uint32_t*)self)[0x3eb] = (uint32_t)param1[1];
        return;
    case 0x14:
        ((uint32_t*)self)[0x3ec] = (uint32_t)param1[1];
        return;
    case 0x15:
        ((uint32_t*)self)[0x3ed] = (uint32_t)param1[1];
        return;
    case 0x16:
        ((uint32_t*)self)[0x3ee] = (uint32_t)param1[1];
        return;
    case 0x17:
        ((uint32_t*)self)[0x3ef] = (uint32_t)param1[1];
        return;
    case 0x18:
        ((uint32_t*)self)[0x3f0] = (uint32_t)param1[1];
        return;
    case 0x19:
        ((uint32_t*)self)[0x3f1] = (uint32_t)param1[1];
        return;
    case 0x1a:
        ((uint32_t*)self)[0x3f2] = (uint32_t)param1[1];
        return;
    case 0x1b:
        ((uint32_t*)self)[0x3f3] = (uint32_t)param1[1];
        return;
    case 0x1c:
        ((uint32_t*)self)[0x3f4] = (uint32_t)param1[1];
        return;
    case 0x1d:
        ((uint32_t*)self)[0x3f5] = (uint32_t)param1[1];
        return;
    case 0x1e:
        ((uint32_t*)self)[0x3f6] = (uint32_t)param1[1];
        return;
    case 0x1f:
        ((uint32_t*)self)[0x3f7] = (uint32_t)param1[1];
        return;
    default:
        return;
    }
}
// 0x1b1320 CCanBydRsw::DealCarSet
extern "C" void settingsDecoder_CCanBydRsw_DealCarSet([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x3c9] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3ca] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3cb] = (*param1 & 0x1f) >> 4;
    param1_00 = -((int32_t)((uint32_t)*param1 << 0x1e) >> 0x1f);
    if (((int32_t*)self)[0x3cc] != param1_00) {
        ((int32_t*)self)[0x3cc] = param1_00;
        if (!param1_00)
            param1_00 = 2;
        dependency_CCanBydRsw_CallRCamer(self, param1_00);
    }
    ((uint32_t*)self)[0x3cd] = *param1 & 1;
    ((uint32_t*)self)[0x3ce] = param1[1] & 0xf;
    return;
}
// 0x1b1f3a CCanAccord_Bnr::DealCarSet
extern "C" void settingsDecoder_CCanAccord_Bnr_DealCarSet([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    memset((void*)((uintptr_t)self + 0xf80), 0, 0x7c);
    ((unsigned int*)self)[0x3e0] = 1;
    ((unsigned int*)self)[0x3e1] = 1;
    ((uint32_t*)self)[0x3e2] = (uint32_t)(*param1 >> 6);
    ((uint32_t*)self)[0x3e3] = (*param1 & 0x3f) >> 4;
    ((uint32_t*)self)[0x3e4] = *param1 & 0xf;
    ((uint32_t*)self)[0x3e5] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3e6] = (param1[1] & 0x7f) >> 4;
    ((uint32_t*)self)[999] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[1000] = param1[1] & 3;
    ((uint32_t*)self)[0x3e9] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x3ea] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3eb] = (param1[2] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3ec] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x3ed] = param1[2] & 3;
    ((uint32_t*)self)[0x3ee] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x3ef] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3f0] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3f1] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3fc] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x3fe] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x3f5] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3f9] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3fb] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3f7] = (param1[5] & 0xf) >> 2;
    ((uint32_t*)self)[0x3fa] = param1[5] & 3;
    return;
}
// 0x1bc99c CCanB70_DJ::DealSetInfo
extern "C" void settingsDecoder_CCanB70_DJ_DealSetInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x3dc] = 1;
    ((unsigned int*)self)[0x3dd] = 1;
    v2 = 0;
    do {
        v1 = &param1[v2];
        v2 += 1;
        ((uint32_t*)self)[0x3de] = (uint32_t)*v1;
        self = &((char*)self)[4];
    } while (v2 != 8);
    return;
}
// 0x1c6cd2 CCanSaicAllWc::DealCarSet
extern "C" void settingsDecoder_CCanSaicAllWc_DealCarSet([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((char*)self)[0x1118] = 1;
    ((char*)self)[0x1119] = 1;
    ((uint8_t*)self)[0x111a] = *param1 >> 7;
    ((uint8_t*)self)[0x1155] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x111b] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x111c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x111d] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x111e] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x111f] = (uint8_t)(((uint32_t)*param1 << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x1120] = (uint8_t)(((uint32_t)*param1 << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0x1156] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1157] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1d);
    ((uint8_t*)self)[0x1121] = param1[2] >> 7;
    ((uint8_t*)self)[0x1122] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1123] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1124] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x1125] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1126] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1127] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x1158] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0x1159] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1128] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1129] = (uint8_t)(((uint32_t)param1[3] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x112a] = (uint8_t)(((uint32_t)param1[3] << 0x1c) >> 0x1e);
    v1 = param1[3] & 3;
    ((uint8_t*)self)[0x112b] = v1;
    ((uint8_t*)self)[0x112c] = param1[4] >> 7;
    ((uint8_t*)self)[0x112d] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x112e] = (uint8_t)(((uint32_t)param1[4] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x112f] = (uint8_t)(((uint32_t)param1[4] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x1130] = (uint8_t)(((uint32_t)param1[4] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1131] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1132] = (uint8_t)(((uint32_t)param1[4] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x1133] = (uint8_t)(((uint32_t)param1[4] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0x1134] = param1[5] >> 4;
    v1 = param1[5] & 0xf;
    ((uint8_t*)self)[0x1135] = v1;
    ((uint8_t*)self)[0x1136] = (uint8_t)(((uint32_t)param1[6] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1137] = (uint8_t)(((uint32_t)param1[6] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x1138] = (uint8_t)(((uint32_t)param1[6] << 0x1c) >> 0x1e);
    v1 = param1[6] & 3;
    ((uint8_t*)self)[0x1139] = v1;
    ((uint8_t*)self)[0x113a] = param1[7] >> 6;
    ((uint8_t*)self)[0x113b] = (uint8_t)(((uint32_t)param1[7] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0x113c] = (uint8_t)(((uint32_t)param1[7] << 0x1c) >> 0x1e);
    v1 = param1[7] & 3;
    ((uint8_t*)self)[0x113d] = v1;
    ((uint8_t*)self)[0x113e] = param1[8] >> 7;
    ((uint8_t*)self)[0x113f] = (uint8_t)(((uint32_t)param1[8] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1140] = (uint8_t)(((uint32_t)param1[8] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0x1141] = (uint8_t)(((uint32_t)param1[8] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1142] = (uint8_t)(((uint32_t)param1[8] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1143] = param1[8] & 3;
    ((uint8_t*)self)[0x1144] = param1[9] >> 7;
    ((uint8_t*)self)[0x1145] = (uint8_t)(((uint32_t)param1[9] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1146] = (uint8_t)(((uint32_t)param1[9] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0x1147] = (uint8_t)(((uint32_t)param1[9] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0x1148] = param1[9] & 3;
    ((uint8_t*)self)[0x1149] = param1[10] >> 7;
    ((uint8_t*)self)[0x114a] = (uint8_t)(((uint32_t)param1[10] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x114b] = (uint8_t)(((uint32_t)param1[10] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x114c] = (uint8_t)(((uint32_t)param1[10] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x114d] = (uint8_t)(((uint32_t)param1[10] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x114e] = (uint8_t)(((uint32_t)param1[10] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x114f] = (uint8_t)(((uint32_t)param1[10] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x1150] = (uint8_t)(((uint32_t)param1[10] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0x1151] = param1[0xb];
    ((uint8_t*)self)[0x1152] = param1[0xc];
    ((uint8_t*)self)[0x1153] = param1[0xd];
    ((uint8_t*)self)[0x1154] = param1[0xe];
    return;
}
// 0x1d771c CCanJiMaiFl::DealSetInfo
extern "C" void settingsDecoder_CCanJiMaiFl_DealSetInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0x3ea] = 1;
    ((unsigned int*)self)[0x3eb] = 1;
    ((uint32_t*)self)[0x3ec] = *param1 & 1;
    ((uint32_t*)self)[0x3ed] = param1[1] & 1;
    v1 = param1[3];
    v2 = v1 & 1;
    ((uint32_t*)self)[0x3ee] = v2;
    if ((((uint8_t*)self)[0x1021] != v2) && (((char*)self)[0x1021] = (int8_t)v2, v1 & 1)) {
        dependency_CCan_GotoWin(self, 0xe6);
        return;
    }
    return;
}
// 0x1d85d4 CCanJaguar2Lz::DealSetInfo
extern "C" void settingsDecoder_CCanJaguar2Lz_DealSetInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;

    ((unsigned int*)self)[0x3e5] = 1;
    ((unsigned int*)self)[0x3e6] = 1;
    ((uint32_t*)self)[999] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[1000] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3e9] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3ea] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x3eb] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x3ec] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x3ed] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x3ee] = *param1 & 1;
    ((uint32_t*)self)[0x3ef] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3f0] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x3f1] = (param1[2] & 0x7f) >> 5;
    ((uint32_t*)self)[0x3f2] = (param1[2] & 0x1f) >> 4;
    v1 = param1[2];
    ((unsigned int*)self)[5] = 1;
    v2 = v1 & 0xf;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x3f3] = v2;
    if (7 <= v2) {
        if (v2 != 7) {
            if (v2 != 8) {
                if (v2 != 9) {
                    if (v2 != 10)
                        goto label_1d8688;
                    v3 = 3;
                } else {
                    v3 = 5;
                }
            } else {
                v3 = 4;
            }
        } else {
            v3 = 2;
        }
        ((unsigned int*)self)[0x20] = v3;
    } else {
        ((unsigned int*)self)[0x20] = 1;
    }
label_1d8688:
    ((uint32_t*)self)[0x3f4] = (uint32_t)(param1[3] >> 4);
    ((uint32_t*)self)[0x3f5] = param1[3] & 0xf;
    ((uint32_t*)self)[0x3f6] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3f7] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x3f8] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x3f9] = (uint32_t)param1[7];
    ((uint32_t*)self)[0x405] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x3fa] = (param1[8] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3fb] = (param1[8] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3fc] = (param1[8] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3fd] = param1[8] & 0xf;
    ((uint32_t*)self)[0x3fe] = (uint32_t)(param1[9] >> 6);
    ((uint32_t*)self)[0x3ff] = (param1[9] & 0x3f) >> 4;
    v2 = (param1[9] & 0xf) >> 3;
    ((uint32_t*)self)[0x400] = v2;
    ((uint32_t*)self)[0x401] = (param1[9] & 7) >> 2;
    ((uint32_t*)self)[0x402] = (param1[9] & 3) >> 1;
    ((uint32_t*)self)[0x403] = param1[9] & 1;
    ((uint32_t*)self)[0x406] = (uint32_t)(param1[10] >> 7);
    ((uint32_t*)self)[0x407] = (param1[10] & 0x7f) >> 5;
    ((uint32_t*)self)[0x408] = (param1[10] & 0x1f) >> 1;
    ((uint32_t*)self)[0x409] = param1[10] & 1;
    ((uint32_t*)self)[0x40a] = (uint32_t)(param1[0xb] >> 6);
    ((uint32_t*)self)[0x40b] = (param1[0xb] & 0x3f) >> 5;
    ((uint32_t*)self)[0x422] = v2;
    ((unsigned int*)self)[0x420] = 1;
    ((unsigned int*)self)[0x421] = 1;
    return;
}
// 0x1da1d2 CCan_SGMW_Fl::DealSetInfo
extern "C" void settingsDecoder_CCan_SGMW_Fl_DealSetInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint32_t v3;

    ((unsigned int*)self)[0x409] = 0;
    ((unsigned int*)self)[0x3c9] = 1;
    ((unsigned int*)self)[0x3ca] = 1;
    ((uint32_t*)self)[0x3cb] = *param1 & 1;
    v1 = param1[1];
    if (((uint32_t)((uint8_t*)self)[0x1018] != (v1 & 1)) &&
        (((uint8_t*)self)[0x1018] = (uint8_t)(((uint32_t)v1 << 0x1f) >> 0x1f), v1 & 1))
        dependency_CCan_GotoWin(self, 0xdb);
    v3 = (param1[1] & 3) >> 1;
    if ((((uint8_t*)self)[0x1019] != v3) &&
        (((uint8_t*)self)[0x1019] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe2);
    v3 = (param1[1] & 7) >> 2;
    if ((((uint8_t*)self)[0x101a] != v3) &&
        (((uint8_t*)self)[0x101a] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe3);
    v3 = (param1[1] & 0xf) >> 3;
    if ((((uint8_t*)self)[0x101b] != v3) &&
        (((uint8_t*)self)[0x101b] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe4);
    v3 = (param1[1] & 0x1f) >> 4;
    if ((((uint8_t*)self)[0x101c] != v3) &&
        (((uint8_t*)self)[0x101c] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe5);
    v3 = (param1[1] & 0x3f) >> 5;
    if ((((uint8_t*)self)[0x101d] != v3) &&
        (((uint8_t*)self)[0x101d] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe7);
    v3 = (param1[1] & 0x7f) >> 6;
    if ((((uint8_t*)self)[0x101e] != v3) &&
        (((uint8_t*)self)[0x101e] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe8);
    v2 = -((int8_t)param1[1] >> 7);
    if ((((char*)self)[0x101f] != v2) && (((uint8_t*)self)[0x101f] = param1[1] >> 7, v2))
        dependency_CCan_GotoWin(self, 0xe9);
    v1 = param1[3];
    v3 = v1 & 1;
    ((uint32_t*)self)[0x3cd] = v3;
    if ((((uint8_t*)self)[0x100d] != v3) && (((char*)self)[0x100d] = (int8_t)v3, v1 & 1)) {
        dependency_CCan_GotoWin(self, 0xe6);
        return;
    }
    return;
}
// 0x1e3320 CCanMaserati13_19Lz::DealSetInfo
extern "C" void
settingsDecoder_CCanMaserati13_19Lz_DealSetInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    ((uint8_t*)self)[0xf1a] = *param1 >> 7;
    ((uint8_t*)self)[0xf1b] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1e);
    ((uint8_t*)self)[0xf1c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf1d] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf1e] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf1f] = *param1 & 3;
    ((uint8_t*)self)[0xf20] = param1[1] >> 6;
    ((uint8_t*)self)[0xf21] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf22] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf23] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf24] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf25] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf26] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf27] = param1[2] >> 7;
    ((uint8_t*)self)[0xf28] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf29] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf2a] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf2b] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf2c] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf2d] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf2e] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf2f] = param1[3] >> 6;
    ((uint8_t*)self)[0xf30] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf31] = (uint8_t)(((uint32_t)param1[3] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf32] = (uint8_t)(((uint32_t)param1[3] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf33] = (uint8_t)(((uint32_t)param1[3] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf34] = (uint8_t)(((uint32_t)param1[3] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf35] = param1[4];
    ((uint8_t*)self)[0xf36] = param1[5] >> 7;
    ((uint8_t*)self)[0xf37] = (uint8_t)(((uint32_t)param1[5] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf38] = (uint8_t)(((uint32_t)param1[5] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf39] = (uint8_t)(((uint32_t)param1[5] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf3a] = (uint8_t)(((uint32_t)param1[5] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf3b] = (uint8_t)(((uint32_t)param1[5] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf3c] = (uint8_t)(((uint32_t)param1[5] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf3d] = (uint8_t)(((uint32_t)param1[5] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf3e] = param1[6] >> 6;
    ((uint8_t*)self)[0xf3f] = (uint8_t)(((uint32_t)param1[6] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf40] = (uint8_t)(((uint32_t)param1[6] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0xf41] = param1[6] & 3;
    ((uint8_t*)self)[0xf42] = param1[7] >> 6;
    ((uint8_t*)self)[0xf43] = (uint8_t)(((uint32_t)param1[7] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf44] = (uint8_t)(((uint32_t)param1[7] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf45] = (uint8_t)(((uint32_t)param1[7] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf46] = (uint8_t)(((uint32_t)param1[7] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf47] = (uint8_t)(((uint32_t)param1[7] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf48] = param1[8] >> 7;
    ((uint8_t*)self)[0xf49] = (uint8_t)(((uint32_t)param1[8] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf4a] = (uint8_t)(((uint32_t)param1[8] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf4b] = (uint8_t)(((uint32_t)param1[8] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf4c] = (uint8_t)(((uint32_t)param1[8] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf4d] = (uint8_t)(((uint32_t)param1[8] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf4e] = param1[8] & 3;
    ((uint8_t*)self)[0xf4f] = param1[9] >> 6;
    ((uint8_t*)self)[0xf50] = (uint8_t)(((uint32_t)param1[9] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf51] = (uint8_t)(((uint32_t)param1[9] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf52] = (uint8_t)(((uint32_t)param1[9] << 0x1d) >> 0x1e);
    return;
}
// 0x1e4174 CCanMaserati04_12Lz::DealSetInfo
extern "C" void
settingsDecoder_CCanMaserati04_12Lz_DealSetInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    ((uint8_t*)self)[0xf1a] = *param1;
    ((uint8_t*)self)[0xf1b] = param1[1] >> 7;
    v1 = param1[1];
    v2 = (uint8_t)(((uint32_t)v1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf1c] = v2;
    if ((uint32_t)settingsState_25c0c8 != (v1 & 0x7f) >> 6) {
        settingsState_25c0c8 = v2;
        dependency_CCanMaserati04_12Lz_Query(self, 0x35);
    }
    ((uint8_t*)self)[0xf1d] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf1e] = param1[1] & 0xf;
    ((uint8_t*)self)[0xf1f] = param1[2] >> 7;
    ((uint8_t*)self)[0xf20] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xf21] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xf23] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xf24] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xf25] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xf27] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf22] = param1[3] & 0xf;
    ((uint8_t*)self)[0xf26] = param1[4];
    return;
}
// 0x1ed9de CCan_BaicQd_Fl::DealSetInfo
extern "C" void settingsDecoder_CCan_BaicQd_Fl_DealSetInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x3de] = 1;
    ((unsigned int*)self)[0x3df] = 1;
    ((uint32_t*)self)[0x3e0] = (uint32_t)*param1;
    ((uint32_t*)self)[0x3e1] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3e2] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x3e3] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3e4] = (uint32_t)param1[4];
    v1 = param1[5];
    ((unsigned int*)self)[0x3ed] = 1;
    ((unsigned int*)self)[0x3ee] = 1;
    ((uint32_t*)self)[0x3e5] = (uint32_t)v1;
    ((uint32_t*)self)[0x3ef] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x3f0] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x3f1] = param1[7] & 1;
    ((uint32_t*)self)[0x3f2] = (param1[7] & 3) >> 1;
    ((uint32_t*)self)[0x3f3] = (param1[7] & 7) >> 2;
    ((uint32_t*)self)[0x3f4] = (param1[7] & 0xf) >> 3;
    ((uint32_t*)self)[0x3f5] = (param1[7] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3f6] = (param1[7] & 0x3f) >> 5;
    v2 = -((int32_t)((uint32_t)param1[7] << 0x19) >> 0x1f);
    ((int32_t*)self)[0x19] = v2;
    v1 = param1[7];
    ((uint32_t*)self)[0x1a] = (uint32_t)(v1 >> 7);
    if ((v2) && ((v1 >> 7))) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    ((uint32_t*)self)[0x3e6] = (uint32_t)param1[8];
    ((uint32_t*)self)[999] = (uint32_t)param1[9];
    ((uint32_t*)self)[1000] = (uint32_t)param1[10];
    ((uint32_t*)self)[0x3e9] = param1[0xb] & 7;
    ((uint32_t*)self)[0x3ea] = (param1[0xb] & 0xf) >> 3;
    ((uint32_t*)self)[0x3eb] = (uint32_t)(param1[0xb] >> 4);
    ((uint32_t*)self)[0x3ec] = (uint32_t)param1[0xc];
    ((uint32_t*)self)[0x3f7] = param1[0xd] & 1;
    ((uint32_t*)self)[0x3f8] = (param1[0xd] & 3) >> 1;
    ((uint32_t*)self)[0x3f9] = (param1[0xd] & 7) >> 2;
    return;
}
// 0x1ef0a4 CCan_WanXiang_Fl::DealSetInfo
extern "C" void
settingsDecoder_CCan_WanXiang_Fl_DealSetInfo([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint32_t v3;

    ((unsigned int*)self)[0x409] = 0;
    ((unsigned int*)self)[0x3c9] = 1;
    ((unsigned int*)self)[0x3ca] = 1;
    ((uint32_t*)self)[0x3cb] = *param1 & 1;
    v1 = param1[1];
    if (((uint32_t)((uint8_t*)self)[0x1018] != (v1 & 1)) &&
        (((uint8_t*)self)[0x1018] = (uint8_t)(((uint32_t)v1 << 0x1f) >> 0x1f), v1 & 1))
        dependency_CCan_GotoWin(self, 0xdb);
    v3 = (param1[1] & 3) >> 1;
    if ((((uint8_t*)self)[0x1019] != v3) &&
        (((uint8_t*)self)[0x1019] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe2);
    v3 = (param1[1] & 7) >> 2;
    if ((((uint8_t*)self)[0x101a] != v3) &&
        (((uint8_t*)self)[0x101a] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe3);
    v3 = (param1[1] & 0xf) >> 3;
    if ((((uint8_t*)self)[0x101b] != v3) &&
        (((uint8_t*)self)[0x101b] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe4);
    v3 = (param1[1] & 0x1f) >> 4;
    if ((((uint8_t*)self)[0x101c] != v3) &&
        (((uint8_t*)self)[0x101c] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe5);
    v3 = (param1[1] & 0x3f) >> 5;
    if ((((uint8_t*)self)[0x101d] != v3) &&
        (((uint8_t*)self)[0x101d] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe7);
    v3 = (param1[1] & 0x7f) >> 6;
    if ((((uint8_t*)self)[0x101e] != v3) &&
        (((uint8_t*)self)[0x101e] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f), v3))
        dependency_CCan_GotoWin(self, 0xe8);
    v2 = -((int8_t)param1[1] >> 7);
    if ((((char*)self)[0x101f] != v2) && (((uint8_t*)self)[0x101f] = param1[1] >> 7, v2))
        dependency_CCan_GotoWin(self, 0xe9);
    v1 = param1[3];
    v3 = v1 & 1;
    ((uint32_t*)self)[0x3cd] = v3;
    if ((((uint8_t*)self)[0x100d] != v3) && (((char*)self)[0x100d] = (int8_t)v3, v1 & 1)) {
        dependency_CCan_GotoWin(self, 0xe6);
        return;
    }
    return;
}
// 0x1f0e6a CCanLandRover2Lz::DealSetInfo
extern "C" void
settingsDecoder_CCanLandRover2Lz_DealSetInfo([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    v1 = param1[2];
    ((unsigned int*)self)[5] = 1;
    v1 &= 0xf;
    ((unsigned int*)self)[6] = 1;
    if (v1 <= 6) {
        ((unsigned int*)self)[0x20] = 1;
        return;
    }
    if (v1 != 7) {
        if (v1 != 8) {
            if (v1 != 9) {
                if (v1 != 10)
                    return;
                ((unsigned int*)self)[0x20] = 3;
                return;
            }
            v2 = 5;
        } else {
            v2 = 4;
        }
    } else {
        v2 = 2;
    }
    ((unsigned int*)self)[0x20] = v2;
    return;
}
// 0x1f3d4e CCanMahinddaRzc::DealSetInfo
extern "C" void
settingsDecoder_CCanMahinddaRzc_DealSetInfo([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    v1 = *param1;
    if (v1 == 0x21) {
        ((uint8_t*)self)[0xf1d] = param1[1];
        return;
    }
    if (v1 <= 0x21) {
        if (v1 == 0x11) {
            ((uint8_t*)self)[0xf1b] = param1[1];
            return;
        }
        if (v1 != 0x20) {
            if (v1 != 0x10)
                return;
            ((uint8_t*)self)[0xf1a] = param1[1];
            return;
        }
        ((uint8_t*)self)[0xf1c] = param1[1];
        return;
    }
    if (v1 == 0x30) {
        ((uint8_t*)self)[0xf1f] = param1[1];
        return;
    }
    if (v1 <= 0x30) {
        if (v1 != 0x22)
            return;
        ((uint8_t*)self)[0xf1e] = param1[1];
        return;
    }
    if (v1 == 0x31) {
        ((uint8_t*)self)[0xf20] = param1[1];
        return;
    }
    if (v1 != 0x32)
        return;
    ((uint8_t*)self)[0xf21] = param1[1];
    return;
}
// 0x1f4880 CCan_NewGoNow_Fl::DealSetInfo
extern "C" void
settingsDecoder_CCan_NewGoNow_Fl_DealSetInfo([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    ((unsigned int*)self)[0x3e1] = 1;
    ((unsigned int*)self)[0x3e2] = 1;
    ((uint32_t*)self)[0x3e3] = (*param1 & 0xf) >> 2;
    ((uint32_t*)self)[0x3e4] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x3e5] = (*param1 & 0x7f) >> 5;
    ((uint32_t*)self)[0x3e6] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[999] = (uint32_t)param1[1];
    ((uint32_t*)self)[1000] = param1[4] & 3;
    ((uint32_t*)self)[0x1f] = (param1[4] & 0x7f) >> 6;
    v2 = param1[4] >> 7;
    if ((settingsState_25c0fc != (uint32_t)v2) && (settingsState_25c0fc = v2, v2))
        dependency_CCan_GotoWin(self, 0xdb);
    v1 = param1[5];
    v2 = v1 & 1;
    ((uint32_t*)self)[0x3e9] = v2;
    ((uint32_t*)self)[0x3ea] = (param1[5] & 3) >> 1;
    if ((settingsState_25c100 != (uint32_t)v2) && (settingsState_25c100 = v2, v1 & 1))
        dependency_CCan_GotoWin(self, 0xe2);
    v3 = ((int32_t*)self)[0x3ea];
    if ((settingsState_25c104 != (uint32_t)v3) && (settingsState_25c104 = v3, v3)) {
        dependency_CCan_GotoWin(self, 0xe2);
        return;
    }
    return;
}
