// Reconstructed steering-wheel key handlers; see reports/sw-keys.json.
#include "can59/abi/SWKeys.hpp"
static_assert(sizeof(void*) == 4);
using KeyCallback = void (*)(int);
extern "C" int __android_log_print(int, const char*, const char*, ...);
uint32_t swKeyState_25bbbc = 0u;
uint8_t swKeyState_25adcc = 255u;
uint8_t swKeyState_25bca1 = 0u;
uint32_t swKeyState_25bcb0 = 0u;
uint32_t swKeyState_25bcb4 = 0u;
uint32_t swKeyState_25bf74 = 0u;
uint32_t swKeyState_25c07c = 0u;
uint32_t swKeyState_25c0c4 = 0u;
static constexpr int32_t keyTable_2419b8[] = {65537, 65538, 65604, 65603, 0, 0, 65541, 65620,
                                              65539, 65540, 0,     0,     0, 0, 0,     0,
                                              0,     0,     0,     0,     0, 0, 65607};
static constexpr int32_t keyTable_241be0[] = {
    65541, 65604, 65603, 65537, 65538, 65536, 0, 0, 0, 0, 0, 0, 0, 0, 0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0, 0, 0, 0, 0, 0, 0, 65539, 65540, 65620};
static constexpr int32_t keyTable_241ec8[] = {65541, 65537, 65538, 65536, 0,    65603,
                                              65604, 65624, 65539, 65540, 65563};
static constexpr int32_t keyTable_241ef4[] = {65620, 65541, 65537, 65538, 65536, 0, 65603, 65604};
static constexpr int32_t keyTable_241f1c[] = {65537, 65538, 65604, 65603, 65539, 65536, 65541,
                                              65598, 65599, 65564, 65563, 0,     65588};
static constexpr int32_t keyTable_242040[] = {65541, 65537, 65538, 65603, 65604, 0, 0,
                                              0,     0,     0,     0,     0,     0, 65539};
static constexpr int32_t keyTable_242088[] = {65537, 65538, 0, 0, 0, 0,     0,
                                              0,     0,     0, 0, 0, 65625, 65626};
static constexpr int32_t keyTable_2420d0[] = {65537, 65538};
static constexpr int32_t keyTable_2421d8[] = {65537, 65538, 65604, 65603, 0,    65536,
                                              65541, 65563, 65539, 65540, 65580};
static constexpr int32_t keyTable_242270[] = {65537, 65538, 65604, 65603, 65539,
                                              65536, 65541, 65620, 65539, 65540};
static constexpr int32_t keyTable_2423f0[] = {65537, 65538, 65604, 65603, 65539, 65536};
static constexpr int32_t keyTable_242408[] = {
    65541, 65604, 65603, 65537, 65538, 65536, 0, 0, 0, 0, 0, 0, 0, 0, 0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0, 0, 0, 0, 0, 0, 0, 65539, 65540, 65620};
static constexpr int32_t keyTable_2425a4[] = {65541, 65537, 65538, -1,   -1,
                                              65603, 65604, 65598, 65599};
static constexpr int32_t keyTable_24278c[] = {
    65537, 65538, 65604, 65603, 0, 0, 65541, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 65536, 65539, 65540};
static constexpr int32_t keyTable_2429b4[] = {65537, 65538, 0, 0, 65609, 65608};
static constexpr int32_t keyTable_2429dc[] = {65537, 65538, 65603, 65604, 65535,
                                              65536, 65541, 65539, 65540, 65620};
static constexpr int32_t keyTable_2447ac[] = {65536, 65541, 65604, 65603,
                                              65537, 65538, 65539, 65540};
static constexpr int32_t keyTable_244f74[] = {65537, 65538, 65604, 65603, 0,
                                              0,     65541, 65620, 65539, 65540};
static constexpr int32_t keyTable_245100[] = {65537, 65538, 65604, 65603, 0, 0, 65541, 65620,
                                              65539, 65540, 0,     0,     0, 0, 0,     0,
                                              0,     0,     0,     0,     0, 0, 65607};
static constexpr int32_t keyTable_2452e4[] = {65538, 65537, 65626, 65625};
static constexpr int32_t keyTable_2454f0[] = {65537, 65538, 65604, 65603, 0,
                                              0,     65541, 65620, 65539, 65540};
static constexpr int32_t keyTable_24559c[] = {65537, 65538, 65604, 65603, 65541, 65539, 65540};
static constexpr int32_t keyTable_2455ec[] = {65537, 65538, 65604, 65603, 65539, 0, 65541};
static constexpr int32_t keyTable_245a04[] = {65537, 65538, 65604, 65603, 65541, 65539, 65540};
static constexpr int32_t keyTable_245cf8[] = {65537, 65538, 65603, 65604,
                                              65541, 65588, 65620, 65539};
static constexpr int32_t keyTable_245e3c[] = {65537, 65538, 65541, 65536,
                                              65604, 65603, 65620, 65539};
static constexpr int32_t keyTable_245f70[] = {65537, 65538, 65604, 65603, 65536, 65536,
                                              65541, 65539, 65539, 65540, 65593};
static constexpr uint8_t keyTable_2420c0[] = {1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1};
static constexpr uint8_t keyTable_2429cc[] = {1, 1, 0, 0, 1, 1};
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" void dependency_CCan_DealLongPressKey(void*, int, int, int, int,
                                                 int) __asm__("_ZN4CCan16DealLongPressKeyEiiiii");
extern "C" void dependency_CCan_DealVolKey(void*, int, int, int,
                                           int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" unsigned int dependency_CCan_CurrenPower(void*) __asm__("_ZN4CCan11CurrenPowerEv");
extern "C" unsigned int dependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_GetLgb5() __asm__("_Z7GetLgb5v");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Can_MuteSet(unsigned char) __asm__("_Z11Can_MuteSeth");
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" void dependency_CCanHondaOldSys_PlayControl(void*, unsigned char) __asm__(
    "_ZN15CCanHondaOldSys11PlayControlEh");
extern "C" void dependency_CCanFord_DealPKey(void*, unsigned char,
                                             unsigned char) __asm__("_ZN8CCanFord8DealPKeyEhh");
extern "C" void
dependency_CCanZtDMx5_CameraSet(void*, unsigned char) __asm__("_ZN10CCanZtDMx59CameraSetEh");
extern "C" unsigned int
dependency_CCanBMW_Mini_IsCarSrcMode(void*) __asm__("_ZN12CCanBMW_Mini12IsCarSrcModeEv");
extern "C" void dependency_CCanDffg_AvmCmd(void*, unsigned char) __asm__("_ZN8CCanDffg6AvmCmdEh");
extern "C" void dependency_CCanCcH2_RevCamSet(void*,
                                              unsigned char) __asm__("_ZN8CCanCcH29RevCamSetEh");
extern "C" void
dependency_CCanGeelyBoy_CarSet(void*, unsigned char,
                               unsigned char) __asm__("_ZN12CCanGeelyBoy6CarSetEhh");
extern "C" void dependency_CCanFordRzc_SendCmd(void*,
                                               unsigned char) __asm__("_ZN11CCanFordRzc7SendCmdEh");
extern "C" void dependency_CCanFordRzc_CarSet(void*, unsigned char,
                                              unsigned char) __asm__("_ZN11CCanFordRzc6CarSetEhh");
extern "C" void
dependency_CCanFordRzc_DealPKey(void*, unsigned char,
                                unsigned char) __asm__("_ZN11CCanFordRzc8DealPKeyEhh");
extern "C" void
dependency_CCanDffgS560_CameraSet(void*, unsigned char) __asm__("_ZN12CCanDffgS5609CameraSetEh");
extern "C" void
dependency_CCanMZD_Rzc_AudioSet(void*, unsigned char,
                                unsigned char) __asm__("_ZN11CCanMZD_Rzc8AudioSetEhh");
extern "C" void dependency_CCanFengshenAX7_Od_CameraKey(void*, unsigned char) __asm__(
    "_ZN18CCanFengshenAX7_Od9CameraKeyEh");
extern "C" void dependency_CCanBydRsw_CallRCamer(void*,
                                                 int) __asm__("_ZN10CCanBydRsw10CallRCamerEi");
extern "C" void
dependency_CCanFordRp3Xp_DealPKey(void*, unsigned char,
                                  unsigned char) __asm__("_ZN13CCanFordRp3Xp8DealPKeyEhh");
extern "C" void
dependency_CCanFordMustangLz_DealPKey(void*, unsigned char,
                                      unsigned char) __asm__("_ZN17CCanFordMustangLz8DealPKeyEhh");
