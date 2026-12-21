// Reconstructed encoder handlers; evidence and signatures: reports/ecd-keys.json.
#include "can59/abi/EcdKeys.hpp"
static_assert(sizeof(void*) == 4);
extern "C" unsigned int handleEncoderKey(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
// 0x145c58 CCanDfFg580::DealEcdKey
extern "C" void ecd_key_CCanDfFg580_DealEcdKey(void* self, unsigned char param1,
                                               signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf2e]) {
            if (((int8_t*)self)[0xf2e] <= param2)
                goto label_145c82;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_145c82:
        ((int8_t*)self)[0xf2e] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf2f]) {
        if (((int8_t*)self)[0xf2f] <= param2)
            goto label_145ca0;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_145ca0:
    ((int8_t*)self)[0xf2f] = param2;
    return;
}
// 0x167078 CCanAlsvinV7Wc::DealEcdKey
extern "C" void ecd_key_CCanAlsvinV7Wc_DealEcdKey(void* self, unsigned char param1,
                                                  signed char param2) {
    int32_t v1;

    if (param1 != 2) {
        if (param1 != 3) {
            if (param1 != 1)
                return;
            if (param2 <= ((int8_t*)self)[0xf30]) {
                if (((int8_t*)self)[0xf30] <= param2)
                    goto label_1670a4;
                v1 = 0x10002;
            } else {
                v1 = 0x10001;
            }
            handleEncoderKey(self, v1);
        label_1670a4:
            ((int8_t*)self)[0xf30] = param2;
            return;
        }
        if (param2 <= ((int8_t*)self)[0xf32]) {
            if (((int8_t*)self)[0xf32] <= param2)
                goto label_1670e0;
            v1 = 0x10049;
        } else {
            v1 = 0x10048;
        }
        handleEncoderKey(self, v1);
    label_1670e0:
        ((int8_t*)self)[0xf32] = param2;
        return;
    }
    if (param2 <= ((int8_t*)self)[0xf31]) {
        if (((int8_t*)self)[0xf31] <= param2)
            goto label_1670c2;
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    handleEncoderKey(self, v1);
label_1670c2:
    ((int8_t*)self)[0xf31] = param2;
    return;
}
// 0x16f5bc CCanVwWc::DealEcdKey
extern "C" void ecd_key_CCanVwWc_DealEcdKey(void* self, unsigned char param1, signed char param2) {
    int32_t v1;

    switch (param1) {
    case 0:
        ((char*)self)[0xf7a] = 0;
        ((char*)self)[0xf7b] = 0;
        ((char*)self)[0xf7c] = 0;
        return;
    case 1:
        goto label_16f5de;
    case 2:
        if (param2 <= ((int8_t*)self)[0xf7b]) {
            if (((int8_t*)self)[0xf7b] <= param2)
                goto label_16f616;
            v1 = 0x1005a;
        } else {
            v1 = 0x10059;
        }
        handleEncoderKey(self, v1);
    label_16f616:
        ((int8_t*)self)[0xf7b] = param2;
        return;
    case 3:
        if (param2 <= ((int8_t*)self)[0xf7c]) {
            if (((int8_t*)self)[0xf7c] <= param2)
                goto label_16f634;
            v1 = 0x1005a;
        } else {
            v1 = 0x10059;
        }
        handleEncoderKey(self, v1);
    label_16f634:
        ((int8_t*)self)[0xf7c] = param2;
        return;
    default:
        return;
    }
label_16f5de:
    if (param2 <= ((int8_t*)self)[0xf7a]) {
        if (((int8_t*)self)[0xf7a] <= param2)
            goto label_16f5f8;
        v1 = 0x10002;
    } else {
        v1 = 0x10001;
    }
    handleEncoderKey(self, v1);
label_16f5f8:
    ((int8_t*)self)[0xf7a] = param2;
    return;
}
// 0x16fd5c CCanToyotaWc::DealEcdKey
extern "C" void ecd_key_CCanToyotaWc_DealEcdKey(void* self, unsigned char param1,
                                                signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0x1333]) {
            if (((int8_t*)self)[0x1333] <= param2)
                goto label_16fd84;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_16fd84:
        ((int8_t*)self)[0x1333] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0x1334]) {
        if (((int8_t*)self)[0x1334] <= param2)
            goto label_16fda2;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_16fda2:
    ((int8_t*)self)[0x1334] = param2;
    return;
}
// 0x174878 CCanPsaWc::DealEcdKey
extern "C" void ecd_key_CCanPsaWc_DealEcdKey(void* self, unsigned char param1, signed char param2) {
    int32_t v1;

    switch (param1) {
    case 1:
        goto label_17488c;
    case 2:
        if (param2 <= ((int8_t*)self)[0x1222]) {
            if (((int8_t*)self)[0x1222] <= param2)
                goto label_1748c4;
            v1 = 0x10043;
        } else {
            v1 = 0x10044;
        }
        handleEncoderKey(self, v1);
    label_1748c4:
        ((int8_t*)self)[0x1222] = param2;
        return;
    case 3:
        if (param2 <= ((int8_t*)self)[0x1223]) {
            if (((int8_t*)self)[0x1223] <= param2)
                goto label_1748e2;
            v1 = 0x10049;
        } else {
            v1 = 0x10048;
        }
        handleEncoderKey(self, v1);
    label_1748e2:
        ((int8_t*)self)[0x1223] = param2;
        return;
    case 4:
        if (param2 <= ((int8_t*)self)[0x1224]) {
            if (((int8_t*)self)[0x1224] <= param2)
                goto label_174900;
            v1 = 0x10049;
        } else {
            v1 = 0x10048;
        }
        handleEncoderKey(self, v1);
    label_174900:
        ((int8_t*)self)[0x1224] = param2;
        return;
    case 5:
        if (param2 <= ((int8_t*)self)[0x1225]) {
            if (((int8_t*)self)[0x1225] <= param2)
                goto label_17491e;
            v1 = 0x10049;
        } else {
            v1 = 0x10048;
        }
        handleEncoderKey(self, v1);
    label_17491e:
        ((int8_t*)self)[0x1225] = param2;
        return;
    default:
        return;
    }
label_17488c:
    if (param2 <= ((int8_t*)self)[0x1221]) {
        if (((int8_t*)self)[0x1221] <= param2)
            goto label_1748a6;
        v1 = 0x10002;
    } else {
        v1 = 0x10001;
    }
    handleEncoderKey(self, v1);
label_1748a6:
    ((int8_t*)self)[0x1221] = param2;
    return;
}
// 0x1771e0 CCanNissanWc::DealEcdKey
extern "C" void ecd_key_CCanNissanWc_DealEcdKey(void* self, unsigned char param1,
                                                signed char param2) {
    int32_t v1;

    switch (param1) {
    case 1:
        v1 = 0x10043;
        break;
    case 2:
        v1 = 0x10044;
        break;
    case 3:
        v1 = 0x1003f;
        break;
    case 4:
        v1 = 0x1003e;
        break;
    case 5:
        v1 = 0x10016;
        break;
    case 6:
        v1 = 0x10018;
        break;
    case 7:
        v1 = 0x10057;
        break;
    case 8:
        v1 = 0x10055;
        break;
    case 9:
        v1 = 0x1002c;
        break;
    case 10:
        v1 = 0x10023;
        break;
    case 0xb:
        v1 = 0x10047;
        break;
    case 0xc:
        v1 = 0x1001b;
        break;
    default:
        goto label_17722e;
    }
    handleEncoderKey(self, v1);
label_17722e:
    if (param2 <= ((int8_t*)self)[0x1168]) {
        if (((int8_t*)self)[0x1168] <= param2)
            goto label_17724c;
        v1 = 0x10002;
    } else {
        v1 = 0x10001;
    }
    handleEncoderKey(self, v1);
label_17724c:
    ((int8_t*)self)[0x1168] = param2;
    return;
}
// 0x178908 CCanGmWc::DealEcdKey
extern "C" void ecd_key_CCanGmWc_DealEcdKey(void* self, unsigned char param1, signed char param2) {
    int32_t v1;

    if (param1 != 2) {
        if (param1 != 3) {
            if (param1 != 1)
                return;
            if ('\x01' <= param2)
                v1 = 0x10001;
            else {
                if (!param2)
                    goto label_178930;
                v1 = 0x10002;
            }
            handleEncoderKey(self, v1);
        label_178930:
            ((int8_t*)self)[0x129d] = param2;
            return;
        }
        if ('\x01' <= param2)
            v1 = 0x10048;
        else {
            if (!param2)
                goto label_178968;
            v1 = 0x10049;
        }
        handleEncoderKey(self, v1);
    label_178968:
        ((int8_t*)self)[0x129f] = param2;
        return;
    }
    if ('\x01' <= param2)
        v1 = 0x10044;
    else {
        if (!param2)
            goto label_17894c;
        v1 = 0x10043;
    }
    handleEncoderKey(self, v1);
label_17894c:
    ((int8_t*)self)[0x129e] = param2;
    return;
}
// 0x17a718 CCanHyundaiWc::DealEcdKey
extern "C" void ecd_key_CCanHyundaiWc_DealEcdKey(void* self, unsigned char param1,
                                                 signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xfac]) {
            if (((int8_t*)self)[0xfac] <= param2)
                goto label_17a742;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_17a742:
        ((int8_t*)self)[0xfac] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xfad]) {
        if (((int8_t*)self)[0xfad] <= param2)
            goto label_17a760;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_17a760:
    ((int8_t*)self)[0xfad] = param2;
    return;
}
// 0x17b500 CCanCCWc::DealEcdKey
extern "C" void ecd_key_CCanCCWc_DealEcdKey(void* self, unsigned char param1, signed char param2) {
    int32_t param1_00;

    if (param1 != 1)
        return;
    if (param2 <= ((int8_t*)self)[0xf8c]) {
        if (((int8_t*)self)[0xf8c] <= param2)
            goto label_17b524;
        param1_00 = 0x10002;
    } else {
        param1_00 = 0x10001;
    }
    handleEncoderKey(self, param1_00);
label_17b524:
    ((int8_t*)self)[0xf8c] = param2;
    return;
}
// 0x17dca0 CCanFordWc::DealEcdKey
extern "C" void ecd_key_CCanFordWc_DealEcdKey(void* self, unsigned char param1,
                                              signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if ('\x01' <= param2)
            v1 = 0x10001;
        else {
            if (!param2)
                goto label_17dcc6;
            v1 = 0x10002;
        }
        handleEncoderKey(self, v1);
    label_17dcc6:
        ((int8_t*)self)[0x1931] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if ('\x01' <= param2)
        v1 = 0x10048;
    else {
        if (!param2)
            goto label_17dce4;
        v1 = 0x10049;
    }
    handleEncoderKey(self, v1);
label_17dce4:
    ((int8_t*)self)[0x1932] = param2;
    return;
}
// 0x17f7c4 CCanBJ20Wc::DealEcdKey
extern "C" void ecd_key_CCanBJ20Wc_DealEcdKey(void* self, unsigned char param1,
                                              signed char param2) {
    int32_t param1_00;

    if (param1 != 1)
        return;
    if (param2 <= ((int8_t*)self)[0xf21]) {
        if (((int8_t*)self)[0xf21] <= param2)
            goto label_17f7e8;
        param1_00 = 0x10002;
    } else {
        param1_00 = 0x10001;
    }
    handleEncoderKey(self, param1_00);
label_17f7e8:
    ((int8_t*)self)[0xf21] = param2;
    return;
}
// 0x180d14 CCanTrumpchiWc::DealEcdKey
extern "C" void ecd_key_CCanTrumpchiWc_DealEcdKey(void* self, unsigned char param1,
                                                  signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0x1025]) {
            if (((int8_t*)self)[0x1025] <= param2)
                goto label_180d3c;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_180d3c:
        ((int8_t*)self)[0x1025] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0x1026]) {
        if (((int8_t*)self)[0x1026] <= param2)
            goto label_180d5a;
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    handleEncoderKey(self, v1);
label_180d5a:
    ((int8_t*)self)[0x1026] = param2;
    return;
}
// 0x181854 CCanChryslerWc::DealEcdKey
extern "C" void ecd_key_CCanChryslerWc_DealEcdKey(void* self, unsigned char param1,
                                                  signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0x1401]) {
            if (((int8_t*)self)[0x1401] <= param2)
                goto label_18187c;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_18187c:
        ((int8_t*)self)[0x1401] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0x1402]) {
        if (((int8_t*)self)[0x1402] <= param2)
            goto label_181898;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_181898:
    ((int8_t*)self)[0x1402] = param2;
    return;
}
// 0x1829a8 CCanBmwX1Wc::DealEcdKey
extern "C" void ecd_key_CCanBmwX1Wc_DealEcdKey(void* self, unsigned char param1,
                                               signed char param2) {
    int32_t v1;

    switch (param1) {
    case 0:
        ((char*)self)[0xf51] = 0;
        ((char*)self)[0xf52] = 0;
        ((char*)self)[0xf53] = 0;
        return;
    case 1:
        goto label_1829ca;
    case 2:
        if (param2 <= ((int8_t*)self)[0xf52]) {
            if (((int8_t*)self)[0xf52] <= param2)
                goto label_182a02;
            v1 = 0x1005a;
        } else {
            v1 = 0x10059;
        }
        handleEncoderKey(self, v1);
    label_182a02:
        ((int8_t*)self)[0xf52] = param2;
        return;
    case 3:
        if (param2 <= ((int8_t*)self)[0xf53]) {
            if (((int8_t*)self)[0xf53] <= param2)
                goto label_182a20;
            v1 = 0x1005a;
        } else {
            v1 = 0x10059;
        }
        handleEncoderKey(self, v1);
    label_182a20:
        ((int8_t*)self)[0xf53] = param2;
        return;
    default:
        return;
    }
label_1829ca:
    if (param2 <= ((int8_t*)self)[0xf51]) {
        if (((int8_t*)self)[0xf51] <= param2)
            goto label_1829e4;
        v1 = 0x10002;
    } else {
        v1 = 0x10001;
    }
    handleEncoderKey(self, v1);
label_1829e4:
    ((int8_t*)self)[0xf51] = param2;
    return;
}
// 0x1833b4 CCanMzdWc::DealEcdKey
extern "C" void ecd_key_CCanMzdWc_DealEcdKey(void* self, unsigned char param1, signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0x133d]) {
            if (((int8_t*)self)[0x133d] <= param2)
                goto label_1833dc;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1833dc:
        ((int8_t*)self)[0x133d] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0x133e]) {
        if (((int8_t*)self)[0x133e] <= param2)
            goto label_1833fa;
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    handleEncoderKey(self, v1);
label_1833fa:
    ((int8_t*)self)[0x133e] = param2;
    return;
}
// 0x184e64 CCanVenuciaWc::DealEcdKey
extern "C" void ecd_key_CCanVenuciaWc_DealEcdKey(void* self, unsigned char param1,
                                                 signed char param2) {
    int32_t param1_00;

    if (param1 != 1)
        return;
    if (param2 <= ((int8_t*)self)[0xf20]) {
        if (((int8_t*)self)[0xf20] <= param2)
            goto label_184e88;
        param1_00 = 0x10002;
    } else {
        param1_00 = 0x10001;
    }
    handleEncoderKey(self, param1_00);
label_184e88:
    ((int8_t*)self)[0xf20] = param2;
    return;
}
// 0x185934 CCanCrownWc::DealEcdKey
extern "C" void ecd_key_CCanCrownWc_DealEcdKey(void* self, unsigned char param1,
                                               signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0x1017]) {
            if (((int8_t*)self)[0x1017] <= param2)
                goto label_18595c;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_18595c:
        ((int8_t*)self)[0x1017] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0x1018]) {
        if (((int8_t*)self)[0x1018] <= param2)
            goto label_185978;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_185978:
    ((int8_t*)self)[0x1018] = param2;
    return;
}
// 0x18663c CCanElysionWc::DealEcdKey
extern "C" void ecd_key_CCanElysionWc_DealEcdKey(void* self, unsigned char param1,
                                                 signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0x10b5]) {
            if (((int8_t*)self)[0x10b5] <= param2)
                goto label_186664;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_186664:
        ((int8_t*)self)[0x10b5] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0x10b6]) {
        if (((int8_t*)self)[0x10b6] <= param2)
            goto label_186682;
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    handleEncoderKey(self, v1);
label_186682:
    ((int8_t*)self)[0x10b6] = param2;
    return;
}
// 0x187444 CCanCcH6Wc::DealEcdKey
extern "C" void ecd_key_CCanCcH6Wc_DealEcdKey(void* self, unsigned char param1,
                                              signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0x1015]) {
            if (((int8_t*)self)[0x1015] <= param2)
                goto label_18746c;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_18746c:
        ((int8_t*)self)[0x1015] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0x1016]) {
        if (((int8_t*)self)[0x1016] <= param2)
            goto label_187488;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_187488:
    ((int8_t*)self)[0x1016] = param2;
    return;
}
// 0x188648 CCanChryslerCompassWc::DealEcdKey
extern "C" void ecd_key_CCanChryslerCompassWc_DealEcdKey(void* self, unsigned char param1,
                                                         signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0x10e1]) {
            if (((int8_t*)self)[0x10e1] <= param2)
                goto label_188670;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_188670:
        ((int8_t*)self)[0x10e1] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0x10e2]) {
        if (((int8_t*)self)[0x10e2] <= param2)
            goto label_18868e;
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    handleEncoderKey(self, v1);
label_18868e:
    ((int8_t*)self)[0x10e2] = param2;
    return;
}
// 0x189188 CCanCcH2Wc::DealEcdKey
extern "C" void ecd_key_CCanCcH2Wc_DealEcdKey(void* self, unsigned char param1,
                                              signed char param2) {
    int32_t param1_00;

    if (param1 != 1)
        return;
    if (param2 <= ((int8_t*)self)[0xf2d]) {
        if (((int8_t*)self)[0xf2d] <= param2)
            goto label_1891ac;
        param1_00 = 0x10002;
    } else {
        param1_00 = 0x10001;
    }
    handleEncoderKey(self, param1_00);
label_1891ac:
    ((int8_t*)self)[0xf2d] = param2;
    return;
}
// 0x18a56c CCanSailRwMgWc::DealEcdKey
extern "C" void ecd_key_CCanSailRwMgWc_DealEcdKey(void* self, unsigned char param1,
                                                  signed char param2) {
    int32_t param1_00;

    if (param1 != 1)
        return;
    if (param2 <= ((int8_t*)self)[0xf79]) {
        if (((int8_t*)self)[0xf79] <= param2)
            goto label_18a590;
        param1_00 = 0x10002;
    } else {
        param1_00 = 0x10001;
    }
    handleEncoderKey(self, param1_00);
label_18a590:
    ((int8_t*)self)[0xf79] = param2;
    return;
}
// 0x18b658 CCanCheryWc::DealEcdKey
extern "C" void ecd_key_CCanCheryWc_DealEcdKey(void* self, unsigned char param1,
                                               signed char param2) {
    int32_t param1_00;

    if (param1 != 1)
        return;
    if (param2 <= ((int8_t*)self)[0x1027]) {
        if (((int8_t*)self)[0x1027] <= param2)
            goto label_18b67a;
        param1_00 = 0x10002;
    } else {
        param1_00 = 0x10001;
    }
    handleEncoderKey(self, param1_00);
label_18b67a:
    ((int8_t*)self)[0x1027] = param2;
    return;
}
// 0x18c7d8 CCanBaoJunWc::DealEcdKey
extern "C" void ecd_key_CCanBaoJunWc_DealEcdKey(void* self, unsigned char param1,
                                                signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0x1108]) {
            if (((int8_t*)self)[0x1108] <= param2)
                goto label_18c800;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_18c800:
        ((int8_t*)self)[0x1108] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0x1109]) {
        if (((int8_t*)self)[0x1109] <= param2)
            goto label_18c81c;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_18c81c:
    ((int8_t*)self)[0x1109] = param2;
    return;
}
// 0x18e400 CCanX40Wc::DealEcdKey
extern "C" void ecd_key_CCanX40Wc_DealEcdKey(void* self, unsigned char param1, signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf20]) {
            if (((int8_t*)self)[0xf20] <= param2)
                goto label_18e42a;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_18e42a:
        ((int8_t*)self)[0xf20] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf21]) {
        if (((int8_t*)self)[0xf21] <= param2)
            goto label_18e448;
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    handleEncoderKey(self, v1);
label_18e448:
    ((int8_t*)self)[0xf21] = param2;
    return;
}
// 0x18e708 CCanB502016Wc::DealEcdKey
extern "C" void ecd_key_CCanB502016Wc_DealEcdKey(void* self, unsigned char param1,
                                                 signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf21]) {
            if (((int8_t*)self)[0xf21] <= param2)
                goto label_18e732;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_18e732:
        ((int8_t*)self)[0xf21] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf22]) {
        if (((int8_t*)self)[0xf22] <= param2)
            goto label_18e750;
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    handleEncoderKey(self, v1);
label_18e750:
    ((int8_t*)self)[0xf22] = param2;
    return;
}
// 0x18ec74 CCanX802017Wc::DealEcdKey
extern "C" void ecd_key_CCanX802017Wc_DealEcdKey(void* self, unsigned char param1,
                                                 signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf3d]) {
            if (((int8_t*)self)[0xf3d] <= param2)
                goto label_18ec9e;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_18ec9e:
        ((int8_t*)self)[0xf3d] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf3e]) {
        if (((int8_t*)self)[0xf3e] <= param2)
            goto label_18ecbc;
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    handleEncoderKey(self, v1);
label_18ecbc:
    ((int8_t*)self)[0xf3e] = param2;
    return;
}
// 0x18ffa4 CCanFordMondeo2013Wc::DealEcdKey
extern "C" void ecd_key_CCanFordMondeo2013Wc_DealEcdKey(void* self, unsigned char param1,
                                                        signed char param2) {
    int32_t param1_00;

    if (param1 != 1) {
        if (param1 != 2)
            return;
        if ('\x01' <= param2)
            param1_00 = 0x10059;
        else {
            if (!param2)
                return;
            param1_00 = 0x1005a;
        }
    } else if ('\x01' <= param2)
        param1_00 = 0x10001;
    else {
        if (!param2)
            return;
        param1_00 = 0x10002;
    }
    handleEncoderKey(self, param1_00);
    return;
}
// 0x19cb54 CCanRenaultWc::DealEcdKey
extern "C" void ecd_key_CCanRenaultWc_DealEcdKey(void* self, unsigned char param1,
                                                 signed char param2) {
    int32_t v1;

    if (param1 != 2) {
        if (param1 != 3) {
            if (param1 != 1)
                return;
            if (param2 <= ((int8_t*)self)[0x10cd]) {
                if (((int8_t*)self)[0x10cd] <= param2)
                    goto label_19cb7e;
                v1 = 0x10002;
            } else {
                v1 = 0x10001;
            }
            handleEncoderKey(self, v1);
        label_19cb7e:
            ((int8_t*)self)[0x10cd] = param2;
            return;
        }
        if (param2 <= ((int8_t*)self)[0x10cf]) {
            if (((int8_t*)self)[0x10cf] <= param2)
                goto label_19cbb6;
            v1 = 0x10049;
        } else {
            v1 = 0x10048;
        }
        handleEncoderKey(self, v1);
    label_19cbb6:
        ((int8_t*)self)[0x10cf] = param2;
        return;
    }
    if (param2 <= ((int8_t*)self)[0x10ce]) {
        if (((int8_t*)self)[0x10ce] <= param2)
            goto label_19cb9a;
        v1 = 0x10043;
    } else {
        v1 = 0x10044;
    }
    handleEncoderKey(self, v1);
label_19cb9a:
    ((int8_t*)self)[0x10ce] = param2;
    return;
}
// 0x19e080 CCanVenuciaM50fWc::DealEcdKey
extern "C" void ecd_key_CCanVenuciaM50fWc_DealEcdKey(void* self, unsigned char param1,
                                                     signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf29]) {
            if (((int8_t*)self)[0xf29] <= param2)
                goto label_19e0aa;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_19e0aa:
        ((int8_t*)self)[0xf29] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf2a]) {
        if (((int8_t*)self)[0xf2a] <= param2)
            goto label_19e0c8;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_19e0c8:
    ((int8_t*)self)[0xf2a] = param2;
    return;
}
// 0x1a2eb8 CCanZHWc::DealEcdKey
extern "C" void ecd_key_CCanZHWc_DealEcdKey(void* self, unsigned char param1, signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf61]) {
            if (((int8_t*)self)[0xf61] <= param2)
                goto label_1a2ee2;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1a2ee2:
        ((int8_t*)self)[0xf61] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf62]) {
        if (((int8_t*)self)[0xf62] <= param2)
            goto label_1a2f00;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1a2f00:
    ((int8_t*)self)[0xf62] = param2;
    return;
}
// 0x1a37c4 CCanNissanRich6Wc::DealEcdKey
extern "C" void ecd_key_CCanNissanRich6Wc_DealEcdKey(void* self, unsigned char param1,
                                                     signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf7d]) {
            if (((int8_t*)self)[0xf7d] <= param2)
                goto label_1a37ee;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1a37ee:
        ((int8_t*)self)[0xf7d] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf7e]) {
        if (((int8_t*)self)[0xf7e] <= param2)
            goto label_1a380c;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1a380c:
    ((int8_t*)self)[0xf7e] = param2;
    return;
}
// 0x1a7eec CCanMgZsWc::DealEcdKey
extern "C" void ecd_key_CCanMgZsWc_DealEcdKey(void* self, unsigned char param1,
                                              signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xfb0]) {
            if (((int8_t*)self)[0xfb0] <= param2)
                goto label_1a7f16;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1a7f16:
        ((int8_t*)self)[0xfb0] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xfb1]) {
        if (((int8_t*)self)[0xfb1] <= param2)
            goto label_1a7f34;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1a7f34:
    ((int8_t*)self)[0xfb1] = param2;
    return;
}
// 0x1ab798 CCanDfJyX5Wc::DealEcdKey
extern "C" void ecd_key_CCanDfJyX5Wc_DealEcdKey(void* self, unsigned char param1,
                                                signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf51]) {
            if (((int8_t*)self)[0xf51] <= param2)
                goto label_1ab7c2;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1ab7c2:
        ((int8_t*)self)[0xf51] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf52]) {
        if (((int8_t*)self)[0xf52] <= param2)
            goto label_1ab7e0;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1ab7e0:
    ((int8_t*)self)[0xf52] = param2;
    return;
}
// 0x1b5844 CCanTaTaWc::DealEcdKey
extern "C" void ecd_key_CCanTaTaWc_DealEcdKey(void* self, unsigned char param1,
                                              signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf5d]) {
            if (((int8_t*)self)[0xf5d] <= param2)
                goto label_1b586e;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1b586e:
        ((int8_t*)self)[0xf5d] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf5e]) {
        if (((int8_t*)self)[0xf5e] <= param2)
            goto label_1b588c;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1b588c:
    ((int8_t*)self)[0xf5e] = param2;
    return;
}
// 0x1be2ec CCanGmExcelleWc::DealEcdKey
extern "C" void ecd_key_CCanGmExcelleWc_DealEcdKey(void* self, unsigned char param1,
                                                   signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf23]) {
            if (((int8_t*)self)[0xf23] <= param2)
                goto label_1be316;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1be316:
        ((int8_t*)self)[0xf23] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf24]) {
        if (((int8_t*)self)[0xf24] <= param2)
            goto label_1be334;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1be334:
    ((int8_t*)self)[0xf24] = param2;
    return;
}
// 0x1c0838 CCanCrownhWc::DealEcdKey
extern "C" void ecd_key_CCanCrownhWc_DealEcdKey(void* self, unsigned char param1,
                                                signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf8f]) {
            if (((int8_t*)self)[0xf8f] <= param2)
                goto label_1c0862;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1c0862:
        ((int8_t*)self)[0xf8f] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf90]) {
        if (((int8_t*)self)[0xf90] <= param2)
            goto label_1c0880;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1c0880:
    ((int8_t*)self)[0xf90] = param2;
    return;
}
// 0x1c46b4 CCanInfinitiWc::DealEcdKey
extern "C" void ecd_key_CCanInfinitiWc_DealEcdKey(void* self, unsigned char param1,
                                                  signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf6a]) {
            if (((int8_t*)self)[0xf6a] <= param2)
                goto label_1c46de;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1c46de:
        ((int8_t*)self)[0xf6a] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf6b]) {
        if (((int8_t*)self)[0xf6b] <= param2)
            goto label_1c46fc;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1c46fc:
    ((int8_t*)self)[0xf6b] = param2;
    return;
}
// 0x1c67e8 CCanSaicAllWc::DealEcdKey
extern "C" void ecd_key_CCanSaicAllWc_DealEcdKey(void* self, unsigned char param1,
                                                 signed char param2) {
    int32_t param1_00;

    if (param1 != 1)
        return;
    if (param2 <= ((int8_t*)self)[0x1179]) {
        if (((int8_t*)self)[0x1179] <= param2)
            goto label_1c680a;
        param1_00 = 0x10002;
    } else {
        param1_00 = 0x10001;
    }
    handleEncoderKey(self, param1_00);
label_1c680a:
    ((int8_t*)self)[0x1179] = param2;
    return;
}
// 0x1d50cc CCanUazWc::DealEcdKey
extern "C" void ecd_key_CCanUazWc_DealEcdKey(void* self, unsigned char param1, signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf35]) {
            if (((int8_t*)self)[0xf35] <= param2)
                goto label_1d50f6;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1d50f6:
        ((int8_t*)self)[0xf35] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf36]) {
        if (((int8_t*)self)[0xf36] <= param2)
            goto label_1d5114;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1d5114:
    ((int8_t*)self)[0xf36] = param2;
    return;
}
// 0x1e4ce4 CCanHondaAccord7Wc::DealEcdKey
extern "C" void ecd_key_CCanHondaAccord7Wc_DealEcdKey(void* self, unsigned char param1,
                                                      signed char param2) {
    int32_t v1;

    if (param1 == 1) {
        if (param2 <= ((int8_t*)self)[0xf21]) {
            if (((int8_t*)self)[0xf21] <= param2)
                goto label_1e4d0e;
            v1 = 0x10002;
        } else {
            v1 = 0x10001;
        }
        handleEncoderKey(self, v1);
    label_1e4d0e:
        ((int8_t*)self)[0xf21] = param2;
        return;
    }
    if (param1 != 2)
        return;
    if (param2 <= ((int8_t*)self)[0xf22]) {
        if (((int8_t*)self)[0xf22] <= param2)
            goto label_1e4d2c;
        v1 = 0x1005a;
    } else {
        v1 = 0x10059;
    }
    handleEncoderKey(self, v1);
label_1e4d2c:
    ((int8_t*)self)[0xf22] = param2;
    return;
}
// 0x1f4430 CCanAudiWc::DealEcdKey
extern "C" void ecd_key_CCanAudiWc_DealEcdKey(void* self, unsigned char param1,
                                              signed char param2) {
    int32_t v1;

    switch (param1) {
    case 0:
        ((char*)self)[0xf3c] = 0;
        ((char*)self)[0xf3d] = 0;
        ((char*)self)[0xf3e] = 0;
        return;
    case 1:
        goto label_1f4452;
    case 2:
        if (param2 <= ((int8_t*)self)[0xf3d]) {
            if (((int8_t*)self)[0xf3d] <= param2)
                goto label_1f448a;
            v1 = 0x1005a;
        } else {
            v1 = 0x10059;
        }
        handleEncoderKey(self, v1);
    label_1f448a:
        ((int8_t*)self)[0xf3d] = param2;
        return;
    case 3:
        if (param2 <= ((int8_t*)self)[0xf3e]) {
            if (((int8_t*)self)[0xf3e] <= param2)
                goto label_1f44a8;
            v1 = 0x1005a;
        } else {
            v1 = 0x10059;
        }
        handleEncoderKey(self, v1);
    label_1f44a8:
        ((int8_t*)self)[0xf3e] = param2;
        return;
    default:
        return;
    }
label_1f4452:
    if (param2 <= ((int8_t*)self)[0xf3c]) {
        if (((int8_t*)self)[0xf3c] <= param2)
            goto label_1f446c;
        v1 = 0x10002;
    } else {
        v1 = 0x10001;
    }
    handleEncoderKey(self, v1);
label_1f446c:
    ((int8_t*)self)[0xf3c] = param2;
    return;
}
// 0x1f8930 CCanKey5aa5Wc::DealEcdKey
extern "C" void ecd_key_CCanKey5aa5Wc_DealEcdKey(void* self, unsigned char param1,
                                                 signed char param2) {
    int32_t v1;

    switch (param1) {
    case 0:
        ((char*)self)[0xf20] = 0;
        ((char*)self)[0xf21] = 0;
        ((char*)self)[0xf22] = 0;
        return;
    case 1:
        goto label_1f8952;
    case 2:
        if (param2 <= ((int8_t*)self)[0xf21]) {
            if (((int8_t*)self)[0xf21] <= param2)
                goto label_1f898a;
            v1 = 0x1005a;
        } else {
            v1 = 0x10059;
        }
        handleEncoderKey(self, v1);
    label_1f898a:
        ((int8_t*)self)[0xf21] = param2;
        return;
    case 3:
        if (param2 <= ((int8_t*)self)[0xf22]) {
            if (((int8_t*)self)[0xf22] <= param2)
                goto label_1f89a8;
            v1 = 0x1005a;
        } else {
            v1 = 0x10059;
        }
        handleEncoderKey(self, v1);
    label_1f89a8:
        ((int8_t*)self)[0xf22] = param2;
        return;
    default:
        return;
    }
label_1f8952:
    if (param2 <= ((int8_t*)self)[0xf20]) {
        if (((int8_t*)self)[0xf20] <= param2)
            goto label_1f896c;
        v1 = 0x10002;
    } else {
        v1 = 0x10001;
    }
    handleEncoderKey(self, v1);
label_1f896c:
    ((int8_t*)self)[0xf20] = param2;
    return;
}
