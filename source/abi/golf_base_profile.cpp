// Reconstructed from typed Kuna and original Thumb instructions; no reference ELF dependency.
#include "can59/abi/GolfBaseProfile.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void
dependency_CCanGolfBase_QueryData(void*, unsigned char,
                                  unsigned char) __asm__("_ZN12CCanGolfBase9QueryDataEhh");
namespace {
uint32_t& word(void* self, size_t offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
void transmit(void* self, unsigned command, uint8_t* packet, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                packet, length);
}
int32_t signedDivide(int32_t dividend, int32_t divisor) {
    return dividend / divisor;
}
} // namespace
// 0x11bb5c CCanGolfBase::Deal_SWKey
extern "C" void golfBaseProfile_CCanGolfBase_Deal_SWKey([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1,
                                                        [[maybe_unused]] unsigned char param2) {
    int32_t param1_00;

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
    default:
        return;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x11bbb4 CCanGolfBase::Deal_RearAC
extern "C" void golfBaseProfile_CCanGolfBase_Deal_RearAC([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0x1438), 0, 0x2c);
    ((unsigned int*)self)[0x50e] = 1;
    ((unsigned int*)self)[0x50f] = 1;
    ((uint32_t*)self)[0x510] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x511] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x512] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x513] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x514] = param1[1] & 0xf;
    ((uint32_t*)self)[0x515] = (param1[2] & 0x7f) >> 4;
    ((uint32_t*)self)[0x516] = param1[2] & 7;
    ((uint32_t*)self)[0x517] = (uint32_t)param1[3];
    return;
}
// 0x11bd22 CCanGolfBase::Deal_NlhsData
extern "C" void golfBaseProfile_CCanGolfBase_Deal_NlhsData([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    ((char*)self)[0x1508] = 1;
    ((char*)self)[0x1509] = 1;
    v1 = *param1;
    if (!v1) {
        ((int32_t*)self)[0x543] = (uint32_t)param1[1] + (uint32_t)param1[2] * 0x100;
        return;
    }
    if (v1 != 0x10) {
        if (v1 != 0x11)
            return;
        ((unsigned int*)self)[0x2c8] = 0;
        while (v2 = ((int32_t*)self)[0x2c8], v2 <= 0xe) {
            *(uint32_t*)((uintptr_t)self + (v2 + 0x550) * 4 + 0xc) =
                (uint32_t)param1[v2 * 2 + 1] + (uint32_t)param1[(v2 + 1) * 2] * 0x100;
            ((int32_t*)self)[0x2c8] = v2 + 1;
        }
        return;
    }
    ((unsigned int*)self)[0x2c8] = 0;
    while (v2 = ((int32_t*)self)[0x2c8], v2 <= 0xe) {
        ((int32_t*)self)[v2 + 0x544] =
            (uint32_t)param1[v2 * 2 + 1] + (uint32_t)param1[(v2 + 1) * 2] * 0x100;
        ((int32_t*)self)[0x2c8] = v2 + 1;
    }
    return;
}
// 0x11be72 CCanGolfBase::Deal_BaseInfo
extern "C" void golfBaseProfile_CCanGolfBase_Deal_BaseInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    if (0 <= (int32_t)((uint32_t)*param1 << 0x1f))
        return;
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    if (!(*param1 & 0xfc))
        return;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x11bf24 CCanGolfBase::Deal_SWCmd
extern "C" void golfBaseProfile_CCanGolfBase_Deal_SWCmd([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1,
                                                        [[maybe_unused]] unsigned char param2) {
    int32_t param1_00;

    switch (param1) {
    case 1:
        param1_00 = 0x10043;
        break;
    case 2:
        param1_00 = 0x10044;
        break;
    case 3:
        param1_00 = 0x1003e;
        break;
    case 4:
        param1_00 = 0x1003f;
        break;
    default:
        return;
    case 0x11:
        param1_00 = 0x10003;
        break;
    case 0x12:
        param1_00 = 0x10004;
    }
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x11bf74 CCanGolfBase::Deal_ParkStatus
extern "C" void
golfBaseProfile_CCanGolfBase_Deal_ParkStatus([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    ((char*)self)[0xf24] = 1;
    ((char*)self)[0xf25] = 1;
    ((uint8_t*)self)[0xf26] = *param1 & 1;
    v2 = -((int32_t)((uint32_t)*param1 << 0x1e) >> 0x1f);
    v1 = (uint8_t)(((uint32_t)*param1 << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x1650] = v1;
    if (((uint8_t*)self)[0x1658] == v2)
        return;
    ((uint8_t*)self)[0x1658] = v1;
    ((unsigned int*)self)[0x597] = 0;
    if (!v2) {
        *(uint8_t*)((uintptr_t)self + 0x1660) = v1;
        return;
    }
    *(uint8_t*)((uintptr_t)self + 0x1660) = 1;
    return;
}
// 0x11bfae CCanGolfBase::Deal_CarTime
extern "C" void golfBaseProfile_CCanGolfBase_Deal_CarTime([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf28), 0, 0x26);
    ((char*)self)[0xf28] = 1;
    ((char*)self)[0xf29] = 1;
    if (*param1 != 0xff) {
        ((unsigned short*)self)[0x796] = 1;
        ((int16_t*)self)[0x795] = *param1 + 2000;
    }
    if (param1[1] != 0xff) {
        ((unsigned short*)self)[0x798] = 1;
        ((uint16_t*)self)[0x797] = (uint16_t)param1[1];
    }
    if (param1[2] != 0xff) {
        ((unsigned short*)self)[0x79a] = 1;
        ((uint16_t*)self)[0x799] = (uint16_t)param1[2];
    }
    if (param1[3] != 0xff) {
        ((uint16_t*)self)[0x79b] = (uint16_t)(param1[3] >> 7);
        ((unsigned short*)self)[0x79c] = 1;
        ((unsigned short*)self)[0x79e] = 1;
        ((uint16_t*)self)[0x79d] = param1[3] & 0x1f;
    }
    if (param1[4] != 0xff) {
        ((unsigned short*)self)[0x7a0] = 1;
        ((uint16_t*)self)[0x79f] = (uint16_t)param1[4];
    }
    if (param1[5] != 0xff) {
        ((unsigned short*)self)[0x7a2] = 1;
        ((uint16_t*)self)[0x7a1] = (uint16_t)param1[5];
    }
    if (param1[6] == 0xff)
        return;
    ((unsigned short*)self)[0x7a6] = 1;
    ((uint16_t*)self)[0x7a5] = (uint16_t)(param1[6] >> 7);
    ((unsigned short*)self)[0x7a4] = 1;
    ((uint16_t*)self)[0x7a3] = param1[6] & 3;
    return;
}
// 0x11c0a8 CCanGolfBase::Deal_CarStatus
extern "C" void
golfBaseProfile_CCanGolfBase_Deal_CarStatus([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    uint32_t v3;
    bool v4;
    bool v5;

    v1 = *param1;
    if (v1 == 0x53) {
        ((char*)self)[0x104c] = 1;
        ((char*)self)[0x104d] = 1;
        ((uint8_t*)self)[0x104e] = param1[1];
        ((uint8_t*)self)[0x104f] = param1[2] >> 7;
        ((uint8_t*)self)[0x1050] = param1[2] & 0xf;
        ((uint8_t*)self)[0x1051] = param1[3] & 0x3f;
        ((uint8_t*)self)[0x1052] = param1[4] & 0x3f;
        return;
    }
    if (0x53 < v1) {
        if (v1 == 0xa0) {
            ((char*)self)[0xfd8] = 1;
            ((char*)self)[0xfd9] = 1;
            v1 = param1[1];
            v3 = (v1 & 0x1f) >> 4;
            ((uint8_t*)self)[0xfdb] = v1 & 0xf;
            ((uint8_t*)self)[0xfdc] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1e);
            v2 = param1[2] & 1;
            ((uint8_t*)self)[0xfdd] = v2;
            v2 = param1[3] & 3;
            ((uint8_t*)self)[0xfde] = v2;
            ((uint8_t*)self)[0xfdf] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1e);
            if ((((uint8_t*)self)[0xfda] != v3) &&
                (((uint8_t*)self)[0xfda] = (uint8_t)(((uint32_t)v1 << 0x1b) >> 0x1f), v3))
                dependency_CCan_GotoWin(self, 0xba);
            ((uint8_t*)self)[0xfe1] = param1[4] & 7;
            if ((param1[1] & 0x3f) >> 5 == (uint32_t)((uint8_t*)self)[0xfe0])
                return;
            ((uint8_t*)self)[0xfe0] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
            dependency_CCan_GotoWin(self, 0xdd);
            return;
        }
        if (0xa0 < v1) {
            if (v1 == 0xb2) {
                ((unsigned int*)self)[0x402] = 1;
                ((unsigned int*)self)[0x403] = 1;
                ((uint32_t*)self)[0x404] = (uint32_t)(param1[1] >> 7);
                ((uint32_t*)self)[0x405] = (param1[1] & 0x7f) >> 4;
                ((uint32_t*)self)[0x406] = (param1[1] & 0xf) >> 3;
                ((uint32_t*)self)[0x407] = (uint32_t)(param1[2] >> 6);
                return;
            }
            if (0xb2 < v1) {
                if (v1 == 0xc0) {
                    ((unsigned int*)self)[0x408] = 1;
                    ((unsigned int*)self)[0x409] = 1;
                    ((uint32_t*)self)[0x40a] = param1[1] & 3;
                    ((uint32_t*)self)[0x40b] = (uint32_t)param1[2];
                    ((uint32_t*)self)[0x40c] = (uint32_t)(param1[3] >> 7);
                    ((uint32_t*)self)[0x40d] = (uint32_t)param1[4];
                    return;
                }
                if (v1 != 0xc1)
                    return;
                ((unsigned int*)self)[0x40e] = 1;
                ((unsigned int*)self)[0x40f] = 1;
                ((uint32_t*)self)[0x410] = (uint32_t)param1[1];
                ((uint32_t*)self)[0x411] = (uint32_t)param1[2];
                ((uint32_t*)self)[0x412] = (uint32_t)param1[3];
                return;
            }
            if (v1 == 0xb0) {
                ((char*)self)[0xfec] = 1;
                ((char*)self)[0xfed] = 1;
                ((uint8_t*)self)[0xfee] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
                ((uint8_t*)self)[0xfef] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
                v1 = param1[1];
                ((char*)self)[0xff3] = 1;
                ((char*)self)[0xff4] = 1;
                ((uint8_t*)self)[0xff0] = (uint8_t)(((uint32_t)v1 << 0x1d) >> 0x1f);
                ((uint8_t*)self)[0xff6] = param1[2];
                ((uint8_t*)self)[0xff7] = param1[3];
                ((uint8_t*)self)[0xff8] = param1[4];
                return;
            }
            if (v1 != 0xb1)
                return;
            ((char*)self)[0xfe2] = 1;
            ((char*)self)[0xfe3] = 1;
            ((uint8_t*)self)[0xfe4] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
            ((uint8_t*)self)[0xfe5] = param1[1] & 1;
            ((uint8_t*)self)[0xfe6] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
            ((uint8_t*)self)[0xfe7] = param1[2] & 2;
            ((uint8_t*)self)[0xfe8] = param1[3] >> 7;
            ((uint8_t*)self)[0xfe9] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1f);
            ((uint8_t*)self)[0xfea] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
            return;
        }
        if (v1 == 0x70) {
            ((char*)self)[0xf9e] = 1;
            ((char*)self)[3999] = 1;
            ((uint8_t*)self)[4000] = param1[1] & 3;
            ((uint8_t*)self)[0xfa1] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1e);
            ((uint8_t*)self)[0xfa2] = param1[2] & 1;
            ((uint8_t*)self)[0xfa4] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
            ((uint8_t*)self)[0xfa5] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
            ((uint8_t*)self)[0xfa6] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
            ((uint8_t*)self)[0xfa7] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
            ((uint8_t*)self)[0xfa8] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
            ((uint8_t*)self)[0xfa9] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
            ((uint8_t*)self)[0xfab] = param1[2] >> 7;
            ((uint8_t*)self)[0xfac] = param1[3] >> 7;
            ((uint8_t*)self)[0xfad] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1f);
            return;
        }
        if (v1 <= 0x70) {
            if (v1 != 0x60)
                return;
            ((char*)self)[0xf96] = 1;
            ((char*)self)[0xf97] = 1;
            ((uint8_t*)self)[0xf98] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
            ((uint8_t*)self)[0xf99] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
            ((uint8_t*)self)[0xf9a] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
            ((uint8_t*)self)[0xf9b] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
            ((uint8_t*)self)[0xf9c] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
            return;
        }
        if (v1 == 0x80) {
            ((char*)self)[0xfae] = 1;
            ((char*)self)[0xfaf] = 1;
            ((uint8_t*)self)[0xfb0] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
            ((uint8_t*)self)[0xfb1] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
            ((uint8_t*)self)[0xfb2] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
            ((uint8_t*)self)[0xfb3] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
            ((uint8_t*)self)[0xfb4] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
            ((uint8_t*)self)[0xfb5] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
            ((uint8_t*)self)[0xfb6] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
            ((uint8_t*)self)[0xfb7] = param1[1] >> 7;
            ((uint8_t*)self)[0xfb8] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
            ((uint8_t*)self)[0xfb9] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
            return;
        }
        if (v1 != 0x90)
            return;
        ((char*)self)[0xfba] = 1;
        ((char*)self)[0xfbb] = 1;
        ((uint8_t*)self)[0xfbc] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
        ((uint8_t*)self)[0xfbd] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
        ((uint8_t*)self)[0xfbe] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
        ((uint8_t*)self)[0xfbf] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1e);
        ((uint8_t*)self)[0xfc0] = param1[2] & 3;
        ((uint8_t*)self)[0xfc1] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1e);
        ((uint8_t*)self)[0xfc2] = param1[3] & 3;
        return;
    }
    if (v1 == 0x31) {
        ((char*)self)[0xfc3] = 1;
        ((char*)self)[0xfc4] = 1;
        ((uint8_t*)self)[0xfc5] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
        ((uint8_t*)self)[0xfc6] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
        ((uint8_t*)self)[0xfc7] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
        ((uint8_t*)self)[0xfc8] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
        ((uint8_t*)self)[0xfc9] = param1[2] & 3;
        v1 = param1[2];
        ((uint8_t*)self)[0xfca] = v1 >> 4;
        if (5 <= v1 >> 4)
            ((char*)self)[0xfca] = 4;
        ((uint8_t*)self)[0xfcb] = (uint8_t)(((uint32_t)param1[3] << 0x1f) >> 0x1f);
        ((uint8_t*)self)[0xfcc] = (uint8_t)(((uint32_t)param1[3] << 0x1e) >> 0x1f);
        ((uint8_t*)self)[0xfcd] = (uint8_t)(((uint32_t)param1[3] << 0x1c) >> 0x1e);
        ((uint8_t*)self)[0xfce] = param1[3] >> 4;
        return;
    }
    if (0x31 < v1) {
        if (v1 == 0x50) {
            ((char*)self)[0xf8a] = 1;
            ((char*)self)[0xf8b] = 1;
            ((uint8_t*)self)[0xf8d] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
            ((uint8_t*)self)[0xf8e] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
            ((uint8_t*)self)[0xf92] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
            ((uint8_t*)self)[0xf8c] = param1[1] & 3;
            ((uint8_t*)self)[0xf8f] = param1[2];
            ((uint8_t*)self)[0xf90] = param1[3];
            ((uint8_t*)self)[0xf91] = param1[4];
            return;
        }
        if (v1 <= 0x50) {
            if (v1 != 0x40)
                return;
            ((char*)self)[0xf7f] = 1;
            ((char*)self)[0xf80] = 1;
            ((uint8_t*)self)[0xf81] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
            ((uint8_t*)self)[0xf86] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
            ((uint8_t*)self)[0xf87] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
            ((uint8_t*)self)[0xf88] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
            ((uint8_t*)self)[0xf89] = param1[1] >> 7;
            ((uint8_t*)self)[0xf82] = param1[2] & 0xf;
            ((uint8_t*)self)[0xf83] = param1[2] >> 4;
            ((uint8_t*)self)[0xf84] = param1[3] & 0xf;
            v1 = param1[3];
            ((char*)self)[0xff3] = 1;
            ((char*)self)[0xff4] = 1;
            ((uint8_t*)self)[0xf85] = v1 >> 4;
            ((uint8_t*)self)[0xff5] = param1[4] & 0xf;
            ((uint8_t*)self)[0xff9] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1d);
            ((uint8_t*)self)[0xffa] = param1[4] >> 7;
            return;
        }
        if (v1 == 0x51) {
            ((char*)self)[0xfcf] = 1;
            ((char*)self)[0xfd0] = 1;
            ((uint8_t*)self)[0xfd1] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
            ((uint8_t*)self)[0xfd6] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1d);
            ((uint8_t*)self)[0xfd2] = param1[2];
            ((uint8_t*)self)[0xfd3] = param1[3];
            ((uint8_t*)self)[0xfd4] = (uint8_t)(((uint32_t)param1[4] << 0x1f) >> 0x1f);
            ((uint8_t*)self)[0xfd5] = (uint8_t)(((uint32_t)param1[4] << 0x1e) >> 0x1f);
            v1 = param1[4];
            if (v1 & 8) {
                ((uint8_t*)self)[0xfd7] = v1 >> 4;
                return;
            }
            ((uint8_t*)self)[0xfd7] = v1 & 8;
            return;
        }
        if (v1 != 0x52)
            return;
        ((char*)self)[0xffb] = 1;
        ((char*)self)[0xffc] = 1;
        ((uint8_t*)self)[0xffd] = param1[1];
        ((uint8_t*)self)[0xffe] = param1[2];
        ((uint8_t*)self)[0xfff] = param1[3] & 0x3f;
        ((uint8_t*)self)[0x1001] = param1[3] >> 6;
        *(uint8_t*)((uintptr_t)self + 0x1000) = param1[4];
        return;
    }
    if (v1 == 0x10) {
        ((char*)self)[0xf6c] = 1;
        ((char*)self)[0xf6d] = 1;
        ((uint8_t*)self)[0xf6e] = param1[1] & 3;
        ((char*)self)[0x1053] = 1;
        ((char*)self)[0x1054] = 1;
        ((uint8_t*)self)[0x1055] = param1[1] & 3;
        ((uint8_t*)self)[0x1056] = param1[2] >> 7;
        return;
    }
    if (v1 <= 0x10) {
        if (!v1) {
            ((char*)self)[0xf68] = 1;
            ((char*)self)[0xf69] = 1;
            ((uint8_t*)self)[0xf6a] = param1[1];
            return;
        }
        return;
    }
    if (v1 == 0x20) {
        ((char*)self)[0xf70] = 1;
        ((char*)self)[0xf71] = 1;
        ((uint8_t*)self)[0xf72] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
        v1 = param1[1];
        ((uint8_t*)self)[0xf73] = (uint8_t)(((uint32_t)v1 << 0x1e) >> 0x1f);
        v2 = param1[2];
        ((uint8_t*)self)[0xf74] = v2;
        ((char*)self)[0xf75] = 0;
        if ((v1 & 3) >> 1) {
            v5 = 0x82 <= (uint8_t)(v2 - 0x14);
            v4 = (uint8_t)(v2 - 0x14) == 0x82;
        } else {
            v5 = 0xd2 <= (uint8_t)(v2 - 0x1e);
            v4 = (uint8_t)(v2 - 0x1e) == 0xd2;
        }
        if (!v5 || v4)
            ((char*)self)[0xf75] = 1;
        ((uint8_t*)self)[0xf76] = param1[3];
        return;
    }
    if (v1 != 0x30)
        return;
    ((char*)self)[0xf77] = 1;
    ((char*)self)[0xf78] = 1;
    ((uint8_t*)self)[0xf79] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf7a] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xf7e] = param1[1] >> 7;
    ((uint8_t*)self)[0xf7b] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf7c] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
    return;
}
// 0x11c702 CCanGolfBase::Deal_SelfAdt
extern "C" void golfBaseProfile_CCanGolfBase_Deal_SelfAdt([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t* v2;
    uint32_t v3;

    v1 = *param1;
    if (v1 == 0x51) {
        ((unsigned int*)self)[0x4e2] = 1;
        ((unsigned int*)self)[0x4e3] = 1;
        ((uint32_t*)self)[0x4e4] = param1[1] & 1;
        ((uint32_t*)self)[0x4e5] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x4e6] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x4e7] = (param1[1] & 0xf) >> 3;
        ((uint32_t*)self)[0x4e8] = (param1[1] & 0x1f) >> 4;
        ((uint32_t*)self)[0x4e9] = (param1[1] & 0x3f) >> 5;
        return;
    }
    if (0x52 <= v1) {
        if (v1 == 0x80) {
            ((unsigned int*)self)[0x4f7] = 1;
            ((unsigned int*)self)[0x4f8] = 1;
            ((uint32_t*)self)[0x4f9] = param1[1] & 1;
            ((uint32_t*)self)[0x4fa] = (param1[1] & 3) >> 1;
            ((uint32_t*)self)[0x4fb] = (param1[1] & 7) >> 2;
            ((uint32_t*)self)[0x4fc] = (param1[1] & 0xf) >> 3;
            ((uint32_t*)self)[0x4fd] = (param1[1] & 0x1f) >> 4;
            ((uint32_t*)self)[0x4fe] = (param1[1] & 0x3f) >> 5;
            ((uint32_t*)self)[0x4ff] = (param1[1] & 0x7f) >> 6;
            ((uint32_t*)self)[0x500] = (uint32_t)(param1[1] >> 7);
            ((uint32_t*)self)[0x501] = param1[2] & 1;
            ((uint32_t*)self)[0x502] = (param1[2] & 3) >> 1;
            return;
        }
        if (0x80 < v1) {
            if (v1 == 0xb0) {
                ((unsigned int*)self)[0x50b] = 1;
                ((unsigned int*)self)[0x50c] = 1;
                ((uint32_t*)self)[0x50d] = param1[1] & 1;
                return;
            }
            if (v1 != 0xb1) {
                if (v1 != 0x90)
                    return;
                ((unsigned int*)self)[0x503] = 1;
                ((unsigned int*)self)[0x504] = 1;
                ((uint32_t*)self)[0x505] = param1[1] & 1;
                ((uint32_t*)self)[0x506] = (param1[1] & 3) >> 1;
                ((uint32_t*)self)[0x507] = (param1[1] & 7) >> 2;
                ((uint32_t*)self)[0x508] = (param1[1] & 0xf) >> 3;
                ((uint32_t*)self)[0x509] = (param1[1] & 0x1f) >> 4;
                ((uint32_t*)self)[0x50a] = (param1[1] & 0x3f) >> 5;
                return;
            }
            ((unsigned int*)self)[0x52b] = 1;
            ((unsigned int*)self)[0x52c] = 1;
            ((uint32_t*)self)[0x52d] = (uint32_t)(param1[1] >> 7);
            return;
        }
        if (v1 != 0x60) {
            if (v1 != 0x70)
                return;
            v2 = &((uint32_t*)self)[0x4f0];
            ((unsigned int*)self)[0x4f1] = 1;
            ((unsigned int*)self)[0x4f2] = 1;
            ((uint32_t*)self)[0x4f3] = param1[1] & 1;
            ((uint32_t*)self)[0x4f4] = (param1[1] & 3) >> 1;
            ((uint32_t*)self)[0x4f5] = (param1[1] & 7) >> 2;
            v3 = (uint32_t)param1[1] << 0x1c;
            goto label_11c92e;
        }
        v2 = &((uint32_t*)self)[0x4f0];
        ((unsigned int*)self)[0x4ea] = 1;
        ((unsigned int*)self)[0x4eb] = 1;
        ((uint32_t*)self)[0x4ec] = param1[1] & 1;
        ((uint32_t*)self)[0x4ed] = (param1[1] & 3) >> 1;
        ((uint32_t*)self)[0x4ee] = (param1[1] & 7) >> 2;
        ((uint32_t*)self)[0x4ef] = (param1[1] & 0xf) >> 3;
        v3 = (param1[1] & 0x1f) >> 4;
    } else {
        if (v1 == 0x30) {
            ((unsigned int*)self)[0x4c0] = 1;
            ((unsigned int*)self)[0x4c1] = 1;
            ((uint32_t*)self)[0x4c2] = param1[1] & 1;
            ((uint32_t*)self)[0x4c3] = (param1[1] & 3) >> 1;
            ((uint32_t*)self)[0x4c4] = (param1[1] & 7) >> 2;
            return;
        }
        if (0x30 < v1) {
            if (v1 != 0x40) {
                if (v1 == 0x50) {
                    ((unsigned int*)self)[0x4d7] = 1;
                    ((unsigned int*)self)[0x4d8] = 1;
                    ((uint32_t*)self)[0x4d9] = param1[1] & 1;
                    ((uint32_t*)self)[0x4da] = (param1[1] & 3) >> 1;
                    ((uint32_t*)self)[0x4db] = (param1[1] & 7) >> 2;
                    ((uint32_t*)self)[0x4dc] = (param1[1] & 0xf) >> 3;
                    ((uint32_t*)self)[0x4dd] = (param1[1] & 0x1f) >> 4;
                    ((uint32_t*)self)[0x4de] = (param1[1] & 0x3f) >> 5;
                    ((uint32_t*)self)[0x4df] = (param1[1] & 0x7f) >> 6;
                    ((uint32_t*)self)[0x4e1] = (uint32_t)(param1[1] >> 7);
                    return;
                }
                if (v1 != 0x31)
                    return;
                ((unsigned int*)self)[0x4c5] = 1;
                ((unsigned int*)self)[0x4c6] = 1;
                ((uint32_t*)self)[0x4c7] = param1[1] & 1;
                ((uint32_t*)self)[0x4c8] = (param1[1] & 3) >> 1;
                ((uint32_t*)self)[0x4c9] = (param1[1] & 7) >> 2;
                ((uint32_t*)self)[0x4ca] = (param1[1] & 0xf) >> 3;
                ((uint32_t*)self)[0x4cb] = (param1[1] & 0x1f) >> 4;
                ((uint32_t*)self)[0x4cc] = (param1[1] & 0x3f) >> 5;
                return;
            }
            v2 = &((uint32_t*)self)[0x4d0];
            ((unsigned int*)self)[0x4ce] = 1;
            ((unsigned int*)self)[0x4cf] = 1;
            *v2 = param1[1] & 1;
            ((uint32_t*)self)[0x4d1] = (param1[1] & 3) >> 1;
            ((uint32_t*)self)[0x4d2] = (param1[1] & 7) >> 2;
            ((uint32_t*)self)[0x4d4] = (param1[1] & 0xf) >> 3;
            ((uint32_t*)self)[0x4d3] = (param1[1] & 0x1f) >> 4;
            ((uint32_t*)self)[0x4d5] = (param1[1] & 0x3f) >> 5;
            v3 = (uint32_t)param1[1] << 0x19;
        label_11c92e:
            v2[6] = v3 >> 0x1f;
            return;
        }
        if (v1 != 0x10) {
            if (v1 != 0x20)
                return;
            ((unsigned int*)self)[0x4ba] = 1;
            ((unsigned int*)self)[0x4bb] = 1;
            ((uint32_t*)self)[0x4bc] = param1[1] & 1;
            ((uint32_t*)self)[0x4bd] = (param1[1] & 3) >> 1;
            ((uint32_t*)self)[0x4be] = (param1[1] & 7) >> 2;
            return;
        }
        v2 = &((uint32_t*)self)[0x4b8];
        ((unsigned int*)self)[0x4b6] = 1;
        ((unsigned int*)self)[0x4b7] = 1;
        v3 = param1[1] & 1;
    }
    *v2 = v3;
    return;
}
// 0x11c9fa CCanGolfBase::Deal_DrivingData
extern "C" void
golfBaseProfile_CCanGolfBase_Deal_DrivingData([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    char* v1;
    uint8_t v2;
    char v3;
    uint32_t v4;

    ((char*)self)[0x124c] = 1;
    ((char*)self)[0x124d] = 1;
    v4 = *param1;
    if (0x43 <= v4) {
        if (v4 == 0x60) {
            ((char*)self)[0x1200] = 1;
            ((char*)self)[0x1201] = 1;
            ((uint8_t*)self)[0x1202] = param1[1] & 1;
            ((int16_t*)self)[0x902] = (uint16_t)param1[2] + (uint16_t)param1[3] * 0x100;
            return;
        }
        if (v4 <= 0x60) {
            if (3 <= v4 - 0x50)
                return;
            if (v4 != 0x51) {
                if (v4 != 0x52)
                    v1 = &((char*)self)[0x11e8];
                else {
                    v1 = &((char*)self)[0x11f8];
                }
            } else {
                v1 = &((char*)self)[0x11f0];
            }
            *v1 = 1;
            v1[1] = 1;
            *(uint32_t*)&v1[4] =
                (uint32_t)param1[3] * 0x10000 + (uint32_t)param1[2] * 0x100 + (uint32_t)param1[1];
            return;
        }
        if (v4 <= 0x6f)
            return;
        if (0x73 <= v4) {
            if (v4 != 0x80)
                return;
            ((char*)self)[0x1248] = 1;
            ((char*)self)[0x1249] = 1;
            ((uint8_t*)self)[0x124a] = param1[1];
            ((uint8_t*)self)[0x124b] = param1[2];
            return;
        }
        if (v4 != 0x71) {
            if (v4 != 0x72)
                v1 = &((char*)self)[0x1218];
            else {
                v1 = &((char*)self)[0x1238];
            }
        } else {
            v1 = &((char*)self)[0x1228];
        }
        *v1 = 1;
        v1[1] = 1;
        v2 = param1[1] & 1;
    } else {
        if (v4 <= 0x3f) {
            if (v4 <= 0x22) {
                if (0x20 <= v4) {
                    if (v4 != 0x21) {
                        if (v4 != 0x22)
                            v1 = &((char*)self)[0x1128];
                        else {
                            v1 = &((char*)self)[0x1148];
                        }
                    } else {
                        v1 = &((char*)self)[0x1138];
                    }
                    *v1 = 1;
                    v1[1] = 1;
                    v1[2] = param1[1] & 1;
                    *(double*)&v1[8] =
                        (double)((uint32_t)param1[4] * 0x10000 + (uint32_t)param1[3] * 0x100 +
                                 (uint32_t)param1[2] + (uint32_t)param1[5] * 0x1000000) /
                        10.0;
                    return;
                }
                if (v4 == 0x11) {
                    ((char*)self)[0x1208] = 1;
                    ((char*)self)[0x1209] = 1;
                    ((int16_t*)self)[0x905] = (uint16_t)param1[2] + (uint16_t)param1[3] * 0x100;
                    ((uint16_t*)self)[0x906] = param1[1] & 1;
                    return;
                }
                if (v4 == 0x12) {
                    ((char*)self)[0x120e] = 1;
                    ((char*)self)[0x120f] = 1;
                    ((int16_t*)self)[0x908] = ((int16_t*)self)[0x87d] + ((int16_t*)self)[0x905];
                    ((uint16_t*)self)[0x909] = param1[1] & 1;
                    return;
                }
                if (v4 != 0x10)
                    return;
                ((char*)self)[0x10f8] = 1;
                ((char*)self)[0x10f9] = 1;
                ((int16_t*)self)[0x87d] = (uint16_t)param1[2] + (uint16_t)param1[3] * 0x100;
                ((uint16_t*)self)[0x87e] = param1[1] & 1;
                return;
            }
            if (2 < v4 - 0x30)
                return;
            if (v4 != 0x31) {
                if (v4 != 0x32)
                    v1 = &((char*)self)[0x1158];
                else {
                    v1 = &((char*)self)[0x1178];
                }
            } else {
                v1 = &((char*)self)[0x1168];
            }
            v3 = 1;
            *v1 = 1;
            v1[1] = 1;
            v1[2] = param1[1];
            *(double*)&v1[8] = (double)((uint32_t)param1[2] + (uint32_t)param1[3] * 0x100);
            if ((param1[2] == 0xff) && (param1[3] == 0xff))
                v3 = 0;
            goto label_11cbe2;
        }
        if (v4 != 0x41) {
            if (v4 != 0x42)
                v1 = &((char*)self)[0x11b8];
            else {
                v1 = &((char*)self)[0x11d8];
            }
        } else {
            v1 = &((char*)self)[0x11c8];
        }
        *v1 = 1;
        v1[1] = 1;
        v2 = param1[1] & 3;
    }
    v3 = 1;
    v1[2] = v2;
    *(double*)&v1[8] = (double)((uint32_t)param1[2] + (uint32_t)param1[3] * 0x100);
label_11cbe2:
    v1[3] = v3;
    return;
}
// 0x11cc10 CCanGolfBase::Deal_CarTip
extern "C" void golfBaseProfile_CCanGolfBase_Deal_CarTip([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x1058), 0, 0x1c);
    ((char*)self)[0x1058] = 1;
    ((char*)self)[0x1059] = 1;
    v1 = *param1;
    v2 = 0;
    if ((((uint32_t)v1 - 1) & 0xff) <= 5) {
        ((uint8_t*)self)[0x105a] = v1;
        for (; v2 < (int32_t)v1; v2 = v2 + 1) {
            param1 = &param1[1];
            *(uint32_t*)((uintptr_t)self + v2 * 4 + 0x105c) = (uint32_t)*param1;
        }
        return;
    }
    ((char*)self)[0x105a] = 0;
    if (((char*)self)[0x1651] != '\b')
        return;
    *(uint8_t*)((uintptr_t)self + 0x105b) = param1[7];
    return;
}
// 0x11cc68 CCanGolfBase::Deal_CarReports
extern "C" void
golfBaseProfile_CCanGolfBase_Deal_CarReports([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    uint16_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x1074), 0, 0x84);
    ((char*)self)[0x1074] = 1;
    ((char*)self)[0x1075] = 1;
    v1 = *(uint16_t*)param1;
    ((uint16_t*)self)[0x83b] = v1;
    if (0x1f <= v1)
        ((unsigned short*)self)[0x83b] = 0x1e;
    v1 = ((uint16_t*)self)[0x83b];
    v2 = 0;
    while (v2 < (int32_t)v1) {
        v2 += 1;
        param1 = &((uint8_t*)param1)[2];
        *(uint32_t*)((uintptr_t)self + v2 * 4 + 0x1074) = (uint32_t) * (uint16_t*)param1;
    }
    return;
}
// 0x11ccbc CCanGolfBase::Deal_Convconsumers
extern "C" void
golfBaseProfile_CCanGolfBase_Deal_Convconsumers([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x1250), 0, 0x14);
    ((char*)self)[0x1250] = 1;
    ((char*)self)[0x1251] = 1;
    v1 = *param1;
    if (3 <= (((uint32_t)v1 - 1) & 0xff))
        return;
    ((uint8_t*)self)[0x1252] = v1;
    for (v2 = 0; v2 < (int32_t)v1; v2 = v2 + 1) {
        param1 = &param1[1];
        *(uint32_t*)((uintptr_t)self + v2 * 4 + 0x1254) = (uint32_t)*param1;
    }
    return;
}
// 0x11ccfe CCanGolfBase::Deal_Service
extern "C" void golfBaseProfile_CCanGolfBase_Deal_Service([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] unsigned char param2) {
    uint8_t v1;
    char* v2;

    v2 = &((char*)self)[0x12c0];
    ((char*)self)[0x12c8] = 1;
    ((char*)self)[0x12c9] = 1;
    v1 = *param1;
    if (v1 == 0x11) {
        v2 = &((char*)self)[0x12b8];
    label_11cd92:
        *v2 = 1;
        v2[1] = 1;
        v2[3] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
        v2[2] = param1[1] & 3;
        *(uint32_t*)&v2[4] = ((uint32_t)param1[2] + (uint32_t)param1[3] * 0x100) * 100;
        return;
    }
    if (0x12 <= v1) {
        if (v1 != 0x20) {
            if (v1 != 0x21)
                return;
            goto label_11cd92;
        }
        v2 = &((char*)self)[0x12b0];
    } else {
        if (!v1) {
            std::memset((void*)((uintptr_t)self + 0x1264), 0, 0x42);
            ((char*)self)[0x1264] = 1;
            ((char*)self)[0x1265] = 1;
            ((char*)self)[0x12c9] = 1;
            if (param2 <= 1)
                return;
            param2 -= 1;
            if (0x3f <= param2)
                param2 = 0x3f;
            std::memcpy(static_cast<uint8_t*>(self) + 0x1266, &param1[1], param2);
            return;
        }
        if (v1 != 0x10)
            return;
        v2 = &((char*)self)[0x12a8];
    }
    *v2 = 1;
    v2[1] = 1;
    *(uint16_t*)&v2[2] = param1[1] & 3;
    *(uint32_t*)&v2[4] = (uint32_t)param1[2] + (uint32_t)param1[3] * 0x100;
    return;
}
// 0x11d0d4 CCanGolfBase::DealInfoRzcUser
extern "C" void golfBaseProfile_CCanGolfBase_DealInfoRzcUser([[maybe_unused]] void* self) {
    char v1;

    v1 = ((char*)self)[0x17f7];
    if (v1) {
        ((char*)self)[0x17f7] = v1 + '\xff';
        if (v1 == '\x01') {
            ((unsigned int*)self)[0x1a] = 0;
            ((unsigned int*)self)[5] = 1;
            ((unsigned int*)self)[6] = 1;
            ((unsigned int*)self)[0x19] = 0;
            ((unsigned int*)self)[0x22] = 0;
        }
    }
    return;
}
// 0x11d30a CCanGolfBase::DealEleManageInfo
extern "C" void
golfBaseProfile_CCanGolfBase_DealEleManageInfo([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    int32_t v1;

    switch (*param1) {
    case 0:
        ((unsigned int*)self)[0x562] = 1;
        ((unsigned int*)self)[0x563] = 1;
        ((uint32_t*)self)[0x564] = param1[1] & 1;
        ((unsigned int*)self)[0x572] = 1;
        ((unsigned int*)self)[0x573] = 1;
        ((uint32_t*)self)[0x574] = (param1[1] & 3) >> 1;
        ((unsigned int*)self)[0x582] = 1;
        ((unsigned int*)self)[0x583] = 1;
        ((uint32_t*)self)[0x584] = (param1[1] & 7) >> 2;
        return;
    case 1:
        ((unsigned int*)self)[0x562] = 1;
        ((unsigned int*)self)[0x563] = 1;
        ((uint32_t*)self)[0x565] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x566] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x567] = (uint32_t)(param1[3] >> 7);
        v1 = 0x15c0;
        ((uint32_t*)self)[0x568] = (param1[3] & 0x7f) >> 6;
        ((uint32_t*)self)[0x569] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[0x56a] = (param1[3] & 0x1f) >> 4;
        ((uint32_t*)self)[0x56b] = param1[3] & 3;
        ((uint32_t*)self)[0x56c] = (uint32_t)param1[4];
        ((uint32_t*)self)[0x56d] = (uint32_t)param1[5];
        ((uint32_t*)self)[0x56e] = (uint32_t)param1[6];
        ((uint32_t*)self)[0x56f] = (uint32_t)param1[7];
        break;
    case 2:
        ((unsigned int*)self)[0x572] = 1;
        ((unsigned int*)self)[0x573] = 1;
        ((uint32_t*)self)[0x575] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x576] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x577] = (uint32_t)(param1[3] >> 7);
        v1 = 0x1600;
        ((uint32_t*)self)[0x578] = (param1[3] & 0x7f) >> 6;
        ((uint32_t*)self)[0x579] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[0x57a] = (param1[3] & 0x1f) >> 4;
        ((uint32_t*)self)[0x57b] = param1[3] & 3;
        ((uint32_t*)self)[0x57c] = (uint32_t)param1[4];
        ((uint32_t*)self)[0x57d] = (uint32_t)param1[5];
        ((uint32_t*)self)[0x57e] = (uint32_t)param1[6];
        ((uint32_t*)self)[0x57f] = (uint32_t)param1[7];
        break;
    case 3:
        ((unsigned int*)self)[0x582] = 1;
        ((unsigned int*)self)[0x583] = 1;
        ((uint32_t*)self)[0x585] = (uint32_t)param1[1];
        ((uint32_t*)self)[0x586] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x587] = (uint32_t)(param1[3] >> 7);
        ((uint32_t*)self)[0x588] = (param1[3] & 0x7f) >> 6;
        ((uint32_t*)self)[0x589] = (param1[3] & 0x3f) >> 5;
        ((uint32_t*)self)[0x58a] = (param1[3] & 0x1f) >> 4;
        ((uint32_t*)self)[0x58b] = param1[3] & 3;
        ((uint32_t*)self)[0x58c] = (uint32_t)param1[4];
        ((uint32_t*)self)[0x58d] = (uint32_t)param1[5];
        ((uint32_t*)self)[0x58e] = (uint32_t)param1[6];
        ((uint32_t*)self)[0x58f] = (uint32_t)param1[7];
        ((uint32_t*)self)[0x590] = (uint32_t)param1[8];
        ((uint32_t*)self)[0x591] = (uint32_t)param1[9];
        return;
    default:
        return;
    }
    *(uint32_t*)((uintptr_t)self + v1) = (uint32_t)param1[8];
    ((uint32_t*)((uintptr_t)self + v1))[1] = (uint32_t)param1[9];
    return;
}
// 0x11dab8 CCanGolfBase::SendParaCmd
extern "C" void golfBaseProfile_CCanGolfBase_SendParaCmd([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1,
                                                         [[maybe_unused]] unsigned char param2) {
    // The original decision tree mostly retains the parameter's low byte.
    // Only these exact signed command IDs change the transmitted byte.
    uint8_t command = uint8_t(param1);
    switch (param1) {
    case 0x70:
        command = 0x65;
        break;
    case 0x71:
        command = 0x66;
        break;
    case 0x72:
        command = 0x67;
        break;
    case 0x73:
        command = 0x68;
        break;
    case 0xa2:
        command = 0x24;
        break;
    case 0xa3:
        command = 0x25;
        break;
    case 0xa4:
        command = 0x26;
        break;
    case 0xa5:
        command = 0x27;
        break;
    case 0xa6:
        command = 0x28;
        break;
    case 0xd6:
        command = 0xe2;
        break;
    case 0xd7:
        command = 0xe1;
        break;
    case 0xd9:
        command = 0xe4;
        break;
    case 0xda:
        command = 0xe5;
        break;
    case 0xdb:
        command = 0xe6;
        break;
    case 0xdc:
        command = 0xe7;
        break;
    case 0xdd:
        command = 0xe3;
        break;
    case 0xde:
        command = 0xe8;
        break;
    case 0x200:
        command = 0xa0;
        break;
    case 0x201:
        command = 0xa1;
        break;
    case 0x202:
        command = 0xa2;
        break;
    case 0x203:
        command = 0xa3;
        break;
    case 0x204:
        command = 0xa4;
        break;
    default:
        break;
    }
    uint8_t packet[]{command, param2};
    transmit(self, 0xc6, packet, 2);
}
// 0x11e13c CCanGolfBase::SetCarTime
extern "C" void golfBaseProfile_CCanGolfBase_SetCarTime([[maybe_unused]] void* self,
                                                        [[maybe_unused]] void* param1) {
    const int32_t guard = __stack_chk_guard;
    const auto& time = *static_cast<const can59::abi::GolfTimeLayout*>(param1);
    uint8_t packet[8]{};
    if (time.year.value >= 2000)
        packet[0] = uint8_t(time.year.value - 2000);
    packet[1] = uint8_t(time.month.value);
    packet[2] = uint8_t(time.day.value);
    packet[3] = uint8_t(time.hour.value);
    if (time.timeMode.value)
        packet[3] |= 0x80;
    packet[4] = uint8_t(time.minute.value);
    packet[5] = uint8_t(time.second.value);
    packet[6] = uint8_t(time.dateFormat.value);
    if (time.ast.value)
        packet[6] |= 0x80;
    transmit(self, 0xa6, packet, 7);
    if (guard != __stack_chk_guard)
        __stack_chk_fail();
}
// 0x11e270 CCanGolfBase::Task_ParkStatus
extern "C" void golfBaseProfile_CCanGolfBase_Task_ParkStatus([[maybe_unused]] void* self) {
    if (!static_cast<uint8_t*>(self)[0x1660]) {
        word(self, 0x165c) = 0;
        return;
    }
    const uint32_t tick = word(self, 0x165c) + 1u;
    word(self, 0x165c) = tick;
    __android_log_print(3, "[lgb]CanNative", "m_ParkAssistTick = %d", int32_t(tick));
    if (word(self, 0x165c) <= 20u)
        return;
    word(self, 0x165c) = 20;
    dependency_CCanGolfBase_QueryData(self, 0x22, 0);
}
// 0x11e61e CCanGolfBase::Deal_Eps
extern "C" void golfBaseProfile_CCanGolfBase_Deal_Eps([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    unsigned short v1;
    int32_t v2;

    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = GetTickCount();
    std::memcpy((void*)((uintptr_t)self + 0x442), param1, 2);
    v2 = signedDivide(((int16_t*)self)[0x221] * 0x438, 0x4d00);
    v1 = (unsigned short)-v2;
    ((unsigned short*)self)[0x221] = v1;
    if ((-v2 & 0xffffU) == (uint32_t)((uint16_t*)self)[0x222])
        return;
    ((unsigned short*)self)[0x222] = v1;
    ((char*)self)[0x440] = 1;
    return;
}