// 0x11ec94 CCanToyota::DealSWKey
extern "C" void sw_key_CCanToyota_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param5;

    param5 = param2;
    param1_00 = param1;
    dependency_CCan_DealLongPressKey(self, param1_00, 7, 0x10000, 0x10005, param5);
    if (param5 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param1_00, (uint32_t)(param5 == 2));
        return;
    }
    if (param1_00 == 0x15) {
        param1_01 = 0x10023;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    }
    if (0x16 <= param1_00) {
        if (param1_00 != 0x84) {
            if (param1_00 <= 0x84) {
                if (param1_00 == 0x81) {
                    param1_01 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 <= 0x81) {
                    if (param1_00 != 0x16)
                        return;
                    param1_01 = 0x1002c;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 != 0x82) {
                    if (param1_00 != 0x83)
                        return;
                    param1_01 = 0x1003e;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                param1_01 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x86) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (0x86 <= param1_00) {
                if (param1_00 != 0x87) {
                    if (param1_00 != 0x88)
                        return;
                    param1_01 = 0x10005;
                } else {
                    param1_01 = 0x10014;
                }
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
    } else {
        if (param1_00 == 8) {
            param1_01 = 0x10054;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (8 < param1_00) {
            if (param1_00 == 10) {
                param1_01 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 <= 9) {
                param1_01 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x13) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 != 0x14)
                return;
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 2) {
            param1_01 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 <= 2) {
            if (param1_00 != 1)
                return;
            param1_01 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 3) {
            param1_01 = 0x1003e;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 != 4)
            return;
    }
    param1_01 = 0x1003f;
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x120700 CCanHondaOldSys::DealSWKey
extern "C" void sw_key_CCanHondaOldSys_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t param1_00;
    [[maybe_unused]] int32_t param1_01;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_01 = 0x10001;
        break;
    case 2:
        param1_01 = 0x10002;
        break;
    case 3:
        if (dependency_Can_GetUIMode() == 0xc) {
            param1_00 = 4;
            dependency_CCanHondaOldSys_PlayControl(self, param1_00);
            return;
        }
        param1_01 = 0x10044;
        break;
    case 4:
        if (dependency_Can_GetUIMode() == 0xc) {
            param1_00 = 3;
            dependency_CCanHondaOldSys_PlayControl(self, param1_00);
            return;
        }
        param1_01 = 0x10043;
        break;
    default:
        return;
    case 7:
        param1_01 = 0x10005;
        break;
    case 8:
        param1_01 = 0x10054;
        break;
    case 9:
        param1_01 = 0x10003;
        break;
    case 10:
        param1_01 = 0x10004;
    }
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x121588 CCanHondaDA::DealSWKey
extern "C" void sw_key_CCanHondaDA_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] bool v3;

    dependency_Z12GetTickCountv();
    if (param2 == 1) {
        ((unsigned int*)self)[0x4ab] = 0;
        if (param1 == 0x31) {
            v1 = 0x10012;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (0x32 <= param1) {
            if (param1 == 0x3c) {
                v1 = 0x1000b;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param1 <= 0x3c) {
                if (param1 == 0x36) {
                    v1 = 0x10017;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 <= 0x36) {
                    if (param1 != 0x33) {
                        if (0x33 <= param1) {
                            if (param1 != 0x34) {
                                if (param1 != 0x35)
                                    return;
                                v1 = 0x10055;
                            } else {
                                v1 = 0x10020;
                            }
                        } else {
                            v1 = 0x10023;
                        }
                    } else {
                        v1 = 0x1001f;
                    }
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 == 0x39) {
                    v1 = 0x10008;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (0x39 < param1) {
                    if (param1 != 0x3a) {
                        if (param1 != 0x3b)
                            return;
                        v1 = 0x1000a;
                    } else {
                        v1 = 0x10009;
                    }
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 != 0x37) {
                    if (param1 != 0x38)
                        return;
                    v1 = 0x10007;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param1 == 0x86) {
                v1 = 0x10000;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (0x86 < param1) {
                if (param1 == 0x93) {
                    v3 = ((char*)self)[0x12dd] == '\x02';
                    goto label_12181c;
                }
                if (param1 <= 0x93) {
                    if (param1 == 0x91) {
                        v3 = ((char*)self)[0x12dd] == '\x02';
                        goto label_121804;
                    }
                    if (param1 != 0x92)
                        return;
                    v3 = ((char*)self)[0x12dd] == '\x02';
                    goto label_121810;
                }
                if (param1 != 0x94) {
                    if (param1 != 0x95)
                        return;
                    v3 = ((char*)self)[0x12dd] == '\x02';
                    goto label_121834;
                }
                v3 = ((char*)self)[0x12dd] == '\x02';
                goto label_121828;
            }
            if (param1 == 0x3f) {
                v1 = 0x10039;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param1 <= 0x3f) {
                if (param1 != 0x3d) {
                    if (param1 != 0x3e)
                        return;
                    v1 = 0x1000d;
                } else {
                    v1 = 0x1000c;
                }
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param1 != 0x81) {
                v3 = param1 == 0x82;
                goto label_1217b4;
            }
        } else {
            if (param1 == 0x16) {
                v1 = 0x1003a;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (0x16 < param1) {
                if (param1 == 0x23) {
                    v3 = ((char*)self)[0x12dd] == '\x01';
                label_121828:
                    if (!v3)
                        return;
                    v1 = 0x10049;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (0x24 <= param1) {
                    if (param1 == 0x26) {
                        v3 = ((char*)self)[0x12dd] == '\x01';
                    label_12181c:
                        if (!v3)
                            return;
                        v1 = 0x10044;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param1 <= 0x26) {
                        if (param1 != 0x24) {
                            if (param1 != 0x25)
                                return;
                            if (((char*)self)[0x12dd] != '\x01')
                                return;
                            v1 = 0x1003f;
                            dependency_CCan_HandleKeyDirect(self, v1);
                            return;
                        }
                        v3 = ((char*)self)[0x12dd] == '\x01';
                        goto label_1217d6;
                    }
                    if (param1 == 0x27) {
                        v3 = ((char*)self)[0x12dd] == '\x01';
                        goto label_121810;
                    }
                    v3 = param1 == 0x30;
                label_121804:
                    if (!v3)
                        return;
                } else {
                    if (param1 == 0x20) {
                        param1 = ((uint8_t*)self)[0x12dd];
                        goto label_1217a6;
                    }
                    if (0x20 < param1) {
                        if (param1 != 0x21) {
                            if (param1 != 0x22)
                                return;
                            v3 = ((char*)self)[0x12dd] == '\x01';
                        label_121834:
                            if (!v3)
                                return;
                            v1 = 0x10048;
                            dependency_CCan_HandleKeyDirect(self, v1);
                            return;
                        }
                        v3 = ((char*)self)[0x12dd] == '\x01';
                    label_1217b4:
                        if (!v3)
                            return;
                        v1 = 0x10002;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param1 != 0x17) {
                        if (param1 != 0x18)
                            return;
                        v1 = 0x10046;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if ((dependency_CCan_GetCanSubType(self) != 1) &&
                        (dependency_CCan_GetCanSubType(self) != 10)) {
                        v1 = 0x10047;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                }
                v1 = 0x10000;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param1 == 7) {
                v1 = 0x10005;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (7 < param1) {
                if (param1 == 10) {
                    v1 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (10 < param1) {
                    if (param1 == 0x13) {
                        v1 = 0x1003f;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    v3 = param1 == 0x14;
                label_1217d6:
                    if (!v3)
                        return;
                    v1 = 0x1003e;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 == 8) {
                    v1 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 != 9)
                    return;
                v1 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param1 == 2) {
                v1 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (2 < param1) {
                if (param1 != 3) {
                    v3 = param1 == 4;
                label_121810:
                    if (!v3)
                        return;
                    v1 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
        label_1217a6:
            if (param1 != 1)
                return;
        }
        v1 = 0x10001;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param2 != 2) {
    label_1215fc:
        ((unsigned int*)self)[0x4ab] = 0;
    } else {
        if (param1 != 0x81 && param1 != 1) {
            if (param1 != 0x82 && param1 != 2)
                goto label_1215fc;
            v2 = ((int32_t*)self)[0x4ab] + 1;
            ((uint32_t*)self)[0x4ab] = v2;
            if ((v2 <= 5) || ((int32_t)(v2 * -0x80000000) <= -1))
                goto label_1215fe;
            v1 = 0x10002;
        } else {
            v2 = ((int32_t*)self)[0x4ab] + 1;
            ((uint32_t*)self)[0x4ab] = v2;
            if ((v2 <= 5) || ((int32_t)(v2 * -0x80000000) <= -1))
                goto label_1215fe;
            v1 = 0x10001;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
label_1215fe:
    if ((param1 != 0x96) || (((char*)self)[0x12dd] != '\x02'))
        return;
    if (param2 != 0x11) {
        v1 = 2;
        if (param2 != 0x41) {
            if (param2 != 0x22) {
                v1 = 7;
                if (((param2 != 0x23) && (v1 = 8, param2 != 0x45)) && (v1 = 0x10, param2 != 0x4d))
                    return;
            } else {
                v1 = 5;
            }
        }
    } else {
        v1 = 1;
    }
    dependency_Can_TurnToMode(v1);
    return;
}
// 0x123a6c CCanGM::DealSWKey
extern "C" void sw_key_CCanGM_DealSWKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        if (dependency_CCan_GetCanSubType(self) != 0xc) {
            param1_00 = 0x10005;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 6:
        if (dependency_CCan_GetCanSubType(self) == 7)
            return;
        goto label_123ad4;
    case 7:
        if (dependency_CCan_GetCanSubType(self) == 7)
            return;
        goto label_123afe;
    case 8:
        if (dependency_CCan_GetCanSubType(self) != 7)
            return;
    label_123ad4:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x02')
            param1_00 = 0x10054;
        else {
            param1_00 = 0x10003;
        }
        break;
    case 9:
        if (dependency_CCan_GetCanSubType(self) != 7)
            return;
    label_123afe:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0])
            param1_00 = 0x10004;
        else {
            param1_00 = 0x10000;
        }
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x125478 CCanAccord::DealSWKey
extern "C" void sw_key_CCanAccord_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        if (!param2) {
            swKeyState_25bbbc = 0;
            return;
        }
        if (param1 != 1) {
            if (param1 != 2) {
                swKeyState_25bbbc = 0;
                return;
            }
            swKeyState_25bbbc += 1;
            if ((6 <= swKeyState_25bbbc) && (0 <= (int32_t)(swKeyState_25bbbc * -0x80000000))) {
                param1_00 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            swKeyState_25bbbc += 1;
            if ((6 <= swKeyState_25bbbc) && (0 <= (int32_t)(swKeyState_25bbbc * -0x80000000))) {
                param1_00 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
    } else {
        swKeyState_25bbbc = 0;
        swKeyState_25bbbc = dependency_Z12GetTickCountv();
        if (((uint8_t)(param1 - 1) <= 0x16) &&
            (param1_00 = keyTable_2419b8[(uint32_t)(uint8_t)(param1 - 1)], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x126524 CCanSailWc::DealSWKey
extern "C" void sw_key_CCanSailWc_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        default:
            return;
        case 5:
            param1_00 = 0x10003;
            break;
        case 6:
            dependency_CCan_GetBtInfo(self);
            param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
            break;
        case 8:
            param1_00 = 0x10043;
            break;
        case 9:
            param1_00 = 0x10044;
            break;
        case 10:
            param1_00 = 0x10005;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x128064 CCanTS::DealSWKey
extern "C" void sw_key_CCanTS_DealSWKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] char v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] bool v3;

    param3 = param1;
    switch (param3) {
    case 0x68:
        param1_00 = 0x10001;
        break;
    case 0x69:
        param1_00 = 0x10002;
        break;
    case 0x6a:
        param1_00 = 0x10044;
        break;
    case 0x6b:
        param1_00 = 0x10043;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        v3 = dependency_Can_GetUIMode() == 1;
        dependency_CCan_GetBtInfo(self);
        if (param3 != 0x72) {
            if (0x73 <= param3) {
                if (param3 == 0x91) {
                    param1_00 = 0x10019;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x91) {
                    if (0x7c < param3) {
                        if (param3 == 0x82) {
                            if (2 <= ((uint8_t*)self)[0xbd0])
                                param1_00 = 0x10004;
                            else {
                                param1_00 = 0x10000;
                            }
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (0x83 <= param3) {
                            if (param3 == 0x84) {
                                if (((char*)self)[0xbd0] != '\x02')
                                    param1_00 = 0x10000;
                                else {
                                    param1_00 = 0x10003;
                                }
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            if (0x84 <= param3) {
                                if (param3 != 0x90)
                                    return;
                                param1_00 = 0x10014;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            v1 = ((char*)self)[0xbd0];
                            param1_00 = 0x10054;
                        } else {
                            if (param3 != 0x80) {
                                if (param3 != 0x81)
                                    return;
                                if (2 <= ((uint8_t*)self)[0xbd0])
                                    param1_00 = 0x10004;
                                else {
                                    param1_00 = 0x10044;
                                }
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            v1 = ((char*)self)[0xbd0];
                            param1_00 = 0x10043;
                        }
                        if (v1 == '\x02')
                            param1_00 = 0x10003;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (0x77 <= param3) {
                        param1_00 = param3 + 0xff90;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x74) {
                        if (0x74 <= param3) {
                            if (param3 != 0x75) {
                                if (param3 != 0x76)
                                    return;
                                param1_00 = 0x1000c;
                            } else {
                                param1_00 = 0x1000b;
                            }
                            if (!v3)
                                return;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (2 <= ((uint8_t*)self)[0xbd0]) {
                            param1_00 = 0x10004;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        param1_00 = 0x10009;
                    } else {
                        if (((char*)self)[0xbd0] == '\x02') {
                            param1_00 = 0x10003;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        param1_00 = 0x1000a;
                    }
                    if (!v3)
                        return;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x98) {
                    param1_00 = 0x10057;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x98) {
                    if (param3 != 0x94) {
                        if (0x95 <= param3) {
                            if (param3 != 0x96) {
                                param1_00 = 0x10018;
                                if (param3 <= 0x96)
                                    param1_00 = 0x1001f;
                            } else {
                                param1_00 = 0x10020;
                            }
                        } else if (param3 != 0x92) {
                            if (param3 != 0x93)
                                return;
                            param1_00 = 0x10017;
                        } else {
                            param1_00 = 0x1002c;
                        }
                    } else {
                        param1_00 = 0x10055;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x9b) {
                    param1_00 = 0x1003c;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (0x9b < param3) {
                    if (param3 != 0x9d) {
                        if (0x9d <= param3) {
                            if (param3 != 0x9e)
                                return;
                            param1_00 = 0x10049;
                        } else {
                            param1_00 = 0x10042;
                        }
                    } else {
                        param1_00 = 0x10048;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x99) {
                    param1_00 = 0x10041;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x9a)
                    return;
            } else {
                if (param3 == 0x17) {
                    param1_00 = 0x10047;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x17) {
                    if (param3 != 6) {
                        if (6 < param3) {
                            if (param3 <= 9) {
                                param1_00 = 0x10003;
                                if (param3 <= 7)
                                    param1_00 = 0x10005;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            if (param3 == 0xb) {
                                param1_00 = 0x10039;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            if (0xb <= param3) {
                                if (param3 != 0xc)
                                    return;
                                param1_00 = 0x10054;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            param1_00 = 0x10004;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (param3 == 3) {
                            param1_00 = 0x10044;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (param3 <= 3) {
                            if (param3 != 1) {
                                if (param3 != 2)
                                    return;
                                param1_00 = 0x10002;
                            } else {
                                param1_00 = 0x10001;
                            }
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (param3 == 4) {
                            param1_00 = 0x10043;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (param3 != 5)
                            return;
                    }
                    param1_00 = 0x10000;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x62) {
                    param1_00 = 0x1001c;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x62) {
                    if (param3 != 0x50) {
                        if (0x51 <= param3) {
                            if (param3 != 0x60) {
                                if (param3 != 0x61)
                                    return;
                                param1_00 = 0x1002d;
                            } else {
                                param1_00 = 0x10034;
                            }
                        } else if (param3 != 0x18) {
                            if (param3 != 0x30)
                                return;
                            param1_00 = 0x10015;
                        } else {
                            param1_00 = 0x10046;
                        }
                    } else {
                        param1_00 = 0x1001e;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x65) {
                    param1_00 = 0x1003e;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (0x66 <= param3) {
                    if (param3 == 0x67) {
                        param1_00 = 0x10035;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 <= 0x66) {
                        param1_00 = 0x1003f;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x71)
                        return;
                    v2 = 0x10007;
                    param1_00 = 0x10042;
                    goto label_128292;
                }
                if (param3 != 99) {
                    if (param3 != 100)
                        return;
                    param1_00 = 0x1001b;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            }
            param1_00 = 0x10040;
        } else {
            v2 = 0x10008;
            param1_00 = 0x10041;
        label_128292:
            if (v3)
                param1_00 = v2;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (!param2)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x12a100 CCanFord::DealSWKey
extern "C" void sw_key_CCanFord_DealSWKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (0x20 <= param3) {
        dependency_CCanFord_DealPKey(self, param1, param2);
        return;
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x04') {
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10004;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 10:
        param1_00 = 0x10004;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x02') {
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 5:
    case 9:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
    case 0x14:
        param1_00 = 0x10005;
        break;
    case 8:
    case 0x13:
        param1_00 = 0x10054;
        break;
    default:
        return;
    case 0xe:
        param1_00 = 0x1003f;
        break;
    case 0xf:
        param1_00 = 0x1003e;
        break;
    case 0x10:
        param1_00 = 0x10043;
        break;
    case 0x11:
        param1_00 = 0x10044;
        break;
    case 0x12:
        param1_00 = 0x1002c;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x12a6c4 CCanHyundai::DealSWKey
extern "C" void sw_key_CCanHyundai_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] bool v4;
    [[maybe_unused]] bool v5;

    v3 = param1;
    if (dependency_CCan_GetCanSubType(self) != 9) {
        if ((((dependency_CCan_GetCanSubType(self) != 10) &&
              (dependency_CCan_GetCanSubType(self) != 0xb)) &&
             (dependency_CCan_GetCanSubType(self) != 0xc)) &&
            (dependency_CCan_GetCanSubType(self) != 0xe)) {
            v5 = 1;
            goto label_12a7da;
        }
        if (!param2) {
            if ((uint8_t)(((char*)self)[0xf9c] - 1U) <= 0xfd) {
                v1 = (dependency_CCan_CurrenPower(self) != 3) ? 0x10000 : 0x1005d;
                dependency_CCan_HandleKeyDirect(self, v1);
            }
            ((char*)self)[0xf9c] = 0;
            dependency_CCan_DealVolKey(self, 1, 2, v3, (uint32_t)(param2 == 2));
            return;
        }
        v5 = 1;
    label_12a7e2:
        if (v3 == 0x3f) {
            v1 = 0x1003f;
            goto label_12a820;
        }
        if (0x3f < v3) {
            if (v3 != 0x82) {
                if (v3 <= 0x82) {
                    v4 = v3 == 0x81;
                    goto label_12a800;
                }
                if (v3 == 0x8a)
                    goto label_12a80e;
                if (v3 != 0x8b)
                    goto label_12a82a;
            }
        label_12a81c:
            v1 = 0x10002;
        label_12a820:
            dependency_CCan_HandleKeyDirect(self, v1);
            goto label_12a824;
        }
        if (v3 == 0x3d)
            goto label_12a81c;
        if (0x3e <= v3) {
            v1 = 0x1003e;
            goto label_12a820;
        }
        v4 = v3 == 0x3c;
    label_12a800:
        if (v4) {
        label_12a80e:
            v1 = 0x10001;
            goto label_12a820;
        }
    } else {
        if (param2 != 1)
            v5 = 1;
        else {
            if (v3 == 0xe0) {
                if (dependency_CCan_CurrenPower(self) != 3)
                    return;
                v1 = 0x1005d;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (0xe1 <= v3) {
                if (v3 == 0xe1) {
                    if (dependency_CCan_CurrenPower(self) == 3)
                        return;
                    v1 = 0x1005e;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
            } else if (v3 - 0x23 <= 3) {
                v3 -= 0x22;
                ((unsigned int*)self)[0x3c8] = 1;
                ((unsigned int*)self)[0x3c9] = 1;
                ((uint32_t*)self)[0x3ca] = v3;
                if (swKeyState_25adcc == v3)
                    return;
                swKeyState_25adcc = (int8_t)v3;
                dependency_CCan_GotoWin(self, 0xdb);
                v5 = ((int32_t*)self)[0x3ca] == 3 || ((int32_t*)self)[0x3ca] == 1;
                dependency_Can_MuteSet(v5);
                return;
            }
            v5 = 0;
        }
        if (((int32_t*)self)[0x3ca] == 3 || ((int32_t*)self)[0x3ca] == 1)
            return;
    label_12a7da:
        if (param2)
            goto label_12a7e2;
    label_12a824:
        if (v5)
            return;
    }
label_12a82a:
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, v3, (uint32_t)(param2 == 2));
        return;
    }
    if (v3 == 0x32) {
        if ((dependency_CCan_GetCanSubType(self) == 1) ||
            (dependency_CCan_GetCanSubType(self) == 2)) {
            v1 = 0x10039;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if ((dependency_CCan_GetCanSubType(self) == 5) ||
            (dependency_CCan_GetCanSubType(self) == 7)) {
            v1 = 0x1002c;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (((dependency_CCan_GetCanSubType(self) != 6) &&
             (dependency_CCan_GetCanSubType(self) != 10)) &&
            (dependency_CCan_GetCanSubType(self) != 0xd)) {
            v3 = dependency_CCan_GetCanSubType(self);
            v2 = 0x10044;
            v1 = 0x1001b;
            goto label_12ac4a;
        }
        v1 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (v3 <= 0x32) {
        if (v3 != 10) {
            if (0xb <= v3) {
                if (v3 == 0xf) {
                    v1 = 0x10014;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (v3 <= 0xf) {
                    if (v3 == 0xc) {
                        v1 = 0x10023;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (0xc <= v3) {
                        if (v3 == 0xd) {
                            v1 = 0x10044;
                            dependency_CCan_HandleKeyDirect(self, v1);
                            return;
                        }
                        v5 = v3 == 0xe;
                        goto label_12a91c;
                    }
                    v1 = 0x10026;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (v3 == 0x12) {
                    v1 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (v3 <= 0x12) {
                    if (v3 != 0x10)
                        return;
                    v1 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (v3 == 0x30) {
                    v1 = 0x10039;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (v3 != 0x31)
                    return;
                if ((dependency_CCan_GetCanSubType(self) == 1) ||
                    (dependency_CCan_GetCanSubType(self) == 0xb)) {
                    v1 = 0x10055;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if ((dependency_CCan_GetCanSubType(self) != 6) &&
                    (dependency_CCan_GetCanSubType(self) != 0xc)) {
                    v1 = (dependency_CCan_GetCanSubType(self) != 10) ? 0x1001b : 0x10047;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
            } else {
                if (v3 == 5) {
                    v1 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (5 < v3) {
                    if (v3 == 7) {
                        v1 = 0x10005;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (v3 <= 6) {
                        v1 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (v3 != 8) {
                        if (v3 != 9)
                            return;
                        v1 = 0x10039;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    v1 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (v3 == 2) {
                    v1 = 0x10002;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (v3 <= 2) {
                    if (v3 != 1)
                        return;
                    v1 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (v3 == 3) {
                    v1 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v5 = v3 == 4;
            label_12a91c:
                if (!v5)
                    return;
            }
            v1 = 0x10043;
        } else {
            v1 = 0x10026;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (v3 == 0x40) {
        v1 = 0x10012;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (0x40 < v3) {
        if (v3 == 0x85) {
            v1 = 0x1003e;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (0x86 <= v3) {
            if (v3 == 0x87) {
                v1 = 0x10014;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (0x87 <= v3) {
                if (v3 != 0x88) {
                    if (v3 != 0x89)
                        return;
                    v1 = 0x10000;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0x10005;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
        } else if (v3 != 0x42) {
            if (v3 <= 0x41) {
                v3 = dependency_CCan_GetCanSubType(self);
                v2 = 0x10035;
                v1 = 0x1003e;
                goto label_12ac4a;
            }
            if (v3 != 0x83) {
                v5 = v3 == 0x84;
                goto label_12a91c;
            }
            v1 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x1003f;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (v3 == 0x37) {
        if ((dependency_CCan_GetCanSubType(self) == 1) ||
            (dependency_CCan_GetCanSubType(self) == 0xe)) {
            v1 = 0x10034;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (dependency_CCan_GetCanSubType(self) == 6) {
            v1 = 0x10020;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (dependency_CCan_GetCanSubType(self) != 7) {
            v3 = dependency_CCan_GetCanSubType(self);
            v2 = 0x10003;
            v1 = 0x10055;
        label_12aa96:
            if (v3 == 0xb)
                v1 = v2;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (0x38 <= v3) {
        if (v3 != 0x39) {
            if (0x39 <= v3) {
                if (v3 != 0x3a) {
                    if (v3 != 0x3b)
                        return;
                    if (dependency_CCan_GetCanSubType(self) != 7) {
                        if ((((dependency_CCan_GetCanSubType(self) == 10) ||
                              (dependency_CCan_GetCanSubType(self) == 0xb)) ||
                             (dependency_CCan_GetCanSubType(self) == 0xc)) ||
                            (dependency_CCan_GetCanSubType(self) == 0xe)) {
                            if (((char*)self)[0xf9c])
                                return;
                            ((char*)self)[0xf9c] = 1;
                            return;
                        }
                        v1 = 0x10014;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    v1 = 0x10034;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) != 7) {
                    if ((dependency_CCan_GetCanSubType(self) == 0xb) ||
                        (dependency_CCan_GetCanSubType(self) == 0xd)) {
                        v1 = 0x10043;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    v3 = dependency_CCan_GetCanSubType(self);
                    v2 = 0x10055;
                    v1 = 0x10044;
                    goto label_12ac4a;
                }
            } else {
                if (dependency_CCan_GetCanSubType(self) == 6) {
                    v1 = 0x10055;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) == 7) {
                    v1 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) == 10) {
                    v1 = 0x1001b;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) != 0xb) {
                    if (dependency_CCan_GetCanSubType(self) != 0xd)
                        v1 = 0x10003;
                    else {
                        v1 = 0x10039;
                    }
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
            }
            v1 = 0x10035;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (dependency_CCan_GetCanSubType(self) == 7) {
            v1 = 0x10047;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (dependency_CCan_GetCanSubType(self) == 10) {
            v1 = 0x1002d;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (dependency_CCan_GetCanSubType(self) == 0xb) {
            v1 = 0x10016;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (dependency_CCan_GetCanSubType(self) != 0xd) {
            v3 = dependency_CCan_GetCanSubType(self);
            v2 = 0x10039;
            v1 = 0x10043;
            goto label_12ac4a;
        }
    } else {
        if (v3 != 0x34) {
            if (0x34 <= v3) {
                if (v3 == 0x35) {
                    v1 = 0x1001c;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (v3 != 0x36)
                    return;
                if (dependency_CCan_GetCanSubType(self) != 1) {
                    if (dependency_CCan_GetCanSubType(self) == 6) {
                        v1 = 0x1001f;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (dependency_CCan_GetCanSubType(self) != 7) {
                        v3 = dependency_CCan_GetCanSubType(self);
                        v2 = 0x1001b;
                        v1 = 0x10034;
                        goto label_12aa96;
                    }
                    v1 = 0x10055;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0x10047;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (((dependency_CCan_GetCanSubType(self) != 2) &&
                 (dependency_CCan_GetCanSubType(self) != 10)) &&
                (dependency_CCan_GetCanSubType(self) != 0xd)) {
                if ((dependency_CCan_GetCanSubType(self) != 6) &&
                    (dependency_CCan_GetCanSubType(self) != 0xc)) {
                    if (dependency_CCan_GetCanSubType(self) != 7)
                        v1 = 0x1001b;
                    else {
                        v1 = 0x10043;
                    }
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0x10039;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            v1 = 0x10035;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if ((dependency_CCan_GetCanSubType(self) != 7) &&
            (dependency_CCan_GetCanSubType(self) != 0xb)) {
            v3 = dependency_CCan_GetCanSubType(self);
            v2 = 0x10043;
            v1 = 0x10035;
        label_12ac4a:
            if (v3 == 0xe)
                v1 = v2;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
    }
    v1 = 0x10044;
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x12b8c4 CCanChrysler::DealSWKey
extern "C" void sw_key_CCanChrysler_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0xb:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0xc:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10000;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x12ca48 CCanTrumpchi::DealSWKey
extern "C" void sw_key_CCanTrumpchi_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    param1 -= 0x11;
    if ((param1 <= 0x21) && (param1_00 = keyTable_241be0[(uint32_t)param1], param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x12d800 CCanRoewe::DealSWKey
extern "C" void sw_key_CCanRoewe_DealSWKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] bool v1;

    if (param2 != 1)
        return;
    if (param1 == 8) {
        param1_00 = 0x10023;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (9 <= param1) {
        if (param1 == 0xe) {
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0xf <= param1) {
            if (param1 == 0x12) {
                param1_00 = 0x1001c;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 == 0x60) {
                param1_00 = 0x10054;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            v1 = param1 == 0xf;
        } else {
            if (param1 == 10) {
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 <= 9) {
                param1_00 = 0x1001c;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            v1 = param1 == 0xb;
        }
        if (!v1)
            return;
        param1_00 = 0x10043;
    } else {
        if (param1 != 3) {
            if (3 < param1) {
                if (param1 == 6) {
                    dependency_CCan_GetBtInfo(self);
                    param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10000;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (7 <= param1) {
                    param1_00 = 0x10005;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param1 != 4)
                    return;
                if (dependency_CCan_GetCanSubType(self) == 1) {
                    param1_00 = 0x10002;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 != 1) {
                if (param1 != 2)
                    return;
                param1_00 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else if (dependency_CCan_GetCanSubType(self) != 1) {
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10001;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x12e080 CCanCrosstour14::DealSWKey
extern "C" void sw_key_CCanCrosstour14_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 6) {
        if (7 <= param3) {
            if (param3 != 0x17) {
                if (0x17 < param3) {
                    if (param3 != 0x18) {
                        if ((param3 == 0x29) && (reinterpret_cast<KeyCallback*>(self)[0x44c]))
                            (*reinterpret_cast<KeyCallback*>(self)[0x44c])(0);
                        return;
                    }
                    dependency_CCan_GotoWin(self, 0xb0);
                    return;
                }
                if (param3 != 7) {
                    if (param3 != 8)
                        return;
                    param1_00 = 0x10004;
                } else {
                    param1_00 = 0x10003;
                }
            } else {
                param1_00 = 0x10047;
            }
        } else if (param3 != 3) {
            if (4 <= param3) {
                if (param3 != 4) {
                    if (param3 != 5)
                        return;
                    param1_00 = 0x10005;
                } else {
                    param1_00 = 0x10043;
                }
            } else if (param3 != 1) {
                if (param3 != 2)
                    return;
                param1_00 = 0x10002;
            } else {
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10044;
        }
    } else {
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x13018c CCanMG_GS::DealSWKey
extern "C" void sw_key_CCanMG_GS_DealSWKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] bool v1;

    param3 = param1;
    if (param3 != 0x21) {
        if (0x22 <= param3) {
            if (param3 == 0x81)
                goto label_1301a6;
            v1 = param3 == 0x82;
        } else {
            v1 = param3 == 0x20;
        }
        if (v1) {
            if (!param2)
                return;
        } else {
            if (param2 != 1) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            if (param3 == 0x10) {
                param1_00 = 0x10054;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0x10 < param3) {
                if (param3 == 0x15) {
                    param1_00 = 0x10025;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x15) {
                    if (param3 != 0x12) {
                        if ((0x12 <= param3) && (param3 != 0x13)) {
                            if (param3 != 0x14)
                                return;
                            dependency_CCan_GotoWin(self, 0);
                            return;
                        }
                        param1_00 = 0x10047;
                    } else {
                        param1_00 = 0x10023;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x1f) {
                    if (param3 <= 0x1f) {
                        if (param3 != 0x16)
                            return;
                        param1_00 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x32) {
                        if (param3 != 0x80)
                            return;
                        param1_00 = 0x10012;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                }
                param1_00 = 0x1001b;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 == 4) {
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (4 < param3) {
                if (param3 == 7) {
                    param1_00 = 0x10005;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (8 <= param3) {
                    if (param3 == 8) {
                        param1_00 = 0x10040;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 9)
                        return;
                } else {
                    if (param3 != 6)
                        return;
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] <= 1) {
                        param1_00 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                }
                param1_00 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 2) {
                if (3 <= param3) {
                    param1_00 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
        param1_00 = 0x10002;
    } else {
    label_1301a6:
        if (!param2)
            return;
        param1_00 = 0x10001;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x131240 CCanJACRefine::DealSWKey
extern "C" void sw_key_CCanJACRefine_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 == 0x82) {
        if ((dependency_CCan_GetCanSubType(self) == 1) ||
            (dependency_CCan_GetCanSubType(self) == 3)) {
            param1_00 = 0x10023;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10043;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x82 < param3) {
        if (param3 == 0x88) {
            if ((dependency_CCan_GetCanSubType(self) != 1) &&
                (dependency_CCan_GetCanSubType(self) != 3))
                param1_00 = 0x10035;
            else {
                param1_00 = 0x10039;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x89 <= param3) {
            if (param3 == 0x8b) {
                param1_00 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0x8b < param3) {
                if (param3 != 0x8d) {
                    if (param3 <= 0x8c) {
                        param1_00 = 0x10002;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x8e)
                        return;
                    param1_00 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x1001b;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 0x89) {
                if (param3 != 0x8a)
                    return;
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            if (param3 != 0x85) {
                if (0x86 <= param3) {
                    if (param3 == 0x86) {
                        param1_00 = 0x1001b;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x87)
                        return;
                    if ((dependency_CCan_GetCanSubType(self) == 1) ||
                        (dependency_CCan_GetCanSubType(self) == 3)) {
                        param1_00 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                } else {
                    if (param3 != 0x83) {
                        if (param3 != 0x84)
                            return;
                        if ((dependency_CCan_GetCanSubType(self) == 1) ||
                            (dependency_CCan_GetCanSubType(self) == 3)) {
                            param1_00 = 0x10034;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        param1_00 = 0x10023;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if ((dependency_CCan_GetCanSubType(self) != 1) &&
                        (dependency_CCan_GetCanSubType(self) != 3)) {
                        param1_00 = 0x10044;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                }
                param1_00 = 0x10055;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if ((dependency_CCan_GetCanSubType(self) == 1) ||
                (dependency_CCan_GetCanSubType(self) == 3)) {
                param1_00 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param3 != 10) {
        if (0xb <= param3) {
            if (param3 != 0x12) {
                if (0x12 < param3) {
                    if (param3 == 0x80) {
                        param1_00 = 0x10012;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x81)
                        return;
                    if ((dependency_CCan_GetCanSubType(self) == 1) ||
                        (dependency_CCan_GetCanSubType(self) == 3)) {
                        param1_00 = 0x10047;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    param1_00 = 0x10034;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0xb) {
                    param1_00 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0xc)
                    return;
                param1_00 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            if (param3 == 6) {
                param1_00 = 0x10000;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 6) {
                if (param3 != 1) {
                    if (param3 != 2)
                        return;
                    param1_00 = 0x10002;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 7) {
                if (param3 != 9)
                    return;
                param1_00 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (dependency_CCan_GetCanSubType(self) != 2) {
                param1_00 = 0x10005;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
        param1_00 = 0x10054;
    } else {
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            param1_00 = 0x10004;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10000;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1326b0 CCanChryslerOther::DealSWKey
extern "C" void sw_key_CCanChryslerOther_DealSWKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (!param2)
        return;
    switch (param3) {
    case 0x17:
    label_132704:
        param1_00 = 0x10001;
        break;
    case 0x18:
    label_13270a:
        param1_00 = 0x10002;
        break;
    case 0x19:
    label_13270e:
        param1_00 = 0x10044;
        break;
    case 0x1a:
    label_132712:
        param1_00 = 0x10043;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_132704;
        case 2:
            goto label_13270a;
        case 3:
            goto label_13270e;
        case 4:
            goto label_132712;
        default:
            return;
        case 6:
        case 0x13:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0x10:
            param1_00 = 0x1003f;
            break;
        case 0x11:
            param1_00 = 0x1003e;
            break;
        case 0x12:
            param1_00 = 0x10047;
            break;
        case 0x14:
            param1_00 = 0x10039;
            break;
        case 0x15:
            param1_00 = 0x10023;
            break;
        case 0x16:
            param1_00 = 0x1001c;
            break;
        case 0x1b:
            param1_00 = 0x10012;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x134380 CCanFIAT::DealSWKey
extern "C" void sw_key_CCanFIAT_DealSWKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (((param2 == 1) && (v1 = (uint32_t)param1 - 3 & 0xff, v1 <= 10)) &&
        (param1_00 = keyTable_241ec8[v1], param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1345d8 CCanBravo::DealSWKey
extern "C" void sw_key_CCanBravo_DealSWKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (((param2 == 1) && (v1 = (uint32_t)param1 - 2 & 0xff, v1 <= 7)) &&
        (param1_00 = keyTable_241ef4[v1], param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x134a94 CCanFluence::DealSWKey
extern "C" void sw_key_CCanFluence_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 0xc) && (param1_00 = keyTable_241f1c[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x135974 CCanChrOthRZ::DealSWKey
extern "C" void sw_key_CCanChrOthRZ_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 6:
            param1_00 = 0x10000;
            break;
        default:
            return;
        case 0x11:
            param1_00 = 0x10001;
            break;
        case 0x12:
            param1_00 = 0x10002;
            break;
        case 0x15:
        case 0x1a:
            param1_00 = 0x10005;
            break;
        case 0x16:
        case 0x1b:
            param1_00 = 0x10034;
            break;
        case 0x17:
            param1_00 = 0x10054;
            break;
        case 0x18:
            param1_00 = 0x10003;
            break;
        case 0x19:
            param1_00 = 0x10004;
            break;
        case 0x1c:
            param1_00 = 0x10044;
            break;
        case 0x1d:
            param1_00 = 0x10043;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 0x11, 0x12, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1374f8 CCanMZD3_Axela::DealSWKey
extern "C" void sw_key_CCanMZD3_Axela_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param3 == 0x2b) {
        param1_00 = 0x10059;
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param3 == 0x2c) {
        param1_00 = 0x1005a;
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param3 == 0x2d) {
        if (!param2)
            return;
    label_137576:
        param1_00 = 0x10001;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param3 != 0x2e) {
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_137576;
        case 2:
            goto label_13757c;
        case 3:
        case 0x29:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0x28:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 6:
        case 0x2a:
            param1_00 = 0x10000;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0x20:
            param1_00 = 0x1001c;
            break;
        case 0x21:
            param1_00 = 0x1002d;
            break;
        case 0x22:
            param1_00 = 0x10047;
            break;
        case 0x23:
            param1_00 = 0x10023;
            break;
        case 0x24:
            param1_00 = 0x1001b;
            break;
        case 0x25:
            param1_00 = 0x1003a;
            break;
        case 0x26:
            param1_00 = 0x1003f;
            break;
        case 0x27:
            param1_00 = 0x1003e;
        }
    } else {
        if (!param2)
            return;
    label_13757c:
        param1_00 = 0x10002;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x137b84 CCanBenzSmart::DealSWKey
extern "C" void sw_key_CCanBenzSmart_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0xb:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0xc:
            param1_00 = 0x10043;
            break;
        case 5:
        case 9:
            param1_00 = 0x10003;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 10:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x138010 CCanCayenne::DealSWKey
extern "C" void sw_key_CCanCayenne_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 0x10001, 0x10002, (uint32_t)param1,
                                   (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10005;
        break;
    case 2:
        param1_00 = 0x10044;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10001;
        break;
    case 5:
        param1_00 = 0x10002;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10003;
        break;
    case 8:
        param1_00 = 0x10004;
        break;
    case 9:
        param1_00 = 0x10023;
        break;
    case 10:
        param1_00 = 0x10040;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x138444 CCanBMWHc::DealSWKey
extern "C" void sw_key_CCanBMWHc_DealSWKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10005;
            break;
        default:
            return;
        case 5:
            param1_00 = 0x10044;
            break;
        case 6:
            param1_00 = 0x10043;
            break;
        case 7:
            param1_00 = 0x10054;
            break;
        case 8:
            param1_00 = 0x10003;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x13a0a8 CCanPg3008Scr::DealSWKey
extern "C" void sw_key_CCanPg3008Scr_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    if (param1 == 0x15) {
        param1_00 = 0x10002;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x16 <= param1) {
        if (param1 != 0x18) {
            if (0x18 < param1) {
                if (param1 != 0xc0) {
                    if (param1 != 0xc1)
                        return;
                    param1_00 = 0x10003;
                } else {
                    param1_00 = 0x10004;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 == 0x16) {
                param1_00 = 0x10000;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 != 0x17)
                return;
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        if (param1 == 0x12) {
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 <= 0x12) {
            if (param1 != 0x11)
                return;
            param1_00 = 0x10005;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 != 0x13) {
            if (param1 != 0x14)
                return;
            param1_00 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    param1_00 = 0x10043;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x13a77c CCanVenucia::DealSWKey
extern "C" void sw_key_CCanVenucia_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param3 == 0x20) {
        if (!param2)
            return;
    label_13a7fc:
        param1_00 = 0x10001;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param3 != 0x21) {
        if (param3 == 0x14) {
            param1_00 = 0x10059;
            if (!param2)
                return;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 == 0x15) {
            param1_00 = 0x1005a;
            if (!param2)
                return;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_13a7fc;
        case 2:
            goto label_13a802;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
        case 8:
            param1_00 = 0x10003;
            break;
        case 6:
            param1_00 = 0x10004;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        default:
            return;
        case 10:
        case 0x25:
            param1_00 = 0x10055;
            break;
        case 0xb:
            param1_00 = 0x1002c;
            break;
        case 0x12:
            param1_00 = 0x10014;
            break;
        case 0x13:
            param1_00 = 0x10029;
            break;
        case 0x22:
            param1_00 = 0x10023;
            break;
        case 0x23:
        case 0x29:
            param1_00 = 0x10035;
            break;
        case 0x24:
            param1_00 = 0x10039;
            break;
        case 0x26:
            param1_00 = 0x10047;
            break;
        case 0x27:
            param1_00 = 0x1001b;
            break;
        case 0x28:
            param1_00 = 0x10000;
            break;
        case 0x2a:
            param1_00 = 0x10040;
            break;
        case 0x2b:
            param1_00 = 0x10034;
            break;
        case 0x2c:
            param1_00 = 0x1001c;
        }
    } else {
        if (!param2)
            return;
    label_13a802:
        param1_00 = 0x10002;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x13b09c CCanSenova::DealSWKey
extern "C" void sw_key_CCanSenova_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint32_t v1;

    param3 = param1;
    if (param3 == 8) {
        if (!param2)
            return;
    label_13b168:
        v1 = 0x10001;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param3 == 9) {
        if (!param2)
            return;
    label_13b170:
        v1 = 0x10002;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param3 == 10) {
        if (param2 == 1) {
            ((unsigned int*)self)[0x3e9] = 1;
            return;
        }
        if (param2 != 2)
            return;
        if (((int32_t*)self)[0x3e9] != 0xff)
            ((int32_t*)self)[0x3e9] = ((int32_t*)self)[0x3e9] + 1;
        if (((uint32_t*)self)[0x3e9] == 0xff || ((uint32_t*)self)[0x3e9] <= 0xe)
            return;
        ((unsigned int*)self)[0x3e9] = 0xff;
        v1 = 0x10014;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (!param2) {
        v1 = ((int32_t*)self)[0x3e9];
        ((unsigned int*)self)[0x3e9] = 0;
        if (0xe <= (uint32_t)(v1 - 1U)) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        v1 = 0x10000;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        goto label_13b168;
    case 2:
        goto label_13b170;
    case 3:
        goto label_13b1f0;
    case 4:
        goto label_13b1da;
    case 5:
        goto label_13b1d6;
    case 6:
        if ((dependency_CCan_GetCanSubType(self) == 3) ||
            (dependency_CCan_GetBtInfo(self), 1 < ((uint8_t*)self)[0xbd0])) {
            v1 = 0x10004;
            break;
        }
        v1 = 0x10000;
        break;
    case 7:
        v1 = 0x10005;
        break;
    default:
        return;
    case 0x10:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] == '\x02') {
            v1 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x10043;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    case 0x11:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            v1 = 0x10004;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    case 0x16:
        if (dependency_CCan_GetCanSubType(self) != 10) {
            v1 = 0x10000;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    case 0x17:
        v1 = 0x10047;
        break;
    case 0x18:
        if (dependency_CCan_GetCanSubType(self) != 9) {
            v1 = 0x10023;
            break;
        }
    label_13b1d6:
        v1 = 0x10003;
        break;
    case 0x19:
        v1 = 0x1001b;
        break;
    case 0x20:
        v1 = 0x10039;
        break;
    case 0x21:
        v1 = 0x10055;
        break;
    case 0x22:
        v1 = 0x10054;
        break;
    case 0x23:
        v1 = 0x10029;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
label_13b1da:
    v1 = 0x10043;
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
label_13b1f0:
    v1 = 0x10044;
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x13bf64 CCan_Jiangling::DealSWKey
extern "C" void sw_key_CCan_Jiangling_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (dependency_CCanHanler_GetFsCanTp() != 0x4f)
        return;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10044;
        break;
    case 4:
        param1_00 = 0x10043;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10054;
        break;
    case 9:
        param1_00 = 0x10014;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x13d2b8 CCanFengshenAX7::DealSWKey
extern "C" void sw_key_CCanFengshenAX7_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10023;
            break;
        case 0xb:
            dependency_CCan_GetBtInfo(self);
            param1_00 = (((char*)self)[0xbd0] != '\x02') ? 0x10043 : 0x10003;
            break;
        case 0xc:
            dependency_CCan_GetBtInfo(self);
            param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10044;
            break;
        case 0xd:
            param1_00 = 0x10054;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x13e3a8 CCanCheryTiggo::DealSWKey
extern "C" void sw_key_CCanCheryTiggo_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 4, 5, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 3 & 0xff;
        if ((v1 <= 0xd) && (param1_00 = keyTable_242040[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x13e9f8 CCanKadjar::DealSWKey
extern "C" void sw_key_CCanKadjar_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        if (dependency_CCan_GetCanSubType(self) != 5)
            return;
        if (param3 != 3) {
            if (param3 != 4)
                return;
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    label_13ea68:
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    switch (param3) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        goto label_13ea68;
    case 4:
        param1_00 = 0x10043;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    default:
        return;
    case 6:
        if (dependency_CCan_GetCanSubType(self) == 0xc) {
            param1_00 = 0x10014;
            break;
        }
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x10000;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 8:
    case 0xb:
    case 0x12:
        param1_00 = 0x10054;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 9:
    case 10:
    case 0x10:
        param1_00 = 0x10003;
        break;
    case 0x13:
        if ((dependency_CCan_GetCanSubType(self) == 0xc) &&
            (dependency_CCan_GetBtInfo(self), 2 <= ((uint8_t*)self)[0xbd0])) {
            param1_00 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10043;
        break;
    case 0x14:
        if ((dependency_CCan_GetCanSubType(self) == 0xc) &&
            (dependency_CCan_GetBtInfo(self), 2 <= ((uint8_t*)self)[0xbd0])) {
            param1_00 = 0x10004;
            break;
        }
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x15:
        param1_00 = 0x10023;
        break;
    case 0x16:
        param1_00 = (dependency_CCan_GetCanSubType(self) != 5) ? 0x1001c : 0x10047;
        break;
    case 0x20:
        param1_00 = 0x10034;
        break;
    case 0x25:
        param1_00 = 0x1001b;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x13fcc0 CCanSLOutLander::DealSWKey
extern "C" void sw_key_CCanSLOutLander_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (!param2)
        goto label_13fce4;
    if (param3 != 0x29) {
        if (param3 == 0x2a) {
            v1 = 0x10059;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
        v1 = 0x1005a;
        dependency_CCan_HandleKeyDirect(self, v1);
    }
    if (param2 == 1) {
        switch (param3) {
        case 1:
        case 0x25:
            v1 = 0x10001;
            break;
        case 2:
        case 0x26:
            v1 = 0x10002;
            break;
        case 3:
        case 0xb:
            v1 = 0x10044;
            break;
        case 4:
        case 0xc:
            v1 = 0x10043;
            break;
        default:
            return;
        case 7:
            v1 = 0x10005;
            break;
        case 8:
            if (!((char*)self)[0x10f2]) {
                ((char*)self)[0x10f2] = 1;
                return;
            }
            return;
        case 9:
            v1 = 0x10003;
            break;
        case 10:
            v1 = 0x10004;
            break;
        case 0x21:
            v1 = 0x10014;
            break;
        case 0x22:
            v1 = 0x10047;
            break;
        case 0x23:
            v1 = 0x10023;
            break;
        case 0x24:
            v1 = 0x1001b;
            break;
        case 0x27:
            v1 = 0x10034;
            break;
        case 0x28:
            v1 = 0x1001c;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
label_13fce4:
    dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    if (!param2) {
        if ((uint8_t)(((char*)self)[0x10f2] - 1U) <= 0xfd)
            dependency_CCan_HandleKeyDirect(self, 0x10000);
        ((char*)self)[0x10f2] = 0;
        return;
    }
    return;
}
// 0x140d40 CCanCheryAiRuize::DealSWKey
extern "C" void sw_key_CCanCheryAiRuize_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    param3 = param1;
    v3 = 0;
    v2 = param3 - 0x20 & 0xff;
    if ((v2 <= 0xd) && (v3 = keyTable_242088[v2], keyTable_2420c0[v2])) {
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, v3);
        return;
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        dependency_CCan_DealVolKey(self, 0x2e, 0x2f, param3, (uint32_t)(param2 == 2));
        if (dependency_CCan_GetCanSubType(self) != 7)
            return;
        if (param2)
            return;
        v1 = ((char*)self)[0x134d] - 1;
        if (v1 <= 0xfd) {
            if (((char*)self)[0x134e] != '\x04') {
                if (((char*)self)[0x134e] != '\a')
                    goto label_140dce;
                v3 = 0x10005;
            } else {
                v3 = 0x10043;
            }
            dependency_CCan_HandleKeyDirect(self, v3);
        }
    label_140dce:
        ((char*)self)[0x134d] = 0;
        ((char*)self)[0x134e] = 0;
        return;
    }
    switch (param3) {
    case 1:
    case 0x2e:
        v3 = 0x10001;
        break;
    case 2:
    case 0x2f:
        v3 = 0x10002;
        break;
    case 3:
    case 0x14:
        v3 = 0x10044;
        break;
    case 4:
        if (dependency_CCan_GetCanSubType(self) != 7) {
            v3 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v3);
            return;
        }
        if (!((char*)self)[0x134d]) {
            ((char*)self)[0x134e] = 4;
        label_140e62:
            ((char*)self)[0x134d] = 1;
        }
        goto label_140eb0;
    case 5:
        if (dependency_CCan_GetCanSubType(self) != 0x12) {
            v3 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, v3);
            return;
        }
        dependency_CCan_GetBtInfo(self);
        if (1 < ((uint8_t*)self)[0xbd0])
            goto label_140e9e;
        v3 = 0x10000;
        dependency_CCan_HandleKeyDirect(self, v3);
        return;
    case 0x15:
        v3 = 0x10000;
        break;
    case 6:
        v3 = 0x10004;
        break;
    case 7:
        if (dependency_CCan_GetCanSubType(self) != 7) {
            v3 = 0x10005;
            dependency_CCan_HandleKeyDirect(self, v3);
            return;
        }
        if (!((char*)self)[0x134d]) {
            ((char*)self)[0x134e] = 7;
            goto label_140e62;
        }
        goto label_140eb0;
    case 8:
        v3 = 0x10054;
        break;
    default:
    label_140eb0:
        if (!v3)
            return;
        break;
    case 0x10:
        v3 = 0x1001f;
        break;
    case 0x11:
        v3 = 0x10020;
        break;
    case 0x12:
        v3 = 0x10014;
        break;
    case 0x13:
        v3 = 0x10043;
        break;
    case 0x16:
        v3 = 0x10040;
        break;
    case 0x17:
        v3 = 0x10005;
        break;
    case 0x18:
        v3 = 0x1002d;
        break;
    case 0x19:
    case 0x2b:
        v3 = 0x10035;
        break;
    case 0x22:
        v3 = 0x1001c;
        break;
    case 0x23:
    case 0x26:
        v3 = 0x10047;
        break;
    case 0x24:
    case 0x27:
        v3 = 0x10003;
        break;
    case 0x25:
        v3 = 0x10016;
        break;
    case 0x28:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] < 2) {
            v3 = 0x1001b;
            dependency_CCan_HandleKeyDirect(self, v3);
            return;
        }
    label_140e9e:
        dependency_CCan_HandleKeyDirect(self, 0x10003);
        goto label_140eb0;
    case 0x29:
        v3 = 0x1001b;
        break;
    case 0x2a:
        v3 = 0x10039;
    }
    dependency_CCan_HandleKeyDirect(self, v3);
    return;
}
// 0x14193c CCanZHV3::DealSWKey
extern "C" void sw_key_CCanZHV3_DealSWKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint32_t v1;

    param3 = param1;
    v1 = param3 - 0x15 & 0xff;
    if (2 <= v1) {
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10005;
            break;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
        case 10:
        case 0x14:
            param1_00 = 0x10003;
            break;
        case 8:
            param1_00 = 0x10004;
            break;
        case 9:
            param1_00 = 0x10054;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x10047;
            break;
        case 0x11:
            param1_00 = 0x10055;
            break;
        case 0x12:
            param1_00 = 0x10014;
            break;
        case 0x13:
            param1_00 = 0x10016;
        }
    } else {
        param1_00 = keyTable_2420d0[v1];
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x142e3c CCanZtDMx5::DealSWKey
extern "C" void sw_key_CCanZtDMx5_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint8_t v2;

    param3 = param1;
    if (dependency_CCan_GetCanSubType(self) == 4) {
        if (param3 == 3) {
            if (param2 == 1) {
                ((char*)self)[0x10ec] = 1;
                return;
            }
            if (param2 == 2) {
                if (((char*)self)[0x10ec] != '\xff')
                    ((char*)self)[0x10ec] = ((char*)self)[0x10ec] + '\x01';
                v2 = ((char*)self)[0x10ec] - 0xf;
                if (v2 <= 0xef) {
                    ((char*)self)[0x10ec] = 0xff;
                    dependency_CCanZtDMx5_CameraSet(self, dependency_Can_IsCamMode() == 0);
                    return;
                }
                return;
            }
            return;
        }
        if (param2)
            goto label_142ebc;
        v1 = ((char*)self)[0x10ec];
        ((char*)self)[0x10ec] = 0;
        v2 = v1 - 1;
        if (0xe <= v2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_142ebc:
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        if (dependency_CCan_GetCanSubType(self) == 4)
            return;
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 4:
        param1_00 = 0x10043;
        break;
    case 5:
    case 0x16:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        if (dependency_CCan_GetCanSubType(self) != 6) {
            param1_00 = 0x10004;
            break;
        }
        param1_00 = 0x10054;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 9:
        param1_00 = 0x10012;
        break;
    default:
        return;
    case 0x10:
        param1_00 = 0x1001b;
        break;
    case 0x11:
        param1_00 = 0x10047;
        break;
    case 0x12:
        param1_00 = 0x1001c;
        break;
    case 0x13:
        param1_00 = 0x10035;
        break;
    case 0x14:
        param1_00 = 0x10057;
        break;
    case 0x15:
        param1_00 = 0x10054;
        break;
    case 0x17:
        param1_00 = 0x10023;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x143c70 CCanBenzVito::DealSWKey
extern "C" void sw_key_CCanBenzVito_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0xb:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0xc:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x1001b;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x143dfc CCanDoblo::DealSWKey
extern "C" void sw_key_CCanDoblo_DealSWKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (((param2 == 1) && (v1 = (uint32_t)param1 - 1 & 0xff, v1 <= 10)) &&
        (param1_00 = keyTable_2421d8[v1], param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1449d8 CCanBMW_Mini::DealSWKey
extern "C" void sw_key_CCanBMW_Mini_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] char v1;
    [[maybe_unused]] bool v2;

    dependency_CCanBMW_Mini_IsCarSrcMode(self);
    dependency_CCan_GetBtInfo(self);
    dependency_Can_GetUIMode();
    if (param1 != 6) {
        if (6 < param1) {
            if (param1 == 0x10) {
                if (param2 == 1) {
                    ((char*)self)[0x156f] = 1;
                    return;
                }
                if (param2 != 2) {
                    if (param2)
                        return;
                    if ((uint8_t)(((char*)self)[0x156f] - 1U) <= 3)
                        dependency_CCan_HandleKeyDirect(self, 0x1002c);
                    ((char*)self)[0x156f] = 0;
                    return;
                }
                v1 = ((char*)self)[0x156f] + '\x01';
                ((char*)self)[0x156f] = v1;
                if (v1 != '\x05')
                    return;
                param1_00 = 0x1001b;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0x11 <= param1) {
                if (param1 == 0x81)
                    goto label_144ad4;
                v2 = param1 == 0x82;
            } else {
                if (param1 == 7) {
                label_144ad4:
                    if (param2 != 1)
                        return;
                    param1_00 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                v2 = param1 == 8;
            }
            if ((!v2) || (param2 != 1))
                return;
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 == 3) {
            if (param2 != 1)
                return;
            param1_00 = 0x10005;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 <= 3) {
            if (param1 != 1) {
                if (param1 != 2)
                    return;
                if (2 <= (uint8_t)(param2 - 1))
                    return;
                param1_00 = 0x10002;
            } else {
                if (2 <= (uint8_t)(param2 - 1))
                    return;
                param1_00 = 0x10001;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 == 4) {
            if (param2 != 1)
                return;
            param1_00 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 != 5)
            return;
        if (param2 != 1)
            return;
        if (dependency_GetLgb5() & 1) {
            param1_00 = 0x10054;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else if (param2 != 1)
        return;
    param1_00 = 0x10000;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x146084 CCanSLOutLanderOld::DealSWKey
extern "C" void sw_key_CCanSLOutLanderOld_DealSWKey([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 4) {
        if (5 <= param3) {
            if (param3 != 6) {
                if (6 <= param3) {
                    if (param3 != 0x20) {
                        if (param3 != 0x21)
                            return;
                        param1_00 = 0x10004;
                    } else {
                        param1_00 = 0x10003;
                    }
                } else {
                    param1_00 = 0x10005;
                }
            } else {
                param1_00 = 0x10000;
            }
        } else if (param3 != 2) {
            if (3 <= param3)
                param1_00 = 0x10043;
            else {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x146218 CCanMZD3_Cx4::DealSWKey
extern "C" void sw_key_CCanMZD3_Cx4_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    switch (param3) {
    case 0xf0:
        if (!param2)
            return;
    label_146296:
        param1_00 = 0x10001;
        break;
    case 0xf1:
        if (!param2)
            return;
    label_14629c:
        param1_00 = 0x10002;
        break;
    case 0xf2:
        param1_00 = 0x10059;
        if (!param2)
            return;
        break;
    case 0xf3:
        param1_00 = 0x1005a;
        if (!param2)
            return;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_146296;
        case 2:
            goto label_14629c;
        case 3:
        case 0x27:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0x26:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 8:
            param1_00 = 0x10000;
            break;
        case 9:
        case 0x22:
            param1_00 = 0x1001b;
            break;
        case 10:
            param1_00 = 0x10003;
            break;
        case 0xb:
            param1_00 = 0x10004;
            break;
        case 0x20:
            param1_00 = 0x10055;
            break;
        case 0x21:
            param1_00 = 0x10047;
            break;
        case 0x23:
            param1_00 = 0x1002d;
            break;
        case 0x24:
            param1_00 = 0x10049;
            break;
        case 0x25:
            param1_00 = 0x10048;
            break;
        case 0x28:
            param1_00 = 0x10029;
            break;
        case 0x29:
            param1_00 = 0x10012;
            break;
        case 0x2a:
            param1_00 = 0x10023;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1472e4 CCanDffg::DealSWKey
extern "C" void sw_key_CCanDffg_DealSWKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    switch (param3) {
    case 0xf1:
        v1 = 0x10002;
        break;
    case 0xf2:
        v1 = 0x10001;
        break;
    case 0xf3:
        v1 = 0x1005a;
        break;
    case 0xf4:
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        v1 = 0x10059;
        dependency_CCan_HandleKeyDirect(self, v1);
    default:
        goto label_147318;
    }
    if (!param2) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
label_147318:
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 0x88) {
        if (0x89 <= param3) {
            if (param3 != 0x91) {
                if (0x92 <= param3) {
                    if (param3 == 0x95) {
                        v1 = 0x10059;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param3 <= 0x95) {
                        if (param3 != 0x93) {
                            v1 = (0x94 <= param3) ? 0x1005a : 0x1003e;
                        } else {
                            v1 = 0x1003f;
                        }
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param3 == 0x97) {
                        v1 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (0x97 <= param3) {
                        if (param3 != 0x98) {
                            if (param3 != 0x99)
                                return;
                            v1 = 0x1002c;
                            dependency_CCan_HandleKeyDirect(self, v1);
                            return;
                        }
                        v1 = 0x10039;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                } else if (param3 != 0x8c) {
                    if (0x8c < param3) {
                        if (param3 == 0x8e) {
                            if (dependency_Can_IsCamMode()) {
                                v1 = ((int32_t*)self)[0x3c8];
                                param1_00 = 6;
                                if (((v1 != 5) && (param1_00 = 7, v1 != 6)) &&
                                    (param1_00 = 8, v1 != 7))
                                    param1_00 = 5;
                            } else {
                                param1_00 = 1;
                            }
                            dependency_CCanDffg_AvmCmd(self, param1_00);
                            return;
                        }
                        if (0x8e <= param3) {
                            if (param3 != 0x8f) {
                                if (param3 != 0x90)
                                    return;
                                v1 = 0x10055;
                            } else {
                                v1 = 0x1002d;
                            }
                        } else {
                            v1 = 0x1001c;
                        }
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param3 == 0x8a) {
                        v1 = 0x10018;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param3 <= 0x8a) {
                        v1 = 0x10020;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    v1 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0x10035;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
        } else {
            if (param3 == 0xc) {
                v1 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 <= 0xc) {
                if (param3 == 4) {
                    v1 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param3 <= 4) {
                    if (param3 == 2) {
                        v1 = 0x10002;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param3 <= 2) {
                        if (param3 != 1)
                            return;
                        v1 = 0x10001;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    v1 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param3 == 6) {
                    v1 = 0x10000;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (6 <= param3) {
                    if (param3 == 7) {
                        v1 = 0x10005;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param3 != 0xb)
                        return;
                    v1 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) != 3) {
                    if (dependency_CCan_GetCanSubType(self) == 1) {
                        dependency_CCan_GetBtInfo(self);
                        if (3 <= ((uint8_t*)self)[0xbd0]) {
                            v1 = 0x10004;
                            dependency_CCan_HandleKeyDirect(self, v1);
                            return;
                        }
                        v1 = 0x10054;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                } else {
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] < 3) {
                        v1 = 0x10054;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                }
                v1 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 == 0x83) {
                v1 = 0x10057;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (0x83 < param3) {
                if (param3 != 0x85) {
                    if (0x85 <= param3) {
                        if (param3 != 0x86) {
                            if (param3 != 0x87)
                                return;
                            v1 = 0x10012;
                        } else {
                            v1 = 0x1001f;
                        }
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    v1 = 0x10039;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 != 0x81) {
                if (0x82 <= param3)
                    v1 = 0x10023;
                else {
                    if (param3 != 0x32)
                        return;
                    v1 = 0x1001b;
                }
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
        }
        v1 = 0x10047;
    } else {
        v1 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x14b08c CCanLifanAll::DealSWKey
extern "C" void sw_key_CCanLifanAll_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0xb:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0xc:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x14b960 CCanBydAs::DealSWKey
extern "C" void sw_key_CCanBydAs_DealSWKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    param1_00 = 0;
    v1 = (uint32_t)param1 - 1 & 0xff;
    if (v1 <= 9)
        param1_00 = keyTable_242270[v1];
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x14cb40 CCanCcH2::DealSWKey
extern "C" void sw_key_CCanCcH2_DealSWKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] char v1;

    param3 = param1;
    if (param3 != 7) {
        if (param2 == 1) {
            switch (param3) {
            case 1:
                param1_00 = 0x10001;
                break;
            case 2:
                param1_00 = 0x10002;
                break;
            default:
                goto label_14cc0c;
            case 9:
                param1_00 = 0x10003;
                break;
            case 10:
                param1_00 = 0x10004;
                break;
            case 0xb:
                param1_00 = 0x10043;
                break;
            case 0xc:
                param1_00 = 0x10044;
                break;
            case 0xd:
                param1_00 = 0x10054;
                break;
            case 0xe:
                param1_00 = 0x10000;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    } else if (param2 != 1) {
        if (param2 != 2) {
            if ((!param2) &&
                (v1 = ((char*)self)[0xffc], ((char*)self)[0xffc] = 0, (uint8_t)(v1 - 1U) <= 0xd)) {
                param1_00 = 0x10005;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            if (((char*)self)[0xffc] != '\xff')
                ((char*)self)[0xffc] = ((char*)self)[0xffc] + '\x01';
            if ((uint8_t)(((char*)self)[0xffc] - 0xfU) <= 0xef) {
                ((char*)self)[0xffc] = 0xff;
                dependency_CCanCcH2_RevCamSet(self, dependency_Can_IsCamMode() == 0);
                return;
            }
        }
    } else {
        ((char*)self)[0xffc] = 1;
    }
label_14cc0c:
    return;
}
// 0x150080 CCanChryslerOne::DealSWKey
extern "C" void sw_key_CCanChryslerOne_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    switch (param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10005;
        break;
    case 6:
        param1_00 = 0x10058;
        break;
    case 7:
        param1_00 = 0x10000;
        break;
    case 8:
        param1_00 = 0x10003;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x150740 CCanGmSb::DealSWKey
extern "C" void sw_key_CCanGmSb_DealSWKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] bool v2;

    param3 = param1;
    if ((((((dependency_CCan_GetCanSubType(self) != 3) &&
            (dependency_CCan_GetCanSubType(self) != 4)) &&
           (dependency_CCan_GetCanSubType(self) != 5)) &&
          ((dependency_CCan_GetCanSubType(self) != 6 &&
            (dependency_CCan_GetCanSubType(self) != 7)))) &&
         ((dependency_CCan_GetCanSubType(self) != 8 &&
           ((dependency_CCan_GetCanSubType(self) != 9 &&
             (dependency_CCan_GetCanSubType(self) != 10)))))) &&
        (dependency_CCan_GetCanSubType(self) != 0xb))
        v2 = 0;
    else {
        v1 = dependency_Can_GetUIMode();
        if ((param3 - 1 & 0xff) <= 1 || param3 == 7)
            return;
        v2 = v1 == 0xc;
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10005;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10054;
        break;
    case 7:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
        break;
    default:
        param1_00 = 0;
    }
    if (v2)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1516f0 CCanKaiYi3X::DealSWKey
extern "C" void sw_key_CCanKaiYi3X_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] bool v2;

    param3 = param1;
    switch (param3) {
    case 0x68:
        param1_00 = 0x10001;
        break;
    case 0x69:
        param1_00 = 0x10002;
        break;
    case 0x6a:
        param1_00 = 0x10044;
        break;
    case 0x6b:
        param1_00 = 0x10043;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        v2 = dependency_Can_GetUIMode() == 1;
        dependency_CCan_GetBtInfo(self);
        if (param3 != 0x72) {
            if (0x73 <= param3) {
                if (param3 == 0x93) {
                    param1_00 = 0x10017;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x93) {
                    if (0x7c < param3) {
                        if (param3 != 0x90) {
                            if (0x91 <= param3) {
                                if (param3 != 0x91) {
                                    if (param3 != 0x92)
                                        return;
                                    param1_00 = 0x1002c;
                                } else {
                                    param1_00 = 0x10019;
                                }
                            } else if (param3 != 0x80) {
                                if (param3 != 0x81)
                                    return;
                                if (2 <= ((uint8_t*)self)[0xbd0])
                                    param1_00 = 0x10004;
                                else {
                                    param1_00 = 0x10044;
                                }
                            } else if (((char*)self)[0xbd0] != '\x02')
                                param1_00 = 0x10043;
                            else {
                                param1_00 = 0x10003;
                            }
                        } else {
                            param1_00 = 0x10014;
                        }
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (0x77 <= param3) {
                        param1_00 = param3 + 0xff90;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x74) {
                        if (0x74 <= param3) {
                            if (param3 != 0x75) {
                                if (param3 != 0x76)
                                    return;
                                param1_00 = 0x1000c;
                            } else {
                                param1_00 = 0x1000b;
                            }
                        } else {
                            if (2 <= ((uint8_t*)self)[0xbd0]) {
                                param1_00 = 0x10004;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            param1_00 = 0x10009;
                        }
                    } else {
                        if (((char*)self)[0xbd0] == '\x02') {
                            param1_00 = 0x10003;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        param1_00 = 0x1000a;
                    }
                    if (!v2)
                        return;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x99) {
                    param1_00 = 0x10041;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x99) {
                    if (param3 != 0x96) {
                        if (0x97 <= param3) {
                            if (param3 != 0x97) {
                                if (param3 != 0x98)
                                    return;
                                param1_00 = 0x10057;
                            } else {
                                param1_00 = 0x10018;
                            }
                        } else if (param3 != 0x94) {
                            if (param3 != 0x95)
                                return;
                            param1_00 = 0x1001f;
                        } else {
                            param1_00 = 0x10055;
                        }
                    } else {
                        param1_00 = 0x10020;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x9c) {
                    param1_00 = 0x10042;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (0x9c < param3) {
                    if (param3 != 0x9d) {
                        if (param3 != 0x9e)
                            return;
                        param1_00 = 0x10049;
                    } else {
                        param1_00 = 0x10048;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x9a) {
                    if (param3 != 0x9b)
                        return;
                    param1_00 = 0x1003c;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            } else {
                if (param3 == 0x18) {
                    param1_00 = 0x10046;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x18) {
                    if (param3 != 6) {
                        if (6 < param3) {
                            if (param3 <= 9) {
                                param1_00 = 0x10003;
                                if (param3 <= 7)
                                    param1_00 = 0x10005;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            if (param3 != 10) {
                                if (param3 != 0x17)
                                    return;
                                param1_00 = 0x10047;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            param1_00 = 0x10004;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (param3 == 3) {
                            param1_00 = 0x10044;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (param3 <= 3) {
                            if (param3 != 1) {
                                if (param3 != 2)
                                    return;
                                param1_00 = 0x10002;
                            } else {
                                param1_00 = 0x10001;
                            }
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (param3 == 4) {
                            param1_00 = 0x10043;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (param3 != 5)
                            return;
                    }
                    param1_00 = 0x10000;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 99) {
                    if (param3 <= 99) {
                        if (param3 != 0x60) {
                            if (0x61 <= param3) {
                                if (param3 != 0x61) {
                                    if (param3 != 0x62)
                                        return;
                                    param1_00 = 0x1001c;
                                } else {
                                    param1_00 = 0x1002d;
                                }
                            } else if (param3 != 0x30) {
                                if (param3 != 0x50)
                                    return;
                                param1_00 = 0x1001e;
                            } else {
                                param1_00 = 0x10015;
                            }
                        } else {
                            param1_00 = 0x10034;
                        }
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 == 0x66) {
                        param1_00 = 0x1003f;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 <= 0x66) {
                        if (param3 != 100) {
                            if (param3 != 0x65)
                                return;
                            param1_00 = 0x1003e;
                        } else {
                            param1_00 = 0x1001b;
                        }
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 == 0x67) {
                        param1_00 = 0x10035;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x71)
                        return;
                    v1 = 0x10007;
                    param1_00 = 0x10042;
                    goto label_1518da;
                }
            }
            param1_00 = 0x10040;
        } else {
            v1 = 0x10008;
            param1_00 = 0x10041;
        label_1518da:
            if (v2)
                param1_00 = v1;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (!param2)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1525e0 CCanGeelyBoy::DealSWKey
extern "C" void sw_key_CCanGeelyBoy_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = param1;
    if (v2 == 7) {
        if (param2 == 1) {
            swKeyState_25bca1 = param2;
            return;
        }
        if (param2 != 2)
            return;
        if (swKeyState_25bca1 != '\xff')
            swKeyState_25bca1 += '\x01';
        v1 = swKeyState_25bca1 - 0xf;
        if (0xf0 <= v1)
            return;
        swKeyState_25bca1 = 0xff;
        dependency_CCanGeelyBoy_CarSet(self, 0xd, dependency_Can_IsCamMode() == 0);
        return;
    }
    if (param2) {
        if (param2 == 1) {
            v2 = v2 - 1 & 0xff;
            if (6 <= v2)
                return;
            param1_00 = keyTable_2423f0[v2];
            if (!param1_00)
                return;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        v1 = swKeyState_25bca1 - 1;
        swKeyState_25bca1 = '\0';
        if (v1 <= 0xd) {
            param1_00 = 0x10005;
            swKeyState_25bca1 = '\0';
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    dependency_CCan_DealVolKey(self, 1, 2, v2, (uint32_t)(param2 == 2));
    return;
}
// 0x1527e0 CCanDfJyX5::DealSWKey
extern "C" void sw_key_CCanDfJyX5_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10043;
            break;
        case 4:
            param1_00 = 0x10044;
            break;
        default:
            return;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x153290 CCanBlsu::DealSWKey
extern "C" void sw_key_CCanBlsu_DealSWKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    param1 -= 0x11;
    if ((param1 <= 0x21) && (param1_00 = keyTable_242408[(uint32_t)param1], param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x153a84 CCanAccordXbs::DealSWKey
extern "C" void sw_key_CCanAccordXbs_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        if (!param2) {
            swKeyState_25bcb0 = 0;
            return;
        }
        if (param1 != 1) {
            if (param1 != 2) {
                swKeyState_25bcb0 = 0;
                return;
            }
            swKeyState_25bcb0 += 1;
            if (swKeyState_25bcb0 <= 5)
                return;
            if ((int32_t)(swKeyState_25bcb0 * -0x80000000) <= -1)
                return;
            param1_00 = 0x10002;
        } else {
            swKeyState_25bcb0 += 1;
            if (swKeyState_25bcb0 < 6)
                return;
            if ((int32_t)(swKeyState_25bcb0 * -0x80000000) <= -1)
                return;
            param1_00 = 0x10001;
        }
    } else {
        swKeyState_25bcb0 = 0;
        swKeyState_25bcb0 = dependency_Z12GetTickCountv();
        switch (param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10005;
            break;
        case 6:
            param1_00 = 0x10054;
            break;
        case 7:
            param1_00 = 0x10003;
            break;
        case 8:
            param1_00 = 0x10004;
            break;
        default:
            return;
        case 0x17:
            param1_00 = 0x10047;
            break;
        case 0x18:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1545f0 CCanBlsuM3::DealSWKey
extern "C" void sw_key_CCanBlsuM3_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (((char*)self)[0xbd0] != '\x02') ? 0x10044 : 0x10003;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10043;
        break;
    case 5:
        param1_00 = 0x10000;
        break;
    case 6:
        param1_00 = 0x10005;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x154c1c CCanBaicEC180::DealSWKey
extern "C" void sw_key_CCanBaicEC180_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            param1_00 = 0x10004;
            break;
        }
        param1_00 = 0x10000;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 9:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10012;
        break;
    case 10:
        param1_00 = 0x10047;
        break;
    case 0xb:
        param1_00 = 0x1001b;
        break;
    case 0xc:
        param1_00 = 0x10016;
        break;
    case 0xd:
        param1_00 = 0x10055;
        break;
    case 0xe:
        param1_00 = 0x1003e;
        break;
    case 0xf:
        param1_00 = 0x1003f;
        break;
    case 0x10:
        param1_00 = 0x10023;
        break;
    default:
        return;
    case 0x15:
        param1_00 = 0x10039;
        break;
    case 0x16:
    case 0x17:
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x155a14 CCanAccordLowXbs::DealSWKey
extern "C" void sw_key_CCanAccordLowXbs_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        if (!param2) {
            swKeyState_25bcb4 = 0;
            return;
        }
        if (param1 != 1) {
            if (param1 != 2) {
                swKeyState_25bcb4 = 0;
                return;
            }
            swKeyState_25bcb4 += 1;
            if (swKeyState_25bcb4 <= 5)
                return;
            if ((int32_t)(swKeyState_25bcb4 * -0x80000000) <= -1)
                return;
            param1_00 = 0x10002;
        } else {
            swKeyState_25bcb4 += 1;
            if (swKeyState_25bcb4 < 6)
                return;
            if ((int32_t)(swKeyState_25bcb4 * -0x80000000) <= -1)
                return;
            param1_00 = 0x10001;
        }
    } else {
        swKeyState_25bcb4 = 0;
        swKeyState_25bcb4 = dependency_Z12GetTickCountv();
        switch (param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0xb:
            param1_00 = 0x10000;
            break;
        case 0xc:
            param1_00 = 0x1001b;
            break;
        case 0xd:
            param1_00 = 0x10023;
            break;
        case 0x17:
            param1_00 = 0x10047;
            break;
        case 0x18:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x156ef0 CCanKrSeries::DealSWKey
extern "C" unsigned int sw_key_CCanKrSeries_DealSWKey([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    switch (param1) {
    case 0x10:
        param1_00 = 0x10000;
        break;
    case 0x11:
        param1_00 = 0x10005;
        break;
    case 0x12:
    case 0x1f:
    case 0x34:
        param1_00 = 0x10044;
        break;
    case 0x13:
    case 0x20:
    case 0x2f:
        param1_00 = 0x10043;
        break;
    case 0x14:
    case 0x19:
    case 0x84:
        param1_00 = 0x10001;
        break;
    case 0x15:
    case 0x1a:
    case 0x85:
        param1_00 = 0x10002;
        break;
    case 0x16:
    case 0x33:
        goto label_1570c4;
    case 0x17:
        param1_00 = 0x10004;
        break;
    case 0x18:
        param1_00 = 0x10014;
        break;
    case 0x1b:
        if (dependency_CCan_GetCanSubType(self) == 2) {
            param1_00 = 0x1001f;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return 0;
        }
        v1 = dependency_CCan_GetCanSubType(self);
        v2 = 0x10055;
        param1_00 = 0x10034;
        goto label_157052;
    case 0x1c:
        v1 = dependency_CCan_GetCanSubType(self);
        v2 = 0x1001b;
        param1_00 = 0x10055;
        goto label_157052;
    case 0x1d:
        v1 = dependency_CCan_GetCanSubType(self);
        v2 = 0x10043;
        param1_00 = 0x10003;
        goto label_15703c;
    case 0x1e:
        if (dependency_CCan_GetCanSubType(self) != 2) {
            v1 = dependency_CCan_GetCanSubType(self);
            v2 = 0x1002d;
            param1_00 = 0x10039;
            goto label_157052;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return 0;
    case 0x21:
    case 0x31:
        param1_00 = 0x1001b;
        break;
    case 0x22:
        param1_00 = 0x1001c;
        break;
    case 0x23:
    case 0x2e:
        param1_00 = 0x10023;
        break;
    case 0x24:
        v1 = dependency_CCan_GetCanSubType(self);
        v2 = 0x10039;
        param1_00 = 0x10035;
    label_15703c:
        if (v1 == 2)
            param1_00 = v2;
        break;
    case 0x25:
        param1_00 = 0x10029;
        break;
    case 0x26:
        param1_00 = 0x10059;
        break;
    case 0x27:
        param1_00 = 0x1005a;
        break;
    case 0x28:
    case 0x3a:
        param1_00 = 0x1002d;
        break;
    case 0x29:
        v1 = dependency_CCan_GetCanSubType(self);
        v2 = 0x10034;
        param1_00 = 0x10047;
    label_157052:
        if (v1 == 1)
            param1_00 = v2;
        break;
    case 0x2a:
        param1_00 = 0x1001f;
        break;
    case 0x2b:
        param1_00 = 0x10020;
        break;
    case 0x2c:
        param1_00 = 0x10035;
        break;
    case 0x2d:
        param1_00 = 0x10047;
        break;
    case 0x30:
        param1_00 = 0x10054;
        break;
    case 0x32:
        param1_00 = 0x10026;
        break;
    case 0x35:
        param1_00 = 0x10057;
        break;
    case 0x36:
        param1_00 = 0x10017;
        break;
    case 0x37:
        param1_00 = 0x10015;
        break;
    case 0x38:
        param1_00 = 0x10042;
        break;
    case 0x39:
        param1_00 = 0x10041;
        break;
    case 0x3b:
        param1_00 = 0x10061;
        break;
    case 0x3c:
        param1_00 = 0x1002c;
        break;
    default:
        return 0;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return 0;
label_1570c4:
    param1_00 = 0x10003;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return 0;
}
// 0x158240 CCanPg2x::DealSWKey
extern "C" unsigned int sw_key_CCanPg2x_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2 != 1)
        v2 = 0;
    else {
        v1 = (uint32_t)param1 - 3 & 0xff;
        v2 = 1;
        if ((v1 <= 8) && (param1_00 = keyTable_2425a4[v1], param1_00 != -1))
            dependency_CCan_HandleKeyDirect(self, param1_00);
    }
    return v2;
}
// 0x158840 CCanCcWingle::DealSWKey
extern "C" void sw_key_CCanCcWingle_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0xb:
        case 0xe:
            param1_00 = 0x10043;
            break;
        case 0xc:
        case 0xd:
            param1_00 = 0x10044;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x15919c CCanTeanaOld::DealSWKey
extern "C" void sw_key_CCanTeanaOld_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    if (param1 == 1) {
        ((char*)self)[0xfa4] = 1;
        return;
    }
    if (param1) {
        if (param1 == 2) {
            dependency_CCan_HandleKeyDirect(self, 0x10043);
            return;
        }
        return;
    }
    if ((((char*)self)[0xfa4] == '\x01') && (((uint32_t*)self)[0x3ea] <= 0xe))
        dependency_CCan_HandleKeyDirect(self, 0x10044);
    ((char*)self)[0xfa4] = 0;
    ((unsigned int*)self)[0x3ea] = 0;
    return;
}
// 0x159400 CCanSailDtT60::DealSWKey
extern "C" void sw_key_CCanSailDtT60_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    if (param1 != 6) {
        if (7 <= param1) {
            if (param1 != 0x16) {
                if (0x17 <= param1) {
                    if (param1 != 0x32) {
                        if (param1 != 0x80)
                            return;
                        param1_00 = 0x10012;
                    } else {
                        param1_00 = 0x1001b;
                    }
                } else if (param1 != 7) {
                    if (param1 != 0x13)
                        return;
                    param1_00 = 0x10047;
                } else {
                    param1_00 = 0x10005;
                }
            } else {
                param1_00 = 0x10000;
            }
        } else if (param1 != 2) {
            if (3 <= param1) {
                if (param1 != 3) {
                    if (param1 != 4)
                        return;
                    param1_00 = 0x10044;
                } else {
                    param1_00 = 0x10043;
                }
            } else {
                if (param1 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x15b7a8 CCanChrOthXbs::DealSWKey
extern "C" void sw_key_CCanChrOthXbs_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 2, 3, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10005;
        break;
    case 2:
        param1_00 = 0x10001;
        break;
    case 3:
        param1_00 = 0x10002;
        break;
    case 4:
        param1_00 = 0x10043;
        break;
    case 5:
        param1_00 = 0x10044;
        break;
    case 6:
    case 9:
        param1_00 = 0x10003;
        break;
    case 7:
        param1_00 = 0x10054;
        break;
    case 8:
        param1_00 = 0x10034;
        break;
    case 10:
        param1_00 = 0x10004;
        break;
    case 0xb:
        param1_00 = 0x10000;
        break;
    case 0xc:
        param1_00 = 0x10039;
        break;
    case 0xd:
        param1_00 = 0x10023;
        break;
    case 0xe:
        param1_00 = 0x1003e;
        break;
    case 0xf:
        param1_00 = 0x1003f;
        break;
    case 0x10:
        param1_00 = 0x1001c;
        break;
    case 0x11:
        param1_00 = 0x10012;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x15c2bc CCanLexusIs250::DealSWKey
extern "C" void sw_key_CCanLexusIs250_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10003;
            break;
        case 9:
            param1_00 = 0x10004;
            break;
        case 10:
            param1_00 = 0x10054;
            break;
        case 0xb:
            dependency_CCan_HandleAC(self);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x15d20c CCanRenaul::DealSWKey
extern "C" void sw_key_CCanRenaul_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    switch (param1) {
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        if (param3 == 0x42) {
            param1_00 = 0x10034;
            break;
        }
        if (param3 <= 0x42) {
            if (param3 != 9) {
                if (9 < param3) {
                    if (param3 != 0x16) {
                        if (0x16 < param3) {
                            if (param3 != 0x40) {
                                if (param3 != 0x41)
                                    return;
                                param1_00 = 0x10023;
                            } else {
                                param1_00 = 0x10029;
                            }
                            break;
                        }
                        if (param3 == 0x13) {
                            param1_00 = 0x1003e;
                            break;
                        }
                        if (param3 != 0x14)
                            return;
                        param1_00 = 0x1003f;
                        break;
                    }
                    if (dependency_CCan_GetCanSubType(self) != 3) {
                        param1_00 = 0x1002c;
                        break;
                    }
                    dependency_CCan_GetBtInfo(self);
                    if (2 <= ((uint8_t*)self)[0xbd0]) {
                        param1_00 = 0x10004;
                        break;
                    }
                    param1_00 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 6) {
                    if (param3 <= 6) {
                        if (param3 != 1) {
                            if (param3 != 2)
                                return;
                            param1_00 = 0x10002;
                        } else {
                            param1_00 = 0x10001;
                        }
                        break;
                    }
                    if (param3 != 7) {
                        if (param3 != 8)
                            return;
                        param1_00 = 0x10054;
                        break;
                    }
                    if (dependency_CCan_GetCanSubType(self) != 2) {
                        param1_00 = 0x10005;
                        break;
                    }
                    param1_00 = 0x10055;
                    break;
                }
                if (dependency_CCan_GetCanSubType(self) != 3) {
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] <= 1) {
                        param1_00 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                } else {
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] <= 1) {
                        param1_00 = 0x10043;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                }
            } else {
                if (dependency_CCan_GetCanSubType(self) == 2) {
                    param1_00 = 0x10016;
                    break;
                }
                if (dependency_CCan_GetCanSubType(self) == 3) {
                    param1_00 = 0x10000;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) == 4) {
                    param1_00 = 0x1001b;
                    break;
                }
            }
            param1_00 = 0x10003;
            break;
        }
        if (param3 == 0x48) {
            param1_00 = 0x10039;
            break;
        }
        if (param3 <= 0x48) {
            if (param3 == 0x45) {
                param1_00 = 0x1001c;
                break;
            }
            if (param3 <= 0x45) {
                if (param3 != 0x43) {
                    if (param3 != 0x44)
                        return;
                    param1_00 = 0x1001b;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x10055;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 == 0x46) {
                param1_00 = 0x10047;
                break;
            }
            if (param3 != 0x47)
                return;
            param1_00 = 0x10000;
            break;
        }
        if (param3 == 0x4b) {
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x4b < param3) {
            if (param3 != 0x4c) {
                if (param3 != 0x4d)
                    return;
                param1_00 = 0x1003e;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1_00 = 0x1003f;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 == 0x49) {
            param1_00 = 0x10035;
            break;
        }
        if (param3 != 0x4a)
            return;
        param1_00 = 0x10043;
        break;
    case 3:
        if (!param2)
            return;
        param1_00 = 0x10043;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 4:
        if (!param2)
            return;
        param1_00 = 0x10044;
        break;
    case 0x4e:
        param1_00 = 0x10059;
        if (!param2)
            return;
        break;
    case 0x4f:
        param1_00 = 0x1005a;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x15ec3c CCanVenuciaD60::DealSWKey
extern "C" void sw_key_CCanVenuciaD60_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param3 == 0x20) {
        if (!param2)
            return;
    label_15ec9e:
        param1_00 = 0x10001;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param3 != 0x21) {
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_15ec9e;
        case 2:
            goto label_15eca4;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10003;
            break;
        case 10:
        case 0x25:
            param1_00 = 0x10055;
            break;
        case 0xb:
            param1_00 = 0x10004;
            break;
        case 0xc:
            param1_00 = 0x1002c;
            break;
        case 0x12:
            param1_00 = 0x10014;
            break;
        case 0x22:
            param1_00 = 0x10023;
            break;
        case 0x23:
            param1_00 = 0x10035;
            break;
        case 0x24:
            param1_00 = 0x1001b;
            break;
        case 0x26:
            param1_00 = 0x10047;
        }
    } else {
        if (!param2)
            return;
    label_15eca4:
        param1_00 = 0x10002;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x161838 CCanMZD6_Xbs::DealSWKey
extern "C" void sw_key_CCanMZD6_Xbs_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;

    if (param2 != 1)
        return;
    v1 = param1 - 1;
    if (0x15 <= v1) {
        if (!param1)
            return;
        param1_00 = 0;
    } else {
        param1_00 = keyTable_24278c[(uint32_t)v1];
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x161af4 CCanGMC::DealSWKey
extern "C" void sw_key_CCanGMC_DealSWKey([[maybe_unused]] void* self,
                                         [[maybe_unused]] unsigned char param1,
                                         [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0x14:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0x13:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10000;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0x12:
            param1_00 = 0x1002c;
            break;
        case 0x18:
            param1_00 = 0x1001b;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x16204c CCanSailDtT60Rzc::DealSWKey
extern "C" void sw_key_CCanSailDtT60Rzc_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 0x21) {
        if (param3 <= 0x21) {
            if (10 <= param3) {
                if (param3 == 0x11) {
                    param1_00 = 0x1001b;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (0x12 <= param3) {
                    if (param3 == 0x13) {
                        dependency_CCan_GetBtInfo(self);
                        if (2 <= ((uint8_t*)self)[0xbd0]) {
                            param1_00 = 0x10003;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        param1_00 = 0x10005;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (0x13 <= param3) {
                        if (param3 != 0x20)
                            return;
                        param1_00 = 0x10047;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] < 2) {
                        param1_00 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                } else if (param3 != 10) {
                    if (param3 != 0x10)
                        return;
                    param1_00 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x10004;
            } else {
                if (8 <= param3) {
                    param1_00 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 3) {
                    param1_00 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 3) {
                    if (param3 != 1) {
                        if (param3 != 2)
                            return;
                        param1_00 = 0x10002;
                    } else {
                        param1_00 = 0x10001;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 6) {
                    param1_00 = 0x10000;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 6) {
                    if (param3 != 4)
                        return;
                    param1_00 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x10005;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 == 0x29) {
            param1_00 = 0x10035;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 <= 0x29) {
            if (param3 == 0x25) {
                param1_00 = 0x10017;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 0x25) {
                if ((param3 != 0x23) && (0x24 <= param3))
                    param1_00 = 0x10018;
                else {
                    param1_00 = 0x10055;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 == 0x27) {
                param1_00 = 0x10023;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 0x27) {
                param1_00 = 0x10034;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1_00 = 0x10047;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 == 0x2d) {
            param1_00 = 0x1001b;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 <= 0x2d) {
            if (param3 != 0x2b) {
                param1_00 = (0x2c <= param3) ? 0x1003e : 0x1002c;
            } else {
                param1_00 = 0x1003f;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 == 0x2f) {
            param1_00 = 0x10049;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 <= 0x2e) {
            param1_00 = 0x10048;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 != 0x80)
            return;
    }
    param1_00 = 0x10012;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x163da8 CCanToyotaRzc::DealSWKey
extern "C" void sw_key_CCanToyotaRzc_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (!param2) {
        if ((uint8_t)(((char*)self)[0x143c] - 1U) <= 8)
            dependency_CCan_HandleKeyDirect(self, 0x10005);
        ((char*)self)[0x143c] = 0;
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 == 0x14) {
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x15 <= param3) {
        if (param3 != 0x83) {
            if (param3 <= 0x83) {
                if (param3 == 0x16) {
                    param1_00 = 0x1002c;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x15) {
                    param1_00 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x81) {
                    param1_00 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x82)
                    return;
                param1_00 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 0x86) {
                if (0x86 < param3) {
                    if (param3 != 0x87) {
                        if (param3 != 0x88)
                            return;
                        param1_00 = 0x10005;
                    } else {
                        param1_00 = 0x10014;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x84) {
                    param1_00 = 0x1003f;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x85)
                    return;
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        if (param3 == 7) {
            ((char*)self)[0x143c] = 1;
            return;
        }
        if (7 < param3) {
            if (param3 == 10) {
                param1_00 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 10) {
                if (param3 != 8) {
                    if (param3 != 9)
                        return;
                    param1_00 = 0x10003;
                } else {
                    param1_00 = 0x10054;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 == 0xb) {
                param1_00 = 0x10055;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 0x13)
                return;
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 == 2) {
            param1_00 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 <= 2) {
            if (param3 != 1)
                return;
            param1_00 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 != 3) {
            if (param3 != 4)
                return;
            param1_00 = 0x1003f;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    param1_00 = 0x1003e;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x167ff4 CCanRenaulKoleos::DealSWKey
extern "C" void sw_key_CCanRenaulKoleos_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10043;
            break;
        case 4:
            param1_00 = 0x10044;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 9:
        case 10:
            param1_00 = 0x10003;
            break;
        case 0xb:
            param1_00 = 0x10054;
            break;
        case 0x15:
            param1_00 = 0x10023;
            break;
        case 0x16:
            param1_00 = 0x1002c;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x169f48 CCanSailDtG10::DealSWKey
extern "C" void sw_key_CCanSailDtG10_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = (uint8_t)(param1 - 0x1e);
    if ((v1 <= 5) && (param1_00 = keyTable_2429b4[v1], keyTable_2429cc[v1])) {
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param2 != 1)
        return;
    switch (param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
    case 0x14:
        param1_00 = 0x10043;
        break;
    case 4:
    case 0x15:
        param1_00 = 0x10044;
        break;
    default:
        return;
    case 6:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            param1_00 = 0x10004;
            break;
        }
        param1_00 = 0x10000;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 7:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x02') {
            param1_00 = 0x10005;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x10:
        param1_00 = 0x10047;
        break;
    case 0x11:
        param1_00 = 0x10023;
        break;
    case 0x12:
        param1_00 = 0x10055;
        break;
    case 0x13:
        param1_00 = 0x10000;
        break;
    case 0x16:
        param1_00 = 0x10034;
        break;
    case 0x17:
        param1_00 = 0x10014;
        break;
    case 0x18:
        param1_00 = 0x1001b;
        break;
    case 0x19:
        param1_00 = 0x10018;
        break;
    case 0x1a:
        param1_00 = 0x10003;
        break;
    case 0x1b:
        param1_00 = 0x10035;
        break;
    case 0x1c:
        param1_00 = 0x1001c;
        break;
    case 0x1d:
        param1_00 = 0x10017;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x16a490 CCanBmwWithCD::DealSWKey
extern "C" void sw_key_CCanBmwWithCD_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 4:
            param1_00 = 0x10054;
            break;
        case 5:
            param1_00 = 0x1001b;
            break;
        case 6:
        case 0x13:
            param1_00 = 0x10005;
            break;
        default:
            return;
        case 0x11:
            param1_00 = 0x10044;
            break;
        case 0x12:
            param1_00 = 0x10043;
            break;
        case 0x14:
            param1_00 = 0x10003;
            break;
        case 0x15:
            param1_00 = 0x10047;
            break;
        case 0x16:
            param1_00 = 0x10023;
            break;
        case 0x17:
            param1_00 = 0x1002c;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x16c534 CCanHyundaiXbs::DealSWKey
extern "C" void sw_key_CCanHyundaiXbs_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 9) && (param1_00 = keyTable_2429dc[v1], param1_00 != 0xffff)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x171448 CCanSciRzc::DealSWKey
extern "C" void sw_key_CCanSciRzc_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    __android_log_print(3, "[lgb]CanNative", "Key = %d", param1);
    switch (param1) {
    case 1:
        param1_00 = 0x1002d;
        break;
    case 2:
        param1_00 = 0x10034;
        break;
    case 3:
        param1_00 = 0x10047;
        break;
    case 4:
        param1_00 = 0x10040;
        break;
    case 5:
        param1_00 = 0x1001c;
        break;
    case 6:
        param1_00 = 0x10019;
        break;
    case 7:
        param1_00 = 0x10012;
        break;
    default:
        return;
    case 0x11:
        param1_00 = 0x10005;
        break;
    case 0x12:
        param1_00 = 0x1003e;
        break;
    case 0x13:
        param1_00 = 0x1003f;
        break;
    case 0x14:
        param1_00 = 0x10001;
        break;
    case 0x15:
        param1_00 = 0x10002;
        break;
    case 0x16:
        param1_00 = 0x10000;
        break;
    case 0x17:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x10043;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x18:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x10044;
            break;
        }
        param1_00 = 0x10004;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x30:
        param1_00 = 0x10003;
        break;
    case 0x31:
        param1_00 = 0x10004;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x173748 CCanFordRzc::DealSWKey
extern "C" void sw_key_CCanFordRzc_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] bool v4;

    param3 = param1;
    v1 = dependency_Can_GetUIMode();
    if (0x20 <= param3) {
        dependency_CCanFordRzc_DealPKey(self, param1, param2);
        return;
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    v4 = v1 == 0xc;
    switch (param3) {
    case 1:
        v2 = 0x10001;
        break;
    case 2:
        v2 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0x3404]) {
            v3 = 9;
            if (((int32_t*)self)[0x58b]) {
                dependency_CCanFordRzc_SendCmd(self, v3);
                return;
            }
            if (v4) {
            label_17393c:
                v3 = 0x22;
                if (((int32_t*)self)[0x84f] != 2)
                    v3 = 8;
                dependency_CCanFordRzc_CarSet(self, 0xa9, v3);
                return;
            }
        }
        if (((char*)self)[0xbd0] != '\x04') {
            v2 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        v2 = 0x10004;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    case 4:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0x3404]) {
            if (((int32_t*)self)[0x58b]) {
                v3 = 8;
                dependency_CCanFordRzc_SendCmd(self, v3);
                return;
            }
            if (v4) {
            label_173908:
                v3 = 0x21;
                if (((int32_t*)self)[0x84f] != 2)
                    v3 = 9;
                dependency_CCanFordRzc_CarSet(self, 0xa9, v3);
                return;
            }
        }
        if (((char*)self)[0xbd0] != '\x02') {
            v2 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        v2 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    case 5:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0x3404]) {
            v3 = 1;
            v2 = ((int32_t*)self)[0x58b];
        label_173872:
            if (v2) {
                dependency_CCanFordRzc_SendCmd(self, v3);
                return;
            }
        }
        goto label_173874;
    case 6:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0x3404]) {
            v3 = 3;
            v2 = ((int32_t*)self)[0x58b];
            goto label_173872;
        }
    label_173874:
        if (((uint8_t*)self)[0xbd0] <= 2) {
            v2 = 0x10054;
            break;
        }
        v2 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    case 7:
        v2 = 0x10005;
        break;
    case 8:
    case 0x13:
        v2 = 0x1001b;
        break;
    case 9:
        v2 = 0x10000;
        break;
    case 10:
        v2 = 0x10057;
        break;
    case 0xb:
        if ((((char*)self)[0x3404]) && (v3 = 5, ((int32_t*)self)[0x58b])) {
            dependency_CCanFordRzc_SendCmd(self, v3);
            return;
        }
        v2 = 0x10003;
        break;
    case 0xc:
        if ((((char*)self)[0x3404]) && (v3 = 4, ((int32_t*)self)[0x58b])) {
            dependency_CCanFordRzc_SendCmd(self, v3);
            return;
        }
        v2 = 0x10004;
        break;
    default:
        return;
    case 0xe:
        if (((char*)self)[0x3404]) {
            v3 = 10;
            if (((int32_t*)self)[0x58b]) {
                dependency_CCanFordRzc_SendCmd(self, v3);
                return;
            }
            if (v4) {
                v3 = 0x2b;
                if (((int32_t*)self)[0x84f] != 2)
                    v3 = 7;
                dependency_CCanFordRzc_CarSet(self, 0xa9, v3);
                return;
            }
        }
        v2 = 0x10048;
        break;
    case 0xf:
        if (((char*)self)[0x3404]) {
            v3 = 0xb;
            if (((int32_t*)self)[0x58b]) {
                dependency_CCanFordRzc_SendCmd(self, v3);
                return;
            }
            if (v4) {
                v3 = 0x2a;
                if (((int32_t*)self)[0x84f] != 2)
                    v3 = 6;
                dependency_CCanFordRzc_CarSet(self, 0xa9, v3);
                return;
            }
        }
        v2 = 0x10049;
        break;
    case 0x10:
        if (((char*)self)[0x3404]) {
            v3 = 0x19;
            if (((int32_t*)self)[0x58b]) {
                dependency_CCanFordRzc_SendCmd(self, v3);
                return;
            }
            if (v4)
                goto label_173908;
        }
        v2 = 0x10043;
        break;
    case 0x11:
        if (((char*)self)[0x3404]) {
            v3 = 0x1a;
            if (((int32_t*)self)[0x58b]) {
                dependency_CCanFordRzc_SendCmd(self, v3);
                return;
            }
            if (v4)
                goto label_17393c;
        }
        v2 = 0x10044;
        break;
    case 0x12:
        if (((char*)self)[0x3404]) {
            v3 = 0xc;
            if (((int32_t*)self)[0x58b]) {
                dependency_CCanFordRzc_SendCmd(self, v3);
                return;
            }
            if (v4) {
                v3 = 0x24;
                if (!((int32_t*)self)[0x864])
                    v3 = 0x23;
                dependency_CCanFordRzc_CarSet(self, 0xa9, v3);
                return;
            }
        }
        v2 = 0x1002c;
        break;
    case 0x14:
        v2 = 0x10047;
        break;
    case 0x15:
        v2 = 0x1001c;
        break;
    case 0x16:
        dependency_CCan_HandleAC(self);
        return;
    case 0x17:
        v2 = 0x10041;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x177de4 CCanJACRefineOd::DealSWKey
extern "C" void sw_key_CCanJACRefineOd_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 == 0x81) {
        if ((dependency_CCan_GetCanSubType(self) == 1) ||
            (dependency_CCan_GetCanSubType(self) == 2)) {
            param1_00 = 0x10047;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10034;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x82 <= param3) {
        if (param3 == 0x86) {
            param1_00 = 0x1001b;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 <= 0x86) {
            if (param3 == 0x83) {
                if ((dependency_CCan_GetCanSubType(self) == 1) ||
                    (dependency_CCan_GetCanSubType(self) == 2)) {
                    param1_00 = 0x10055;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0x83 <= param3) {
                if (param3 == 0x84) {
                    if ((dependency_CCan_GetCanSubType(self) == 1) ||
                        (dependency_CCan_GetCanSubType(self) == 2)) {
                        param1_00 = 0x10034;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    param1_00 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x85)
                    return;
                if ((dependency_CCan_GetCanSubType(self) != 1) &&
                    (dependency_CCan_GetCanSubType(self) != 2)) {
                    param1_00 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            } else if ((dependency_CCan_GetCanSubType(self) == 1) ||
                       (dependency_CCan_GetCanSubType(self) == 2)) {
                param1_00 = 0x10023;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 != 0x89) {
            if (0x8a <= param3) {
                if (param3 == 0x8a) {
                    param1_00 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x8b)
                    return;
            } else {
                if (param3 == 0x87) {
                    if ((dependency_CCan_GetCanSubType(self) == 1) ||
                        (dependency_CCan_GetCanSubType(self) == 2)) {
                        param1_00 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    param1_00 = 0x10055;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x88)
                    return;
                if ((dependency_CCan_GetCanSubType(self) == 1) ||
                    (dependency_CCan_GetCanSubType(self) == 2)) {
                    param1_00 = 0x10039;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            }
            param1_00 = 0x10035;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else if (param3 != 9) {
        if (10 <= param3) {
            if (param3 == 0xc) {
                param1_00 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0xc < param3) {
                if (param3 != 0x12) {
                    if (param3 != 0x80)
                        return;
                    param1_00 = 0x10012;
                } else {
                    param1_00 = 0x10054;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 10) {
                if (param3 != 0xb)
                    return;
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            dependency_CCan_GetBtInfo(self);
            if (2 <= ((uint8_t*)self)[0xbd0]) {
                param1_00 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            if (param3 == 2) {
                param1_00 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 2) {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 6) {
                if (param3 != 7)
                    return;
                param1_00 = 0x10005;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
        param1_00 = 0x10000;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    param1_00 = 0x10003;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x17bdd0 CCanDffgS560::DealSWKey
extern "C" void sw_key_CCanDffgS560_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] char v1;
    [[maybe_unused]] int32_t v2;

    param3 = param1;
    switch (param3) {
    case 0xf1:
        v2 = 0x10002;
        if (!param2)
            goto label_17be60;
        goto label_17be08;
    case 0xf2:
        v2 = 0x10001;
        break;
    case 0xf3:
        v2 = 0x10049;
        break;
    case 0xf4:
        if (param2) {
            v2 = 0x10048;
            goto label_17be08;
        }
        goto label_17be60;
    default:
        if (param3 == 7) {
            if (param2 == 1) {
                ((char*)self)[0xf21] = 1;
                return;
            }
            if (param2 == 2) {
                if (((char*)self)[0xf21] != '\xff')
                    ((char*)self)[0xf21] = ((char*)self)[0xf21] + '\x01';
                if ((uint8_t)(((char*)self)[0xf21] - 0xfU) <= 0xef) {
                    ((char*)self)[0xf21] = 0xff;
                    param1_00 = (dependency_Can_IsCamMode()) ? 2 : 1;
                    dependency_CCanDffgS560_CameraSet(self, param1_00);
                    return;
                }
                return;
            }
            return;
        }
        goto label_17be5e;
    }
    if (param2) {
    label_17be08:
        dependency_CCan_HandleKeyDirect(self, v2);
    label_17be5e:
        if (param2) {
            if (param2 != 1) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            if (param3 == 0x82) {
                v2 = 0x10047;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (0x83 <= param3) {
                if (param3 == 0x86) {
                    v2 = 0x10055;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (param3 <= 0x86) {
                    if (param3 != 0x84) {
                        v2 = (0x85 <= param3) ? 0x10034 : 0x10039;
                    } else {
                        v2 = 0x1002d;
                    }
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (param3 == 0x88) {
                    v2 = 0x1002c;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (0x88 <= param3) {
                    if (param3 != 0x89)
                        return;
                    v2 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
            } else {
                if (param3 == 4) {
                    v2 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (4 < param3) {
                    if (param3 != 6) {
                        if (6 <= param3) {
                            if (param3 != 0x81)
                                return;
                            v2 = 0x10012;
                        } else {
                            v2 = 0x10000;
                        }
                    } else {
                        v2 = 0x10003;
                    }
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (param3 == 2) {
                    v2 = 0x10002;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (param3 <= 2) {
                    if (param3 != 1)
                        return;
                    v2 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
            }
            v2 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
    }
label_17be60:
    v1 = ((char*)self)[0xf21];
    ((char*)self)[0xf21] = 0;
    if (0xe <= (uint8_t)(v1 - 1U)) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    v2 = 0x10005;
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x1896c0 CCanVolvoLz::DealSWKey
extern "C" void sw_key_CCanVolvoLz_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10005;
            break;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
        case 8:
            param1_00 = 0x10003;
            break;
        case 9:
            param1_00 = 0x10004;
            break;
        case 10:
            param1_00 = 0x1003f;
            break;
        case 0xb:
            param1_00 = 0x1003e;
            break;
        default:
            return;
        case 0xd:
            param1_00 = 0x1002c;
            break;
        case 0x19:
            param1_00 = 0x10054;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x18c294 CCanHondaOd::DealSWKey
extern "C" void sw_key_CCanHondaOd_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;

    v1 = dependency_Can_GetUIMode();
    if (param2 != 1)
        return;
    v3 = v1 - 0xc;
    v2 = v3 + (uint32_t)(v3 == 0);
    if (param1 != 4) {
        if (param1 != 7) {
            if (param1 != 3)
                return;
            if (v2 != v3)
                return;
            v2 = 0x10044;
        } else {
            v2 = 0x10005;
        }
    } else {
        if (v2 != v3)
            return;
        v2 = 0x10043;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x190c24 CCanHmM3S7Wc::DealSWKey
extern "C" void sw_key_CCanHmM3S7Wc_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    __android_log_print(3, "[lgb]CanNative", "Key = %d", param1);
    switch (param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10000;
        break;
    default:
        return;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10004;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    case 10:
        param1_00 = 0x10005;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x195198 CCanBYDS6::DealSWKey
extern "C" unsigned int sw_key_CCanBYDS6_DealSWKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    param1 -= 0x10;
    if ((param1 <= 7) && (param1_00 = keyTable_2447ac[(uint32_t)param1], param1_00 != -1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    return 0;
}
// 0x19545c CCanSciDst::DealSWKey
extern "C" void sw_key_CCanSciDst_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10005;
            break;
        case 6:
            param1_00 = 0x1001b;
            break;
        case 7:
            param1_00 = 0x10047;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0xb:
            param1_00 = 0x10000;
            break;
        case 0xc:
            param1_00 = 0x10055;
            break;
        case 0xd:
            param1_00 = 0x10034;
            break;
        case 0xe:
            param1_00 = 0x10023;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x10039;
            break;
        case 0x11:
            param1_00 = 0x10012;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x195d94 CCanSciLz::DealSWKey
extern "C" void sw_key_CCanSciLz_DealSWKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    __android_log_print(3, "[lgb]CanNative", "Key = %d", param1);
    if (param1 != 0x14) {
        if (0x15 <= param1) {
            if (param1 != 0x16) {
                if (0x16 <= param1) {
                    if (param1 != 0x30) {
                        if (param1 != 0x31)
                            return;
                        param1_00 = 0x10004;
                    } else {
                        param1_00 = 0x10003;
                    }
                } else {
                    param1_00 = 0x10002;
                }
            } else {
                param1_00 = 0x10000;
            }
        } else if (param1 != 0x12) {
            if (0x13 <= param1)
                param1_00 = 0x10043;
            else {
                if (param1 != 0x11)
                    return;
                param1_00 = 0x10005;
            }
        } else {
            param1_00 = 0x10044;
        }
    } else {
        param1_00 = 0x10001;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x196290 CCanLexusLz::DealSWKey
extern "C" void sw_key_CCanLexusLz_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 9) {
        if (10 <= param3) {
            if (param3 != 0x13) {
                if (0x14 <= param3) {
                    if (param3 != 0x14) {
                        if (param3 != 0x87)
                            return;
                        param1_00 = 0x10000;
                    } else {
                        param1_00 = 0x10044;
                    }
                } else {
                    if (param3 != 10)
                        return;
                    param1_00 = 0x10004;
                }
            } else {
                param1_00 = 0x10043;
            }
        } else if (param3 != 2) {
            if (3 <= param3) {
                if (param3 != 7) {
                    if (param3 != 8)
                        return;
                    param1_00 = 0x10054;
                } else {
                    param1_00 = 0x10005;
                }
            } else {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x19802c CCanGM_Rzc::DealSWKey
extern "C" void sw_key_CCanGM_Rzc_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        v1 = 0x10001;
        break;
    case 2:
        v1 = 0x10002;
        break;
    case 3:
        v1 = 0x10043;
        break;
    case 4:
        v1 = 0x10044;
        break;
    case 5:
        v1 = 0x10005;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        v1 = (((char*)self)[0xbd0] != '\x02') ? 0x10054 : 0x10003;
        break;
    case 7:
        dependency_CCan_GetBtInfo(self);
        v1 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
        break;
    case 8:
        if (dependency_CCan_GetCanSubType(self) == 0x12) {
            v1 = 0x1f;
            dependency_Can_TurnToMode(v1);
            return;
        }
        v1 = 0x10059;
        break;
    case 9:
        if (dependency_CCan_GetCanSubType(self) == 0x12) {
            v1 = 0x20;
            dependency_Can_TurnToMode(v1);
            return;
        }
        v1 = 0x1005a;
        break;
    case 10:
        if (dependency_CCan_GetCanSubType(self) == 0x12) {
            v1 = 0x1e;
            dependency_Can_TurnToMode(v1);
            return;
        }
        v1 = 0x1002c;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    case 0xb:
        v1 = 0x1002c;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x19bf80 CCanDffg_Od::DealSWKey
extern "C" void sw_key_CCanDffg_Od_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0x22) {
        if (param3 == 0x23) {
            if (!param2) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            v1 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
        v1 = 0x10002;
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
    if (param2 == 1) {
        switch (param3) {
        case 1:
            v1 = 0x10001;
            break;
        case 2:
            v1 = 0x10002;
            break;
        case 3:
        case 0xc:
        case 0x15:
        case 0x1e:
            v1 = 0x10044;
            break;
        case 4:
        case 0xb:
        case 0x14:
        case 0x1d:
            v1 = 0x10043;
            break;
        case 5:
        case 0x1a:
            v1 = 0x10003;
            break;
        case 6:
            v1 = 0x10000;
            break;
        case 7:
            v1 = 0x10005;
            break;
        default:
            return;
        case 0x10:
            v1 = 0x10047;
            break;
        case 0x11:
            v1 = 0x10023;
            break;
        case 0x12:
            v1 = 0x10057;
            break;
        case 0x13:
        case 0x1c:
            v1 = 0x1001c;
            break;
        case 0x16:
            v1 = 0x1001f;
            break;
        case 0x17:
            v1 = 0x10012;
            break;
        case 0x18:
            v1 = 0x10020;
            break;
        case 0x19:
            v1 = 0x10018;
            break;
        case 0x1b:
            v1 = 0x10035;
            break;
        case 0x1f:
            v1 = 0x1003f;
            break;
        case 0x20:
            v1 = 0x1003e;
            break;
        case 0x21:
            v1 = 0x1002c;
            break;
        case 0x32:
            v1 = 0x1001b;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    return;
}
// 0x19d544 CCanLuxgen_Od::DealSWKey
extern "C" void sw_key_CCanLuxgen_Od_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    switch (param3) {
    case 0x30:
        v1 = 0x10001;
        break;
    case 0x31:
        v1 = 0x10002;
        break;
    case 0x32:
        v1 = 0x10043;
        break;
    case 0x33:
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        v1 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, v1);
    default:
        goto label_19d578;
    }
    if (!param2) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
label_19d578:
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 == 0x42) {
        v1 = 0x10009;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (0x43 <= param3) {
        if (param3 == 0x81) {
            v1 = 0x10034;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (param3 <= 0x81) {
            if (param3 != 0x46) {
                if (0x47 <= param3) {
                    if (param3 != 0x48) {
                        if (0x48 <= param3) {
                            if (param3 != 0x49) {
                                if (param3 != 0x80)
                                    return;
                                v1 = 0x10012;
                            } else {
                                v1 = 0x10020;
                            }
                        } else {
                            v1 = 0x10018;
                        }
                    } else {
                        v1 = 0x1001f;
                    }
                } else if (param3 != 0x44) {
                    v1 = (0x45 <= param3) ? 0x1000c : 0x1000a;
                } else {
                    v1 = 0x1000b;
                }
            } else {
                v1 = 0x10057;
            }
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (param3 == 0x87) {
            v1 = 0x10055;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (0x87 < param3) {
            if (param3 != 0x8b) {
                if (0x8c <= param3) {
                    if (param3 != 0x8c) {
                        if (param3 != 0x8e)
                            return;
                        v1 = 0x10047;
                    } else {
                        v1 = 0x1002c;
                    }
                } else {
                    if (param3 != 0x88)
                        return;
                    v1 = 0x10035;
                }
            } else {
                v1 = 0x1001c;
            }
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (param3 != 0x85) {
            if (0x86 <= param3)
                v1 = 0x1001b;
            else {
                if (param3 != 0x84)
                    return;
                v1 = 0x10023;
            }
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x10003;
    } else {
        if (param3 != 0xc) {
            if (param3 <= 0xc) {
                if (param3 == 7) {
                    v1 = 0x10005;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param3 <= 7) {
                    if (param3 != 2) {
                        if (param3 != 6) {
                            if (param3 != 1)
                                return;
                            v1 = 0x10001;
                        } else {
                            v1 = 0x10000;
                        }
                    } else {
                        v1 = 0x10002;
                    }
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param3 == 10) {
                    v1 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (10 < param3) {
                    v1 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param3 != 9)
                    return;
                v1 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 == 0x36) {
                v1 = 0x1003f;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (0x36 < param3) {
                if (param3 != 0x38) {
                    if (0x38 <= param3) {
                        if (param3 != 0x40) {
                            if (param3 != 0x41)
                                return;
                            v1 = 0x10008;
                        } else {
                            v1 = 0x10007;
                        }
                    } else {
                        v1 = 0x1003e;
                    }
                } else {
                    v1 = 0x10039;
                }
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 == 0x34) {
                v1 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 <= 0x34) {
                if (param3 != 0x12)
                    return;
                v1 = 0x10054;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
        }
        v1 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x19eaa4 CCanPorsCheLz::DealSWKey
extern "C" void sw_key_CCanPorsCheLz_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        if ((int32_t)(dependency_GetLgb5() << 0x1e) <= -1)
            return;
        param1_00 = 0x10044;
        break;
    case 4:
        if ((int32_t)(dependency_GetLgb5() << 0x1e) <= -1)
            return;
        param1_00 = 0x10043;
        break;
    case 5:
        param1_00 = 0x10005;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
    case 8:
        param1_00 = 0x10003;
        break;
    case 9:
        param1_00 = 0x10004;
        break;
    case 10:
        param1_00 = 0x1003f;
        break;
    case 0xb:
        param1_00 = 0x1003e;
        break;
    default:
        return;
    case 0xd:
        param1_00 = 0x1002c;
        break;
    case 0x10:
        param1_00 = 0x10023;
        break;
    case 0x19:
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x19f374 CCanSenovaOd::DealSWKey
extern "C" void sw_key_CCanSenovaOd_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint32_t v1;

    param3 = param1;
    if (param3 == 8) {
        if (!param2)
            return;
    label_19f434:
        v1 = 0x10001;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param3 == 9) {
        if (!param2)
            return;
    label_19f43c:
        v1 = 0x10002;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param3 == 10) {
        if (param2 == 1) {
            ((unsigned int*)self)[0x3cc] = 1;
            return;
        }
        if (param2 != 2)
            return;
        if (((int32_t*)self)[0x3cc] != 0xff)
            ((int32_t*)self)[0x3cc] = ((int32_t*)self)[0x3cc] + 1;
        if (((uint32_t*)self)[0x3cc] == 0xff || ((uint32_t*)self)[0x3cc] <= 0xe)
            return;
        ((unsigned int*)self)[0x3cc] = 0xff;
        v1 = 0x10014;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param2) {
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_19f434;
        case 2:
            goto label_19f43c;
        case 3:
            v1 = 0x10044;
            break;
        case 4:
            v1 = 0x10043;
            break;
        case 5:
            v1 = 0x10003;
            break;
        case 6:
            if ((dependency_CCan_GetCanSubType(self) == 3) ||
                (dependency_CCan_GetBtInfo(self), 2 <= ((uint8_t*)self)[0xbd0])) {
                v1 = 0x10004;
                break;
            }
            v1 = 0x10000;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        case 7:
            v1 = 0x10005;
            break;
        default:
            return;
        case 0x16:
            goto label_19f46e;
        case 0x17:
            v1 = 0x10047;
            break;
        case 0x18:
            v1 = 0x10023;
            break;
        case 0x19:
            v1 = 0x1001b;
            break;
        case 0x20:
            v1 = 0x10039;
            break;
        case 0x21:
            v1 = 0x10055;
            break;
        case 0x22:
            v1 = 0x10054;
        }
    } else {
        v1 = ((int32_t*)self)[0x3cc];
        ((unsigned int*)self)[0x3cc] = 0;
        if (0xe <= (uint32_t)(v1 - 1U)) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
    label_19f46e:
        v1 = 0x10000;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x19fab0 CCanX80Rzc::DealSWKey
extern "C" void sw_key_CCanX80Rzc_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    __android_log_print(3, "[lgb]CanNative", "Key = %d", param1);
    if (param1 != 0x14) {
        if (0x15 <= param1) {
            if (param1 != 0x16) {
                if (0x16 <= param1) {
                    if (param1 != 0x30) {
                        if (param1 != 0x31)
                            return;
                        param1_00 = 0x10004;
                    } else {
                        param1_00 = 0x10003;
                    }
                } else {
                    param1_00 = 0x10002;
                }
            } else {
                param1_00 = 0x10000;
            }
        } else if (param1 != 0x12) {
            if (0x13 <= param1)
                param1_00 = 0x10043;
            else {
                if (param1 != 0x11)
                    return;
                param1_00 = 0x10005;
            }
        } else {
            param1_00 = 0x10044;
        }
    } else {
        param1_00 = 0x10001;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x19fef4 CCanBenzSmartOd::DealSWKey
extern "C" void sw_key_CCanBenzSmartOd_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0xb:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0xc:
            param1_00 = 0x10043;
            break;
        case 5:
        case 9:
            param1_00 = 0x10003;
            break;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        default:
            return;
        case 10:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1a0988 CCanTeanaOldDj::DealSWKey
extern "C" void sw_key_CCanTeanaOldDj_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 7) {
        if (8 <= param3) {
            if (param3 != 0x15) {
                if (0x16 <= param3) {
                    if (param3 != 0x16) {
                        if (param3 != 0x87)
                            return;
                        param1_00 = 0x10012;
                    } else {
                        param1_00 = 0x1002c;
                    }
                } else if (param3 != 9) {
                    if (param3 != 10)
                        return;
                    param1_00 = 0x10004;
                } else {
                    param1_00 = 0x10003;
                }
            } else {
                param1_00 = 0x10023;
            }
        } else if (param3 != 2) {
            if (3 <= param3) {
                if (param3 != 3) {
                    if (param3 != 4)
                        return;
                    param1_00 = 0x10044;
                } else {
                    param1_00 = 0x10043;
                }
            } else {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10005;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a0d70 CCanVolvoXfy::DealSWKey
extern "C" void sw_key_CCanVolvoXfy_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 8) {
        if (9 <= param3) {
            if (param3 != 0x16) {
                if (0x17 <= param3) {
                    if (param3 != 0x20) {
                        if (param3 != 0x21)
                            return;
                        param1_00 = 0x10059;
                    } else {
                        param1_00 = 0x1005a;
                    }
                } else {
                    if (param3 != 0x15)
                        return;
                    param1_00 = 0x10023;
                }
            } else {
                param1_00 = 0x1002c;
            }
        } else if (param3 != 2) {
            if (3 <= param3) {
                if (param3 != 3) {
                    if (param3 != 4)
                        return;
                    param1_00 = 0x10043;
                } else {
                    param1_00 = 0x10044;
                }
            } else {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a13c8 CCanCcHfDj::DealSWKey
extern "C" void sw_key_CCanCcHfDj_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10000;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0xb:
            param1_00 = 0x10054;
            break;
        case 0x10:
        case 0x11:
            dependency_CCan_GotoWin(self, 0xd9);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1a344c CCanChryslerOneHc::DealSWKey
extern "C" void sw_key_CCanChryslerOneHc_DealSWKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    switch (param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10005;
        break;
    case 6:
        param1_00 = 0x10058;
        break;
    case 7:
        param1_00 = 0x10000;
        break;
    case 8:
        param1_00 = 0x10003;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a48c0 CCanSitechDevCw::DealSWKey
extern "C" void sw_key_CCanSitechDevCw_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 0x17) {
        if (0x18 <= param3) {
            if (0x80 <= param3) {
                if (param3 != 0x93) {
                    if (param3 != 0x94) {
                        if (param3 != 0x90)
                            return;
                        param1_00 = 0x10014;
                    } else {
                        param1_00 = 0x10055;
                    }
                } else {
                    param1_00 = 0x10017;
                }
            } else if (0x77 <= param3)
                param1_00 = param3 + 0xff90;
            else if (param3 != 0x62) {
                if (99 <= param3) {
                    if (param3 != 100) {
                        if (param3 != 0x70)
                            return;
                        param1_00 = 0x10006;
                    } else {
                        param1_00 = 0x1001b;
                    }
                } else {
                    if (param3 != 0x60)
                        return;
                    param1_00 = 0x10034;
                }
            } else {
                param1_00 = 0x1001c;
            }
        } else if (param3 != 4) {
            if (5 <= param3) {
                if (param3 != 6) {
                    if (6 <= param3) {
                        if (param3 != 7) {
                            if (param3 != 8)
                                return;
                            param1_00 = 0x10054;
                        } else {
                            param1_00 = 0x10005;
                        }
                    } else {
                        param1_00 = 0x10003;
                    }
                } else {
                    param1_00 = 0x10000;
                }
            } else if (param3 != 2) {
                if (3 <= param3)
                    param1_00 = 0x10044;
                else {
                    if (param3 != 1)
                        return;
                    param1_00 = 0x10001;
                }
            } else {
                param1_00 = 0x10002;
            }
        } else {
            param1_00 = 0x10043;
        }
    } else {
        param1_00 = 0x10047;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a5748 CCanFordMondeoXfy::DealSWKey
extern "C" void sw_key_CCanFordMondeoXfy_DealSWKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10044;
        break;
    case 4:
        param1_00 = 0x10043;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10004;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10000;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a6124 CCanChryslerTxb::DealSWKey
extern "C" void sw_key_CCanChryslerTxb_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0xb:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0xc:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10000;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1a64b4 CCanFordEdgeXfy::DealSWKey
extern "C" void sw_key_CCanFordEdgeXfy_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    if (param1 != 0x14) {
        if (0x15 <= param1) {
            if (param1 != 0x18) {
                if (0x19 <= param1) {
                    if (param1 != 0x19) {
                        if (param1 != 0x88)
                            return;
                        param1_00 = 0x10005;
                    } else {
                        param1_00 = 0x1003f;
                    }
                } else if (param1 != 0x16) {
                    if (param1 != 0x17)
                        return;
                    param1_00 = 0x10000;
                } else {
                    param1_00 = 0x1002c;
                }
            } else {
                param1_00 = 0x1003e;
            }
        } else if (param1 != 3) {
            if (4 <= param1) {
                if (param1 != 4) {
                    if (param1 != 0x13)
                        return;
                    param1_00 = 0x1005a;
                } else {
                    param1_00 = 0x10043;
                }
            } else if (param1 != 1) {
                if (param1 != 2)
                    return;
                param1_00 = 0x10002;
            } else {
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10044;
        }
    } else {
        param1_00 = 0x10059;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a6a14 CCanRenaulKoleosXfy::DealSWKey
extern "C" void sw_key_CCanRenaulKoleosXfy_DealSWKey([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    if (param1 != 6) {
        if (7 <= param1) {
            if (param1 != 0x16) {
                if (0x17 <= param1) {
                    if (param1 != 0x17) {
                        if (param1 != 0x88)
                            return;
                        param1_00 = 0x10005;
                    } else {
                        param1_00 = 0x10000;
                    }
                } else {
                    if (param1 != 9) {
                        if (param1 != 0xb)
                            return;
                    } else {
                        dependency_CCan_GetBtInfo(self);
                        if (((uint8_t*)self)[0xbd0] <= 1)
                            return;
                    }
                    param1_00 = 0x10003;
                }
            } else {
                param1_00 = 0x1002c;
            }
        } else if (param1 != 2) {
            if (3 <= param1) {
                if (param1 != 3) {
                    if (param1 != 4)
                        return;
                    param1_00 = 0x10044;
                } else {
                    param1_00 = 0x10043;
                }
            } else {
                if (param1 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a770c CCanNissanXfy::DealSWKey
extern "C" void sw_key_CCanNissanXfy_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    if (param1 != 6) {
        if (7 <= param1) {
            if (param1 != 10) {
                if (0xb <= param1) {
                    if (param1 != 0x15) {
                        if (param1 != 0x87)
                            return;
                        param1_00 = 0x10014;
                    } else {
                        param1_00 = 0x10023;
                    }
                } else if (param1 != 7) {
                    if (param1 != 9)
                        return;
                    param1_00 = 0x10003;
                } else {
                    param1_00 = 0x10005;
                }
            } else {
                param1_00 = 0x10004;
            }
        } else if (param1 != 2) {
            if (3 <= param1) {
                if (param1 != 3) {
                    if (param1 != 4)
                        return;
                    param1_00 = 0x10044;
                } else {
                    param1_00 = 0x10043;
                }
            } else {
                if (param1 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1aa2c8 CCanMZD3_Cx4_Bnr::DealSWKey
extern "C" void sw_key_CCanMZD3_Cx4_Bnr_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    switch (param3) {
    case 0xf0:
        if (!param2)
            return;
    label_1aa346:
        param1_00 = 0x10001;
        break;
    case 0xf1:
        if (!param2)
            return;
    label_1aa34c:
        param1_00 = 0x10002;
        break;
    case 0xf2:
        param1_00 = 0x10059;
        if (!param2)
            return;
        break;
    case 0xf3:
        param1_00 = 0x1005a;
        if (!param2)
            return;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_1aa346;
        case 2:
            goto label_1aa34c;
        case 3:
        case 0x27:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0x26:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 8:
        case 0x29:
            param1_00 = 0x10000;
            break;
        case 9:
            param1_00 = 0x10054;
            break;
        case 10:
            param1_00 = 0x10003;
            break;
        case 0xb:
            param1_00 = 0x10004;
            break;
        case 0x20:
            param1_00 = 0x10055;
            break;
        case 0x21:
            param1_00 = 0x10047;
            break;
        case 0x22:
            param1_00 = 0x1001b;
            break;
        case 0x23:
            param1_00 = 0x10039;
            break;
        case 0x24:
            param1_00 = 0x10049;
            break;
        case 0x25:
            param1_00 = 0x10048;
            break;
        case 0x28:
            param1_00 = 0x10029;
            break;
        case 0x2a:
            param1_00 = 0x10023;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1aac68 CCanVolvoXc60Lz::DealSWKey
extern "C" void sw_key_CCanVolvoXc60Lz_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0x13) {
        if (param3 == 0x14) {
            if (!param2) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            v1 = 0x10059;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
        v1 = 0x1005a;
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
    if (param2 == 1) {
        switch (param3) {
        case 1:
            v1 = 0x10001;
            break;
        case 2:
            v1 = 0x10002;
            break;
        case 3:
            v1 = 0x10044;
            break;
        case 4:
            v1 = 0x10043;
            break;
        default:
            return;
        case 6:
            v1 = 0x10054;
            break;
        case 7:
            v1 = 0x10023;
            break;
        case 0x15:
            v1 = 0x1002c;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    return;
}
// 0x1abe54 CCanBlsuOd::DealSWKey
extern "C" void sw_key_CCanBlsuOd_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        v1 = dependency_CCan_GetCanSubType(self);
        v2 = ((uint8_t*)self)[0xbd0];
        if (v1 == 1)
            goto label_1abedc;
        if (v2 == 2) {
            param1_00 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 4:
        dependency_CCan_GetBtInfo(self);
        v1 = dependency_CCan_GetCanSubType(self);
        v2 = ((uint8_t*)self)[0xbd0];
        if (v1 == 1)
            goto label_1abef2;
        if (v2 <= 1) {
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10004;
        break;
    case 5:
        dependency_CCan_GetBtInfo(self);
        v2 = ((uint8_t*)self)[0xbd0];
    label_1abedc:
        if (2 <= v2) {
            param1_00 = 0x10004;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10044;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        v2 = ((uint8_t*)self)[0xbd0];
    label_1abef2:
        if (v2 != 2) {
            param1_00 = 0x10043;
            break;
        }
        param1_00 = 0x10003;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    default:
        return;
    case 0x16:
        param1_00 = 0x10000;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1ad278 CCanMZD_Rzc::DealSWKey
extern "C" void sw_key_CCanMZD_Rzc_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint8_t v1;

    param3 = param1;
    if (param2 != 1) {
        if (dependency_CCan_GetCanSubType(self) != 3) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        if (param2 != 2)
            return;
        param1_00 = 3;
        if (param3 == 1) {
            dependency_CCanMZD_Rzc_AudioSet(self, param1_00, param1);
            return;
        }
        if (param3 != 2)
            return;
        param1_00 = 3;
        param1 = 0x81;
        dependency_CCanMZD_Rzc_AudioSet(self, param1_00, param1);
        return;
    }
    switch (param3) {
    case 1:
        if (dependency_CCan_GetCanSubType(self) != 3) {
            param1_01 = 0x10001;
            break;
        }
        v1 = 3;
        goto label_1ad32c;
    case 2:
        if (dependency_CCan_GetCanSubType(self) != 3) {
            param1_01 = 0x10002;
            break;
        }
        param1_00 = 3;
        param1 = 0x81;
        dependency_CCanMZD_Rzc_AudioSet(self, param1_00, param1);
        return;
    case 3:
        param1_01 = 0x10043;
        break;
    case 4:
        param1_01 = 0x10044;
        break;
    case 5:
        if (dependency_CCan_GetCanSubType(self) != 3) {
            param1_01 = 0x10000;
            break;
        }
        v1 = 2;
        param1_00 = 2;
        param1 = 0;
        if (((char*)self)[0x111c]) {
            dependency_CCanMZD_Rzc_AudioSet(self, param1_00, param1);
            return;
        }
    label_1ad32c:
        param1_00 = v1;
        param1 = 1;
        dependency_CCanMZD_Rzc_AudioSet(self, param1_00, param1);
        return;
    case 6:
        param1_01 = 0x10005;
        break;
    default:
        return;
    case 9:
    case 0x15:
        goto label_1ad370;
    case 10:
        param1_01 = 0x10004;
        break;
    case 0x10:
        if ((dependency_CCan_GetCanSubType(self) != 4) ||
            (dependency_CCan_GetBtInfo(self), ((uint8_t*)self)[0xbd0] <= 1)) {
            param1_01 = 0x10054;
            break;
        }
        param1_01 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    case 0x11:
        param1_01 = 0x10034;
        break;
    case 0x12:
        param1_01 = 0x10047;
        break;
    case 0x13:
        param1_01 = 0x1001b;
        break;
    case 0x14:
        param1_01 = 0x10023;
        break;
    case 0x16:
        param1_01 = 0x10012;
        break;
    case 0x17:
        param1_01 = 0x10059;
        break;
    case 0x18:
        param1_01 = 0x1005a;
    }
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
label_1ad370:
    param1_01 = 0x10003;
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x1ad6f8 CCanAccord8_Xbs::DealSWKey
extern "C" void sw_key_CCanAccord8_Xbs_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 9) && (param1_00 = keyTable_244f74[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1af368 CCanMitSubishiRzc::DealSWKey
extern "C" void sw_key_CCanMitSubishiRzc_DealSWKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (!param2)
        return;
    switch (param3) {
    case 0x83:
        param1_00 = 0x10002;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        if (param3 == 0x15) {
            param1_00 = 0x10023;
            break;
        }
        if (0x15 < param3) {
            if (param3 != 0x89) {
                if (0x8a <= param3) {
                    if (param3 != 0x8c) {
                        if (0x8c <= param3) {
                            if (param3 != 0x8e) {
                                if (0x8e <= param3) {
                                    if (param3 != 0x8f)
                                        return;
                                    param1_00 = 0x1002d;
                                } else {
                                    param1_00 = 0x10055;
                                }
                            } else {
                                param1_00 = 0x10039;
                            }
                        } else {
                            param1_00 = 0x10047;
                        }
                    } else {
                        param1_00 = 0x10035;
                    }
                } else {
                    if (param3 != 0x84) {
                        if (0x84 < param3) {
                            if (param3 != 0x87) {
                                if (param3 != 0x88)
                                    return;
                                param1_00 = 0x1001c;
                            } else {
                                param1_00 = 0x10034;
                            }
                            break;
                        }
                        if (param3 != 0x16) {
                            if (param3 != 0x81)
                                return;
                            param1_00 = 0x10012;
                            break;
                        }
                    }
                    param1_00 = 0x1002c;
                }
            } else {
                param1_00 = 0x1001b;
            }
            break;
        }
        if (param3 == 6) {
            param1_00 = 0x10044;
            break;
        }
        if (6 < param3) {
            if (param3 != 9) {
                if (10 <= param3) {
                    if (param3 != 10) {
                        if (param3 != 0x12)
                            return;
                        param1_00 = 0x10054;
                    } else {
                        param1_00 = 0x10004;
                    }
                } else if (param3 != 7) {
                    if (param3 != 8)
                        return;
                    param1_00 = 0x10000;
                } else {
                    param1_00 = 0x10005;
                }
            } else {
                param1_00 = 0x10003;
            }
            break;
        }
        if (param3 == 3) {
            param1_00 = 0x1003f;
            break;
        }
        if (3 < param3) {
            if (param3 != 4) {
                if (param3 != 5)
                    return;
                param1_00 = 0x10043;
            } else {
                param1_00 = 0x1003e;
            }
            break;
        }
        if (param3 != 1) {
            if (param3 != 2)
                return;
            param1_00 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10001;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x82:
        param1_00 = 0x10001;
        break;
    case 0x85:
        param1_00 = 0x10059;
        break;
    case 0x86:
        param1_00 = 0x1005a;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1afe20 CCanToyotaDj::DealSWKey
extern "C" void sw_key_CCanToyotaDj_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param5;

    param5 = param2;
    param1_00 = param1;
    dependency_CCan_DealLongPressKey(self, param1_00, 7, 0x10000, 0x10005, param5);
    if (param5 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param1_00, (uint32_t)(param5 == 2));
        return;
    }
    if (param1_00 == 0x15) {
        param1_01 = 0x10023;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    }
    if (0x16 <= param1_00) {
        if (param1_00 != 0x84) {
            if (param1_00 <= 0x84) {
                if (param1_00 == 0x81) {
                    param1_01 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 <= 0x81) {
                    if (param1_00 != 0x16)
                        return;
                    param1_01 = 0x1002c;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 != 0x82) {
                    if (param1_00 != 0x83)
                        return;
                    param1_01 = 0x1003e;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                param1_01 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x86) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (0x86 <= param1_00) {
                if (param1_00 != 0x87) {
                    if (param1_00 != 0x88)
                        return;
                    param1_01 = 0x10005;
                } else {
                    param1_01 = 0x10014;
                }
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
    } else {
        if (param1_00 == 8) {
            param1_01 = 0x10054;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (8 < param1_00) {
            if (param1_00 == 10) {
                param1_01 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 <= 9) {
                param1_01 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x13) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 != 0x14)
                return;
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 2) {
            param1_01 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 <= 2) {
            if (param1_00 != 1)
                return;
            param1_01 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 3) {
            param1_01 = 0x1003e;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 != 4)
            return;
    }
    param1_01 = 0x1003f;
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x1b0d2c CCanFengshenAX7_Od::DealSWKey
extern "C" void sw_key_CCanFengshenAX7_Od_DealSWKey([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        if (param2)
            return;
        v1 = ((char*)self)[0xf25] - 1;
        if (0xfe <= v1) {
            if (((char*)self)[0xf25] == '\xff')
                dependency_CCanFengshenAX7_Od_CameraKey(self, 0);
        } else {
            dependency_CCan_HandleKeyDirect(self, 0x10043);
        }
        v2 = 0;
    label_1b0dc0:
        ((char*)self)[0xf25] = v2;
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    default:
        return;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10023;
        break;
    case 0xb:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x02') {
            if (((char*)self)[0xf25])
                return;
            v2 = 1;
            goto label_1b0dc0;
        }
        param1_00 = 0x10003;
        break;
    case 0xc:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10044;
        break;
    case 0xd:
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1b1388 CCanBydRsw::DealSWKey
extern "C" void sw_key_CCanBydRsw_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0xd) {
        if (param3 == 0xe) {
            if (!param2) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            v1 = 0x1005a;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
        v1 = 0x10059;
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        v1 = 0x10001;
        break;
    case 2:
        v1 = 0x10002;
        break;
    case 3:
        v1 = 0x10044;
        break;
    case 4:
        v1 = 0x10043;
        break;
    case 5:
    case 9:
        v1 = 0x10003;
        break;
    case 6:
        v1 = 0x10000;
        break;
    case 7:
        v1 = 0x10005;
        break;
    case 8:
        v1 = 0x10054;
        break;
    case 10:
        v1 = 0x10004;
        break;
    case 0xb:
        dependency_CCanBydRsw_CallRCamer(self, 0);
        v1 = 0;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    default:
        v1 = 0;
        break;
    case 0xc:
        v1 = 0x10014;
        break;
    case 0xf:
        v1 = 0x10029;
        break;
    case 0x10:
        v1 = 0x1001b;
        break;
    case 0x11:
        v1 = 0x10034;
        break;
    case 0x12:
        dependency_CCan_GotoWin(self, 0xd9);
        v1 = 0;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x1b1cb0 CCanAccord_Bnr::DealSWKey
extern "C" void sw_key_CCanAccord_Bnr_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        if (!param2) {
            swKeyState_25bf74 = 0;
            return;
        }
        if (param1 != 1) {
            if (param1 != 2) {
                swKeyState_25bf74 = 0;
                return;
            }
            swKeyState_25bf74 += 1;
            if ((6 <= swKeyState_25bf74) && (0 <= (int32_t)(swKeyState_25bf74 * -0x80000000))) {
                param1_00 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            swKeyState_25bf74 += 1;
            if ((6 <= swKeyState_25bf74) && (0 <= (int32_t)(swKeyState_25bf74 * -0x80000000))) {
                param1_00 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
    } else {
        swKeyState_25bf74 = 0;
        swKeyState_25bf74 = dependency_Z12GetTickCountv();
        if (((uint8_t)(param1 - 1) <= 0x16) &&
            (param1_00 = keyTable_245100[(uint32_t)(uint8_t)(param1 - 1)], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1b2de0 CCanAlfaRomeo::DealSWKey
extern "C" void sw_key_CCanAlfaRomeo_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    switch (param1) {
    case 1:
        param1_00 = 0x10000;
        break;
    case 2:
        param1_00 = 0x10001;
        break;
    case 3:
        param1_00 = 0x10002;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10043;
        break;
    default:
        return;
    case 0x11:
        param1_00 = 0x10005;
        break;
    case 0x12:
        param1_00 = 0x1003e;
        break;
    case 0x13:
        param1_00 = 0x1003f;
        break;
    case 0x14:
        param1_00 = 0x10003;
        break;
    case 0x15:
        param1_00 = 0x1001b;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1b3098 CCanRenaulBg::DealSWKey
extern "C" void sw_key_CCanRenaulBg_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 4, 5, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x1001b;
        break;
    case 2:
        param1_00 = 0x1003f;
        break;
    case 3:
        param1_00 = 0x1003e;
        break;
    case 4:
        param1_00 = 0x10001;
        break;
    case 5:
        param1_00 = 0x10002;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10044;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1b54b8 CCanBmw2_Lz::DealSWKey
extern "C" void sw_key_CCanBmw2_Lz_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    switch (param1) {
    default:
        return;
    case 4:
        param1_00 = 0x10054;
        break;
    case 0x11:
        param1_00 = 0x10044;
        break;
    case 0x12:
        param1_00 = 0x10043;
        break;
    case 0x14:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] < 2)
            return;
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1b6710 CCan_Iveco_Rzc::DealSWKey
extern "C" void sw_key_CCan_Iveco_Rzc_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
    case 9:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
    case 0xb:
        param1_00 = 0x10054;
        break;
    case 10:
        param1_00 = 0x10004;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1b7064 CCanSwmRzc::DealSWKey
extern "C" void sw_key_CCanSwmRzc_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint32_t v1;

    param3 = param1;
    v1 = param3 + 0x7f & 0xff;
    if (4 <= v1) {
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        if (param3 != 8) {
            if (9 <= param3) {
                if (param3 == 0xc) {
                    param1_00 = 0x10034;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (0xc < param3) {
                    if (param3 != 0x86) {
                        if (param3 != 0x87) {
                            if (param3 != 0x85)
                                return;
                            param1_00 = 0x10023;
                        } else {
                            param1_00 = 0x10014;
                        }
                    } else {
                        param1_00 = 0x10047;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 10) {
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] <= 1)
                        return;
                    param1_00 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 10) {
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] <= 1)
                        return;
                    param1_00 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            } else {
                if (param3 == 4) {
                    param1_00 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 4) {
                    if (param3 != 2) {
                        if (3 <= param3)
                            param1_00 = 0x10043;
                        else {
                            if (param3 != 1)
                                return;
                            param1_00 = 0x10001;
                        }
                    } else {
                        param1_00 = 0x10002;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 6) {
                    param1_00 = (7 <= param3) ? 0x10005 : 0x10003;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            }
            param1_00 = 0x10000;
        } else {
            param1_00 = 0x10054;
        }
    } else {
        param1_00 = keyTable_2452e4[v1];
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1b96b8 CCanHondaDARzc::DealSWKey
extern "C" void sw_key_CCanHondaDARzc_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    dependency_Z12GetTickCountv();
    if (param2 == 1) {
        ((unsigned int*)self)[0x46e] = 0;
        switch (param1) {
        case 1:
        case 0x20:
        case 0x81:
            param1_00 = 0x10001;
            break;
        case 2:
        case 0x21:
        case 0x82:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0x26:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0x27:
            param1_00 = 0x10043;
            break;
        default:
            goto label_1b9914;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
        case 0x37:
            param1_00 = 0x10003;
            break;
        case 10:
            dependency_CCan_GetBtInfo(self);
            param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10023;
            break;
        case 0x13:
        case 0x25:
            param1_00 = 0x1003f;
            break;
        case 0x14:
        case 0x24:
            param1_00 = 0x1003e;
            break;
        case 0x16:
            param1_00 = 0x1003a;
            break;
        case 0x17:
            param1_00 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x10047 : 0x10000;
            break;
        case 0x18:
            param1_00 = 0x10046;
            break;
        case 0x22:
            param1_00 = 0x10048;
            break;
        case 0x23:
            param1_00 = 0x10049;
            break;
        case 0x28:
        case 0x31:
            param1_00 = 0x10012;
            break;
        case 0x2a:
            param1_00 = 0x1005f;
            break;
        case 0x2b:
        case 0x2c:
            param1_00 = 0x10060;
            break;
        case 0x30:
        case 0x86:
            param1_00 = 0x10000;
            break;
        case 0x32:
            param1_00 = 0x10023;
            break;
        case 0x33:
            param1_00 = 0x1001f;
            break;
        case 0x34:
            param1_00 = 0x10020;
            break;
        case 0x35:
            param1_00 = 0x10055;
            break;
        case 0x36:
            param1_00 = 0x10017;
            break;
        case 0x38:
            param1_00 = 0x10007;
            break;
        case 0x39:
            param1_00 = 0x10008;
            break;
        case 0x3a:
            param1_00 = 0x10009;
            break;
        case 0x3b:
            param1_00 = 0x1000a;
            break;
        case 0x3c:
            param1_00 = 0x1000b;
            break;
        case 0x3d:
            param1_00 = 0x1000c;
            break;
        case 0x3e:
            param1_00 = 0x10029;
            break;
        case 0x3f:
            param1_00 = 0x10039;
            break;
        case 0x40:
            param1_00 = 0x10047;
            break;
        case 0x41:
            param1_00 = 0x1002c;
            break;
        case 0x42:
            param1_00 = 0x1001c;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param2 != 2) {
        ((unsigned int*)self)[0x46e] = 0;
        return;
    }
    if (param1 != 0x81 && param1 != 1) {
        if (param1 != 0x82 && param1 != 2) {
            ((unsigned int*)self)[0x46e] = 0;
            return;
        }
        v1 = ((int32_t*)self)[0x46e] + 1;
        ((uint32_t*)self)[0x46e] = v1;
        if ((6 <= v1) && (0 <= (int32_t)(v1 * -0x80000000))) {
            param1_00 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        v1 = ((int32_t*)self)[0x46e] + 1;
        ((uint32_t*)self)[0x46e] = v1;
        if ((6 <= v1) && (0 <= (int32_t)(v1 * -0x80000000))) {
            param1_00 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
label_1b9914:
    return;
}
// 0x1bc144 CCanIsuzuXp::DealSWKey
extern "C" void sw_key_CCanIsuzuXp_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 9) && (param1_00 = keyTable_2454f0[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1bc36c CCanFordDj::DealSWKey
extern "C" void sw_key_CCanFordDj_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v2 = 0x10004;
        param1_00 = 0x10044;
        goto label_1bc3b6;
    case 4:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v2 = 0x10003;
        param1_00 = 0x10043;
    label_1bc3b6:
        if (2 <= v1)
            param1_00 = v2;
        break;
    case 5:
        param1_00 = 0x10054;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1bcf8c CCanTeanaOldXc::DealSWKey
extern "C" void sw_key_CCanTeanaOldXc_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 6) && (param1_00 = keyTable_24559c[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1c00a0 CCanCheryTiggoXp::DealSWKey
extern "C" void sw_key_CCanCheryTiggoXp_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 6) && (param1_00 = keyTable_2455ec[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1c235c CCanVolvoRzc::DealSWKey
extern "C" void sw_key_CCanVolvoRzc_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10044;
        break;
    case 4:
        param1_00 = 0x10043;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10054;
        break;
    case 9:
    case 0xb:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x1002c;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 5:
        param1_00 = 0x10003;
        break;
    case 10:
    case 0xc:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10023;
        break;
    case 0xd:
        param1_00 = 0x1005a;
        break;
    case 0xe:
        param1_00 = 0x10059;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1c29bc CCanRenaulKoleosBaogu::DealSWKey
extern "C" void sw_key_CCanRenaulKoleosBaogu_DealSWKey([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1,
                                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    switch (param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    default:
        return;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 10:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 9:
        param1_00 = 0x10003;
        break;
    case 0xb:
        param1_00 = 0x10054;
        break;
    case 0x13:
        param1_00 = 0x1003e;
        break;
    case 0x14:
        param1_00 = 0x1003f;
        break;
    case 0x15:
        param1_00 = 0x10023;
        break;
    case 0x16:
        param1_00 = 0x1002c;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1c3400 CCanTaTaLz::DealSWKey
extern "C" void sw_key_CCanTaTaLz_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param5;

    param5 = param2;
    param1_00 = param1;
    dependency_CCan_DealLongPressKey(self, param1_00, 9, 0x10013, 0x10000, param5);
    switch (param1_00) {
    case 10:
        if (!param5)
            return;
    label_1c3482:
        param1_01 = 0x10001;
        break;
    case 0xb:
        if (!param5)
            return;
    label_1c348a:
        param1_01 = 0x10002;
        break;
    default:
        if (param5 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param1_00, (uint32_t)(param5 == 2));
            return;
        }
        switch (param1_00) {
        case 1:
            goto label_1c3482;
        case 2:
            goto label_1c348a;
        case 3:
            param1_01 = 0x10044;
            break;
        case 4:
            param1_01 = 0x10043;
            break;
        case 5:
            param1_01 = 0x10005;
            break;
        case 6:
            param1_01 = 0x10003;
            break;
        case 7:
            param1_01 = 0x10054;
            break;
        case 8:
            param1_01 = 0x10004;
            break;
        default:
            return;
        case 0xc:
            param1_01 = 0x10047;
            break;
        case 0xd:
            param1_01 = 0x1001b;
            break;
        case 0xe:
            param1_01 = 0x10055;
            break;
        case 0xf:
            param1_01 = 0x10023;
            break;
        case 0x12:
            param1_01 = 0x1002c;
        }
        break;
    case 0x10:
        param1_01 = 0x10059;
        if (!param5)
            return;
        break;
    case 0x11:
        param1_01 = 0x1005a;
        if (!param5)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x1c39c0 CCanHmmerOd::DealSWKey
extern "C" void sw_key_CCanHmmerOd_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10000;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1c5174 CCanSubuarRzc::DealSWKey
extern "C" void sw_key_CCanSubuarRzc_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10035;
            break;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        default:
            return;
        case 0x15:
            param1_00 = 0x10023;
            break;
        case 0x16:
            param1_00 = 0x10029;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1c5e64 CCanOpelAntaraOd::DealSWKey
extern "C" void sw_key_CCanOpelAntaraOd_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0xb:
            param1_00 = 0x10043;
            break;
        case 0xc:
            param1_00 = 0x10044;
            break;
        case 0x12:
            param1_00 = 0x10054;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1c633c CCanAcuraOd::DealSWKey
extern "C" void sw_key_CCanAcuraOd_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2) {
        if (param2 == 1) {
            switch ((uint32_t)param1) {
            case 1:
                param1_00 = 0x10001;
                break;
            case 2:
                param1_00 = 0x10002;
                break;
            case 3:
                param1_00 = 0x1003e;
                break;
            case 4:
                param1_00 = 0x1003f;
                break;
            default:
                return;
            case 7:
                ((char*)self)[0xfac] = 1;
                return;
            case 8:
                param1_00 = 0x10054;
                break;
            case 9:
                param1_00 = 0x10003;
                break;
            case 10:
                param1_00 = 0x10004;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        if ((uint8_t)(((char*)self)[0xfac] - 1U) <= 8)
            dependency_CCan_HandleKeyDirect(self, 0x10005);
        ((char*)self)[0xfac] = 0;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1c7334 CCanMzdTs::DealSWKey
extern "C" void sw_key_CCanMzdTs_DealSWKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] bool v2;

    param3 = param1;
    v1 = dependency_Can_GetUIMode();
    switch (param3) {
    case 0xf0:
    case 0xf1:
        return;
    case 0xf2:
        param1_00 = 0x10059;
        if (!param2)
            return;
        break;
    case 0xf3:
        param1_00 = 0x1005a;
        if (!param2)
            return;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        v2 = v1 == 0xc;
        switch (param3) {
        case 1:
            if (v2)
                return;
            param1_00 = 0x10001;
            break;
        case 2:
            if (v2)
                return;
            param1_00 = 0x10002;
            break;
        case 3:
        case 0x25:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0x24:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 8:
            if (v2)
                return;
            param1_00 = 0x10000;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        case 0x29:
            param1_00 = 0x10000;
            break;
        case 9:
        case 0x22:
            param1_00 = 0x1001b;
            break;
        case 10:
            param1_00 = 0x10003;
            break;
        case 0xb:
            param1_00 = 0x10004;
            break;
        case 0x20:
            param1_00 = 0x10055;
            break;
        case 0x21:
            param1_00 = 0x10047;
            break;
        case 0x23:
            dependency_CCan_GotoWin(self, 0xd1);
            return;
        case 0x26:
            param1_00 = 0x10010;
            break;
        case 0x27:
            param1_00 = 0x10011;
            break;
        case 0x28:
            param1_00 = 0x10029;
            break;
        case 0x2a:
            param1_00 = 0x10023;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1c7dc8 CCanTeanaOld5Xc::DealSWKey
extern "C" void sw_key_CCanTeanaOld5Xc_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 6) && (param1_00 = keyTable_245a04[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1c8208 CCanChryslerCnbt::DealSWKey
extern "C" void sw_key_CCanChryslerCnbt_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 0x11:
            param1_00 = 0x10001;
            break;
        case 0x12:
            param1_00 = 0x10002;
            break;
        case 0x13:
            param1_00 = 0x10043;
            break;
        case 0x14:
            param1_00 = 0x10044;
            break;
        default:
            return;
        case 0x17:
            param1_00 = 0x10003;
            break;
        case 0x19:
            param1_00 = 0x10000;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 0x11, 0x12, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1c8d80 CCanFordXc::DealSWKey
extern "C" void sw_key_CCanFordXc_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v2 = 0x10004;
        param1_00 = 0x10043;
        goto label_1c8dd6;
    case 4:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v2 = 0x10003;
        param1_00 = 0x10044;
    label_1c8dd6:
        if (4 <= v1)
            param1_00 = v2;
        break;
    case 5:
        param1_00 = 0x10005;
        break;
    case 6:
        param1_00 = 0x10054;
        break;
    case 7:
        param1_00 = 0x10000;
        break;
    case 8:
        param1_00 = 0x10003;
        break;
    case 9:
        param1_00 = 0x10043;
        break;
    case 10:
        param1_00 = 0x10044;
        break;
    case 0xb:
        param1_00 = 0x1003f;
        break;
    case 0xc:
        param1_00 = 0x1003e;
        break;
    case 0xd:
        param1_00 = 0x10029;
        break;
    default:
        return;
    case 0x10:
        param1_00 = 0x10023;
        break;
    case 0x11:
        param1_00 = 0x10047;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1c9930 CCanVolvoOd::DealSWKey
extern "C" void sw_key_CCanVolvoOd_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
    case 0xf:
    case 0x4c:
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 4:
    case 0xe:
    case 0x4b:
        param1_00 = 0x10043;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 5:
    case 0x39:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    default:
        return;
    case 0x10:
    case 0x49:
        param1_00 = 0x1003f;
        break;
    case 0x11:
    case 0x4a:
        param1_00 = 0x1003e;
        break;
    case 0x12:
    case 0x48:
        param1_00 = 0x1002c;
        break;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
        param1_00 = param3 + 0xffe6;
        break;
    case 0x34:
        param1_00 = 0x10016;
        break;
    case 0x35:
        param1_00 = 0x10015;
        break;
    case 0x36:
        param1_00 = 0x10017;
        break;
    case 0x37:
        param1_00 = 0x10047;
        break;
    case 0x38:
        param1_00 = 0x1001c;
        break;
    case 0x3d:
        param1_00 = 0x10026;
        break;
    case 0x3f:
        param1_00 = 0x10012;
        break;
    case 0x52:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            param1_00 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10043;
        break;
    case 0x53:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            param1_00 = 0x10004;
            break;
        }
        param1_00 = 0x10044;
        break;
    case 0x5a:
        param1_00 = 0x10023;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1caabc CCanBmwE39Od::DealSWKey
extern "C" void sw_key_CCanBmwE39Od_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10043;
            break;
        case 4:
            param1_00 = 0x10044;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1cb2bc CCanLexushLz::DealSWKey
extern "C" void sw_key_CCanLexushLz_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param3 == 0x17) {
        if (!param2)
            return;
        param1_00 = 0x10059;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param3 != 0x18) {
        if (param2 != 1) {
            if (!param2) {
                if ((uint8_t)(((char*)self)[0x108f] - 1U) <= 0xfd)
                    dependency_Can_TurnToMode(0x12);
                ((char*)self)[0x108f] = 0;
                if ((uint8_t)(((char*)self)[0x1090] - 1U) <= 0xfd)
                    dependency_CCan_HandleKeyDirect(self, 0x10029);
                ((char*)self)[0x1090] = 0;
            }
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        if (param3 == 0xf) {
            param1_00 = 0x1001b;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x10 <= param3) {
            if (param3 != 0x81) {
                if (0x82 <= param3) {
                    if (param3 == 0x85) {
                        param1_00 = 0x10059;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (0x85 < param3) {
                        if (param3 == 0x87) {
                            param1_00 = 0x10012;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (0x87 <= param3) {
                            if (param3 != 0x88)
                                return;
                            param1_00 = 0x10005;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        param1_00 = 0x1005a;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x83) {
                        if (param3 <= 0x83) {
                            param1_00 = 0x10002;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        param1_00 = 0x10043;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                } else if (param3 != 0x14) {
                    if (0x14 < param3) {
                        if (param3 == 0x16) {
                            if (((char*)self)[0x1090])
                                return;
                            ((char*)self)[0x1090] = 1;
                            return;
                        }
                        if (0x16 <= param3) {
                            if (param3 != 0x19)
                                return;
                            dependency_CCan_HandleAC(self);
                            return;
                        }
                        param1_00 = 0x10023;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 == 0x12) {
                        if (((char*)self)[0x108f])
                            return;
                        ((char*)self)[0x108f] = 1;
                        return;
                    }
                    if (param3 <= 0x12) {
                        if (param3 != 0x11)
                            return;
                        param1_00 = 0x10055;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    param1_00 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            if (param3 == 7) {
                param1_00 = 0x10054;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (7 < param3) {
                if (param3 != 0xb) {
                    if (param3 <= 0xb) {
                        if (param3 != 9) {
                            if (10 <= param3)
                                param1_00 = 0x10047;
                            else {
                                dependency_CCan_GetBtInfo(self);
                                if (((uint8_t*)self)[0xbd0] <= 1)
                                    return;
                                param1_00 = 0x10003;
                            }
                        } else {
                            param1_00 = 0x10004;
                        }
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 == 0xd) {
                        param1_00 = 0x10064;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (0xe <= param3) {
                        param1_00 = 0x10065;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    param1_00 = 0x10059;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x1005a;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 == 3) {
                param1_00 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (3 < param3) {
                if (param3 == 5) {
                    param1_00 = 0x10005;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (6 <= param3) {
                    param1_00 = 0x10000;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 1) {
                if (param3 != 2)
                    return;
                param1_00 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
        param1_00 = 0x10001;
    } else {
        if (!param2)
            return;
        param1_00 = 0x1005a;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1ccbc0 CCanToyotaXfy::DealSWKey
extern "C" void sw_key_CCanToyotaXfy_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param5;

    param5 = param2;
    param1_00 = param1;
    dependency_CCan_DealLongPressKey(self, param1_00, 7, 0x10000, 0x10005, param5);
    if (param5 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param1_00, (uint32_t)(param5 == 2));
        return;
    }
    if (param1_00 == 0x15) {
        param1_01 = 0x10023;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    }
    if (0x16 <= param1_00) {
        if (param1_00 != 0x84) {
            if (param1_00 <= 0x84) {
                if (param1_00 == 0x81) {
                    param1_01 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 <= 0x81) {
                    if (param1_00 != 0x16)
                        return;
                    param1_01 = 0x1002c;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 != 0x82) {
                    if (param1_00 != 0x83)
                        return;
                    param1_01 = 0x1003e;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                param1_01 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x86) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (0x86 <= param1_00) {
                if (param1_00 != 0x87) {
                    if (param1_00 != 0x88)
                        return;
                    param1_01 = 0x10005;
                } else {
                    param1_01 = 0x10014;
                }
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
    } else {
        if (param1_00 == 8) {
            param1_01 = 0x10054;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (8 < param1_00) {
            if (param1_00 == 10) {
                param1_01 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 <= 9) {
                param1_01 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x13) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 != 0x14)
                return;
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 2) {
            param1_01 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 <= 2) {
            if (param1_00 != 1)
                return;
            param1_01 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 3) {
            param1_01 = 0x1003e;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 != 4)
            return;
    }
    param1_01 = 0x1003f;
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x1cd714 CCanLuxgen_Rzc::DealSWKey
extern "C" void sw_key_CCanLuxgen_Rzc_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10000;
        break;
    case 6:
        param1_00 = 0x10005;
        break;
    case 7:
        param1_00 = 0x10003;
        break;
    case 8:
        param1_00 = 0x10004;
        break;
    case 9:
        param1_00 = 0x10054;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1cd9fc CCanBmwE39E46Xp::DealSWKey
extern "C" void sw_key_CCanBmwE39E46Xp_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10044;
        break;
    case 4:
        param1_00 = 0x10043;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1ce24c CCanPorsCheDj::DealSWKey
extern "C" void sw_key_CCanPorsCheDj_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 5) {
        if (6 <= param3) {
            if (param3 != 7) {
                if (7 <= param3) {
                    if (param3 != 8) {
                        if (param3 != 0x24)
                            return;
                        param1_00 = 0x10003;
                    } else {
                        param1_00 = 0x1001b;
                    }
                } else {
                    param1_00 = 0x10054;
                }
            } else {
                param1_00 = 0x10000;
            }
        } else if (param3 != 2) {
            if (3 <= param3) {
                if (param3 != 3) {
                    if (param3 != 4)
                        return;
                    param1_00 = 0x10044;
                } else {
                    param1_00 = 0x10043;
                }
            } else {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10005;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1cfde8 CCanOpelAntaraLz::DealSWKey
extern "C" void sw_key_CCanOpelAntaraLz_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    switch (param1) {
    case 1:
        param1_00 = 0x10029;
        break;
    case 2:
        param1_00 = 0x1003e;
        break;
    case 3:
        param1_00 = 0x1003f;
        break;
    case 4:
        param1_00 = 0x10001;
        break;
    case 5:
        param1_00 = 0x10002;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10005;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d04bc CCanLexusBnr::DealSWKey
extern "C" void sw_key_CCanLexusBnr_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 9) {
        if (10 <= param3) {
            if (param3 != 0x13) {
                if (0x14 <= param3) {
                    if (param3 != 0x14) {
                        if (param3 != 0x87)
                            return;
                        param1_00 = 0x10000;
                    } else {
                        param1_00 = 0x10044;
                    }
                } else {
                    if (param3 != 10)
                        return;
                    param1_00 = 0x10004;
                }
            } else {
                param1_00 = 0x10043;
            }
        } else if (param3 != 2) {
            if (3 <= param3) {
                if (param3 != 7) {
                    if (param3 != 8)
                        return;
                    param1_00 = 0x10054;
                } else {
                    param1_00 = 0x10005;
                }
            } else {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d14ec CCanNissanInfinitiLz::DealSWKey
extern "C" void sw_key_CCanNissanInfinitiLz_DealSWKey([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10054;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10003;
            break;
        case 9:
            param1_00 = 0x10004;
            break;
        case 10:
            param1_00 = 0x1001b;
            break;
        case 0xb:
            param1_00 = 0x10000;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1d19f4 CCanWingle6_Od::DealSWKey
extern "C" void sw_key_CCanWingle6_Od_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    switch (param3) {
    case 0x12:
        v1 = 0x10001;
        break;
    case 0x13:
        v1 = 0x10002;
        break;
    default:
        goto label_1d1a2e;
    case 0x1a:
        v1 = 0x1005a;
        break;
    case 0x1b:
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        v1 = 0x10059;
        goto label_1d1a2a;
    }
    if (param2) {
    label_1d1a2a:
        dependency_CCan_HandleKeyDirect(self, v1);
    label_1d1a2e:
        if (param2 == 1) {
            switch (param3) {
            case 1:
                v1 = 0x10001;
                break;
            case 2:
                v1 = 0x10002;
                break;
            default:
                return;
            case 7:
                v1 = 0x10005;
                break;
            case 9:
            case 0x14:
                v1 = 0x10003;
                break;
            case 10:
                v1 = 0x10004;
                break;
            case 0xb:
                v1 = 0x10043;
                break;
            case 0xc:
                v1 = 0x10044;
                break;
            case 0xd:
                v1 = 0x10054;
                break;
            case 0xe:
                v1 = 0x10000;
                break;
            case 0x10:
                v1 = 0x10034;
                break;
            case 0x11:
                v1 = 0x10012;
                break;
            case 0x15:
                v1 = 0x1001b;
                break;
            case 0x16:
                v1 = 0x10029;
                break;
            case 0x17:
                v1 = 0x10023;
                break;
            case 0x18:
                v1 = 0x10047;
                break;
            case 0x19:
                v1 = 0x10019;
                break;
            case 0x20:
                dependency_CCan_HandleAC(self);
                return;
            }
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
    }
    dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    return;
}
// 0x1d21b4 CCanFreemontXc::DealSWKey
extern "C" void sw_key_CCanFreemontXc_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 7) && (param1_00 = keyTable_245cf8[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1d2e20 CCanBwmMiniLz::DealSWKey
extern "C" void sw_key_CCanBwmMiniLz_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param3 != 8) {
        if (param3 != 9) {
            if (param2 != 1) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            switch (param3) {
            case 1:
                param1_00 = 0x10001;
                break;
            case 2:
                param1_00 = 0x10002;
                break;
            case 3:
            case 0xb:
                param1_00 = 0x10044;
                break;
            case 4:
            case 10:
                param1_00 = 0x10043;
                break;
            case 5:
                param1_00 = 0x10003;
                break;
            case 6:
                param1_00 = 0x10000;
                break;
            case 7:
                param1_00 = 0x10005;
                break;
            default:
                return;
            case 0xc:
                param1_00 = 0x1003f;
                break;
            case 0xd:
                param1_00 = 0x1003e;
                break;
            case 0xf:
                param1_00 = 0x10029;
                break;
            case 0x10:
            case 0x11:
                param1_00 = 0x10047;
            }
        } else {
            param1_00 = 0x1005a;
            if (!param2)
                return;
        }
    } else {
        param1_00 = 0x10059;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d3240 CCanToyotaXc::DealSWKey
extern "C" void sw_key_CCanToyotaXc_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param5;

    param5 = param2;
    param1_00 = param1;
    dependency_CCan_DealLongPressKey(self, param1_00, 5, 0x10000, 0x10005, param5);
    if (param5 == 1) {
        switch (param1_00) {
        case 1:
            param1_01 = 0x10001;
            break;
        case 2:
            param1_01 = 0x10002;
            break;
        case 3:
            param1_01 = 0x1003e;
            break;
        case 4:
            param1_01 = 0x1003f;
            break;
        default:
            return;
        case 6:
            param1_01 = 0x10003;
            break;
        case 7:
            param1_01 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, param1_00, (uint32_t)(param5 == 2));
    return;
}
// 0x1d4890 CCanSubuarLz::DealSWKey
extern "C" void sw_key_CCanSubuarLz_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 0x13) {
        if (0x14 <= param3) {
            if (param3 != 0x16) {
                if (0x17 <= param3) {
                    if (param3 != 0x18) {
                        if (0x18 <= param3) {
                            if (param3 != 0x87)
                                return;
                            param1_00 = 0x10000;
                        } else {
                            param1_00 = 0x1001c;
                        }
                    } else {
                        param1_00 = 0x10047;
                    }
                } else if (param3 != 0x14) {
                    if (param3 != 0x15)
                        return;
                    param1_00 = 0x1001b;
                } else {
                    param1_00 = 0x10044;
                }
            } else {
                param1_00 = 0x10018;
            }
        } else if (param3 != 7) {
            if (8 <= param3) {
                if (param3 != 9) {
                    if (9 <= param3) {
                        if (param3 != 10)
                            return;
                        param1_00 = 0x10004;
                    } else {
                        param1_00 = 0x10054;
                    }
                } else {
                    param1_00 = 0x10003;
                }
            } else if (param3 != 1) {
                if (param3 != 2)
                    return;
                param1_00 = 0x10002;
            } else {
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10005;
        }
    } else {
        param1_00 = 0x10043;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d5650 CCanCadillacEscaladeOd::DealSWKey
extern "C" void sw_key_CCanCadillacEscaladeOd_DealSWKey([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1,
                                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10044;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10043;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x10054;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 5:
        param1_00 = 0x10003;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d6138 CCanSkyWorthRzc::DealSWKey
extern "C" void sw_key_CCanSkyWorthRzc_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10000;
        break;
    case 6:
        param1_00 = 0x10054;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10003;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d7090 CCanSsangYongRzc::DealSWKey
extern "C" void sw_key_CCanSsangYongRzc_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
    case 9:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10054;
        break;
    case 10:
        param1_00 = 0x10004;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d7cd4 CCanBusESSE::DealSWKey
extern "C" void sw_key_CCanBusESSE_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1d8f38 CCanToyotaRdw::DealSWKey
extern "C" void sw_key_CCanToyotaRdw_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param5;

    param5 = param2;
    param1_00 = param1;
    dependency_CCan_DealLongPressKey(self, param1_00, 7, 0x10000, 0x10005, param5);
    if (param5 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param1_00, (uint32_t)(param5 == 2));
        return;
    }
    if (param1_00 == 0x15) {
        param1_01 = 0x10023;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    }
    if (0x16 <= param1_00) {
        if (param1_00 != 0x84) {
            if (param1_00 <= 0x84) {
                if (param1_00 == 0x81) {
                    param1_01 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 <= 0x81) {
                    if (param1_00 != 0x16)
                        return;
                    param1_01 = 0x1002c;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 != 0x82) {
                    if (param1_00 != 0x83)
                        return;
                    param1_01 = 0x1003e;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                param1_01 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x86) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (0x86 <= param1_00) {
                if (param1_00 != 0x87) {
                    if (param1_00 != 0x88)
                        return;
                    param1_01 = 0x10005;
                } else {
                    param1_01 = 0x10014;
                }
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
    } else {
        if (param1_00 == 8) {
            param1_01 = 0x10054;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (8 < param1_00) {
            if (param1_00 == 10) {
                param1_01 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 <= 9) {
                param1_01 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x13) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 != 0x14)
                return;
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 2) {
            param1_01 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 <= 2) {
            if (param1_00 != 1)
                return;
            param1_01 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 3) {
            param1_01 = 0x1003e;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 != 4)
            return;
    }
    param1_01 = 0x1003f;
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x1db084 CCanToyotaPriusLz::DealSWKey
extern "C" void sw_key_CCanToyotaPriusLz_DealSWKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 0x14) {
        if (0x15 <= param3) {
            if (param3 != 0x1a) {
                if (0x1b <= param3) {
                    if (0x1e < param3) {
                        if (param3 != 0x87)
                            return;
                        v1 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param3 <= 0x1b) {
                        v1 = 0xd9;
                        dependency_CCan_GotoWin(self, v1);
                        return;
                    }
                } else if (0x19 <= param3) {
                    v1 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0xd1;
                dependency_CCan_GotoWin(self, v1);
                return;
            }
        } else {
            if (param3 == 8) {
                v1 = 0x10054;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 <= 8) {
                if (param3 != 2) {
                    if (param3 != 7) {
                        if (param3 != 1)
                            return;
                        v1 = 0x10001;
                    } else {
                        v1 = 0x10005;
                    }
                } else {
                    v1 = 0x10002;
                }
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 == 10) {
                v1 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 <= 9) {
                dependency_CCan_GetBtInfo(self);
                if (((uint8_t*)self)[0xbd0] <= 1)
                    return;
                v1 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 != 0x13)
                return;
        }
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x1dbc8c CCanHondaSpiriorLz::DealSWKey
extern "C" void sw_key_CCanHondaSpiriorLz_DealSWKey([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        if (!param2) {
            swKeyState_25c07c = 0;
            return;
        }
        if (param1 != 1) {
            if (param1 != 2) {
                swKeyState_25c07c = 0;
                return;
            }
            swKeyState_25c07c += 1;
            if ((6 <= swKeyState_25c07c) && (0 <= (int32_t)(swKeyState_25c07c * -0x80000000))) {
                param1_00 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            swKeyState_25c07c += 1;
            if ((6 <= swKeyState_25c07c) && (0 <= (int32_t)(swKeyState_25c07c * -0x80000000))) {
                param1_00 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
    } else {
        swKeyState_25c07c = 0;
        swKeyState_25c07c = dependency_Z12GetTickCountv();
        if (((uint8_t)(param1 - 1) <= 7) &&
            (param1_00 = keyTable_245e3c[(uint32_t)(uint8_t)(param1 - 1)], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1dc4cc CCanToyotaBnr::DealSWKey
extern "C" void sw_key_CCanToyotaBnr_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param5;

    param5 = param2;
    param1_00 = param1;
    dependency_CCan_DealLongPressKey(self, param1_00, 7, 0x10000, 0x10005, param5);
    if (param5 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param1_00, (uint32_t)(param5 == 2));
        return;
    }
    if (param1_00 == 0x15) {
        param1_01 = 0x10023;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    }
    if (0x16 <= param1_00) {
        if (param1_00 != 0x84) {
            if (param1_00 <= 0x84) {
                if (param1_00 == 0x81) {
                    param1_01 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 <= 0x81) {
                    if (param1_00 != 0x16)
                        return;
                    param1_01 = 0x1002c;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 != 0x82) {
                    if (param1_00 != 0x83)
                        return;
                    param1_01 = 0x1003e;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                param1_01 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x86) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (0x86 <= param1_00) {
                if (param1_00 != 0x87) {
                    if (param1_00 != 0x88)
                        return;
                    param1_01 = 0x10005;
                } else {
                    param1_01 = 0x10014;
                }
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
    } else {
        if (param1_00 == 8) {
            param1_01 = 0x10054;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (8 < param1_00) {
            if (param1_00 == 10) {
                param1_01 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 <= 9) {
                param1_01 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x13) {
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 != 0x14)
                return;
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 2) {
            param1_01 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 <= 2) {
            if (param1_00 != 1)
                return;
            param1_01 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 3) {
            param1_01 = 0x1003e;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 != 4)
            return;
    }
    param1_01 = 0x1003f;
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x1def48 CCanAudiXp::DealSWKey
extern "C" void sw_key_CCanAudiXp_DealSWKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x1003e;
            break;
        case 4:
            param1_00 = 0x1003f;
            break;
        case 5:
            param1_00 = 0x10003;
            break;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        default:
            return;
        case 0x13:
            param1_00 = 0x10044;
            break;
        case 0x14:
            param1_00 = 0x10043;
            break;
        case 0x16:
            param1_00 = 0x10061;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1df870 CCanFordRp3Xp::DealSWKey
extern "C" void sw_key_CCanFordRp3Xp_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (0x20 <= param3) {
        dependency_CCanFordRp3Xp_DealPKey(self, param1, param2);
        return;
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x04') {
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10004;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 10:
        param1_00 = 0x10004;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x02') {
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 5:
    case 9:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10054;
        break;
    default:
        return;
    case 0xe:
        param1_00 = 0x1003f;
        break;
    case 0xf:
        param1_00 = 0x1003e;
        break;
    case 0x10:
        param1_00 = 0x10043;
        break;
    case 0x11:
        param1_00 = 0x10044;
        break;
    case 0x12:
        param1_00 = 0x1002c;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e0474 CCanJnzq24VTS::DealSWKey
extern "C" void sw_key_CCanJnzq24VTS_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 10) && (param1_00 = keyTable_245f70[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x1e0bb8 CCanHondaAccord9Dj::DealSWKey
extern "C" void sw_key_CCanHondaAccord9Dj_DealSWKey([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;

    v1 = param2;
    if (v1 != 1) {
        if (!v1) {
            swKeyState_25c0c4 = v1;
            if ((uint8_t)(((char*)self)[0xf21] - 1U) <= 0xfd)
                dependency_CCan_HandleKeyDirect(self, 0x10005);
            v2 = 0;
            goto label_1e0c70;
        }
        if (param1 != 1) {
            if (param1 != 2) {
                swKeyState_25c0c4 = 0;
                return;
            }
            swKeyState_25c0c4 += 1;
            if (swKeyState_25c0c4 <= 5)
                return;
            if ((int32_t)(swKeyState_25c0c4 * -0x80000000) <= -1)
                return;
            param1_00 = 0x10002;
        } else {
            swKeyState_25c0c4 += 1;
            if (swKeyState_25c0c4 < 6)
                return;
            if ((int32_t)(swKeyState_25c0c4 * -0x80000000) <= -1)
                return;
            param1_00 = 0x10001;
        }
    } else {
        swKeyState_25c0c4 = 0;
        swKeyState_25c0c4 = dependency_Z12GetTickCountv();
        switch (param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10043;
            break;
        case 4:
            param1_00 = 0x10044;
            break;
        case 5:
            param1_00 = 0x10014;
            break;
        case 6:
            param1_00 = 0x1003a;
            break;
        case 7:
            if (((char*)self)[0xf21])
                return;
            v2 = 1;
        label_1e0c70:
            ((char*)self)[0xf21] = v2;
            return;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x10004;
            break;
        case 0x11:
            param1_00 = 0x10000;
            break;
        case 0x12:
            param1_00 = 0x10047;
            break;
        case 0x13:
            dependency_Can_TurnToMode(0x50);
            return;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e5270 CCanBenzVitoMrw::DealSWKey
extern "C" void sw_key_CCanBenzVitoMrw_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
            param1_00 = 0x10005;
            break;
        case 2:
        case 0xf:
        case 0x4b:
        case 0x4d:
            param1_00 = 0x10043;
            break;
        case 3:
        case 0x10:
        case 0x4c:
        case 0x4e:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x1003f;
            break;
        case 5:
            param1_00 = 0x1003e;
            break;
        case 6:
        case 0x51:
            param1_00 = 0x10029;
            break;
        case 7:
        case 8:
        case 0x48:
            param1_00 = 0x10003;
            break;
        case 9:
            param1_00 = 0x10004;
            break;
        case 10:
        case 0x40:
            param1_00 = 0x10001;
            break;
        case 0xb:
        case 0x41:
            param1_00 = 0x10002;
            break;
        case 0xc:
        case 0x42:
            param1_00 = 0x10000;
            break;
        case 0xd:
            param1_00 = 0x10054;
            break;
        case 0xe:
        case 0x43:
        case 0x4a:
            param1_00 = 0x1001b;
            break;
        default:
            return;
        case 0x44:
            param1_00 = 0x10016;
            break;
        case 0x45:
            param1_00 = 0x10055;
            break;
        case 0x46:
        case 0x47:
            param1_00 = 0x10047;
            break;
        case 0x49:
            param1_00 = 0x10035;
            break;
        case 0x4f:
            param1_00 = 0x1005a;
            break;
        case 0x50:
            param1_00 = 0x10059;
            break;
        case 0x52:
            param1_00 = 0x10023;
            break;
        case 0x54:
            param1_00 = 0x1006a;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1e592c CCanToyotaMrw::DealSWKey
extern "C" void sw_key_CCanToyotaMrw_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
            param1_00 = 0x10005;
            break;
        case 2:
        case 0xf:
        case 0x4b:
        case 0x4d:
            param1_00 = 0x10043;
            break;
        case 3:
        case 0x10:
        case 0x4c:
        case 0x4e:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x1003f;
            break;
        case 5:
            param1_00 = 0x1003e;
            break;
        case 6:
        case 0x51:
            param1_00 = 0x10029;
            break;
        case 7:
        case 8:
        case 0x48:
            param1_00 = 0x10003;
            break;
        case 9:
            param1_00 = 0x10004;
            break;
        case 10:
        case 0x40:
            param1_00 = 0x10001;
            break;
        case 0xb:
        case 0x41:
            param1_00 = 0x10002;
            break;
        case 0xc:
        case 0x42:
            param1_00 = 0x10000;
            break;
        case 0xd:
            param1_00 = 0x10054;
            break;
        case 0xe:
        case 0x43:
        case 0x4a:
            param1_00 = 0x1001b;
            break;
        default:
            return;
        case 0x44:
            param1_00 = 0x10016;
            break;
        case 0x45:
            param1_00 = 0x10055;
            break;
        case 0x46:
        case 0x47:
            param1_00 = 0x10047;
            break;
        case 0x49:
            param1_00 = 0x10035;
            break;
        case 0x4f:
            param1_00 = 0x1005a;
            break;
        case 0x50:
            param1_00 = 0x10059;
            break;
        case 0x52:
            param1_00 = 0x10023;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1e60a0 CCanBenzSpinterMrw::DealSWKey
extern "C" void sw_key_CCanBenzSpinterMrw_DealSWKey([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 2:
        case 0x38:
            param1_00 = 0x10043;
            break;
        case 3:
        case 0x39:
            param1_00 = 0x10044;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10000;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 0xc:
        case 0x36:
            param1_00 = 0x1005a;
            break;
        case 0xd:
        case 0x37:
            param1_00 = 0x10059;
            break;
        case 0xf:
            param1_00 = 0x10003;
            break;
        case 0x10:
            param1_00 = 0x10004;
            break;
        case 0x11:
            param1_00 = 0x10029;
            break;
        case 0x13:
            param1_00 = 0x10001;
            break;
        case 0x14:
            param1_00 = 0x10002;
            break;
        case 0x1b:
            param1_00 = 0x10035;
            break;
        case 0x1c:
            param1_00 = 0x10023;
            break;
        case 0x1e:
            param1_00 = 0x10047;
            break;
        case 0x3a:
            param1_00 = 0x10055;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1e6dac CCanBaicEleOd::DealSWKey
extern "C" void sw_key_CCanBaicEleOd_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            param1_00 = 0x10004;
            break;
        }
        param1_00 = 0x10000;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 9:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10012;
        break;
    case 10:
        param1_00 = 0x10047;
        break;
    case 0xb:
        param1_00 = 0x1001b;
        break;
    case 0xc:
        param1_00 = 0x10016;
        break;
    case 0xd:
        param1_00 = 0x10055;
        break;
    case 0xe:
        param1_00 = 0x1003e;
        break;
    case 0xf:
        param1_00 = 0x1003f;
        break;
    case 0x10:
        param1_00 = 0x10023;
        break;
    case 0x11:
        dependency_CCan_HandleAC(self);
        return;
    default:
        return;
    case 0x15:
        param1_00 = 0x10039;
        break;
    case 0x16:
    case 0x17:
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e7a94 CCanLincolnOd::DealSWKey
extern "C" void sw_key_CCanLincolnOd_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v2 = 0x10004;
        param1_00 = 0x10043;
        goto label_1e7ae0;
    case 4:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v2 = 0x10003;
        param1_00 = 0x10044;
    label_1e7ae0:
        if (4 <= v1)
            param1_00 = v2;
        break;
    case 5:
        param1_00 = 0x10005;
        break;
    case 6:
        param1_00 = 0x10054;
        break;
    case 7:
        param1_00 = 0x10000;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e84ac CCanOpelOldXp::DealSWKey
extern "C" void sw_key_CCanOpelOldXp_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e8d2c CCan_Iveco_Import_Od::DealSWKey
extern "C" void sw_key_CCan_Iveco_Import_Od_DealSWKey([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10004;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1ea564 CCanToyotaLandCruiserLz::DealSWKey
extern "C" void sw_key_CCanToyotaLandCruiserLz_DealSWKey([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1,
                                                         [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 9) {
        if (10 <= param3) {
            if (param3 != 0x13) {
                if (0x14 <= param3) {
                    if (param3 != 0x14) {
                        if (param3 != 0x87)
                            return;
                        param1_00 = 0x10000;
                    } else {
                        param1_00 = 0x10044;
                    }
                } else {
                    if (param3 != 10)
                        return;
                    param1_00 = 0x10004;
                }
            } else {
                param1_00 = 0x10043;
            }
        } else if (param3 != 2) {
            if (3 <= param3) {
                if (param3 != 7) {
                    if (param3 != 8)
                        return;
                    param1_00 = 0x10054;
                } else {
                    param1_00 = 0x10005;
                }
            } else {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1eb5c8 CCanNissanPatrolMrw::DealSWKey
extern "C" void sw_key_CCanNissanPatrolMrw_DealSWKey([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10005;
            break;
        case 2:
        case 0xf:
        case 0x4b:
        case 0x4d:
            param1_00 = 0x10043;
            break;
        case 3:
        case 0x10:
        case 0x4c:
        case 0x4e:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x1003f;
            break;
        case 5:
            param1_00 = 0x1003e;
            break;
        case 6:
        case 0x51:
            param1_00 = 0x10029;
            break;
        case 7:
        case 8:
        case 0x48:
            param1_00 = 0x10003;
            break;
        case 9:
            param1_00 = 0x10004;
            break;
        case 10:
        case 0x40:
            param1_00 = 0x10001;
            break;
        case 0xb:
        case 0x41:
            param1_00 = 0x10002;
            break;
        case 0xc:
        case 0x42:
            param1_00 = 0x10000;
            break;
        case 0xd:
            param1_00 = 0x10054;
            break;
        case 0xe:
        case 0x43:
        case 0x4a:
            param1_00 = 0x1001b;
            break;
        case 0x11:
        case 0x46:
        case 0x47:
            param1_00 = 0x10047;
            break;
        default:
            return;
        case 0x44:
            param1_00 = 0x10034;
            break;
        case 0x45:
            param1_00 = 0x10055;
            break;
        case 0x49:
            param1_00 = 0x10035;
            break;
        case 0x4f:
            param1_00 = 0x1005a;
            break;
        case 0x50:
            param1_00 = 0x10059;
            break;
        case 0x52:
            param1_00 = 0x10023;
            break;
        case 0x53:
            param1_00 = 0x10014;
            break;
        case 0x60:
            param1_00 = 0x10017;
            break;
        case 0x61:
            param1_00 = 0x10061;
            break;
        case 0x62:
            param1_00 = (dependency_Can_GetUIMode() != 1) ? 0x10041 : 0x1002d;
            break;
        case 99:
            param1_00 = 0x1001c;
            break;
        case 100:
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
            param1_00 = param1 + 0xffa3;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1ecdf0 CCanFordMustangLz::DealSWKey
extern "C" void sw_key_CCanFordMustangLz_DealSWKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (0x20 <= param3) {
        dependency_CCanFordMustangLz_DealPKey(self, param1, param2);
        return;
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x04') {
            param1_00 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10004;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 10:
        param1_00 = 0x10004;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x02') {
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
    case 0xb:
        param1_00 = 0x10054;
        break;
    case 9:
        param1_00 = 0x1001b;
        break;
    default:
        return;
    case 0xe:
        param1_00 = 0x1003f;
        break;
    case 0xf:
        param1_00 = 0x1003e;
        break;
    case 0x10:
        param1_00 = 0x10043;
        break;
    case 0x11:
        param1_00 = 0x10044;
        break;
    case 0x12:
        param1_00 = 0x1002c;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1ed29c CCanDayunTS::DealSWKey
extern "C" void sw_key_CCanDayunTS_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] char v2;

    if (param2 == 1) {
        dependency_Can_GetUIMode();
        dependency_CCan_GetBtInfo(self);
        ((uint8_t*)self)[0xf31] = param1;
        switch ((uint32_t)param1) {
        case 1:
            v1 = 0x10039;
            break;
        case 2:
            v1 = 0x10003;
            break;
        case 3:
            v1 = 0x1006b;
            break;
        case 4:
            v1 = 0x10012;
            break;
        case 5:
            v1 = 0x1002d;
            break;
        case 6:
            v1 = 0x10041;
            break;
        case 7:
            v1 = 0x1002c;
            break;
        case 8:
            v1 = 0x10001;
            break;
        case 9:
            v1 = 0x10047;
            break;
        case 10:
            v1 = 0x1001b;
            break;
        case 0xb:
            v1 = 0x10034;
            break;
        case 0xc:
        case 0x11:
            if (((char*)self)[0xf30])
                return;
            v2 = 1;
            goto label_1ed358;
        case 0xd:
            v1 = 0x10002;
            break;
        case 0xe:
            v1 = 0x10000;
            break;
        case 0xf:
            v1 = 0x10035;
            break;
        case 0x10:
            v1 = 0x10055;
            break;
        default:
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    dependency_CCan_DealVolKey(self, 8, 0xd, (uint32_t)param1, (uint32_t)(param2 == 2));
    if (param2)
        return;
    if ((uint8_t)(((char*)self)[0xf30] - 1U) <= 0xfd) {
        if (((char*)self)[0xf31] != '\f') {
            if (((char*)self)[0xf31] != '\x11')
                goto label_1ed2ea;
            v1 = 0x10044;
        } else {
            v1 = 0x10043;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
label_1ed2ea:
    v2 = 0;
label_1ed358:
    ((char*)self)[0xf30] = v2;
    return;
}
// 0x1ee870 CCanBaicYxX5Ts::DealSWKey
extern "C" void sw_key_CCanBaicYxX5Ts_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10003;
        break;
    case 4:
        param1_00 = 0x10004;
        break;
    case 5:
        param1_00 = 0x10000;
        break;
    case 6:
        param1_00 = 0x10054;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1ef554 CCanNissanInfiniti2Lz::DealSWKey
extern "C" void sw_key_CCanNissanInfiniti2Lz_DealSWKey([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1,
                                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0x18) {
        if (0x18 < param3) {
            if (param3 == 0x3d)
                goto label_1ef57a;
            if ((param3 != 0x3e) && (param3 != 0x19))
                goto label_1ef59a;
            v1 = 0x1005a;
            goto label_1ef57e;
        }
        if (param3 == 0x15) {
            v1 = 0x10001;
            goto label_1ef57e;
        }
        if (param3 == 0x16) {
            if (!param2) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            v1 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
    label_1ef57a:
        v1 = 0x10059;
    label_1ef57e:
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
label_1ef59a:
    if (param2 == 1) {
        switch (param3) {
        case 1:
            v1 = 0x10001;
            break;
        case 2:
            v1 = 0x10002;
            break;
        case 3:
        case 0x11:
        case 0x1b:
            v1 = 0x10044;
            break;
        case 4:
        case 0xe:
        case 0x1c:
            v1 = 0x10043;
            break;
        default:
            return;
        case 6:
        case 0x20:
            v1 = 0x10054;
            break;
        case 7:
        case 0x2e:
            v1 = 0x10005;
            break;
        case 8:
        case 0x2d:
            v1 = 0x10003;
            break;
        case 9:
            v1 = 0x10004;
            break;
        case 10:
        case 0x50:
            v1 = 0x1001b;
            break;
        case 0xb:
            v1 = 0x10000;
            break;
        case 0xc:
            v1 = 0x10063;
            break;
        case 0xd:
        case 0x14:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        case 0xf:
            v1 = 0x1003f;
            break;
        case 0x10:
            v1 = 0x10042;
            break;
        case 0x12:
            v1 = 0x1003e;
            break;
        case 0x13:
            v1 = 0x10041;
            break;
        case 0x17:
            v1 = 0x10012;
            break;
        case 0x1a:
            v1 = 0x10029;
            break;
        case 0x1d:
            v1 = 0x1001f;
            break;
        case 0x1e:
            v1 = 0x10020;
            break;
        case 0x21:
            v1 = 0x10034;
            break;
        case 0x22:
            v1 = 0x10015;
            break;
        case 0x23:
            v1 = 0x10017;
            break;
        case 0x24:
        case 0x25:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
            v1 = param3 + 0xffe3;
            break;
        case 0x2a:
            v1 = 0x10061;
            break;
        case 0x2b:
            v1 = 0x10023;
            break;
        case 0x2c:
            v1 = 0x10047;
            break;
        case 0x2f:
            v1 = 0x10055;
            break;
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
        case 0x3a:
        case 0x3b:
            v1 = param3 + 0xffd6;
            break;
        case 0x3c:
            v1 = 0x1001d;
            break;
        case 0x3f:
            v1 = 0x1001c;
            break;
        case 0x40:
            v1 = 0x10019;
            break;
        case 0x41:
        case 0x42:
            v1 = 0x10026;
            break;
        case 0x43:
            v1 = 0x10035;
            break;
        case 0x44:
            v1 = 0x10064;
            break;
        case 0x45:
            v1 = 0x10065;
            break;
        case 0x46:
            v1 = 0x10067;
            break;
        case 0x47:
            v1 = 0x10068;
            break;
        case 0x48:
            v1 = 0x10039;
            break;
        case 0x49:
            dependency_CCan_HandleAC(self);
            return;
        case 0x4a:
            v1 = 0x1002d;
            break;
        case 0x4b:
            v1 = 0x1004a;
            break;
        case 0x4c:
            v1 = 0x1004b;
            break;
        case 0x4d:
            dependency_Can_TurnToMode(0x14);
            return;
        case 0x4e:
            v1 = 0x10018;
            break;
        case 0x4f:
            v1 = 0x10057;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    return;
}
// 0x1f0348 CCanSLOutLanderYs::DealSWKey
extern "C" void sw_key_CCanSLOutLanderYs_DealSWKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
        case 0xb:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0xc:
            param1_00 = 0x10043;
            break;
        default:
            return;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10000;
            break;
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1f1378 CCanToyotaTs::DealSWKey
extern "C" void sw_key_CCanToyotaTs_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] bool v2;

    param3 = param1;
    if (param2 != 1) {
        if (!param2) {
            v1 = ((char*)self)[0x119c] - 1;
            if (v1 <= 0xfd) {
                ((unsigned int*)self)[0x466] = 0x14;
                dependency_CCan_HandleKeyDirect(self, 0x10005);
            }
            ((char*)self)[0x119c] = 0;
        }
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 == 0x14) {
        ((unsigned int*)self)[0x466] = 0x14;
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x15 <= param3) {
        if (param3 == 0x83) {
            param1_00 = 0x1003e;
            ((unsigned int*)self)[0x466] = 0x14;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 <= 0x83) {
            if (param3 == 0x16) {
                param1_00 = 0x1002c;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 0x15) {
                param1_00 = 0x10023;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 == 0x81) {
                param1_00 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 0x82)
                return;
            param1_00 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 != 0x86) {
            if (0x87 <= param3) {
                if (param3 != 0x87) {
                    if (param3 != 0x88)
                        return;
                    param1_00 = 0x10005;
                    ((unsigned int*)self)[0x466] = 0x14;
                } else {
                    param1_00 = 0x10014;
                }
            } else {
                if (param3 != 0x84) {
                    if (param3 != 0x85)
                        return;
                    dependency_CCan_HandleKeyDirect(self, 0x10044);
                    ((unsigned int*)self)[0x466] = 0x14;
                    return;
                }
                param1_00 = 0x1003f;
                ((unsigned int*)self)[0x466] = 0x14;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        if (param3 == 7) {
            if (((char*)self)[0x119c])
                return;
            ((char*)self)[0x119c] = 1;
            return;
        }
        if (8 <= param3) {
            if (param3 == 9) {
                param1_00 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 8) {
                param1_00 = 0x10054;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 == 10) {
                param1_00 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            v2 = param3 == 0x13;
        } else {
            if (param3 == 2) {
                param1_00 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 2) {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 == 3) {
                ((unsigned int*)self)[0x466] = 0x14;
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            v2 = param3 == 4;
        }
        if (!v2)
            return;
    }
    param1_00 = 0x10043;
    ((unsigned int*)self)[0x466] = 0x14;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1f3244 CCanDfXnyOd::DealSWKey
extern "C" void sw_key_CCanDfXnyOd_DealSWKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
            param1_00 = 0x10003;
            break;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10004;
            break;
        default:
            return;
        case 0x14:
            param1_00 = 0x10054;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1f3564 CCanPeroduaRzc::DealSWKey
extern "C" void sw_key_CCanPeroduaRzc_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] bool v1;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 0x14) {
        if (0x15 <= param3) {
            if (param3 == 0x83) {
                param1_00 = 0x1003e;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 0x83) {
                if (param3 == 0x16) {
                    param1_00 = 0x1002c;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x15) {
                    param1_00 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x81) {
                    param1_00 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x82)
                    return;
                param1_00 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 0x86) {
                if (0x86 < param3) {
                    if (param3 == 0x87) {
                        param1_00 = 0x10014;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (param3 != 0x88)
                        return;
                    param1_00 = 0x10005;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x84) {
                    param1_00 = 0x1003f;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x85)
                    return;
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            if (param3 == 7) {
                param1_00 = 0x10005;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (8 <= param3) {
                if (param3 == 10) {
                    param1_00 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 10) {
                    if (param3 != 8) {
                        if (param3 != 9)
                            return;
                        param1_00 = 0x10003;
                    } else {
                        param1_00 = 0x10054;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0xb) {
                    param1_00 = 0x10055;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                v1 = param3 == 0x13;
            } else {
                if (param3 == 2) {
                    param1_00 = 0x10002;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 2) {
                    if (param3 != 1)
                        return;
                    param1_00 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 3) {
                    param1_00 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                v1 = param3 == 4;
            }
            if (!v1)
                return;
        }
        param1_00 = 0x10043;
    } else {
        param1_00 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1f396c CCanMahinddaRzc::DealSWKey
extern "C" void sw_key_CCanMahinddaRzc_DealSWKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0x41) {
        if (param3 == 0x42) {
            if (!param2) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            v1 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
        v1 = 0x10001;
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 == 0x32) {
        v1 = 0x1002d;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param3 <= 0x32) {
        if (param3 != 7) {
            if (param3 <= 7) {
                if (param3 == 2) {
                    v1 = 0x10002;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param3 != 6) {
                    if (param3 != 1)
                        return;
                    v1 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                dependency_CCan_GetBtInfo(self);
                if (1 < ((uint8_t*)self)[0xbd0]) {
                    v1 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0x10000;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 == 0x30) {
                v1 = 0x10023;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param3 <= 0x30) {
                if (param3 != 8)
                    return;
                dependency_CCan_GetBtInfo(self);
                if (((uint8_t*)self)[0xbd0] <= 1) {
                    v1 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                v1 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
        }
        v1 = 0x10005;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param3 == 0x36) {
        v1 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (0x37 <= param3) {
        if (param3 == 0x52) {
            dependency_CCan_GetBtInfo(self);
            if (2 <= ((uint8_t*)self)[0xbd0]) {
                v1 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            v1 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (param3 != 0x53) {
            if (param3 != 0x37)
                return;
            v1 = 0x10000;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            v1 = 0x10004;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
    } else if (param3 != 0x34) {
        if (0x35 <= param3) {
            v1 = 0x10047;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x10043;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    v1 = 0x10044;
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x1f4d2c CCanNissanTeanaLz::DealSWKey
extern "C" void sw_key_CCanNissanTeanaLz_DealSWKey([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0x18) {
        if (0x18 < param3) {
            if (param3 == 0x3d)
                goto label_1f4d52;
            if ((param3 != 0x3e) && (param3 != 0x19))
                goto label_1f4d72;
            v1 = 0x1005a;
            goto label_1f4d56;
        }
        if (param3 == 0x15) {
            v1 = 0x10001;
            goto label_1f4d56;
        }
        if (param3 == 0x16) {
            if (!param2) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            v1 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
    label_1f4d52:
        v1 = 0x10059;
    label_1f4d56:
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
label_1f4d72:
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        v1 = 0x10001;
        break;
    case 2:
        v1 = 0x10002;
        break;
    case 3:
    case 0x11:
    case 0x1b:
    case 0x53:
    case 0x54:
        v1 = 0x10044;
        break;
    case 4:
    case 0xe:
    case 0x1c:
    case 0x55:
    case 0x56:
        v1 = 0x10043;
        break;
    default:
        return;
    case 6:
    case 0x20:
    case 0x51:
        v1 = 0x10054;
        break;
    case 7:
        v1 = 0x10005;
        break;
    case 8:
    case 0x2d:
        v1 = 0x10003;
        break;
    case 9:
        v1 = 0x10004;
        break;
    case 10:
    case 0x50:
        v1 = 0x1001b;
        break;
    case 0xb:
        v1 = 0x10000;
        break;
    case 0xc:
        v1 = 0x10063;
        break;
    case 0xd:
    case 0x14:
        dependency_CCan_GotoWin(self, 0xb0);
        return;
    case 0xf:
        v1 = 0x1003f;
        break;
    case 0x10:
        v1 = 0x10042;
        break;
    case 0x12:
        v1 = 0x1003e;
        break;
    case 0x13:
        v1 = 0x10041;
        break;
    case 0x17:
        v1 = 0x10012;
        break;
    case 0x1a:
        v1 = 0x10029;
        break;
    case 0x1d:
        v1 = 0x1001f;
        break;
    case 0x1e:
        v1 = 0x10020;
        break;
    case 0x21:
        v1 = 0x10034;
        break;
    case 0x22:
        v1 = 0x10015;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    case 0x23:
        v1 = 0x10017;
        break;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
        v1 = param3 + 0xffe3;
        break;
    case 0x2a:
        v1 = 0x10040;
        break;
    case 0x2b:
        v1 = 0x10023;
        break;
    case 0x2c:
        v1 = 0x10047;
        break;
    case 0x2e:
    case 0x48:
        v1 = 0x10039;
        break;
    case 0x2f:
        v1 = 0x10055;
        break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
        v1 = param3 + 0xffd6;
        break;
    case 0x3c:
        v1 = 0x1001d;
        break;
    case 0x3f:
        v1 = 0x1001c;
        break;
    case 0x40:
        v1 = 0x10019;
        break;
    case 0x41:
    case 0x42:
        v1 = 0x10026;
        break;
    case 0x43:
        v1 = 0x10035;
        break;
    case 0x44:
        v1 = 0x10064;
        break;
    case 0x45:
        v1 = 0x10065;
        break;
    case 0x46:
        v1 = 0x10067;
        break;
    case 0x47:
        v1 = 0x10068;
        break;
    case 0x49:
        dependency_CCan_HandleAC(self);
        return;
    case 0x4a:
        v1 = 0x1002d;
        break;
    case 0x4b:
        v1 = 0x1004a;
        break;
    case 0x4c:
        v1 = 0x1004b;
        break;
    case 0x4d:
        dependency_Can_TurnToMode(0x14);
        return;
    case 0x4e:
        v1 = 0x10018;
        break;
    case 0x4f:
        v1 = 0x10057;
        break;
    case 0x52:
        if (dependency_Can_GetUIMode() == 2) {
            v1 = 0x10017;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x10015;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x1f5ab4 CCanCayenneTd::DealSWKey
extern "C" void sw_key_CCanCayenneTd_DealSWKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 0x10001, 0x10002, (uint32_t)param1,
                                   (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10005;
        break;
    case 2:
        param1_00 = 0x10044;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10001;
        break;
    case 5:
        param1_00 = 0x10002;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10003;
        break;
    case 8:
        param1_00 = 0x10004;
        break;
    case 9:
        param1_00 = 0x10023;
        break;
    case 10:
        param1_00 = 0x10040;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1f6218 CCanHondaCivicLz::DealSWKey
extern "C" void sw_key_CCanHondaCivicLz_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 != 9) {
        if (10 <= param3) {
            if (param3 != 0x13) {
                if (0x14 <= param3) {
                    if (param3 != 0x14) {
                        if (param3 != 0x87)
                            return;
                        param1_00 = 0x10000;
                    } else {
                        param1_00 = 0x10044;
                    }
                } else {
                    if (param3 != 10)
                        return;
                    param1_00 = 0x10004;
                }
            } else {
                param1_00 = 0x10043;
            }
        } else if (param3 != 2) {
            if (3 <= param3) {
                if (param3 != 7) {
                    if (param3 != 8)
                        return;
                    param1_00 = 0x10054;
                } else {
                    param1_00 = 0x10005;
                }
            } else {
                if (param3 != 1)
                    return;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1f6ad8 CCan_Naveco_Ts::DealSWKey
extern "C" void sw_key_CCan_Naveco_Ts_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
    case 9:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
    case 0xb:
        param1_00 = 0x10054;
        break;
    case 10:
        param1_00 = 0x10004;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1f7530 CCanToyotaTd::DealSWKey
extern "C" void sw_key_CCanToyotaTd_DealSWKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param5;

    param5 = param2;
    param1_00 = param1;
    dependency_CCan_DealLongPressKey(self, param1_00, 7, 0x10000, 0x10005, param5);
    if (param5 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param1_00, (uint32_t)(param5 == 2));
        return;
    }
    if (param1_00 == 0x82) {
        param1_01 = 0x10002;
        dependency_CCan_HandleKeyDirect(self, param1_01);
        return;
    }
    if (0x83 <= param1_00) {
        if (param1_00 == 0x88) {
            param1_01 = 0x10005;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (0x88 < param1_00) {
            if (param1_00 == 0xb3) {
                param1_01 = 0x1001f;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 <= 0xb3) {
                if (param1_00 != 0xb1) {
                    if (param1_00 != 0xb2)
                        return;
                    param1_01 = 0x10057;
                } else {
                    param1_01 = 0x10018;
                }
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 != 0xb5) {
                if (0xb5 <= param1_00) {
                    if (param1_00 != 0xb6)
                        return;
                    param1_01 = 0x10000;
                } else {
                    param1_01 = 0x10020;
                }
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            param1_01 = 0x1002c;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 == 0x85) {
            param1_01 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (0x85 < param1_00) {
            if (param1_00 != 0x86) {
                if (param1_00 != 0x87)
                    return;
                param1_01 = 0x10014;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            param1_01 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (param1_00 != 0x83) {
            if (param1_00 != 0x84)
                return;
            param1_01 = 0x1003f;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        param1_01 = 0x1003e;
    } else {
        if (param1_00 == 9) {
            param1_01 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_01);
            return;
        }
        if (10 <= param1_00) {
            if (param1_00 == 0x14) {
                param1_01 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 <= 0x14) {
                if (param1_00 == 10) {
                    param1_01 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                if (param1_00 != 0x13)
                    return;
                param1_01 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 == 0x16) {
                param1_01 = 0x1002c;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 <= 0x15) {
                param1_01 = 0x10023;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 != 0x81)
                return;
        } else {
            if (param1_00 == 3) {
                param1_01 = 0x1003e;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (3 < param1_00) {
                if (param1_00 != 4) {
                    if (param1_00 != 8)
                        return;
                    param1_01 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, param1_01);
                    return;
                }
                param1_01 = 0x1003f;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
            if (param1_00 != 1) {
                if (param1_00 != 2)
                    return;
                param1_01 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, param1_01);
                return;
            }
        }
        param1_01 = 0x10001;
    }
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x1fab10 CCanDffgSx5Xzc::DealSWKey
extern "C" void sw_key_CCanDffgSx5Xzc_DealSWKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0x12) {
        if (param3 == 0x13) {
            if (!param2) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            v1 = 0x10048;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
        v1 = 0x10049;
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
    if (param2 == 1) {
        switch (param3) {
        case 1:
            v1 = 0x10001;
            break;
        case 2:
            v1 = 0x10002;
            break;
        case 3:
            v1 = 0x10043;
            break;
        case 4:
            v1 = 0x10044;
            break;
        case 5:
            v1 = 0x10000;
            break;
        case 6:
            v1 = 0x10054;
            break;
        case 7:
            v1 = 0x1001c;
            break;
        case 8:
            v1 = 0x1006b;
            break;
        case 9:
            v1 = 0x10047;
            break;
        case 10:
            v1 = 0x10035;
            break;
        case 0xb:
            v1 = 0x10003;
            break;
        case 0xc:
            v1 = 0x10055;
            break;
        case 0xd:
            v1 = 0x10023;
            break;
        case 0xe:
            v1 = 0x10012;
            break;
        case 0xf:
            v1 = 0x10039;
            break;
        case 0x10:
            v1 = 0x1002d;
            break;
        case 0x11:
            v1 = 0x10034;
            break;
        default:
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    return;
}
// 0x1fb7a4 CCanNissanCimaLz::DealSWKey
extern "C" void sw_key_CCanNissanCimaLz_DealSWKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0x18) {
        if (0x18 < param3) {
            if (param3 == 0x3d)
                goto label_1fb7ca;
            if ((param3 != 0x3e) && (param3 != 0x19))
                goto label_1fb7ea;
            v1 = 0x1005a;
            goto label_1fb7ce;
        }
        if (param3 == 0x15) {
            v1 = 0x10001;
            goto label_1fb7ce;
        }
        if (param3 == 0x16) {
            if (!param2) {
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            v1 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
    label_1fb7ca:
        v1 = 0x10059;
    label_1fb7ce:
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
    }
label_1fb7ea:
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        v1 = 0x10001;
        break;
    case 2:
        v1 = 0x10002;
        break;
    case 3:
    case 0x11:
    case 0x1b:
    case 0x53:
    case 0x54:
        v1 = 0x10044;
        break;
    case 4:
    case 0xe:
    case 0x1c:
    case 0x55:
    case 0x56:
        v1 = 0x10043;
        break;
    default:
        return;
    case 6:
    case 0x20:
    case 0x51:
        v1 = 0x10054;
        break;
    case 7:
        v1 = 0x10005;
        break;
    case 8:
    case 0x2d:
        v1 = 0x10003;
        break;
    case 9:
        v1 = 0x10004;
        break;
    case 10:
    case 0x50:
        v1 = 0x1001b;
        break;
    case 0xb:
        v1 = 0x10000;
        break;
    case 0xc:
        v1 = 0x10063;
        break;
    case 0xd:
    case 0x14:
        dependency_CCan_GotoWin(self, 0xb0);
        return;
    case 0xf:
        v1 = 0x1003f;
        break;
    case 0x10:
        v1 = 0x10042;
        break;
    case 0x12:
        v1 = 0x1003e;
        break;
    case 0x13:
        v1 = 0x10041;
        break;
    case 0x17:
        v1 = 0x10012;
        break;
    case 0x1a:
        v1 = 0x10029;
        break;
    case 0x1d:
        v1 = 0x1001f;
        break;
    case 0x1e:
        v1 = 0x10020;
        break;
    case 0x21:
        v1 = 0x10034;
        break;
    case 0x22:
        v1 = 0x10015;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    case 0x23:
        v1 = 0x10017;
        break;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
        v1 = param3 + 0xffe3;
        break;
    case 0x2a:
        v1 = 0x10040;
        break;
    case 0x2b:
        v1 = 0x10023;
        break;
    case 0x2c:
        v1 = 0x10047;
        break;
    case 0x2e:
    case 0x48:
        v1 = 0x10039;
        break;
    case 0x2f:
        v1 = 0x10055;
        break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
        v1 = param3 + 0xffd6;
        break;
    case 0x3c:
        v1 = 0x1001d;
        break;
    case 0x3f:
        v1 = 0x1001c;
        break;
    case 0x40:
        v1 = 0x10019;
        break;
    case 0x41:
    case 0x42:
        v1 = 0x10026;
        break;
    case 0x43:
        v1 = 0x10035;
        break;
    case 0x44:
        v1 = 0x10064;
        break;
    case 0x45:
        v1 = 0x10065;
        break;
    case 0x46:
        v1 = 0x10067;
        break;
    case 0x47:
        v1 = 0x10068;
        break;
    case 0x49:
        dependency_CCan_HandleAC(self);
        return;
    case 0x4a:
        v1 = 0x1002d;
        break;
    case 0x4b:
        v1 = 0x1004a;
        break;
    case 0x4c:
        v1 = 0x1004b;
        break;
    case 0x4d:
        dependency_Can_TurnToMode(0x14);
        return;
    case 0x4e:
        v1 = 0x10018;
        break;
    case 0x4f:
        v1 = 0x10057;
        break;
    case 0x52:
        if (dependency_Can_GetUIMode() == 2) {
            v1 = 0x10017;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x10015;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
