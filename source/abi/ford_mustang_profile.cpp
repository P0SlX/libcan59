// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.
#include "can59/abi/FordMustangProfile.hpp"
#include <cstring>
#include <cstdlib>
#include <android/log.h>
static_assert(sizeof(void*) == 4);
namespace can59::abi {
uint8_t fordMustangSource = 0;
}
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned long long dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_SoToArmCmd(int, int, int) __asm__("_Z14Can_SoToArmCmdiii");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_Can_ExdPopMuteSet() __asm__("_Z17Can_ExdPopMuteSetv");
extern "C" unsigned int
dependency_CCanFordMustangLz_SendCmd(void*,
                                     unsigned char) __asm__("_ZN17CCanFordMustangLz7SendCmdEh");
namespace {
uint32_t& word(void* self, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
using Callback = int (*)(unsigned long);
Callback callback(void* self) {
    return reinterpret_cast<Callback>(word(self, 0xb30));
}

} // namespace
// 0x1ebfdc CCanFordMustangLz::DealActivePark
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealActivePark([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    ((unsigned int*)self)[0x5a4] = 1;
    ((unsigned int*)self)[0x5a5] = 1;
    v2 = *param1 & 1;
    ((uint32_t*)self)[0x5a6] = v2;
    v1 = param1[1];
    ((uint32_t*)self)[0x5a7] = (uint32_t)v1;
    if ((((uint8_t*)self)[0x1a58] == v2) && ((uint32_t)((uint8_t*)self)[0x1a59] == (uint32_t)v1))
        return;
    ((char*)self)[0x1a58] = (char)v2;
    ((uint8_t*)self)[0x1a59] = v1;
    dependency_CCan_GotoWin(self, 0x43);
    return;
}
// 0x1ec150 CCanFordMustangLz::DealSyncMenuItem
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSyncMenuItem([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;
    int32_t v3;
    uint32_t v4;
    int16_t* v5;
    int16_t* v6;

    if (((int32_t*)self)[0x695]) {
        ((unsigned int*)self)[0x695] = 0;
        ((unsigned int*)self)[0x2c8] = 0;
        while (v2 = ((int32_t*)self)[0x2c8], v2 <= 0x11) {
            *(unsigned int*)((uintptr_t)self + v2 * 0x58 + 0xf74) = 0;
            ((int32_t*)self)[0x2c8] = v2 + 1;
        }
    }
    if (((uint8_t)(*param1 - 1) <= 0x11) &&
        (4 <= *(uint8_t*)(*(int32_t*)((uintptr_t)self + 0x1a60) + 2))) {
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
        v3 = (uint32_t) * (uint8_t*)(*(int32_t*)((uintptr_t)self + 0x1a60) + 2) - 4;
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
// 0x1ec264 CCanFordMustangLz::DealSyncMediaInfo
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSyncMediaInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3cd] = 1;
    ((unsigned int*)self)[0x3cc] = 1;
    ((uint32_t*)self)[0x3ce] = (uint32_t)*param1;
    ((uint32_t*)self)[0x3cf] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3d0] = (uint32_t)param1[2];
    ((unsigned int*)self)[0x3d1] = (int32_t)dependency_Z12GetTickCountv();
    return;
}
// 0x1ec28e CCanFordMustangLz::DealSyncPhoneInfo
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSyncPhoneInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c9] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3ca] = (uint32_t)param1[2];
    ((unsigned int*)self)[0x3cb] = (int32_t)dependency_Z12GetTickCountv();
    return;
}
// 0x1ec2d8 CCanFordMustangLz::DealRadioMenInfo
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealRadioMenInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;
    uint32_t v3;
    int32_t v4;
    uint32_t v5;
    uint32_t v6;

    v3 = param1[1];
    if (!v3 || 7 <= v3)
        return;
    v5 = ((int32_t*)self)[0x3bf] - 2;
    v6 = 1 - v5;
    if (2 <= v5)
        v6 = 0;
    if (7 <= (int32_t)v5)
        v6 |= 1;
    if (v6)
        return;
    v1 = *param1;
    if (!v1) {
        v4 = v3 - 1;
        *(unsigned int*)((uintptr_t)self + v4 * 0x10 + 0x1788) = 1;
        *(unsigned int*)((uintptr_t)self + v4 * 0x10 + 0x178c) = 1;
        for (v2 = 0; v2 < (int32_t)v5; v2 = v2 + 1) {
            ((uint8_t*)self)[v2 + v4 * 0x10 + 0x1790] = param1[v2 + 2];
        }
        return;
    }
    if (v1 != 1) {
        if (v1 == 2) {
            *(unsigned int*)((uintptr_t)self + (v3 + 0xb) * 0x10 + 0x1788) = 1;
            *(unsigned int*)((uintptr_t)self + (v3 + 0xb) * 0x10 + 0x178c) = 1;
            for (v2 = 0; v2 < (int32_t)v5; v2 = v2 + 1) {
                ((uint8_t*)self)[v2 + (v3 - 1) * 0x10 + 0x1850] = param1[v2 + 2];
            }
            return;
        }
        if (v1 == 3) {
            *(unsigned int*)((uintptr_t)self + (v3 + 0x11) * 0x10 + 0x1788) = 1;
            *(unsigned int*)((uintptr_t)self + (v3 + 0x11) * 0x10 + 0x178c) = 1;
            for (v2 = 0; v2 < (int32_t)v5; v2 = v2 + 1) {
                ((uint8_t*)self)[v2 + (v3 - 1) * 0x10 + 0x18b0] = param1[v2 + 2];
            }
            return;
        }
        if (v1 == 4) {
            *(unsigned int*)((uintptr_t)self + (v3 + 0x17) * 0x10 + 0x1788) = 1;
            *(unsigned int*)((uintptr_t)self + (v3 + 0x17) * 0x10 + 0x178c) = 1;
            for (v2 = 0; v2 < (int32_t)v5; v2 = v2 + 1) {
                ((uint8_t*)self)[v2 + (v3 - 1) * 0x10 + 0x1910] = param1[v2 + 2];
            }
            return;
        }
        return;
    }
    *(unsigned int*)((uintptr_t)self + (v3 + 5) * 0x10 + 0x1788) = 1;
    *(unsigned int*)((uintptr_t)self + (v3 + 5) * 0x10 + 0x178c) = 1;
    for (v2 = 0; v2 < (int32_t)v5; v2 = v2 + 1) {
        ((uint8_t*)self)[v2 + (v3 - 1) * 0x10 + 0x17f0] = param1[v2 + 2];
    }
    return;
}
// 0x1ec48c CCanFordMustangLz::DealSrcInfo
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSrcInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    ((unsigned int*)self)[0x670] = 1;
    ((unsigned int*)self)[0x66f] = 1;
    if (((int32_t*)self)[0x58b] <= 1) {
        v1 = *param1;
        v2 = v1;
        ((uint32_t*)self)[0x671] = v2;
        if ((can59::abi::fordMustangSource != v2) &&
            (can59::abi::fordMustangSource = v1, v2 - 1 <= 1)) {
            dependency_CCan_GotoWin(self, 0xd1);
            return;
        }
    }
    return;
}
// 0x1ec4cc CCanFordMustangLz::DealSyncCtl
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSyncCtl([[maybe_unused]] void* self,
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
// 0x1ec5a4 CCanFordMustangLz::DealSyncSrtUp
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSyncSrtUp([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    word(self, 0x15b0) = 1;
    word(self, 0x15ac) = 1;
    auto* dest = static_cast<uint8_t*>(self) + 0x15b4;
    std::memset(dest, 0, 32);
    std::memcpy(dest, param1, 20);
}
// 0x1ec5cc CCanFordMustangLz::DealSyncSrtDn
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSyncSrtDn([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    word(self, 0x15d8) = 1;
    word(self, 0x15d4) = 1;
    auto* dest = static_cast<uint8_t*>(self) + 0x15dc;
    std::memset(dest, 0, 32);
    std::memcpy(dest, param1, 20);
}
// 0x1ec5f4 CCanFordMustangLz::DealSyncSrtShort
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSyncSrtShort([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    word(self, 0x1600) = 1;
    word(self, 0x15fc) = 1;
    auto* dest = static_cast<uint8_t*>(self) + 0x1604;
    std::memset(dest, 0, 32);
    std::memcpy(dest, param1, 5);
}
// 0x1ec620 CCanFordMustangLz::DealSyncStatus
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSyncStatus([[maybe_unused]] void* self,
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
    if ((!word(self, 0x1a38) || bit5) && word(self, 0x1a34) && !bit4 &&
        uint32_t(status - 2u) >= 2 && callback(self))
        callback(self)(0x41);
    // The snapshot is taken after the application callback.
    std::memcpy(static_cast<uint8_t*>(self) + 0x1a1c, static_cast<uint8_t*>(self) + 0x1624, 44);
    if (word(self, 0x1a48) != 1)
        return;
    word(self, 0x1a48) = 2;
    word(self, 0x1a4c) = uint32_t(dependency_Z12GetTickCountv());
}
// 0x1ecaa4 CCanFordMustangLz::DealSyncAudioReq
extern "C" void
fordMustangProfile_CCanFordMustangLz_DealSyncAudioReq([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    word(self, 0x1650) = 1;
    word(self, 0x1654) = 1;
    const uint8_t status = param1[0];
    word(self, 0x1668) = 0;
    word(self, 0x1658) = status;
    if (status == 1)
        bytes[0x1a50] = uint8_t(word(self, 0x162c));
    if (dependency_Can_GetUIMode() == 12) {
        dependency_Can_ExdPopMuteSet();
        word(self, 0x1a48) = 1;
        word(self, 0x1a4c) = uint32_t(dependency_Z12GetTickCountv());
        if (word(self, 0x1658) == 2) {
            if (bytes[0x1a50] != 2 && callback(self))
                callback(self)(0x40);
            bytes[0x1a50] = 0;
        }
    } else if (word(self, 0x1658) == 4 || word(self, 0x1658) == 1)
        word(self, 0x1668) = 1;
    if ((word(self, 0x1658) == 4 || word(self, 0x1658) == 1) && callback(self))
        callback(self)(0x30);
    word(self, 0x1668) = 0;
    dependency_CCanFordMustangLz_SendCmd(self, 0x83);
}
