// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.
#include "can59/abi/FordRzcProfile.hpp"
#include <cstring>
#include <cstdlib>
#include <android/log.h>
static_assert(sizeof(void*) == 4);
namespace can59::abi {
uint8_t fordRzcHostSource = 0;
}
extern "C" unsigned int dependency_Can_GetDiscSta() __asm__("_Z14Can_GetDiscStav");
extern "C" unsigned long long dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int
dependency_CCanFordRzc_BcdToDec(void*, unsigned char) __asm__("_ZN11CCanFordRzc8BcdToDecEh");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_ExdPopMuteSet() __asm__("_Z17Can_ExdPopMuteSetv");
extern "C" unsigned int
dependency_CCanFordRzc_SendCmd(void*, unsigned char) __asm__("_ZN11CCanFordRzc7SendCmdEh");
extern "C" unsigned int dependency_Can_SoToArmCmd(int, int, int) __asm__("_Z14Can_SoToArmCmdiii");
extern "C" unsigned int
dependency_CCanFordRzc_CarSet(void*, unsigned char,
                              unsigned char) __asm__("_ZN11CCanFordRzc6CarSetEhh");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" void
dependency_CCanFordRzc_CarSet2(void*, unsigned char, unsigned char,
                               unsigned char) __asm__("_ZN11CCanFordRzc7CarSet2Ehhh");
extern "C" unsigned int dependency_GetYw2() __asm__("_Z6GetYw2v");
extern "C" unsigned int dependency_CCanFordRzc_SendCarType_variant1(
    void*, unsigned char, unsigned char) __asm__("_ZN11CCanFordRzc11SendCarTypeEhh");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
