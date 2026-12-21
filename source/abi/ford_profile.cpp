// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.
#include "can59/abi/FordProfile.hpp"
#include <cstring>
#include <cstdlib>
#include <android/log.h>
static_assert(sizeof(void*) == 4);
namespace can59::abi {
uint8_t fordVideoState = 0;
}
extern "C" unsigned long long dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned int dependency_CCan_GetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_Can_SoToArmCmd(int, int, int) __asm__("_Z14Can_SoToArmCmdiii");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" void
dependency_CCanFord_OtherTemp2Str(void*, int, unsigned char,
                                  unsigned char) __asm__("_ZN8CCanFord13OtherTemp2StrEihh");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" int dependency_CCanFord_IsWarnValid(void*, int) __asm__("_ZN8CCanFord11IsWarnValidEi");
extern "C" unsigned int dependency_Can_ExdPopMuteSet() __asm__("_Z17Can_ExdPopMuteSetv");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned int
dependency_CCanFord_SendCmd(void*, unsigned char) __asm__("_ZN8CCanFord7SendCmdEh");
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
void command2(void* self, unsigned command, uint8_t a, uint8_t b) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x34);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t, uint8_t)>(target)(self, command, a, b);
}
constexpr uint8_t validHigh[] = {1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0,
                                 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1,
                                 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 1};
