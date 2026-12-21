// Reconstructed key and periodic-key handlers; see reports/keys.json.
#include "can59/abi/Keys.hpp"
static_assert(sizeof(void*) == 4);
using KeySendCmd1 = void (*)(void*, unsigned, unsigned char);
extern "C" int __android_log_print(int, const char*, const char*, ...);
uint8_t keyState_25adbc = 255u;
uint8_t keyState_25bc8c = 0u;
uint8_t keyState_25c04d = 0u;
static constexpr int32_t keyTable_241928[] = {65537, 65538, 65604, 65603, 65539, 65536, 65541,
                                              65620, 0,     0,     0,     0,     0,     0,
                                              0,     0,     0,     0,     65604, 65603};
static constexpr int32_t keyTable_241e00[] = {65537, 65538, 65604, 65603, 0, 0, 65541, 65536, 65539,
                                              65540, 0,     0,     0,     0, 0, 0,     0,     0,
                                              0,     0,     0,     0,     0, 0, 65536};
static constexpr int32_t keyTable_2422d0[] = {65537, 65538, 65604, 65603, 65539,
                                              65536, 65541, 65604, 65603, 65540};
static constexpr int32_t keyTable_2426e0[] = {65537, 65538, 65604, 65603,
                                              65539, 65536, 65541, 65620};
static constexpr int32_t keyTable_244784[] = {65537, 65538, 65604, 65603, 65556,
                                              65541, 65536, 65563, 65567};
static constexpr int32_t keyTable_2452f8[] = {65537, 65538, 65604, 65603, 0,     0,    65541, 65620,
                                              65539, 65540, 0,     0,     0,     0,    0,     0,
                                              0,     0,     0,     0,     65571, 65580};
static constexpr int32_t keyTable_2459e4[] = {65537, 65538, 65604, 65603,
                                              65539, 65536, 65541, 65620};
static constexpr int32_t keyTable_245acc[] = {65537, 65538, 65603, 65604, 0,     0,    65541, 0,
                                              65539, 65540, 0,     0,     0,     0,    0,     0,
                                              0,     65620, 0,     0,     65571, 65580};
static constexpr int32_t keyTable_245dd0[] = {65541, 65603, 65604, 65577, 65539, 65540, 65556,
                                              65620, 65537, 65538, 65558, 65557, 65563, 65559,
                                              65607, 65589, 65571, 65543, 65544, 65545, 65547,
                                              65542, 65550, 65600, 65564, 65546, 65548};
static constexpr int32_t keyTable_246144[] = {65537, 65538, 65603, 65604, 0,     0,    65541, 0,
                                              65539, 65540, 0,     0,     0,     0,    0,     0,
                                              0,     0,     0,     0,     65571, 65577};
extern "C" unsigned int dependency_CCan_IsRadioWin(void*) __asm__("_ZN4CCan10IsRadioWinEv");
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
extern "C" unsigned int dependency_GetLgb2() __asm__("_Z7GetLgb2v");
extern "C" unsigned int dependency_GetLgb4() __asm__("_Z7GetLgb4v");
extern "C" unsigned int dependency_GetLgb5() __asm__("_Z7GetLgb5v");
extern "C" unsigned char dependency_GetCans(unsigned char) __asm__("_Z7GetCansh");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Can_MuteSet(unsigned char) __asm__("_Z11Can_MuteSeth");
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" void
dependency_CCanNissan_SendCameraKey(void*,
                                    unsigned char) __asm__("_ZN10CCanNissan13SendCameraKeyEh");
extern "C" void
dependency_CCanGeelyEC7_CallSlideCam(void*, int) __asm__("_ZN12CCanGeelyEC712CallSlideCamEi");
extern "C" void
dependency_CCanGeelyEC7_CarCameraSet(void*,
                                     unsigned char) __asm__("_ZN12CCanGeelyEC712CarCameraSetEh");
extern "C" void dependency_CCanHM_FML_CarSet(void*,
                                             unsigned char) __asm__("_ZN10CCanHM_FML6CarSetEh");
extern "C" unsigned int
dependency_CCanKrSeries_DealSWKey(void*, unsigned char) __asm__("_ZN12CCanKrSeries9DealSWKeyEh");
extern "C" void dependency_CCanDFWc_CameraSet(void*, unsigned char,
                                              unsigned char) __asm__("_ZN8CCanDFWc9CameraSetEhh");
extern "C" void
dependency_CCanCcH2Wc_CameraSet(void*, unsigned char,
                                unsigned char) __asm__("_ZN10CCanCcH2Wc9CameraSetEhh");
extern "C" void
dependency_CCanZtDmX5Wc_CameraSet(void*, unsigned char,
                                  unsigned char) __asm__("_ZN12CCanZtDmX5Wc9CameraSetEhh");
extern "C" void dependency_CCanNissanRzc_SendCameraKey(void*, unsigned char) __asm__(
    "_ZN13CCanNissanRzc13SendCameraKeyEh");
extern "C" void dependency_CCanBydM6Dj_CallRCamer(void*,
                                                  int) __asm__("_ZN11CCanBydM6Dj10CallRCamerEi");
