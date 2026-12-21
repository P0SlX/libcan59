// Reconstructed panel variant key handlers; see reports/p-keys.json.
#include "can59/abi/PKeys.hpp"
static_assert(sizeof(void*) == 4);
extern "C" int __android_log_print(int, const char*, const char*, ...);
uint32_t pKeyState_25bd20 = 0u;
uint8_t pKeyState_25bd64 = 0u;
uint32_t pKeyState_25bd6c = 0u;
uint32_t pKeyState_25be04 = 0u;
static constexpr int32_t keyTable_241e8c[] = {65556, 65535, 65535, 65589, 65607, 65536,
                                              65581, 65603, 65604, 65541, 65563};
static constexpr int32_t keyTable_242820[] = {
    65556, 65603, 65604, 0,     65564, 0,     0,     65557, 65536, 65543, 65544, 65545, 65546,
    65547, 65548, 0,     65561, 0,     0,     0,     0,     65580, 0,     0,     0,     0,
    65609, 0,     65608, 0,     0,     65563, 0,     0,     0,     65621, 65601, 0,     0,
    0,     0,     0,     65607, 0,     0,     0,     0,     0,     0,     0,     0,     0,
    0,     0,     65589, 0,     65593, 0,     0,     65602, 65560, 0,     0,     0,     0,
    65564, 65600, 0,     65537, 65538, 65567, 65568, 0,     0,     65588, 65539, 65598, 65599,
    0,     0,     0,     0,     0,     0,     65620, 0,     0,     0,     0,     0,     0,
    0,     0,     65581, 0,     0,     65600, 65596};
static constexpr int32_t keyTable_242a04[] = {65588, 65621, 65539, 65604, 65603, 65563, 65621,
                                              65589, 65580, 65556, 65541, 65536, 65603, 65604,
                                              65535, 65535, 65535, 65535, 65593, 65607, 65564};
static constexpr int32_t keyTable_245518[] = {
    65554, 65557, 65558, 65559, 65536, 65607, 65561, 65574, 65562, 65623, 65603,
    65604, 65577, 65599, 65598, 65626, 65625, 65563, 65564, 65581, 65588, 65542,
    65543, 65544, 65545, 65546, 65547, 65548, 65549, 65550, 65551, 65552, 65553};
static constexpr int32_t keyTable_2455b8[] = {65625, 65626, 0, 65537, 65538, 65625, 65626};
static constexpr int32_t keyTable_245a20[] = {
    65556, 65541, 0, 0, 0, 65599, 65598, 0, 0,     0,     0,     0,     0,    0, 0,
    0,     0,     0, 0, 0, 0,     0,     0, 0,     0,     0,     0,     0,    0, 0,
    0,     0,     0, 0, 0, 0,     0,     0, 65593, 65564, 65625, 65626, 65571};
static constexpr int32_t keyTable_245d18[] = {65556, 0, 0, 65577, 0, 0, 0, 0, 65561};
static constexpr int32_t keyTable_245d74[] = {65554, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                              0,     0, 0, 0, 0, 0, 0, 0, 0, 0, 65577};
static constexpr uint8_t keyTable_2455d4[] = {1, 1, 0, 1, 1, 1, 1};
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
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" void dependency_CCanGM_DealTelMuteKey(void*) __asm__("_ZN6CCanGM14DealTelMuteKeyEv");
extern "C" void
dependency_CCanGM_DealPKey_Comm(void*, unsigned char,
                                unsigned char) __asm__("_ZN6CCanGM13DealPKey_CommEhh");
extern "C" void
dependency_CCanGM_DealPKey_Lacr(void*, unsigned char,
                                unsigned char) __asm__("_ZN6CCanGM13DealPKey_LacrEhh");
extern "C" void
dependency_CCanGM_DealPKey_GL8(void*, unsigned char,
                               unsigned char) __asm__("_ZN6CCanGM12DealPKey_GL8Ehh");
extern "C" void
dependency_CCanGM_DealPKey_Encore(void*, unsigned char,
                                  unsigned char) __asm__("_ZN6CCanGM15DealPKey_EncoreEhh");
extern "C" void
dependency_CCanGM_DealPKey_Navi950(void*, unsigned char,
                                   unsigned char) __asm__("_ZN6CCanGM16DealPKey_Navi950Ehh");
extern "C" void
dependency_CCanGM_DealPKey_CD600(void*, unsigned char,
                                 unsigned char) __asm__("_ZN6CCanGM14DealPKey_CD600Ehh");
extern "C" void dependency_CCanFord_SendCmd(void*, unsigned char) __asm__("_ZN8CCanFord7SendCmdEh");
extern "C" void dependency_CCanFordRzc_SendCmd(void*,
                                               unsigned char) __asm__("_ZN11CCanFordRzc7SendCmdEh");
extern "C" void dependency_CCanFordRzc_CarSet(void*, unsigned char,
                                              unsigned char) __asm__("_ZN11CCanFordRzc6CarSetEhh");
extern "C" void
dependency_CCanGM_Rzc_DealTelMuteKey(void*) __asm__("_ZN10CCanGM_Rzc14DealTelMuteKeyEv");
extern "C" void
dependency_CCanGM_Rzc_DealPKey_Comm(void*, unsigned char,
                                    unsigned char) __asm__("_ZN10CCanGM_Rzc13DealPKey_CommEhh");
extern "C" void
dependency_CCanGM_Rzc_DealPKey_GL8(void*, unsigned char,
                                   unsigned char) __asm__("_ZN10CCanGM_Rzc12DealPKey_GL8Ehh");
extern "C" void
dependency_CCanGM_Rzc_DealPKey_Encore(void*, unsigned char,
                                      unsigned char) __asm__("_ZN10CCanGM_Rzc15DealPKey_EncoreEhh");
extern "C" void
dependency_CCanFordMustangLz_SendCmd(void*,
                                     unsigned char) __asm__("_ZN17CCanFordMustangLz7SendCmdEh");