constexpr uint8_t validLow[] = {0, 1, 1, 1, 1, 1, 1, 0};
constexpr uint8_t warningPriority[] = {
    0, 2, 2, 1, 0, 0, 1, 1, 1, 2, 2, 1, 0, 0, 1, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 2, 2, 2, 2, 2, 2,
    0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 0, 2, 2, 1, 1, 1, 0, 0, 0, 0, 0, 0, 2, 2, 1, 1, 1, 1, 0, 0, 0, 0,
    0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 2};
} // namespace
// 0x128868 internal_128868
extern "C" int fordProfile_internal_128868([[maybe_unused]] const void* self,
                                           [[maybe_unused]] const void* param1) {
    auto* a = static_cast<const uint32_t*>(self);
    auto* b = static_cast<const uint32_t*>(param1);
    return int32_t(b[1] != a[1] ? b[1] - a[1] : a[0] - b[0]);
}
// 0x1288ae CCanFord::SendLightSta
extern "C" void fordProfile_CCanFord_SendLightSta([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    uint8_t payload[2] = {0xa2, uint8_t((uint32_t(param1) & 1) * 6)};
    auto* bytes = static_cast<uint8_t*>(self);
    if (!std::memcmp(payload, bytes + 0x228c, 2))
        return;
    std::memcpy(bytes + 0x228c, payload, 2);
    transmit(self, 0xc6, payload, 2);
}
// 0x128972 CCanFord::SendSycnSrc
extern "C" void fordProfile_CCanFord_SendSycnSrc([[maybe_unused]] void* self) {
    const uint32_t tick = dependency_Z12GetTickCountv();
    if (tick < word(self, 0x22a4) + 1000u)
        return;
    word(self, 0x22a4) = tick;
    const int32_t mode = dependency_Can_GetUIMode();
    unsigned source = 5;
    if (mode == 1) {
        dependency_CCan_GetRadioInfo(self);
        const uint8_t band = static_cast<uint8_t*>(self)[0xca8];
        source = band == 0 ? 1 : band == 1 ? 2 : band == 4 ? 3 : band == 5 ? 4 : 0;
    } else if (mode >= 1 && mode <= 5)
        source = 0;
    command2(self, 0xc6, 0xb0, uint8_t(source));
}
// 0x1289d2 CCanFord::SendRearSrc
extern "C" void fordProfile_CCanFord_SendRearSrc([[maybe_unused]] void* self) {
    auto* bytes = static_cast<uint8_t*>(self);
    std::memset(bytes + 0xa1c, 0, 256);
    const int32_t mode = dependency_Can_GetUIMode();
    if (mode == 2) {
        dependency_CCan_GetMediaInfo(self);
        bytes[0xa1d] = 0x10;
        const uint8_t valid = bytes[0x7b8];
        bytes[0xa1c] = 2;
        if (valid) {
            if (word(self, 0x7bc))
                bytes[0xa2d] = uint8_t(*reinterpret_cast<uint16_t*>(bytes + 0x7c0));
            if (word(self, 0x7c4)) {
                bytes[0xa30] = bytes[0x7c9];
                bytes[0xa31] = bytes[0x7ca];
            }
        }
    } else if (mode == 1) {
        bytes[0xa1c] = 1;
        bytes[0xa1d] = 1;
        dependency_CCan_GetRadioInfo(self);
        const uint8_t band = bytes[0xca8];
        bytes[0xa2f] = bytes[0xca9];
        const uint32_t frequency = word(self, 0xcac);
        bytes[0xa2c] = band >= 4 ? 0x10 : bytes[0xa2c] ? 2 : 1;
        bytes[0xa2d] = uint8_t(frequency);
        bytes[0xa2e] = uint8_t(frequency >> 8);
    } else {
        bytes[0xa1c] = mode == 17 ? 0 : 0x0e;
        bytes[0xa1d] = mode == 17 ? 0 : 0x30;
    }
    transmit(self, 0xc0, bytes + 0xa1c, 2);
    const bool radio = dependency_Can_GetUIMode() == 1;
    transmit(self, radio ? 0xc2 : 0xc3, bytes + 0xa2c, radio ? 4 : 6);
}
// 0x128d1a CCanFord::DealActivePark
extern "C" void fordProfile_CCanFord_DealActivePark([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    ((unsigned int*)self)[0x5b8] = 1;
    ((unsigned int*)self)[0x5b9] = 1;
    v2 = *param1 & 1;
    ((uint32_t*)self)[0x5ba] = v2;
    v1 = param1[1];
    ((uint32_t*)self)[0x5bb] = (uint32_t)v1;
    if ((((uint8_t*)self)[0x22a0] == v2) && ((uint32_t)((uint8_t*)self)[0x22a1] == (uint32_t)v1))
        return;
    ((char*)self)[0x22a0] = (char)v2;
    ((uint8_t*)self)[0x22a1] = v1;
    dependency_CCan_GotoWin(self, 0x43);
    return;
}
// 0x128dfc CCanFord::DealSyncMenuItem
extern "C" void fordProfile_CCanFord_DealSyncMenuItem([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;
    int32_t v3;
    uint32_t v4;
    int16_t* v5;
    int16_t* v6;

    if (((int32_t*)self)[0x88d]) {
        ((unsigned int*)self)[0x88d] = 0;
        ((unsigned int*)self)[0x2c8] = 0;
        while (v2 = ((int32_t*)self)[0x2c8], v2 <= 0x11) {
            *(unsigned int*)((uintptr_t)self + v2 * 0x58 + 0xf74) = 0;
            ((int32_t*)self)[0x2c8] = v2 + 1;
        }
    }
    if (((uint8_t)(*param1 - 1) <= 0x11) && (4 <= *(uint8_t*)(((int32_t*)self)[0x834] + 2))) {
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
        v3 = (uint32_t) * (uint8_t*)(((int32_t*)self)[0x834] + 2) - 4;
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
// 0x128f10 CCanFord::DealSyncMediaInfo
extern "C" void fordProfile_CCanFord_DealSyncMediaInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3cd] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    ((uint32_t*)self)[0x3ce] = (uint32_t)*param1;
    ((uint32_t*)self)[0x3cf] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3d0] = (uint32_t)param1[2];
    ((unsigned int*)self)[0x3d1] = (int32_t)dependency_Z12GetTickCountv();
    return;
}
// 0x128f3a CCanFord::DealSyncPhoneInfo
extern "C" void fordProfile_CCanFord_DealSyncPhoneInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c9] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3ca] = (uint32_t)param1[2];
    ((unsigned int*)self)[0x3cb] = (int32_t)dependency_Z12GetTickCountv();
    return;
}
// 0x128f60 CCanFord::DealSyncCtl
extern "C" void fordProfile_CCanFord_DealSyncCtl([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    int32_t param2;
    uint8_t v1;
    int32_t v2;
    uint32_t v3;

    v3 = *param1;
    if (v3 == 0x12) {
        v2 = 1;
        param2 = 0;
        v3 = (uint32_t)param1[1] + (uint32_t)param1[2] * 0x100;
        dependency_Can_SoToArmCmd(v2, v3, param2);
        return;
    }
    if (0x13 <= v3) {
        if (v3 == 0x20) {
            if (dependency_Can_GetUIMode() != 1)
                dependency_CCan_HandleKeyDirect(self, 0x10016);
            v2 = 2;
            v3 = param1[1];
            param2 = (uint32_t)param1[2] + (uint32_t)param1[3] * 0x100;
            dependency_Can_SoToArmCmd(v2, v3, param2);
            return;
        }
        if (v3 <= 0x1f)
            return;
        if (1 < v3 - 0x22)
            return;
        if (5 < (((uint32_t)param1[1] - 1) & 0xff))
            return;
        v2 = param1[1] + 0x10006;
    } else if (v3 != 0x10) {
        if (v3 != 0x11)
            return;
        v1 = param1[1];
        if (v1 != 1) {
            if (v1 != 2) {
                if (v1 != 3) {
                    if (v1 != 4) {
                        if (v1 != 5) {
                            if (v1 != 6)
                                return;
                            v2 = 0x10044;
                        } else {
                            v2 = 0x10043;
                        }
                    } else {
                        v2 = 0x10041;
                    }
                } else {
                    v2 = 0x10042;
                }
            } else {
                v2 = 0x10060;
            }
        } else {
            v2 = 0x1005f;
        }
    } else {
        v2 = 0x10015;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x129038 CCanFord::DealSyncSrtUp
extern "C" void fordProfile_CCanFord_DealSyncSrtUp([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    word(self, 0x15b0) = 1;
    word(self, 0x15ac) = 1;
    auto* dest = static_cast<uint8_t*>(self) + 0x15b4;
    std::memset(dest, 0, 32);
    std::memcpy(dest, param1, 20);
}
// 0x129060 CCanFord::DealSyncSrtDn
extern "C" void fordProfile_CCanFord_DealSyncSrtDn([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    word(self, 0x15d8) = 1;
    word(self, 0x15d4) = 1;
    auto* dest = static_cast<uint8_t*>(self) + 0x15dc;
    std::memset(dest, 0, 32);
    std::memcpy(dest, param1, 20);
}
// 0x129088 CCanFord::DealSyncSrtShort
extern "C" void fordProfile_CCanFord_DealSyncSrtShort([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    word(self, 0x1600) = 1;
    word(self, 0x15fc) = 1;
    auto* dest = static_cast<uint8_t*>(self) + 0x1604;
    std::memset(dest, 0, 32);
    std::memcpy(dest, param1, 5);
}
// 0x1290b4 CCanFord::DealSyncStatus
extern "C" void fordProfile_CCanFord_DealSyncStatus([[maybe_unused]] void* self,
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
    if ((!word(self, 0x2254) || bit5) && word(self, 0x2250) && !bit4 &&
        uint32_t(status - 2u) >= 2 && callback(self))
        callback(self)(0x41);
    // The snapshot is taken after the application callback.
    std::memcpy(static_cast<uint8_t*>(self) + 0x2238, static_cast<uint8_t*>(self) + 0x1624, 44);
    if (word(self, 0x222c) != 1)
        return;
    word(self, 0x222c) = 2;
    word(self, 0x2230) = uint32_t(dependency_Z12GetTickCountv());
}
// 0x129548 CCanFord::DealOtherAC
extern "C" void fordProfile_CCanFord_DealOtherAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    uint8_t param3;
    uint8_t v1;
    uint32_t v2;
    uint32_t v3;
    uint32_t v4;

    if ((6 <= ((int32_t*)self)[0x3bf]) && (((int32_t*)self)[0x8a5])) {
        std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
        ((unsigned int*)self)[0x61] = 1;
        ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
        ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
        ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
        ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
        ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
        ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
        ((uint32_t*)self)[0x69] = *param1 & 1;
        *param1 = *param1 & 0xef;
        if (dependency_CCan_GetCanSubType(self) != 6)
            param1[3] = 0;
        else {
            std::memset((void*)((uintptr_t)self + 0x16f0), 0, 0x14);
            ((unsigned int*)self)[0x5bc] = 1;
            ((unsigned int*)self)[0x5bd] = 1;
            ((uint32_t*)self)[0x5bf] = param1[3] & 0xf;
            ((uint32_t*)self)[0x5be] = (param1[3] & 0x7f) >> 4;
            ((uint32_t*)self)[0x5c0] = (uint32_t)(param1[3] >> 7);
            ((uint32_t*)self)[0x6a] = param1[4] & 1;
        }
        ((uint32_t*)self)[0x6b] = (param1[4] & 7) >> 2;
        v2 = param1[4];
        param1[4] = param1[4] & 0x7f;
        if (0 <= (int32_t)(v2 << 0x1a)) {
            ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
            ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
            ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
        }
        if (0 <= (int32_t)(v2 << 0x1b))
            ((uint32_t*)self)[0x75] = param1[1] & 7;
        param1[1] = param1[1] & 0xef;
        v1 = param1[2];
        ((uint32_t*)self)[0x77] = (uint32_t)v1;
        v3 = v1;
        if ((int32_t)(v2 << 0x1c) <= -1)
            v3 = param1[6];
        ((uint32_t*)self)[0x78] = v3;
        ((uint32_t*)self)[0x79] = param1[7] & 3;
        ((uint32_t*)self)[0x7a] = (param1[7] & 0xf) >> 2;
        param1[7] = param1[7] & 0xf;
        std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v4 = (int8_t)param1[5];
        ((int32_t*)self)[0x116] = v4;
        if (0x7f <= v4 + 0x28U)
            v4 = -1000;
        else {
            v4 *= 10;
        }
        ((int32_t*)self)[0x116] = v4;
        param1[5] = 0;
        v1 = (uint8_t)((v2 << 0x19) >> 0x1f);
        param3 = (uint8_t)((v2 << 0x1c) >> 0x1f);
        dependency_CCanFord_OtherTemp2Str(self, 1, v1, param3);
        dependency_CCanFord_OtherTemp2Str(self, 0, v1, param3);
        if (((int32_t*)self)[0x62]) {
            if (std::memcmp((void*)((uintptr_t)self + 0x2276), param1, 8)) {
                std::memcpy((void*)((uintptr_t)self + 0x2276), param1, 8);
                if ((dependency_CCan_GetCanSubType(self) != 6) || (((int32_t*)self)[0x62])) {
                    dependency_CCan_HandleAC(self);
                    return;
                }
            }
        }
    }
    return;
}
// 0x129720 CCanFord::IsWarnValid
extern "C" int fordProfile_CCanFord_IsWarnValid([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    if (uint32_t(param1) - 1u >= 127u)
        return 0;
    if (param1 >= 76)
        return uint32_t(param1) - 80u >= 48 ? 0 : int8_t(validHigh[param1 - 80]);
    return uint32_t(param1) - 15u >= 8 ? 1 : int8_t(validLow[param1 - 15]);
}
// 0x12975c CCanFord::DealWarn
extern "C" void fordProfile_CCanFord_DealWarn([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    const int32_t length = word(self, 0xefc);
    if (length > 16)
        return;
    auto* bytes = static_cast<uint8_t*>(self);
    std::memset(bytes + 0x17bc, 0, 0x80c);
    word(self, 0x17bc) = 1;
    word(self, 0x17c0) = 1;
    for (int i = 0; i < length; ++i)
        for (unsigned bit = 0; bit < 8; ++bit) {
            const unsigned alert = unsigned(i) * 8 + bit;
            if ((param1[i] & (1u << bit)) && dependency_CCanFord_IsWarnValid(self, int(alert))) {
                const unsigned count = word(self, 0x17c4);
                word(self, 0x17c8 + 8 * count) = alert;
                word(self, 0x17cc + 8 * count) = warningPriority[alert];
                word(self, 0x17c4) = count + 1;
            }
        }
    std::qsort(bytes + 0x17c8, word(self, 0x17c4), 8, fordProfile_internal_128868);
    for (unsigned i = 0; i < 128; ++i) {
        word(self, 0x1bc8 + 4 * i) = word(self, 0x17cc + 8 * i);
        word(self, 0x1dc8 + 4 * i) = word(self, 0x17c8 + 8 * i);
    }
    dependency_CCan_GotoWin(self, 0x42);
}
// 0x1298d0 CCanFord::DealVedioData
extern "C" void fordProfile_CCanFord_DealVedioData([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    word(self, 0x20c0) = 1;
    word(self, 0x20c4) = 1;
    const uint8_t value = param1[0] & 1;
    word(self, 0x20c8) = value;
    if (can59::abi::fordVideoState == value)
        return;
    can59::abi::fordVideoState = value;
    callback(self)(0xd9);
}
// 0x129c12 CCanFord::DealEPS_Bnr
extern "C" void fordProfile_CCanFord_DealEPS_Bnr([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    int16_t v1;
    unsigned short v2;

    if (dependency_CCan_GetCanSubType(self) != 0xd)
        return;
    ((char*)self)[0x441] = 1;
    ((unsigned int*)self)[0x112] = (int32_t)dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)self + 0x442), param1, 2);
    if (0x12a1 <= ((int16_t*)self)[0x221])
        v2 = 0x12a0;
    else {
        if (-0x12a0 <= ((int16_t*)self)[0x221])
            goto label_129c5a;
        v2 = 0xed60;
    }
    ((unsigned short*)self)[0x221] = v2;
label_129c5a:
    v1 = (((int16_t*)self)[0x221] * 0x438 / 0x12a0);
    ((int16_t*)self)[0x221] = v1;
    if (v1 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v1;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x129c98 CCanFord::DealSyncAudioReq
extern "C" void fordProfile_CCanFord_DealSyncAudioReq([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    word(self, 0x1650) = 1;
    word(self, 0x1654) = 1;
    const uint8_t status = param1[0];
    word(self, 0x1668) = 0;
    word(self, 0x1658) = status;
    if (status == 1)
        bytes[0x2264] = uint8_t(word(self, 0x162c));
    if (dependency_CCanHanler_GetFsCanTp() == 0xe2 && word(self, 0x1658) == 3)
        bytes[0x2264] = uint8_t(word(self, 0x162c));
    if (dependency_Can_GetUIMode() == 12) {
        dependency_Can_ExdPopMuteSet();
        word(self, 0x222c) = 1;
        word(self, 0x2230) = uint32_t(dependency_Z12GetTickCountv());
        if (word(self, 0x1658) == 2) {
            if (bytes[0x2264] != 2 && callback(self))
                callback(self)(0x40);
            bytes[0x2264] = 0;
        }
    } else if (word(self, 0x1658) == 4 || word(self, 0x1658) == 1)
        word(self, 0x1668) = 1;
    if ((word(self, 0x1658) == 4 || word(self, 0x1658) == 1) && callback(self))
        callback(self)(0x30);
    word(self, 0x1668) = 0;
    dependency_CCanFord_SendCmd(self, 0x83);
}