// 0xca494 CCanVolkswagen::DealKey
extern "C" void key_CCanVolkswagen_DealKey([[maybe_unused]] void* self,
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
    if (v1 <= 0x13)
        param1_00 = keyTable_241928[v1];
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x122d7c CCanNissan::DealKey
extern "C" unsigned char key_CCanNissan_DealKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;

    v3 = param1;
    if ((dependency_CCan_GetCanSubType(self) != 7) &&
        (dependency_CCan_GetCanSubType(self) != 0xb)) {
        if (param2 == 1) {
        label_122f5e:
            if (v3 == 7) {
                v2 = 0x10005;
                dependency_CCan_HandleKeyDirect(self, v2);
                return 1;
            }
            if (7 < v3) {
                if (v3 == 0x15) {
                    v2 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return 1;
                }
                if (0x15 < v3) {
                    if (v3 != 0x16) {
                        if (v3 != 0x87)
                            return 1;
                        v2 = 0x10012;
                    } else {
                        if ((((dependency_CCan_GetCanSubType(self) == 2) ||
                              (dependency_CCan_GetCanSubType(self) == 1)) ||
                             ((dependency_CCan_GetCanSubType(self) == 6 ||
                               ((dependency_CCan_GetCanSubType(self) == 5 ||
                                 (dependency_CCan_GetCanSubType(self) == 7)))))) ||
                            ((dependency_CCan_GetCanSubType(self) == 8 ||
                              (dependency_CCan_GetCanSubType(self) == 9)))) {
                            dependency_CCanNissan_SendCameraKey(self, 1);
                            return 1;
                        }
                        v2 = 0x1002c;
                    }
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return 1;
                }
                if (v3 != 9) {
                    if (v3 != 10)
                        return 1;
                    if (dependency_CCan_GetCanSubType(self) != 3) {
                        if (dependency_CCan_GetCanSubType(self) != 0xc) {
                            v2 = 0x10004;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return 1;
                        }
                        goto label_123006;
                    }
                } else if (dependency_CCan_GetCanSubType(self) == 0xc)
                    return 1;
                v2 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v2);
                return 1;
            }
            if (v3 == 2) {
                v2 = 0x10002;
                dependency_CCan_HandleKeyDirect(self, v2);
                return 1;
            }
            if (v3 <= 2) {
                if (v3 != 1)
                    return 1;
                v2 = 0x10001;
                dependency_CCan_HandleKeyDirect(self, v2);
                return 1;
            }
            if (v3 == 3) {
                v2 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, v2);
                return 1;
            }
            if (v3 != 4)
                return 1;
            if (((((dependency_CCan_GetCanSubType(self) != 2) &&
                   (dependency_CCan_GetCanSubType(self) != 1)) &&
                  (dependency_CCan_GetCanSubType(self) != 6)) &&
                 ((dependency_CCan_GetCanSubType(self) != 5 &&
                   (dependency_CCan_GetCanSubType(self) != 8)))) &&
                (dependency_CCan_GetCanSubType(self) != 9)) {
                v2 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, v2);
                return 1;
            }
        label_123006:
            v1 = 1;
            if (((char*)self)[0xff8])
                return 1;
            goto label_123010;
        }
    } else {
        if (param2 == 1) {
            ((uint8_t*)self)[0xff9] = param1;
            if (0x27 <= v3) {
                if (v3 == 0xe0) {
                    if (dependency_CCan_CurrenPower(self) != 3)
                        return 0;
                    v2 = 0x1005d;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return 0;
                }
                if (v3 == 0xe1) {
                    if (dependency_CCan_CurrenPower(self) == 3)
                        return 0;
                    v2 = 0x1005e;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return 0;
                }
            } else {
                if (0x23 <= v3) {
                    v3 -= 0x22;
                    ((unsigned int*)self)[0x3e4] = 1;
                    ((unsigned int*)self)[0x3e5] = 1;
                    ((uint32_t*)self)[0x3e6] = v3;
                    if (keyState_25adbc == v3)
                        return 0;
                    keyState_25adbc = (int8_t)v3;
                    dependency_CCan_GotoWin(self, 0xdb);
                    if (((int32_t*)self)[0x3e6] == 3 || ((int32_t*)self)[0x3e6] == 1) {
                        dependency_Can_MuteSet(1);
                        return 0;
                    }
                    dependency_Can_MuteSet(0);
                    return 0;
                }
                if (((v3 == 3) || (v3 == 4)) &&
                    (((int32_t*)self)[0x3e6] != 3 && ((int32_t*)self)[0x3e6] != 1)) {
                    if (((char*)self)[0xff8])
                        return 0;
                    ((char*)self)[0xff8] = 1;
                    return 0;
                }
            }
            if (((int32_t*)self)[0x3e6] == 3 || ((int32_t*)self)[0x3e6] == 1)
                return 0;
            goto label_122f5e;
        }
        if (param2)
            goto label_122eb4;
        if ((uint8_t)(((char*)self)[0xff8] - 1U) <= 0xfd) {
            if (((char*)self)[0xff9] != '\x03') {
                if (((char*)self)[0xff9] != '\x04')
                    goto label_122ea8;
                v2 = 0x10043;
            } else {
                v2 = 0x10044;
            }
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    label_122ea8:
        ((char*)self)[0xff8] = 0;
    }
label_122eb4:
    dependency_CCan_DealVolKey(self, 1, 2, v3, (uint32_t)(param2 == 2));
    if ((((dependency_CCan_GetCanSubType(self) == 2) ||
          (dependency_CCan_GetCanSubType(self) == 1)) ||
         ((dependency_CCan_GetCanSubType(self) == 6 ||
           (((dependency_CCan_GetCanSubType(self) == 5 ||
              (dependency_CCan_GetCanSubType(self) == 8)) ||
             (dependency_CCan_GetCanSubType(self) == 9)))))) &&
        (!param2)) {
        if ((uint8_t)(((char*)self)[0xff8] - 1U) <= 0xfd)
            dependency_CCan_HandleKeyDirect(self, 0x10043);
        ((char*)self)[0xff8] = 0;
    }
    if ((dependency_CCan_GetCanSubType(self) != 0xc) || (param2))
        return 0;
    if ((uint8_t)(((char*)self)[0xff8] - 1U) <= 0xfd) {
        dependency_CCan_GetBtInfo(self);
        v2 = (((char*)self)[0xbd0] != '\x04') ? 0x10003 : 0x10004;
        dependency_CCan_HandleKeyDirect(self, v2);
    }
    v1 = 0;
label_123010:
    ((uint8_t*)self)[0xff8] = v1;
    return v1;
}
// 0x12670c CCanPSA::DealKey
extern "C" void key_CCanPSA_DealKey([[maybe_unused]] void* self,
                                    [[maybe_unused]] unsigned char param1,
                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;

    v1 = param1;
    if (v1 == 0x18) {
        v2 = 0x10043;
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    if (0x19 <= v1) {
        if (v1 == 0x81) {
            v2 = 0x10001;
            if (!param2)
                return;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (v1 == 0x82) {
            v2 = 0x10002;
            if (!param2)
                return;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
    } else if (v1 == 0x17) {
        v2 = 0x10044;
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    if (param2 != 1) {
        v2 = 0x19;
        v3 = 0x1a;
        if (2 <= (v1 - 0x19 & 0xff)) {
            v2 = 0x14;
            v3 = 0x15;
        }
        dependency_CCan_DealVolKey(self, v2, v3, v1, (uint32_t)(param2 == 2));
        return;
    }
    dependency_CCan_GetBtInfo(self);
    if (v1 == 0x98) {
        v2 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    if (0x99 <= v1) {
        if (v1 != 0xb0) {
            if (0xb0 < v1) {
                if (v1 != 0xb8) {
                    if (0xb8 < v1) {
                        if (v1 != 0xbc) {
                            if (0xbc < v1) {
                                if (v1 == 0xbe) {
                                    v2 = 0x10048;
                                    dependency_CCan_HandleKeyDirect(self, v2);
                                    return;
                                }
                                if (0xbe <= v1) {
                                    if (v1 != 0xbf)
                                        return;
                                    v2 = 0x10049;
                                    dependency_CCan_HandleKeyDirect(self, v2);
                                    return;
                                }
                                v2 = 0x1002c;
                                dependency_CCan_HandleKeyDirect(self, v2);
                                return;
                            }
                            if (v1 == 0xba) {
                                if (dependency_CCan_GetCanSubType(self) != 8) {
                                    v2 = 0x1003e;
                                    dependency_CCan_HandleKeyDirect(self, v2);
                                    return;
                                }
                                goto label_126a0e;
                            }
                            if (v1 <= 0xba) {
                                v2 = 0x1003f;
                                dependency_CCan_HandleKeyDirect(self, v2);
                                return;
                            }
                            v1 = dependency_CCan_GetCanSubType(self);
                            v3 = 0x10055;
                            v2 = 0x10043;
                        } else {
                            v1 = dependency_CCan_GetCanSubType(self);
                            v3 = 0x1001b;
                            v2 = 0x10044;
                        }
                    label_126a32:
                        if (v1 == 8)
                            v2 = v3;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (v1 == 0xb4) {
                        v2 = 0x1002d;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (0xb4 < v1) {
                        if (v1 != 0xb6) {
                            v2 = 0x10035;
                            if (v1 <= 0xb6)
                                v2 = 0x10034;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        v2 = 0x10055;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (v1 != 0xb2) {
                        v2 = 0x1001b;
                        if (v1 <= 0xb2)
                            v2 = 0x10004;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    v2 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                v2 = 0x10054;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (v1 != 0x9f) {
                if (0xa0 <= v1) {
                    if (v1 == 0xa3) {
                        v2 = 0x10023;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (v1 <= 0xa3) {
                        if (v1 == 0xa1) {
                            v2 = 0x10055;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        if (v1 <= 0xa1) {
                        label_126960:
                            if (2 <= ((uint8_t*)self)[0xbd0])
                                v2 = 0x10003;
                            else {
                                v2 = 0x10005;
                            }
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        v1 = dependency_CCan_GetCanSubType(self);
                        v3 = 0x10003;
                        v2 = 0x1002c;
                        goto label_126a32;
                    }
                    if (v1 == 0xa5) {
                        if (dependency_CCan_GetCanSubType(self) != 8)
                            return;
                        dependency_CCan_HandleAC(self);
                        return;
                    }
                    if (v1 <= 0xa4) {
                        v2 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (v1 != 0xa6)
                        return;
                } else if (v1 != 0x9b) {
                    if (v1 <= 0x9b) {
                        if (v1 != 0x99) {
                            if (v1 != 0x9a)
                                return;
                            v2 = 0x10039;
                        } else {
                            v2 = 0x10034;
                        }
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (v1 == 0x9d) {
                        v2 = 0x10043;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (0x9d < v1) {
                        v2 = 0x10005;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    v2 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                v2 = 0x10047;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
        }
    } else {
        if (v1 == 0x1f) {
            v2 = 0x10054;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (v1 <= 0x1f) {
            if (v1 != 0x11) {
                if (0x11 < v1) {
                    if (v1 != 0x15) {
                        if (0x16 <= v1) {
                            if (v1 != 0x19) {
                                if (v1 != 0x1a) {
                                    if (v1 != 0x16)
                                        return;
                                    v2 = (dependency_CCan_GetCanSubType(self) != 0xb) ? 0x10000
                                                                                      : 0x10012;
                                    dependency_CCan_HandleKeyDirect(self, v2);
                                    return;
                                }
                                v2 = 0x10002;
                                dependency_CCan_HandleKeyDirect(self, v2);
                                return;
                            }
                        } else {
                            if (v1 == 0x13) {
                                v2 = 0x10043;
                                dependency_CCan_HandleKeyDirect(self, v2);
                                return;
                            }
                            if (v1 <= 0x13) {
                                v2 = 0x10044;
                                dependency_CCan_HandleKeyDirect(self, v2);
                                return;
                            }
                        }
                        v2 = 0x10001;
                    } else {
                        v2 = 0x10002;
                    }
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 == 4) {
                    v2 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 <= 4) {
                    if (v1 == 2) {
                        v2 = 0x10047;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (v1 != 3)
                        return;
                    v2 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 == 8) {
                    v2 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 != 0x10) {
                    if (v1 != 7)
                        return;
                    v2 = 0x1002c;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
            }
            v2 = 0x10005;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (v1 == 0x50) {
            v1 = dependency_CCan_GetCanSubType(self);
            v3 = 0x10055;
            v2 = 0x10003;
            goto label_126a32;
        }
        if (0x50 < v1) {
            if (v1 != 0x94) {
                if (0x95 <= v1) {
                    if (v1 != 0x96) {
                        v2 = 0x10043;
                        if (v1 <= 0x96)
                            v2 = 0x1000b;
                    } else {
                        v2 = 0x1000c;
                    }
                } else if (v1 != 0x92) {
                    if (0x93 <= v1)
                        v2 = 0x10009;
                    else {
                        if (v1 != 0x91)
                            return;
                        v2 = 0x10007;
                    }
                } else {
                    v2 = 0x10008;
                }
            } else {
                v2 = 0x1000a;
            }
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (v1 != 0x23) {
            if (v1 <= 0x23) {
                if (v1 != 0x21) {
                    if (0x22 <= v1) {
                        v2 = 0x10019;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                label_126a0e:
                    v2 = 0xb0;
                    dependency_CCan_GotoWin(self, v2);
                    return;
                }
                v2 = 0x10047;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (v1 == 0x31) {
                v2 = 0x10004;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (v1 == 0x40) {
                v2 = 0xc2;
                dependency_CCan_GotoWin(self, v2);
                return;
            }
            if (v1 != 0x30)
                return;
            if (dependency_CCan_GetCanSubType(self) != 8)
                goto label_126960;
        }
    }
    v2 = 0x10003;
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x12be40 CCanBaojun::DealKey
extern "C" void key_CCanBaojun_DealKey([[maybe_unused]] void* self,
                                       [[maybe_unused]] unsigned char param1,
                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    switch (param3) {
    case 0x21:
        if (!param2)
            return;
    label_12bed2:
        param1_00 = 0x10001;
        break;
    case 0x22:
        if (!param2)
            return;
    label_12beda:
        param1_00 = 0x10002;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_12bed2;
        case 2:
            goto label_12beda;
        default:
            return;
        case 6:
            param1_00 = 0x10000;
            break;
        case 7:
        case 0x2d:
            param1_00 = 0x10005;
            break;
        case 9:
        case 0xe:
        case 0x29:
            param1_00 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0xb:
        case 0x2f:
            param1_00 = 0x10044;
            break;
        case 0xc:
        case 0x2e:
            param1_00 = 0x10043;
            break;
        case 0xd:
            param1_00 = 0x10054;
            break;
        case 0xf:
            dependency_CCan_GetBtInfo(self);
            if (((uint8_t*)self)[0xbd0] <= 1) {
                param1_00 = 0x10054;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1_00 = 0x10003;
            break;
        case 0x20:
            param1_00 = 0x10014;
            break;
        case 0x23:
            param1_00 = 0x1001c;
            break;
        case 0x26:
            param1_00 = 0x10020;
            break;
        case 0x27:
            param1_00 = 0x1001f;
            break;
        case 0x28:
            param1_00 = 0x10055;
            break;
        case 0x2a:
            param1_00 = 0x10039;
            break;
        case 0x2b:
            param1_00 = 0x10035;
            break;
        case 0x2c:
            param1_00 = 0x10047;
            break;
        case 0x30:
            param1_00 = 0x1001b;
            break;
        case 0x31:
            param1_00 = 0x10023;
            break;
        case 0x32:
            param1_00 = 0x10061;
        }
        break;
    case 0x24:
        param1_00 = 0x10059;
        if (!param2)
            return;
        break;
    case 0x25:
        param1_00 = 0x1005a;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x12f03c CCanB70_14::DealKey
extern "C" void key_CCanB70_14_DealKey([[maybe_unused]] void* self,
                                       [[maybe_unused]] unsigned char param1,
                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 0x18) && (param1_00 = keyTable_241e00[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x133da4 CCanBenzB200::DealKey
extern "C" void key_CCanBenzB200_DealKey([[maybe_unused]] void* self,
                                         [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    if (((uint8_t*)self)[0xf24] == param1)
        return;
    ((uint8_t*)self)[0xf24] = param1;
    if (param1 != 0x15) {
        if (0x16 <= param1) {
            if (param1 != 0x17) {
                if (0x17 <= param1) {
                    if (param1 != 0x50) {
                        if (param1 != 0x51)
                            return;
                        param1_00 = 0x10004;
                    } else {
                        param1_00 = 0x10003;
                    }
                } else {
                    param1_00 = 0x10000;
                }
            } else {
                param1_00 = 0x10054;
            }
        } else if (param1 != 0x13) {
            if (0x14 <= param1)
                param1_00 = 0x10001;
            else {
                if (param1 != 0x12)
                    return;
                param1_00 = 0x10044;
            }
        } else {
            param1_00 = 0x10043;
        }
    } else {
        param1_00 = 0x10002;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x138c88 CCanAudiA3::DealKey
extern "C" void key_CCanAudiA3_DealKey([[maybe_unused]] void* self,
                                       [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] int32_t param1_00;

    if (((uint8_t*)self)[0xf18] == param1)
        return;
    ((uint8_t*)self)[0xf18] = param1;
    switch (param1) {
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
        param1_00 = 0x10000;
        break;
    case 5:
        param1_00 = 0x10043;
        break;
    case 6:
        param1_00 = 0x10044;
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
// 0x138e10 CCanBZ::DealKey
extern "C" void key_CCanBZ_DealKey([[maybe_unused]] void* self,
                                   [[maybe_unused]] unsigned char param1,
                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] int32_t param2_00;
    [[maybe_unused]] uint32_t param5;
    [[maybe_unused]] int32_t v1;

    param5 = param2;
    param1_00 = param1;
    if (((char*)self)[0x865a] == '\x01')
        param5 = 1;
    if (param1_00 == 0x18) {
        v1 = 0x10043;
        if (!param5)
            return;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (0x19 <= param1_00) {
        if (param1_00 == 0x81) {
            v1 = 0x10001;
            if (!param5)
                return;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (param1_00 == 0x82) {
            v1 = 0x10002;
            if (!param5)
                return;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
    } else if (param1_00 == 0x17) {
        v1 = 0x10044;
        if (!param5)
            return;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (2 <= (param1_00 - 0x14 & 0xff)) {
        if (((param1_00 - 0x75 & 0xff) <= 1) && (param5 != 1)) {
            v1 = 0x75;
            param2_00 = 0x76;
            dependency_CCan_DealVolKey(self, v1, param2_00, param1_00, (uint32_t)(param5 == 2));
            return;
        }
    } else if (param5 != 1) {
        v1 = 0x14;
        param2_00 = 0x15;
        dependency_CCan_DealVolKey(self, v1, param2_00, param1_00, (uint32_t)(param5 == 2));
        return;
    }
    dependency_CCan_DealLongPressKey(self, param1_00, 0x1a, 0x10000, 0x10005, param5);
    if (param5 != 1)
        return;
    dependency_CCan_GetBtInfo(self);
    switch (param1_00) {
    case 2:
    case 0x21:
    case 0x6c:
        v1 = 0x10047;
        break;
    case 3:
    case 0x12:
    case 0x72:
        v1 = 0x10044;
        break;
    case 4:
    case 0x13:
    case 0x73:
        v1 = 0x10043;
        break;
    default:
        return;
    case 7:
    case 0x19:
        v1 = 0x1001c;
        break;
    case 8:
    case 0x68:
        v1 = 0x10023;
        break;
    case 0x10:
    case 0x11:
        v1 = 0x10005;
        break;
    case 0x14:
    case 0x75:
        v1 = 0x10001;
        break;
    case 0x15:
    case 0x76:
        v1 = 0x10002;
        break;
    case 0x16:
    case 0x6a:
        v1 = 0x10000;
        break;
    case 0x20:
    case 0x69:
        v1 = 0xb0;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x22:
    case 0x67:
        v1 = 0x10019;
        break;
    case 0x23:
    case 0x30:
    case 0x50:
    case 0x6d:
        v1 = 0x10003;
        break;
    case 0x31:
        v1 = 0x10004;
        break;
    case 0x40:
        v1 = 0xc2;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x52:
        v1 = 0xc3;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x60:
        v1 = 0x10012;
        break;
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
        v1 = param1_00 + 0xffa6;
        break;
    case 0x6b:
        v1 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10005;
        break;
    case 0x6e:
        v1 = 0x10055;
        break;
    case 0x6f:
        v1 = 0x10034;
        break;
    case 0x70:
        v1 = 0x1003f;
        break;
    case 0x71:
        v1 = 0x1003e;
        break;
    case 0x74:
        v1 = 0x1002c;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x13c82c CCanHM_M5::DealKey
extern "C" void key_CCanHM_M5_DealKey([[maybe_unused]] void* self,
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
        if ((dependency_CCan_GetCanSubType(self) == 1) &&
            (dependency_CCan_GetBtInfo(self), 1 < ((uint8_t*)self)[0xbd0])) {
            param1_00 = 0x10004;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0xc:
    case 0xe:
        param1_00 = 0x10044;
        break;
    case 4:
        if ((dependency_CCan_GetCanSubType(self) != 1) ||
            (dependency_CCan_GetBtInfo(self), ((char*)self)[0xbd0] != '\x02')) {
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
    case 8:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 10:
        param1_00 = 0x10004;
        break;
    case 0xb:
    case 0xd:
        param1_00 = 0x10043;
        break;
    case 0xf:
        param1_00 = 0x1002c;
        break;
    default:
        return;
    case 0x17:
        param1_00 = 0x10047;
        break;
    case 0x18:
        param1_00 = 0x10035;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x13dc1c CCanOldFiesta::DealKey
extern "C" unsigned int key_CCanOldFiesta_DealKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param1;
    if (v1 != 0x22) {
        if (v1 != 0x23) {
            if (param2 != 1)
                return 0;
            switch (v1) {
            case 1:
                param1_00 = 0x10012;
                break;
            case 2:
                param1_00 = 0x10015;
                break;
            case 3:
                param1_00 = 0x10016;
                break;
            case 4:
                param1_00 = 0x10017;
                break;
            case 5:
                param1_00 = 0x10000;
                break;
            case 6:
            case 0x12:
                param1_00 = 0x10047;
                break;
            case 7:
                param1_00 = 0x10019;
                break;
            case 8:
                param1_00 = 0x1001b;
                break;
            case 9:
                param1_00 = 0x1001a;
                break;
            case 10:
                param1_00 = 0x10055;
                break;
            case 0xb:
            case 0xe:
                param1_00 = 0x10043;
                break;
            case 0xc:
            case 0xf:
                param1_00 = 0x10044;
                break;
            case 0xd:
                param1_00 = 0x1001c;
                break;
            case 0x10:
                if (!dependency_CCan_IsRadioWin(self))
                    return 0;
                param1_00 = 0x10048;
                break;
            case 0x11:
                if (!dependency_CCan_IsRadioWin(self))
                    return 0;
                param1_00 = 0x10049;
                break;
            case 0x13:
                param1_00 = 0x10003;
                break;
            case 0x14:
                param1_00 = 0x10004;
                break;
            case 0x15:
                param1_00 = 0x10023;
                break;
            case 0x16:
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1a:
            case 0x1b:
            case 0x1c:
            case 0x1d:
            case 0x1e:
            case 0x1f:
            case 0x20:
            case 0x21:
                param1_00 = v1 + 0xfff0;
                break;
            default:
                return 0;
            }
        } else {
            param1_00 = 0x10001;
            if (!param2)
                return 0;
        }
    } else {
        param1_00 = 0x10002;
        if (!param2)
            return 0;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return 0;
}
// 0x1492cc CCanGeelyEC7::DealKey
extern "C" void key_CCanGeelyEC7_DealKey([[maybe_unused]] void* self,
                                         [[maybe_unused]] unsigned char param1,
                                         [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] bool v2;

    param3 = param1;
    if (((dependency_CCan_GetCanSubType(self) != 1) &&
         (dependency_CCan_GetCanSubType(self) != 5)) &&
        (dependency_CCan_GetCanSubType(self) != 10)) {
    label_149356:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        if (param3 == 10) {
            param1_00 = 0x10004;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0xb <= param3) {
            if (param3 != 0xf) {
                if (param3 <= 0xf) {
                    if (param3 != 0xc) {
                        if (0xc <= param3) {
                            if (param3 != 0xd) {
                                if (param3 != 0xe)
                                    return;
                                param1_00 = 0x1002c;
                            } else {
                                param1_00 = 0x10047;
                            }
                        } else {
                            param1_00 = 0x1003e;
                        }
                    } else {
                        param1_00 = 0x1003f;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x40) {
                    if (dependency_CCan_GetCanSubType(self) != 0x16)
                        return;
                    dependency_CCanGeelyEC7_CallSlideCam(self, 0);
                    return;
                }
                if (0x40 < param3) {
                    if (param3 != 0x80) {
                        if (param3 != 0xb0)
                            return;
                        dependency_CCan_GotoWin(self, 0xdf);
                        return;
                    }
                    param1_00 = 0x10014;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                v2 = param3 == 0x10;
            label_1493cc:
                if (!v2)
                    return;
                param1_00 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else {
            if (param3 == 4) {
                param1_00 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 4) {
                if (param3 != 2) {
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
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 7) {
                if (param3 <= 7) {
                    if (param3 != 6)
                        return;
                    param1_00 = 0x10000;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 8) {
                    v2 = param3 == 9;
                    goto label_1493cc;
                }
                param1_00 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (dependency_CCan_GetCanSubType(self) == 1)
                return;
            if (dependency_CCan_GetCanSubType(self) == 5)
                return;
            if (dependency_CCan_GetCanSubType(self) == 10)
                return;
        }
    } else {
        if (param3 == 7) {
            if (param2 == 1) {
                keyState_25bc8c = param2;
                return;
            }
            if (param2 != 2)
                return;
            if (keyState_25bc8c != '\xff')
                keyState_25bc8c += '\x01';
            v1 = keyState_25bc8c - 0xf;
            if (0xf0 <= v1)
                return;
            keyState_25bc8c = 0xff;
            dependency_CCanGeelyEC7_CarCameraSet(self, dependency_Can_IsCamMode() == 0);
            return;
        }
        if (param2)
            goto label_149356;
        v1 = keyState_25bc8c - 1;
        keyState_25bc8c = '\0';
        if (0xe <= v1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        keyState_25bc8c = '\0';
    }
    param1_00 = 0x10005;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x14d430 CCanCC_H6::DealKey
extern "C" void key_CCanCC_H6_DealKey([[maybe_unused]] void* self,
                                      [[maybe_unused]] unsigned char param1,
                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    switch (param1) {
    case 1:
    case 0x12:
        param1_00 = 0x10001;
        break;
    case 2:
    case 0x11:
        param1_00 = 0x10002;
        break;
    case 3:
        if (dependency_CCan_GetCanSubType(self)) {
            param1_00 = 0x1003e;
            break;
        }
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 4:
        if (dependency_CCan_GetCanSubType(self)) {
            param1_00 = 0x1003f;
            break;
        }
        param1_00 = 0x10043;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 5:
        if (!dependency_CCan_GetCanSubType(self)) {
            param1_00 = 0x1003f;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10043;
        break;
    case 6:
        if (!dependency_CCan_GetCanSubType(self)) {
            param1_00 = 0x1003e;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10044;
        break;
    case 7:
    case 8:
        param1_00 = 0x10005;
        break;
    case 9:
        param1_00 = 0x10003;
        break;
    case 10:
        param1_00 = 0x10004;
        break;
    default:
        return;
    case 0x10:
        param1_00 = 0x10000;
        break;
    case 0x13:
        param1_00 = 0x10039;
        break;
    case 0x14:
        param1_00 = 0x10023;
        break;
    case 0x15:
        param1_00 = 0x10041;
        break;
    case 0x16:
        param1_00 = 0x1001b;
        break;
    case 0x17:
        param1_00 = 0x1001c;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x14dbc4 CCanBC_VITO::DealKey
extern "C" void key_CCanBC_VITO_DealKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    ((unsigned int*)self)[0x3cf] = 0x16;
    if (param2 != 1) {
        if (!param2)
            ((char*)self)[0xf40] = 0;
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    if (!((char*)self)[0xf40]) {
        ((char*)self)[0xf40] = 1;
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10000;
            break;
        case 4:
            param1_00 = 0x10054;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10003;
            break;
        case 7:
            param1_00 = 0x10004;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x14e60c CCanHM_FML::DealKey
extern "C" void key_CCanHM_FML_DealKey([[maybe_unused]] void* self,
                                       [[maybe_unused]] unsigned char param1,
                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] char v1;

    param3 = param1;
    if ((dependency_CCan_GetCanSubType(self) != 1) && (dependency_CCan_GetCanSubType(self) != 2)) {
    label_14e686:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            param1_01 = 0x10001;
            break;
        case 2:
            param1_01 = 0x10002;
            break;
        case 3:
            param1_01 = 0x10043;
            break;
        case 4:
            param1_01 = 0x10044;
            break;
        default:
            return;
        case 6:
            param1_01 = 0x10000;
            break;
        case 7:
            goto label_14e6de;
        case 8:
        case 9:
            param1_01 = 0x10003;
            break;
        case 10:
            param1_01 = 0x10004;
            break;
        case 0xb:
            param1_01 = 0x10054;
            break;
        case 0xc:
            param1_01 = 0x10023;
            break;
        case 0xd:
            param1_01 = 0x10012;
            break;
        case 0xe:
            param1_01 = 0x10047;
        }
    } else {
        if (param3 == 7) {
            if (param2 == 1) {
                ((char*)self)[0xf4d] = 1;
                return;
            }
            if (param2 == 2) {
                if (((char*)self)[0xf4d] != '\xff')
                    ((char*)self)[0xf4d] = ((char*)self)[0xf4d] + '\x01';
                if ((uint8_t)(((char*)self)[0xf4d] - 0xfU) <= 0xef) {
                    ((char*)self)[0xf4d] = 0xff;
                    param1_00 = (dependency_Can_IsCamMode()) ? 2 : 1;
                    dependency_CCanHM_FML_CarSet(self, param1_00);
                    return;
                }
                return;
            }
            return;
        }
        if (param2)
            goto label_14e686;
        v1 = ((char*)self)[0xf4d];
        ((char*)self)[0xf4d] = 0;
        if (0xe <= (uint8_t)(v1 - 1U)) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
    label_14e6de:
        param1_01 = 0x10005;
    }
    dependency_CCan_HandleKeyDirect(self, param1_01);
    return;
}
// 0x14f004 CCanBMW_X1::DealKey
extern "C" void key_CCanBMW_X1_DealKey([[maybe_unused]] void* self,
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
        param1_00 = keyTable_2422d0[v1];
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1555d0 CCanAlsvinV7::DealKey
extern "C" void key_CCanAlsvinV7_DealKey([[maybe_unused]] void* self,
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
    default:
        return;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 0xb:
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x02') {
            param1_00 = 0x10043;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 9:
        param1_00 = 0x10003;
        break;
    case 0xc:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x10044;
            break;
        }
        param1_00 = 0x10004;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 10:
        param1_00 = 0x10004;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x157714 CCanKrSeries::DealKey
extern "C" void key_CCanKrSeries_DealKey([[maybe_unused]] void* self,
                                         [[maybe_unused]] unsigned char param1,
                                         [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (!param2) {
        if ((uint8_t)(((char*)self)[0x1070] - 1U) <= 0xfd)
            dependency_CCan_HandleKeyDirect(self, 0x10000);
        ((char*)self)[0x1070] = 0;
    }
    if (param1 != 0x26) {
        if (0x27 <= param1) {
            if (param1 == 0x84)
                goto label_15775e;
            if (param1 != 0x85) {
                if (param1 != 0x27)
                    goto label_1577ba;
                param1_00 = 0x10049;
                goto label_157780;
            }
        } else {
            if (param1 == 0x19) {
            label_15775e:
                param1_00 = 0x10001;
                goto label_157780;
            }
            if (param1 != 0x1a) {
                if (param1 != 0x10) {
                label_1577ba:
                    if (param2 != 1)
                        return;
                    dependency_CCanKrSeries_DealSWKey(self, param1);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) == 0xb) {
                    if (param2 != 1)
                        return;
                    if (((char*)self)[0x1070])
                        return;
                    ((char*)self)[0x1070] = 1;
                    return;
                }
                if (param2 != 1)
                    return;
                param1_00 = 0x10000;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
        if (!param2)
            return;
        param1_00 = 0x10002;
    } else {
        param1_00 = 0x10048;
    label_157780:
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x15ac5c CCanToyotaSpy::DealKey
extern "C" void key_CCanToyotaSpy_DealKey([[maybe_unused]] void* self,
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
    if (v1 <= 7)
        param1_00 = keyTable_2426e0[v1];
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x15db60 CCanCadillacWithCD::DealKey
extern "C" void key_CCanCadillacWithCD_DealKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param1 != 0x12) {
        if ((param1 == 0x13) && (param2 == 1))
            dependency_CCan_GotoWin(self, 0xd1);
        param1_00 = 0;
    } else {
        param1_00 = 0x1001b;
    }
    if (!param1_00 || param2 != 1)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1627fc CCanPSARzc::DealKey
extern "C" void key_CCanPSARzc_DealKey([[maybe_unused]] void* self,
                                       [[maybe_unused]] unsigned char param1,
                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;

    dependency_CCan_GetBtInfo(self);
    switch (param1) {
    case 2:
    case 0x21:
        v1 = 0x10047;
        break;
    case 3:
    case 0x13:
    case 0x17:
    case 0x40:
    case 0x57:
        v1 = 0x10043;
        break;
    case 4:
    case 0x12:
    case 0x18:
    case 0x41:
    case 0x56:
        v1 = 0x10044;
        break;
    default:
        return;
    case 7:
        v1 = 0x1002c;
        break;
    case 8:
        v1 = 0x10023;
        break;
    case 0x10:
    case 0x2c:
    case 0x4a:
    case 0x61:
        v1 = 0x10005;
        break;
    case 0x11:
        v1 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10005;
        break;
    case 0x14:
        v1 = 0x10001;
        break;
    case 0x15:
        v1 = 0x10002;
        break;
    case 0x16:
        v1 = 0x10000;
        break;
    case 0x20:
        if (dependency_CCan_GetCanSubType(self) == 5)
            return;
        v1 = 0xb0;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x22:
        v1 = 0xc3;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x23:
    case 0x2d:
    case 0x30:
    case 0x51:
    case 0x62:
        v1 = 0x10003;
        break;
    case 0x29:
        v1 = 0x10054;
        break;
    case 0x2a:
    case 0x34:
        v1 = 0x10035;
        break;
    case 0x2b:
    case 0x32:
        v1 = 0x1001b;
        break;
    case 0x2e:
    case 0x36:
        v1 = 0x10055;
        break;
    case 0x2f:
        dependency_CCan_HandleAC(self);
        return;
    case 0x31:
        v1 = 0x10004;
        break;
    case 0x33:
    case 0x50:
        v1 = 0x10034;
        break;
    case 0x35:
        v1 = 0x10040;
        break;
    case 0x37:
        v1 = 0x1002d;
        break;
    case 0x38:
    case 0x58:
        v1 = 0x1003f;
        break;
    case 0x39:
    case 0x59:
        v1 = 0x1003e;
        break;
    case 0x42:
        v1 = 0x10048;
        break;
    case 0x43:
        v1 = 0x10049;
        break;
    case 0x44:
        v1 = 0x10007;
        break;
    case 0x45:
        v1 = 0x10008;
        break;
    case 0x46:
        v1 = 0x10009;
        break;
    case 0x47:
        v1 = 0x1000a;
        break;
    case 0x48:
        v1 = 0x1000b;
        break;
    case 0x49:
        v1 = 0x1000c;
        break;
    case 0x52:
        v1 = 0x1001c;
        break;
    case 0x53:
        v1 = 0xb0;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x54:
        v1 = 0x10039;
        break;
    case 0x55:
        v1 = 0x10019;
        break;
    case 0x60:
        v1 = 0xc2;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x80:
        v1 = 0x10012;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x163d6a CCanToyotaRzc::DealKey
extern "C" void key_CCanToyotaRzc_DealKey([[maybe_unused]] void* self) {
    if (((char*)self)[0x143c])
        ((char*)self)[0x143c] = ((char*)self)[0x143c] + '\x01';
    if (((char*)self)[0x143c] == '\xff')
        ((char*)self)[0x143c] = 0;
    if ((uint8_t)(((char*)self)[0x143c] - 10U) <= 0xf4) {
        ((char*)self)[0x143c] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x10000);
        return;
    }
    return;
}
// 0x16697c CCanQorosDj::DealKey
extern "C" unsigned int key_CCanQorosDj_DealKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return 0;
    switch (param1) {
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
    default:
        return 0;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return 0;
}
// 0x1673d8 CCanQorosBnr::DealKey
extern "C" unsigned int key_CCanQorosBnr_DealKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return 0;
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
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10044;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (((char*)self)[0xbd0] != '\x02') ? 0x10043 : 0x10003;
        break;
    case 5:
        param1_00 = 0x10000;
        break;
    default:
        return 0;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return 0;
}
// 0x16b210 CCanBC_ZMYT::DealKey
extern "C" void key_CCanBC_ZMYT_DealKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] bool v6;

    v2 = param1;
    v6 = dependency_Can_GetUIMode() != 0xc;
    v5 = (dependency_GetLgb2() & 0x3fff) >> 0xc;
    if (v2 <= 0x14) {
        if (0x13 <= v2) {
        label_16b29a:
            v1 = 1;
            goto label_16b29c;
        }
        if (v2 != 0x11) {
            if (v2 != 0x12)
                goto label_16b296;
            if (v5 == 1 && v6) {
                v3 = 0x10002;
                goto label_16b286;
            }
            goto label_16b29a;
        }
        if (v5 != 1 || !v6)
            goto label_16b29a;
        v3 = 0x10001;
    label_16b286:
        if (param2)
            goto label_16b290;
    label_16b2a6:
        if ((uint8_t)(((char*)self)[0x10a8] - 1U) <= 0xfd)
            dependency_Can_TurnToMode(0x11);
        v4 = 0;
    label_16b500:
        ((char*)self)[0x10a8] = v4;
        return;
    }
    if (v2 == 0x40) {
        v3 = 0x10059;
        goto label_16b286;
    }
    if (v2 == 0x41) {
        if (!param2)
            goto label_16b2a6;
        v3 = 0x1005a;
    label_16b290:
        dependency_CCan_HandleKeyDirect(self, v3);
        goto label_16b29a;
    }
label_16b296:
    v1 = 0;
label_16b29c:
    if (param2 != 1) {
        if (param2)
            return;
        goto label_16b2a6;
    }
    if (v1)
        return;
    switch (v2) {
    case 1:
    case 0x50:
    case 0x88:
        v3 = 0x10001;
        goto label_16b45e;
    case 2:
    case 0x51:
    case 0x89:
        v3 = 0x10002;
        goto label_16b45e;
    case 3:
        if (0 <= (int32_t)(dependency_GetLgb5() << 0x1e))
            return;
        v3 = 0x10044;
        break;
    case 4:
        if (0 <= (int32_t)(dependency_GetLgb5() << 0x1e))
            return;
        v3 = 0x10043;
        break;
    case 6:
    case 0x87:
        v3 = 0x10000;
    label_16b45e:
        if (v5 != 1 || !v6)
            return;
        break;
    case 8:
    case 0x58:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        v3 = 0x10003;
        break;
    case 9:
    case 0x59:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        v3 = 0x10004;
        break;
    case 10:
    case 0x81:
    case 0x8b:
        v3 = 0x1003f;
        goto label_16b54e;
    case 0xb:
    case 0x82:
    case 0x8a:
        v3 = 0x1003e;
        goto label_16b54e;
    case 0xc:
        v3 = 0x10047;
        goto label_16b54e;
    case 0xd:
    case 0x85:
        v3 = 0x10029;
        break;
    case 0xe:
    case 0x84:
        v3 = 0x10068;
        break;
    case 0xf:
    case 0x83:
        v3 = 0x10067;
        break;
    case 0x10:
    case 0x86:
    label_16b4f2:
        if (((char*)self)[0x10a8])
            return;
        v4 = 1;
        goto label_16b500;
    default:
        return;
    case 0x19:
        if (0 <= (int32_t)(dependency_GetLgb5() << 0x1f))
            return;
        v3 = 0x10054;
        break;
    case 0x1a:
        if (0 <= (int32_t)(dependency_GetLgb5() << 0x1e))
            return;
        goto label_16b4f2;
    case 0x1b:
        if (0 <= (int32_t)(dependency_GetLgb5() << 0x1e))
            return;
        dependency_Can_TurnToMode(0x12);
        return;
    case 0x21:
        if (0 <= (int32_t)(dependency_GetLgb5() << 0x1e))
            return;
        dependency_CCan_GotoWin(self, 0xd1);
        return;
    case 5:
    case 7:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x22:
    case 0x23:
    case 0x24:
        dependency_CCan_GotoWin(self, 0xd1);
        return;
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
        if (!v6)
            return;
        v3 = v2 + 0xffa6;
        break;
    case 0x6a:
    case 0x6c:
    case 0x7a:
    case 0x7b:
        v3 = 0x10011;
        goto label_16b54e;
    case 0x6b:
    case 0x70:
        v3 = 0x10006;
    label_16b54e:
        if (!v6)
            return;
        break;
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
        if (!v6)
            return;
        v3 = v2 + 0xff96;
    }
    dependency_CCan_HandleKeyDirect(self, v3);
    return;
}
// 0x1798e4 CCanAudi_ZMYT::DealKey
extern "C" void key_CCanAudi_ZMYT_DealKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] bool v3;

    v1 = param1;
    dependency_Can_GetUIMode();
    if (v1 != 0x81) {
        v3 = 0;
        if (v1 == 0x82) {
            if (!param2)
                return;
            v2 = 0x1005a;
            dependency_CCan_HandleKeyDirect(self, v2);
            v3 = 1;
        }
    } else {
        v2 = 0x10059;
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, v2);
        v3 = 1;
    }
    if (param2 != 1)
        return;
    if (v3)
        return;
    if (v1 == 0x26) {
        dependency_CCan_GotoWin(self, 0xd1);
        return;
    }
    if (0x27 <= v1) {
        if (v1 == 0x56) {
        label_179a7e:
            v2 = 0x12;
            dependency_Can_TurnToMode(v2);
            return;
        }
        if (0x57 <= v1) {
            if (v1 == 0x73) {
                v2 = 0x10011;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (0x74 <= v1) {
                if (v1 != 0x77) {
                    if (v1 <= 0x77) {
                        v3 = v1 == 0x75;
                        goto label_1799ce;
                    }
                    if (v1 != 0x7b) {
                        if (v1 != 0x7c)
                            return;
                        v2 = 0x10011;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                }
                v2 = 0x10010;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (v1 <= 0x5f)
                return;
            if (v1 < 0x68) {
                v2 = v1 + 0xffa7;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            v3 = v1 == 0x71;
        } else {
            if (v1 == 0x2f) {
                v2 = 0x11;
                dependency_Can_TurnToMode(v2);
                return;
            }
            if (0x2f < v1) {
                if (v1 == 0x38) {
                    dependency_CCan_GotoWin(self, 0xd1);
                    return;
                }
                if (v1 <= 0x38) {
                    v3 = v1 == 0x30;
                label_1799ce:
                    if (!v3)
                        return;
                    v2 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 != 0x3a) {
                    v3 = v1 == 0x3b;
                    goto label_1799ae;
                }
                goto label_179a7e;
            }
            if (v1 == 0x28) {
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
            if (v1 <= 0x27)
                goto label_179a5a;
            v3 = v1 == 0x2c;
        }
        if (!v3)
            return;
        v2 = 0x10043;
    } else {
        if (v1 != 0x10) {
            if (0x10 < v1) {
                if (v1 == 0x21) {
                    v2 = 0x10029;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (0x22 <= v1) {
                    if ((v1 == 0x23) || (v1 <= 0x22)) {
                        dependency_CCan_GotoWin(self, 0xd1);
                        return;
                    }
                    if (v1 != 0x24) {
                        v3 = v1 == 0x25;
                    label_179a4a:
                        if (!v3)
                            return;
                        v2 = 0x1001b;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                label_179a5a:
                    dependency_CCan_GetBtInfo(self);
                    if (((char*)self)[0xbd0] != '\x02') {
                        dependency_CCan_GotoWin(self, 0xd1);
                        return;
                    }
                } else {
                    if (v1 != 0x12) {
                        if (0x12 <= v1) {
                            if (v1 != 0x13)
                                return;
                            dependency_CCan_GetBtInfo(self);
                            if (((uint8_t*)self)[0xbd0] <= 1)
                                return;
                            v2 = 0x10004;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        v2 = 0x10043;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                label_1799f4:
                    dependency_CCan_GetBtInfo(self);
                    if (((char*)self)[0xbd0] != '\x02')
                        return;
                }
                v2 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (v1 == 4) {
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
            if (5 <= v1) {
                if (v1 == 8) {
                    if (!dependency_GetLgb5())
                        return;
                    v2 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 <= 8) {
                    if (v1 != 5)
                        return;
                    goto label_1799f4;
                }
                if (v1 == 9) {
                    v2 = 0x1001b;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 != 0xc)
                    return;
                v1 = (dependency_GetLgb4() & 0xff) >> 6;
                if (v1) {
                    if (v1 != 1) {
                        v3 = v1 == 2;
                        goto label_179a4a;
                    }
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] < 2)
                        return;
                    v2 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
            } else {
                if (v1 == 2) {
                    if (dependency_GetLgb2() & 0x30)
                        return;
                    v2 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 <= 2) {
                    v3 = v1 == 1;
                label_1799ae:
                    if (!v3)
                        return;
                    dependency_CCan_GotoWin(self, 0xd1);
                    return;
                }
                if (dependency_GetLgb2() & 0x30)
                    return;
            }
        }
        v2 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x18025c CCanDFWc::DealKey
extern "C" unsigned int key_CCanDFWc_DealKey([[maybe_unused]] void* self) {
    if (dependency_CCan_GetCanSubType(self) != 3)
        return 0;
    if (((int32_t*)self)[0x3dd])
        ((int32_t*)self)[0x3dd] = ((int32_t*)self)[0x3dd] + 1;
    if (0xff <= ((uint32_t*)self)[0x3dd])
        ((unsigned int*)self)[0x3dd] = 0xff;
    if (((uint32_t*)self)[0x3dd] == 0xff || ((uint32_t*)self)[0x3dd] <= 9)
        return 1;
    ((unsigned int*)self)[0x3dd] = 0xff;
    dependency_CCanDFWc_CameraSet(self, 1, 0);
    return 1;
}
// 0x1895f6 CCanCcH2Wc::DealKey
extern "C" unsigned int key_CCanCcH2Wc_DealKey([[maybe_unused]] void* self) {
    if (((char*)self)[0xf39])
        ((char*)self)[0xf39] = ((char*)self)[0xf39] + '\x01';
    if (((char*)self)[0xf39] == '\xff')
        ((char*)self)[0xf39] = 0xff;
    if (0xf5 <= (uint8_t)(((char*)self)[0xf39] - 10U))
        return 1;
    ((char*)self)[0xf39] = 0xff;
    dependency_CCanCcH2Wc_CameraSet(self, 6, dependency_Can_IsCamMode() == 0);
    return 1;
}
// 0x189a10 CCanBMW_ZMYT::DealKey
extern "C" void key_CCanBMW_ZMYT_DealKey([[maybe_unused]] void* self,
                                         [[maybe_unused]] unsigned char param1,
                                         [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] bool v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;

    v4 = dependency_Can_GetUIMode() - 0xc;
    v3 = v4 + (uint32_t)(v4 == 0);
    if (param1 != 0x83) {
        v2 = 0;
        if (param1 == 0x84) {
            if (!param2)
                return;
            if (v3 == v4) {
                v3 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, v3);
            }
            v2 = 1;
        }
    } else {
        if (!param2)
            return;
        if (v3 == v4) {
            v3 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, v3);
        }
        v2 = 1;
    }
    if ((param2 == 1) && (!v2)) {
        if (param1 != 0x14) {
            if (0x15 <= param1) {
                if (param1 == 0x21) {
                    v3 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v3);
                    return;
                }
                if (param1 == 0x22) {
                    v3 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v3);
                    return;
                }
                if (param1 != 0x20)
                    return;
                if (dependency_CCan_GetCanSubType(self) == 1)
                    return;
                v1 = dependency_GetLgb5() & 0x30;
            } else {
                if (param1 == 4) {
                    if (0 <= (int32_t)(dependency_GetLgb5() << 0x1f))
                        return;
                    v3 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, v3);
                    return;
                }
                if (param1 != 0x13)
                    return;
                if (dependency_CCan_GetCanSubType(self) == 1)
                    return;
                v1 = dependency_GetLgb5() & 0xc;
            }
            if (!v1) {
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
        } else {
            dependency_CCan_GetBtInfo(self);
            if (2 <= ((uint8_t*)self)[0xbd0]) {
                v3 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, v3);
                return;
            }
        }
    }
    return;
}
// 0x18f548 CCanZtDmX5Wc::DealKey
extern "C" unsigned int key_CCanZtDmX5Wc_DealKey([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t param2;

    if (((char*)self)[0xf7b])
        ((char*)self)[0xf7b] = ((char*)self)[0xf7b] + '\x01';
    if (((char*)self)[0xf7b] == '\xff')
        ((char*)self)[0xf7b] = 0xff;
    if (0xf5 <= (uint8_t)(((char*)self)[0xf7b] - 10U))
        return 1;
    ((char*)self)[0xf7b] = 0xff;
    param2 = (dependency_Can_IsCamMode()) ? 3 : 1;
    dependency_CCanZtDmX5Wc_CameraSet(self, 3, param2);
    return 1;
}
// 0x193cec CCanNissanRzc::DealKey
extern "C" unsigned int key_CCanNissanRzc_DealKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] bool v4;

    param3 = param1;
    v1 = dependency_Can_GetUIMode();
    if (param3 != 0x30) {
        if (param3 <= 0x30) {
            if (param3 == 0x2e)
                goto label_193d1a;
            if (param3 <= 0x2e) {
                v4 = param3 == 0x2d;
                goto label_193d10;
            }
            v2 = 0x10049;
        label_193d28:
            if (!param2)
                goto label_193d3a;
            goto label_193d32;
        }
        if (param3 == 0x74) {
        label_193d1a:
            v2 = 0x10001;
            goto label_193d28;
        }
        v4 = param3 == 0x75;
    label_193d10:
        if (v4) {
            v2 = 0x10002;
            goto label_193d28;
        }
    } else {
        if (!param2)
            goto label_193d3a;
        v2 = 0x10048;
    label_193d32:
        dependency_CCan_HandleKeyDirect(self, v2);
    }
    if (param2 != 1) {
    label_193d3a:
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        if (param2)
            return 0;
        if ((uint8_t)(((char*)self)[0x10ad] - 1U) <= 0xfd)
            dependency_CCan_HandleKeyDirect(self, 0x10043);
        ((char*)self)[0x10ad] = 0;
        return 0;
    }
    switch (param3) {
    case 1:
        v2 = 0x10001;
        break;
    case 2:
        v2 = 0x10002;
        break;
    case 3:
    case 0x32:
    case 0x62:
    case 0x92:
        v2 = 0x10044;
        break;
    case 4:
        if (((char*)self)[0x10ad])
            return 1;
        ((char*)self)[0x10ad] = 1;
        return 1;
    default:
        return 1;
    case 7:
        v2 = 0x10005;
        break;
    case 9:
        dependency_CCan_GetBtInfo(self);
        v2 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10054;
        break;
    case 10:
        if (dependency_CCan_GetCanSubType(self) == 1) {
            v2 = 0x10003;
            break;
        }
        if (dependency_CCan_GetCanSubType(self) != 6) {
            v2 = 0x10004;
            break;
        }
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            v2 = 0x10004;
            break;
        }
        v2 = 0x10054;
        dependency_CCan_HandleKeyDirect(self, v2);
        return 1;
    case 0x4f:
        v2 = 0x10054;
        break;
    case 0x15:
    case 0x71:
        v2 = 0x10023;
        break;
    case 0x16:
        if (dependency_CCan_GetCanSubType(self) == 3) {
            dependency_CCanNissanRzc_SendCameraKey(self, 1);
            return 1;
        }
        v2 = 0x1002c;
        dependency_CCan_HandleKeyDirect(self, v2);
        return 1;
    case 0x70:
    case 0x91:
        v2 = 0x1002c;
        break;
    case 0x20:
    case 0x4c:
        v2 = 0x10039;
        break;
    case 0x21:
    case 0x44:
        v2 = 0x10026;
        break;
    case 0x22:
        v2 = 0x10057;
        break;
    case 0x23:
    case 0x49:
        v2 = 0x10055;
        break;
    case 0x24:
        v2 = 0x1001f;
        break;
    case 0x25:
    case 0x43:
    case 0x54:
        v2 = 0x10015;
        break;
    case 0x26:
        v2 = 0x10020;
        break;
    case 0x27:
        v3 = 0x10007;
        v2 = 0x10043;
        goto label_193f9a;
    case 0x28:
        v3 = 0x10008;
        v2 = 0x1003f;
        goto label_193f9a;
    case 0x29:
        v3 = 0x10009;
        v2 = 0x10042;
        goto label_193f9a;
    case 0x2a:
        v3 = 0x1000a;
        v2 = 0x10044;
        goto label_193f9a;
    case 0x2b:
        v3 = 0x1000b;
        v2 = 0x1003e;
        goto label_193f9a;
    case 0x2c:
        v3 = 0x1000c;
        v2 = 0x10041;
    label_193f9a:
        if (v1 == 1)
            v2 = v3;
        break;
    case 0x31:
    case 0x66:
    case 0x93:
        v2 = 0x10043;
        break;
    case 0x33:
    case 0x50:
        v2 = 0x10000;
        break;
    case 0x40:
        v2 = 0x10017;
        break;
    case 0x41:
        v2 = 0x1002d;
        break;
    case 0x42:
        v2 = 0x10061;
        break;
    case 0x45:
    case 0x53:
    case 0x72:
        v2 = 0x1001b;
        break;
    case 0x46:
        v2 = 0x10059;
        break;
    case 0x47:
    case 0x73:
        v2 = 0x10047;
        break;
    case 0x48:
        v2 = 0x1005a;
        break;
    case 0x4a:
        v2 = 0x1004a;
        break;
    case 0x4b:
        v2 = 0x1001c;
        break;
    case 0x4d:
    case 0x56:
        v2 = 0x10035;
        break;
    case 0x4e:
        v2 = 0x1004b;
        break;
    case 0x51:
        v2 = 0x10019;
        break;
    case 0x52:
        v2 = 0x1003c;
        break;
    case 0x55:
        v2 = 0x10041;
        break;
    case 0x60:
    case 0x95:
        v2 = 0x1003f;
        break;
    case 100:
    case 0x96:
        v2 = 0x1003e;
        break;
    case 0x87:
        v2 = 0x10012;
        break;
    case 0x94:
        v2 = 0x10060;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return 1;
}
// 0x194a68 CCanBydS6Sr::DealKey
extern "C" void key_CCanBydS6Sr_DealKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    if (param2 != 1)
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        if ((v1 <= 8) && (param1_00 = keyTable_244784[v1], param1_00)) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x196f9c CCanLexus_ZMYT::DealKey
extern "C" void key_CCanLexus_ZMYT_DealKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    switch (param1) {
    case 4:
        if ((dependency_CCan_GetCanSubType(self)) && (dependency_CCan_GetCanSubType(self) != 1)) {
            dependency_CCan_GetBtInfo(self);
            if (((uint8_t*)self)[0xbd0] <= 1)
                return;
            param1_00 = 0x10003;
            break;
        }
        dependency_CCan_GotoWin(self, 0xd1);
        return;
    case 0x12:
        dependency_CCan_GotoWin(self, 0xd1);
        return;
    case 5:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        param1_00 = 0x10004;
        break;
    case 6:
        if (0 <= (int32_t)(dependency_GetLgb5() << 0x1f))
            return;
        param1_00 = 0x10054;
        break;
    default:
        return;
    case 0x10:
        param1_00 = 0x10043;
        break;
    case 0x11:
        param1_00 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a02c4 CCanJiangling_Myx::DealKey
extern "C" void key_CCanJiangling_Myx_DealKey([[maybe_unused]] void* self,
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
        case 8:
        case 9:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10004;
            break;
        case 0xb:
            param1_00 = 0x10054;
            break;
        case 0xc:
            param1_00 = 0x10023;
            break;
        case 0xd:
            param1_00 = 0x10012;
            break;
        case 0xe:
            param1_00 = 0x10047;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1a1e3c CCanBYDS6S7::DealKey
extern "C" void key_CCanBYDS6S7_DealKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    KeySendCmd1 v3;

    if (param2 != 1)
        return;
    if (param1 != 0x10) {
        if (param1 <= 0x10) {
            if (param1 != 8) {
                if (9 <= param1) {
                    if (param1 != 0xb) {
                        if (0xc <= param1) {
                            if (param1 != 0xc) {
                                if (param1 != 0xe)
                                    return;
                                param1_00 = 0x1001c;
                            } else {
                                param1_00 = 0x10003;
                            }
                        } else {
                            if (param1 != 10)
                                return;
                            param1_00 = 0x10044;
                        }
                    } else {
                        param1_00 = 0x1003e;
                    }
                } else if (param1 != 4) {
                    if (param1 != 7) {
                        if (param1 != 1)
                            return;
                        param1_00 = 0x10001;
                    } else {
                        param1_00 = 0x10043;
                    }
                } else {
                    param1_00 = 0x10002;
                }
            } else {
                param1_00 = 0x1003f;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 != 0x20) {
            if (param1 <= 0x20) {
                if (param1 == 0x12) {
                    param1_00 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (0x12 <= param1) {
                    if (param1 != 0x13)
                        return;
                    param1_00 = 0x10054;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) != 1) {
                    v1 = dependency_Can_IsCamMode();
                    v3 = reinterpret_cast<KeySendCmd1*>(
                        *reinterpret_cast<uintptr_t*>(self))[0x30 / 4];
                    if (!v1) {
                        v2 = 0x80;
                        (*v3)(self, 9, v2);
                        return;
                    }
                } else {
                    v1 = dependency_Can_IsCamMode();
                    v3 = reinterpret_cast<KeySendCmd1*>(
                        *reinterpret_cast<uintptr_t*>(self))[0x30 / 4];
                    if (!v1) {
                        v2 = 0x40;
                        (*v3)(self, 9, v2);
                        return;
                    }
                }
                v2 = 0;
                (*v3)(self, 9, v2);
                return;
            }
            if (param1 == 0x31) {
                param1_00 = 0x10023;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 <= 0x31) {
                if (param1 != 0x30)
                    return;
                param1_00 = 0x10012;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param1 != 0x35) {
                if (param1 != 0x36)
                    return;
                param1_00 = 0x10047;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        }
        param1_00 = 0x10000;
    } else {
        param1_00 = 0x10005;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1a3d64 CCanSeDx7Rzc::DealKey
extern "C" void key_CCanSeDx7Rzc_DealKey([[maybe_unused]] void* self,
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
            param1_00 = 0x10043;
            break;
        case 4:
            param1_00 = 0x10044;
            break;
        default:
            return;
        case 6:
        case 0x21:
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
            param1_00 = 0x10003;
            break;
        case 0xc:
            param1_00 = 0x10004;
            break;
        case 0x22:
            param1_00 = 0x1001b;
            break;
        case 0x23:
            param1_00 = 0x10057;
            break;
        case 0x24:
            param1_00 = 0x10018;
            break;
        case 0x25:
            param1_00 = 0x10014;
            break;
        case 0x26:
            param1_00 = 0x10039;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1a5544 CCanBydM6Dj::DealKey
extern "C" void key_CCanBydM6Dj_DealKey([[maybe_unused]] void* self,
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
            if (param3 != 0x24) {
                if (0x25 <= param3) {
                    if (param3 != 0x26) {
                        if (param3 != 0x29)
                            return;
                        dependency_CCanBydM6Dj_CallRCamer(self, 0);
                        return;
                    }
                    param1_00 = 0x10047;
                } else {
                    if (param3 != 5)
                        return;
                    param1_00 = 0x10005;
                }
            } else {
                param1_00 = 0x10003;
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
// 0x1a8818 CCanFlatRzc::DealKey
extern "C" void key_CCanFlatRzc_DealKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        if (dependency_CCan_GetCanSubType(self) != 1) {
            param1_00 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10002;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 2:
        if (dependency_CCan_GetCanSubType(self) == 1) {
            param1_00 = 0x10043;
            break;
        }
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10044;
        break;
    case 4:
        if (dependency_CCan_GetCanSubType(self) != 1) {
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10001;
        break;
    case 5:
    case 9:
        goto label_1a88be;
    case 6:
        if (dependency_CCan_GetCanSubType(self) != 1) {
            param1_00 = 0x10000;
            break;
        }
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x1001b;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 7:
        param1_00 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x10005 : 0x10014;
        break;
    case 8:
        param1_00 = 0x1002c;
        break;
    case 10:
        param1_00 = 0x10004;
        break;
    default:
        return;
    case 0x10:
        param1_00 = 0x10054;
        break;
    case 0x11:
        param1_00 = 0x10034;
        break;
    case 0x12:
        param1_00 = 0x10055;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
label_1a88be:
    param1_00 = 0x10003;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1b3740 CCanBMW_LZ::DealKey
extern "C" void key_CCanBMW_LZ_DealKey([[maybe_unused]] void* self,
                                       [[maybe_unused]] unsigned char param1,
                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    dependency_Can_GetUIMode();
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
        param1_00 = 0x10000;
        break;
    case 5:
        param1_00 = 0x10043;
        break;
    case 6:
        param1_00 = 0x10044;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 8:
        param1_00 = 0x10054;
        break;
    case 9:
        param1_00 = 0x10004;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1b470c CCanLexusH_ZMYT::DealKey
extern "C" void key_CCanLexusH_ZMYT_DealKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        if (param2)
            return;
        ((char*)self)[0xfa1] = 0;
        return;
    }
    switch (param1) {
    case 4:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            param1_00 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        break;
    case 5:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            param1_00 = 0x10004;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        break;
    case 6:
        if ((dependency_GetLgb5() & 3) == 1) {
            param1_00 = 0x10054;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (((dependency_GetLgb5() & 3) == 2) && (!((char*)self)[0xfa1])) {
            ((char*)self)[0xfa1] = 1;
            return;
        }
        break;
    case 0x10:
        param1_00 = 0x10043;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x11:
        param1_00 = 0x10044;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x12:
        dependency_CCan_GotoWin(self, 0xd1);
        return;
    }
    return;
}
// 0x1b5dc8 CCanEhs3T3::DealKey
extern "C" unsigned int key_CCanEhs3T3_DealKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param1 != 1) {
        if (param1 != 2)
            return 0;
        if (!param2)
            return 0;
        param1_00 = 0x10002;
    } else {
        param1_00 = 0x10001;
        if (!param2)
            return 0;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return 0;
}
// 0x1b77e8 CCanPsaScrRzc::DealKey
extern "C" void key_CCanPsaScrRzc_DealKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    dependency_CCan_GetBtInfo(self);
    switch (param1) {
    case 7:
        param1_00 = 0x1002c;
        break;
    case 8:
        param1_00 = 0x10023;
        break;
    default:
        return;
    case 0x10:
        param1_00 = 0x10000;
        break;
    case 0x11:
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10005;
        break;
    case 0x12:
    case 0x39:
    case 0x59:
        param1_00 = 0x1003e;
        break;
    case 0x13:
    case 0x38:
    case 0x58:
        param1_00 = 0x1003f;
        break;
    case 0x14:
        param1_00 = 0x10001;
        break;
    case 0x15:
        param1_00 = 0x10002;
        break;
    case 0x18:
    case 0x40:
    case 0x57:
        param1_00 = 0x10043;
        break;
    case 0x19:
    case 0x41:
    case 0x56:
        param1_00 = 0x10044;
        break;
    case 0x21:
        param1_00 = 0x10047;
        break;
    case 0x30:
    case 0x51:
        param1_00 = 0x10003;
        break;
    case 0x31:
        param1_00 = 0x10004;
        break;
    case 0x32:
        param1_00 = 0x1001b;
        break;
    case 0x33:
    case 0x50:
        param1_00 = 0x10034;
        break;
    case 0x34:
        param1_00 = 0x10035;
        break;
    case 0x35:
        param1_00 = 0x10040;
        break;
    case 0x36:
        param1_00 = 0x10055;
        break;
    case 0x37:
        param1_00 = 0x1002d;
        break;
    case 0x42:
        param1_00 = 0x1005a;
        break;
    case 0x43:
        param1_00 = 0x10059;
        break;
    case 0x44:
        param1_00 = 0x10007;
        break;
    case 0x45:
        param1_00 = 0x10008;
        break;
    case 0x46:
        param1_00 = 0x10009;
        break;
    case 0x47:
        param1_00 = 0x1000a;
        break;
    case 0x48:
        param1_00 = 0x1000b;
        break;
    case 0x49:
        param1_00 = 0x1000c;
        break;
    case 0x52:
        param1_00 = 0x1001c;
        break;
    case 0x53:
        dependency_CCan_GotoWin(self, 0xb0);
        return;
    case 0x54:
        param1_00 = 0x10039;
        break;
    case 0x55:
        param1_00 = 0x10019;
        break;
    case 0x80:
        param1_00 = 0x10012;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1b8098 CCanSubuarXp::DealKey
extern "C" unsigned int key_CCanSubuarXp_DealKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        v2 = 0;
    } else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        v2 = 1;
        if ((v1 <= 0x15) && (param1_00 = keyTable_2452f8[v1], param1_00))
            dependency_CCan_HandleKeyDirect(self, param1_00);
    }
    return v2;
}
// 0x1b8b50 CCanB30T3::DealKey
extern "C" unsigned int key_CCanB30T3_DealKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param1 != 1) {
        if (param1 != 2) {
            if (param2 != 1)
                return 0;
            switch (param1) {
            case 3:
                param1_00 = 0x10054;
                break;
            case 4:
                param1_00 = 0x10005;
                break;
            case 5:
                param1_00 = 0x10043;
                break;
            case 6:
                param1_00 = 0x10044;
                break;
            case 7:
                param1_00 = 0x10003;
                break;
            case 8:
                param1_00 = 0x10004;
                break;
            default:
                return 0;
            }
        } else {
            param1_00 = 0x10002;
            if (!param2)
                return 0;
        }
    } else {
        param1_00 = 0x10001;
        if (!param2)
            return 0;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return 0;
}
// 0x1bad98 CCanLandRoverZmyt::DealKey
extern "C" void key_CCanLandRoverZmyt_DealKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] bool v1;

    if ((dependency_CCan_GetCanSubType(self) != 2) && (dependency_CCan_GetCanSubType(self) != 3)) {
        v1 = 0;
        if (dependency_CCan_GetCanSubType(self) != 4)
            goto label_1badc0;
    }
    v1 = 1;
label_1badc0:
    if (param2 != 1) {
        if (v1) {
            dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
            return;
        }
        return;
    }
    switch ((uint32_t)param1) {
    case 1:
        param1_00 = 0x10001;
        if (!v1)
            return;
        break;
    case 2:
        param1_00 = 0x10002;
        if (!v1)
            return;
        break;
    default:
        return;
    case 4:
        if ((!v1) && (dependency_CCan_GetBtInfo(self), ((uint8_t*)self)[0xbd0] < 2))
            return;
        param1_00 = 0x10003;
        break;
    case 5:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        param1_00 = 0x10004;
        break;
    case 6:
        if (0 <= (int32_t)(dependency_GetLgb5() << 0x1f))
            return;
        param1_00 = 0x10054;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    case 10:
        param1_00 = 0x10005;
        if (!v1) {
            dependency_CCan_GotoWin(self, 0xd1);
            return;
        }
        break;
    case 0xb:
        param1_00 = 0x10047;
        if (!v1) {
            dependency_Can_TurnToMode(0x12);
            return;
        }
        break;
    case 0xc:
        param1_00 = 0x10029;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1be4b8 CCanAudiWithCd_Lz::DealKey
extern "C" void key_CCanAudiWithCd_Lz_DealKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] bool v4;

    dependency_Can_GetUIMode();
    if (param1 != 0x81) {
        v4 = 0;
        if (param1 != 0x82) {
        label_1be4e4:
            if (param2 == 1) {
                if (v4)
                    return;
                if (param1 == 0x24) {
                label_1be5da:
                    dependency_CCan_GetBtInfo(self);
                    if (((char*)self)[0xbd0] != '\x02') {
                        dependency_CCan_GotoWin(self, 0xd1);
                        return;
                    }
                    v2 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (0x24 < param1) {
                    if (param1 == 0x2f) {
                        dependency_Can_TurnToMode(0x11);
                        return;
                    }
                    if (0x30 <= param1) {
                        if (param1 != 0x71) {
                            if (0x72 <= param1) {
                                if (param1 != 0x75) {
                                    if (param1 != 0x77) {
                                        if (param1 != 0x73)
                                            return;
                                        v2 = 0x10011;
                                    } else {
                                        v2 = 0x10010;
                                    }
                                    dependency_CCan_HandleKeyDirect(self, v2);
                                    return;
                                }
                            } else if (param1 != 0x30) {
                                v4 = param1 == 0x38;
                                goto label_1be566;
                            }
                            v2 = 0x10044;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                    } else {
                        if (param1 == 0x27)
                            goto label_1be5da;
                        if (param1 <= 0x27) {
                            if (param1 == 0x25) {
                                v2 = 0x1001b;
                                dependency_CCan_HandleKeyDirect(self, v2);
                                return;
                            }
                            v4 = param1 == 0x26;
                        label_1be566:
                            if (!v4)
                                return;
                            dependency_CCan_GotoWin(self, 0xd1);
                            return;
                        }
                        if (param1 == 0x28) {
                            dependency_CCan_GotoWin(self, 0xd1);
                            return;
                        }
                        v4 = param1 == 0x2c;
                    label_1be556:
                        if (!v4)
                            return;
                    }
                    v2 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (param1 != 6) {
                    if (7 <= param1) {
                        if (param1 != 0xc) {
                            if (param1 <= 0xc) {
                                if (param1 == 8) {
                                    if (!dependency_GetLgb5())
                                        return;
                                    v2 = 0x10054;
                                    dependency_CCan_HandleKeyDirect(self, v2);
                                    return;
                                }
                                if (param1 != 9)
                                    return;
                                if (((char*)self)[0xf84])
                                    return;
                                v3 = 1;
                                goto label_1be5a0;
                            }
                            if ((param1 == 0x22) || (0x23 <= param1)) {
                                dependency_CCan_GotoWin(self, 0xd1);
                                return;
                            }
                            if (param1 != 0x21)
                                return;
                            v2 = 0x10029;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        v1 = (dependency_GetLgb4() & 0xff) >> 6;
                        if (!v1) {
                            v2 = 0x10044;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        if (v1 != 1) {
                            if (v1 != 2)
                                return;
                            v2 = 0x1001b;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        dependency_CCan_GetBtInfo(self);
                        if (((uint8_t*)self)[0xbd0] < 2)
                            return;
                    } else {
                        if (param1 == 3) {
                            v2 = 0x10044;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        if (param1 <= 3) {
                            if (param1 == 1) {
                                dependency_CCan_GotoWin(self, 0xd1);
                                return;
                            }
                            v4 = param1 == 2;
                            goto label_1be556;
                        }
                        if (param1 == 4) {
                            dependency_CCan_GotoWin(self, 0xd1);
                            return;
                        }
                        if (param1 != 5)
                            return;
                        dependency_CCan_GetBtInfo(self);
                        if (((char*)self)[0xbd0] != '\x02')
                            return;
                    }
                    v2 = 0x10003;
                } else {
                    v2 = 0x10029;
                }
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
            if (param2)
                return;
        } else if (param2) {
            v2 = 0x1005a;
            goto label_1be4de;
        }
    } else {
        v2 = 0x10059;
        if (param2) {
        label_1be4de:
            dependency_CCan_HandleKeyDirect(self, v2);
            v4 = 1;
            goto label_1be4e4;
        }
    }
    v3 = 0;
label_1be5a0:
    ((char*)self)[0xf84] = v3;
    return;
}
// 0x1bee90 CCanT3Fl::DealKey
extern "C" unsigned int key_CCanT3Fl_DealKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        self = NULL;
        return (uintptr_t)self;
    }
    switch (param1) {
    case 1:
        self = (void*)0x90;
        dependency_Can_TurnToMode((uintptr_t)self);
        self = NULL;
        return (uintptr_t)self;
    case 2:
        self = (void*)0x91;
        dependency_Can_TurnToMode((uintptr_t)self);
        self = NULL;
        return (uintptr_t)self;
    case 3:
        self = (void*)0x92;
        dependency_Can_TurnToMode((uintptr_t)self);
        self = NULL;
        return (uintptr_t)self;
    case 4:
        self = (void*)0x93;
        dependency_Can_TurnToMode((uintptr_t)self);
        self = NULL;
        return (uintptr_t)self;
    default:
        self = NULL;
        return (uintptr_t)self;
    case 0x10:
        param1_00 = 0x10005;
        break;
    case 0x11:
        param1_00 = 0x10000;
        break;
    case 0x13:
        param1_00 = 0x10001;
        break;
    case 0x14:
        param1_00 = 0x10002;
        break;
    case 0x15:
        param1_00 = 0x10043;
        break;
    case 0x16:
        param1_00 = 0x10044;
        break;
    case 0x17:
        param1_00 = 0x10047;
        break;
    case 0x18:
        param1_00 = 0x1002c;
        break;
    case 0x1d:
        param1_00 = 0x10029;
        break;
    case 0x1e:
        param1_00 = 0x10039;
        break;
    case 0x21:
        param1_00 = 0x10054;
        break;
    case 0x22:
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    self = NULL;
    return (uintptr_t)self;
}
// 0x1c0da8 CCanAudiWithCdXbs::DealKey
extern "C" void key_CCanAudiWithCdXbs_DealKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] bool v3;

    v1 = param1;
    dependency_Can_GetUIMode();
    if (v1 != 0x81) {
        v3 = 0;
        if (v1 == 0x82) {
            if (!param2)
                return;
            v2 = 0x1005a;
            dependency_CCan_HandleKeyDirect(self, v2);
            v3 = 1;
        }
    } else {
        v2 = 0x10059;
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, v2);
        v3 = 1;
    }
    if (param2 != 1)
        return;
    if (v3)
        return;
    if (v1 != 0x25) {
        if (0x25 < v1) {
            if (v1 == 0x3b) {
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
            if (0x3c <= v1) {
                if (v1 == 0x73) {
                    v2 = 0x10011;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (0x73 < v1) {
                    if (v1 != 0x77) {
                        if (v1 <= 0x77) {
                            v3 = v1 == 0x75;
                            goto label_1c0e96;
                        }
                        if (v1 != 0x7b) {
                            if (v1 != 0x7c)
                                return;
                            v2 = 0x10011;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                    }
                    v2 = 0x10010;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 <= 0x67) {
                    if (0x60 <= v1) {
                        v2 = v1 + 0xffa7;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    v3 = v1 == 0x56;
                    goto label_1c0e84;
                }
                if (v1 != 0x71)
                    return;
            } else if (v1 != 0x2c) {
                if (v1 <= 0x2c) {
                    if (v1 != 0x27) {
                        if (v1 <= 0x26) {
                            dependency_CCan_GotoWin(self, 0xd1);
                            return;
                        }
                        v3 = v1 == 0x28;
                    label_1c0e5a:
                        if (!v3)
                            return;
                        dependency_CCan_GotoWin(self, 0xd1);
                        return;
                    }
                label_1c0f0a:
                    dependency_CCan_GetBtInfo(self);
                    if (((char*)self)[0xbd0] != '\x02') {
                        dependency_CCan_GotoWin(self, 0xd1);
                        return;
                    }
                    v2 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 == 0x30) {
                    v2 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 <= 0x30) {
                    if (v1 != 0x2f)
                        return;
                    v2 = 0x11;
                    dependency_Can_TurnToMode(v2);
                    return;
                }
                if (v1 == 0x38) {
                    dependency_CCan_GotoWin(self, 0xd1);
                    return;
                }
                v3 = v1 == 0x3a;
            label_1c0e84:
                if (!v3)
                    return;
                v2 = 0x12;
                dependency_Can_TurnToMode(v2);
                return;
            }
            v2 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (v1 != 0xc) {
            if (0xd <= v1) {
                if (v1 == 0x13) {
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] <= 1)
                        return;
                    v2 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (0x14 <= v1) {
                    if (v1 == 0x22) {
                        dependency_CCan_GotoWin(self, 0xd1);
                        return;
                    }
                    if (0x23 <= v1) {
                        if (v1 == 0x23) {
                            dependency_CCan_GotoWin(self, 0xd1);
                            return;
                        }
                        if (v1 != 0x24)
                            return;
                        goto label_1c0f0a;
                    }
                    if (v1 != 0x21)
                        return;
                    v2 = 0x10029;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 == 0x11) {
                    v2 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (0x11 < v1)
                    goto label_1c0ea4;
                v3 = v1 == 0x10;
            label_1c0e96:
                if (!v3)
                    return;
            } else {
                if (v1 == 4) {
                    dependency_CCan_GotoWin(self, 0xd1);
                    return;
                }
                if (4 < v1) {
                    if (v1 == 6) {
                        v2 = 0x10029;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (v1 <= 5) {
                    label_1c0ea4:
                        dependency_CCan_GetBtInfo(self);
                        if (((char*)self)[0xbd0] != '\x02')
                            return;
                        v2 = 0x10003;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    if (v1 == 8) {
                        if (!dependency_GetLgb5())
                            return;
                        v2 = 0x10054;
                        dependency_CCan_HandleKeyDirect(self, v2);
                        return;
                    }
                    v3 = v1 == 9;
                    goto label_1c0efa;
                }
                if (v1 == 2) {
                    v2 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (v1 <= 2) {
                    v3 = v1 == 1;
                    goto label_1c0e5a;
                }
            }
        } else {
            v1 = (dependency_GetLgb4() & 0xff) >> 6;
            if (v1) {
                if (v1 == 1) {
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] < 2)
                        return;
                    v2 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                v3 = v1 == 2;
            label_1c0efa:
                if (!v3)
                    return;
                v2 = 0x1001b;
                dependency_CCan_HandleKeyDirect(self, v2);
                return;
            }
        }
        v2 = 0x10044;
    } else {
        v2 = 0x1001b;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x1c62fc CCanAcuraOd::DealKey
extern "C" void key_CCanAcuraOd_DealKey([[maybe_unused]] void* self) {
    if (((char*)self)[0xfac])
        ((char*)self)[0xfac] = ((char*)self)[0xfac] + '\x01';
    if (((char*)self)[0xfac] == '\xff')
        ((char*)self)[0xfac] = 0;
    if ((uint8_t)(((char*)self)[0xfac] - 10U) <= 0xf4) {
        ((char*)self)[0xfac] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x10000);
        return;
    }
    return;
}
// 0x1c793c CCanSuzukiOd::DealKey
extern "C" void key_CCanSuzukiOd_DealKey([[maybe_unused]] void* self,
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
    if (v1 <= 7)
        param1_00 = keyTable_2459e4[v1];
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1c9f9c CCanNeZaFl::DealKey
extern "C" unsigned int key_CCanNeZaFl_DealKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char v1;
    [[maybe_unused]] int32_t v2;

    if (param2)
        goto label_1c9fee;
    if ((uint8_t)(((char*)self)[0xfd6] - 1U) <= 0xfd) {
        v1 = ((char*)self)[0xfd7];
        if (v1 != '\x12') {
            if (v1 != '\x13') {
                if (v1 != '\x10')
                    goto label_1c9fe8;
                dependency_CCan_GetBtInfo(self);
                v2 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10047;
            } else {
                v2 = 0x10002;
            }
        } else {
            v2 = 0x10001;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
    }
label_1c9fe8:
    ((char*)self)[0xfd6] = 0;
label_1c9fee:
    ((uint8_t*)self)[0xfd7] = param1;
    if (param2 != 1)
        return 0;
    switch (param1) {
    case 0x10:
    case 0x12:
    case 0x13:
        if (((char*)self)[0xfd6])
            return 0;
        ((char*)self)[0xfd6] = 1;
        return 0;
    case 0x11:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0])
            return 0;
        v2 = 0x10000;
        break;
    case 0x14:
        v2 = 0x10054;
        break;
    default:
        return 0;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return 0;
}
// 0x1cac1c CCanNissanQuestOd::DealKey
extern "C" unsigned int key_CCanNissanQuestOd_DealKey([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        v2 = 0;
    } else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        v2 = 1;
        if ((v1 <= 0x15) && (param1_00 = keyTable_245acc[v1], param1_00))
            dependency_CCan_HandleKeyDirect(self, param1_00);
    }
    return v2;
}
// 0x1cea74 CCanNissanBnr::DealKey
extern "C" unsigned int key_CCanNissanBnr_DealKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] bool v1;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        if (!param2) {
            if ((uint8_t)(((char*)self)[0xf60] - 1U) <= 0xfd)
                dependency_CCan_HandleKeyDirect(self, 0x10043);
            ((char*)self)[0xf60] = 0;
            return 0;
        }
        return 0;
    }
    if (param3 == 0x60) {
        param1_00 = 0x1003f;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return 1;
    }
    if (0x61 <= param3) {
        if (param3 == 0x71) {
            param1_00 = 0x10023;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return 1;
        }
        if (0x71 < param3) {
            if (param3 != 0x74) {
                if (0x75 <= param3) {
                    if (param3 != 0x75) {
                        if (param3 != 0x87)
                            return 1;
                        param1_00 = 0x10012;
                    } else {
                        param1_00 = 0x1005a;
                    }
                } else if (param3 != 0x72) {
                    if (param3 != 0x73)
                        return 1;
                    param1_00 = 0x10047;
                } else {
                    param1_00 = 0x1001b;
                }
            } else {
                param1_00 = 0x10059;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return 1;
        }
        if (param3 == 100) {
            param1_00 = 0x1003e;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return 1;
        }
        if (0x65 <= param3) {
            if (param3 == 0x66) {
                param1_00 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return 1;
            }
            v1 = param3 == 0x70;
        label_1ceb04:
            if (!v1)
                return 1;
            param1_00 = 0x1002c;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return 1;
        }
        if (param3 != 0x62)
            return 1;
    } else {
        if (param3 == 7) {
            param1_00 = 0x10005;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return 1;
        }
        if (7 < param3) {
            if (param3 == 10) {
                param1_00 = (dependency_CCan_GetCanSubType(self) != 10) ? 0x10004 : 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return 1;
            }
            if (param3 <= 10) {
                if (param3 != 9)
                    return 1;
                param1_00 = 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return 1;
            }
            if (param3 != 0x15) {
                v1 = param3 == 0x16;
                goto label_1ceb04;
            }
            param1_00 = 0x10023;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return 1;
        }
        if (param3 == 2) {
            param1_00 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return 1;
        }
        if (param3 <= 2) {
            if (param3 != 1)
                return 1;
            param1_00 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return 1;
        }
        if (param3 != 3) {
            if (param3 != 4)
                return 1;
            if (((char*)self)[0xf60])
                return 1;
            ((char*)self)[0xf60] = 1;
            return 1;
        }
    }
    param1_00 = 0x10044;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return 1;
}
// 0x1cf928 CCanBenzLht::DealKey
extern "C" void key_CCanBenzLht_DealKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;

    v1 = *param1;
    v3 = v1;
    if (keyState_25c04d == v3)
        return;
    keyState_25c04d = v1;
    switch (v3) {
    case 0:
        if ((dependency_CCan_GetCanSubType(self) == 1) &&
            ((uint8_t)(((char*)self)[0xf55] - 1U) <= 0xfd))
            dependency_Can_TurnToMode(0x12);
        ((char*)self)[0xf55] = 0;
        return;
    case 1:
    case 0x32:
        v2 = 0x10043;
        break;
    case 2:
    case 0x33:
        v2 = 0x10044;
        break;
    case 3:
    case 7:
        v2 = 0x1003f;
        break;
    case 4:
    case 6:
        v2 = 0x1003e;
        break;
    case 5:
        v2 = 0x10029;
        break;
    case 8:
        if (dependency_CCan_GetCanSubType(self) == 1) {
            if (((char*)self)[0xf55])
                return;
            ((char*)self)[0xf55] = 1;
            return;
        }
        v2 = 0x10047;
        break;
    case 9:
        v2 = 0x1001c;
        break;
    case 10:
        v2 = 0x10026;
        break;
    default:
        return;
    case 0xd:
    case 0x1d:
        v2 = 0x10003;
        break;
    case 0xe:
        v2 = 0x10004;
        break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
        v2 = v3 + 0xfff6;
        break;
    case 0x1e:
        v2 = 0x10002;
        break;
    case 0x1f:
        v2 = 0x10001;
        break;
    case 0x20:
        v2 = 0x10000;
        break;
    case 0x21:
    case 0x24:
        v2 = 0x10005;
        break;
    case 0x22:
        v2 = 0x10054;
        break;
    case 0x23:
        v2 = 0x10061;
        break;
    case 0x25:
        v2 = 0x10023;
        break;
    case 0x26:
        v2 = 0x10016;
        break;
    case 0x2a:
        if (dependency_GetCans(0x43))
            return;
        v2 = 0x1e;
        dependency_Can_TurnToMode(v2);
        return;
    case 0x2b:
        if (dependency_GetCans(0x43))
            return;
        v2 = 0x10055;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    case 0xf:
        v2 = 0x10055;
        break;
    case 0x2c:
        if (dependency_GetCans(0x43))
            return;
        v2 = 0x10035;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    case 0x1c:
        v2 = 0x10035;
        break;
    case 0x2d:
        v2 = 0x10014;
        break;
    case 0x2e:
        v2 = 0x1001b;
        break;
    case 0x2f:
        v2 = 0x10057;
        break;
    case 0x30:
        v2 = 0x14;
        dependency_Can_TurnToMode(v2);
        return;
    case 0x31:
        v2 = 0x10034;
        break;
    case 0x34:
        v2 = 0x1005a;
        break;
    case 0x35:
        v2 = 0x10059;
        break;
    case 0x36:
        v2 = 0x1f;
        dependency_Can_TurnToMode(v2);
        return;
    case 0x37:
        v2 = 0x20;
        dependency_Can_TurnToMode(v2);
        return;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x1d0d38 CCanLandRover_Lz::DealKey
extern "C" void key_CCanLandRover_Lz_DealKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (!param2)
        return;
    switch (param3) {
    case 0x11:
    label_1d0d9a:
        param1_00 = 0x10001;
        break;
    case 0x12:
    label_1d0da0:
        param1_00 = 0x10002;
        break;
    case 0x13:
        param1_00 = 0x10059;
        break;
    case 0x14:
        param1_00 = 0x1005a;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_1d0d9a;
        case 2:
            goto label_1d0da0;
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
            param1_00 = 0x10029;
            break;
        case 0x16:
            param1_00 = 0x1001b;
            break;
        case 0x17:
            param1_00 = 0x10055;
            break;
        case 0x18:
            param1_00 = 0x10014;
            break;
        case 0x19:
            param1_00 = 0x10054;
            break;
        case 0x1b:
            param1_00 = 0x10047;
            break;
        case 0x20:
            param1_00 = 0x10035;
            break;
        case 0x21:
            param1_00 = 0x1001c;
            break;
        case 0x22:
            param1_00 = 0x10019;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d404c CCanJaguarLz::DealKey
extern "C" void key_CCanJaguarLz_DealKey([[maybe_unused]] void* self,
                                         [[maybe_unused]] unsigned char param1,
                                         [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
        case 0x22:
            param1_00 = 0x10001;
            break;
        case 2:
        case 0x23:
            param1_00 = 0x10002;
            break;
        case 3:
            param1_00 = 0x10054;
            break;
        case 4:
        case 0x20:
            param1_00 = 0x10043;
            break;
        case 5:
        case 0x21:
            param1_00 = 0x10044;
            break;
        case 6:
        case 0x25:
            param1_00 = 0x10005;
            break;
        case 7:
        case 0x28:
            param1_00 = 0x10000;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x1001b;
            break;
        case 0x11:
            param1_00 = 0x10003;
            break;
        case 0x12:
            param1_00 = 0x10047;
            break;
        case 0x13:
            param1_00 = 0x10034;
            break;
        case 0x14:
            param1_00 = 0x10023;
            break;
        case 0x24:
            param1_00 = 0x10014;
            break;
        case 0x26:
            param1_00 = 0x10017;
            break;
        case 0x27:
            param1_00 = 0x10019;
            break;
        case 0x29:
            param1_00 = 0x10057;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1d5c14 CCan_CCPoer_Lz::DealKey
extern "C" void key_CCan_CCPoer_Lz_DealKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10005;
            break;
        case 2:
        case 0xb:
            param1_00 = 0x10043;
            break;
        case 3:
        case 0xc:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10003;
            break;
        case 5:
            param1_00 = 0x10004;
            break;
        default:
            return;
        case 7:
        case 0xf:
            param1_00 = 0x10001;
            break;
        case 8:
        case 0x10:
            param1_00 = 0x10002;
            break;
        case 9:
            param1_00 = 0x1003f;
            break;
        case 10:
            param1_00 = 0x1003e;
            break;
        case 0xd:
            param1_00 = 0x10029;
            break;
        case 0xe:
            param1_00 = 0x10000;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 7, 8, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
// 0x1d72dc CCanJiMaiFl::DealKey
extern "C" void key_CCanJiMaiFl_DealKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 0x13, 0x14, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 0x10:
        param1_00 = 0x10005;
        break;
    case 0x11:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x10000;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x22:
        param1_00 = 0x10003;
        break;
    default:
        return;
    case 0x13:
        param1_00 = 0x10001;
        break;
    case 0x14:
        param1_00 = 0x10002;
        break;
    case 0x15:
        param1_00 = 0x10043;
        break;
    case 0x16:
        param1_00 = 0x10044;
        break;
    case 0x17:
        param1_00 = 0x10047;
        break;
    case 0x18:
        param1_00 = 0x10029;
        break;
    case 0x1e:
        param1_00 = 0x10039;
        break;
    case 0x21:
        if (dependency_CCan_GetCanSubType(self) == 3) {
            dependency_CCan_GotoWin(self, 0xe7);
            return;
        }
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d7ed8 CCanJaguar2Lz::DealKey
extern "C" void key_CCanJaguar2Lz_DealKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (!param2)
        return;
    switch (param3) {
    case 9:
    label_1d7f30:
        param1_00 = 0x10001;
        break;
    case 10:
    label_1d7f36:
        param1_00 = 0x10002;
        break;
    case 0xb:
        param1_00 = 0x10059;
        break;
    case 0xc:
        param1_00 = 0x1005a;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_1d7f30;
        case 2:
            goto label_1d7f36;
        case 3:
            param1_00 = 0x10044;
            break;
        case 4:
            param1_00 = 0x10043;
            break;
        case 5:
        case 0x10:
            param1_00 = 0x10005;
            break;
        case 6:
        case 0x16:
            param1_00 = 0x10003;
            break;
        case 7:
            param1_00 = 0x10054;
            break;
        case 8:
            param1_00 = 0x10004;
            break;
        default:
            return;
        case 0xd:
            param1_00 = 0x1001b;
            break;
        case 0xe:
            param1_00 = 0x10055;
            break;
        case 0x11:
        case 0x18:
            param1_00 = 0x10035;
            break;
        case 0x12:
            param1_00 = 0x1001c;
            break;
        case 0x13:
            param1_00 = 0x10019;
            break;
        case 0x14:
            param1_00 = 0x10047;
            break;
        case 0x15:
            param1_00 = 0x10017;
            break;
        case 0x17:
            dependency_Can_TurnToMode(0x14);
            return;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1da648 CCanFiatDj::DealKey
extern "C" void key_CCanFiatDj_DealKey([[maybe_unused]] void* self,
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
                    if (param3 != 0x24) {
                        if (param3 != 0x25)
                            return;
                        param1_00 = 0x1002d;
                    } else {
                        param1_00 = 0x10003;
                    }
                } else {
                    param1_00 = 0x10005;
                }
            } else {
                param1_00 = 0x10054;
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
// 0x1db9e8 CCanNissanQrvLz::DealKey
extern "C" unsigned int key_CCanNissanQrvLz_DealKey([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 9, 10, (uint32_t)param1, (uint32_t)(param2 == 2));
        v2 = 0;
    } else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        v2 = 1;
        if ((v1 <= 0x1a) && (param1_00 = keyTable_245dd0[v1], param1_00))
            dependency_CCan_HandleKeyDirect(self, param1_00);
    }
    return v2;
}
// 0x1dd5c0 CCanLandRover_Rzc::DealKey
extern "C" void key_CCanLandRover_Rzc_DealKey([[maybe_unused]] void* self,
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
        if (param3 <= 9) {
            if (param3 != 3) {
                if (4 <= param3) {
                    if (param3 != 7) {
                        if (8 <= param3)
                            param1_00 = 0x10054;
                        else {
                            if (param3 != 4)
                                return;
                            param1_00 = 0x10043;
                        }
                    } else {
                        param1_00 = 0x10005;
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
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 != 0x22) {
            if (0x23 <= param3) {
                if (param3 != 0x80) {
                    if (param3 == 0xa0) {
                        dependency_Can_TurnToMode(0x14);
                        return;
                    }
                    if (param3 != 0x24)
                        return;
                    param1_00 = 0x1001b;
                } else {
                    param1_00 = 0x10014;
                }
            } else if (param3 != 0x20) {
                if (param3 != 0x21)
                    return;
                param1_00 = 0x10057;
            } else {
                param1_00 = 0x10047;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    param1_00 = 0x10003;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e06b4 CCanBaicYuanbaoFl::DealKey
extern "C" void key_CCanBaicYuanbaoFl_DealKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 0x13, 0x14, (uint32_t)param1, (uint32_t)(param2 == 2));
        return;
    }
    switch ((uint32_t)param1) {
    case 0x10:
        param1_00 = 0x10005;
        break;
    case 0x11:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x10000;
            break;
        }
        param1_00 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x22:
        param1_00 = 0x10003;
        break;
    default:
        return;
    case 0x13:
        param1_00 = 0x10001;
        break;
    case 0x14:
        param1_00 = 0x10002;
        break;
    case 0x15:
        param1_00 = 0x10043;
        break;
    case 0x16:
        param1_00 = 0x10044;
        break;
    case 0x17:
        param1_00 = 0x10047;
        break;
    case 0x18:
        param1_00 = 0x10029;
        break;
    case 0x1e:
        param1_00 = 0x10039;
        break;
    case 0x21:
        param1_00 = 0x10054;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e11b8 CCanLandRoverFreelander_Lz::DealKey
extern "C" void key_CCanLandRoverFreelander_Lz_DealKey([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1,
                                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (!param2)
        return;
    switch (param3) {
    case 0x11:
    label_1e121a:
        param1_00 = 0x10001;
        break;
    case 0x12:
    label_1e1220:
        param1_00 = 0x10002;
        break;
    case 0x13:
        param1_00 = 0x10059;
        break;
    case 0x14:
        param1_00 = 0x1005a;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_1e121a;
        case 2:
            goto label_1e1220;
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
            param1_00 = 0x10029;
            break;
        case 0x16:
            param1_00 = 0x1001b;
            break;
        case 0x17:
            param1_00 = 0x10055;
            break;
        case 0x18:
            param1_00 = 0x10014;
            break;
        case 0x19:
            param1_00 = 0x10054;
            break;
        case 0x1b:
            param1_00 = 0x10047;
            break;
        case 0x20:
            param1_00 = 0x10035;
            break;
        case 0x21:
            param1_00 = 0x1001c;
            break;
        case 0x22:
            param1_00 = 0x10019;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e1b10 CCanToyotaAlphaTy::DealKey
extern "C" void key_CCanToyotaAlphaTy_DealKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
            param1_00 = 0x10005;
            break;
        case 2:
        case 0x18:
        case 0x22:
        case 0x38:
            param1_00 = 0x10043;
            break;
        case 3:
        case 0x19:
        case 0x1d:
        case 0x23:
        case 0x39:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0x3a:
            param1_00 = 0x10055;
            break;
        case 5:
        case 0x17:
            param1_00 = 0x10003;
            break;
        case 6:
        case 0x1f:
            param1_00 = 0x10029;
            break;
        case 7:
        case 0x12:
            param1_00 = 0x10000;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
        case 0x15:
            param1_00 = 0x1001b;
            break;
        default:
            return;
        case 0x13:
            param1_00 = 0x10001;
            break;
        case 0x14:
            param1_00 = 0x10002;
            break;
        case 0x16:
            param1_00 = 0x10016;
            break;
        case 0x1a:
            dependency_Can_TurnToMode(0x13);
            return;
        case 0x1b:
            param1_00 = 0x1002d;
            break;
        case 0x1c:
            param1_00 = 0x10023;
            break;
        case 0x1e:
        case 0x24:
            param1_00 = 0x10047;
            break;
        case 0x20:
            param1_00 = 0x1005a;
            break;
        case 0x21:
            param1_00 = 0x10059;
            break;
        case 0x36:
            param1_00 = 0x1003f;
            break;
        case 0x37:
            param1_00 = 0x1003e;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1e23b0 CCanAudi2Lz::DealKey
extern "C" void key_CCanAudi2Lz_DealKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] bool v2;

    if (param1 != 0x82) {
        if (0x82 < param1) {
            if (param1 == 0x91) {
                v1 = 0x10001;
                goto label_1e23dc;
            }
            if (param1 != 0x92)
                goto label_1e23fe;
            if (!param2)
                return;
            v1 = 0x10002;
            goto label_1e23f6;
        }
        if (param1 == 0x81) {
            v1 = 0x10059;
            goto label_1e23dc;
        }
    label_1e23fe:
        v2 = 0;
    } else {
        v1 = 0x1005a;
    label_1e23dc:
        if (!param2)
            return;
    label_1e23f6:
        dependency_CCan_HandleKeyDirect(self, v1);
        v2 = 1;
    }
    if (param2 != 1)
        return;
    if (v2)
        return;
    if (param1 != 0x23) {
        if (param1 <= 0x23) {
            if (param1 == 7) {
                v1 = 0x10000;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (8 <= param1) {
                if (param1 == 0xb) {
                    v1 = 0x10002;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 <= 0xb) {
                    if (param1 != 9) {
                        v1 = (10 <= param1) ? 0x10001 : 0x10054;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    v1 = 0x1001b;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 == 0x21) {
                    v1 = 0x10029;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 <= 0x21) {
                    v2 = param1 == 0xc;
                    goto label_1e2466;
                }
            } else {
                if (param1 == 3) {
                    v1 = 0x10044;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 <= 3) {
                    if (param1 == 1) {
                        v1 = 0x10005;
                        dependency_CCan_HandleKeyDirect(self, v1);
                        return;
                    }
                    if (param1 != 2)
                        return;
                    v1 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (param1 == 5) {
                    v1 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (5 < param1) {
                    v1 = 0x10029;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
            }
            v1 = 0x10055;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (param1 == 0x2f) {
            v1 = 0x10023;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (0x2f < param1) {
            if (param1 == 0x71) {
                v1 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param1 <= 0x71) {
                if (param1 != 0x38) {
                    if (param1 != 0x58) {
                        if (param1 != 0x30)
                            return;
                        v1 = 0x1003e;
                    } else {
                        v1 = 0x10014;
                    }
                } else {
                    v1 = 0x10016;
                }
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            if (param1 != 0x75) {
                if (param1 != 0x77) {
                    if (param1 != 0x73)
                        return;
                    v1 = 0x10011;
                } else {
                    v1 = 0x10010;
                }
                dependency_CCan_HandleKeyDirect(self, v1);
                return;
            }
            v1 = 0x10044;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        if (param1 != 0x26) {
            if (0x27 <= param1) {
                if (param1 == 0x28) {
                    v1 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x10047 : 0x10035;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (0x28 <= param1) {
                    if (param1 != 0x2c)
                        return;
                    v1 = 0x1003f;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) == 1) {
                    v1 = 0x10063;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
            } else {
                if (param1 != 0x24) {
                    v2 = param1 == 0x25;
                label_1e2466:
                    if (!v2)
                        return;
                    v1 = 0x1001b;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
                if (dependency_CCan_GetCanSubType(self) != 1) {
                    v1 = 0x10063;
                    dependency_CCan_HandleKeyDirect(self, v1);
                    return;
                }
            }
            v1 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
    }
    v1 = 0x1001c;
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x1e2ea0 CCanMaserati13_19Lz::DealKey
extern "C" void key_CCanMaserati13_19Lz_DealKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    switch (param3) {
    case 0x11:
        if (!param2)
            return;
    label_1e2f0c:
        param1_00 = 0x10001;
        break;
    case 0x12:
        if (!param2)
            return;
    label_1e2f12:
        param1_00 = 0x10002;
        break;
    case 0x13:
        param1_00 = 0x10059;
        if (!param2)
            return;
        break;
    case 0x14:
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
            goto label_1e2f0c;
        case 2:
            goto label_1e2f12;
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
        case 0xc:
            param1_00 = 0x10047;
            break;
        case 0xd:
            param1_00 = 0x10029;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x10023;
            break;
        case 0x18:
            param1_00 = 0x10014;
            break;
        case 0x19:
            param1_00 = 0x10054;
            break;
        case 0x1c:
            param1_00 = 0x10019;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e3a2c CCanMaserati04_12Lz::DealKey
extern "C" void key_CCanMaserati04_12Lz_DealKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    switch (param3) {
    case 0x11:
        if (!param2)
            return;
    label_1e3a98:
        param1_00 = 0x10001;
        break;
    case 0x12:
        if (!param2)
            return;
    label_1e3a9e:
        param1_00 = 0x10002;
        break;
    case 0x13:
        param1_00 = 0x10059;
        if (!param2)
            return;
        break;
    case 0x14:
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
            goto label_1e3a98;
        case 2:
            goto label_1e3a9e;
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
        case 0xc:
            param1_00 = 0x10047;
            break;
        case 0xd:
            param1_00 = 0x10029;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x10023;
            break;
        case 0x18:
            param1_00 = 0x10014;
            break;
        case 0x19:
            param1_00 = 0x10054;
            break;
        case 0x1c:
            param1_00 = 0x10019;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e6794 CCanGeelyBoyOd::DealKey
extern "C" void key_CCanGeelyBoyOd_DealKey([[maybe_unused]] void* self,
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
    default:
        return;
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
    case 9:
        param1_00 = 0x10003;
        break;
    case 10:
        param1_00 = 0x10004;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e8ef4 CCanPorscheMrw::DealKey
extern "C" void key_CCanPorscheMrw_DealKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
            param1_00 = 0x10005;
            break;
        case 2:
        case 0x18:
        case 0x22:
        case 0x38:
            param1_00 = 0x10043;
            break;
        case 3:
        case 0x19:
        case 0x1d:
        case 0x23:
        case 0x39:
            param1_00 = 0x10044;
            break;
        case 4:
        case 0x3a:
            param1_00 = 0x10055;
            break;
        case 5:
        case 0xf:
        case 0x17:
            param1_00 = 0x10003;
            break;
        case 6:
        case 0x1f:
            param1_00 = 0x10029;
            break;
        case 7:
        case 0x12:
            param1_00 = 0x10000;
            break;
        case 8:
            param1_00 = 0x10054;
            break;
        case 9:
        case 0x15:
            param1_00 = 0x1001b;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x10004;
            break;
        case 0x13:
            param1_00 = 0x10001;
            break;
        case 0x14:
            param1_00 = 0x10002;
            break;
        case 0x16:
            param1_00 = 0x10016;
            break;
        case 0x1a:
            dependency_Can_TurnToMode(0x13);
            return;
        case 0x1b:
            param1_00 = 0x1002d;
            break;
        case 0x1c:
            param1_00 = 0x10023;
            break;
        case 0x1e:
        case 0x24:
            param1_00 = 0x10047;
            break;
        case 0x20:
        case 0x36:
            param1_00 = 0x1003f;
            break;
        case 0x21:
        case 0x37:
            param1_00 = 0x1003e;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1e9b84 CCanNissanBy::DealKey
extern "C" unsigned int key_CCanNissanBy_DealKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, (uint32_t)param1, (uint32_t)(param2 == 2));
        v2 = 0;
    } else {
        v1 = (uint32_t)param1 - 1 & 0xff;
        v2 = 1;
        if ((v1 <= 0x15) && (param1_00 = keyTable_246144[v1], param1_00))
            dependency_CCan_HandleKeyDirect(self, param1_00);
    }
    return v2;
}
// 0x1eded8 CCanAlfaRomeoLz::DealKey
extern "C" void key_CCanAlfaRomeoLz_DealKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (!param2)
        return;
    switch (param3) {
    case 0x14:
    label_1edf34:
        param1_00 = 0x10001;
        break;
    case 0x15:
    label_1edf3a:
        param1_00 = 0x10002;
        break;
    case 0x16:
        param1_00 = 0x10059;
        break;
    case 0x17:
        param1_00 = 0x1005a;
        break;
    default:
        if (param2 != 1) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
        switch (param3) {
        case 1:
            goto label_1edf34;
        case 2:
            goto label_1edf3a;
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
        case 0x1a:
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
            break;
        case 0xc:
            param1_00 = 0x10014;
            break;
        case 0xd:
            param1_00 = 0x10035;
            break;
        case 0xe:
            param1_00 = 0x10047;
            break;
        case 0xf:
            param1_00 = 0x10064;
            break;
        case 0x10:
            param1_00 = 0x10065;
            break;
        case 0x11:
            param1_00 = 0x10067;
            break;
        case 0x12:
            param1_00 = 0x10068;
            break;
        case 0x18:
            param1_00 = 0x10034;
            break;
        case 0x19:
            param1_00 = 0x10015;
            break;
        case 0x1b:
            param1_00 = 0x10023;
        }
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1f07bc CCanLandRover2Lz::DealKey
extern "C" void key_CCanLandRover2Lz_DealKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param3 != 0x13) {
        if (param3 != 0x14) {
            if (param2 != 1) {
                if (!param2) {
                    if ((uint8_t)(((char*)self)[0xf53] - 1U) <= 0xfd)
                        dependency_Can_TurnToMode(0x12);
                    ((char*)self)[0xf53] = 0;
                }
                dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
                return;
            }
            if (9 <= param3) {
                if (param3 == 0x20) {
                    dependency_CCan_GotoWin(self, 0xd1);
                    return;
                }
                if (param3 <= 0x20) {
                    if (param3 != 0x17) {
                        if (param3 != 0x19) {
                            if (param3 != 0xc)
                                return;
                            if (((char*)self)[0xf53])
                                return;
                            ((char*)self)[0xf53] = 1;
                            return;
                        }
                        if (0 <= (int32_t)(dependency_GetLgb5() << 0x1f))
                            return;
                        param1_00 = 0x10054;
                    } else {
                        param1_00 = 0x10055;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 == 0x51) {
                    param1_00 = 0x10029;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 <= 0x51) {
                    if (param3 != 0x50)
                        return;
                    param1_00 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (param3 != 0x52) {
                    if (param3 != 0x53)
                        return;
                    param1_00 = 0x10057;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            } else {
                if (7 <= param3) {
                    dependency_CCan_GetBtInfo(self);
                    if (((uint8_t*)self)[0xbd0] <= 1)
                        return;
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
                if (param3 != 5) {
                    param1_00 = (6 <= param3) ? 0x10000 : 0x10043;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            }
            param1_00 = 0x10005;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x1005a;
    } else {
        param1_00 = 0x10059;
    }
    if (!param2)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1fd388 CCanFotonOd::DealKey
extern "C" void key_CCanFotonOd_DealKey([[maybe_unused]] void* self,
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
    default:
        return;
    case 6:
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1) {
            param1_00 = 0x10000;
            break;
        }
        param1_00 = 0x10004;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 10:
        param1_00 = 0x10004;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 9:
        param1_00 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