// 0x123b40 CCanGM::DealPKey
extern "C" void p_key_CCanGM_DealPKey([[maybe_unused]] void* self,
                                      [[maybe_unused]] unsigned char param1,
                                      [[maybe_unused]] unsigned char param2) {
    switch (dependency_CCan_GetCanSubType(self)) {
    case 1:
        dependency_CCanGM_DealPKey_Lacr(self, param1, param2);
        return;
    case 2:
    case 9:
        dependency_CCanGM_DealPKey_GL8(self, param1, param2);
        return;
    case 3:
        dependency_CCanGM_DealPKey_Encore(self, param1, param2);
        return;
    default:
        dependency_CCanGM_DealPKey_Comm(self, param1, param2);
        return;
    case 5:
        dependency_CCanGM_DealPKey_Navi950(self, param1, param2);
        return;
    case 6:
        dependency_CCanGM_DealPKey_CD600(self, param1, param2);
        return;
    }
}
// 0x124ac4 CCanGM::DealPKey_Comm
extern "C" void p_key_CCanGM_DealPKey_Comm([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] uint32_t param5;
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    param5 = param2;
    param1_00 = param1;
    if (dependency_CCan_GetCanSubType(self) == 4)
        dependency_CCan_DealLongPressKey(self, param1_00, 6, 0x10019, 0x10023, param5);
    if (param1_00 != 0x19) {
        if (param1_00 <= 0x19) {
            if (param1_00 != 0x17) {
                if (param1_00 != 0x18) {
                label_124b2a:
                    v1 = 0;
                    goto label_124b30;
                }
                v2 = 0x10002;
                goto label_124b1a;
            }
            v2 = 0x10001;
            if (!param5)
                goto label_124b2e;
            goto label_124b24;
        }
        if (param1_00 == 0x34)
            goto label_124b16;
        if ((param1_00 != 0x35) && (param1_00 != 0x1a))
            goto label_124b2a;
        if (param5) {
            v2 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    } else {
    label_124b16:
        v2 = 0x10044;
    label_124b1a:
        if (param5) {
        label_124b24:
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    }
label_124b2e:
    v1 = 1;
label_124b30:
    if (param5 != 1)
        v1 = 1;
    if (v1)
        return;
    switch (param1_00) {
    case 1:
        v2 = 0x10014;
        break;
    case 2:
    case 0x1c:
    case 0x58:
        v2 = 0x10043;
        break;
    case 3:
    case 0x1d:
    case 0x59:
        v2 = 0x10044;
        break;
    case 4:
        v2 = 0x10035;
        break;
    case 5:
        v2 = 0x1001c;
        break;
    case 6:
        if (dependency_CCan_GetCanSubType(self) == 4)
            return;
        v2 = 0x10023;
        break;
    case 7:
        v2 = 0x10034;
        break;
    case 8:
    case 0x36:
    case 0x54:
    case 0x56:
        v2 = 0x10055;
        break;
    case 9:
        dependency_CCanGM_DealTelMuteKey(self);
        return;
    case 10:
        v2 = 0x10007;
        break;
    case 0xb:
        v2 = 0x10008;
        break;
    case 0xc:
        v2 = 0x10009;
        break;
    case 0xd:
        v2 = 0x1000a;
        break;
    case 0xe:
        v2 = 0x1000b;
        break;
    case 0xf:
        v2 = 0x1000c;
        break;
    case 0x10:
        v2 = 0x10024;
        break;
    case 0x11:
        v2 = 0x10019;
        break;
    case 0x12:
        v2 = 0x10025;
        break;
    case 0x13:
        v2 = 0x10026;
        break;
    case 0x14:
        v2 = 0x10056;
        break;
    case 0x15:
        v2 = 0x1002d;
        break;
    case 0x16:
    case 0x50:
    case 0x53:
        v2 = 0x10047;
        break;
    default:
        return;
    case 0x1b:
    case 0x52:
        v2 = 0x1002c;
        break;
    case 0x1e:
        v2 = 0x10003;
        break;
    case 0x1f:
        v2 = 0x10004;
        break;
    case 0x40:
        v2 = 0x10017;
        break;
    case 0x51:
        v2 = 0x10005;
        break;
    case 0x55:
        v2 = 0x1001b;
        break;
    case 0x57:
        v2 = 0x10041;
        break;
    case 0x5a:
        v2 = 0x1003e;
        break;
    case 0x5b:
        v2 = 0x1003f;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x124d5c CCanGM::DealPKey_Lacr
extern "C" void p_key_CCanGM_DealPKey_Lacr([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    if (param1 != 0x19) {
        if (param1 <= 0x19) {
            if (param1 == 0x17) {
                v2 = 0x10001;
                goto label_124d94;
            }
            if (param1 != 0x18) {
            label_124da4:
                v1 = 0;
                goto label_124daa;
            }
            v2 = 0x10002;
            if (!param2)
                goto label_124da8;
            goto label_124d9e;
        }
        if (param1 == 0x34)
            goto label_124d90;
        if ((param1 != 0x35) && (param1 != 0x1a))
            goto label_124da4;
        if (param2) {
            v2 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    } else {
    label_124d90:
        v2 = 0x10044;
    label_124d94:
        if (param2) {
        label_124d9e:
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    }
label_124da8:
    v1 = 1;
label_124daa:
    if (param2 != 1)
        v1 = 1;
    if (!v1) {
        switch (param1) {
        case 1:
            v2 = 0x10043;
            break;
        case 2:
            v2 = 0x1000b;
            break;
        case 3:
            v2 = 0x1000a;
            break;
        case 4:
            v2 = 0x10009;
            break;
        case 5:
            v2 = 0x10014;
            break;
        case 6:
            v2 = 0x10025;
            break;
        case 7:
            v2 = 0x10056;
            break;
        case 8:
            v2 = 0x10007;
            break;
        case 9:
            v2 = 0x10008;
            break;
        case 10:
            v2 = 0x10044;
            break;
        case 0xb:
            v2 = 0x1003a;
            break;
        case 0xc:
            v2 = 0x10023;
            break;
        case 0xd:
            v2 = 0x1001c;
            break;
        case 0xe:
        case 0xf:
            v2 = 0x10019;
            break;
        case 0x10:
            v2 = 0x10024;
            break;
        case 0x11:
            v2 = 0x10035;
            break;
        case 0x12:
            v2 = 0x10005;
            break;
        case 0x13:
            v2 = 0x10026;
            break;
        case 0x14:
            v2 = 0x10034;
            break;
        case 0x15:
            dependency_CCanGM_DealTelMuteKey(self);
            return;
        case 0x16:
            v2 = 0x1000c;
            break;
        default:
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    return;
}
// 0x124eb8 CCanGM::DealPKey_GL8
extern "C" void p_key_CCanGM_DealPKey_GL8([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    if (param1 != 0x19) {
        if (param1 <= 0x19) {
            if (param1 != 0x17) {
                if (param1 != 0x18)
                    goto label_124f00;
                v2 = 0x10002;
                goto label_124ef0;
            }
            v2 = 0x10001;
            if (!param2)
                goto label_124f04;
            goto label_124efa;
        }
        if (param1 == 0x34)
            goto label_124eec;
        if ((param1 == 0x35) || (param1 == 0x1a)) {
            if (param2) {
                v2 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, v2);
            }
            goto label_124f04;
        }
    label_124f00:
        v1 = 0;
    } else {
    label_124eec:
        v2 = 0x10044;
    label_124ef0:
        if (param2) {
        label_124efa:
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    label_124f04:
        v1 = 1;
    }
    if (param2 != 1)
        v1 = 1;
    if (v1)
        return;
    if (param1 != 0xc) {
        if (0xd <= param1) {
            if (param1 != 0x12) {
                if (0x13 <= param1) {
                    if (param1 != 0x15) {
                        if (0x16 <= param1) {
                            if (param1 != 0x50) {
                                if (param1 != 0x60) {
                                    if (param1 != 0x16)
                                        return;
                                    v2 = 0x1000c;
                                } else {
                                    v2 = 0x10003;
                                }
                            } else {
                                v2 = 0x10047;
                            }
                        } else if (param1 != 0x13) {
                            if (param1 != 0x14)
                                return;
                            v2 = 0x10034;
                        } else {
                            v2 = 0x1002c;
                        }
                    } else {
                        v2 = 0x10000;
                    }
                } else {
                    if (param1 != 0xf) {
                        if (0xf < param1) {
                            if (param1 != 0x10) {
                                if (param1 != 0x11)
                                    return;
                                v2 = 0x10035;
                            } else {
                                v2 = 0x10024;
                            }
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        if (param1 == 0xd) {
                            v2 = 0x1001c;
                            dependency_CCan_HandleKeyDirect(self, v2);
                            return;
                        }
                        if (param1 != 0xe)
                            return;
                    }
                    v2 = 0x10019;
                }
            } else {
                v2 = 0x10055;
            }
        } else if (param1 != 6) {
            if (7 <= param1) {
                if (param1 != 9) {
                    if (10 <= param1) {
                        if (param1 != 10) {
                            if (param1 != 0xb)
                                return;
                            v2 = 0x1003a;
                        } else {
                            v2 = 0x10044;
                        }
                    } else if (param1 != 7) {
                        if (param1 != 8)
                            return;
                        v2 = 0x10007;
                    } else {
                        v2 = 0x10056;
                    }
                } else {
                    v2 = 0x10008;
                }
            } else if (param1 != 3) {
                if (4 <= param1) {
                    if (param1 != 4) {
                        if (param1 != 5)
                            return;
                        v2 = 0x10014;
                    } else {
                        v2 = 0x10009;
                    }
                } else if (param1 != 1) {
                    if (param1 != 2)
                        return;
                    v2 = 0x1000b;
                } else {
                    v2 = 0x10043;
                }
            } else {
                v2 = 0x1000a;
            }
        } else {
            v2 = 0x10025;
        }
    } else {
        v2 = 0x10023;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x125084 CCanGM::DealPKey_Encore
extern "C" void p_key_CCanGM_DealPKey_Encore([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    if (param1 != 0x19) {
        if (param1 <= 0x19) {
            if (param1 != 0x17) {
                if (param1 != 0x18)
                    goto label_1250cc;
                v2 = 0x10002;
                goto label_1250b4;
            }
            v2 = 0x10001;
            if (!param2)
                goto label_1250d0;
            goto label_1250c6;
        }
        if (param1 == 0x34)
            goto label_1250b8;
        if ((param1 != 0x35) && (param1 != 0x1a)) {
        label_1250cc:
            v1 = 0;
            goto label_1250d2;
        }
        if (param2) {
            v2 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    } else {
    label_1250b8:
        v2 = 0x10044;
    label_1250b4:
        if (param2) {
        label_1250c6:
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    }
label_1250d0:
    v1 = 1;
label_1250d2:
    if (param2 != 1)
        v1 = 1;
    if (!v1) {
        switch (param1) {
        case 1:
            v2 = 0x10008;
            break;
        case 2:
            dependency_CCanGM_DealTelMuteKey(self);
            return;
        case 3:
            v2 = 0x10023;
            break;
        case 4:
            v2 = 0x10056;
            break;
        case 5:
            v2 = 0x10034;
            break;
        case 6:
            v2 = 0x10043;
            break;
        case 7:
            v2 = 0x10014;
            break;
        case 8:
            v2 = 0x10047;
            break;
        case 9:
            v2 = 0x10025;
            break;
        case 10:
            v2 = 0x10009;
            break;
        case 0xb:
            v2 = 0x1000a;
            break;
        case 0xc:
            v2 = 0x1000b;
            break;
        case 0xd:
            v2 = 0x1000c;
            break;
        default:
            return;
        case 0x10:
            v2 = 0x1002d;
            break;
        case 0x11:
            v2 = 0x10019;
            break;
        case 0x12:
            v2 = 0x10035;
            break;
        case 0x13:
            v2 = 0x10026;
            break;
        case 0x14:
            v2 = 0x1001c;
            break;
        case 0x15:
            v2 = 0x10007;
            break;
        case 0x16:
            v2 = 0x10044;
            break;
        case 0x36:
            v2 = 0x10055;
            break;
        case 0x40:
            v2 = 0x10017;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    return;
}
// 0x125214 CCanGM::DealPKey_Navi950
extern "C" void p_key_CCanGM_DealPKey_Navi950([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    if (param1 != 5) {
        dependency_CCanGM_DealPKey_Comm(self, param1, param2);
        return;
    }
    if (param2 == 1) {
        dependency_CCan_HandleKeyDirect(self, 0x1002c);
        return;
    }
    return;
}
// 0x12522c CCanGM::DealPKey_CD600
extern "C" void p_key_CCanGM_DealPKey_CD600([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    switch (param1) {
    case 0x17:
        v2 = 0x10001;
        if (!param2)
            goto label_125266;
        goto label_12525c;
    case 0x18:
        v2 = 0x10002;
        break;
    case 0x19:
        v2 = 0x10044;
        break;
    case 0x1a:
        if (param2) {
            v2 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
        goto label_125266;
    default:
        v1 = 0;
        goto label_125268;
    }
    if (param2) {
    label_12525c:
        dependency_CCan_HandleKeyDirect(self, v2);
    }
label_125266:
    v1 = 1;
label_125268:
    if (param2 != 1)
        v1 = 1;
    if (v1)
        return;
    if (param1 != 0xd) {
        if (0xe <= param1) {
            if (param1 != 0x16) {
                if (0x17 <= param1) {
                    if (param1 != 0x1f) {
                        if (0x20 <= param1) {
                            if (param1 != 0x50) {
                                if (param1 != 0x52)
                                    return;
                                v2 = 0x10034;
                            } else {
                                v2 = 0x1001c;
                            }
                        } else if (param1 != 0x1b) {
                            if (param1 != 0x1e)
                                return;
                            v2 = 0x1000b;
                        } else {
                            v2 = 0x1002c;
                        }
                    } else {
                        v2 = 0x1000c;
                    }
                } else if (param1 != 0x11) {
                    if (0x12 <= param1) {
                        if (param1 != 0x12) {
                            if (param1 != 0x14)
                                return;
                            v2 = 0x10035;
                        } else {
                            v2 = 0x10003;
                        }
                    } else if (param1 != 0xe) {
                        if (param1 != 0xf)
                            return;
                        v2 = 0x1000a;
                    } else {
                        v2 = 0x10009;
                    }
                } else {
                    v2 = 0x10019;
                }
            } else {
                v2 = 0x10005;
            }
        } else if (param1 != 5) {
            if (6 <= param1) {
                if (param1 != 10) {
                    if (0xb <= param1) {
                        if (param1 != 0xb) {
                            if (param1 != 0xc)
                                return;
                            v2 = 0x10007;
                        } else {
                            v2 = 0x10014;
                        }
                    } else if (param1 != 6) {
                        if (param1 != 9)
                            return;
                        v2 = 0x10043;
                    } else {
                        v2 = 0x10044;
                    }
                } else {
                    v2 = 0x1002d;
                }
            } else if (param1 != 2) {
                if (3 <= param1) {
                    if (param1 != 3) {
                        if (param1 != 4)
                            return;
                        v2 = 0x10025;
                    } else {
                        v2 = 0x10029;
                    }
                } else {
                    if (param1 != 1)
                        return;
                    v2 = 0x10047;
                }
            } else {
                v2 = 0x10023;
            }
        } else {
            v2 = 0x10056;
        }
    } else {
        v2 = 0x10008;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x129d80 CCanFord::DealPKey
extern "C" void p_key_CCanFord_DealPKey([[maybe_unused]] void* self,
                                        [[maybe_unused]] unsigned char param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] bool v3;

    v2 = param1;
    if (param2 != 1) {
        if (param2 < 2)
            return;
        if (v2 != 0xf0) {
            if (v2 != 0xf1) {
                param1_00 = 0x10048;
                if (v2 != 0x70 && v2 != 0xf2) {
                    if (v2 != 0x71 && v2 != 0xf3) {
                        if (v2 != 0x60) {
                            if (v2 != 0x61)
                                return;
                            param1_00 = 0x1005a;
                        } else {
                            param1_00 = 0x10059;
                        }
                    } else {
                        param1_00 = 0x10049;
                    }
                }
            } else {
                param1_00 = 0x10002;
            }
        } else {
            param1_00 = 0x10001;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    v3 = dependency_Can_GetUIMode() != 0xc;
    if (v2 == 0x57) {
        param1_00 = 0x1001b;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x58 <= v2) {
        if (v2 == 0x68) {
            param1_00 = 0x10023;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x68 < v2) {
            if (v2 != 0x71) {
                if (0x72 <= v2) {
                    if (v2 == 0xf1) {
                        param1_00 = 0x10002;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (v2 <= 0xf1) {
                        if (v2 != 0x86) {
                            if (v2 != 0xf0)
                                return;
                            param1_00 = 0x10001;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        goto label_12a098;
                    }
                    if (v2 != 0xf2) {
                        if (v2 != 0xf3)
                            return;
                        param1_00 = 0x10049;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                } else {
                    if (v2 == 0x6b) {
                        param1_00 = 0x10057;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (v2 <= 0x6b) {
                        if (v2 != 0x69) {
                            if (v2 != 0x6a)
                                return;
                            param1_00 = 0x10035;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        param1_00 = 0x1001b;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (v2 == 0x6f) {
                        param1_00 = 0x10055;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (v2 != 0x70)
                        return;
                }
                param1_00 = 0x10048;
            } else {
                param1_00 = 0x10049;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x5f < v2) {
            if (v2 != 0x62) {
                if (v2 <= 0x62) {
                    if (v2 != 0x60) {
                        if (v2 != 0x61)
                            return;
                        param1_00 = 0x1005a;
                    } else {
                        param1_00 = 0x10059;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v2 != 0x66) {
                    if (v2 != 0x67)
                        return;
                    param1_00 = 0x10055;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            label_12a098:
                if (!v3)
                    return;
            } else if (!v3)
                return;
            param1_00 = 0x1002c;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 <= 0x5b) {
            if (v2 != 0x5a) {
                if ((v2 <= 0x5a) && (v2 != 0x59))
                    return;
                param1_00 = 0x10039;
            } else {
                param1_00 = 0x10000;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v3)
            return;
        v1 = '\xc0';
    } else {
        if (v2 == 0x3d) {
            param1_00 = 0x10026;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x3d < v2) {
            if (v2 == 0x4b) {
                param1_00 = 0x1003f;
                if (!v3) {
                    param1 = 10;
                    dependency_CCanFord_SendCmd(self, param1);
                    return;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0x4b < v2) {
                if (v2 != 0x53) {
                    if (v2 <= 0x53) {
                        if (v2 != 0x4c) {
                            if (v2 != 0x52)
                                return;
                            if (v3) {
                                dependency_CCan_GetBtInfo(self);
                                param1_00 = (((char*)self)[0xbd0] != '\x02') ? 0x10043 : 0x10003;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            param1 = 8;
                        } else {
                            param1_00 = 0x1003e;
                            if (v3) {
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            param1 = 0xb;
                        }
                        dependency_CCanFord_SendCmd(self, param1);
                        return;
                    }
                    if (v2 != 0x54) {
                        if (v2 != 0x56)
                            return;
                        param1_00 = 0x1001a;
                    } else {
                        param1_00 = 0x10019;
                    }
                } else {
                    if (!v3) {
                        param1 = 9;
                        dependency_CCanFord_SendCmd(self, param1);
                        return;
                    }
                    dependency_CCan_GetBtInfo(self);
                    param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10044;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (v2 != 0x48) {
                if (v2 <= 0x48) {
                    if (v2 != 0x3f)
                        return;
                    param1_00 = 0x10012;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v2 != 0x49) {
                    if (v2 != 0x4a)
                        return;
                    param1_00 = 0x10044;
                    if (v3) {
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    param1 = 0x1a;
                } else {
                    param1_00 = 0x10043;
                    if (v3) {
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    param1 = 0x19;
                }
                dependency_CCanFord_SendCmd(self, param1);
                return;
            }
            if (!v3) {
                param1 = 0xc;
                dependency_CCanFord_SendCmd(self, param1);
                return;
            }
            param1_00 = 0x1002c;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 == 0x34) {
            param1_00 = 0x10034;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x34 < v2) {
            if (v2 != 0x37) {
                if (0x38 <= v2) {
                    if (v2 != 0x38) {
                        if (v2 != 0x39)
                            return;
                        param1_00 = 0x10003;
                    } else {
                        param1_00 = 0x1001c;
                    }
                } else if (v2 != 0x35) {
                    if (v2 != 0x36)
                        return;
                    param1_00 = 0x10017;
                } else {
                    param1_00 = 0x10015;
                }
            } else {
                param1_00 = 0x10047;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 == 0x2a) {
            param1_00 = 0x10010;
            if (!v3) {
                param1 = 0x17;
                dependency_CCanFord_SendCmd(self, param1);
                return;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x2a < v2) {
            if (v2 != 0x2b)
                return;
            param1_00 = 0x10011;
            if (!v3) {
                param1 = 0x18;
                dependency_CCanFord_SendCmd(self, param1);
                return;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 <= 0x1f)
            return;
        if (v3) {
            param1_00 = v2 + 0xffe6;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        v1 = '\xed';
    }
    param1 += v1;
    dependency_CCanFord_SendCmd(self, param1);
    return;
}
// 0x131444 CCanJACRefine::DealPKey
extern "C" void p_key_CCanJACRefine_DealPKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (!param2)
        return;
    if (param1 != 2) {
        if (param1 != 3) {
            if (param2 != 1)
                return;
            param1 -= 1;
            if (10 < param1)
                return;
            param1_00 = keyTable_241e8c[(uint32_t)param1];
            if (param1_00 == 0xffff)
                return;
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10001;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x135a0c CCanChrOthRZ::DealPKey
extern "C" void p_key_CCanChrOthRZ_DealPKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2) {
        switch (param1) {
        case 5:
            param1_00 = 0x10002;
            break;
        case 6:
            param1_00 = 0x10001;
            break;
        case 7:
            param1_00 = 0x10043;
            break;
        case 8:
            param1_00 = 0x10044;
            break;
        default:
            switch (param1) {
            case 1:
                param1_00 = 0x10039;
                break;
            case 2:
                param1_00 = 0x10023;
                break;
            case 3:
                param1_00 = 0x10000;
                break;
            case 4:
                param1_00 = 0x1001c;
                break;
            default:
                return;
            case 9:
            case 10:
                param1_00 = 0x10014;
                break;
            case 0xb:
                dependency_CCan_GotoWin(self, 0x43);
                return;
            }
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x13b23c CCanSenova::DealPKey
extern "C" void p_key_CCanSenova_DealPKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    if (param1 != 0x11) {
        v1 = 0;
        if (param1 != 0x12)
            goto label_13b260;
        v2 = 0x10001;
        if (param2)
            goto label_13b25a;
    } else if (param2) {
        v2 = 0x10002;
    label_13b25a:
        dependency_CCan_HandleKeyDirect(self, v2);
    }
    v1 = 1;
label_13b260:
    if (param2 != 1)
        v1 = 1;
    if (!v1) {
        switch (param1) {
        case 1:
            v2 = 0x1001b;
            break;
        default:
            return;
        case 6:
            v2 = 0x10023;
            break;
        case 9:
            v2 = 0x1003f;
            break;
        case 10:
            v2 = 0x1003e;
            break;
        case 0xb:
            v2 = 0x10043;
            break;
        case 0xc:
            v2 = 0x10044;
            break;
        case 0x13:
            v2 = 0x1002c;
            break;
        case 0x14:
            v2 = 0x10003;
            break;
        case 0x15:
            v2 = 0x10055;
            break;
        case 0x16:
            v2 = 0x10034;
            break;
        case 0x17:
            v2 = 0x10047;
            break;
        case 0x18:
            v2 = 0x10035;
            break;
        case 0x19:
            if (!((char*)self)[0xfb0]) {
                ((char*)self)[0xfb0] = 1;
                return;
            }
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    if (!param2) {
        if ((uint8_t)(((char*)self)[0xfb0] - 1U) <= 0xfd) {
            v2 = (dependency_CCan_CurrenPower(self) != 3) ? 0x10000 : 0x1005d;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
        ((char*)self)[0xfb0] = 0;
        return;
    }
    return;
}
// 0x13d134 CCanFengshenAX7::DealPKey
extern "C" void p_key_CCanFengshenAX7_DealPKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param3 == 0x2b) {
        if (!param2) {
            dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
            return;
        }
    label_13d1a6:
        param1_00 = 0x10001;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param3 == 0x2c) {
    label_13d1ae:
        param1_00 = 0x10002;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
        return;
    }
    switch (param3) {
    case 1:
        goto label_13d1a6;
    case 2:
        goto label_13d1ae;
    default:
        return;
    case 6:
        param1_00 = 0x10000;
        break;
    case 7:
        param1_00 = 0x10005;
        break;
    case 9:
        if (((dependency_CCan_GetCanSubType(self) != 1) &&
             (dependency_CCan_GetCanSubType(self) != 2)) &&
            ((dependency_CCan_GetCanSubType(self) != 3 &&
              (dependency_CCan_GetCanSubType(self) != 4)))) {
            param1_00 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10039;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 0x36:
        param1_00 = 0x10054;
        break;
    case 10:
        if (dependency_CCan_GetCanSubType(self) == 1) {
            param1_00 = 0x1002c;
            break;
        }
        if (((dependency_CCan_GetCanSubType(self) != 2) &&
             (dependency_CCan_GetCanSubType(self) != 3)) &&
            (dependency_CCan_GetCanSubType(self) != 4)) {
            param1_00 = 0x10004;
            break;
        }
        param1_00 = 0x10003;
        break;
    case 0x20:
        param1_00 = 0x10040;
        break;
    case 0x21:
        param1_00 = 0x10058;
        break;
    case 0x22:
        param1_00 = 0x1002d;
        break;
    case 0x23:
        param1_00 = 0x10043;
        break;
    case 0x24:
        param1_00 = 0x10044;
        break;
    case 0x2d:
        param1_00 = 0x10012;
        break;
    case 0x2f:
        param1_00 = 0x1001c;
        break;
    case 0x30:
        param1_00 = 0x10035;
        break;
    case 0x32:
    case 0x37:
        param1_00 = 0x1001b;
        break;
    case 0x33:
        param1_00 = 0x10055;
        break;
    case 0x34:
        param1_00 = 0x10023;
        break;
    case 0x35:
        param1_00 = 0x10047;
        break;
    case 0x38:
        param1_00 = 0x10017;
        break;
    case 0x39:
        param1_00 = 0x10039;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x13eb38 CCanKadjar::DealPKey
extern "C" void p_key_CCanKadjar_DealPKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    if (param1 == 0x60) {
        param1_00 = 0x1003a;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x61 <= param1) {
        if (param1 != 0x80) {
            if (0x81 <= param1) {
                if (param1 != 0x82) {
                    if (param1 != 0x83)
                        return;
                    param1_00 = 0x10039;
                } else {
                    param1_00 = 0x10035;
                }
            } else {
                if (param1 != 0x70)
                    return;
                param1_00 = 0x10023;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        if (param1 == 6) {
            param1_00 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 <= 6) {
            if (param1 != 5)
                return;
            param1_00 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 != 0x30) {
            if (param1 != 0x40)
                return;
            param1_00 = 0x10014;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    param1_00 = 0x10047;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x14afbc CCanLifanAll::DealPKey
extern "C" void p_key_CCanLifanAll_DealPKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param1;
    if (v1 != 0x17) {
        if (v1 != 0x18) {
            if (param2 != 1)
                return;
            switch (v1) {
            case 1:
                param1_00 = 0x10012;
                break;
            case 2:
                param1_00 = 0x10043;
                break;
            case 3:
                param1_00 = 0x10044;
                break;
            case 4:
                param1_00 = 0x10035;
                break;
            case 5:
                param1_00 = 0x1001c;
                break;
            case 6:
            case 0x16:
                param1_00 = 0x10047;
                break;
            case 7:
                param1_00 = 0x10016;
                break;
            case 8:
                param1_00 = 0x10015;
                break;
            case 9:
                param1_00 = 0x10000;
                break;
            case 10:
            case 0xb:
            case 0xc:
            case 0xd:
            case 0xe:
            case 0xf:
                param1_00 = v1 + 0xfffd;
                break;
            default:
                param1_00 = 0;
                break;
            case 0x11:
                param1_00 = 0x10019;
                break;
            case 0x20:
                param1_00 = 0x1001b;
                break;
            case 0x21:
                param1_00 = 0x10005;
                break;
            case 0x22:
                param1_00 = 0x10040;
            }
        } else {
            param1_00 = 0x10002;
            if (!param2)
                return;
        }
    } else {
        param1_00 = 0x10001;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x15284c CCanDfJyX5::DealPKey
extern "C" void p_key_CCanDfJyX5_DealPKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;

    if (param1 == 0xc) {
        v1 = 0x1002a;
        if (!param2)
            return;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param1 == 0xb) {
        v1 = 0x1002b;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    if (param1 != 0xe) {
        if (param1 == 0xf) {
            v1 = 0x10001;
            if (!param2)
                return;
            dependency_CCan_HandleKeyDirect(self, v1);
        }
    } else {
        if (!param2)
            return;
        v1 = 0x10002;
        dependency_CCan_HandleKeyDirect(self, v1);
    }
    if (param2 != 1)
        return;
    switch (param1) {
    case 1:
        v1 = 0x10014;
        break;
    case 2:
        v1 = 0x10005;
        break;
    case 3:
        v1 = 0x10000;
        break;
    case 4:
    case 0x15:
        v1 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    case 5:
        if (dependency_CCan_GetCanSubType(self) != 1) {
            v1 = 0x10039;
            break;
        }
        v1 = 0x10003;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    case 6:
        v1 = 0x10047;
        break;
    case 7:
        v1 = 0x10023;
        break;
    case 8:
        v1 = 0x10058;
        break;
    case 9:
    case 0x16:
        v1 = 0x10055;
        break;
    case 10:
        v1 = 0x1002c;
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    default:
        return;
    case 0xd:
    case 0x19:
        v1 = 0x1001c;
        break;
    case 0x10:
        v1 = 0x10035;
        break;
    case 0x11:
        v1 = 0x10043;
        break;
    case 0x12:
        v1 = 0x10044;
        break;
    case 0x13:
        v1 = 0x1001b;
        break;
    case 0x14:
        if (dependency_CCan_GetCanSubType(self) == 1) {
            v1 = 0x10039;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
        v1 = 0x10003;
        break;
    case 0x17:
        v1 = 0x1002d;
        break;
    case 0x18:
        v1 = 0x10026;
        break;
    case 0x1a:
        if (dependency_Can_GetUIMode() == 1) {
            v1 = 0x10007;
            break;
        }
        v1 = 0x1002c;
        break;
    case 0x1b:
        v1 = (dependency_Can_GetUIMode() != 1) ? 0x10040 : 0x10008;
        break;
    case 0x1c:
        v1 = (dependency_Can_GetUIMode() != 1) ? 0x10041 : 0x10009;
        break;
    case 0x1d:
        v1 = (dependency_Can_GetUIMode() != 1) ? 0x10042 : 0x1000a;
        break;
    case 0x1e:
        v1 = (dependency_Can_GetUIMode() != 1) ? 0x1003f : 0x1000b;
        break;
    case 0x1f:
        v1 = (dependency_Can_GetUIMode() != 1) ? 0x1003e : 0x1000c;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x15566c CCanAlsvinV7::DealPKey
extern "C" void p_key_CCanAlsvinV7_DealPKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param1 != 0x21) {
        if (param1 != 0x22) {
            if (param1 != 0x43) {
                if (param1 != 0x44) {
                    if (param2 != 1)
                        return;
                    if (param1 != 0x38) {
                        if (0x39 <= param1) {
                            if (param1 != 0x42) {
                                if (0x43 <= param1) {
                                    if (param1 != 0x46) {
                                        if (param1 != 0x47) {
                                            if (param1 != 0x45)
                                                return;
                                            param1_00 = 0x10003;
                                        } else {
                                            param1_00 = 0x10054;
                                        }
                                    } else {
                                        param1_00 = 0x10047;
                                    }
                                } else if (param1 != 0x40) {
                                    if (0x41 <= param1)
                                        param1_00 = 0x10040;
                                    else {
                                        if (param1 != 0x39)
                                            return;
                                        param1_00 = 0x1001f;
                                    }
                                } else {
                                    param1_00 = 0x10039;
                                }
                            } else {
                                param1_00 = 0x1002d;
                            }
                        } else if (param1 != 0x30) {
                            if (0x31 <= param1) {
                                if (param1 != 0x36) {
                                    if (0x37 <= param1)
                                        param1_00 = 0x10055;
                                    else {
                                        if (param1 != 0x35)
                                            return;
                                        param1_00 = 0x10035;
                                    }
                                } else {
                                    param1_00 = 0x1001b;
                                }
                            } else if (param1 != 5) {
                                if (param1 != 0x29) {
                                    if (param1 != 1)
                                        return;
                                    param1_00 = 0x10014;
                                } else {
                                    param1_00 = 0x10043;
                                }
                            } else {
                                param1_00 = 0x1001c;
                            }
                        } else {
                            param1_00 = 0x10044;
                        }
                    } else {
                        param1_00 = 0x10020;
                    }
                } else {
                    param1_00 = 0x10049;
                }
            } else {
                param1_00 = 0x10048;
                if (!param2)
                    return;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10001;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x16702c CCanAlsvinV7Wc::DealPKey
extern "C" void p_key_CCanAlsvinV7Wc_DealPKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    param1 -= 1;
    if (0x62 <= param1)
        param1_00 = 0;
    else {
        param1_00 = keyTable_242820[(uint32_t)param1];
    }
    if (pKeyState_25bd20 != v1) {
        if (param1_00 && v1 == 1) {
            pKeyState_25bd20 = v1;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        pKeyState_25bd20 = v1;
        return;
    }
    return;
}
// 0x16c57c CCanHyundaiXbs::DealPKey
extern "C" void p_key_CCanHyundaiXbs_DealPKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (!param2)
        return;
    switch (param1) {
    case 0xf:
        param1_00 = 0x10001;
        break;
    case 0x10:
        param1_00 = 0x10002;
        break;
    case 0x11:
        param1_00 = 0x1003e;
        break;
    case 0x12:
        param1_00 = 0x1003f;
        break;
    default:
        if (param2 != 1)
            return;
        param1 -= 1;
        if (0x14 < param1)
            return;
        param1_00 = keyTable_242a04[(uint32_t)param1];
        if (param1_00 == 0xffff)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x17303c CCanFordRzc::DealPKey
extern "C" void p_key_CCanFordRzc_DealPKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t param2_00;
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] bool v3;

    v2 = param1;
    v3 = dependency_Can_GetUIMode() == 0xc;
    if (param2 != 1) {
        if (param2 < 2)
            return;
        if (v2 == 0xf0) {
            param1_00 = 0x10001;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 == 0xf1) {
            param1_00 = 0x10002;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 != 0xf2) {
            if (v2 != 0x70) {
                if (v2 != 0xf3) {
                    if (v2 != 0x71) {
                        if (v2 == 0x2e) {
                            if ((!((char*)self)[0x3404]) || (!((int32_t*)self)[0x58b])) {
                                param1_00 = 0x1005a;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            param1 = 8;
                            dependency_CCanFordRzc_SendCmd(self, param1);
                            return;
                        }
                        if (v2 != 0x2f)
                            return;
                        if ((!((char*)self)[0x3404]) || (!((int32_t*)self)[0x58b])) {
                            param1_00 = 0x10059;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        param1 = 9;
                        dependency_CCanFordRzc_SendCmd(self, param1);
                        return;
                    }
                    if ((((char*)self)[0x3404]) && (v3)) {
                        param2_00 = 9;
                        dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                        return;
                    }
                }
                param1_00 = 0x10049;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if ((((char*)self)[0x3404]) && (v3))
                goto label_1735d8;
        }
        param1_00 = 0x10048;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (v2 == 0x4c) {
        if (((char*)self)[0x3404]) {
            if (((int32_t*)self)[0x58b]) {
                param1 = 0xb;
                dependency_CCanFordRzc_SendCmd(self, param1);
                return;
            }
            if (v3) {
                param2_00 = 0x2b;
                if (((int32_t*)self)[0x84f] != 2)
                    param2_00 = 7;
                dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                return;
            }
        } else if (v3) {
            param1 = 0xb;
            dependency_CCanFordRzc_SendCmd(self, param1);
            return;
        }
        param1_00 = 0x1003e;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x4d <= v2) {
        if (v2 == 0x62) {
            if (v3)
                return;
            param1_00 = 0x1002c;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x62 < v2) {
            if (v2 != 0x70) {
                if (v2 <= 0x70) {
                    if (v2 == 0x68) {
                        param1_00 = 0x10035;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (0x69 <= v2) {
                        if (v2 == 0x6a) {
                            param1_00 = 0x1006c;
                            dependency_CCan_HandleKeyDirect(self, param1_00);
                            return;
                        }
                        if (v2 != 0x6f)
                            return;
                    } else {
                        if (v2 == 0x66)
                            goto label_1735c0;
                        if (v2 != 0x67)
                            return;
                        if ((((char*)self)[0x3404]) && (((int32_t*)self)[0x58b])) {
                            param1 = 0x81;
                            dependency_CCanFordRzc_SendCmd(self, param1);
                            return;
                        }
                    }
                    param1_00 = 0x10055;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v2 == 0xf0) {
                    param1_00 = 0x10001;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (0xf1 <= v2) {
                    if (v2 == 0xf2) {
                        param1_00 = 0x10048;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (v2 <= 0xf1) {
                        param1_00 = 0x10002;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (v2 != 0xf3)
                        return;
                } else {
                    if (v2 != 0x71) {
                        if (v2 != 0x86)
                            return;
                    label_1735c0:
                        if (v3)
                            return;
                        param1_00 = 0x1002c;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if ((((char*)self)[0x3404]) && (v3)) {
                        param2_00 = 9;
                        dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                        return;
                    }
                }
                param1_00 = 0x10049;
            } else {
                if ((((char*)self)[0x3404]) && (v3)) {
                label_1735d8:
                    param2_00 = 8;
                    dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                    return;
                }
                param1_00 = 0x10048;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 == 0x57) {
            if ((!((char*)self)[0x3404]) || (!((int32_t*)self)[0x58b])) {
                param1_00 = 0x1001b;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1 = 6;
            dependency_CCanFordRzc_SendCmd(self, param1);
            return;
        }
        if (v2 <= 0x57) {
            if (v2 != 0x53) {
                if (0x53 < v2) {
                    if (v2 != 0x54) {
                        if (v2 != 0x56)
                            return;
                        param1_00 = 0x1001a;
                    } else {
                        if ((((char*)self)[0x3404]) && (v3)) {
                            param2_00 = 0x2c;
                            dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                            return;
                        }
                        param1_00 = 0x10019;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v2 == 0x50) {
                    param1_00 = 0x10039;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v2 != 0x52)
                    return;
                if (((char*)self)[0x3404]) {
                    if (((int32_t*)self)[0x58b] == 3) {
                        param1 = 5;
                        dependency_CCanFordRzc_SendCmd(self, param1);
                        return;
                    }
                    if (!((int32_t*)self)[0x58b]) {
                        if (v3) {
                        label_17349c:
                            param2_00 = 0x21;
                            if (((int32_t*)self)[0x84f] == 2) {
                                dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                                return;
                            }
                            param2_00 = 9;
                            dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                            return;
                        }
                        goto label_1734b6;
                    }
                } else if (!v3) {
                label_1734b6:
                    dependency_CCan_GetBtInfo(self);
                    if (((char*)self)[0xbd0] != '\x02')
                        param1_00 = 0x10043;
                    else {
                        param1_00 = 0x10003;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1 = 8;
                dependency_CCanFordRzc_SendCmd(self, param1);
                return;
            }
            if (((char*)self)[0x3404]) {
                if (((int32_t*)self)[0x58b] == 3) {
                    param1 = 4;
                    dependency_CCanFordRzc_SendCmd(self, param1);
                    return;
                }
                if (!((int32_t*)self)[0x58b]) {
                    if (v3) {
                    label_1734ee:
                        param2_00 = 0x22;
                        if (((int32_t*)self)[0x84f] == 2) {
                            dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                            return;
                        }
                        goto label_1735d8;
                    }
                    goto label_173506;
                }
            } else if (!v3) {
            label_173506:
                dependency_CCan_GetBtInfo(self);
                if (2 <= ((uint8_t*)self)[0xbd0])
                    param1_00 = 0x10004;
                else {
                    param1_00 = 0x10044;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1 = 9;
            dependency_CCanFordRzc_SendCmd(self, param1);
            return;
        }
        if (v2 != 0x5b) {
            if (0x5c <= v2) {
                if (0x5f < v2)
                    return;
                if (((char*)self)[0x3404]) {
                    if (!((int32_t*)self)[0x58b])
                        return;
                } else if (!v3)
                    return;
                v1 = '\xc0';
            label_173596:
                param1 += v1;
                dependency_CCanFordRzc_SendCmd(self, param1);
                return;
            }
            if (v2 != 0x59) {
                if (v2 != 0x5a)
                    return;
                param1_00 = 0x10000;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else if ((((char*)self)[0x3404]) && (((int32_t*)self)[0x58b])) {
            param1 = 6;
            dependency_CCanFordRzc_SendCmd(self, param1);
            return;
        }
        param1_00 = 0x10039;
    } else {
        if (v2 == 0x32) {
            param1_00 = 0x1001b;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x33 <= v2) {
            if (v2 == 0x39) {
                if ((!((char*)self)[0x3404]) || (param1 = 3, !((int32_t*)self)[0x58b])) {
                    param1_00 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                dependency_CCanFordRzc_SendCmd(self, param1);
                return;
            }
            if (v2 <= 0x39) {
                if (v2 == 0x36) {
                    if ((((char*)self)[0x3404]) && (param1 = 0x1b, ((int32_t*)self)[0x58b])) {
                        dependency_CCanFordRzc_SendCmd(self, param1);
                        return;
                    }
                    param1_00 = 0x10017;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (0x36 < v2) {
                    if (v2 != 0x37) {
                        if (v2 != 0x38)
                            return;
                        param1_00 = 0x1001c;
                    } else {
                        if ((((char*)self)[0x3404]) && (param1 = 2, ((int32_t*)self)[0x58b])) {
                            dependency_CCanFordRzc_SendCmd(self, param1);
                            return;
                        }
                        param1_00 = 0x10047;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v2 != 0x34) {
                    if (v2 != 0x35)
                        return;
                    if (((char*)self)[0x3404]) {
                        if (((int32_t*)self)[0x58b]) {
                            param1 = 0x82;
                            dependency_CCanFordRzc_SendCmd(self, param1);
                            return;
                        }
                        if (v3) {
                            param2_00 = 0x20;
                            dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                            return;
                        }
                    }
                    param1_00 = 0x10015;
                } else {
                    if (((char*)self)[0x3404]) {
                        if (((int32_t*)self)[0x58b]) {
                            param1 = 0x82;
                            dependency_CCanFordRzc_SendCmd(self, param1);
                            return;
                        }
                        if (v3) {
                            pKeyState_25bd64 += 1;
                            if (6 <= pKeyState_25bd64)
                                pKeyState_25bd64 = 1;
                            param2_00 = pKeyState_25bd64;
                            dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                            return;
                        }
                    }
                    param1_00 = 0x10034;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (v2 != 0x48) {
                if (v2 <= 0x48) {
                    if (v2 != 0x3d) {
                        if (v2 != 0x3f)
                            return;
                        if ((((char*)self)[0x3404]) && (v3)) {
                            param2_00 = 0x80;
                            dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                            return;
                        }
                        param1_00 = 0x10012;
                    } else {
                        param1_00 = 0x10026;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v2 != 0x4a) {
                    if (0x4a < v2) {
                        if (((char*)self)[0x3404]) {
                            if (((int32_t*)self)[0x58b]) {
                                param1 = 10;
                                dependency_CCanFordRzc_SendCmd(self, param1);
                                return;
                            }
                            if (v3) {
                                param2_00 = 0x2a;
                                if (((int32_t*)self)[0x84f] != 2)
                                    param2_00 = 6;
                                dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                                return;
                            }
                        } else if (v3) {
                            param1 = 10;
                            dependency_CCanFordRzc_SendCmd(self, param1);
                            return;
                        }
                        param1_00 = 0x1003f;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (((char*)self)[0x3404]) {
                        if (((int32_t*)self)[0x58b]) {
                            param1 = 0x19;
                            dependency_CCanFordRzc_SendCmd(self, param1);
                            return;
                        }
                        if (v3)
                            goto label_17349c;
                    } else if (v3) {
                        param1 = 0x19;
                        dependency_CCanFordRzc_SendCmd(self, param1);
                        return;
                    }
                    param1_00 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (((char*)self)[0x3404]) {
                    if (((int32_t*)self)[0x58b]) {
                        param1 = 0x1a;
                        dependency_CCanFordRzc_SendCmd(self, param1);
                        return;
                    }
                    if (v3)
                        goto label_1734ee;
                } else if (v3) {
                    param1 = 0x1a;
                    dependency_CCanFordRzc_SendCmd(self, param1);
                    return;
                }
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (((char*)self)[0x3404]) {
                if (((int32_t*)self)[0x58b]) {
                    param1 = 0xc;
                    dependency_CCanFordRzc_SendCmd(self, param1);
                    return;
                }
            } else if (v3) {
                param1 = 0xc;
                dependency_CCanFordRzc_SendCmd(self, param1);
                return;
            }
            param1_00 = 0x1002c;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 == 0x2a) {
            if (((char*)self)[0x3404]) {
                if (!((int32_t*)self)[0x58b]) {
                    param1_00 = 0x10010;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            } else if (!v3) {
                param1_00 = 0x10010;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1 = 0x17;
            dependency_CCanFordRzc_SendCmd(self, param1);
            return;
        }
        if (0x2a < v2) {
            if (v2 == 0x2f) {
                if ((!((char*)self)[0x3404]) || (!((int32_t*)self)[0x58b])) {
                    param1_00 = 0x10059;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1 = 9;
                dependency_CCanFordRzc_SendCmd(self, param1);
                return;
            }
            if (0x2f < v2) {
                if (v2 != 0x30) {
                    if (v2 != 0x31)
                        return;
                    if ((((char*)self)[0x3404]) && (((int32_t*)self)[0x58b])) {
                        param1 = 0x84;
                        dependency_CCanFordRzc_SendCmd(self, param1);
                        return;
                    }
                    param1_00 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if ((!((char*)self)[0x3404]) || (!((int32_t*)self)[0x58b])) {
                    param1_00 = 0x10057;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1 = 0x81;
                dependency_CCanFordRzc_SendCmd(self, param1);
                return;
            }
            if (v2 != 0x2b) {
                if (v2 != 0x2e)
                    return;
                if ((!((char*)self)[0x3404]) || (!((int32_t*)self)[0x58b])) {
                    param1_00 = 0x1005a;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1 = 8;
                dependency_CCanFordRzc_SendCmd(self, param1);
                return;
            }
            if (((char*)self)[0x3404]) {
                if (!((int32_t*)self)[0x58b]) {
                    param1_00 = 0x10011;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
            } else if (!v3) {
                param1_00 = 0x10011;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1 = 0x18;
            dependency_CCanFordRzc_SendCmd(self, param1);
            return;
        }
        if (0x27 <= v2) {
        label_17325a:
            if (!((char*)self)[0x3404])
                goto label_17326c;
            if (((int32_t*)self)[0x58b]) {
                v1 = '\xed';
                param1 += v1;
                dependency_CCanFordRzc_SendCmd(self, param1);
                return;
            }
        } else {
            if (v2 <= 0x20) {
                if (v2 != 0x20)
                    return;
                goto label_17325a;
            }
            if (((char*)self)[0x3404]) {
                if (((int32_t*)self)[0x58b]) {
                    v1 = '\xed';
                    param1 += v1;
                    dependency_CCanFordRzc_SendCmd(self, param1);
                    return;
                }
                if (v3) {
                    param2_00 = param1 - 0x17;
                    dependency_CCanFordRzc_CarSet(self, 0xa9, param2_00);
                    return;
                }
                param1_00 = v2 + 0xffe6;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        label_17326c:
            if (v3) {
                v1 = '\xed';
                goto label_173596;
            }
        }
        param1_00 = v2 + 0xffe6;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x175cc0 CCanPsaWc::DealPKey_Ds5_HiVer
extern "C" void p_key_CCanPsaWc_DealPKey_Ds5_HiVer([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        default:
            goto label_175d7e;
        case 6:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        case 7:
            param1_00 = 0x1003e;
            break;
        case 9:
            param1_00 = 0x10000;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x10019;
            break;
        case 0x17:
            param1_00 = 0x10044;
            break;
        case 0x18:
            param1_00 = 0x10043;
            break;
        case 0x19:
            param1_00 = 0x10049;
            break;
        case 0x1a:
            param1_00 = 0x10048;
            break;
        case 0x2a:
            param1_00 = 0x10039;
            break;
        case 0x2c:
            param1_00 = 0x10005;
            break;
        case 0x2d:
            param1_00 = 0x1001b;
            break;
        case 0x2e:
            param1_00 = 0x10034;
            break;
        case 0x2f:
            param1_00 = 0x1003f;
            break;
        case 0x40:
            param1_00 = 0x10054;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_175d7e:
    return;
}
// 0x175dd0 CCanPsaWc::DealPKey_Ds5_LoVer
extern "C" void p_key_CCanPsaWc_DealPKey_Ds5_LoVer([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        default:
            goto label_175e8e;
        case 6:
            param1_00 = 0x10023;
            break;
        case 7:
            param1_00 = 0x10034;
            break;
        case 9:
            param1_00 = 0x10000;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x10019;
            break;
        case 0x17:
            param1_00 = 0x10043;
            break;
        case 0x18:
            param1_00 = 0x10044;
            break;
        case 0x19:
            param1_00 = 0x1003f;
            break;
        case 0x1a:
            param1_00 = 0x1003e;
            break;
        case 0x2a:
            param1_00 = 0x1002c;
            break;
        case 0x2c:
            param1_00 = 0x10005;
            break;
        case 0x2d:
            param1_00 = 0x10055;
            break;
        case 0x2e:
            param1_00 = 0x1001b;
            break;
        case 0x2f:
            param1_00 = 0x10047;
            break;
        case 0x40:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_175e8e:
    return;
}
// 0x175ee0 CCanPsaWc::DealPKey_Ds5Ls_HiVer
extern "C" void p_key_CCanPsaWc_DealPKey_Ds5Ls_HiVer([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        default:
            goto label_175f9e;
        case 6:
            param1_00 = 0x10048;
            break;
        case 7:
            param1_00 = 0x10039;
            break;
        case 9:
            param1_00 = 0x10054;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x10019;
            break;
        case 0x17:
            param1_00 = 0x1003e;
            break;
        case 0x18:
            param1_00 = 0x1003f;
            break;
        case 0x19:
            param1_00 = 0x10043;
            break;
        case 0x1a:
            param1_00 = 0x10044;
            break;
        case 0x2a:
            param1_00 = 0x10005;
            break;
        case 0x2c:
            param1_00 = 0x10000;
            break;
        case 0x2d:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        case 0x2e:
            param1_00 = 0x10034;
            break;
        case 0x2f:
            param1_00 = 0x10049;
            break;
        case 0x40:
            param1_00 = 0x1001b;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_175f9e:
    return;
}
// 0x175ff0 CCanPsaWc::DealPKey_Ds5Ls_LoVer
extern "C" void p_key_CCanPsaWc_DealPKey_Ds5Ls_LoVer([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        default:
            goto label_1760ae;
        case 6:
            param1_00 = 0x10023;
            break;
        case 7:
            param1_00 = 0x10047;
            break;
        case 9:
            param1_00 = 0x10000;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x10019;
            break;
        case 0x17:
            param1_00 = 0x10043;
            break;
        case 0x18:
            param1_00 = 0x10044;
            break;
        case 0x19:
            param1_00 = 0x1003f;
            break;
        case 0x1a:
            param1_00 = 0x1003e;
            break;
        case 0x2a:
            param1_00 = 0x1002c;
            break;
        case 0x2c:
            param1_00 = 0x10005;
            break;
        case 0x2d:
            param1_00 = 0x10055;
            break;
        case 0x2e:
            param1_00 = 0x1001b;
            break;
        case 0x2f:
            param1_00 = 0x10034;
            break;
        case 0x40:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_1760ae:
    return;
}
// 0x176100 CCanPsaWc::DealPKey_Ds4_HiVer
extern "C" void p_key_CCanPsaWc_DealPKey_Ds4_HiVer([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        default:
            goto label_1761bc;
        case 6:
            param1_00 = 0x10023;
            break;
        case 7:
            param1_00 = 0x10055;
            break;
        case 9:
            param1_00 = 0x10035;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x10019;
            break;
        case 0x17:
            param1_00 = 0x10043;
            break;
        case 0x18:
            param1_00 = 0x10044;
            break;
        case 0x19:
            param1_00 = 0x1003f;
            break;
        case 0x1a:
            param1_00 = 0x1003e;
            break;
        case 0x2a:
            param1_00 = 0x1002c;
            break;
        case 0x2c:
            param1_00 = 0x10047;
            break;
        case 0x2d:
            param1_00 = 0x10003;
            break;
        case 0x2e:
            param1_00 = 0x1001b;
            break;
        case 0x2f:
            param1_00 = 0x10016;
            break;
        case 0x40:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_1761bc:
    return;
}
// 0x176214 CCanPsaWc::DealPKey_Ds4_LoVer
extern "C" void p_key_CCanPsaWc_DealPKey_Ds4_LoVer([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        default:
            goto label_1762d0;
        case 6:
            param1_00 = 0x10023;
            break;
        case 7:
            param1_00 = 0x10047;
            break;
        case 9:
            param1_00 = 0x1001c;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x10019;
            break;
        case 0x17:
            param1_00 = 0x10043;
            break;
        case 0x18:
            param1_00 = 0x10044;
            break;
        case 0x19:
            param1_00 = 0x1003f;
            break;
        case 0x1a:
            param1_00 = 0x1003e;
            break;
        case 0x2a:
            param1_00 = 0x1002c;
            break;
        case 0x2c:
            param1_00 = 0x10005;
            break;
        case 0x2d:
            param1_00 = 0x10055;
            break;
        case 0x2e:
            param1_00 = 0x1001b;
            break;
        case 0x2f:
            param1_00 = 0x10034;
            break;
        case 0x40:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_1762d0:
    return;
}
// 0x176328 CCanPsaWc::DealPKey_4008_2014
extern "C" void p_key_CCanPsaWc_DealPKey_4008_2014([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        if (param1 != 1) {
            if (param1 != 0x11)
                return;
            param1_00 = 0x10019;
        } else {
            param1_00 = 0x10014;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x176360 CCanPsaWc::DealPKey_508_HiVer
extern "C" void p_key_CCanPsaWc_DealPKey_508_HiVer([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
        case 0x32:
            param1_00 = 0x10014;
            break;
        default:
            goto label_176428;
        case 7:
            param1_00 = 0x10039;
            break;
        case 8:
            param1_00 = 0x10005;
            break;
        case 9:
            param1_00 = 0x10057;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x10019;
            break;
        case 0x16:
            param1_00 = 0x10034;
            break;
        case 0x17:
            param1_00 = 0x10043;
            break;
        case 0x18:
            param1_00 = 0x10044;
            break;
        case 0x19:
            param1_00 = 0x1003f;
            break;
        case 0x1a:
            param1_00 = 0x1003e;
            break;
        case 0x24:
            param1_00 = 0x1002c;
            break;
        case 0x25:
            param1_00 = 0x10023;
            break;
        case 0x27:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        case 0x28:
            param1_00 = 0x1001c;
            break;
        case 0x29:
        case 0x33:
            param1_00 = 0x1001b;
            break;
        case 0x2a:
            param1_00 = 0x10016;
            break;
        case 0x2b:
            param1_00 = 0x10003;
            break;
        case 0x2d:
            param1_00 = 0x10004;
            break;
        case 0x2e:
            param1_00 = 0x10035;
            break;
        case 0x2f:
            param1_00 = 0x1002d;
            break;
        case 0x31:
            param1_00 = 0x10055;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_176428:
    return;
}
// 0x176498 CCanPsaWc::DealPKey_508_LoVer
extern "C" void p_key_CCanPsaWc_DealPKey_508_LoVer([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        default:
            goto label_17653e;
        case 7:
            param1_00 = 0x10034;
            break;
        case 8:
            param1_00 = 0x10005;
            break;
        case 9:
            param1_00 = 0x10057;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x10019;
            break;
        case 0x16:
            param1_00 = 0x10047;
            break;
        case 0x17:
            param1_00 = 0x10043;
            break;
        case 0x18:
            param1_00 = 0x10044;
            break;
        case 0x19:
            param1_00 = 0x1003f;
            break;
        case 0x1a:
            param1_00 = 0x1003e;
            break;
        case 0x24:
            param1_00 = 0x1002c;
            break;
        case 0x25:
            param1_00 = 0x10023;
            break;
        case 0x27:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        case 0x28:
            param1_00 = 0x1001c;
            break;
        case 0x29:
            param1_00 = 0x1001b;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_17653e:
    return;
}
// 0x176594 CCanPsaWc::DealPKey_C4l
extern "C" void p_key_CCanPsaWc_DealPKey_C4l([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        default:
            goto label_176646;
        case 6:
            param1_00 = 0x10023;
            break;
        case 7:
            param1_00 = 0x10047;
            break;
        case 9:
            param1_00 = 0x10000;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x11:
            param1_00 = 0x10019;
            break;
        case 0x17:
            param1_00 = 0x10043;
            break;
        case 0x18:
            param1_00 = 0x10044;
            break;
        case 0x19:
            param1_00 = 0x1003f;
            break;
        case 0x1a:
            param1_00 = 0x1003e;
            break;
        case 0x27:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        case 0x2a:
            param1_00 = 0x1002c;
            break;
        case 0x2b:
            param1_00 = 0x10003;
            break;
        case 0x2c:
            param1_00 = 0x10005;
            break;
        case 0x2d:
            param1_00 = 0x10055;
            break;
        case 0x2e:
            param1_00 = 0x1001b;
            break;
        case 0x2f:
            param1_00 = 0x10034;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_176646:
    return;
}
// 0x17669c CCanPsaWc::DealPKey_4008_HiVer
extern "C" void p_key_CCanPsaWc_DealPKey_4008_HiVer([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        if (param1 != 0x2b) {
            if (0x2c <= param1) {
                if (param1 != 0x2d) {
                    if (0x2d <= param1) {
                        if (param1 != 0x2e) {
                            if (param1 != 0x33)
                                return;
                            param1_00 = 0x1001b;
                        } else {
                            param1_00 = 0x10035;
                        }
                    } else {
                        param1_00 = 0x10047;
                    }
                } else {
                    param1_00 = 0x10055;
                }
            } else {
                if (param1 == 0x28) {
                    dependency_CCan_HandleAC(self);
                    return;
                }
                if (param1 != 0x29) {
                    if (param1 != 1)
                        return;
                    param1_00 = 0x10014;
                } else {
                    param1_00 = 0x1001c;
                }
            }
        } else {
            param1_00 = 0x10003;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x176720 CCanPsaWc::DealPKey_508_WithAmp
extern "C" void p_key_CCanPsaWc_DealPKey_508_WithAmp([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        default:
            goto label_1767c6;
        case 6:
            dependency_CCan_GotoWin(self, 0xb0);
            return;
        case 7:
            param1_00 = 0x1003e;
            break;
        case 9:
            param1_00 = 0x10000;
            break;
        case 10:
            param1_00 = 0x10007;
            break;
        case 0xb:
            param1_00 = 0x10008;
            break;
        case 0xc:
            param1_00 = 0x10009;
            break;
        case 0xd:
            param1_00 = 0x1000a;
            break;
        case 0xe:
            param1_00 = 0x1000b;
            break;
        case 0xf:
            param1_00 = 0x1000c;
            break;
        case 0x17:
            param1_00 = 0x10044;
            break;
        case 0x18:
            param1_00 = 0x10043;
            break;
        case 0x19:
            param1_00 = 0x10049;
            break;
        case 0x1a:
            param1_00 = 0x10048;
            break;
        case 0x28:
            param1_00 = 0x10039;
            break;
        case 0x2c:
            param1_00 = 0x10005;
            break;
        case 0x2d:
            param1_00 = 0x1001b;
            break;
        case 0x2e:
            param1_00 = 0x10034;
            break;
        case 0x2f:
            param1_00 = 0x1003f;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
label_1767c6:
    return;
}
// 0x176810 CCanPsaWc::DealPKey_TyC5
extern "C" void p_key_CCanPsaWc_DealPKey_TyC5([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param2;
    if ((pKeyState_25bd6c != v1) && (pKeyState_25bd6c = v1, v1 == 1)) {
        if (param1 != 0x2c) {
            if (0x2d <= param1) {
                if (param1 != 0x2e) {
                    if (0x2e <= param1) {
                        if (param1 != 0x33)
                            return;
                        param1_00 = 0x1001b;
                    } else {
                        param1_00 = 0x10057;
                    }
                } else {
                    param1_00 = 0x10035;
                }
            } else {
                if (param1 == 0x28) {
                    dependency_CCan_HandleAC(self);
                    return;
                }
                if (param1 != 0x2b) {
                    if (param1 != 1)
                        return;
                    param1_00 = 0x10014;
                } else {
                    param1_00 = 0x10003;
                }
            }
        } else {
            param1_00 = 0x10047;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x176888 CCanPsaWc::DealPKey_407_2006
extern "C" void p_key_CCanPsaWc_DealPKey_407_2006([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = param2;
    if ((pKeyState_25bd6c == v2) || (pKeyState_25bd6c = v2, v2 != 1)) {
    label_176914:
        return;
    }
    switch (param1) {
    default:
        goto label_176914;
    case 7:
        v1 = 0x10039;
        break;
    case 0x17:
        v1 = 0x10043;
        break;
    case 0x18:
        v1 = 0x10044;
        break;
    case 0x19:
        v1 = 0x1003f;
        break;
    case 0x1a:
        v1 = 0x1003e;
        break;
    case 0x24:
        v1 = 0x1002c;
        break;
    case 0x25:
        v1 = 0x10023;
        break;
    case 0x28:
        v1 = 0xd9;
        dependency_CCan_GotoWin(self, v1);
        return;
    case 0x2b:
        v1 = 0x10003;
        break;
    case 0x2e:
        v1 = 0x10035;
        break;
    case 0x31:
        v1 = 0x10055;
        break;
    case 0x40:
        v1 = 0xb0;
        dependency_CCan_GotoWin(self, v1);
        return;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
    return;
}
// 0x1858a4 CCanCrownWc::DealPKey
extern "C" void p_key_CCanCrownWc_DealPKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    int translated = 0;
    switch (param1) {
    case 1:
        translated = 0x10014;
        break;
    case 0x20:
        translated = 0x1001b;
        break;
    case 0x24:
        translated = 0x10057;
        break;
    case 0x2f:
        translated = 0x10047;
        break;
    case 0x30:
        translated = 0x10003;
        break;
    case 0x39:
        translated = 0x10039;
        break;
    case 0x42:
        translated = 0x1001c;
        break;
    default:
        break;
    }
    if (pKeyState_25be04 == param1)
        return;
    pKeyState_25be04 = param1;
    if (translated && param2 == 1)
        dependency_CCan_HandleKeyDirect(self, translated);
}
// 0x189af0 CCanBMW_ZMYT::DealPKey
extern "C" void p_key_CCanBMW_ZMYT_DealPKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    v3 = param1;
    v2 = dependency_Can_GetUIMode();
    if (v3 != 0x83) {
        v1 = 0;
        if (v3 == 0x84) {
            v4 = 0x10059;
            if (!param2)
                goto label_189b24;
            dependency_CCan_HandleKeyDirect(self, v4);
            v1 = 1;
        }
    } else {
        if (!param2)
            goto label_189b24;
        v4 = 0x1005a;
        dependency_CCan_HandleKeyDirect(self, v4);
        v1 = 1;
    }
    if (param2 != 1) {
        if (param2)
            return;
    label_189b24:
        if ((uint8_t)(((char*)self)[0xf44] - 1U) <= 0xfd)
            dependency_Can_TurnToMode(0x12);
        ((char*)self)[0xf44] = 0;
        return;
    }
    if (v1)
        return;
    if (v3 == 0x21) {
        if (((char*)self)[0xf44])
            return;
        ((char*)self)[0xf44] = 1;
        return;
    }
    if (0x22 <= v3) {
        if (v3 != 0x3a) {
            if (0x3a < v3) {
                if (v3 != 0x40) {
                    if (v3 <= 0x40) {
                        if (v3 != 0x3b)
                            return;
                        v4 = 0x10011;
                        dependency_CCan_HandleKeyDirect(self, v4);
                        return;
                    }
                    if ((v3 != 0x42) && (v3 != 0x43))
                        return;
                }
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
            if (v3 != 0x31) {
                if (v3 <= 0x31) {
                    if (v3 != 0x22)
                        return;
                    v4 = 0x11;
                    dependency_Can_TurnToMode(v4);
                    return;
                }
                if (v2 == 0xc)
                    return;
                v4 = v3 + 0xffd5;
            } else {
                v4 = 0x10029;
            }
        } else {
            v4 = 0x10010;
        }
    } else if (v3 != 9) {
        if (10 <= v3) {
            if ((v3 == 0xb) || (v3 <= 10)) {
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
            if (v3 != 0x11) {
                if (v3 != 0x12)
                    return;
                v4 = 0x10048;
            } else {
                v4 = 0x10049;
            }
        } else if (v3 != 3) {
            if (3 < v3) {
                if (v3 != 4) {
                    if (v3 != 8)
                        return;
                    v4 = 0x51;
                    dependency_Can_TurnToMode(v4);
                    return;
                }
                dependency_CCan_GotoWin(self, 0xd1);
                return;
            }
            if (v3 != 2)
                return;
            v4 = 0x10043;
        } else {
            v4 = 0x10044;
        }
    } else {
        dependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        v4 = 0x10003;
    }
    dependency_CCan_HandleKeyDirect(self, v4);
    return;
}
// 0x18c2e4 CCanHondaOd::DealPKey
extern "C" void p_key_CCanHondaOd_DealPKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;

    v2 = param1;
    v1 = dependency_Can_GetUIMode();
    if (v2 != 0x1b) {
        if (v2 != 0x1c)
            goto label_18c312;
        if (!param2)
            return;
        v3 = 0x10043;
    } else {
        v3 = 0x10044;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, v3);
label_18c312:
    if (param2 != 1)
        return;
    v4 = v1 - 0xc;
    v3 = v4 + (uint32_t)(v4 == 0);
    switch (v2) {
    case 0x14:
        param1_00 = 0x10040;
        break;
    case 0x15:
        param1_00 = 0x10042;
        break;
    default:
        return;
    case 0x18:
        param1_00 = 0x10026;
        break;
    case 0x19:
        param1_00 = 0x10041;
        break;
    case 0x1d:
        param1_00 = 0x10044;
        if (v3 != v4)
            return;
        break;
    case 0x1e:
        param1_00 = 0x10043;
        if (v3 != v4)
            return;
        break;
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
        param1_00 = v2 + 0xffe8;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x197038 CCanLexus_ZMYT::DealPKey
extern "C" void p_key_CCanLexus_ZMYT_DealPKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    if (param1 != 2) {
        if (param1 == 3) {
            param1_00 = 0x10039;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param1 != 1)
            return;
    }
    param1_00 = 0x10026;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x198114 CCanGM_Rzc::DealPKey_Comm
extern "C" void p_key_CCanGM_Rzc_DealPKey_Comm([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param1_00;
    [[maybe_unused]] uint32_t param5;
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    param5 = param2;
    param1_00 = param1;
    dependency_CCan_DealLongPressKey(self, param1_00, 6, 0x10019, 0x10023, param5);
    if (param1_00 != 0x19) {
        if (param1_00 <= 0x19) {
            if (param1_00 != 0x17) {
                if (param1_00 != 0x18) {
                label_19816e:
                    v1 = 0;
                    goto label_198174;
                }
                v2 = 0x10002;
                goto label_19815e;
            }
            v2 = 0x10001;
            if (!param5)
                goto label_198172;
            goto label_198168;
        }
        if (param1_00 == 0x34)
            goto label_19815a;
        if ((param1_00 != 0x35) && (param1_00 != 0x1a))
            goto label_19816e;
        if (param5) {
            v2 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    } else {
    label_19815a:
        v2 = 0x10044;
    label_19815e:
        if (param5) {
        label_198168:
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    }
label_198172:
    v1 = 1;
label_198174:
    if (param5 != 1)
        v1 = 1;
    if (!v1) {
        switch (param1_00) {
        case 1:
            v2 = 0x10014;
            break;
        case 2:
        case 0x1c:
        case 0x58:
            v2 = 0x10043;
            break;
        case 3:
        case 0x1d:
        case 0x59:
            v2 = 0x10044;
            break;
        case 4:
            v2 = 0x10035;
            break;
        case 5:
        case 0x44:
            v2 = 0x1001c;
            break;
        default:
            return;
        case 7:
            v2 = 0x10034;
            break;
        case 8:
        case 0x36:
        case 0x54:
        case 0x56:
            v2 = 0x10055;
            break;
        case 9:
            dependency_CCanGM_Rzc_DealTelMuteKey(self);
            return;
        case 10:
            v2 = 0x10007;
            break;
        case 0xb:
            v2 = 0x10008;
            break;
        case 0xc:
            v2 = 0x10009;
            break;
        case 0xd:
            v2 = 0x1000a;
            break;
        case 0xe:
            v2 = 0x1000b;
            break;
        case 0xf:
            v2 = 0x1000c;
            break;
        case 0x10:
            v2 = 0x10024;
            break;
        case 0x11:
            v2 = 0x10019;
            break;
        case 0x12:
            v2 = 0x10025;
            break;
        case 0x13:
            v2 = 0x10026;
            break;
        case 0x14:
            v2 = 0x10056;
            break;
        case 0x15:
            v2 = 0x1002d;
            break;
        case 0x16:
        case 0x50:
        case 0x53:
            v2 = 0x10047;
            break;
        case 0x1b:
        case 0x52:
            v2 = 0x1002c;
            break;
        case 0x1e:
        case 0x5b:
            v2 = 0x1003f;
            break;
        case 0x1f:
        case 0x5a:
            v2 = 0x1003e;
            break;
        case 0x40:
            v2 = 0x10017;
            break;
        case 0x41:
            v2 = 0x10003;
            break;
        case 0x42:
        case 0x57:
            v2 = 0x10041;
            break;
        case 0x43:
        case 0x55:
            v2 = 0x1001b;
            break;
        case 0x51:
            v2 = 0x10005;
            break;
        case 0x62:
            dependency_Can_TurnToMode(0x13);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    return;
}
// 0x1983a0 CCanGM_Rzc::DealPKey_GL8
extern "C" void p_key_CCanGM_Rzc_DealPKey_GL8([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    if (param1 != 0x19) {
        if (param1 <= 0x19) {
            if (param1 != 0x17) {
                if (param1 != 0x18)
                    goto label_1983e8;
                if (param2) {
                    v2 = 0x10002;
                    dependency_CCan_HandleKeyDirect(self, v2);
                }
            } else {
                v2 = 0x10001;
                if (param2)
                    goto label_1983e2;
            }
            goto label_1983ec;
        }
        if (param1 == 0x34)
            goto label_1983d4;
        if ((param1 == 0x35) || (param1 == 0x1a)) {
            if (param2) {
                v2 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, v2);
            }
            goto label_1983ec;
        }
    label_1983e8:
        v1 = 0;
    } else {
    label_1983d4:
        if (param2) {
            v2 = 0x10044;
        label_1983e2:
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    label_1983ec:
        v1 = 1;
    }
    if (param2 != 1)
        v1 = 1;
    if (v1)
        return;
    if (param1 != 0xe) {
        if (param1 <= 0xe) {
            if (param1 != 7) {
                if (8 <= param1) {
                    if (param1 != 10) {
                        if (0xb <= param1) {
                            if (param1 != 0xc) {
                                v2 = (0xd <= param1) ? 0x1001c : 0x1003a;
                            } else {
                                v2 = 0x10023;
                            }
                        } else if (param1 != 8) {
                            if (param1 != 9)
                                return;
                            v2 = 0x10008;
                        } else {
                            v2 = 0x10007;
                        }
                    } else {
                        v2 = 0x10044;
                    }
                } else if (param1 != 3) {
                    if (4 <= param1) {
                        if (param1 != 5) {
                            v2 = (6 <= param1) ? 0x10025 : 0x10009;
                        } else {
                            v2 = 0x10014;
                        }
                    } else if (param1 != 1) {
                        if (param1 != 2)
                            return;
                        v2 = 0x1000b;
                    } else {
                        v2 = 0x10043;
                    }
                } else {
                    v2 = 0x1000a;
                }
            } else {
                v2 = 0x10056;
            }
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (param1 == 0x15) {
            v2 = 0x10000;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (0x15 < param1) {
            if (param1 != 0x45) {
                if (param1 <= 0x45) {
                    if (param1 != 0x43) {
                        if (0x44 <= param1)
                            v2 = 0x1001d;
                        else {
                            if (param1 != 0x16)
                                return;
                            v2 = 0x1000c;
                        }
                    } else {
                        v2 = 0x1001b;
                    }
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
                if (param1 != 0x50) {
                    if ((param1 != 0x60) && (param1 != 0x46))
                        return;
                    v2 = 0x10003;
                    dependency_CCan_HandleKeyDirect(self, v2);
                    return;
                }
            }
            v2 = 0x10047;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (param1 == 0x11) {
            v2 = 0x10035;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (0x11 < param1) {
            if (param1 != 0x13) {
                v2 = (0x14 <= param1) ? 0x10034 : 0x10055;
            } else {
                v2 = 0x1002c;
            }
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        if (param1 != 0xf) {
            if (param1 != 0x10)
                return;
            v2 = 0x10024;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
    }
    v2 = 0x10019;
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x19857c CCanGM_Rzc::DealPKey_Encore
extern "C" void p_key_CCanGM_Rzc_DealPKey_Encore([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    if (param1 != 0x19) {
        if (param1 <= 0x19) {
            if (param1 != 0x17) {
                if (param1 != 0x18)
                    goto label_1985c4;
                v2 = 0x10002;
                goto label_1985ac;
            }
            v2 = 0x10001;
            if (!param2)
                goto label_1985c8;
            goto label_1985be;
        }
        if (param1 == 0x34)
            goto label_1985b0;
        if ((param1 != 0x35) && (param1 != 0x1a)) {
        label_1985c4:
            v1 = 0;
            goto label_1985ca;
        }
        if (param2) {
            v2 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    } else {
    label_1985b0:
        v2 = 0x10044;
    label_1985ac:
        if (param2) {
        label_1985be:
            dependency_CCan_HandleKeyDirect(self, v2);
        }
    }
label_1985c8:
    v1 = 1;
label_1985ca:
    if (param2 != 1)
        v1 = 1;
    if (!v1) {
        switch (param1) {
        case 1:
            v2 = 0x10008;
            break;
        case 2:
            dependency_CCanGM_Rzc_DealTelMuteKey(self);
            return;
        case 3:
            v2 = 0x10023;
            break;
        case 4:
            v2 = 0x10056;
            break;
        case 5:
            v2 = 0x10034;
            break;
        case 6:
            v2 = 0x10043;
            break;
        case 7:
            v2 = 0x10014;
            break;
        case 8:
            v2 = 0x10047;
            break;
        case 9:
            v2 = 0x10025;
            break;
        case 10:
            v2 = 0x10009;
            break;
        case 0xb:
            v2 = 0x1000a;
            break;
        case 0xc:
            v2 = 0x1000b;
            break;
        case 0xd:
            v2 = 0x1000c;
            break;
        default:
            return;
        case 0x10:
            v2 = 0x1002d;
            break;
        case 0x11:
            v2 = 0x10019;
            break;
        case 0x12:
            v2 = 0x10035;
            break;
        case 0x13:
            v2 = 0x10026;
            break;
        case 0x14:
            v2 = 0x1001c;
            break;
        case 0x15:
            v2 = 0x10007;
            break;
        case 0x16:
            v2 = 0x10044;
            break;
        case 0x36:
            v2 = 0x10055;
            break;
        case 0x40:
            v2 = 0x10017;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    return;
}
// 0x19870c CCanGM_Rzc::DealPKey
extern "C" void p_key_CCanGM_Rzc_DealPKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_CCan_GetCanSubType(self);
    if (v1 == 1) {
        dependency_CCanGM_Rzc_DealPKey_GL8(self, param1, param2);
        return;
    }
    if (v1 == 2) {
        dependency_CCanGM_Rzc_DealPKey_Encore(self, param1, param2);
        return;
    }
    dependency_CCanGM_Rzc_DealPKey_Comm(self, param1, param2);
    return;
}
// 0x1a0f64 CCanVolvoXfy::DealPKey
extern "C" void p_key_CCanVolvoXfy_DealPKey([[maybe_unused]] void* self,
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
        param1_00 = 0x10043;
        break;
    case 4:
        param1_00 = 0x10044;
        break;
    case 5:
        param1_00 = 0x1003f;
        break;
    case 6:
        param1_00 = 0x1003e;
        break;
    case 7:
        param1_00 = 0x10019;
        break;
    case 8:
        param1_00 = 0x10012;
        break;
    case 9:
        param1_00 = 0x1001c;
        break;
    case 10:
        param1_00 = 0x1002c;
        break;
    case 0xb:
        param1_00 = 0x10023;
        break;
    case 0xc:
        param1_00 = 0x1001b;
        break;
    case 0xd:
        param1_00 = 0x10034;
        break;
    case 0xe:
        param1_00 = 0x10055;
        break;
    case 0xf:
        param1_00 = 0x10003;
        break;
    case 0x10:
        param1_00 = 0x10005;
        break;
    case 0x11:
        param1_00 = 0x10047;
        break;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
        param1_00 = param3 + 0xfff5;
        break;
    case 0x1b:
        param1_00 = 0x10010;
        break;
    case 0x1c:
        param1_00 = 0x10006;
        break;
    case 0x1d:
        param1_00 = 0x10011;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1aae5c CCanVolvoXc60Lz::DealPKey
extern "C" void p_key_CCanVolvoXc60Lz_DealPKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    v1 = param1;
    switch (v1) {
    case 0xe:
        v2 = 0x10002;
        if (!param2)
            return;
        break;
    case 0xf:
        v2 = 0x10001;
        if (!param2)
            return;
        break;
    case 0x10:
        v2 = 0x1005a;
        if (!param2)
            return;
        break;
    case 0x11:
        if (!param2)
            return;
        v2 = 0x10059;
        break;
    default:
        goto label_1aae98;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
label_1aae98:
    if (param2 != 1)
        return;
    if (v1 != 9) {
        if (10 <= v1) {
            if (v1 != 0x30) {
                if (0x31 <= v1) {
                    if (v1 != 0x3a) {
                        if (0x3a <= v1) {
                            if (v1 != 0x3b)
                                return;
                            v2 = 0x10011;
                        } else {
                            v2 = v1 + 0xffd6;
                        }
                    } else {
                        v2 = 0x10010;
                    }
                } else if (v1 != 0xb) {
                    if (0xb <= v1) {
                        if (v1 != 0xc) {
                            if (v1 != 0xd)
                                return;
                            v2 = 0x10054;
                        } else {
                            v2 = 0x1001b;
                        }
                    } else {
                        v2 = 0x10012;
                    }
                } else {
                    v2 = 0x1001c;
                }
            } else {
                v2 = 0x10006;
            }
        } else if (v1 != 4) {
            if (5 <= v1) {
                if (v1 != 6) {
                    if (6 <= v1) {
                        if (v1 != 7) {
                            if (v1 != 8)
                                return;
                            v2 = 0x10047;
                        } else {
                            v2 = 0x10044;
                        }
                    } else {
                        v2 = 0x10019;
                    }
                } else {
                    v2 = 0x10043;
                }
            } else if (v1 != 2) {
                if (3 <= v1)
                    v2 = 0x10003;
                else {
                    if (v1 != 1)
                        return;
                    v2 = 0x10034;
                }
            } else {
                v2 = 0x10055;
            }
        } else {
            v2 = 0x10005;
        }
    } else {
        v2 = 0x10023;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x1abf2c CCanBlsuOd::DealPKey
extern "C" void p_key_CCanBlsuOd_DealPKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0x10) {
        if (param3 == 0x11) {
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
    if (param2 == 1) {
        switch (param3) {
        case 1:
            v1 = 0x10047;
            break;
        case 2:
            v1 = 0x10000;
            break;
        case 3:
            dependency_CCan_GotoWin(self, 0xd1);
            return;
        case 4:
            v1 = 0x1001b;
            break;
        case 5:
            v1 = 0x1002c;
            break;
        case 6:
            dependency_CCan_GetBtInfo(self);
            if (((char*)self)[0xbd0] != '\x02')
                return;
            v1 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        case 0x13:
            v1 = 0x10003;
            break;
        case 7:
            v1 = 0x10043;
            break;
        case 8:
            v1 = 0x10044;
            break;
        case 9:
            v1 = 0x10014;
            break;
        default:
            return;
        case 0x12:
            v1 = 0x10034;
            break;
        case 0x14:
            v1 = 0x10004;
            break;
        case 0x15:
            v1 = 0x10035;
            break;
        case 0x16:
            v1 = 0x10054;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    return;
}
// 0x1b08b0 CCanFengshenAX7_Od::DealPKey
extern "C" void p_key_CCanFengshenAX7_Od_DealPKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t param3;
    [[maybe_unused]] int32_t v1;

    param3 = param1;
    if (param3 != 0x2b) {
        if (param3 == 0x2c) {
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
        case 6:
            v1 = 0x10000;
            break;
        case 7:
            v1 = 0x10005;
            break;
        case 9:
            v1 = 0x10003;
            break;
        case 10:
            v1 = 0x10004;
            break;
        case 0x20:
            v1 = 0x10040;
            break;
        case 0x21:
            v1 = 0x10058;
            break;
        case 0x22:
            v1 = 0x1002d;
            break;
        case 0x23:
            v1 = 0x10043;
            break;
        case 0x24:
            v1 = 0x10044;
            break;
        case 0x2d:
            v1 = 0x10012;
            break;
        case 0x2f:
            v1 = 0x1001c;
            break;
        case 0x30:
            v1 = 0x10035;
            break;
        case 0x32:
        case 0x37:
            v1 = 0x1001b;
            break;
        case 0x33:
            v1 = 0x10055;
            break;
        case 0x34:
            v1 = 0x10023;
            break;
        case 0x35:
            v1 = 0x10047;
            break;
        case 0x36:
            v1 = 0x10054;
            break;
        case 0x38:
            v1 = 0x10017;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    dependency_CCan_DealVolKey(self, 1, 2, param3, (uint32_t)(param2 == 2));
    return;
}
// 0x1bc3f4 CCanFordDj::DealPKey
extern "C" void p_key_CCanFordDj_DealPKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    if (param1 != 0x22) {
        v1 = 0;
        if (param1 != 0x23)
            goto label_1bc418;
        v2 = 0x10001;
        if (param2)
            goto label_1bc412;
    } else if (param2) {
        v2 = 0x10002;
    label_1bc412:
        dependency_CCan_HandleKeyDirect(self, v2);
    }
    v1 = 1;
label_1bc418:
    if (param2 != 1)
        v1 = 1;
    if (((!v1) && ((uint8_t)(param1 - 1) <= 0x20)) &&
        (v2 = keyTable_245518[(uint32_t)(uint8_t)(param1 - 1)], v2)) {
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    return;
}
// 0x1bcfd0 CCanTeanaOldXc::DealPKey
extern "C" void p_key_CCanTeanaOldXc_DealPKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = param1;
    param1_00 = 0;
    v2 = v1 - 0x2d & 0xff;
    if ((7 <= v2) || (param1_00 = keyTable_2455b8[v2], !keyTable_2455d4[v2])) {
        if (param2 != 1)
            return;
        switch (v1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            param1_00 = v1 + 0x10006;
            break;
        case 7:
            param1_00 = 0x10034;
            break;
        case 8:
            param1_00 = 0x10015;
            break;
        case 9:
            param1_00 = 0x10017;
            break;
        case 10:
            param1_00 = 0x10061;
            break;
        case 0xb:
            param1_00 = 0x10043;
            break;
        case 0xc:
            param1_00 = 0x10044;
            break;
        case 0xd:
            param1_00 = 0x1002c;
            break;
        case 0xe:
            param1_00 = 0x10014;
            break;
        case 0xf:
            param1_00 = 0x1001c;
            break;
        case 0x10:
            param1_00 = 0x10019;
            break;
        case 0x11:
            param1_00 = 0x1001b;
            break;
        default:
            if (!param1_00)
                return;
            break;
        case 0x20:
            param1_00 = 0x10029;
            break;
        case 0x21:
            param1_00 = 0x10048;
            break;
        case 0x22:
            param1_00 = 0x10049;
            break;
        case 0x23:
            param1_00 = 0x1003f;
            break;
        case 0x24:
            param1_00 = 0x1003e;
            break;
        case 0x25:
            param1_00 = 0x1002d;
            break;
        case 0x26:
            param1_00 = 0x10047;
            break;
        case 0x27:
            param1_00 = 0x10035;
            break;
        case 0x28:
            param1_00 = 0x10039;
            break;
        case 0x29:
            param1_00 = 0x1004a;
            break;
        case 0x2a:
            param1_00 = 0x1004b;
            break;
        case 0x2b:
        case 0x2c:
            param1_00 = 0x10023;
        }
    } else if (!param2)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1c2494 CCanVolvoRzc::DealPKey
extern "C" void p_key_CCanVolvoRzc_DealPKey([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 != 1) {
        dependency_CCan_DealVolKey(self, 0x1d, 0x1c, param3, (uint32_t)(param2 == 2));
        return;
    }
    if (param3 == 0x18) {
        param1_00 = 0x10012;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x19 <= param3) {
        if (param3 == 0x1f) {
            param1_00 = 0x10059;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x20 <= param3) {
            if (param3 == 0x22) {
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 <= 0x22) {
                if (param3 == 0x20) {
                    dependency_Can_TurnToMode(0x14);
                    return;
                }
                if (param3 != 0x21)
                    return;
                param1_00 = 0x10043;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (param3 != 0x24) {
                if (0x24 <= param3) {
                    if (param3 != 0x80)
                        return;
                    param1_00 = 0x10017;
                } else {
                    param1_00 = 0x10029;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
        } else if (param3 != 0x1b) {
            if (0x1c <= param3) {
                if (param3 != 0x1d) {
                    param1_00 = (0x1e <= param3) ? 0x1005a : 0x10002;
                } else {
                    param1_00 = 0x10001;
                }
            } else if (param3 != 0x19) {
                if (param3 != 0x1a)
                    return;
                param1_00 = 0x1001b;
            } else {
                param1_00 = 0x1001c;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10047;
    } else {
        if (param3 == 0x11) {
            param1_00 = 0x10055;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 <= 0x11) {
            if (param3 != 10) {
                if (0xb <= param3) {
                    if (param3 != 0xc) {
                        if (0xc <= param3) {
                            if (param3 != 0x10)
                                return;
                            param1_00 = 0x10034;
                        } else {
                            param1_00 = 0x10011;
                        }
                    } else {
                        param1_00 = 0x10010;
                    }
                } else {
                    if (!param3)
                        return;
                    param1_00 = param3 + 0x10006;
                }
            } else {
                param1_00 = 0x10006;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 == 0x14) {
            param1_00 = 0x10043;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 <= 0x14) {
            if (param3 != 0x12) {
                if (param3 != 0x13)
                    return;
                param1_00 = 0x10005;
            } else {
                param1_00 = 0x10003;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (param3 == 0x16) {
            param1_00 = 0x1002c;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x17 <= param3) {
            param1_00 = 0x10023;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10044;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1c7e0c CCanTeanaOld5Xc::DealPKey
extern "C" void p_key_CCanTeanaOld5Xc_DealPKey([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
            param1_00 = 0x10014;
            break;
        case 2:
            param1_00 = 0x10001;
            break;
        case 3:
            param1_00 = 0x10002;
            break;
        case 4:
        case 5:
        case 7:
            dependency_CCan_GotoWin(self, 0xd1);
            return;
        case 6:
            param1_00 = 0x10005;
            break;
        case 8:
            param1_00 = 0x10059;
            break;
        case 9:
            param1_00 = 0x1005a;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x10044;
            break;
        case 0x11:
            param1_00 = 0x10043;
            break;
        case 0x12:
            param1_00 = 0x10061;
            break;
        case 0x20:
            param1_00 = 0x10047;
            break;
        case 0x21:
            param1_00 = 0x1001b;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1c8e58 CCanFordXc::DealPKey
extern "C" void p_key_CCanFordXc_DealPKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;

    if (param1 != 0x50) {
        if (param1 != 0x51)
            goto label_1c8e7a;
        if (!param2)
            return;
        v1 = 0x10002;
    } else {
        v1 = 0x10001;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
label_1c8e7a:
    if (((param2 == 1) && ((uint8_t)(param1 - 9) <= 0x2a)) &&
        (v1 = keyTable_245a20[(uint32_t)(uint8_t)(param1 - 9)], v1)) {
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    return;
}
// 0x1cac5c CCanNissanQuestOd::DealPKey
extern "C" unsigned int p_key_CCanNissanQuestOd_DealPKey([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1,
                                                         [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    v1 = param1;
    switch (v1) {
    case 2:
        v2 = 0x10001;
        break;
    case 3:
        v2 = 0x10002;
        break;
    default:
        goto label_1cac96;
    case 9:
        if (!param2)
            return 0;
        v2 = 0x10059;
        goto label_1cac92;
    case 10:
        v2 = 0x1005a;
    }
    if (!param2)
        return 0;
label_1cac92:
    dependency_CCan_HandleKeyDirect(self, v2);
label_1cac96:
    if (param2 == 1) {
        switch (v1) {
        case 1:
            v2 = 0x10014;
            break;
        default:
            return 1;
        case 4:
            v2 = 0x1002d;
            break;
        case 5:
            v2 = 0x10061;
            break;
        case 6:
            v2 = 0x1003f;
            break;
        case 7:
            v2 = 0x1003e;
            break;
        case 8:
            v2 = 0x1001c;
            break;
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
            v2 = v1 + 0xfffc;
        }
        dependency_CCan_HandleKeyDirect(self, v2);
        return 1;
    }
    return 0;
}
// 0x1cfda8 CCanOpelAntaraLz::DealPKey
extern "C" void p_key_CCanOpelAntaraLz_DealPKey([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 != 1)
        return;
    switch (param1) {
    default:
        return;
    case 1:
        param1_00 = 0x10047;
        break;
    case 0xb:
        param1_00 = 0x10029;
        break;
    case 0xe:
        param1_00 = 0x1005a;
        break;
    case 0xf:
        param1_00 = 0x10059;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1d21f8 CCanFreemontXc::DealPKey
extern "C" void p_key_CCanFreemontXc_DealPKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;

    switch (param1) {
    case 5:
        v1 = 0x10002;
        break;
    case 6:
        v1 = 0x10001;
        break;
    case 7:
        v1 = 0x1005a;
        break;
    case 8:
        if (!param2)
            return;
        v1 = 0x10059;
        dependency_CCan_HandleKeyDirect(self, v1);
    default:
        goto label_1d222a;
    }
    if (param2) {
        dependency_CCan_HandleKeyDirect(self, v1);
    label_1d222a:
        if (((param2 == 1) && ((uint8_t)(param1 - 1) <= 8)) &&
            (v1 = keyTable_245d18[(uint32_t)(uint8_t)(param1 - 1)], v1)) {
            dependency_CCan_HandleKeyDirect(self, v1);
            return;
        }
    }
    return;
}
// 0x1d574c CCanCadillacEscaladeOd::DealPKey
extern "C" void p_key_CCanCadillacEscaladeOd_DealPKey([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t param3;

    param3 = param1;
    if (param2 == 1) {
        switch (param3) {
        case 1:
            param1_00 = 0x10012;
            break;
        case 2:
            param1_00 = 0x10055;
            break;
        case 3:
            param1_00 = 0x10023;
            break;
        case 4:
            param1_00 = 0x10047;
            break;
        case 5:
            param1_00 = 0x10034;
            break;
        case 6:
            param1_00 = 0x1003f;
            break;
        case 7:
            param1_00 = 0x1003e;
            break;
        case 8:
            param1_00 = 0x10035;
            break;
        case 9:
            param1_00 = 0x10000;
            break;
        case 10:
            param1_00 = 0x1001b;
            break;
        case 0xb:
            param1_00 = 0x10029;
            break;
        default:
            return;
        case 0xd:
        case 0x29:
            param1_00 = 0x10003;
            break;
        case 0xe:
            param1_00 = 0x10004;
            break;
        case 0x10:
            param1_00 = 0x10001;
            break;
        case 0x11:
            param1_00 = 0x10002;
            break;
        case 0x12:
            param1_00 = 0x10059;
            break;
        case 0x13:
            param1_00 = 0x1005a;
            break;
        case 0x21:
        case 0x22:
        case 0x23:
        case 0x24:
        case 0x25:
        case 0x26:
            param1_00 = param3 + 0xffe6;
            break;
        case 0x27:
            param1_00 = 0x1002d;
            break;
        case 0x28:
            param1_00 = 0x10061;
            break;
        case 0x2a:
            param1_00 = 0x10054;
            break;
        case 0x2b:
            param1_00 = 0x10044;
            break;
        case 0x2c:
            param1_00 = 0x10043;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 0x10, 0x11, param3, (uint32_t)(param2 == 2));
    return;
}
// 0x1da6d4 CCanFiatDj::DealPKey
extern "C" void p_key_CCanFiatDj_DealPKey([[maybe_unused]] void* self,
                                          [[maybe_unused]] unsigned char param1,
                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;

    switch (param1) {
    case 0x17:
        v2 = 0x10001;
        if (!param2)
            goto label_1da70e;
        goto label_1da704;
    case 0x18:
        v2 = 0x10002;
        break;
    case 0x19:
        v2 = 0x10059;
        break;
    case 0x1a:
        if (param2) {
            v2 = 0x1005a;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
        goto label_1da70e;
    default:
        v1 = 0;
        goto label_1da710;
    }
    if (param2) {
    label_1da704:
        dependency_CCan_HandleKeyDirect(self, v2);
    }
label_1da70e:
    v1 = 1;
label_1da710:
    if (param2 != 1)
        v1 = 1;
    if (((!v1) && ((uint8_t)(param1 - 1) <= 0x15)) &&
        (v2 = keyTable_245d74[(uint32_t)(uint8_t)(param1 - 1)], v2)) {
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    return;
}
// 0x1db15c CCanToyotaPriusLz::DealPKey
extern "C" void p_key_CCanToyotaPriusLz_DealPKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch (param1) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 6:
        case 0x1c:
        case 0x1d:
        case 0x1e:
            dependency_CCan_GotoWin(self, 0xd1);
            return;
        case 5:
            param1_00 = 0x1001b;
            break;
        case 7:
            param1_00 = 0x10047;
            break;
        case 8:
            param1_00 = 0x10035;
            break;
        case 9:
            param1_00 = 0x10039;
            break;
        default:
            return;
        case 0x10:
            param1_00 = 0x1001c;
            break;
        case 0x11:
            dependency_CCan_HandleAC(self);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1df61c CCanFordRp3Xp::DealPKey
extern "C" void p_key_CCanFordRp3Xp_DealPKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    v1 = param1;
    if (param2 != 1) {
        if (param2 < 2)
            return;
        if (v1 != 0xf0) {
            if (v1 != 0xf1) {
                if (v1 != 0x60) {
                    if (v1 != 0x61)
                        return;
                    param1_00 = 0x1005a;
                } else {
                    param1_00 = 0x10059;
                }
            } else {
                param1_00 = 0x10002;
            }
        } else {
            param1_00 = 0x10001;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (v1 == 0x56) {
        param1_00 = 0x1001a;
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (0x57 <= v1) {
        if (v1 == 0x61) {
            param1_00 = 0x1005a;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v1 <= 0x61) {
            if (v1 != 0x5c) {
                if (0x5c < v1) {
                    if (v1 != 0x5e) {
                        if (0x5e <= v1) {
                            if (v1 != 0x5f) {
                                if (v1 != 0x60)
                                    return;
                                param1_00 = 0x10059;
                                dependency_CCan_HandleKeyDirect(self, param1_00);
                                return;
                            }
                            param1_00 = 0x1003e;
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
                if (v1 != 0x59) {
                    if (v1 <= 0x59) {
                        if (v1 != 0x57)
                            return;
                        param1_00 = 0x1001b;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (v1 == 0x5a) {
                        param1_00 = 0x10000;
                        dependency_CCan_HandleKeyDirect(self, param1_00);
                        return;
                    }
                    if (v1 != 0x5b)
                        return;
                }
                param1_00 = 0x10039;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1_00 = 0x1003f;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v1 != 0x70) {
            if (v1 <= 0x70) {
                if (v1 == 0x68) {
                    param1_00 = 0x10023;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (0x68 < v1) {
                    if (v1 != 0x6a) {
                        if (v1 != 0x6f)
                            return;
                        param1_00 = 0x10055;
                    } else {
                        param1_00 = 0x10035;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v1 != 0x62)
                    return;
                param1_00 = 0x1002c;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (v1 != 0x73) {
                if (0x74 <= v1) {
                    if (v1 != 0xf0) {
                        if (v1 != 0xf1)
                            return;
                        param1_00 = 0x10002;
                    } else {
                        param1_00 = 0x10001;
                    }
                } else if (v1 != 0x71) {
                    if (v1 != 0x72)
                        return;
                    param1_00 = 0x10049;
                } else {
                    param1_00 = 0x10048;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1_00 = 0x1001b;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    } else {
        if (v1 == 0x39) {
            param1_00 = 0x10003;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x39 < v1) {
            if (v1 == 0x4a) {
                param1_00 = 0x10044;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (v1 <= 0x4a) {
                if (v1 == 0x3f) {
                    param1_00 = 0x10012;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v1 <= 0x3f) {
                    if (v1 != 0x3d)
                        return;
                    param1_00 = 0x10026;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v1 != 0x48) {
                    if (v1 != 0x49)
                        return;
                    param1_00 = 0x10043;
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1_00 = 0x1002c;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (v1 == 0x52) {
                dependency_CCan_GetBtInfo(self);
                param1_00 = (((char*)self)[0xbd0] != '\x02') ? 0x10043 : 0x10003;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0x52 < v1) {
                if (v1 != 0x53) {
                    if (v1 != 0x54)
                        return;
                    param1_00 = 0x10019;
                } else {
                    dependency_CCan_GetBtInfo(self);
                    param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10044;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (v1 != 0x4b) {
                if (v1 != 0x4c)
                    return;
                param1_00 = 0x1003e;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            param1_00 = 0x1003f;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v1 == 0x34) {
            param1_00 = 0x10034;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v1 <= 0x34) {
            if (v1 != 0x2a) {
                if (0x2b <= v1) {
                    if (v1 != 0x2b)
                        return;
                    param1_00 = 0x10011;
                } else {
                    if (v1 <= 0x1f)
                        return;
                    param1_00 = v1 + 0xffe6;
                }
            } else {
                param1_00 = 0x10010;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v1 == 0x36) {
            param1_00 = 0x10017;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v1 <= 0x35) {
            param1_00 = 0x10015;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v1 != 0x37) {
            if (v1 != 0x38)
                return;
            param1_00 = 0x1001c;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    param1_00 = 0x10047;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e6828 CCanGeelyBoyOd::DealPKey
extern "C" void p_key_CCanGeelyBoyOd_DealPKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param1 != 0x10) {
        if (param1 != 0x11) {
            if (param2 != 1)
                return;
            switch (param1) {
            case 1:
                param1_00 = 0x10055;
                break;
            case 2:
                param1_00 = 0x10034;
                break;
            case 3:
                param1_00 = 0x10003;
                break;
            case 4:
                param1_00 = 0x10035;
                break;
            default:
                return;
            case 6:
                param1_00 = 0x10047;
                break;
            case 7:
                param1_00 = 0x10023;
                break;
            case 8:
                param1_00 = 0x1001b;
                break;
            case 9:
                dependency_Can_TurnToMode(0x14);
                return;
            case 10:
                param1_00 = 0x10043;
                break;
            case 0xb:
                param1_00 = 0x10044;
                break;
            case 0xc:
                param1_00 = 0x1003f;
                break;
            case 0xd:
                param1_00 = 0x1003e;
                break;
            case 0xe:
                param1_00 = 0x10029;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        param1_00 = 0x10001;
    } else {
        param1_00 = 0x10002;
    }
    if (!param2)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1e7b2c CCanLincolnOd::DealPKey
extern "C" void p_key_CCanLincolnOd_DealPKey([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t v1;

    if (param1 != 0x50) {
        if (param1 != 0x51)
            goto label_1e7b52;
        if (!param2)
            return;
        v1 = 0x10002;
    } else {
        v1 = 0x10001;
        if (!param2)
            return;
    }
    dependency_CCan_HandleKeyDirect(self, v1);
label_1e7b52:
    if (param2 == 1) {
        switch (param1) {
        case 9:
            v1 = 0x10014;
            break;
        case 10:
        case 0x3b:
            v1 = 0x10005;
            break;
        default:
            return;
        case 0xe:
            v1 = 0x1003f;
            break;
        case 0xf:
            v1 = 0x1003e;
            break;
        case 0x2f:
            v1 = 0x10039;
            break;
        case 0x30:
            v1 = 0x1001c;
            break;
        case 0x31:
            v1 = 0x10059;
            break;
        case 0x32:
            v1 = 0x1005a;
            break;
        case 0x33:
            v1 = 0x10019;
            break;
        case 0x34:
            v1 = 0x10034;
            break;
        case 0x35:
        case 0x3a:
            v1 = 0x1001b;
            break;
        case 0x36:
            v1 = 0x10047;
            break;
        case 0x38:
            v1 = 0x10035;
            break;
        case 0x39:
            dependency_CCan_HandleAC(self);
            return;
        case 0x3c:
            v1 = 0x10055;
            break;
        case 0x3d:
            v1 = 0x10003;
            break;
        case 0x3e:
            v1 = 0x1002d;
            break;
        case 0x41:
            v1 = 0x10007;
            break;
        case 0x42:
            v1 = 0x10008;
            break;
        case 0x43:
            v1 = 0x10009;
            break;
        case 0x44:
            v1 = 0x1000a;
            break;
        case 0x45:
            v1 = 0x1000b;
            break;
        case 0x46:
            v1 = 0x1000c;
        }
        dependency_CCan_HandleKeyDirect(self, v1);
        return;
    }
    return;
}
// 0x1ecb64 CCanFordMustangLz::DealPKey
extern "C" void p_key_CCanFordMustangLz_DealPKey([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] bool v3;

    v2 = param1;
    if (param2 != 1) {
        if (param2 < 2)
            return;
        if (v2 != 0xf0) {
            if (v2 != 0xf1) {
                if (v2 != 0xf2) {
                    if (v2 != 0xf3)
                        return;
                    param1_00 = 0x1005a;
                } else {
                    param1_00 = 0x10059;
                }
            } else {
                param1_00 = 0x10002;
            }
        } else {
            param1_00 = 0x10001;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    v3 = dependency_Can_GetUIMode() != 0xc;
    if (v2 == 0x4c) {
        param1_00 = 0x1003e;
        if (!v3) {
            param1 = 0xb;
            dependency_CCanFordMustangLz_SendCmd(self, param1);
            return;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    if (v2 <= 0x4c) {
        if (v2 == 0x37) {
            param1_00 = 0x10047;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x37 < v2) {
            if (v2 == 0x3f) {
                param1_00 = 0x10012;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (v2 <= 0x3f) {
                if (v2 != 0x39) {
                    if (0x39 <= v2) {
                        if (v2 != 0x3d)
                            return;
                        param1_00 = 0x10026;
                    } else {
                        param1_00 = 0x1001c;
                    }
                } else {
                    param1_00 = 0x10003;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (v2 == 0x49) {
                param1_00 = 0x10043;
                if (!v3) {
                    param1 = 0x19;
                    dependency_CCanFordMustangLz_SendCmd(self, param1);
                    return;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0x4a <= v2) {
                if (v2 == 0x4a) {
                    param1_00 = 0x10044;
                    if (!v3) {
                        param1 = 0x1a;
                        dependency_CCanFordMustangLz_SendCmd(self, param1);
                        return;
                    }
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                if (v2 != 0x4b)
                    return;
                param1_00 = 0x1003f;
                if (v3) {
                    dependency_CCan_HandleKeyDirect(self, param1_00);
                    return;
                }
                param1 = 10;
                dependency_CCanFordMustangLz_SendCmd(self, param1);
                return;
            }
            if (v2 != 0x48)
                return;
            if (!v3) {
                param1 = 0xc;
                dependency_CCanFordMustangLz_SendCmd(self, param1);
                return;
            }
            param1_00 = 0x1002c;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 == 0x2b) {
            param1_00 = 0x10011;
            if (!v3) {
                param1 = 0x18;
                dependency_CCanFordMustangLz_SendCmd(self, param1);
                return;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (0x2b < v2) {
            if (v2 != 0x35) {
                if (0x36 <= v2)
                    param1_00 = 0x10017;
                else {
                    if (v2 != 0x34)
                        return;
                    param1_00 = 0x10034;
                }
            } else {
                param1_00 = 0x10015;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 <= 0x1f)
            return;
        if (0x2a <= v2) {
            param1_00 = 0x10010;
            if (!v3) {
                param1 = 0x17;
                dependency_CCanFordMustangLz_SendCmd(self, param1);
                return;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v3) {
            param1_00 = v2 + 0xffe6;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        v1 = '\xed';
    label_1ecd56:
        param1 += v1;
        dependency_CCanFordMustangLz_SendCmd(self, param1);
        return;
    }
    if (v2 != 0x5b) {
        if (0x5b < v2) {
            if (v2 == 0x86) {
                if (!v3)
                    return;
                param1_00 = 0x1002c;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0x86 < v2) {
                if (v2 != 0xf1) {
                    if (0xf2 <= v2) {
                        if (v2 != 0xf2) {
                            if (v2 != 0xf3)
                                return;
                            param1_00 = 0x1005a;
                        } else {
                            param1_00 = 0x10059;
                        }
                    } else {
                        if (v2 != 0xf0)
                            return;
                        param1_00 = 0x10001;
                    }
                } else {
                    param1_00 = 0x10002;
                }
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (0x60 <= v2) {
                if (v2 != 0x6f)
                    return;
                param1_00 = 0x10055;
                dependency_CCan_HandleKeyDirect(self, param1_00);
                return;
            }
            if (v3)
                return;
            v1 = '\xc0';
            goto label_1ecd56;
        }
        if (v2 == 0x56) {
            param1_00 = 0x1001a;
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 <= 0x56) {
            if (v2 != 0x53) {
                if (v2 != 0x54) {
                    if (v2 != 0x52)
                        return;
                    if (!v3) {
                        param1 = 8;
                        dependency_CCanFordMustangLz_SendCmd(self, param1);
                        return;
                    }
                    dependency_CCan_GetBtInfo(self);
                    param1_00 = (((char*)self)[0xbd0] != '\x02') ? 0x10043 : 0x10003;
                } else {
                    param1_00 = 0x10019;
                }
            } else {
                if (!v3) {
                    param1 = 9;
                    dependency_CCanFordMustangLz_SendCmd(self, param1);
                    return;
                }
                dependency_CCan_GetBtInfo(self);
                param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10044;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        if (v2 != 0x59) {
            if (0x5a <= v2)
                param1_00 = 0x10000;
            else {
                if (v2 != 0x57)
                    return;
                param1_00 = 0x1001b;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    param1_00 = 0x10039;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1ee8d8 CCanBaicYxX5Ts::DealPKey
extern "C" void p_key_CCanBaicYxX5Ts_DealPKey([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] char v3;

    if (param1 != 0x80) {
        v1 = 0;
        if (param1 == 0x81) {
            if (param2) {
                v2 = 0x1005a;
                dependency_CCan_HandleKeyDirect(self, v2);
            }
            v1 = 1;
        }
    } else {
        v2 = 0x10059;
        if (param2)
            dependency_CCan_HandleKeyDirect(self, v2);
        v1 = 1;
    }
    if (param2 != 1)
        v1 = 1;
    if (v1) {
        if (param2)
            return;
        if ((uint8_t)(((char*)self)[0xf19] - 1U) <= 0xfd) {
            v2 = (dependency_CCan_CurrenPower(self) != 3) ? 0x10000 : 0x1005d;
            dependency_CCan_HandleKeyDirect(self, v2);
        }
        v3 = 0;
    label_1ee954:
        ((char*)self)[0xf19] = v3;
        return;
    }
    switch (param1) {
    case 1:
        v2 = 0x1006a;
        break;
    case 2:
        if (((char*)self)[0xf19])
            return;
        v3 = 1;
        goto label_1ee954;
    case 3:
        v2 = 0x10023;
        break;
    case 4:
        v2 = 0x10047;
        break;
    case 5:
        v2 = 0x1001b;
        break;
    case 6:
        v2 = 0x10043;
        break;
    case 7:
        v2 = 0x10044;
        break;
    case 8:
        v2 = 0x10010;
        break;
    case 9:
        v2 = 0x10011;
        break;
    case 10:
        v2 = 0x10029;
        break;
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x1fd414 CCanFotonOd::DealPKey
extern "C" void p_key_CCanFotonOd_DealPKey([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1,
                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] int32_t param1_00;

    if (param2 == 1) {
        switch ((uint32_t)param1) {
        case 1:
            param1_00 = 0x10043;
            break;
        case 2:
            param1_00 = 0x10044;
            break;
        default:
            return;
        case 6:
            param1_00 = 0x10002;
            break;
        case 7:
            param1_00 = 0x10001;
            break;
        case 8:
            param1_00 = 0x10012;
            break;
        case 0x10:
            param1_00 = 0x1002c;
        }
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    dependency_CCan_DealVolKey(self, 7, 6, (uint32_t)param1, (uint32_t)(param2 == 2));
    return;
}