namespace {
uint32_t& word(void* self, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
using Callback = int (*)(unsigned long);
Callback callback(void* self) {
    return reinterpret_cast<Callback>(word(self, 0xb30));
}
void transmit(void* self, unsigned command, uint8_t* bytes, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                bytes, length);
}
} // namespace
// 0x1718fa CCanFordRzc::SendLightSta
extern "C" void fordRzcProfile_CCanFordRzc_SendLightSta([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    uint8_t payload[2] = {0xa2, uint8_t((uint32_t(param1) & 1) * 6)};
    payload[1] |= uint8_t(dependency_Can_GetDiscSta() != 2);
    auto* bytes = static_cast<uint8_t*>(self);
    if (!std::memcmp(payload, bytes + 0x33dc, 2))
        return;
    std::memcpy(bytes + 0x33dc, payload, 2);
    transmit(self, 0xc6, payload, 2);
}
// 0x171c84 CCanFordRzc::DealSyncMenuItem
extern "C" void
fordRzcProfile_CCanFordRzc_DealSyncMenuItem([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;
    int32_t v3;
    uint32_t v4;
    int16_t* v5;
    int16_t* v6;

    if (((int32_t*)self)[0xce1]) {
        ((unsigned int*)self)[0xce1] = 0;
        ((unsigned int*)self)[0x2c8] = 0;
        while (v2 = ((int32_t*)self)[0x2c8], v2 <= 0x11) {
            *(unsigned int*)((uintptr_t)self + v2 * 0x58 + 0xf74) = 0;
            ((int32_t*)self)[0x2c8] = v2 + 1;
        }
    }
    if (((uint8_t)(*param1 - 1) <= 0x11) && (4 <= *(uint8_t*)(((int32_t*)self)[0xc88] + 2))) {
        ((unsigned int*)self)[0x568] = 1;
        ((unsigned int*)self)[0x569] = 1;
        ((uint32_t*)self)[0x56a] = (uint32_t)*param1;
        v1 = *param1;
        ((uint8_t*)self)[0xbcc] = v1 - 1;

        std::memset((void*)((uintptr_t)self + (uint32_t)(uint8_t)(v1 - 1) * 0x58 + 0xf88), 0, 0x40);
        v2 = (uint32_t)((uint8_t*)self)[0xbcc] * 0x58;
        *(unsigned int*)((uintptr_t)self + v2 + 0xf70) = 1;
        *(unsigned int*)((uintptr_t)self + v2 + 0xf74) = 1;
        *(uint32_t*)((uintptr_t)self + v2 + 0xf78) = param1[1] & 0xf;
        *(uint32_t*)((uintptr_t)self + v2 + 0xf7c) = (param1[1] & 0x1f) >> 4;
        *(uint32_t*)((uintptr_t)self + v2 + 0xf80) = (uint32_t)param1[2];
        *(uint32_t*)((uintptr_t)self + v2 + 0xf84) = (uint32_t)param1[3];
        v3 = (uint32_t) * (uint8_t*)(((int32_t*)self)[0xc88] + 2) - 4;
        if (1 <= v3) {
            if (0x30 <= v3)
                v3 = 0x30;
            v4 = 0;
            std::memcpy((void*)((uintptr_t)self + v2 + 0xf8a), &param1[4], v3);
            v5 = (int16_t*)((uintptr_t)self + (uint32_t)((uint8_t*)self)[0xbcc] * 0x58 + 0xf8a);
            while (v6 = &v5[1], *v5) {
                v4 += 1;
                v5 = v6;
            }
            __android_log_print(3, "[lgb]CanNative", "sync menu item , i = %d, len = %d",
                                (uint32_t)((uint8_t*)self)[0xbcc], v4);
            ((char*)self)[(uint32_t)((uint8_t*)self)[0xbcc] * 0x58 + 0xf88] = (char)(v4 << 1);
        }
    }
    return;
}
// 0x171d98 CCanFordRzc::DealSyncMediaInfo
extern "C" void
fordRzcProfile_CCanFordRzc_DealSyncMediaInfo([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3cd] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    ((uint32_t*)self)[0x3ce] = (uint32_t)*param1;
    ((uint32_t*)self)[0x3cf] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3d0] = (uint32_t)param1[2];
    ((unsigned int*)self)[0x3d1] = (int32_t)dependency_Z12GetTickCountv();
    return;
}
// 0x171dc2 CCanFordRzc::DealSyncPhoneInfo
extern "C" void
fordRzcProfile_CCanFordRzc_DealSyncPhoneInfo([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c9] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3ca] = (uint32_t)param1[2];
    ((unsigned int*)self)[0x3cb] = (int32_t)dependency_Z12GetTickCountv();
    return;
}
// 0x171de6 CCanFordRzc::DealSyncSrtUp
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncSrtUp([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    word(self, 0x15b0) = 1;
    word(self, 0x15ac) = 1;
    auto* dest = static_cast<uint8_t*>(self) + 0x15b4;
    std::memset(dest, 0, 32);
    std::memcpy(dest, param1, 20);
}
// 0x171e0e CCanFordRzc::DealSyncSrtDn
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncSrtDn([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    word(self, 0x15d8) = 1;
    word(self, 0x15d4) = 1;
    auto* dest = static_cast<uint8_t*>(self) + 0x15dc;
    std::memset(dest, 0, 32);
    std::memcpy(dest, param1, 20);
}
// 0x171e36 CCanFordRzc::DealSyncSrtShort
extern "C" void
fordRzcProfile_CCanFordRzc_DealSyncSrtShort([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    word(self, 0x1600) = 1;
    word(self, 0x15fc) = 1;
    auto* dest = static_cast<uint8_t*>(self) + 0x1604;
    std::memset(dest, 0, 32);
    std::memcpy(dest, param1, 5);
}
// 0x171e62 CCanFordRzc::DealSyncStatus
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncStatus([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    word(self, 0x1624) = 1;
    word(self, 0x1628) = 1;
    const uint8_t status = param1[0];
    word(self, 0x162c) = status;
    word(self, 0x918) = uintptr_t(param1 + 1);
    word(self, 0x1630) = param1[1] & 1;
    word(self, 0x1634) = (param1[1] >> 1) & 1;
    word(self, 0x1638) = (param1[1] >> 3) & 1;
    const unsigned bit4 = (param1[1] >> 4) & 1;
    word(self, 0x163c) = bit4;
    const unsigned bit5 = (param1[1] >> 5) & 1;
    word(self, 0x1640) = bit5;
    word(self, 0x1644) = (param1[1] >> 6) & 1;
    word(self, 0x1648) = param1[2] & 7;
    word(self, 0x164c) = (param1[2] >> 4) & 7;
    if ((!word(self, 0x33a4) || bit5) && word(self, 0x33a0) && !bit4 &&
        uint32_t(status - 2u) >= 2 && callback(self))
        callback(self)(0x41);
    // The snapshot is taken after the application callback.
    std::memcpy(static_cast<uint8_t*>(self) + 0x3388, static_cast<uint8_t*>(self) + 0x1624, 44);
    if (word(self, 0x337c) != 1)
        return;
    word(self, 0x337c) = 2;
    word(self, 0x3380) = uint32_t(dependency_Z12GetTickCountv());
}
// 0x171f32 CCanFordRzc::DealActivePark
extern "C" void fordRzcProfile_CCanFordRzc_DealActivePark([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    ((unsigned int*)self)[0x5b8] = 1;
    ((unsigned int*)self)[0x5b9] = 1;
    v2 = *param1 & 1;
    ((uint32_t*)self)[0x5ba] = v2;
    v1 = param1[1];
    ((uint32_t*)self)[0x5bb] = (uint32_t)v1;
    if ((((uint8_t*)self)[0x33f0] == v2) && ((uint32_t)((uint8_t*)self)[0x33f1] == (uint32_t)v1))
        return;
    ((char*)self)[0x33f0] = (char)v2;
    ((uint8_t*)self)[0x33f1] = v1;
    dependency_CCan_GotoWin(self, 0x43);
    return;
}
// 0x171fbe CCanFordRzc::DealDriveData
extern "C" void fordRzcProfile_CCanFordRzc_DealDriveData([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    uint8_t* v2;
    int32_t v3;
    int32_t v4;

    ((unsigned int*)self)[0x82b] = 1;
    ((unsigned int*)self)[0x82c] = 1;
    ((int32_t*)self)[0x82d] =
        (uint32_t)param1[2] + ((uint32_t)param1[1] + (uint32_t)*param1 * 0x100) * 0x100;
    ((int32_t*)self)[0x82e] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
    ((uint32_t*)self)[0x82f] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x830] = (uint32_t)param1[6];
    v2 = param1;
    v3 = 0;
    do {
        v4 = v3 + 4;
        *(uint32_t*)((uintptr_t)self + v3 + 0x20c4) = (uint32_t)v2[7];
        v1 = &v2[0xb];
        v2 = &v2[1];
        *(uint32_t*)((uintptr_t)self + v3 + 0x20d4) = (uint32_t)*v1;
        v3 = v4;
    } while (v4 != 0x10);
    ((uint32_t*)self)[0x839] = (uint32_t)(param1[0xf] >> 4);
    ((uint32_t*)self)[0x83a] = param1[0xf] & 0xf;
    ((uint32_t*)self)[0x83b] = (uint32_t)(param1[0x10] >> 4);
    ((uint32_t*)self)[0x83c] = param1[0x10] & 0xf;
    ((uint32_t*)self)[0x83d] = (uint32_t)param1[0x11];
    return;
}
// 0x1720a0 CCanFordRzc::DealHostSrc
extern "C" void fordRzcProfile_CCanFordRzc_DealHostSrc([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    if (!((char*)self)[0x3404])
        return;
    ((unsigned int*)self)[0x84d] = 1;
    ((unsigned int*)self)[0x84e] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x84f] = (uint32_t)v1;
    if ((uint32_t)can59::abi::fordRzcHostSource != (uint32_t)v1) {
        can59::abi::fordRzcHostSource = v1;
        dependency_CCan_GotoWin(self, 0xd1);
    }
    if (*param1 != 1) {
        if (*param1 != 2)
            return;
        ((unsigned int*)self)[0x855] = 1;
        ((unsigned int*)self)[0x856] = 1;
        ((int32_t*)self)[0x857] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
        ((int32_t*)self)[0x858] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
        return;
    }
    ((unsigned int*)self)[0x850] = 1;
    ((unsigned int*)self)[0x851] = 1;
    ((uint32_t*)self)[0x852] = (uint32_t)param1[1];
    ((int32_t*)self)[0x853] = (uint32_t)param1[3] + (uint32_t)param1[2] * 0x100;
    ((uint32_t*)self)[0x854] = (uint32_t)param1[4];
    return;
}
// 0x17216a CCanFordRzc::DealHostListInfo
extern "C" void
fordRzcProfile_CCanFordRzc_DealHostListInfo([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;
    int32_t v3;
    int32_t v4;
    int32_t v5;

    v4 = ((int32_t*)self)[0x3bf];
    if (4 <= v4) {
        v1 = *param1;
        if (v1 != 2) {
            if (v1 != 3) {
                if ((v1 == 1) && ((((uint32_t)param1[2] - 1) & 0xff) <= 5)) {
                    *(unsigned int*)((uintptr_t)self + ((uint32_t)param1[2] - 1) * 0x2c + 0x219c) =
                        1;
                    *(unsigned int*)((uintptr_t)self + ((uint32_t)param1[2] - 1) * 0x2c + 0x21a0) =
                        1;
                    *(uint32_t*)((uintptr_t)self + ((uint32_t)param1[2] - 1) * 0x2c + 0x21a4) =
                        (uint32_t)param1[1];
                    v5 = 0;
                    do {
                        v2 = v5 + ((uint32_t)param1[2] - 1) * 0x2c;
                        v5 += 1;
                        ((char*)self)[v2 + 0x21a8] = 0;
                    } while (v5 != 0x1e);
                    v4 -= 3;
                    v5 = 0;
                    if (0x1e <= v4)
                        v4 = 0x1e;
                    do {
                        v2 = v5 + 3;
                        v3 = v5 + ((uint32_t)param1[2] - 1) * 0x2c;
                        v5 += 1;
                        ((uint8_t*)self)[v3 + 0x21a8] = param1[v2];
                    } while (v5 < v4);
                    return;
                }
            } else if (param1[2] <= 5) {
                *(unsigned int*)((uintptr_t)self + (uint32_t)param1[2] * 0x2c + 9000) = 1;
                *(unsigned int*)((uintptr_t)self + (uint32_t)param1[2] * 0x2c + 0x232c) = 1;
                *(uint32_t*)((uintptr_t)self + (uint32_t)param1[2] * 0x2c + 0x2330) =
                    (uint32_t)param1[1];
                v5 = 0;
                do {
                    v2 = v5 + (uint32_t)param1[2] * 0x2c;
                    v5 += 1;
                    ((char*)self)[v2 + 0x2334] = 0;
                } while (v5 != 0x1e);
                v4 -= 3;
                v5 = 0;
                if (0x1e <= v4)
                    v4 = 0x1e;
                do {
                    v2 = v5 + 3;
                    v3 = v5 + (uint32_t)param1[2] * 0x2c;
                    v5 += 1;
                    ((uint8_t*)self)[v3 + 0x2334] = param1[v2];
                } while (v5 < v4);
            }
        } else if (param1[2] <= 2) {
            *(unsigned int*)((uintptr_t)self + (uint32_t)param1[2] * 0x2c + 0x22a4) = 1;
            *(unsigned int*)((uintptr_t)self + (uint32_t)param1[2] * 0x2c + 0x22a8) = 1;
            *(uint32_t*)((uintptr_t)self + (uint32_t)param1[2] * 0x2c + 0x22ac) =
                (uint32_t)param1[1];
            v5 = 0;
            do {
                v2 = v5 + (uint32_t)param1[2] * 0x2c;
                v5 += 1;
                ((char*)self)[v2 + 0x22b0] = 0;
            } while (v5 != 0x1e);
            v4 -= 3;
            v5 = 0;
            if (0x1e <= v4)
                v4 = 0x1e;
            do {
                v2 = v5 + 3;
                v3 = v5 + (uint32_t)param1[2] * 0x2c;
                v5 += 1;
                ((uint8_t*)self)[v3 + 0x22b0] = param1[v2];
            } while (v5 < v4);
            return;
        }
    }
    return;
}
// 0x172350 CCanFordRzc::DealChargeInfo
extern "C" void fordRzcProfile_CCanFordRzc_DealChargeInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0xc45] = 1;
    ((unsigned int*)self)[0xc46] = 1;
    ((uint32_t*)self)[0xc47] = (uint32_t)*param1;
    v1 = param1[1];
    ((uint32_t*)self)[0xc48] = dependency_CCanFordRzc_BcdToDec(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc49] = dependency_CCanFordRzc_BcdToDec(self, v1);
    ((uint32_t*)self)[0xc4a] = (uint32_t)param1[3];
    ((uint32_t*)self)[0xc4b] = (uint32_t)param1[4];
    ((uint32_t*)self)[0xc4c] = (uint32_t)param1[5];
    return;
}
// 0x172eb4 CCanFordRzc::DealSyncAudioReq
extern "C" void
fordRzcProfile_CCanFordRzc_DealSyncAudioReq([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    word(self, 0x1650) = 1;
    word(self, 0x1654) = 1;
    const uint8_t status = param1[0];
    word(self, 0x1668) = 0;
    word(self, 0x1658) = status;
    if (status == 1)
        bytes[0x33b4] = uint8_t(word(self, 0x162c));
    if (dependency_Can_GetUIMode() == 12) {
        dependency_Can_ExdPopMuteSet();
        word(self, 0x337c) = 1;
        word(self, 0x3380) = uint32_t(dependency_Z12GetTickCountv());
        if (word(self, 0x1658) == 2) {
            if (bytes[0x33b4] != 2 && callback(self))
                callback(self)(0x40);
            bytes[0x33b4] = 0;
        }
    } else if (word(self, 0x1658) == 4 || word(self, 0x1658) == 1)
        word(self, 0x1668) = 1;
    if ((word(self, 0x1658) == 4 || word(self, 0x1658) == 1) && callback(self))
        callback(self)(0x30);
    word(self, 0x1668) = 0;
    dependency_CCanFordRzc_SendCmd(self, 0x83);
}
// 0x172f90 CCanFordRzc::DealSyncCmd1Deal
extern "C" void
fordRzcProfile_CCanFordRzc_DealSyncCmd1Deal([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    uint32_t param0;
    int32_t param1_00;
    uint8_t param2;
    uint8_t v1;

    if (*param1 != 1) {
        if (*param1 != 2)
            return;
        param2 = 0x20;
        if (!((char*)self)[0x3404]) {
            dependency_CCan_HandleKeyDirect(self, 0x10015);
            return;
        }
    } else {
        if (!((char*)self)[0x3404]) {
            if (dependency_Can_GetUIMode() != 1)
                dependency_CCan_HandleKeyDirect(self, 0x10016);
            param0 = param1[1];
            if (param0 != 1) {
                param1_00 = 3;
                if (param0 != 2) {
                    if (param0 != 0x11) {
                        if (param0 != 0x12)
                            return;
                        param0 = 2;
                        param1_00 = 1;
                    } else {
                        param1_00 = 0;
                        param0 = 2;
                    }
                }
            } else {
                param0 = 2;
                param1_00 = 2;
            }
            dependency_Can_SoToArmCmd(param0, param1_00, 0);
            return;
        }
        v1 = param1[1];
        if (v1 != 1) {
            if (v1 != 2) {
                param2 = 1;
                if ((v1 != 0x11) && (param2 = 2, v1 != 0x12))
                    return;
            } else {
                param2 = 5;
            }
        } else {
            param2 = 4;
        }
    }
    dependency_CCanFordRzc_CarSet(self, 0xa9, param2);
    return;
}
// 0x173a76 CCanFordRzc::CarSet2
extern "C" void fordRzcProfile_CCanFordRzc_CarSet2([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2,
                                                   [[maybe_unused]] unsigned char param3) {
    const uintptr_t table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x38);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t, uint8_t, uint8_t)>(target)(
        self, 0xc6, param1, param2, param3);
}
// 0x173a8c CCanFordRzc::DealSyncCmd2Deal
extern "C" void
fordRzcProfile_CCanFordRzc_DealSyncCmd2Deal([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    int32_t param0;
    uint8_t param1_00;
    int32_t param1_01;
    uint8_t v1;
    uint8_t v2;
    int32_t v3;

    v1 = *param1;
    if (v1 != 2) {
        if (3 <= v1) {
            if (v1 == 0x11) {
                v2 = param1[1];
                if (!((char*)self)[0x3404]) {
                    v3 = 0x1005f;
                    if (v2) {
                        if (v2 != 1) {
                            if (v2 != 2) {
                                if (v2 != 3) {
                                    if (2 <= (uint8_t)(v2 - 4)) {
                                        if (1 < (uint8_t)(v2 - 6))
                                            return;
                                        v3 = 0x10041;
                                    } else {
                                        v3 = 0x10042;
                                    }
                                } else {
                                    v3 = 0x10044;
                                }
                            } else {
                                v3 = 0x10043;
                            }
                        } else {
                            v3 = 0x10060;
                        }
                    }
                    dependency_CCan_HandleKeyDirect(self, v3);
                    return;
                }
                if (v2) {
                    v1 = 0x23;
                    if (((v2 != 1) && (v1 = 0x21, v2 != 2)) && (v1 = 0x22, v2 != 3)) {
                        if (2 <= (uint8_t)(v2 - 4)) {
                            v1 = 0x28;
                            if (1 < (uint8_t)(v2 - 6))
                                return;
                        } else {
                            v1 = 0x26;
                        }
                    }
                } else {
                    v1 = 0x24;
                }
                dependency_CCanFordRzc_CarSet(self, 0xa9, v1);
                return;
            }
            if (v1 == 0x12) {
                v1 = param1[1];
                if (((char*)self)[0x3404]) {
                    param1_00 = 0xa9;
                    v2 = 0x2d;
                    dependency_CCanFordRzc_CarSet2(self, param1_00, v2, v1);
                    return;
                }
                if (v1) {
                    param1_01 = (uint32_t)v1 - 1;
                    param0 = 1;
                    v3 = 0;
                    dependency_Can_SoToArmCmd(param0, param1_01, v3);
                    return;
                }
            }
        } else if (v1 == 1) {
            v2 = param1[2];
            v1 = param1[1];
            if (!((char*)self)[0x3404]) {
                v3 = (uint32_t)v1 + (uint32_t)v2 * 0x100;
                param0 = 2;
                param1_01 = 0xff;
                dependency_Can_SoToArmCmd(param0, param1_01, v3);
                return;
            }
            param1_00 = 0xaa;
            dependency_CCanFordRzc_CarSet2(self, param1_00, v2, v1);
            return;
        }
    } else {
        if (((char*)self)[0x3404]) {
            v1 = param1[1] + 9;
            dependency_CCanFordRzc_CarSet(self, 0xa9, v1);
            return;
        }
        if ((dependency_Can_GetUIMode() == 1) &&
            (v3 = param1[1] + 0x10006, (((uint32_t)param1[1] - 1) & 0xff) <= 5)) {
            dependency_CCan_HandleKeyDirect(self, v3);
            return;
        }
    }
    return;
}
// 0x173e0e CCanFordRzc::SendCarType
extern "C" void fordRzcProfile_CCanFordRzc_SendCarType([[maybe_unused]] void* self) {
    uint8_t param1;
    uint32_t v1;

    v1 = (uint32_t)dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0xcfe] + 900U < v1) {
        ((uint32_t*)self)[0xcfe] = v1;
        v1 = dependency_CCan_GetCanSubType(self);
        if (dependency_CCan_GetCanSubType(self) != 7) {
            if (dependency_CCan_GetCanSubType(self) != 8) {
                if (dependency_CCan_GetCanSubType(self) != 9) {
                    if (dependency_CCan_GetCanSubType(self) != 10) {
                        if (dependency_CCan_GetCanSubType(self) != 0xb) {
                            if (dependency_CCan_GetCanSubType(self) != 0xe) {
                                if (dependency_CCan_GetCanSubType(self) != 0xd) {
                                    if (dependency_CCan_GetCanSubType(self) != 0x10) {
                                        param1 = (char)v1 + 1;
                                        if (dependency_CCan_GetCanSubType(self) == 0x11)
                                            param1 = 0xe;
                                    } else {
                                        param1 = 0xd;
                                    }
                                } else {
                                    param1 = 9;
                                }
                            } else {
                                param1 = 8;
                            }
                        } else {
                            param1 = 7;
                        }
                    } else {
                        param1 = 5;
                    }
                } else {
                    param1 = 4;
                }
            } else {
                param1 = 2;
            }
        } else {
            param1 = 1;
        }
        dependency_CCanFordRzc_SendCarType_variant1(self, param1,
                                                    (uint8_t)dependency_GetYw2() & 0xf);
        return;
    }
    return;
}
