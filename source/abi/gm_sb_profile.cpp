// Reconstructed from typed Kuna and original Thumb instructions; no original ELF dependency.
#include "can59/abi/GmSbProfile.hpp"
#include <cstring>
#include <android/log.h>
static_assert(sizeof(void*) == 4);
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_CCan_CurrenPower(void*) __asm__("_ZN4CCan11CurrenPowerEv");
namespace {
constexpr int panelHoldKeys[] = {0x10001, 0x10002, 0x10044, 0x10043, 0x10048, 0x10049};
[[maybe_unused]] uint32_t& word(void* self, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
void transmit(void* self, unsigned command, uint8_t* bytes, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                bytes, length);
}
} // namespace
// 0x150594 CCanGmSb::DealModeInfo
extern "C" void gmSbProfile_CCanGmSb_DealModeInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    if ((((dependency_CCan_GetCanSubType(self) == 4) ||
          (dependency_CCan_GetCanSubType(self) == 5)) &&
         ((uint8_t)(*param1 - 3) < 2)) &&
        (param1[1] == 1)) {
        dependency_CCan_GotoWin(self, 0xd1);
        return;
    }
    return;
}
// 0x1505cc CCanGmSb::DealIll
extern "C" void gmSbProfile_CCanGmSb_DealIll([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    if ((((((dependency_CCan_GetCanSubType(self) != 3) &&
            (dependency_CCan_GetCanSubType(self) != 4)) &&
           (dependency_CCan_GetCanSubType(self) != 5)) &&
          ((dependency_CCan_GetCanSubType(self) != 6 &&
            (dependency_CCan_GetCanSubType(self) != 7)))) &&
         ((dependency_CCan_GetCanSubType(self) != 8 &&
           ((dependency_CCan_GetCanSubType(self) != 9 &&
             (dependency_CCan_GetCanSubType(self) != 10)))))) &&
        (dependency_CCan_GetCanSubType(self) != 0xb))
        return;
    ((char*)self)[0x1397] = 1;
    ((char*)self)[0x1398] = 1;
    if (((uint8_t*)self)[0x1399] == *param1)
        return;
    ((uint8_t*)self)[0x1399] = *param1 & 0x7f;
    dependency_CCan_GotoWin(self, 0xd3);
    return;
}
// 0x150652 CCanGmSb::DealCanUpdate
extern "C" void gmSbProfile_CCanGmSb_DealCanUpdate([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    v1 = *param1;
    if (v1 == 0x21) {
        std::memset((void*)((uintptr_t)self + 0x138c), 0, 8);
        ((char*)self)[0x138c] = 1;
        ((char*)self)[0x138d] = 1;
        ((int32_t*)self)[0x4e4] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
        return;
    }
    if (v1 != 99) {
        if (v1 != 0x11)
            return;
        std::memset((void*)((uintptr_t)self + 0x1389), 0, 3);
        ((char*)self)[0x1389] = 1;
        ((char*)self)[0x138a] = 1;
        ((uint8_t*)self)[0x138b] = param1[1];
        return;
    }
    std::memset((void*)((uintptr_t)self + 0x1394), 0, 3);
    ((char*)self)[0x1394] = 1;
    ((char*)self)[0x1395] = 1;
    ((uint8_t*)self)[0x1396] = param1[1];
    return;
}
// 0x1506be CCanGmSb::DealCanVer
extern "C" void gmSbProfile_CCanGmSb_DealCanVer([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0x22);
    return;
}
// 0x1506ec CCanGmSb::DealXt5OnStar
extern "C" void gmSbProfile_CCanGmSb_DealXt5OnStar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    word(self, 0x107c) = 1;
    word(self, 0x1078) = 1;
    const uint8_t value = param1[0];
    auto* bytes = static_cast<uint8_t*>(self);
    if (bytes[0x13a7] == value)
        return;
    bytes[0x13a7] = value;
    word(self, 0x1080) = value;
    __android_log_print(3, "[lgb]CanNative", " m_OnStarSta.Sta= %d", int(value));
    // The original reloads status after the log callback.
    dependency_CCan_GotoWin(self, bytes[0x13a7] ? 0xd4 : 0xd2);
}
// 0x150874 CCanGmSb::DealPanelKey
extern "C" void gmSbProfile_CCanGmSb_DealPanelKey([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    uint32_t v1;
    int32_t v2;

    v1 = param1;
    if (0x30 <= v1) {
        if (!param2) {
            v2 = 0;
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        v1 = v1 - 0x30 & 0xff;
        if (v1 <= 5) {
            v2 = panelHoldKeys[v1];
            dependency_CCan_HandleKeyDirect(self, v2);
            return;
        }
        v2 = 0;
        dependency_CCan_HandleKeyDirect(self, v2);
        return;
    }
    if (param2 != 1)
        return;
    switch (v1) {
    case 1:
        v2 = 0x10056;
        break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        v2 = v1 + 0x10005;
        break;
    case 8:
    case 0x1c:
        v2 = 0x1001b;
        break;
    case 9:
        v2 = 0x10012;
        break;
    case 10:
        v2 = 0x10005;
        break;
    case 0xb:
        v2 = 0x10058;
        break;
    case 0xc:
        v2 = 0x10035;
        break;
    case 0xd:
        dependency_CCan_GetBtInfo(self);
        v2 = (((char*)self)[0xbd0] != '\x02') ? 0x10000 : 0x10003;
        break;
    case 0xe:
    case 0x19:
    case 0x2a:
        v2 = 0x10043;
        break;
    case 0xf:
    case 0x1a:
    case 0x2b:
        v2 = 0x10044;
        break;
    case 0x10:
        v2 = 0x10029;
        break;
    case 0x11:
        v2 = 0x10023;
        break;
    case 0x12:
        v2 = 0x1001c;
        break;
    case 0x13:
        v2 = 0x10019;
        break;
    case 0x14:
        v2 = 0x10040;
        break;
    case 0x15:
        v2 = 0x1002d;
        break;
    case 0x16:
        v2 = 0x10026;
        break;
    case 0x17:
        v2 = 0x1002c;
        break;
    case 0x18:
    case 0x27:
        v2 = 0x10047;
        break;
    case 0x1b:
        v2 = 0x10003;
        break;
    case 0x1d:
        v2 = 0x10055;
        goto label_15092a;
    case 0x1e:
        v2 = 0x10003;
        goto label_15092a;
    case 0x1f:
        v2 = 0x10004;
        goto label_15092a;
    case 0x20:
        v2 = 0x10041;
        goto label_15092a;
    default:
        goto label_15092e;
    case 0x25:
        v2 = 0x1003e;
        goto label_15092a;
    case 0x26:
        v2 = 0x1003f;
    label_15092a:
        dependency_CCan_HandleKeyDirect(self, v2);
    label_15092e:
        v2 = 0;
        break;
    case 0x28:
        v2 = 0x10015;
        break;
    case 0x29:
        v2 = 0x10017;
    }
    dependency_CCan_HandleKeyDirect(self, v2);
    return;
}
// 0x150ed0 CCanGmSb::DealOilMsg
extern "C" void gmSbProfile_CCanGmSb_DealOilMsg([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x469] = 1;
    ((unsigned int*)self)[0x46a] = 1;
    v3 = (uint32_t)*param1 * 10 + (uint32_t)param1[1];
    ((int32_t*)self)[0x46b] = v3;
    v2 = (uint32_t)param1[2] * 10 + (uint32_t)param1[3];
    ((int32_t*)self)[0x46c] = v2;
    v1 = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    ((int32_t*)self)[0x46d] = v1;
    ((int32_t*)self)[0x13] = v3;
    ((int32_t*)self)[0x14] = v2;
    ((int32_t*)self)[0x15] = v1;
    return;
}
// 0x150f40 CCanGmSb::RadarCtrl
extern "C" void gmSbProfile_CCanGmSb_RadarCtrl([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    uint8_t payload = param1 & 1;
    transmit(self, 0x84, &payload, 1);
}
// 0x151050 CCanGmSb::DealCarSetOther
extern "C" void gmSbProfile_CCanGmSb_DealCarSetOther([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0x1361), 0, 0x12);
    ((char*)self)[0x1361] = 1;
    ((char*)self)[0x1362] = 1;
    ((uint8_t*)self)[0x1363] = (uint8_t)(((uint32_t)*param1 << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x1364] = (uint8_t)(((uint32_t)*param1 << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0x1365] = param1[1] >> 7;
    ((uint8_t*)self)[0x1366] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1367] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1368] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x1369] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x136a] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1e);
    ((uint8_t*)self)[0x136b] = param1[2] >> 7;
    ((uint8_t*)self)[0x136c] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x136d] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x136e] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x136f] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0x1370] = param1[2] & 3;
    return;
}
// 0x15133e CCanGmSb::CarModeCtl
extern "C" void gmSbProfile_CCanGmSb_CarModeCtl([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    const unsigned power = dependency_CCan_CurrenPower(self);
    uint8_t payload[3] = {uint8_t(power == 3 ? 0 : 0x80), param2, 0};
    transmit(self, 0x91, payload, sizeof payload);
}
// 0x151518 CCanGmSb::CarTouchCtl
extern "C" void gmSbProfile_CCanGmSb_CarTouchCtl([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1,
                                                 [[maybe_unused]] int param2,
                                                 [[maybe_unused]] int param3) {
    uint8_t payload[6] = {uint8_t(uint32_t(param1) >> 8),
                          uint8_t(param1),
                          uint8_t(uint32_t(param2) >> 8),
                          uint8_t(param2),
                          0,
                          uint8_t(param3)};
    transmit(self, 0x94, payload, sizeof payload);
}
// 0x161cdc CCanGMC::DealOnStar
extern "C" void gmSbProfile_CCanGMC_DealOnStar([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;

    param1_00 = 0xbe;
    if (!*param1)
        param1_00 = 0xbd;
    dependency_CCan_GotoWin(self, param1_00);
    return;
}
// 0x1a4696 CCanGmCaptivaOd::DealPcInfo
extern "C" void gmSbProfile_CCanGmCaptivaOd_DealPcInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    if (*param1 != 1)
        return;
    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    ((int32_t*)self)[0x3c7] = (uint32_t)param1[2] + (uint32_t)param1[1] * 0x100;
    ((int32_t*)self)[0x3c8] = (uint32_t)param1[4] + (uint32_t)param1[3] * 0x100;
    ((uint8_t*)self)[0xf24] = (uint8_t)(((uint32_t)param1[5] << 0x1a) >> 0x1e);
    ((uint8_t*)self)[0xf25] = param1[5] >> 7;
    ((uint8_t*)self)[0xf26] = param1[6];
    return;
}
