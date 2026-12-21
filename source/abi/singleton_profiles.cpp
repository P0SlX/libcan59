#include "can59/abi/SingletonProfiles.hpp"
#include <android/log.h>
#include <cstring>
#include <cstdint>

extern "C" unsigned singletonDirectKey(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned singletonGotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void singletonAudiBase(void*, std::uint8_t*) __asm__("_ZN10CCanAudiA312DealBaseInfoEPh");
extern "C" unsigned singletonSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned singletonSleep(int) __asm__("_Z5Sleepi");
extern "C" void singletonCcH2Camera(void*, int) __asm__("_ZN10CCanCcH2Wc10CallRCamerEi");
extern "C" void singletonCcH6Camera(void*, int) __asm__("_ZN10CCanCcH6Wc10CallRCamerEi");
extern "C" void singletonCos1Camera(void*, int) __asm__("_ZN15CCanChanACos1Wc10CallRCamerEi");
extern "C" void singletonCs75Camera(void*, int) __asm__("_ZN15CCanChanACs75Wc10CallRCamerEi");
extern "C" void singletonCx70Camera(void*, int) __asm__("_ZN15CCanChanACx70Wc10CallRCamerEi");
extern "C" void singletonMuteSet(std::uint8_t) __asm__("_Z11Can_MuteSeth");
extern "C" void singletonHandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" void singletonBeibenQuery(void*, std::uint8_t,
                                     std::uint8_t) __asm__("_ZN19CCan_Beiben_BB94_Ts5QueryEhh");
extern "C" void singletonZlzkQuery(void*, std::uint8_t,
                                   std::uint8_t) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts5QueryEhh");
extern "C" unsigned singletonPg2xKey(void*, std::uint8_t,
                                     std::uint8_t) __asm__("_ZN8CCanPg2x9DealSWKeyEhh");
extern "C" void singletonFreemontTemp(void*, int) __asm__("_ZN14CCanFreemontXc8Temp2StrEi");
extern "C" unsigned singletonGetTickCount() __asm__("_Z12GetTickCountv");
extern "C" unsigned singletonDealVolKey(void*, int, int, int,
                                        int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" unsigned singletonUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" void singletonTeanaMKeySet(void*, std::uint8_t,
                                      std::uint8_t) __asm__("_ZN14CCanTeanaOldDj7MKeySetEhh");
extern "C" void singletonGetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void singletonGetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned singletonIsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned singletonGetVol() __asm__("_Z10Can_GetVolv");
extern "C" void singletonGetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned singletonIsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned singletonIsVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" void singletonHyundaiSendTime(void*) __asm__("_ZN14CCanHyundaiXbs8SendTimeEv");
extern "C" void singletonB70CarSet(void*, std::uint8_t,
                                   std::uint8_t) __asm__("_ZN10CCanB70_146CarSetEhh");
extern "C" void singletonCcWcCamera(void*, int) __asm__("_ZN8CCanCCWc10CallRCamerEi");
extern "C" void singletonCrosstourQuery(void*, std::uint8_t,
                                        std::uint8_t) __asm__("_ZN15CCanCrosstour145QueryEhh");
extern "C" void singletonCcH2CarSet(void*, std::uint8_t, std::uint8_t,
                                    std::uint8_t) __asm__("_ZN8CCanCcH26CarSetEhhh");
extern "C" void singletonCcH2BaseCamera(void*, int) __asm__("_ZN8CCanCcH210CallRCamerEi");
extern "C" void singletonCs75SlideCamera(void*, int) __asm__("_ZN8CCanCS7512CallSlideCamEi");
extern "C" void singletonTurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" void singletonBaseSetCallback(void*, int (*)(unsigned long),
                                         int) __asm__("_ZN4CCan11SetCallBackEPFimEi");
extern "C" unsigned singletonGetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned singletonGlobalFsCanTp() __asm__("_Z14Can_GetFsCanTpv");
extern "C" void singletonLuxgenCamera(void*, int) __asm__("_ZN12CCanLuxgenWc10CallRCamerEi");
extern "C" void singletonBencTemp(void*, std::uint8_t) __asm__("_ZN11CCanBencRzc8Temp2StrEh");
extern "C" unsigned singletonGetYw10() __asm__("_Z7GetYw10v");
extern "C" void singletonHandleDoor(void*) __asm__("_ZN4CCan10HandleDoorEv");
extern "C" unsigned singletonCurrentPower(void*) __asm__("_ZN4CCan11CurrenPowerEv");
extern "C" void singletonSetCans(std::uint8_t, std::uint8_t) __asm__("_Z7SetCanshh");
extern "C" unsigned singletonGetCans(std::uint8_t) __asm__("_Z7GetCansh");
extern "C" unsigned singletonGetLgb1() __asm__("_Z7GetLgb1v");
extern "C" unsigned singletonGetLgb4() __asm__("_Z7GetLgb4v");
extern "C" void singletonSendCan360(std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                                    std::uint8_t, std::uint8_t, std::uint8_t,
                                    std::uint8_t) __asm__("_Z17Can_SendCan360Msghhhhhhhh");
extern "C" void singletonAccordBnrCamera(void*, int) __asm__("_ZN14CCanAccord_Bnr10CallRCamerEi");
extern "C" void singletonMzdCx7AmpSet(void*, std::uint8_t,
                                      std::uint8_t) __asm__("_ZN11CCanMZD_CX76AmpSetEhh");
extern "C" void singletonFiatDjTemp2RStr(void*, int) __asm__("_ZN10CCanFiatDj9Temp2RStrEi");

namespace {
std::uint8_t subuarLzAmpMode;
std::uint8_t accord7WcToggle;
std::uint8_t accord7CytToggle;
std::uint8_t teanaOldMediaState;
int hyundaiVolumeMute = -1;
int hyundaiVolume = -1;
std::uint8_t kadjarDriveMode = 0xff;
std::uint8_t renaultKoleosSos = 0xff;
std::uint8_t bencAuxMode;
std::uint8_t alfaRomeoBrake;
unsigned mitSubishiAmpTick;
unsigned lincolnActivePark;
std::int8_t ccH2Idrive;
std::uint8_t hondaDaAvm;
std::uint8_t teanaOldWcMode;
unsigned lexusLzTouchX;
unsigned lexusLzTouchY;
std::uint8_t kadjarVolume;
std::uint8_t audiXbsAudioState;
std::uint8_t audiZmytAudioState;
std::uint8_t lincolnChairMode;
std::uint8_t lexusZmytMode;
std::uint8_t teanaOldWcAudioMode;
std::uint8_t accord8State = 0xff;
std::uint8_t accord8XbsState = 0xff;
std::uint8_t lincolnMode;
std::uint8_t renaultMultiSense;
void send(void* self, unsigned command, std::uint8_t* payload, unsigned size) {
    auto table = *static_cast<std::uintptr_t*>(self);
    auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t*, unsigned)>(target)(self, command,
                                                                                     payload, size);
}
void sendFour(void* self, unsigned command, std::uint8_t a, std::uint8_t b, std::uint8_t c,
              std::uint8_t d) {
    auto table = *static_cast<std::uintptr_t*>(self);
    auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x3c);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t, std::uint8_t, std::uint8_t,
                                  std::uint8_t)>(target)(self, command, a, b, c, d);
}
void sendTriple(void* self, unsigned command, unsigned first, unsigned second) {
    auto table = *static_cast<std::uintptr_t*>(self);
    auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x34);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned, unsigned)>(target)(self, command,
                                                                                first, second);
}
void sendThreeSlot34(void* self, unsigned command, unsigned first, unsigned second,
                     unsigned third) {
    auto table = *static_cast<std::uintptr_t*>(self);
    auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x34);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned, unsigned, unsigned)>(target)(
        self, command, first, second, third);
}
void sendThreeSlot38(void* self, unsigned command, std::uint8_t a, std::uint8_t b, std::uint8_t c) {
    auto table = *static_cast<std::uintptr_t*>(self);
    auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x38);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t, std::uint8_t, std::uint8_t)>(
        target)(self, command, a, b, c);
}
void sendValue(void* self, unsigned command, unsigned value) {
    auto table = *static_cast<std::uintptr_t*>(self);
    auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x30);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned)>(target)(self, command, value);
}
} // namespace

extern "C" void profile_CCanAccordLowXbs_CarRvsSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x84, &payload, 1);
}

extern "C" void profile_CCanAlfaRomeo_DealTemp(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    *reinterpret_cast<std::uint32_t*>(bytes + 0x450) = 1;
    *reinterpret_cast<std::uint32_t*>(bytes + 0x454) = 1;
    const unsigned raw = *input;
    *reinterpret_cast<std::uint32_t*>(bytes + 0x458) = raw;
    const std::int32_t value =
        (raw == 0 || raw == 0xff) ? -1000 : static_cast<std::int32_t>(raw * 5) - 400;
    *reinterpret_cast<std::int32_t*>(bytes + 0x458) = value;
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", value);
}

extern "C" void profile_CCanAudiA3_DealCmd(void* self, std::uint8_t command, std::uint8_t* input,
                                           std::uint8_t) {
    if (command == 0)
        singletonAudiBase(self, input);
}

extern "C" void profile_CCanAudiRzc_Deal_SWKey(void* self, std::uint8_t key, std::uint8_t state) {
    if (state != 1)
        return;
    int translated = 0;
    switch (key) {
    case 1:
        translated = 0x10001;
        break;
    case 2:
        translated = 0x10002;
        break;
    case 3:
        translated = 0x10044;
        break;
    case 4:
        translated = 0x10043;
        break;
    case 5:
    case 9:
        translated = 0x10003;
        break;
    case 6:
        translated = 0x10000;
        break;
    case 7:
        translated = 0x10005;
        break;
    case 8:
        translated = 0x10054;
        break;
    case 10:
    case 11:
        translated = 0x10004;
        break;
    case 22:
        translated = 0x10029;
        break;
    default:
        return;
    }
    singletonDirectKey(self, translated);
}

extern "C" void profile_CCanBC_VITO_DealAqdInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x460] = 1;
    bytes[0x461] = 1;
    bytes[0x462] = static_cast<std::uint8_t>(*input >> 7);
    bytes[0x463] = static_cast<std::uint8_t>((*input >> 6) & 1);
    const std::uint8_t previous = bytes[0xf31];
    const std::uint8_t next = static_cast<std::uint8_t>(*input & 0xc0);
    if (previous == next)
        return;
    bytes[0xf31] = next;
    if (next)
        singletonGotoWin(self, 0x80);
}

extern "C" unsigned profile_CCanBX80__DealKey(void* self, std::uint8_t key, std::uint8_t state) {
    static constexpr int translated[] = {0x10001, 0x10002, 0x10044, 0x10043, 0x10003,
                                         0x10000, 0x10005, 0,       0x10003, 0x10004};
    if (state == 1 && key >= 1 && key <= 10 && translated[key - 1])
        singletonDirectKey(self, translated[key - 1]);
    return 0;
}

extern "C" void profile_CCanBravo_UsbControl(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x82, &payload, 1);
}

extern "C" void profile_CCanBusESSE_DealMode(void* self, std::uint8_t mode) {
    static constexpr int translated[] = {0x10016, 0x10015, 0x10018, 0x10003, 0x10017, 0x10057};
    if (mode >= 1 && mode <= 6)
        singletonDirectKey(self, translated[mode - 1]);
}

extern "C" void profile_CCanBwmMiniLz_DealDynmicInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[0x19] = (input[3] >> 6) & 1;
    words[0x1a] = input[3] >> 7;
    if (words[0x19] && words[0x1a]) {
        words[0x22] = 1;
        words[0x19] = 0;
        words[0x1a] = 0;
    } else {
        words[0x22] = 0;
    }
}

extern "C" void profile_CCanBydRsw_DealPm25Info(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3cf] = 1;
    words[0x3d0] = 1;
    words[0x3d1] = input[0] >> 7;
    words[0x3d2] = (input[0] >> 6) & 1;
    words[0x3d3] = (input[0] >> 5) & 1;
    words[0x3d4] = (input[0] >> 4) & 1;
    words[0x3d5] = (input[0] >> 2) & 3;
    words[0x3d6] = input[0] & 3;
    words[0x3d7] = static_cast<unsigned>(input[1]) + (static_cast<unsigned>(input[2]) << 8);
    words[0x3d8] = static_cast<unsigned>(input[3]) + (static_cast<unsigned>(input[4]) << 8);
    words[0x3d9] = input[5] >> 7;
    words[0x3da] = (input[5] >> 6) & 1;
    words[0x3db] = (input[5] >> 3) & 7;
    words[0x3dc] = input[5] & 7;
    if (words[0x3dd] != input[6]) {
        words[0x3dd] = input[6] & 7;
        if (words[0x3dd] == 1)
            singletonGotoWin(self, 0xdb);
    }
}

extern "C" void profile_CCanCcH2Wc_DealCamera(void* self, std::uint8_t* input) {
    const std::uint8_t mode = input[0];
    if (mode == 0)
        singletonCcH2Camera(self, 2);
    else if (mode == 1)
        singletonCcH2Camera(self, 1);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c8] = 1;
    words[0x3c9] = 1;
    words[0x3ca] = input[1];
}

extern "C" void profile_CCanCcH6Wc_DealCamera(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) == 5 || singletonSubtype(self) == 6) {
        auto* words = static_cast<std::uint32_t*>(self);
        words[0x3f0] = 1;
        words[0x3f1] = 1;
        words[0x3f2] = input[2];
        words[0x3f3] = input[3];
        words[0x3f4] = input[4];
        words[0x3f5] = input[5];
        words[0x3f6] = input[6];
        words[0x3f7] = (input[0] >> 5) & 1;
        words[0x3f8] = (input[0] >> 4) & 1;
        words[0x3f9] = (input[0] >> 2) & 3;
        words[0x3fa] = input[0] & 3;
        return;
    }
    if (input[2] == 0)
        singletonCcH6Camera(self, 2);
    else if (input[2] == 1)
        singletonCcH6Camera(self, 1);
}

extern "C" void profile_CCanChanACos1Wc_DealVedioSta(void* self, std::uint8_t* input) {
    if (input[0] == 0)
        singletonCos1Camera(self, 2);
    else if (input[0] == 1)
        singletonCos1Camera(self, 1);
}

extern "C" void profile_CCanChanACs75Wc_DealVedioSta(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3cb] = 1;
    words[0x3cc] = 1;
    if (input[0] == 0)
        singletonCs75Camera(self, 2);
    else if (input[0] == 1)
        singletonCs75Camera(self, 1);
    words[0x3cd] = input[1];
}

extern "C" void profile_CCanChanACx70Wc_DealVedioSta(void* self, std::uint8_t* input) {
    if (input[0] == 0)
        singletonCx70Camera(self, 2);
    else if (input[0] == 1)
        singletonCx70Camera(self, 1);
}

extern "C" void profile_CCanCheryAiRuize_CarAcSet(void* self, std::uint8_t first,
                                                  std::uint8_t second) {
    std::uint8_t payload[2] = {first, second};
    send(self, 0xa8, payload, 2);
    singletonSleep(50);
}

extern "C" void profile_CCanCheryTiggo_CarLangSet(void* self, std::uint8_t value) {
    if (value > 1)
        return;
    std::uint8_t payload = value;
    send(self, 0x84, &payload, 1);
    singletonSleep(50);
}

extern "C" void profile_CCanCheryWc_TouchKey(void* self, std::uint8_t, int first, int second) {
    std::uint8_t payload[6] = {1,
                               static_cast<std::uint8_t>(first >> 8),
                               static_cast<std::uint8_t>(first),
                               static_cast<std::uint8_t>(second >> 8),
                               static_cast<std::uint8_t>(second),
                               0};
    send(self, 0x2c, payload, 6);
}

extern "C" void profile_CCanChryslerCnbt_AmpCmd(void* self, std::uint8_t a, std::uint8_t b,
                                                std::uint8_t c, std::uint8_t d, std::uint8_t e,
                                                std::uint8_t f) {
    std::uint8_t payload[6] = {a, b, c, d, e, f};
    send(self, 0xa3, payload, 6);
}

extern "C" void profile_CCanCrownhWc_DealHeadStatus(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    *reinterpret_cast<std::uint32_t*>(bytes + 0xf20) = 1;
    *reinterpret_cast<std::uint32_t*>(bytes + 0xf24) = 1;
    const std::uint8_t previous = bytes[0xf8d];
    *reinterpret_cast<std::uint32_t*>(bytes + 0xf28) = input[0] >> 7;
    *reinterpret_cast<std::uint32_t*>(bytes + 0xf2c) = (input[0] >> 6) & 1;
    const std::uint8_t next = input[0] & 0xf;
    *reinterpret_cast<std::uint32_t*>(bytes + 0xf30) = next;
    if (previous != next) {
        bytes[0xf8d] = next;
        if (next <= 1)
            singletonGotoWin(self, 0xc7);
    }
    *reinterpret_cast<std::uint32_t*>(bytes + 0xf34) = input[1] >> 7;
    *reinterpret_cast<std::uint32_t*>(bytes + 0xf38) = input[1] & 0x7f;
}

extern "C" bool profile_CCanCytS6_CheckCmd(void*, std::uint8_t* input) {
    return input[0] == 0x55 && input[7] == 0xaa;
}

extern "C" void profile_CCanDayunTS_DealAcVer(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0x39c, 0, 0x3c);
    auto& length = *reinterpret_cast<std::int32_t*>(bytes + 0xefc);
    if (length > 49)
        length = 49;
    const std::int32_t count = length;
    auto& index = *reinterpret_cast<std::int32_t*>(bytes + 0xb20);
    index = 0;
    while (index < count) {
        bytes[0x3a4 + index] = input[index];
        ++index;
    }
    *reinterpret_cast<std::uint32_t*>(bytes + 0x39c) = 1;
    *reinterpret_cast<std::uint32_t*>(bytes + 0x3a0) = 1;
}

extern "C" void profile_CCanDfJyX5_RecordCmd(void* self, std::uint8_t first, std::uint8_t second,
                                             int third, int fourth) {
    std::uint8_t payload[6] = {first,
                               second,
                               static_cast<std::uint8_t>(third >> 8),
                               static_cast<std::uint8_t>(third),
                               static_cast<std::uint8_t>(fourth >> 8),
                               static_cast<std::uint8_t>(fourth)};
    send(self, 0x83, payload, 6);
}

extern "C" void profile_CCanDffgS560_CameraSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x84, &payload, 1);
}

extern "C" void profile_CCanFIAT_UsbControl(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x92, &payload, 1);
}

extern "C" void profile_CCanHM_FML_CarType(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x8c, &payload, 1);
}

extern "C" void profile_CCanGeelyBoyOd_AvmCmd(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x82, &payload, 1);
}

extern "C" void profile_CCanDffgSx5Xzc_CameraSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x84, &payload, 1);
}

extern "C" void profile_CCanKaiYi3X_DealPhone(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf23] == input[0])
        return;
    bytes[0xf23] = input[0];
    singletonGotoWin(self, 0xc6);
}

extern "C" void profile_CCanJaguarLz_CarTypeCmd(void* self) {
    auto table = *static_cast<std::uintptr_t*>(self);
    auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x30);
    const auto value = static_cast<std::uint8_t>(singletonSubtype(self) + 0x11);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned)>(target)(self, 0x84, value);
}

extern "C" void profile_CCanHondaAccord9Wc_PcSet(void* self, std::uint8_t a, std::uint8_t b,
                                                 std::uint8_t c, std::uint8_t d) {
    sendFour(self, 0x1b, a, b, c, d);
}

extern "C" void profile_CCanVolvoXc60Lz_DealVinInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    for (unsigned i = 0; i < 17; ++i)
        words[0x3c8 + i] = input[i];
}

extern "C" void profile_CCanNissanBy_AirKey(void* self, std::uint8_t first, std::uint8_t second) {
    std::uint8_t payload[2] = {first, second};
    send(self, 0xe8, payload, 2);
    singletonSleep(50);
}

extern "C" unsigned profile_CCanFamily__DealKey(void* self, std::uint8_t key) {
    static constexpr int translated[33] = {
        0x10005, 0x10044, 0x10043, 0x10001, 0x10002, 0x10000, 0, 0, 0, 0,       0,
        0,       0,       0,       0,       0,       0,       0, 0, 0, 0,       0,
        0,       0,       0,       0,       0,       0,       0, 0, 0, 0x10003, 0x10004};
    const unsigned index = static_cast<std::uint8_t>(key - 0x11);
    if (index < 33 && translated[index])
        singletonDirectKey(self, translated[index]);
    return 0;
}

extern "C" void profile_CCanSubuarRzc_DealGlonassInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t value = input[0] & 1;
    if (bytes[0xf63] == value)
        return;
    bytes[0xf63] = value;
    singletonMuteSet(value);
}

extern "C" void profile_CCanLuxgen_Od_RecordCmd(void* self, int first, int second) {
    std::uint8_t payload[4] = {
        static_cast<std::uint8_t>(first >> 8), static_cast<std::uint8_t>(first),
        static_cast<std::uint8_t>(second >> 8), static_cast<std::uint8_t>(second)};
    send(self, 0x83, payload, 4);
}

extern "C" void profile_CCanRenaulKoleosBaogu_DealAcMode(void* self) {
    std::uint8_t payload = singletonSubtype(self) == 1;
    send(self, 0x83, &payload, 1);
}

extern "C" unsigned profile_CCanMZD_SendKey(void* self, std::uint8_t key) {
    const unsigned command = singletonSubtype(self) ? 6 : 0x26;
    std::uint8_t payload = key;
    send(self, command, &payload, 1);
    return 0;
}

extern "C" void profile_CCanQorosBnr_DealUpdate(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xfdc] = 1;
    bytes[0xfdd] = 1;
    const unsigned value = static_cast<unsigned>(input[0]) + (static_cast<unsigned>(input[1]) << 8);
    *reinterpret_cast<std::uint32_t*>(bytes + 0xfe0) = value;
    bytes[0x11a8] = value != 0xffff;
}

extern "C" void profile_CCanVolvoOd_DealChairInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    *reinterpret_cast<std::uint32_t*>(bytes + 0x184) = 1;
    *reinterpret_cast<std::uint32_t*>(bytes + 0x1e4) = input[0] & 3;
    *reinterpret_cast<std::uint32_t*>(bytes + 0x1e8) = (input[0] & 0xf) >> 2;
    if (bytes[0xf21] == input[0])
        return;
    bytes[0xf21] = input[0];
    singletonHandleAC(self);
}

extern "C" void profile_CCanHondaCivicLz_DealKeyCmd(void* self, std::uint8_t* input) {
    int translated;
    if (input[0] >= 1 && input[0] <= 6)
        translated = input[0] + 0x10006;
    else if (input[0] == 7)
        translated = 0x1003f;
    else if (input[0] == 8)
        translated = 0x1003e;
    else
        return;
    singletonDirectKey(self, translated);
}

extern "C" void profile_CCan_Beiben_BB94_Ts_Timer(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf18])
        return;
    if (*reinterpret_cast<std::uint32_t*>(bytes + 0x350) == 0) {
        singletonBeibenQuery(self, 0x7f, 0);
        ++bytes[0xf19];
    }
    if (*reinterpret_cast<std::uint32_t*>(bytes + 0x350) == 0 && bytes[0xf19] <= 3)
        return;
    bytes[0xf18] = 0;
    bytes[0xf19] = 0;
}

extern "C" void profile_CCan_Iveco_Xbs_Cmd(void* self, std::uint8_t first, std::uint8_t second) {
    std::uint8_t payload[8] = {first, second, 0, 0, 0, 0, 0, 0};
    send(self, 0x82, payload, 8);
}

extern "C" void profile_CCanToyotaAlphaTy_DealMeterMsg(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[0xb] = static_cast<unsigned>(input[2]) + (static_cast<unsigned>(input[1]) << 8);
    words[0x16] = static_cast<unsigned>(input[5]) + (static_cast<unsigned>(input[4]) << 8) +
                  (static_cast<unsigned>(input[3]) << 16);
    words[10] = static_cast<unsigned>(input[7]) + (static_cast<unsigned>(input[6]) << 8);
    words[0x15] = (static_cast<unsigned>(input[9]) + (static_cast<unsigned>(input[8]) << 8)) / 10;
}

extern "C" int profile_CCanSubaruForesterXbs_HexToBcd(void*, unsigned long value) {
    int result = 0;
    while (value > 9999) {
        value -= 10000;
        result += 0x10000;
    }
    while (value > 999) {
        value -= 1000;
        result += 0x1000;
    }
    while (value > 99) {
        value -= 100;
        result += 0x100;
    }
    while (value > 9) {
        value -= 10;
        result += 0x10;
    }
    return result + static_cast<int>(value);
}

extern "C" void profile_CCan_Zlzk_Yjy01_Ts_Timer(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0x1268])
        return;
    if (*reinterpret_cast<std::uint32_t*>(bytes + 0x350) == 0) {
        singletonZlzkQuery(self, 0x7f, 0);
        ++bytes[0x1269];
    }
    if (*reinterpret_cast<std::uint32_t*>(bytes + 0x350) == 0 && bytes[0x1269] <= 3)
        return;
    bytes[0x1268] = 0;
    bytes[0x1269] = 0;
}

extern "C" unsigned profile_CCanPg2xRZ_DealSWKeyRZ(void* self, std::uint8_t key,
                                                   std::uint8_t state) {
    if (state != 1)
        return 0;
    switch (key) {
    case 1:
        singletonPg2xKey(self, 4, 1);
        break;
    case 2:
        singletonPg2xKey(self, 5, 1);
        break;
    case 3:
        singletonPg2xKey(self, 9, 1);
        break;
    case 4:
        singletonPg2xKey(self, 8, 1);
        break;
    case 5:
        singletonDirectKey(self, 0x10003);
        break;
    case 6:
        singletonDirectKey(self, 0x10000);
        break;
    case 7:
        singletonPg2xKey(self, 3, 1);
        break;
    }
    return 0;
}

extern "C" unsigned profile_CCanPg2xXp_DealSWKeyXp(void* self, std::uint8_t key,
                                                   std::uint8_t state) {
    if (state != 1)
        return 0;
    switch (key) {
    case 1:
        singletonPg2xKey(self, 4, 1);
        break;
    case 2:
        singletonPg2xKey(self, 5, 1);
        break;
    case 3:
        singletonPg2xKey(self, 8, 1);
        break;
    case 4:
        singletonPg2xKey(self, 9, 1);
        break;
    case 5:
        singletonPg2xKey(self, 3, 1);
        break;
    case 6:
        singletonDirectKey(self, 0x10003);
        break;
    case 7:
        singletonDirectKey(self, 0x10000);
        break;
    }
    return 0;
}

extern "C" void profile_CCanSubuarXp_DealEraGlonass(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf89] == input[0])
        return;
    bytes[0xf89] = input[0];
    singletonMuteSet(input[0] == 1);
}

extern "C" void profile_CCanLandRover_Rzc_DealInfoRzcUser(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t value = bytes[0xf3e];
    if (!value)
        return;
    bytes[0xf3e] = static_cast<std::uint8_t>(value - 1);
    if (value == 1) {
        *reinterpret_cast<std::uint32_t*>(bytes + 0x68) = 0;
        *reinterpret_cast<std::uint32_t*>(bytes + 0x64) = 0;
        *reinterpret_cast<std::uint32_t*>(bytes + 0x88) = 0;
    }
}

extern "C" void profile_CCanFreemontXc_DealDealAC(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x61] = 1;
    words[0x8f] = input[0] >> 7;
    words[0xa0] = (input[0] >> 6) & 1;
    words[0x6a] = (input[0] >> 5) & 1;
    words[0xa1] = input[0] & 0xf;
    words[0xa4] = input[1] >> 7;
    words[0xa3] = (input[1] >> 6) & 1;
    words[0x90] = input[2];
    singletonFreemontTemp(self, 2);
}

extern "C" void profile_CCan_BaicQd_Fl_DealEcuVer(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0x39c, 0, 0x3c);
    auto& length = *reinterpret_cast<std::int32_t*>(bytes + 0xefc);
    if (length >= 50)
        length = 49;
    const std::int32_t count = length;
    auto& index = *reinterpret_cast<std::int32_t*>(bytes + 0xb20);
    index = 0;
    while (index < count) {
        bytes[0x3a4 + index] = input[index];
        ++index;
    }
    *reinterpret_cast<std::uint32_t*>(bytes + 0x39c) = 1;
    *reinterpret_cast<std::uint32_t*>(bytes + 0x3a0) = 1;
}

extern "C" void profile_CCanJACRefineOd_DealPms(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf18, 0, 0x28);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    for (unsigned i = 0; i < 8; ++i)
        words[0x3c8 + i] = input[i];
}

extern "C" unsigned profile_CCanWwM20_SendPWROff(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::uint8_t payload[14] = {' ', 'W',          'E',          'L', 'C', 'O', 'M',
                                'E', bytes[0xf2a], bytes[0xf28], 0,   0,   0,   0};
    send(self, 0x83, payload, 14);
    return 0;
}

namespace {
void dealLexusUsb(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf18, 0, 0x28);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    words[0x3c8] = input[0] & 0xf;
    const unsigned mode = (input[0] >> 4) & 3;
    words[0x3c9] = mode;
    if (mode < 1 || mode > 2)
        return;
    words[0x3ca] = input[2];
    words[0x3cb] = input[3];
    words[0x3cc] = static_cast<unsigned>(input[5]) + (static_cast<unsigned>(input[4]) << 8);
    words[0x3cd] = static_cast<unsigned>(input[7]) + (static_cast<unsigned>(input[6]) << 8);
    if (mode == 2)
        words[0x3ce] = input[8];
    words[0x3cf] = input[9];
}
} // namespace
extern "C" void profile_CCanLexusLz_DealUsbInfo(void* self, std::uint8_t* input) {
    dealLexusUsb(self, input);
}
extern "C" void profile_CCanLexusBnr_DealUsbInfo(void* self, std::uint8_t* input) {
    dealLexusUsb(self, input);
}

extern "C" void profile_CCanSubuarLz_DealAmpInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d8] = 1;
    words[0x3d9] = 1;
    for (unsigned i = 0; i < 6; ++i)
        words[0x3da + i] = input[i];
    const std::uint8_t mode = input[6];
    if (subuarLzAmpMode == mode)
        return;
    subuarLzAmpMode = mode;
    singletonGotoWin(self, mode ? 0xd9 : 0xda);
}

extern "C" void profile_CCanSLOutLanderYs_DealAMPSta(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf18, 0, 0x10);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    for (unsigned i = 0; i < 14; ++i)
        bytes[0xf1a + i] = input[i];
}

extern "C" void profile_CCanToyotaLandCruiserLz_DealCKey(void* self, std::uint8_t key,
                                                         std::uint8_t state) {
    if (state != 1)
        return;
    int translated;
    switch (key) {
    case 1:
        translated = 0x10064;
        break;
    case 3:
        translated = 0x10068;
        break;
    case 5:
        translated = 0x10065;
        break;
    case 7:
        translated = 0x10067;
        break;
    case 0x10:
        translated = 0x10059;
        break;
    case 0x11:
        translated = 0x1005a;
        break;
    case 0x12:
        translated = 0x10029;
        break;
    case 0x13:
        translated = 0x10023;
        break;
    case 0x14:
        translated = 0x10047;
        break;
    case 0x15:
        translated = 0x1001c;
        break;
    case 0x16:
        translated = 0x1001b;
        break;
    default:
        return;
    }
    singletonDirectKey(self, translated);
}

extern "C" void profile_CCanPorsCheDj_SetCarType(void* self) {
    std::uint8_t payload[21] = {0x23, 1, 0, 1, 3, 0x73, 0xfb, 0xff, 0xfb, 0, 8,
                                1,    1, 0, 0, 0, 0,    0,    0,    0,    0};
    send(self, 0x72, payload, 21);
}

extern "C" void profile_CCanHondaAccord7Wc_AirKey(void* self, std::uint8_t key) {
    const std::uint8_t marker = accord7WcToggle ? 0xcc : 0x22;
    accord7WcToggle = !accord7WcToggle;
    std::uint8_t payload[5] = {key, marker, 0x25, 0, 0xaa};
    send(self, 0x33, payload, 5);
    singletonSleep(10);
    send(self, 0x33, payload, 5);
    singletonSleep(10);
    send(self, 0x33, payload, 5);
}

extern "C" void profile_CCanHondaAccord7Cyt_AirKey(void* self, std::uint8_t key) {
    const std::uint8_t marker = accord7CytToggle ? 0xcc : 0x22;
    accord7CytToggle = !accord7CytToggle;
    std::uint8_t payload[5] = {
        key, marker, 0x25, static_cast<std::uint8_t>(singletonSubtype(self) == 1 ? 2 : 1), 0xaa};
    send(self, 0x33, payload, 5);
    singletonSleep(10);
    send(self, 0x33, payload, 5);
    singletonSleep(10);
    send(self, 0x33, payload, 5);
}

extern "C" void profile_CCanNissanRich6Wc_DealBaseInfo2(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[0x19] = (input[1] >> 1) & 1;
    words[0x1a] = input[1] & 1;
    const std::uint8_t value = input[5];
    bytes[0x441] = 1;
    words[0x20] = value;
    words[0x112] = singletonGetTickCount();
    bytes[0x443] = input[6];
    bytes[0x442] = input[7];
    const auto negated = static_cast<std::int16_t>(
        static_cast<std::uint16_t>(0 - *reinterpret_cast<std::uint16_t*>(bytes + 0x442)));
    int steering = negated;
    if (steering > 540)
        steering = 540;
    else if (steering < -540)
        steering = -540;
    const auto doubled = static_cast<std::int16_t>(static_cast<std::uint16_t>(steering * 2));
    *reinterpret_cast<std::int16_t*>(bytes + 0x442) = doubled;
    if (doubled != *reinterpret_cast<std::int16_t*>(bytes + 0x444)) {
        *reinterpret_cast<std::int16_t*>(bytes + 0x444) = doubled;
        bytes[0x440] = 1;
    }
    words[0xb] = static_cast<unsigned>(input[10]) + (static_cast<unsigned>(input[9]) << 8);
}

extern "C" unsigned profile_CCanLandWind_OD__DealKey(void* self, std::uint8_t key,
                                                     std::uint8_t state) {
    if (state != 1) {
        singletonDealVolKey(self, 1, 2, key, state == 2);
        return 0;
    }
    int translated;
    switch (key) {
    case 1:
        translated = 0x10001;
        break;
    case 2:
        translated = 0x10002;
        break;
    case 3:
        translated = 0x10044;
        break;
    case 4:
        translated = 0x10043;
        break;
    case 6:
        translated = 0x10000;
        break;
    case 7:
        translated = 0x10005;
        break;
    case 9:
        translated = 0x10003;
        break;
    case 10:
        translated = singletonSubtype(self) ? 0x10004 : 0x10054;
        break;
    case 11:
        translated = 0x10054;
        break;
    default:
        return 0;
    }
    singletonDirectKey(self, translated);
    return 0;
}

extern "C" void profile_CCanSeDx7Rzc_DealIdriverKey(void* self, std::uint8_t key,
                                                    std::uint8_t state) {
    if (key == 8 || key == 9) {
        if (state)
            singletonDirectKey(self, key == 8 ? 0x10002 : 0x10001);
        return;
    }
    if (state != 1)
        return;
    static constexpr int translated[] = {0x10047, 0x1001b, 0x10055, 0x1001c,
                                         0x10023, 0x10035, 0x1002c};
    if (key >= 1 && key <= 7)
        singletonDirectKey(self, translated[key - 1]);
}

extern "C" void profile_CCanVenucia_DealCarSelect(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x3cc] + 1000u)
        return;
    words[0x3cc] = now;
    unsigned subtype = singletonSubtype(self);
    if (subtype != 2) {
        subtype = singletonSubtype(self);
        if (subtype != 3) {
            subtype = singletonSubtype(self);
            if (subtype != 4) {
                subtype = singletonSubtype(self);
                if (subtype != 5) {
                    subtype = singletonSubtype(self);
                    if (subtype != 6) {
                        subtype = singletonSubtype(self);
                        if (subtype != 7)
                            return;
                    }
                }
            }
        }
    }
    sendTriple(self, 0xee, 1, subtype - 2);
}

extern "C" void profile_CCanWeiChaiWc_DealBaseInfo2(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    bytes[0x438] = 1;
    bytes[0x439] = 1;
    const std::uint8_t previous = bytes[0xf20];
    bytes[0x43a] = input[1] >> 7;
    bytes[0x43b] = (input[1] >> 6) & 1;
    bytes[0x43c] = (input[1] >> 5) & 1;
    bytes[0x43d] = (input[1] >> 4) & 1;
    bytes[0x43e] = (input[1] >> 3) & 1;
    bytes[0x43f] = (input[1] >> 2) & 1;
    const std::uint8_t next = input[1] & 0xfc;
    if (previous != next) {
        bytes[0xf20] = next;
        singletonGotoWin(self, 0x80);
    }
    bytes[0x441] = 1;
    words[0x112] = singletonGetTickCount();
    bytes[0x443] = input[6];
    bytes[0x442] = input[7];
    const auto negated = static_cast<std::int16_t>(
        static_cast<std::uint16_t>(0 - *reinterpret_cast<std::uint16_t*>(bytes + 0x442)));
    int steering = negated;
    if (steering > 540)
        steering = 540;
    else if (steering < -540)
        steering = -540;
    const auto doubled = static_cast<std::int16_t>(static_cast<std::uint16_t>(steering * 2));
    *reinterpret_cast<std::int16_t*>(bytes + 0x442) = doubled;
    if (doubled == *reinterpret_cast<std::int16_t*>(bytes + 0x444))
        return;
    *reinterpret_cast<std::int16_t*>(bytes + 0x444) = doubled;
    bytes[0x440] = 1;
}

extern "C" void profile_CCanSkyWorthRzc_DealSet2Info(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf3a] = 1;
    bytes[0xf3b] = 1;
    static constexpr std::uint16_t offsets[] = {
        0xf47, 0xf4a, 0xf4b, 0xf4c, 0xf4d, 0xf4e, 0xf4f, 0xf55, 0xf52, 0xf53, 0xf5c, 0xf5e,
        0xf3c, 0xf3d, 0xf3e, 0xf3f, 0xf40, 0xf41, 0xf42, 0xf43, 0xf44, 0xf45, 0xf46, 0xf48,
        0xf49, 0xf50, 0xf51, 0xf54, 0xf58, 0xf59, 0xf5a, 0xf5b, 0xf5d, 0xf56, 0xf57};
    if (input[0] >= 1 && input[0] <= 35)
        bytes[offsets[input[0] - 1]] = input[1];
}

extern "C" unsigned profile_CCanType2D_MakeCmd(void* self, unsigned command, std::uint8_t* source,
                                               unsigned size, std::uint8_t* output,
                                               unsigned* capacity) {
    if ((!source && size) || !output || size >= 0x3d || !capacity || *capacity < 0x50)
        return 0;
    output[0] = '-';
    output[1] = static_cast<std::uint8_t>(command);
    output[2] = static_cast<std::uint8_t>(size);
    std::memcpy(output + 3, source, size);
    auto& index = static_cast<std::uint32_t*>(self)[0x2c8];
    index = 1;
    std::uint8_t sum = 0;
    while (index < size + 3) {
        sum = static_cast<std::uint8_t>(sum + output[index]);
        ++index;
    }
    output[size + 3] = static_cast<std::uint8_t>(~sum);
    *capacity = (size & 0xff) + 4;
    return 1;
}

extern "C" void profile_CCanElysionWc_DealOdysseyMenu(void* self, std::uint8_t* input,
                                                      std::uint8_t size) {
    if (size <= 2)
        return;
    const unsigned section = input[1] >> 4;
    if (section == 0 || section >= 5)
        return;
    const unsigned index = section - 1;
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3e9] = index;
    words[999] = 1;
    words[1000] = 1;
    *reinterpret_cast<std::uint32_t*>(bytes + 0xfa8 + index * 4) = (input[1] & 0xf) >> 1;
    *reinterpret_cast<std::uint32_t*>(bytes + 0xfb8 + index * 4) = input[1] & 1;
    *reinterpret_cast<std::uint32_t*>(bytes + 0xfc8 + index * 4) = 0xf;
    for (unsigned i = 0; i < 16; ++i)
        bytes[0xfd8 + index * 0x28 + i] = input[2 + i];
    words[0x41e] = 1;
    words[0x41f] = 1;
    words[0x420] = input[0x12] >> 7;
    words[0x421] = (input[0x12] >> 6) & 1;
    words[0x422] = (input[0x12] >> 5) & 1;
    words[0x423] = input[0x13] & 0xf;
    words[0x424] = input[0x14] >> 7;
    words[0x425] = input[0x14] & 0xf;
    words[0x426] = input[0x15] >> 7;
    words[0x427] = (input[0x15] >> 3) & 7;
    words[0x428] = input[0x15] & 7;
}

extern "C" void profile_CCanTeanaOldDj_DealMediaKey(void* self, std::uint8_t key,
                                                    std::uint8_t state) {
    const bool mediaMode = singletonUiMode() == 0xc;
    unsigned handled = 0;
    switch (key) {
    case 1:
    case 6:
    case 0x19:
    case 0x20:
    case 0x21:
    case 0x22:
        singletonTeanaMKeySet(self, key, state);
        handled = 1;
        break;
    case 2:
        if (state && !mediaMode)
            singletonDirectKey(self, 0x10001);
        break;
    case 3:
        if (state && !mediaMode)
            singletonDirectKey(self, 0x10002);
        break;
    case 4:
    case 5:
    case 7:
        singletonTeanaMKeySet(self, key, state);
        if (state == 1)
            singletonGotoWin(self, 0xd1);
        handled = 1;
        break;
    case 8:
    case 9:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
        if (mediaMode) {
            singletonTeanaMKeySet(self, key, state);
            handled = 1;
        }
        break;
    case 0x11:
        if (mediaMode)
            singletonTeanaMKeySet(self, 0x11, state);
        else if (state)
            singletonDirectKey(self, 0x10044);
        handled = 1;
        break;
    case 0x12:
        if (mediaMode)
            singletonTeanaMKeySet(self, 0x12, state);
        else if (state)
            singletonDirectKey(self, 0x10043);
        handled = 1;
        break;
    case 0x23:
        singletonTeanaMKeySet(self, 0x23, state);
        if (state == 1)
            singletonGotoWin(self, 0xd5);
        handled = 1;
        break;
    default:
        break;
    }
    if (teanaOldMediaState == state)
        return;
    teanaOldMediaState = state;
    if (state != 1 || handled)
        return;
    int translated;
    switch (key) {
    case 8:
        translated = 0x10059;
        break;
    case 9:
        translated = 0x1005a;
        break;
    case 0x10:
        translated = 0x10000;
        break;
    case 0x13:
        translated = 0x10043;
        break;
    case 0x14:
        translated = 0x1003f;
        break;
    case 0x15:
        translated = 0x10042;
        break;
    case 0x16:
        translated = 0x10044;
        break;
    case 0x17:
        translated = 0x1003e;
        break;
    case 0x18:
        translated = 0x10041;
        break;
    default:
        return;
    }
    singletonDirectKey(self, translated);
}

extern "C" unsigned profile_CCanPg508_KeyDispatch(void* self, std::uint8_t key) {
    int translated;
    switch (key) {
    case 2:
    case 0x20:
        translated = 0x10047;
        break;
    case 3:
    case 0x13:
    case 0x17:
    case 0x40:
    case 0x57:
        translated = 0x10043;
        break;
    case 4:
    case 0x12:
    case 0x18:
    case 0x41:
    case 0x56:
        translated = 0x10044;
        break;
    case 7:
        translated = 0x1003a;
        break;
    case 8:
        translated = 0x10023;
        break;
    case 0x10:
        translated = 0x10005;
        break;
    case 0x11:
        singletonGetBtInfo(self);
        translated = static_cast<std::uint8_t*>(self)[0xbd0] == 2 ? 0x10003 : 0x10005;
        break;
    case 0x14:
    case 0x42:
        translated = 0x10001;
        break;
    case 0x15:
    case 0x43:
        translated = 0x10002;
        break;
    case 0x16:
        translated = 0x10000;
        break;
    case 0x29:
        translated = 0x10054;
        break;
    case 0x30:
        translated = 0x10003;
        break;
    case 0x31:
        translated = 0x10004;
        break;
    case 0x32:
    case 0x53:
        translated = 0x1001b;
        break;
    case 0x33:
    case 0x50:
        translated = 0x10016;
        break;
    case 0x34:
    case 0x5a:
        translated = 0x10035;
        break;
    case 0x35:
        translated = 0x10036;
        break;
    case 0x36:
        translated = 0x10055;
        break;
    case 0x37:
        translated = 0x10037;
        break;
    case 0x38:
    case 0x58:
    case 0x62:
        translated = 0x1003f;
        break;
    case 0x39:
    case 0x59:
    case 0x61:
        translated = 0x1003e;
        break;
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
    case 0x49:
        translated = key + 0xffc3;
        break;
    case 0x51:
        translated = 0x10038;
        break;
    case 0x52:
        translated = 0x1001c;
        break;
    case 0x54:
        translated = 0x10039;
        break;
    case 0x55:
        translated = 0x10019;
        break;
    case 0x80:
        translated = 0x10012;
        break;
    default:
        return 0;
    }
    singletonDirectKey(self, translated);
    return 0;
}

extern "C" void profile_CCan_Iveco2_Rzc_SendSRC2(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now < words[0x3c7] + 300u)
        return;
    words[0x3c7] = now;
    std::uint8_t payload[14] = {};
    const unsigned uiMode = singletonUiMode();
    switch (uiMode) {
    case 1:
        singletonGetRadioInfo(self);
        if (bytes[0xca8] >= 3) {
            payload[0] = 0x20;
            payload[5] = 7;
        } else {
            payload[0] = 0x10;
            payload[5] = 6;
        }
        payload[4] = bytes[0xca9];
        break;
    case 2:
        payload[5] = 2;
        break;
    case 3:
    case 4:
        payload[5] = 10;
        break;
    case 5:
        payload[5] = 12;
        break;
    default:
        payload[5] = 13;
        break;
    }
    singletonGetBtInfo(self);
    switch (bytes[0xbd0]) {
    case 4:
        payload[3] = 1;
        break;
    case 2:
        payload[3] = 0x10;
        break;
    case 3:
        payload[3] = 0x20;
        break;
    }
    if (singletonIsVolMute())
        payload[5] |= 0x40;
    payload[6] = static_cast<std::uint8_t>(singletonGetVol());
    send(self, 0x83, payload, 8);
}

extern "C" void profile_CCanRenaulBg_SendHost(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    unsigned now = singletonGetTickCount();
    if (now < words[0x3c6] + 800u)
        return;
    now = singletonGetTickCount();
    words[0x3c6] = now;
    std::uint8_t volume = static_cast<std::uint8_t>(singletonGetVol());
    if (singletonIsVolMute())
        volume |= 0x80;
    send(self, 0xc4, &volume, 1);
    singletonSleep(10);
    std::uint8_t payload[32];
    std::memset(payload, 0xff, sizeof(payload));
    const unsigned mode = singletonUiMode();
    if (singletonIsCamMode())
        payload[0] = 0xb;
    else if (mode >= 5)
        payload[0] = mode == 5 ? 9 : (mode == 0xbb ? 0xb : 7);
    else if (mode >= 2) {
        payload[0] = mode == 2 ? 2 : (mode == 4 ? 3 : 4);
        singletonGetMediaInfo(self);
        if (bytes[0x7b8] && words[0x1ef]) {
            const auto value = *reinterpret_cast<std::uint16_t*>(bytes + 0x7c0);
            payload[3] = static_cast<std::uint8_t>(value);
            payload[2] = static_cast<std::uint8_t>(value >> 8);
        }
    } else if (mode == 1) {
        payload[0] = 1;
        singletonGetRadioInfo(self);
        payload[1] = bytes[0xca8] >= 4 ? 0x20 : 0x10;
        const unsigned value = words[0x32b];
        payload[3] = static_cast<std::uint8_t>(value);
        payload[2] = static_cast<std::uint8_t>(value >> 8);
        payload[4] = bytes[0xca9];
    } else
        payload[0] = 7;
    send(self, 0x82, payload, 5);
}

extern "C" unsigned profile_CCanHyundaiXbs_SendSourceInfo(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    std::uint8_t payload[8] = {};
    const int mute = static_cast<int>(singletonIsVolMute());
    bool changed = hyundaiVolumeMute != mute;
    if (!changed)
        changed = hyundaiVolume != static_cast<int>(singletonGetVol());
    if (changed && singletonIsVolShow()) {
        hyundaiVolume = static_cast<int>(singletonGetVol());
        hyundaiVolumeMute = static_cast<int>(singletonIsVolMute());
        payload[0] = 0xd;
        payload[1] = static_cast<std::uint8_t>(hyundaiVolume);
        send(self, 0x84, payload, 5);
        return 0;
    }
    singletonGetBtInfo(self);
    const std::uint8_t bt = bytes[0xbd0];
    if (bt >= 2) {
        payload[0] = 5;
        if (bt == 3)
            payload[1] = 0x20;
        else if (bt == 4)
            payload[1] = 0x40;
        else if (bt == 2)
            payload[1] = 0;
        const auto seconds = *reinterpret_cast<std::int32_t*>(bytes + 0xbd4);
        payload[3] = static_cast<std::uint8_t>(seconds % 60);
        payload[4] = static_cast<std::uint8_t>(seconds / 60);
        send(self, 0x84, payload, 5);
        return 0;
    }
    const unsigned now = singletonGetTickCount();
    if (now > words[0x3c9] + 1000u) {
        words[0x3c9] = now;
        singletonHyundaiSendTime(self);
    }
    const unsigned uiMode = singletonUiMode();
    switch (uiMode) {
    case 1: {
        payload[0] = 1;
        singletonGetRadioInfo(self);
        payload[1] = 0;
        std::uint8_t band = bytes[0xca8];
        if (band >= 4)
            --band;
        else if (band == 3) {
            bytes[0xca8] = 2;
            band = 2;
        }
        payload[2] = static_cast<std::uint8_t>(band | (bytes[0xca9] << 3));
        const unsigned value = words[0x32b];
        payload[3] = static_cast<std::uint8_t>(value >> 8);
        payload[4] = static_cast<std::uint8_t>(value);
        break;
    }
    case 2:
    case 3:
    case 4: {
        singletonGetMediaInfo(self);
        payload[0] = uiMode == 2 ? 2 : 8;
        payload[1] = 0x20;
        if (bytes[0x7b8]) {
            if (words[0x1ef])
                payload[2] = bytes[0x7c0];
            if (words[0x1f1]) {
                payload[3] = bytes[0x7ca];
                payload[4] = bytes[0x7c9];
            }
        }
        break;
    }
    case 5:
        payload[0] = 10;
        break;
    default:
        payload[0] = 7;
        break;
    }
    send(self, 0x84, payload, 8);
    return 0;
}

extern "C" void profile_CCanBlsuOd_AvmSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x91, &payload, 1);
}
extern "C" void profile_CCanBlsuOd_AvmSet2(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x92, &payload, 1);
}
extern "C" void profile_CCanB70_14_TimeFormat(void* self, std::uint8_t value) {
    singletonB70CarSet(self, 2, value);
}
extern "C" void profile_CCanB70_14_DealBT(void* self, std::uint8_t* input) {
    static_cast<std::uint8_t*>(self)[0xf25] = (input[0] & 0x80) && (input[0] & 3) == 1;
    singletonGotoWin(self, 0xc6);
}
extern "C" void profile_CCanBmwX1Wc_TfzcSet(void* self, std::uint8_t a, std::uint8_t b,
                                            std::uint8_t c) {
    sendThreeSlot38(self, 0xcd, a, b, c);
}
extern "C" void profile_CCanBmwX1Wc_PcSet(void* self, std::uint8_t a, std::uint8_t b,
                                          std::uint8_t c) {
    sendThreeSlot38(self, 0x7c, a, b, c);
}
extern "C" void profile_CCanTS_DealPhone(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf18] != input[0]) {
        bytes[0xf18] = input[0];
        singletonGotoWin(self, 0xc6);
    }
}
extern "C" void profile_CCanTS_DealVoice(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf19] != input[0]) {
        bytes[0xf19] = input[0];
        singletonGotoWin(self, 0xd5);
    }
}
extern "C" void profile_CCanCCWc_DealCamera(void* self, std::uint8_t* input) {
    if (input[2] == 0)
        singletonCcWcCamera(self, 2);
    else if (input[2] == 1)
        singletonCcWcCamera(self, 1);
}
extern "C" void profile_CCanCCWc_CarSet2(void* self, std::uint8_t a, std::uint8_t b, std::uint8_t c,
                                         std::uint8_t d) {
    sendFour(self, 0x6d, a, b, c, d);
}
extern "C" void profile_CCanGeelyBoy_CarCameraSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xa7, &payload, 1);
    singletonSleep(50);
}
extern "C" void profile_CCanGeelyBoy_CarAcSet(void* self, std::uint8_t a, std::uint8_t b) {
    std::uint8_t payload[2] = {a, b};
    send(self, 0xa8, payload, 2);
    singletonSleep(50);
}
extern "C" void profile_CCanSwmRzc_AvmSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xa7, &payload, 1);
    singletonSleep(50);
}
extern "C" void profile_CCanSwmRzc_SpeechCmd(void* self, std::uint8_t a, std::uint8_t b) {
    std::uint8_t payload[2] = {a, b};
    send(self, 0xa8, payload, 2);
    singletonSleep(50);
}
extern "C" void profile_CCanChrysler_SendAmpSta(void* self, std::uint8_t value) {
    sendTriple(self, 0x84, 1, value);
    static_cast<std::uint32_t*>(self)[0x3c9] = singletonGetTickCount();
}
extern "C" void profile_CCanChrysler_SendAmpTimer(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now > words[0x3c9] + 1000u) {
        words[0x3c9] = now;
        profile_CCanChrysler_SendAmpSta(self, 1);
    }
}
extern "C" void profile_CCanChryslerTxb_SendAmpSta(void* self, std::uint8_t value) {
    sendTriple(self, 0x84, 1, value);
    static_cast<std::uint32_t*>(self)[0x3c7] = singletonGetTickCount();
}
extern "C" void profile_CCanChryslerTxb_SendAmpTimer(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now > words[0x3c7] + 1000u) {
        words[0x3c7] = now;
        profile_CCanChryslerTxb_SendAmpSta(self, 1);
    }
}
extern "C" unsigned profile_CCanB50_2013__DealBt(void* self, std::uint8_t* input) {
    singletonGotoWin(self, (input[0] & 1) + 0xb6);
    return 1;
}
extern "C" unsigned profile_CCanB50_2013__DealKey(void* self, std::uint8_t key) {
    static constexpr int translated[] = {
        0x10005, 0x10044, 0x10043, 0x10001, 0x10002, 0x10000, 0, 0, 0, 0,       0,
        0,       0,       0,       0,       0,       0,       0, 0, 0, 0,       0,
        0,       0,       0,       0,       0,       0,       0, 0, 0, 0x10003, 0x10004};
    const unsigned index = static_cast<std::uint8_t>(key - 0x11);
    if (index <= 0x20 && translated[index])
        singletonDirectKey(self, translated[index]);
    return 0;
}
extern "C" void profile_CCanFotonOd_AcKey(void* self, std::uint8_t a, std::uint8_t b) {
    std::uint8_t payload[2] = {a, b};
    send(self, 0x8a, payload, 2);
    singletonSleep(20);
}
extern "C" void profile_CCanFotonOd_DealInfoUser(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    const std::uint8_t value = bytes[0xf50];
    if (value) {
        bytes[0xf50] = static_cast<std::uint8_t>(value - 1);
        if (value == 1) {
            words[0x22] = 0;
            words[5] = 1;
            words[6] = 1;
            words[0x1a] = 0;
            words[0x19] = 0;
        }
    }
}
extern "C" void profile_CCanSaicAllWc_DealZj250YhInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    bytes[0xf48] = 1;
    bytes[0xf49] = 1;
    for (unsigned i = 0; i < 50; ++i)
        words[0x3d3 + i] = input[i];
}
extern "C" void profile_CCanSaicAllWc_DealZj250DhInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    bytes[0x1014] = 1;
    bytes[0x1015] = 1;
    for (unsigned i = 0; i < 50; ++i)
        words[0x406 + i] = input[i];
}
extern "C" void profile_CCanLandWindRzc_AvmSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x84, &payload, 1);
}
extern "C" unsigned profile_CCanLandWindRzc__DealKey(void* self, std::uint8_t key,
                                                     std::uint8_t state) {
    static constexpr int translated[] = {0x10001, 0x10002, 0x10043, 0x10044,
                                         0x10047, 0x10054, 0x10003, 0x10004};
    if (state != 1)
        singletonDealVolKey(self, 1, 2, key, state == 2);
    else {
        const unsigned index = static_cast<std::uint8_t>(key - 1);
        if (index < 8)
            singletonDirectKey(self, translated[index]);
    }
    return 0;
}
extern "C" void profile_CCanZxAutoOD_AvmCmd(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xa7, &payload, 1);
}
extern "C" unsigned profile_CCanZxAutoOD__DealKey(void* self, std::uint8_t key,
                                                  std::uint8_t state) {
    static constexpr int translated[] = {0x10001, 0x10002, 0x10044, 0x10043, 0,
                                         0x10000, 0x10005, 0,       0x10003, 0x10004};
    if (state != 1)
        singletonDealVolKey(self, 1, 2, key, state == 2);
    else {
        const unsigned index = static_cast<std::uint8_t>(key - 1);
        if (index < 10 && translated[index])
            singletonDirectKey(self, translated[index]);
    }
    return 0;
}
extern "C" void profile_CCanHyundai_TypeSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xca, &payload, 1);
}
extern "C" void profile_CCanHyundai_VolSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xc4, &payload, 1);
}
extern "C" void profile_CCanTrumpchi_DealLink(void* self, std::uint8_t value) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3cb] = value;
    words[0x3c9] = 1;
    words[0x3ca] = 1;
    singletonGotoWin(self, 0xc6);
}
extern "C" void profile_CCanTrumpchi_CamSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xc7, &payload, 1);
}
extern "C" void profile_CCanMG_GS_Avm_Set(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x82, &payload, 1);
}
extern "C" void profile_CCanDffg_AvmCmd(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x87, &payload, 1);
}
extern "C" void profile_CCanB50_2016_Camera360Set(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xa7, &payload, 1);
}
extern "C" void profile_CCanTrumpchiWc_DealLink(void* self, std::uint8_t value) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3ca] = value;
    words[0x3c8] = 1;
    words[0x3c9] = 1;
    singletonGotoWin(self, 0xc6);
}
extern "C" void profile_CCanCrosstour14_CamModeSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x8a, &payload, 1);
}
extern "C" void profile_CCanPg3008Scr_SendKey(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x91, &payload, 1);
}
extern "C" void profile_CCanHmM3_CameraSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x82, &payload, 1);
}
extern "C" void profile_CCanMZD_CX7_SendKey(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x26, &payload, 1);
}
extern "C" void profile_CCanAccordXbs_CarRvsSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x8a, &payload, 1);
}
extern "C" void profile_CCanKrSeries_AvmSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x84, &payload, 1);
}
extern "C" void profile_CCanProscheOd_AvmCtl(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xc9, &payload, 1);
}
extern "C" void profile_CCanInfinitiRzc_AvmCmd(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xc7, &payload, 1);
}
extern "C" void profile_CCanHyundai_EuropaCmd(void* self, std::uint8_t a, std::uint8_t b) {
    std::uint8_t payload[2] = {a, b};
    send(self, 0x20, payload, 2);
    singletonSleep(50);
}
extern "C" void profile_CCanSenova_SpeechCmd(void* self, std::uint8_t a, std::uint8_t b,
                                             std::uint8_t c) {
    sendThreeSlot38(self, 0xa9, a, b, c);
}
extern "C" void profile_CCanSenova_AvmCmd(void* self, std::uint8_t value) {
    std::uint8_t payload[2] = {
        value, static_cast<std::uint8_t>(static_cast<std::uint32_t*>(self)[0x3c9] == 1 ? 2 : 1)};
    send(self, 0x84, payload, 2);
}
extern "C" void profile_CCanSciRzc_CameraSet(void* self, std::uint8_t a, std::uint8_t b) {
    if (a == 0)
        sendValue(self, 5, b ? 0x80 : 0);
}
extern "C" void profile_CCanMzdWc_ClockSet(void* self, std::uint8_t value, std::uint8_t enabled) {
    static_cast<std::uint8_t*>(self)[0x1347] = enabled ? value : 0;
}
extern "C" void profile_CCanBYDS6S7_EQSet(void* self, std::uint8_t a, std::uint8_t b,
                                          std::uint8_t c) {
    sendThreeSlot38(self, 0x90, a, b, c);
}
extern "C" void profile_CCanTeanaOld5Xc_HostCmd(void* self, std::uint8_t a, std::uint8_t b,
                                                std::uint8_t c) {
    sendThreeSlot38(self, 0x8f, a, b, c);
}
extern "C" void profile_CCanSciRzc_DealBt(void* self, std::uint8_t* input) {
    singletonGotoWin(self, (input[0] & 1) + 0xb6);
}
extern "C" void profile_CCanCS75_CarAvmSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0xa7, &payload, 1);
}
extern "C" void profile_CCanAccord8_CarCtl(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanAudi_ZMYT_SrcSwitch(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x82, &payload, 1);
}
extern "C" void profile_CCanObdBnr_WaterTmpTimeSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x8b, &payload, 1);
}
extern "C" void profile_CCanObdBnr_SpeedTimeSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x8a, &payload, 1);
}
extern "C" void profile_CCanObdBnr_RpmTimeSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x89, &payload, 1);
}
extern "C" void profile_CCanObdBnr_EpsTimeSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x88, &payload, 1);
}
extern "C" void profile_CCanCcHfDj_CameraSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x85, &payload, 1);
}
extern "C" void profile_CCanMZD3_Cx4_Bnr_RpmInit(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x89, &payload, 1);
}
extern "C" void profile_CCanMZD3_Cx4_Bnr_SpeedInit(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x8a, &payload, 1);
}
extern "C" void profile_CCanAccord8_Xbs_AuidoCtl(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x83, &payload, 1);
}
extern "C" void profile_CCanAccord8_Xbs_HostSta(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x84, &payload, 1);
}
extern "C" void profile_CCanAudiWithCd_Lz_SrcSwitch(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x82, &payload, 1);
}
extern "C" void profile_CCanAudiWithCdXbs_SrcSwitch(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x82, &payload, 1);
}
extern "C" void profile_CCanOpelAntaraLz_Cmd(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x82, &payload, 1);
}
extern "C" void profile_CCanEhs3T3_DealCmdInfo(void* self, std::uint8_t* input) {
    if (input[0] == 1)
        singletonDirectKey(self, 0x10047);
}
extern "C" void profile_CCanCrosstour14_ConsClear(void* self) {
    singletonCrosstourQuery(self, 8, 3);
}
extern "C" void profile_CCanCcH2_RevCamSet(void* self, std::uint8_t value) {
    singletonCcH2CarSet(self, 1, value, 0);
}
extern "C" void profile_CCanCcH2_ParkModeSet(void* self, std::uint8_t value) {
    singletonCcH2CarSet(self, 2, value, 0);
}
extern "C" void profile_CCanCcH2_DealRCamera(void* self, std::uint8_t* input) {
    if (input[0] == 0)
        singletonCcH2BaseCamera(self, 2);
    else if (input[0] == 1)
        singletonCcH2BaseCamera(self, 1);
}
extern "C" void profile_CCanChryslerOne_DealSpeed(void* self, std::uint8_t* input) {
    static_cast<std::uint8_t*>(self)[0xf3c] = input[2] != 0;
}
extern "C" void profile_CCanChryslerOneHc_DealSpeed(void* self, std::uint8_t* input) {
    static_cast<std::uint8_t*>(self)[0xf3c] = input[2] != 0;
}
extern "C" void profile_CCanMzdTs_DealSrcInfo(void* self, std::uint8_t* input) {
    if (input[0] == 0)
        singletonGotoWin(self, 0xd2);
    else if (input[0] == 1)
        singletonGotoWin(self, 0xd1);
}
extern "C" void profile_CCanKadjar_DealSos(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3cb] = 1;
    words[0x3cc] = 1;
    words[0x3cd] = input[0];
    singletonGotoWin(self, 0xc6);
}
extern "C" void profile_CCanCS75_DealInfoRzcUser(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    if (words[0x4df] && !--words[0x4df])
        singletonCs75SlideCamera(self, 2);
}
extern "C" void profile_CCanTouaregWc_RstSet(void* self, std::uint8_t) {
    std::uint8_t payload = 0;
    send(self, 0x1a, &payload, 1);
}
extern "C" void profile_CCanChryslerWc_CdCmd(void* self, std::uint8_t a, std::uint8_t b,
                                             std::uint8_t c) {
    sendThreeSlot38(self, 0xaf, a, b, c);
}
extern "C" void profile_CCanLuxgen_Rzc_DealInfoRzcUser(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    if (words[0x3ca] && !--words[0x3ca])
        singletonTurnToMode(0x1d);
}
extern "C" void profile_CCanAudi_ZMYT_DealReportMsg(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf24] = 1;
    bytes[0xf25] = 1;
    if (input[0] == 0xac)
        singletonGotoWin(self, 0xd1);
}
extern "C" void profile_CCanMzdHc_SendCarType(void* self) {
    auto table = *static_cast<std::uintptr_t*>(self);
    auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x30);
    const unsigned value = static_cast<std::uint8_t>(singletonSubtype(self) + 1);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned)>(target)(self, 0x7f, value);
}
extern "C" void profile_CCanAudiWithCdXbs_DealReportMsg(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf24] = 1;
    bytes[0xf25] = 1;
    if (input[0] == 0xac)
        singletonGotoWin(self, 0xd1);
}
extern "C" void profile_CCanLuxgen_Rzc_DealSetData(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    if (input[0] == 2)
        words[0x3c8] = input[1];
}
extern "C" void profile_CCanGeelyEC7_CarCameraSet(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x82, &payload, 1);
    singletonSleep(50);
}
extern "C" void profile_CCanCadillacWithCD_DealSrc(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf19] = 1;
    if (bytes[0xf1a] != input[0]) {
        bytes[0xf1a] = input[0];
        bytes[0xf18] = 1;
    }
}
extern "C" void profile_CCanTouaregWc_DealIdInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    bytes[0xf88] = 1;
    bytes[0xf89] = 1;
    for (unsigned i = 0; i < 20; ++i)
        words[0x3e3 + i] = input[i];
}
extern "C" void profile_CCanSciRzc_AmbKey(void* self, std::uint8_t selector, std::uint8_t state) {
    if (selector == 0)
        sendValue(self, state ? 0x80 : 0, 0);
}
extern "C" void profile_CCanBYDS6S7_DealoriginalKey(void* self, std::uint8_t key,
                                                    std::uint8_t state) {
    if (state == 1) {
        if (key == 1)
            singletonGotoWin(self, 0xd1);
        else if (key == 5)
            singletonGotoWin(self, 0);
    }
}
extern "C" void profile_CCanNeZaFl_DealDjInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    bytes[0xf54] = 1;
    bytes[0xf55] = 1;
    for (unsigned i = 0; i < 11; ++i)
        words[0x3d6 + i] = input[i];
}
extern "C" void profile_CCanAudi_ZMYT_DealCanOperationMsg(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3cb] = 1;
    words[0x3cc] = 1;
    std::memcpy(bytes + 0xf34, input, 16);
}
extern "C" void profile_CCanBenzWc_DealSrc(void* self, std::uint8_t* input) {
    if (input[0] == 0x20)
        singletonDirectKey(self, 0x10020);
    else if (input[0] == 0x21)
        singletonDirectKey(self, 0x1001f);
}
extern "C" void profile_CCanGeelyEC7_DealInfoRzcUser(void* self) {
    auto* w = static_cast<std::uint32_t*>(self);
    if (w[0x3fd] && !--w[0x3fd]) {
        w[0x1a] = 0;
        w[5] = 1;
        w[6] = 1;
        w[0x19] = 0;
        w[0x22] = 0;
    }
}
extern "C" void profile_CCanMzdTs_DealInfoUser(void* self) {
    auto* w = static_cast<std::uint32_t*>(self);
    if (w[0x3c8] && !--w[0x3c8]) {
        w[0x1a] = 0;
        w[5] = 1;
        w[6] = 1;
        w[0x19] = 0;
        w[0x22] = 0;
    }
}
extern "C" void profile_CCanBC_ZMYT_DealCanOperationMsg(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x3cd] = 1;
    w[0x3ce] = 1;
    std::memcpy(b + 0xf3c, input, 16);
}
extern "C" void profile_CCanAudiWithCd_Lz_DealCanOperationMsg(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x3d2] = 1;
    w[0x3d3] = 1;
    std::memcpy(b + 0xf50, input, 16);
}
extern "C" void profile_CCanAudiWithCdXbs_DealCanOperationMsg(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x3cb] = 1;
    w[0x3cc] = 1;
    std::memcpy(b + 0xf34, input, 16);
}
extern "C" void profile_CCanCadillacWithCD_DealUpdateDex(void* self, std::uint8_t* input) {
    if (input[0] != 0x81)
        return;
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    b[0xf64] = 1;
    b[0xf65] = 1;
    w[0x3da] = (static_cast<unsigned>(input[1]) << 8) | input[2];
}
extern "C" void profile_CCanBenzWc_DealInfoRzcUser(void* self) {
    auto* w = static_cast<std::uint32_t*>(self);
    if (w[0x452] && !--w[0x452]) {
        w[0x1a] = 0;
        w[5] = 1;
        w[6] = 1;
        w[0x19] = 0;
        w[0x22] = 0;
    }
}
extern "C" void profile_CCanHondaDARzc_DealInfoRzcUser(void* self) {
    auto* w = static_cast<std::uint32_t*>(self);
    if (w[0x4dc] && !--w[0x4dc]) {
        w[0x22] = 0;
        w[5] = 1;
        w[6] = 1;
        w[0x1a] = 0;
        w[0x19] = 0;
    }
}
extern "C" void profile_CCanCS75_SetSlideCam(void* self, int (*callback)(unsigned long)) {
    *reinterpret_cast<int (**)(unsigned long)>(static_cast<std::uint8_t*>(self) + 0x1364) =
        callback;
}
extern "C" void profile_CCanCS75_CallSlideCam(void* self, int value) {
    auto callback =
        *reinterpret_cast<int (**)(unsigned long)>(static_cast<std::uint8_t*>(self) + 0x1364);
    if (callback)
        callback(static_cast<unsigned long>(value));
}
extern "C" void profile_CCanGeelyEC7_CallSlideCam(void* self, int value) {
    auto callback =
        *reinterpret_cast<int (**)(unsigned long)>(static_cast<std::uint8_t*>(self) + 0xfd0);
    if (callback)
        callback(static_cast<unsigned long>(value));
}
extern "C" void profile_CCanChanAOd_CallSlideCam(void* self, int value) {
    auto callback =
        *reinterpret_cast<int (**)(unsigned long)>(static_cast<std::uint8_t*>(self) + 0xf54);
    if (callback)
        callback(static_cast<unsigned long>(value));
}
extern "C" void profile_CCanRW550_GetLang(void* self) {
    auto callback =
        *reinterpret_cast<unsigned long (**)()>(static_cast<std::uint8_t*>(self) + 0xf18);
    if (callback)
        callback();
}
extern "C" void profile_CSimpleFile_Close(void* self) {
    auto* descriptor = static_cast<std::int32_t*>(self);
    if (*descriptor != -1)
        *descriptor = -1;
}
extern "C" void profile_CCom_Close(void* self) {
    auto* descriptor = static_cast<std::int32_t*>(self);
    if (*descriptor != -1)
        *descriptor = -1;
}
extern "C" void profile_CCanHondaOldSys_SetCallBack(void* self, int (*callback)(unsigned long),
                                                    int kind) {
    if (kind == 0xc0)
        *reinterpret_cast<int (**)(unsigned long)>(static_cast<std::uint8_t*>(self) + 0xf60) =
            callback;
    else
        singletonBaseSetCallback(self, callback, kind);
}
extern "C" void profile_CCanHondaOldSys_PlayControl(void* self, std::uint8_t value) {
    if (value >= 5)
        return;
    std::uint8_t payload[2] = {value, 0};
    send(self, 0xc5, payload, 2);
}
extern "C" void profile_CCanHondaOldSys_CompassCtrl(void* self, std::uint8_t a, std::uint8_t b) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xa1c] = a;
    bytes[0xa1d] = b;
    send(self, 0xc9, bytes + 0xa1c, 2);
}
extern "C" void profile_CCanHondaOldSys_DealTimeSet(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    if (input[0] == 2)
        words[0x3db] = 0;
    else if (input[0] == 1 && input[1] == 0)
        words[0x3db] = 1;
}
extern "C" void profile_CCanTeanaOldWc_DealRadioText(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf38] = 1;
    bytes[0xf39] = 1;
    std::memcpy(bytes + 0xf3a, input, 16);
}
extern "C" void profile_CCanMZD_Rzc_RadioCmd(void* self, std::uint8_t command, int value) {
    std::uint8_t payload[3] = {command,
                               static_cast<std::uint8_t>(static_cast<unsigned>(value) >> 8),
                               static_cast<std::uint8_t>(value)};
    send(self, 0xa2, payload, 3);
}
extern "C" void profile_CCanFiatDj_DealInfoRzcUser(void* self) {
    auto* w = static_cast<std::uint32_t*>(self);
    if (w[0x3e0] && !--w[0x3e0]) {
        w[0x1a] = 0;
        w[5] = 1;
        w[6] = 1;
        w[0x19] = 0;
        w[0x22] = 0;
    }
}
extern "C" void profile_CCanHondaSpiriorLz_DealInfoUser(void* self) {
    auto* w = static_cast<std::uint32_t*>(self);
    if (w[0x3ca] && !--w[0x3ca]) {
        w[0x1a] = 0;
        w[5] = 1;
        w[6] = 1;
        w[0x19] = 0;
        w[0x22] = 0;
    }
}
extern "C" void profile_CCanBencRzc_DealInfoRzcUser(void* self) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    const std::uint8_t value = b[0xfc4];
    if (value) {
        b[0xfc4] = static_cast<std::uint8_t>(value - 1);
        if (value == 1) {
            w[0x1a] = 0;
            w[5] = 1;
            w[6] = 1;
            w[0x19] = 0;
            w[0x22] = 0;
        }
    }
}
extern "C" void profile_CCanKadjar_DealDriveMode(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) == 7 && kadjarDriveMode != input[0])
        kadjarDriveMode = input[0];
}
extern "C" void profile_CCanRenaulKoleos_DealSos(void*, std::uint8_t* input) {
    if (renaultKoleosSos != input[0]) {
        renaultKoleosSos = input[0];
        singletonMuteSet(input[0] == 1);
    }
}
extern "C" void profile_CCanBencRzc_DealAuxMode(void* self, std::uint8_t* input) {
    if (bencAuxMode != input[0]) {
        bencAuxMode = input[0];
        singletonGotoWin(self, input[0] ? 0xd2 : 0xd1);
    }
}
extern "C" void profile_CCanAudiWithCd_Lz_DealUpdateSta(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    b[0xf60] = 1;
    b[0xf61] = 1;
    w[0x3d9] = input[0];
    b[0xf7d] = input[0] == 1;
}
extern "C" void profile_CCanAudiWithCdXbs_DealUpdateSta(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    b[0xf44] = 1;
    b[0xf45] = 1;
    w[0x3d2] = input[0];
    b[0xf9d] = input[0] == 1;
}
extern "C" void profile_CCanMZD3_Cx4_DealObdBaseInfo2(void* self, std::uint8_t* input) {
    if (singletonGetFsCanTp() != 0xf3)
        return;
    auto* w = static_cast<std::uint32_t*>(self);
    w[5] = 1;
    w[6] = 1;
    w[0x14] = input[0];
    w[0x2a] = input[1];
}
extern "C" void profile_CCanNissanXfy_DealCKey(void* self, std::uint8_t key, std::uint8_t state) {
    static constexpr int translated[] = {0x1005a, 0x10059, 0x1003f, 0x1003e, 0x10043, 0x10044,
                                         0x1002c, 0x10023, 0,       0x10047, 0x1001b};
    if (state == 1) {
        const unsigned index = static_cast<std::uint8_t>(key - 1);
        if (index < 11 && translated[index])
            singletonDirectKey(self, translated[index]);
    }
}
extern "C" void profile_CCanLuxgenWc_DealCamera(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x3cb] = 1;
    w[0x3cc] = 1;
    const std::uint8_t reverse = input[2];
    w[0x3cd] = reverse;
    const std::uint8_t camera = input[4];
    w[0x3ce] = camera;
    singletonLuxgenCamera(self, (reverse || camera) ? 1 : 2);
}
extern "C" void profile_CCanLexusIs250_DealAudio(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x3ca] = 1;
    w[0x3cb] = 1;
    const std::uint8_t value = input[0];
    if (w[0x3cc] != value) {
        w[0x3cc] = value;
        singletonGotoWin(self, value ? 0xd2 : 0xd1);
    }
}
extern "C" void profile_CCanBenzWc_DealBtCmd(void* self, std::uint8_t* input) {
    if (input[0] == 1)
        singletonDirectKey(self, 0x10003);
    else if (input[0] == 2 || input[0] == 5)
        singletonDirectKey(self, 0x10004);
}
extern "C" void profile_CCanBencRzc_DealRearAir(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x61] = 1;
    w[0x8f] = input[0] >> 7;
    w[0xa1] = input[1] & 0xf;
    w[0x90] = input[2];
    singletonBencTemp(self, 2);
}
extern "C" void profile_CCanPorsCheLz_DealListInfo(void* self, std::uint8_t* input) {
    if (input[0] == 0) {
        if (input[1] == 6)
            singletonDirectKey(self, 0x10043);
        else if (input[1] == 7)
            singletonDirectKey(self, 0x10044);
    }
}
extern "C" void profile_CCanMZD3_Cx4_Bnr_DealDis(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[5] = 1;
    w[6] = 1;
    w[0x16] = (input[0] & 1) ? ((static_cast<unsigned>(input[1]) << 16) |
                                (static_cast<unsigned>(input[2]) << 8) | input[3])
                             : 0xffffff;
}
extern "C" void profile_CCanNeZaFl_DealVin(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[5] = 1;
    w[6] = 1;
    for (unsigned i = 0; i < 17; ++i)
        w[0x32 + i] = input[i];
    singletonGotoWin(self, 0xe1);
}
extern "C" void profile_CCan_Shudu_8686_Ts_DealCarInfo4(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    b[0xf58] = 1;
    b[0xf59] = 1;
    for (unsigned i = 0; i < 6; ++i) {
        w[0x3d7 + i] = input[i * 2];
        w[0x3dd + i] = input[i * 2 + 1];
    }
}
extern "C" void profile_CCanHondaDA_DealOdysseyVol(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) != 5)
        return;
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x48c] = 1;
    w[0x48d] = 1;
    w[0x48e] = input[0] & 1;
    w[0x48f] = input[1];
}
extern "C" void profile_CCanHondaDA_DealOdysseyMode(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) != 5)
        return;
    if (input[0] == 0)
        singletonGotoWin(self, 0xc8);
    else if (input[0] == 1)
        singletonGotoWin(self, 0xc9);
}
extern "C" void profile_CCanHondaDA_DealOdysseyPanKey(void* self, std::uint8_t key,
                                                      std::uint8_t state) {
    if (singletonSubtype(self) == 5 && static_cast<std::uint8_t>(key - 0x11) <= 3 && state == 1)
        singletonGotoWin(self, 0xc8);
}
extern "C" void profile_CCanChrOthRZ_DealCompass(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x46a] = 1;
    w[0x46b] = 1;
    const unsigned direction = static_cast<std::uint8_t>(input[0] - 0x10);
    w[0x46c] = direction < 8 ? direction : 8;
    w[0x46d] = input[1] >> 6;
    w[0x46e] = input[1] & 0xf;
}
extern "C" void profile_CCanTeanaOld_DealVol(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    b[0xf8d] = 1;
    b[0xf8e] = 1;
    b[0xf8f] = input[0] >> 7;
    const std::uint8_t value = input[0] & 0x3f;
    b[0xf90] = ((value >> 4) < 10 && (value & 0xf) < 10)
                   ? static_cast<std::uint8_t>((value >> 4) * 10 + (value & 0xf))
                   : 0xff;
}
extern "C" void profile_CCanChrOthXbs_DealCompass(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x46a] = 1;
    w[0x46b] = 1;
    w[0x46d] = input[0] >> 7;
    const unsigned direction = static_cast<std::uint8_t>((input[0] & 0xf) - 1);
    w[0x46c] = direction < 8 ? direction : 8;
    w[0x46e] = input[1];
}
extern "C" void profile_CCanCadillacWithCD_SendTouch(void* self, std::uint8_t a, int b, int c) {
    std::uint8_t payload[5] = {
        a, static_cast<std::uint8_t>(static_cast<unsigned>(b) >> 8), static_cast<std::uint8_t>(b),
        static_cast<std::uint8_t>(static_cast<unsigned>(c) >> 8), static_cast<std::uint8_t>(c)};
    send(self, 0xa3, payload, 5);
}
extern "C" void profile_CCanBmwWithCD_TouchKey(void* self, std::uint8_t a, int b, int c) {
    std::uint8_t payload[5] = {
        a, static_cast<std::uint8_t>(static_cast<unsigned>(b) >> 8), static_cast<std::uint8_t>(b),
        static_cast<std::uint8_t>(static_cast<unsigned>(c) >> 8), static_cast<std::uint8_t>(c)};
    send(self, 0x97, payload, 5);
}
extern "C" void profile_CCanHondaWc_MediaCmd(void* self, std::uint8_t key, std::uint8_t state) {
    std::uint8_t payload[2] = {key, key == 7 ? static_cast<std::uint8_t>(state == 0) : state};
    send(self, 0xac, payload, 2);
}
extern "C" void profile_CCanHondaOldSysWc_MediaCmd(void* self, std::uint8_t key,
                                                   std::uint8_t state) {
    std::uint8_t payload[2] = {key, key == 7 ? static_cast<std::uint8_t>(state == 0) : state};
    send(self, 0xac, payload, 2);
}
extern "C" void profile_CCanProscheOd_AvmCmd(void* self, int a, int b, std::uint8_t c) {
    std::uint8_t payload[5] = {
        static_cast<std::uint8_t>(static_cast<unsigned>(a) >> 8), static_cast<std::uint8_t>(a),
        static_cast<std::uint8_t>(static_cast<unsigned>(b) >> 8), static_cast<std::uint8_t>(b), c};
    send(self, 0xcb, payload, 5);
}
extern "C" void profile_CCanBmw2_Lz_DealHost(void* self) {
    auto* w = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= w[0x3c7] + 2000u)
        return;
    w[0x3c7] = now;
    std::uint8_t payload[4] = {0x91, 0x20, 0, 0};
    send(self, 0x98, payload, 4);
}
extern "C" void profile_CCanAlfaRomeoLz_DealBrakeInfo(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x3d3] = 1;
    w[0x3d4] = 1;
    const std::uint8_t value = input[0];
    w[0x3d5] = value;
    if (alfaRomeoBrake != value) {
        alfaRomeoBrake = value;
        singletonGotoWin(self, 0xdb);
    }
}
extern "C" void profile_CCan_Shudu_8686_Ts_DealCarInfo3(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    b[0xf2c] = 1;
    b[0xf2d] = 1;
    for (unsigned i = 0; i < 5; ++i) {
        w[0x3cc + i * 2] = input[i] & 0xf;
        w[0x3cd + i * 2] = input[i] >> 4;
    }
}
extern "C" void profile_CCan_Shudu_8686_Ts_DealCarInfo6(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    b[0xff0] = 1;
    b[0xff1] = 1;
    for (unsigned i = 0; i < 6; ++i)
        w[0x3fd + i] = input[i];
    w[0x403] = input[7];
}
extern "C" void profile_CCanGeelyEC7_DealTurnInfo(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) == 0x16)
        profile_CCanGeelyEC7_CallSlideCam(self, (input[0] & 0x40) ? 1 : 2);
}
extern "C" void profile_CCanGeelyEC7_DealXsms(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    b[0xfcb] = 1;
    b[0xfcc] = 1;
    b[0xfcd] = input[0];
    const std::uint8_t value = input[1];
    b[0xfce] = value;
    if (b[0xff1] != value) {
        b[0xff1] = value;
        singletonGotoWin(self, 0xdb);
    }
}
extern "C" void profile_CCanCS75_DealInfoRzc(void* self, std::uint8_t* input) {
    if (input[0] == 1 && singletonGetYw10() != 0 && (input[1] & 8)) {
        singletonCs75SlideCamera(self, 1);
        static_cast<std::uint32_t*>(self)[0x4df] = 15;
    }
}
extern "C" void profile_CCanHondaWc_DealRadioFmList(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x460] = 1;
    w[0x461] = 1;
    for (unsigned i = 0; i < 30; ++i)
        w[0x462 + i] = input[i * 2] | (static_cast<unsigned>(input[i * 2 + 1]) << 8);
}
extern "C" void profile_CCanHondaWc_DealRadioAmList(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x480] = 1;
    w[0x481] = 1;
    for (unsigned i = 0; i < 30; ++i)
        w[0x482 + i] = input[i * 2] | (static_cast<unsigned>(input[i * 2 + 1]) << 8);
}
extern "C" void profile_CCanMzdWc_DeaTripCousump(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x4b4] = 1;
    w[0x4b5] = 1;
    for (unsigned i = 0; i < 8; ++i)
        w[0x4b6 + i] = (static_cast<unsigned>(input[i * 2]) << 8) | input[i * 2 + 1];
}
extern "C" void profile_CCanMzdWc_DeaTripPerMin(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x4be] = 1;
    w[0x4bf] = 1;
    for (unsigned i = 0; i < 15; ++i)
        w[0x4c0 + i] = (static_cast<unsigned>(input[i * 2]) << 8) | input[i * 2 + 1];
}
extern "C" void profile_CCanBYDS6S7_DealCamera(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    std::memset(b + 0xfac, 0, 8);
    b[0xfac] = 1;
    b[0xfad] = 1;
    static_cast<std::uint32_t*>(self)[0x3ec] = (input[0] & 0x7f) >> 6;
}
extern "C" unsigned profile_CCanMitSubishiRzc_SendAmpInfo(void* self) {
    const unsigned now = singletonGetTickCount();
    if (now < mitSubishiAmpTick + 1000u)
        return 0;
    mitSubishiAmpTick = now;
    auto table = *static_cast<std::uintptr_t*>(self);
    auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x34);
    return reinterpret_cast<unsigned (*)(void*, unsigned, unsigned, unsigned)>(target)(self, 0x84,
                                                                                       9, 1);
}
extern "C" void profile_CCanLexusIs250_DealVol(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x3c6] = 1;
    w[0x3c7] = 1;
    const std::uint8_t value = input[0];
    w[0x3c8] = value;
    w[0x3c9] = input[1];
    if (b[0xfa9] != value) {
        b[0xfa9] = value;
        if (value == 1)
            singletonGotoWin(self, 0xd5);
    }
}
extern "C" void profile_CCanTrumpchi_ModeSwitch(void* self) {
    std::uint8_t payload = 1;
    send(self, 0x82, &payload, 1);
}
extern "C" void profile_CCanPg3008Scr_UsbCtrl(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x90, &payload, 1);
}
extern "C" void profile_CCanCcH2_CarType(void* self, std::uint8_t value) {
    std::uint8_t payload = value;
    send(self, 0x85, &payload, 1);
}
extern "C" void profile_CCanChrOthXbs_XbsCDCtrl(void* self, std::uint8_t a, std::uint8_t b,
                                                std::uint8_t c) {
    sendThreeSlot38(self, 0x86, a, b, c);
}
extern "C" void profile_CCanFiatAllWc_PcSet(void* self, std::uint8_t a, std::uint8_t b,
                                            std::uint8_t c, std::uint8_t d) {
    sendFour(self, 0x1b, a, b, c, d);
}
extern "C" void profile_CCanRW550_DealKeyType1(void* self, std::uint8_t key) {
    static constexpr int map[] = {
        0x10005, 0x10001, 0x10002, 0x10044, 0x10043, 0x10000, 0, 0,       0, 0,       0,      0,
        0,       0,       0,       0,       0,       0,       0, 0,       0, 0,       0,      0,
        0,       0,       0,       0,       0,       0,       0, 0x10000, 0, 0x1001b, 0,      0,
        0,       0,       0,       0,       0,       0,       0, 0,       0, 0,       0x10023};
    const unsigned i = static_cast<std::uint8_t>(key - 0x11);
    singletonDirectKey(self, i < 47 ? map[i] : 0);
}
extern "C" void profile_CCanRW550_DealKeyType2(void* self, std::uint8_t key) {
    static constexpr int map[] = {
        0x10005, 0x10044, 0x10043, 0x10001, 0x10002, 0x10000, 0, 0,       0, 0,       0,      0,
        0,       0,       0,       0,       0,       0,       0, 0,       0, 0,       0,      0,
        0,       0,       0,       0,       0,       0,       0, 0x10000, 0, 0x1001b, 0,      0,
        0,       0,       0,       0,       0,       0,       0, 0,       0, 0,       0x10023};
    const unsigned i = static_cast<std::uint8_t>(key - 0x11);
    singletonDirectKey(self, i < 47 ? map[i] : 0);
}
extern "C" void profile_CCanBmwRzc_Deal_IdriveEcd(void* self, std::uint8_t type,
                                                  std::int8_t delta) {
    if (type != 2 || delta == 0)
        return;
    singletonDirectKey(self, delta < 0 ? 0x1005a : 0x10059);
}
extern "C" void profile_CCanHcBZCommon_SendEQData(void* self, std::uint8_t a, std::uint8_t b) {
    std::uint8_t payload[2] = {a, b};
    send(self, 0x84, payload, 2);
    singletonSleep(50);
}
extern "C" void profile_CCanBenzHz_SendEQData(void* self, std::uint8_t a, std::uint8_t b) {
    std::uint8_t payload[2] = {a, b};
    send(self, 0x84, payload, 2);
    singletonSleep(50);
}
extern "C" void profile_CCanBZC200_dealKey(void* self, std::uint8_t key) {
    static constexpr int map[] = {
        0x10044, 0x10043, 0x10001, 0x10002, 0,       0, 0, 0,       0,       0,       0,
        0,       0,       0,       0x10000, 0x1001b, 0, 0, 0,       0,       0,       0,
        0,       0,       0,       0,       0,       0, 0, 0,       0x1002c, 0x10002, 0x10001,
        0x1003f, 0x1003e, 0x10043, 0x10044, 0,       0, 0, 0,       0x10047, 0x10039, 0,
        0,       0,       0,       0,       0,       0, 0, 0,       0,       0,       0,
        0,       0,       0,       0,       0,       0, 0, 0x10003, 0x10004};
    const unsigned i = static_cast<std::uint8_t>(key - 0x12);
    if (i < 64 && map[i])
        singletonDirectKey(self, map[i]);
}
extern "C" void profile_CCanBzC200Lz_dealKey(void* self, std::uint8_t key) {
    profile_CCanBZC200_dealKey(self, key);
}
extern "C" void profile_CCanZTClound100_Get2BitData(void*, std::int32_t* output, std::uint8_t value,
                                                    std::uint8_t maximum) {
    const std::uint8_t result = value & 3;
    if (result <= maximum)
        *output = result;
}
extern "C" void profile_CCanAccord_ScrLightSave(void* self, int value) {
    auto* w = static_cast<std::uint32_t*>(self);
    if (static_cast<unsigned>(value) > 2)
        value = 0;
    w[0x475] = value;
    w[0x473] = 1;
    w[0x474] = 1;
    using LogPrint = int (*)(int, const char*, const char*, ...);
    static_cast<LogPrint>(&__android_log_print)(ANDROID_LOG_DEBUG, "[lgb]CanNative", "ScrLightSave",
                                                1);
}
extern "C" void profile_CCanAccord_Bnr_ScrLightSave(void* self, int value) {
    profile_CCanAccord_ScrLightSave(self, value);
}
extern "C" void profile_CCanBC_ZMYT_ClockSet(void* self, std::uint8_t a, std::uint8_t b,
                                             std::uint8_t c, std::uint8_t d) {
    if (static_cast<std::uint8_t*>(self)[0x1099])
        return;
    std::uint8_t payload[4] = {a, b, c, d};
    send(self, 0xa0, payload, 4);
}
extern "C" void profile_CCanBZC200_DealSeatHot(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    const std::uint8_t value = input[0];
    if (b[0xf1c] == value)
        return;
    b[0xf1c] = value;
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x61] = 1;
    w[0x79] = input[0] >> 4;
    w[0x7a] = input[0] & 0xf;
    singletonHandleAC(self);
}
extern "C" void profile_CCanBzC200Lz_DealSeatHot(void* self, std::uint8_t* input) {
    profile_CCanBZC200_DealSeatHot(self, input);
}
extern "C" void profile_CCanCadillacWithCD_ChoosType(void* self) {
    std::uint8_t value;
    if (singletonSubtype(self) == 7)
        value = 1;
    else
        value = singletonSubtype(self) == 6;
    send(self, 0x9f, &value, 1);
}
extern "C" void profile_CCanMzdTs_SyncStart(void* self) {
    auto* w = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= w[0x3c7] + 60000u)
        return;
    w[0x3c7] = now;
    std::uint8_t payload = 1;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanChrOthRZ_DealInfoRzcUser(void* self) {
    auto* w = static_cast<std::int32_t*>(self);
    if (w[0x540d] > 0 && !--w[0x540d]) {
        w[0x1a] = 0;
        w[0x19] = 0;
        w[0x22] = 0;
    }
}
extern "C" void profile_CCanRenaultWc_PcSet(void* self, int a, int b, int c, int d) {
    sendFour(self, 0x1b, static_cast<std::uint8_t>(a), static_cast<std::uint8_t>(b),
             static_cast<std::uint8_t>(c), static_cast<std::uint8_t>(d));
}
extern "C" void profile_CCanSciLz_DealBt(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) == 3)
        singletonGotoWin(self, 0xb6 + (input[0] & 1));
}
extern "C" void profile_CCanRoewe_DealSeatBelt(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    b[0x460] = 1;
    b[0x461] = 1;
    const std::uint8_t value = input[0] & 1;
    b[0x463] = 2;
    b[0x462] = value;
    if (b[0xf45] != value) {
        b[0xf45] = value;
        if (value)
            singletonHandleDoor(self);
    }
}
extern "C" void profile_CCanTeanaOld_DealRadioText(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    std::memset(b + 0xf2e, 0, 0x22);
    b[0xf2e] = 1;
    b[0xf2f] = 1;
    for (unsigned i = 0; i < 16; ++i)
        b[0xf30 + i] = input[i];
}
extern "C" void profile_CCanBYDS6S7_DealPanoramicData(void* self, std::uint8_t* input) {
    auto* b = static_cast<std::uint8_t*>(self);
    std::memset(b + 0xfa0, 0, 12);
    b[0xfa0] = 1;
    b[0xfa1] = 1;
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x3e9] = input[0] >> 7;
    w[0x3ea] = input[0] & 7;
}
extern "C" void profile_CCanLincolnOd_DealActivePark(void* self, std::uint8_t* input) {
    auto* w = static_cast<std::uint32_t*>(self);
    w[0x40d] = 1;
    w[0x40e] = 1;
    w[0x40f] = input[0];
    const std::uint8_t value = input[1];
    w[0x410] = value;
    if (lincolnActivePark != value) {
        lincolnActivePark = value;
        singletonGotoWin(self, 0x43);
    }
}
extern "C" void profile_CCanBC_ZMYT_SyncStart(void* self) {
    auto* b = static_cast<std::uint8_t*>(self);
    if (b[0x1099])
        return;
    auto* w = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= w[0x425] + 60000u)
        return;
    w[0x425] = now;
    std::uint8_t payload = 1;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanHondaOldSys_TimeCtrl(void* self, std::uint8_t a, std::uint8_t b,
                                                 std::uint8_t c, std::uint8_t) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xa1d] = c;
    bytes[0xa1f] = b;
    bytes[0xa1c] = 0;
    bytes[0xa1e] = a;
    send(self, 0xc8, bytes + 0xa1c, 4);
    static_cast<std::uint32_t*>(self)[0x3da] = singletonGetTickCount();
}
extern "C" void profile_CCanBenzWc_DealDevInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf64, 0, 0x3c);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d9] = 1;
    words[0x3da] = 1;
    for (unsigned i = 0; i < 0x30; ++i)
        bytes[0xf6c + i] = input[i + 2];
}
extern "C" void profile_CCanLexus_ZMYT_SyncStart(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0x1054])
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x416] + 60000u)
        return;
    words[0x416] = now;
    std::uint8_t payload = 1;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanAudi_ZMYT_SyncStart(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf95])
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x3e6] + 60000u)
        return;
    words[0x3e6] = now;
    std::uint8_t payload = 1;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanBMW_ZMYT_SyncStart(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf39])
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x3cf] + 60000u)
        return;
    words[0x3cf] = now;
    std::uint8_t payload = 1;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanLandRoverZmyt_SyncStart(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0x10a5])
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x42a] + 60000u)
        return;
    words[0x42a] = now;
    std::uint8_t payload = 1;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanPg3008Scr_DealCarDev(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    const std::uint8_t active = input[0] >> 7;
    bytes[0xf1a] = active;
    bytes[0xf1b] = (input[0] >> 2) & 1;
    bytes[0xf1c] = input[0] & 3;
    if (active)
        singletonGotoWin(self, 0xa1);
}
extern "C" void profile_CCanCcH2_DealIdrive(void* self, std::uint8_t* input) {
    const int old = ccH2Idrive;
    const unsigned value = input[0];
    if (old == static_cast<int>(value))
        return;
    singletonDirectKey(self, old > static_cast<int>(value) ? 0x10002 : 0x10001);
    ccH2Idrive = static_cast<std::int8_t>(input[0]);
}
extern "C" void profile_CCanLexusH_ZMYT_SyncStart(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf98])
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x3e5] + 60000u)
        return;
    words[0x3e5] = now;
    std::uint8_t payload = 1;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanHondaDARzc_DealAvmInfo(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) != 0xf)
        return;
    const std::uint8_t value = input[0];
    if (hondaDaAvm == value)
        return;
    hondaDaAvm = value;
    singletonGotoWin(self, value == 3 ? 0xbe : 0xbd);
}
extern "C" void profile_CCanAudiWithCd_Lz_SyncStart(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf7d])
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x3e0] + 60000u)
        return;
    words[0x3e0] = now;
    std::uint8_t payload = 1;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanAudiWithCdXbs_SyncStart(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf9d])
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x3e8] + 60000u)
        return;
    words[0x3e8] = now;
    std::uint8_t payload = 1;
    send(self, 0x81, &payload, 1);
}
extern "C" void profile_CCanCcH2_DealCarSet2(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf6c] = 1;
    bytes[0xf6d] = 1;
    bytes[0xf6e] = input[0];
    bytes[0xf6f] = input[1];
    bytes[0xf70] = input[2];
    bytes[0xf71] = input[3] >> 7;
    static_cast<std::uint32_t*>(self)[0x3dd] = static_cast<unsigned>(input[4]) * 0xffu + input[5];
}
extern "C" void profile_CCanBC_ZMYT_DealReportMsg(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3ca] = 1;
    words[0x3cb] = 1;
    if (input[0] != 1)
        return;
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t value = input[1];
    if (bytes[0x1098] == value)
        return;
    bytes[0x1098] = value;
    words[0x3cc] = input[1];
    singletonGotoWin(self, 0xd6);
}
extern "C" void profile_CCanBenzWc_CarTypeInit(void* self) {
    std::uint8_t value = 9;
    if (singletonSubtype(self) != 1) {
        value = 0x19;
        if (singletonSubtype(self) != 2)
            value = 0;
    }
    std::uint8_t payload[2] = {value, 0x17};
    send(self, 0x24, payload, 2);
}
extern "C" void profile_CCanHondaOd_DealVol(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    const std::uint8_t a = input[0];
    words[0x3c8] = a;
    const std::uint8_t b = input[1];
    words[0x3c9] = b;
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf64] == a && bytes[0xf65] == b)
        return;
    bytes[0xf64] = a;
    bytes[0xf65] = b;
    singletonGotoWin(self, 0xd5);
}
extern "C" void profile_CCanPg3008Scr_CarSrcCtrl(void* self, std::uint8_t value) {
    static_cast<std::uint8_t*>(self)[0xf1a] = 1;
    std::uint8_t payload[2] = {value, static_cast<std::uint8_t>(singletonGetVol())};
    if (singletonIsVolMute())
        payload[1] |= 0x80;
    send(self, 0x91, payload, 2);
}
extern "C" void profile_CCanObd_LinkSend(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x414] + 0x44cu)
        return;
    words[0x414] = now;
    auto* bytes = static_cast<std::uint8_t*>(self);
    sendValue(self, 0x82, bytes[0x1054]);
    bytes[0x1054] = static_cast<std::uint8_t>(bytes[0x1054] + 1);
}
extern "C" void profile_CCanRenaulKoleosXfy_AcKey(void* self, std::uint8_t value) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::uint8_t marker;
    if (bytes[0xf21]) {
        bytes[0xf21] = 0;
        marker = 0xcc;
    } else {
        bytes[0xf21] = 1;
        marker = 0x22;
    }
    std::uint8_t payload[4] = {value, marker, value, value};
    send(self, 0x33, payload, 4);
}
extern "C" void profile_CCanLandRover2Lz_DealTouchBoxVer(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    std::memset(bytes + 0x39c, 0, 0x3c);
    unsigned i = 0;
    for (;;) {
        words[0x2c8] = i;
        i = words[0x2c8];
        if (i >= 16)
            break;
        bytes[0x3a4 + i] = input[i];
        ++i;
    }
    words[0xe7] = 1;
    words[0xe8] = 1;
}
extern "C" void profile_CCanGeelyEC7_CarAcSet(void* self, std::uint8_t a, std::uint8_t b,
                                              std::uint8_t c, std::uint8_t d, std::uint8_t e,
                                              std::uint8_t f) {
    std::uint8_t payload[6] = {a, b, c, d, e, f};
    send(self, 0x8a, payload, 6);
    singletonSleep(20);
}
extern "C" void profile_CCanLexus_ZMYT_DealUpdateZmyt(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x1044] = 1;
    bytes[0x1045] = 1;
    const unsigned value = static_cast<unsigned>(input[1]) << 8 | input[0];
    static_cast<std::uint32_t*>(self)[0x412] = value;
    bytes[0x1054] = value != 0xfffd && value != 0xffff;
}
extern "C" void profile_CCanNissanXfy_AcKey(void* self, std::uint8_t value) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::uint8_t marker;
    if (bytes[0xf21]) {
        bytes[0xf21] = 0;
        marker = 0xcc;
    } else {
        bytes[0xf21] = 1;
        marker = 0x22;
    }
    std::uint8_t payload[4] = {value, marker, 0, 0};
    send(self, 0x33, payload, 4);
}
extern "C" void profile_CCanBMW_ZMYT_DealUpdateZmyt(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf30] = 1;
    bytes[0xf31] = 1;
    const unsigned value = static_cast<unsigned>(input[1]) << 8 | input[0];
    static_cast<std::uint32_t*>(self)[0x3cd] = value;
    bytes[0xf39] = value != 0xfffd && value != 0xffff;
}
extern "C" void profile_CCanBMWHc_CalcTemp(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t scale = bytes[0xf31];
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x114] = 1;
    words[0x115] = 1;
    const std::int16_t raw = *reinterpret_cast<std::int16_t*>(bytes + 0xf3a);
    words[0x117] = scale;
    const std::int32_t value = raw * (scale ? 10 : 5);
    static_cast<std::int32_t*>(self)[0x116] = value;
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", value);
}
extern "C" void profile_CCanBMWHc_DealSettings(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf2c] = 1;
    bytes[0xf2d] = 1;
    bytes[0xf2e] = input[0];
    bytes[0xf2f] = input[1];
    bytes[0xf30] = input[2];
    bytes[0xf31] = input[3];
    bytes[0xf32] = input[4];
    if (bytes[0xf39])
        profile_CCanBMWHc_CalcTemp(self);
}
extern "C" void profile_CCanAccord8_Xbs_VolSet(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now < words[0x450] + 800u)
        return;
    words[0x450] = singletonGetTickCount();
    std::uint8_t payload = static_cast<std::uint8_t>(singletonGetVol());
    send(self, 0x85, &payload, 1);
}
extern "C" void profile_CCanTeanaOld_DealCarMode(void* self, std::uint8_t* input) {
    const std::uint8_t value = input[0];
    const std::uint8_t enabled = value >> 7;
    const std::uint8_t mode = value & 3;
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf93] == enabled && bytes[0xf94] == mode)
        return;
    bytes[0xf93] = enabled;
    bytes[0xf94] = mode;
    bytes[0xf91] = 1;
    bytes[0xf92] = 1;
    singletonGotoWin(self, 0xd1);
}
static unsigned teanaBcdToDec(std::uint8_t value) {
    const unsigned high = value >> 4, low = value & 0xf;
    return high < 10 && low < 10 ? high * 10 + low : 0xff;
}
extern "C" void profile_CCanTeanaOld_DealTime(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    bytes[0xf1a] = static_cast<std::uint8_t>(teanaBcdToDec(input[0]));
    bytes[0xf1b] = static_cast<std::uint8_t>(teanaBcdToDec(input[1]));
    bytes[0xf1c] = (input[2] >> 1) & 1;
    bytes[0xf1d] = input[2] & 1;
}
extern "C" void profile_CCanTeanaOldWc_DealModeInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3f9] = 1;
    words[0x3fa] = 1;
    words[0x3fb] = input[0] >> 7;
    const unsigned mode = (input[0] >> 4) & 7;
    words[0x3fc] = mode;
    if (teanaOldWcMode != mode) {
        teanaOldWcMode = static_cast<std::uint8_t>(mode);
        if (mode == 1 || mode == 2)
            singletonGotoWin(self, 0xd1);
    }
}
extern "C" void profile_CCanBencRzc__DealKey(void* self, std::uint8_t key, std::uint8_t state) {
    if (state != 1) {
        singletonDealVolKey(self, 1, 2, key, state == 2);
        return;
    }
    static constexpr int map[] = {0x10001, 0x10002, 0x10043, 0x10044, 0x10003, 0x10004,
                                  0x10005, 0x10054, 0x10023, 0x10000, 0x10054, 0x10043,
                                  0x10044, 0x1003f, 0x1003e, 0x10047, 0x10029, 0x1001b};
    const unsigned index = static_cast<std::uint8_t>(key - 1);
    if (index < 18 && map[index])
        singletonDirectKey(self, map[index]);
}
extern "C" void profile_CCanSitechDevCw_DealUpdateZmyt(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x108c] = 1;
    bytes[0x108d] = 1;
    const unsigned value = static_cast<unsigned>(input[1]) << 8 | input[0];
    static_cast<std::uint32_t*>(self)[0x424] = value;
    bytes[0x10a9] = value != 0xfffd && value != 0xffff;
}
extern "C" void profile_CCanChanAOd_CarTrackSet(void* self, std::uint8_t value) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (value == 0) {
        value = static_cast<std::uint8_t>(bytes[0xf60] + 1);
        bytes[0xf60] = value;
        if (value >= 4) {
            value = 1;
            bytes[0xf60] = 1;
        }
        value = bytes[0xf60];
    }
    std::uint8_t payload[2] = {value, 0};
    send(self, 0x85, payload, 2);
}
extern "C" void profile_CCanCrosstour14_DealRadioPreset(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self) +
                  (static_cast<std::int8_t>(input[0]) < 0 ? 0x3df : 0x3d1);
    const unsigned count = static_cast<std::int8_t>(input[0]) < 0 ? 6 : 12;
    std::memset(words, 0, 0x38);
    words[0] = 1;
    words[1] = 1;
    for (unsigned i = 0; i < count; ++i)
        words[i + 2] = (static_cast<unsigned>(input[i * 2 + 1]) << 8) | input[i * 2 + 2];
}
extern "C" void profile_CCanCrosstour14_DealRadioList(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self) +
                  (static_cast<std::int8_t>(input[0]) < 0 ? 0x40e : 0x3ed);
    unsigned count = input[1];
    if (count >= 0x1e)
        count = 0x1e;
    words[0x20] = count;
    const std::uint8_t index = input[2];
    words[0] = 1;
    words[1] = 1;
    if (static_cast<std::uint8_t>(index - 1) < 0x1e)
        words[index + 1] = (static_cast<unsigned>(input[3]) << 8) | input[4];
}
extern "C" void profile_CCanVenuciaEr70_DealBMS_Version(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x418] = 1;
    words[0x419] = 1;
    for (unsigned i = 0; i < 8; ++i)
        words[0x41a + i] = input[i];
}
extern "C" void profile_CCanCS75_DealPms(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0x12e0, 0, 0x28);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x4b8] = 1;
    words[0x4b9] = 1;
    for (unsigned i = 0; i < 8; ++i)
        words[0x4ba + i] = input[i];
}
extern "C" void profile_CCanAccordXbs_DealRadioPreInfo(void* self, std::uint8_t* input) {
    const bool upper = (input[0] & 0x80) != 0;
    auto* words = static_cast<std::uint32_t*>(self) + (upper ? 0x3fb : 0x3ed);
    const unsigned count = upper ? 6 : 12;
    words[0] = 1;
    words[1] = 1;
    for (unsigned i = 0; i < count; ++i)
        words[i + 2] = (static_cast<unsigned>(input[i * 2 + 1]) << 8) | input[i * 2 + 2];
}
extern "C" void profile_CCanBC_ZMYT_DealUpdateZmyt(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf4c] = 1;
    bytes[0xf4d] = 1;
    const unsigned value = static_cast<unsigned>(input[1]) << 8 | input[0];
    static_cast<std::uint32_t*>(self)[0x3d4] = value;
    bytes[0x1099] = value != 0xfffd && value != 0xffff;
}
extern "C" void profile_CCanAudi_ZMYT_DealUpdateZmyt(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf44] = 1;
    bytes[0xf45] = 1;
    const unsigned value = static_cast<unsigned>(input[1]) << 8 | input[0];
    static_cast<std::uint32_t*>(self)[0x3d2] = value;
    bytes[0xf95] = value != 0xfffd && value != 0xffff;
}
extern "C" void profile_CCanBYDS6S7_DealCarWinInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf40, 0, 0x14);
    bytes[0xf40] = 1;
    bytes[0xf41] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d1] = input[0] >> 7;
    words[0x3d2] = (input[0] >> 6) & 1;
    words[0x3d3] = (input[0] >> 3) & 1;
    words[0x3d4] = (input[0] >> 2) & 1;
}
extern "C" void profile_CCanNissanXfy_DealMode(void* self, std::uint8_t mode) {
    static constexpr int keys[] = {0x10020, 0x1001f, 0x10015, 0x10018, 0x10018, 0x10003, 0x10017};
    if (mode < 7)
        singletonDirectKey(self, keys[mode]);
}
extern "C" void profile_CCanAccord8_Xbs_DealPcInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[0x14] = input[0];
    words[0x13] = (input[1] + static_cast<unsigned>(input[2]) * 0x100) / 10;
    words[10] = input[7];
    words[0x15] = input[8] + static_cast<unsigned>(input[9]) * 0x100;
    words[0x16] =
        input[10] +
        (static_cast<unsigned>(input[11]) + static_cast<unsigned>(input[12]) * 0x100) * 0x100;
}
extern "C" void profile_CCanLexusH_ZMYT_DealUpdateZmyt(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf28] = 1;
    bytes[0xf29] = 1;
    const unsigned value = static_cast<unsigned>(input[1]) << 8 | input[0];
    static_cast<std::uint32_t*>(self)[0x3cb] = value;
    bytes[0xf98] = value != 0xfffd && value != 0xffff;
}
extern "C" void profile_CCanBmw2_Lz_DealVaildInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[0xe] = input[7] >> 7;
    words[0xf] = (input[7] >> 6) & 1;
    words[0x10] = (input[7] >> 5) & 1;
    words[0x11] = (input[7] >> 4) & 1;
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t value = input[7] & 0xf8;
    if (bytes[0xf18] != value) {
        bytes[0xf18] = value;
        singletonGotoWin(self, 3);
    }
}
extern "C" void profile_CCanHondaDARzc_DealMode(void* self, std::uint8_t* input) {
    switch (input[0]) {
    case 0:
        singletonTurnToMode(0x10);
        break;
    case 0x20:
        singletonTurnToMode(1);
        break;
    case 0x21:
        singletonTurnToMode(2);
        break;
    case 0x22:
        singletonTurnToMode(5);
        break;
    case 0x23:
        singletonTurnToMode(7);
        break;
    case 0x24:
        singletonTurnToMode(8);
        break;
    case 0x25:
        singletonDirectKey(self, 0x1001c);
        break;
    }
}
extern "C" void profile_CCanLandRoverZmyt_DealMeterMsg2(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[0x20] = input[1] >> 4;
    const unsigned a = (input[3] >> 1) & 1;
    const unsigned b = input[3] & 1;
    words[0x1a] = a;
    words[0x19] = b;
    if (a && b) {
        words[0x22] = 1;
        words[0x19] = 0;
        words[0x1a] = 0;
    } else
        words[0x22] = 0;
    words[0x1e] = input[4] & 1;
}
extern "C" void profile_CCanLandRoverZmyt_DealUpdateZmyt(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf60] = 1;
    bytes[0xf61] = 1;
    const unsigned value = static_cast<unsigned>(input[1]) << 8 | input[0];
    static_cast<std::uint32_t*>(self)[0x3d9] = value;
    bytes[0x10a5] = value != 0xfffd && value != 0xffff;
}
extern "C" void profile_CCanTeanaOld5Xc_DealRadioMenInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    std::uint32_t* out = nullptr;
    if (input[0] == 1)
        out = words + 0x3c8;
    else if (input[0] == 2)
        out = words + 0x3ce;
    else if (input[0] == 3)
        out = words + 0x3d4;
    else
        return;
    for (unsigned i = 0; i < 6; ++i)
        out[i] = (static_cast<unsigned>(input[i * 2 + 1]) << 8) | input[i * 2 + 2];
}
extern "C" void profile_CCanPorscheMrw_DealMeterMsg(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[0xb] = (static_cast<unsigned>(input[1]) << 8) | input[2];
    words[0x16] =
        (static_cast<unsigned>(input[3]) << 16) | (static_cast<unsigned>(input[4]) << 8) | input[5];
    words[10] = (static_cast<unsigned>(input[6]) << 8) | input[7];
    words[0x15] = ((static_cast<unsigned>(input[8]) << 8) | input[9]) / 10;
}
extern "C" void profile_CCan_Shudu_8686_Ts_DealCarInfo5(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf8c] = 1;
    bytes[0xf8d] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    for (unsigned i = 0; i < 6; ++i) {
        words[0x3e4 + i] = input[i] & 3;
        words[0x3ea + i] = (input[i] >> 2) & 3;
        words[0x3f0 + i] = (input[i] >> 4) & 3;
        words[0x3f6 + i] = input[i] >> 6;
    }
}
extern "C" void profile_CCanBaojun_Deal730Door(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x438] = 1;
    bytes[0x439] = 1;
    std::uint8_t door = input[0] & 3;
    if (door)
        door = 1;
    bytes[0x43a] = door;
    bytes[0x43b] = door;
    bytes[0x43c] = door;
    bytes[0x43d] = door;
    bytes[0x43e] = (input[0] >> 3) & 1;
    const std::uint8_t value = input[0] & 0xb;
    if (bytes[0xf70] != value) {
        bytes[0xf70] = value;
        if (value)
            singletonGotoWin(self, 0x80);
    }
}
extern "C" void profile_CCanBMWHc_DealECU(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf38] = 1;
    bytes[0xf39] = 1;
    *reinterpret_cast<std::uint16_t*>(bytes + 0xf3a) =
        static_cast<std::uint16_t>((static_cast<unsigned>(input[0]) << 8) | input[1]);
    if (bytes[0xf2d])
        profile_CCanBMWHc_CalcTemp(self);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    *reinterpret_cast<std::uint16_t*>(bytes + 0xf1e) =
        static_cast<std::uint16_t>((static_cast<unsigned>(input[2]) << 8) | input[3]);
    *reinterpret_cast<std::uint16_t*>(bytes + 0xf1c) =
        static_cast<std::uint16_t>((static_cast<unsigned>(input[4]) << 8) | input[5]);
    *reinterpret_cast<std::uint16_t*>(bytes + 0xf1a) =
        static_cast<std::uint16_t>((static_cast<unsigned>(input[6]) << 8) | input[7]);
}
extern "C" void profile_CCanMZD3_Cx4_CdCtrl(void* self, std::uint8_t value) {
    auto* words = static_cast<std::uint32_t*>(self);
    if (value == 0xaa)
        value = words[0x3cd] == 2;
    else if (value == 0xbb)
        value = words[0x3cf] ? 0xb : 0xa;
    else if (value == 0xcc)
        value = words[0x3ce] ? 8 : 7;
    sendValue(self, 0x82, value);
}
extern "C" void profile_CCanAccord8_DealMenuInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    auto* bytes = static_cast<std::uint8_t*>(self);
    words[0x42b] = 1;
    words[0x42c] = 1;
    words[0x42d] = input[0];
    for (unsigned i = 0; i < 16; ++i)
        bytes[0x10b8 + i] = input[1 + i];
    for (unsigned i = 0; i < 16; ++i)
        bytes[0x10c8 + i] = input[0x11 + i];
    for (unsigned i = 0; i < 16; ++i)
        bytes[0x10d8 + i] = input[0x21 + i];
}
extern "C" void profile_CCanHondaWc_DealRadioMenInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x44c] = 1;
    words[0x44d] = 1;
    std::uint32_t* out;
    if (input[0] == 1)
        out = words + 0x45a;
    else if (input[0] == 2)
        out = words + 0x44e;
    else
        return;
    const unsigned count = input[0] == 1 ? 6 : 12;
    for (unsigned i = 0; i < count; ++i)
        out[i] = input[i * 2 + 1] | (static_cast<unsigned>(input[i * 2 + 2]) << 8);
}
extern "C" int profile_CCanFlatRzc_DecToBcd(void*, int value) {
    const int thousands = value / 1000;
    const int hundreds = (value % 1000) / 100;
    const int tens = (value % 100) / 10;
    const int ones = value % 10;
    return ((thousands * 16 + hundreds) * 16 + tens) * 16 + ones;
}
extern "C" void profile_CCanMZD3_Cx4_Bnr_CdCtrl(void* self, std::uint8_t value) {
    profile_CCanMZD3_Cx4_CdCtrl(self, value);
}
extern "C" void profile_CCanMZD_Rzc_DealTouchInfo(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) != 4)
        return;
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x1288] = 1;
    bytes[0x1289] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x4a3] = (static_cast<unsigned>(input[0]) << 8) | input[1];
    words[0x4a4] = (static_cast<unsigned>(input[2]) << 8) | input[3];
    bool changed = false;
    for (unsigned i = 0; i < 4; ++i)
        changed |= bytes[0x12bc + i] != input[i];
    if (changed) {
        for (unsigned i = 0; i < 4; ++i)
            bytes[0x12bc + i] = input[i];
        singletonGotoWin(self, 0xde);
    }
}
extern "C" void profile_CCanAccord8_Xbs_DealMenuInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    auto* bytes = static_cast<std::uint8_t*>(self);
    words[0x419] = 1;
    words[0x41a] = 1;
    words[0x41b] = input[0];
    for (unsigned i = 0; i < 16; ++i)
        bytes[0x1070 + i] = input[1 + i];
    for (unsigned i = 0; i < 16; ++i)
        bytes[0x1080 + i] = input[0x11 + i];
    for (unsigned i = 0; i < 16; ++i)
        bytes[0x1090 + i] = input[0x21 + i];
}
extern "C" void profile_CCanEhs3T3_DealTouchInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c7] = input[0] | (static_cast<unsigned>(input[1]) << 8);
    words[0x3c8] = input[2] | (static_cast<unsigned>(input[3]) << 8);
    words[0x3c9] = input[4];
    bool changed = false;
    for (unsigned i = 0; i < 5; ++i)
        changed |= bytes[0xf50 + i] != input[i];
    if (changed) {
        for (unsigned i = 0; i < 5; ++i)
            bytes[0xf50 + i] = input[i];
        singletonGotoWin(self, 0xde);
    }
}
extern "C" void profile_CCanLandRoverZmyt_IoTestReport(void* self, std::uint8_t* input) {
    std::uint8_t payload[8] = {input[0], 0, 0, 0, 0, 0, 0, 0};
    send(self, 0xe0, payload, 8);
}
static void dealEcuVer(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::int32_t*>(self);
    std::memset(bytes + 0x39c, 0, 0x3c);
    if (words[0x3bf] >= 0x32)
        words[0x3bf] = 0x31;
    words[0x2c8] = 0;
    while (words[0x2c8] < words[0x3bf]) {
        const int i = words[0x2c8];
        bytes[0x3a4 + i] = input[i];
        words[0x2c8] = i + 1;
    }
    words[0xe7] = 1;
    words[0xe8] = 1;
}
extern "C" void profile_CCan_SGMW_Fl_DealEcuVer(void* self, std::uint8_t* input) {
    dealEcuVer(self, input);
}
extern "C" void profile_CCan_WanXiang_Fl_DealEcuVer(void* self, std::uint8_t* input) {
    dealEcuVer(self, input);
}
extern "C" void profile_CCan_NewGoNow_Fl_DealEcuVer(void* self, std::uint8_t* input) {
    dealEcuVer(self, input);
}
extern "C" void profile_CCanShacManRzc_DealTemp(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::int32_t*>(self);
    words[0x114] = 1;
    words[0x115] = 1;
    words[0x117] = 0;
    words[0x116] = input[0] & 0x7f;
    if (static_cast<std::int8_t>(input[0]) < 0)
        words[0x116] = -words[0x116];
    words[0x116] *= 10;
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", words[0x116]);
}
extern "C" void profile_CCanZtDMx5_CarAcSet(void* self, std::uint8_t a, std::uint8_t b,
                                            std::uint8_t c, std::uint8_t d, std::uint8_t e,
                                            std::uint8_t f, std::uint8_t g) {
    std::uint8_t payload[7] = {a, b, c, d, e, f, g};
    send(self, 0xc7, payload, 7);
    singletonSleep(20);
}
extern "C" void profile_CCanCS75_CarTrackSet(void* self, std::uint8_t value) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (value == 0) {
        value = static_cast<std::uint8_t>(bytes[0x1368] + 1);
        bytes[0x1368] = value;
        if (value >= 5) {
            value = 1;
            bytes[0x1368] = 1;
        }
        value = bytes[0x1368];
    }
    std::uint8_t payload[2] = {value, 0x80};
    send(self, 0x85, payload, 2);
}
extern "C" void profile_CCanCadillacWithCD_DealHand(void* self, std::uint8_t* input) {
    std::uint8_t payload[8] = {input[0], 0, 0, 0, 0, 0, 0, 0};
    send(self, 0xe0, payload, 8);
    singletonSleep(20);
}
static void ioTestReportZmyt(void* self, std::uint8_t* input) {
    std::uint8_t payload[8] = {0,        input[1], input[2], input[3],
                               input[4], input[5], input[6], input[7]};
    send(self, 0xe0, payload, 8);
}
extern "C" void profile_CCanBC_ZMYT_IoTestReport(void* self, std::uint8_t* input) {
    ioTestReportZmyt(self, input);
}
extern "C" void profile_CCanAudi_ZMYT_IoTestReport(void* self, std::uint8_t* input) {
    ioTestReportZmyt(self, input);
}
extern "C" void profile_CCanBMW_ZMYT_IoTestReport(void* self, std::uint8_t* input) {
    ioTestReportZmyt(self, input);
}
extern "C" void profile_CCanBencRzc_DealIdriverKey(void* self, std::uint8_t key,
                                                   std::uint8_t state) {
    int value = 0;
    if (key == 0x20)
        value = 0x10059;
    else if (key == 0x21)
        value = 0x1005a;
    else {
        if (state != 1)
            return;
        static constexpr int map[] = {0x10043, 0x10044, 0x1003f, 0x1003e, 0x1005a, 0x10059,
                                      0x1003a, 0x10047, 0x10023, 0x10039, 0x10005};
        const unsigned index = static_cast<std::uint8_t>(key - 1);
        if (index >= 11)
            return;
        value = map[index];
    }
    if (state)
        singletonDirectKey(self, value);
}
extern "C" void profile_CCanBYDS6S7_DealVolInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf38, 0, 8);
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned old = words[0x3ed];
    bytes[0xf38] = 1;
    bytes[0xf39] = 1;
    const unsigned value = input[0];
    words[0x3cf] = value;
    if (old != value) {
        words[0x3ed] = value;
        if (value)
            singletonGotoWin(self, 0xd6);
    }
}
extern "C" void profile_CCanRenaulKoleosXfy_SendCarType(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now < words[0x42e] + 2000u)
        return;
    words[0x42e] = now;
    std::uint8_t payload = static_cast<std::uint8_t>(singletonSubtype(self));
    send(self, 0xe2, &payload, 1);
}
extern "C" void profile_CCanMzdHc_SendAmpInfo(void* self) {
    std::uint8_t payload[8] = {0x20, 0, 0, 0, 0, 1, 0, 0};
    send(self, 0x85, payload, 8);
}
extern "C" void profile_CCanLexusH_ZMYT_IoTestReport(void* self, std::uint8_t* input) {
    ioTestReportZmyt(self, input);
}
extern "C" void profile_CCanAudiWithCd_Lz_IoTestReport(void* self, std::uint8_t* input) {
    ioTestReportZmyt(self, input);
}
extern "C" void profile_CCanAudiWithCdXbs_IoTestReport(void* self, std::uint8_t* input) {
    ioTestReportZmyt(self, input);
}
extern "C" void profile_CCanBmwRzc_Deal_Eps(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x441] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x112] = singletonGetTickCount();
    std::memcpy(bytes + 0x442, input, 2);
    auto* halves = reinterpret_cast<std::uint16_t*>(bytes);
    const std::uint16_t value = static_cast<std::uint16_t>(halves[0x221] << 1);
    halves[0x221] = value;
    if (value != halves[0x222]) {
        halves[0x222] = value;
        bytes[0x440] = 1;
    }
}
extern "C" void profile_CCanHyundai_LangSet(void* self, std::uint8_t language) {
    std::uint8_t payload[8] = {2, language, 0, 0, 0, 0, 0, 0};
    send(self, 0xc6, payload, 8);
}
extern "C" void profile_CCanHondaDA_DealSysData(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0x12dd] != 2)
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x49b] = 1;
    words[0x49c] = 1;
    words[0x49d] = input[0] & 1;
    words[0x49e] = (input[0] >> 1) & 1;
    words[0x49f] = (input[0] >> 2) & 1;
    words[0x4a0] = (input[0] >> 3) & 1;
    words[0x4a1] = (input[0] >> 6) & 1;
    words[0x4a2] = input[0] >> 7;
}
extern "C" void profile_CCanChryslerOther_DealCDTime(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x4a6] = 1;
    words[0x4a7] = 1;
    bytes[0x12a0] = input[1];
    bytes[0x12a1] = input[0];
    words[0x4ad] = input[2];
    words[0x4ae] = input[3];
    words[0x4af] = input[4];
    words[0x4aa] = input[5];
    words[0x4ab] = input[6];
    words[0x4ac] = input[7];
    if (static_cast<std::int32_t>(words[0x3bf]) >= 10)
        words[0x4a9] = (static_cast<unsigned>(input[8]) << 8) | input[9];
}
extern "C" void profile_CCanZTClound100_DealBmsCharge(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x410] = 1;
    words[0x411] = 1;
    profile_CCanZTClound100_Get2BitData(
        self, reinterpret_cast<std::int32_t*>(static_cast<std::uint8_t*>(self) + 0x1048), input[0],
        1);
    words[0x413] = input[1] | (static_cast<unsigned>(input[2]) << 8);
    words[0x414] = input[3] | (static_cast<unsigned>(input[4]) << 8);
    words[0x434] = 1;
    words[0x435] = 1;
    words[0x43a] = words[0x412] < 2 ? 1 - words[0x412] : 0;
}
extern "C" void profile_CCanHcBZCommon_DealCmd(void* self, std::uint8_t command) {
    int key;
    switch (command) {
    case 0x12:
        key = 0x10044;
        break;
    case 0x13:
        key = 0x10043;
        break;
    case 0x14:
        key = 0x10001;
        break;
    case 0x15:
        key = 0x10002;
        break;
    case 0x50:
        key = 0x10003;
        break;
    case 0x51:
        key = 0x10004;
        break;
    default:
        return;
    }
    singletonDirectKey(self, key);
}
extern "C" void profile_CCanJACRefine_DealPms(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf18, 0, 0x28);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    for (unsigned i = 0; i < 8; ++i)
        words[0x3c8 + i] = input[i];
}
extern "C" void profile_CCanCS75_AvmCtl(void* self) {
    std::uint8_t payload[2] = {
        0xff, static_cast<std::uint8_t>(singletonSubtype(self) == 3 ? 0xc0 : 0xa0)};
    send(self, 0x85, payload, 2);
    singletonSleep(50);
    payload[1] = 0x80;
    send(self, 0x85, payload, 2);
}
extern "C" void profile_CCanAccordXbs_DealRadioListInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self) + (input[0] & 0x80 ? 0x42a : 0x409);
    const unsigned count = input[1];
    if (input[2] == 0)
        return;
    const unsigned index = static_cast<std::uint8_t>(input[2] - 1);
    if (index <= 0x1d) {
        words[0] = 1;
        words[1] = 1;
        words[index + 2] = (static_cast<unsigned>(input[3]) << 8) | input[4];
    }
    words[0x20] = count >= 0x1f ? 0x1e : count;
}
extern "C" void profile_CCanHondaWc_DealMode(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t mode = input[0];
    if (bytes[0x12b8] == mode)
        return;
    bytes[0x12b8] = mode;
    switch (mode) {
    case 0x20:
        singletonTurnToMode(1);
        break;
    case 0x21:
        singletonTurnToMode(2);
        break;
    case 0x22:
        singletonTurnToMode(5);
        break;
    case 0x23:
        singletonTurnToMode(7);
        break;
    case 0x24:
        singletonTurnToMode(8);
        break;
    case 0x25:
        singletonDirectKey(self, 0x1001c);
        break;
    }
}
extern "C" void profile_CCanProscheOd_Deal_Eps(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x441] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x112] = singletonGetTickCount();
    std::memcpy(bytes + 0x442, input, 2);
    auto* halves = reinterpret_cast<std::uint16_t*>(bytes);
    const std::int32_t raw = static_cast<std::int16_t>(halves[0x221]);
    const std::uint16_t value = static_cast<std::uint16_t>(-(raw * 0x438 / 0x4d00));
    halves[0x221] = value;
    if (value != halves[0x222]) {
        halves[0x222] = value;
        bytes[0x440] = 1;
    }
}
extern "C" void profile_CCanLexusH_ZMYT_DealTouchKey(void* self, std::uint8_t* input) {
    int key;
    switch (input[0]) {
    case 1:
        key = 0x10029;
        break;
    case 0x10:
        key = 0x1003f;
        break;
    case 0x11:
        key = 0x10044;
        break;
    case 0x12:
        key = 0x1003e;
        break;
    case 0x13:
        key = 0x10043;
        break;
    default:
        return;
    }
    singletonDirectKey(self, key);
}
extern "C" void profile_CCanLandRoverZmyt_DealVedioEven(void* self, std::uint8_t* input) {
    bool climate = singletonSubtype(self) == 2;
    if (!climate)
        climate = singletonSubtype(self) == 3;
    if (!climate)
        climate = singletonSubtype(self) == 4;
    if (climate) {
        if (input[0] == '0')
            singletonHandleAC(self);
        else if (input[0] == '1')
            singletonGotoWin(self, 0xd9);
    } else if (input[0] == '0')
        singletonGotoWin(self, 0xd1);
}
extern "C" void profile_CCanMitSubishiOutLanderWc_DealMode(void* self, std::uint8_t* input) {
    int key;
    switch (input[0]) {
    case 0x20:
        key = 0x10020;
        break;
    case 0x21:
    case 0x22:
        key = 0x1001f;
        break;
    case 0x23:
        key = 0x10015;
        break;
    case 0x24:
        key = 0x10057;
        break;
    case 0x25:
        key = 0x10003;
        break;
    case 0x26:
        key = 0x10017;
        break;
    case 0x27:
        key = 0x10018;
        break;
    default:
        return;
    }
    singletonDirectKey(self, key);
}
extern "C" void profile_CCan_Shudu_8686_Ts_Timer(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    if (bytes[0x105b])
        return;
    if (words[0xd4] == 0) {
        std::uint8_t payload[2] = {0x7f, 0};
        send(self, 0x90, payload, 2);
        ++bytes[0x105c];
    }
    if (words[0xd4] == 0 && bytes[0x105c] <= 3)
        return;
    bytes[0x105b] = 0;
    bytes[0x105c] = 0;
}
extern "C" void profile_CCanSciRzc_KeySet(void* self, std::uint8_t key, std::uint8_t state) {
    unsigned value;
    if (key == 0)
        value = state ? 0x80 : 0;
    else if (key == 1)
        value = state ? 0x40 : 0;
    else if (key == 2)
        value = state ? 0x20 : 0;
    else
        return;
    sendValue(self, 6, value);
}
extern "C" void profile_CCanObd_PowerOnSend(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x413] + 500u)
        return;
    words[0x413] = now;
    if (bytes[0x1055] == 0)
        sendValue(self, 0x81, 1);
    if (words[0x3ed] != 1) {
        std::uint8_t payload = 0x7e;
        send(self, 0x90, &payload, 1);
    }
}
extern "C" void profile_CCan_Shudu_8686_Ts_SendCarType(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now < words[0x418] + 2000u)
        return;
    words[0x418] = now;
    std::uint8_t payload[2] = {static_cast<std::uint8_t>(singletonSubtype(self) + 1), 0};
    send(self, 0xe0, payload, 2);
}
extern "C" void profile_CCanLexusH_ZMYT_DealSwStudyInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::int32_t*>(self);
    std::memset(bytes + 0xf40, 0, 0x48);
    words[0x3d0] = 1;
    words[0x3d1] = 1;
    if (words[0x3bf] >= 0x41)
        words[0x3bf] = 0x40;
    for (int i = 0; i < words[0x3bf]; ++i)
        bytes[0xf48 + i] = input[i];
}
extern "C" void profile_CCanAccord_DealCamMode(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x46f] = 1;
    words[0x470] = 1;
    if (singletonSubtype(self) == 3) {
        words[0x471] = input[0] & 3;
        return;
    }
    words[0x471] = (input[0] >> 5) & 3;
    const unsigned value = input[0] >> 7;
    if (value != words[0x472]) {
        words[0x472] = value;
        if (value && singletonSubtype(self) == 2)
            singletonGotoWin(self, 0xb9);
    }
}
extern "C" void profile_CCanMG_GS_DealCarSet2(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf5a, 0, 7);
    bytes[0xf5a] = 1;
    bytes[0xf5b] = 1;
    bytes[0xf5c] = input[0] >> 7;
    bytes[0xf5d] = (input[0] >> 6) & 1;
    bytes[0xf5e] = (input[0] >> 5) & 1;
    bytes[0xf5f] = (input[0] >> 4) & 1;
    bytes[0xf60] = input[1] >> 7;
}
extern "C" int profile_CCanTypeFD2_CheckCmd(void* self, std::uint8_t* input) {
    if (!input)
        return 0;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c7] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(input));
    if (input[0] != 0xfd)
        return 0;
    const unsigned length = input[1];
    if (static_cast<std::uint8_t>(length - 4) > 0x38)
        return 0;
    words[0x2c8] = length;
    const std::uint8_t expected = input[length];
    words[0x2c8] = 1;
    std::uint8_t sum = 0;
    while (static_cast<int>(words[0x2c8]) < input[1]) {
        const unsigned index = words[0x2c8];
        sum = static_cast<std::uint8_t>(sum + input[index]);
        words[0x2c8] = index + 1;
    }
    return sum == expected ? static_cast<int>(input[1] + 1) : 0;
}
extern "C" void profile_CCanMzdWc_DealTouchInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x614] = 1;
    bytes[0x615] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x187] = (static_cast<unsigned>(input[1]) << 8) | input[2];
    words[0x188] = (static_cast<unsigned>(input[3]) << 8) | input[4];
    if (std::memcmp(bytes + 0x134c, input + 1, 4) != 0) {
        std::memcpy(bytes + 0x134c, input + 1, 4);
        singletonGotoWin(self, 0xde);
    }
}
extern "C" void profile_CCanHondaDA_DealOdysseyIcon(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) != 5)
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x481] = 1;
    words[0x482] = 1;
    words[0x483] = input[0] >> 7;
    words[0x484] = (input[0] >> 6) & 1;
    words[0x485] = (input[0] >> 5) & 1;
    words[0x486] = input[1] & 0xf;
    words[0x487] = input[2] >> 7;
    words[0x488] = input[2] & 0xf;
    words[0x489] = input[3] >> 7;
    words[0x48a] = (input[3] >> 3) & 7;
    words[0x48b] = input[3] & 7;
}
extern "C" void profile_CCanBaicHsS6Wc_DealVehicleStatus(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x438] = 1;
    bytes[0x439] = 1;
    for (unsigned i = 0; i < 6; ++i)
        bytes[0x43a + i] = (input[2] >> (7 - i)) & 1;
    const std::uint8_t value = input[2] & 0xfc;
    if (bytes[0x1000] != value) {
        bytes[0x1000] = value;
        singletonGotoWin(self, 0x80);
    }
}
extern "C" void profile_CCanBYDS6S7_DealEqInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf18, 0, 0x20);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c7] = input[0] & 0x3f;
    words[0x3c8] = input[0] >> 6;
    words[0x3c9] = input[1] & 0xf;
    words[0x3ca] = input[1] >> 4;
    words[0x3cb] = input[2] & 0xf;
    words[0x3cc] = (input[2] >> 6) & 1;
    words[0x3cd] = input[2] >> 7;
}
extern "C" void profile_CCanMZD_Rzc_DealAudioInfo(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) != 2 && singletonSubtype(self) != 3)
        return;
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x111a] = 1;
    bytes[0x111b] = 1;
    bytes[0x111c] = input[0] >> 7;
    bytes[0x111d] = (input[0] >> 6) & 1;
    bytes[0x111e] = input[0] & 0x3f;
    const std::uint8_t value = input[1];
    if (bytes[0x111f] != value) {
        bytes[0x111f] = value;
        singletonGotoWin(self, 0xd1);
    }
    bytes[0x1120] = input[2] >> 7;
}
extern "C" void profile_CCanBMW_LZ_DealTimeInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::int32_t*>(self);
    words[0x3ff] = 1;
    words[0x400] = 1;
    const unsigned kind = input[0];
    if (kind <= 1) {
        words[0x401] = kind;
        return;
    }
    if (kind != 2)
        return;
    words[0x402] = 1;
    words[0x403] = 1;
    if (words[0x3bf] >= 11)
        words[0x3bf] = 10;
    std::memset(bytes + 0x1010, 0, 10);
    for (int i = 0; i < words[0x3bf] - 1; ++i)
        bytes[0x1010 + i] = input[i + 1];
}
extern "C" void profile_CCanCadillacWithCD_SendType(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xfc6] != bytes[0xfc5]) {
        bytes[0xfc6] = bytes[0xfc5];
        send(self, 0x80, bytes + 0xfc5, 1);
    }
    auto* words = static_cast<std::uint32_t*>(self);
    if (singletonGetFsCanTp() == 0x76) {
        const unsigned now = singletonGetTickCount();
        if (now > words[0x3f5] + 1000u) {
            words[0x3f5] = now;
            profile_CCanCadillacWithCD_ChoosType(self);
        }
    }
}
extern "C" void profile_CCanTeanaOld5Xc_DealAcInfo2(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x114] = 1;
    words[0x115] = 1;
    words[0x117] = 0;
    std::int32_t value = static_cast<std::int8_t>(input[1]) * 10;
    words[0x116] = static_cast<std::uint32_t>(value);
    if (static_cast<std::uint32_t>(value + 399) >= 1270u)
        words[0x116] = static_cast<std::uint32_t>(-1000);
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", words[0x116]);
}
extern "C" void profile_CCanLexushLz_DealTripPerMin(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    words[0x3c8] = input[0];
    words[0x3c9] = ((static_cast<unsigned>(input[3]) << 8) | input[4]) * 10;
    const std::uint8_t minutes = input[5], seconds = input[6];
    words[0x3cc] = 1;
    words[0x3cd] = 1;
    words[0x3ca] = static_cast<unsigned>(minutes) * 60 + seconds;
    words[0x3cb] = 0xffff;
    words[0x3ce] = input[0];
    words[0x3cf] = (static_cast<unsigned>(input[1]) << 8) | input[2];
}
extern "C" void profile_CCanZtDMx5_DealCarData(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0x104c, 0, 0x24);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x413] = 1;
    words[0x414] = 1;
    words[0x415] = input[0] >> 4;
    words[0x416] = (input[0] >> 3) & 1;
    words[0x417] = (input[0] >> 2) & 1;
    words[0x418] = (input[1] >> 3) & 1;
    words[0x419] = input[1] >> 4;
    words[0x41a] = (input[1] >> 2) & 1;
    words[0x41b] = input[1] & 3;
}
extern "C" void profile_CCanAccord8_DealListInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x41d] = 1;
    words[0x41e] = 1;
    if (input[0] != 0x10)
        return;
    std::memcpy(bytes + 0x107c, input + 1, 16);
    std::memcpy(bytes + 0x108c, input + 0x11, 16);
    std::memcpy(bytes + 0x109c, input + 0x21, 16);
}
extern "C" void profile_CCanCrownWc_DealHeadStatus(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c8] = 1;
    words[0x3c9] = 1;
    words[0x3ca] = input[0] >> 7;
    words[0x3cb] = (input[0] >> 6) & 1;
    const std::uint8_t value = input[0] & 0xf;
    words[0x3cc] = value;
    if (bytes[0x1015] != value) {
        bytes[0x1015] = value;
        if (value <= 1)
            singletonGotoWin(self, 0xc7);
    }
    words[0x3cd] = input[1] >> 7;
    words[0x3ce] = input[1] & 0x7f;
}
static void dealHeartBeatFl(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned first = words[0x405] + 1;
    words[0x405] = first;
    if (first >= 0x3d) {
        words[0x405] = 0;
        std::uint8_t payload = static_cast<std::uint8_t>(words[0x404]);
        send(self, 0x91, &payload, 1);
        const unsigned next = words[0x404] + 1;
        words[0x404] = next >= 0x100 ? 0 : next;
    }
    const unsigned second = words[0x409] + 1;
    words[0x409] = second;
    if (second >= 0x42)
        words[0x409] = 0xf0;
    if (words[0x409] == 0x41)
        singletonGotoWin(self, 0xea);
}
extern "C" void profile_CCan_SGMW_Fl_DealHeartBeat(void* self) {
    dealHeartBeatFl(self);
}
extern "C" void profile_CCan_WanXiang_Fl_DealHeartBeat(void* self) {
    dealHeartBeatFl(self);
}
extern "C" void profile_CCanBaojun_DealCommDoor(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x438] = 1;
    bytes[0x439] = 1;
    bytes[0x43b] = input[0] >> 7;
    bytes[0x43a] = (input[0] >> 6) & 1;
    bytes[0x43d] = (input[0] >> 5) & 1;
    bytes[0x43c] = (input[0] >> 4) & 1;
    bytes[0x43e] = (input[0] >> 3) & 1;
    const std::uint8_t value = input[0] & 0xf8;
    if (bytes[0xf70] != value) {
        bytes[0xf70] = value;
        if (value)
            singletonGotoWin(self, 0x80);
    }
}
extern "C" void profile_CCanMG_GS_DealCarAvm(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf18, 0, 8);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    bytes[0xf1a] = input[0] >> 7;
    bytes[0xf1b] = (input[0] >> 4) & 1;
    bytes[0xf1c] = (input[0] >> 2) & 3;
    bytes[0xf1d] = (input[0] >> 1) & 1;
    bytes[0xf1e] = input[0] & 1;
    bytes[0xf1f] = input[1];
}
extern "C" void profile_CCanJACRefine_SendCarType(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now < words[0x40c] + 1000u)
        return;
    std::uint8_t type;
    if (singletonSubtype(self) == 3)
        type = 1;
    else if (singletonSubtype(self) == 5)
        type = 2;
    else
        return;
    std::uint8_t payload[2] = {0x53, type};
    send(self, 0xee, payload, 2);
}
extern "C" void profile_CCanJACRefineWc_DealEKey(void* self, std::uint8_t key, std::int8_t value) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::int8_t old;
    if (key == 1) {
        old = static_cast<std::int8_t>(bytes[0x1079]);
        if (value > old)
            singletonDirectKey(self, 0x10001);
        else if (value < old)
            singletonDirectKey(self, 0x10002);
        bytes[0x1079] = static_cast<std::uint8_t>(value);
    } else if (key == 2) {
        old = static_cast<std::int8_t>(bytes[0x107a]);
        if (value > old)
            singletonDirectKey(self, 0x10059);
        else if (value < old)
            singletonDirectKey(self, 0x1005a);
        bytes[0x107a] = static_cast<std::uint8_t>(value);
    }
}
extern "C" int profile_CCanType2E_S_CheckCmd(void* self, std::uint8_t* input) {
    if (!input)
        return 0;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(input));
    if (input[0] != 0x2e)
        return 0;
    const unsigned length = input[2];
    if (static_cast<std::uint8_t>(length - 1) > 0x4e)
        return 0;
    words[0x2c8] = length;
    const std::uint8_t expected = input[length + 3];
    words[0x2c8] = 1;
    std::uint8_t sum = 0;
    while (static_cast<int>(words[0x2c8]) <= static_cast<int>(input[2]) + 2) {
        const unsigned index = words[0x2c8];
        sum = static_cast<std::uint8_t>(sum + input[index]);
        words[0x2c8] = index + 1;
    }
    return sum == expected ? static_cast<int>(input[2] + 4) : 0;
}
extern "C" void profile_CCanAudiWithCd_Lz_DealAirInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf24] = 1;
    bytes[0xf25] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3ca] = (input[0] >> 6) & 1;
    words[0x3cb] = (input[0] >> 5) & 1;
    words[0x3cc] = (input[0] >> 4) & 1;
    words[0x3cd] = (input[0] >> 3) & 1;
    words[0x3ce] = (input[0] >> 2) & 1;
    words[0x3cf] = (input[0] >> 1) & 1;
    words[0x3d0] = input[0] & 1;
    words[0x3d1] = input[1];
    singletonHandleAC(self);
}
extern "C" void profile_CCanAudiWithCdXbs_DealAirInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf54] = 1;
    bytes[0xf55] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d6] = (input[0] >> 6) & 1;
    words[0x3d7] = (input[0] >> 5) & 1;
    words[0x3d8] = (input[0] >> 4) & 1;
    words[0x3d9] = (input[0] >> 3) & 1;
    words[0x3da] = (input[0] >> 2) & 1;
    words[0x3db] = (input[0] >> 1) & 1;
    words[0x3dc] = input[1] >> 4;
    words[0x3dd] = input[1] & 0xf;
    singletonHandleAC(self);
}
extern "C" int profile_CCanTypeXpAA55_CheckCmd(void* self, std::uint8_t* input) {
    if (!input || input[0] != 0xaa || input[1] != 0x55)
        return 0;
    const unsigned length = input[2];
    if (static_cast<std::uint8_t>(length - 1) >= 0x40)
        return 0;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x2c8] = length;
    const std::uint8_t expected = input[length + 3];
    words[0x2c8] = 0;
    std::uint8_t sum = 0;
    while (static_cast<int>(words[0x2c8]) <= static_cast<int>(length)) {
        const unsigned index = words[0x2c8];
        sum = static_cast<std::uint8_t>(sum + input[index + 2]);
        words[0x2c8] = index + 1;
    }
    return static_cast<std::uint8_t>(sum - 1) == expected ? static_cast<int>(input[2] + 4) : 0;
}
extern "C" int profile_CCanType5AA5_CheckCmd(void* self, std::uint8_t* input) {
    if (!input || input[0] != 0x5a || input[1] != 0xa5)
        return 0;
    const unsigned length = input[2];
    if (static_cast<std::uint8_t>(length - 1) >= 0x40)
        return 0;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x2c8] = length;
    const std::uint8_t expected = input[length + 4];
    words[0x2c8] = 0;
    std::uint8_t sum = 0;
    while (static_cast<int>(words[0x2c8]) <= static_cast<int>(length + 1)) {
        const unsigned index = words[0x2c8];
        sum = static_cast<std::uint8_t>(sum + input[index + 2]);
        words[0x2c8] = index + 1;
    }
    return static_cast<std::uint8_t>(sum - 1) == expected ? static_cast<int>(length + 5) : 0;
}
extern "C" void profile_CCanNissanTeanaLz_DealMediaInfo1(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    const std::uint8_t kind = input[0];
    bytes[0xf1a] = kind;
    if (kind == 1) {
        for (unsigned i = 0; i < 16; ++i)
            bytes[0xf1b + i] = input[i + 1];
    } else if (kind == 2) {
        for (unsigned i = 0; i < 16; ++i)
            bytes[0xf2b + i] = input[i + 1];
    } else if (kind == 3) {
        auto* words = static_cast<std::uint32_t*>(self);
        words[0x3cf] = input[1];
        words[0x3d0] = input[2];
        words[0x3d1] = input[3];
    }
}
extern "C" void profile_CCanHyundai_DealEPSBnr(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x441] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x112] = singletonGetTickCount();
    auto* halves = reinterpret_cast<std::int16_t*>(bytes);
    std::int16_t value = static_cast<std::int8_t>(input[0]);
    if (value >= 101)
        value = 100;
    else if (value < -100)
        value = -100;
    value = static_cast<std::int16_t>((static_cast<std::int32_t>(value) * 0x438) / 100);
    halves[0x221] = value;
    if (value != halves[0x222]) {
        halves[0x222] = value;
        bytes[0x440] = 1;
    }
}
extern "C" void profile_CCanCayenne_DealTemp(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x117] = 0;
    words[0x114] = 1;
    words[0x115] = 1;
    std::int32_t value = input[0];
    words[0x116] = value;
    if (input[0] & 1) {
        value = -value;
        words[0x116] = static_cast<std::uint32_t>(value);
    }
    if (static_cast<std::uint32_t>(value + 40) >= 100u)
        value = -1000;
    else
        value *= 10;
    words[0x116] = static_cast<std::uint32_t>(value);
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", words[0x116]);
}
extern "C" void profile_CCanMZD_CX5_dealBaseInfo(void* self, std::uint8_t* input) {
    const std::uint8_t original = input[0];
    if ((original & 1) == 0)
        return;
    const std::uint8_t value = original & 0xfc;
    input[0] = value;
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf26] == value)
        return;
    bytes[0xf26] = value;
    bytes[0x438] = 1;
    bytes[0x439] = 1;
    bytes[0x43b] = value >> 7;
    bytes[0x43a] = (value >> 6) & 1;
    bytes[0x43d] = (value >> 5) & 1;
    bytes[0x43c] = (value >> 4) & 1;
    bytes[0x43e] = (value >> 3) & 1;
    bytes[0x43f] = (value >> 2) & 1;
    if (value)
        singletonGotoWin(self, 0x80);
}
extern "C" int profile_CCanTypeWcAA55_CheckCmd(void* self, std::uint8_t* input) {
    if (!input || input[0] != 0xaa || input[1] != 0x55)
        return 0;
    const unsigned length = input[2];
    if (static_cast<std::uint8_t>(length - 1) >= 0x40)
        return 0;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x2c8] = length;
    const std::uint8_t expected = input[length + 4];
    words[0x2c8] = 0;
    std::uint8_t sum = 0;
    while (static_cast<int>(words[0x2c8]) <= static_cast<int>(length + 1)) {
        const unsigned index = words[0x2c8];
        sum = static_cast<std::uint8_t>(sum + input[index + 2]);
        words[0x2c8] = index + 1;
    }
    return static_cast<std::uint8_t>(sum - 1) == expected ? static_cast<int>(input[2] + 5) : 0;
}
extern "C" void profile_CCanAudi_ZMYT_DealAirInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf4c] = 1;
    bytes[0xf4d] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d4] = (input[0] >> 6) & 1;
    words[0x3d5] = (input[0] >> 5) & 1;
    words[0x3d6] = (input[0] >> 4) & 1;
    words[0x3d7] = (input[0] >> 3) & 1;
    words[0x3d8] = (input[0] >> 2) & 1;
    words[0x3d9] = (input[0] >> 1) & 1;
    words[0x3da] = input[1] >> 4;
    words[0x3db] = input[1] & 0xf;
    singletonHandleAC(self);
}
extern "C" void profile_CCanCcHfDj_DealMediaKey(void* self, std::uint8_t key, std::uint8_t state) {
    int translated;
    if (key >= 1 && key <= 4) {
        static constexpr int first[] = {0x10001, 0x10002, 0x10059, 0x1005a};
        translated = first[key - 1];
        if (state == 0)
            return;
    } else {
        if (state != 1)
            return;
        static constexpr int rest[] = {0x10012, 0x1002c, 0x10019, 0x1001b, 0x10047,
                                       0x10023, 0x10003, 0x10055, 0x10058};
        const unsigned index = static_cast<std::uint8_t>(key - 5);
        if (index >= 9)
            return;
        translated = rest[index];
    }
    singletonDirectKey(self, translated);
}
extern "C" void profile_CCanCcHfDj_DealSourceInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf4e] = 1;
    bytes[0xf4f] = 1;
    const std::uint8_t kind = input[0];
    bytes[0xf50] = kind;
    if (kind != 2)
        return;
    bytes[0xf51] = input[2];
    bytes[0xf52] = input[3];
    bytes[0xf53] = input[4];
    bytes[0xf54] = input[5] & 1;
    bytes[0xf55] = (input[5] >> 1) & 1;
    bytes[0xf56] = (input[5] >> 2) & 1;
    bytes[0xf57] = (input[5] >> 3) & 1;
    bytes[0xf58] = input[6];
    bytes[0xf59] = input[7];
}
extern "C" void profile_CCanAccord8_Xbs_DealListInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x428] = 1;
    words[0x429] = 1;
    if (input[0] != 0x10)
        return;
    for (unsigned i = 0; i < 16; ++i)
        bytes[0x10a8 + i] = input[i + 1];
    for (unsigned i = 0; i < 16; ++i)
        bytes[0x10b8 + i] = input[i + 0x11];
    for (unsigned i = 0; i < 16; ++i)
        bytes[0x10c8 + i] = input[i + 0x21];
}
extern "C" int profile_CCanTypeFD_CheckCmd(void* self, std::uint8_t* input) {
    if (!input)
        return 0;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c7] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(input));
    if (input[0] != 0xfd)
        return 0;
    const unsigned length = input[1];
    if (static_cast<std::uint8_t>(length - 5) > 0x2b)
        return 0;
    words[0x2c8] = length;
    const std::uint8_t low = input[length], high = input[length - 1];
    words[0x2c8] = 1;
    std::uint16_t sum = 0;
    while (static_cast<int>(words[0x2c8]) < static_cast<int>(input[1]) - 1) {
        const unsigned index = words[0x2c8];
        sum = static_cast<std::uint16_t>(sum + input[index]);
        words[0x2c8] = index + 1;
    }
    return sum == static_cast<std::uint16_t>((static_cast<unsigned>(high) << 8) | low)
               ? static_cast<int>(input[1] + 1)
               : 0;
}
extern "C" void profile_CCanOpelAntaraLz_DealMenuInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::int32_t*>(self);
    std::memset(bytes + 0xf3d, 0, 0x21);
    bytes[0xf3d] = 1;
    bytes[0xf3e] = 1;
    bytes[0xf3f] = input[1] & 0xf;
    if (words[0x3bf] >= 0x21)
        words[0x3bf] = 0x20;
    const int length = words[0x3bf];
    if (length <= 2)
        return;
    for (int destination = 1; destination + 1 != length; ++destination)
        bytes[0xf3f + destination] = input[destination + 1];
}
extern "C" void profile_CCanMZD3_Axela_CdCtrl(void* self, std::uint8_t command,
                                              std::uint8_t value) {
    unsigned translated = command;
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (command == 0xaa)
        translated = bytes[0xf1a] == 5 ? 1 : 2;
    else if (command == 0xbb)
        translated = bytes[0xf1d] ? 10 : 9;
    else if (command == 0xcc)
        translated = bytes[0xf1e] ? 8 : 7;
    sendTriple(self, 0xc7, translated, value);
}
extern "C" void profile_CCanSciLz_KeySet(void* self, std::uint8_t key, std::uint8_t state) {
    unsigned value;
    if (key == 0)
        value = state ? 0x80 : 0;
    else if (key == 1)
        value = state ? 0x40 : 0;
    else if (key == 2)
        value = state ? 0x20 : 0;
    else if (key == 3)
        value = state ? 0x10 : 0;
    else
        return;
    sendTriple(self, 6, 0, value);
}
extern "C" void profile_CCanMZD_Rzc_DealRadioList(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x1134] = 1;
    bytes[0x1135] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned kind = input[0];
    words[0x44e] = kind;
    const unsigned index = input[1];
    words[0x44f] = index;
    if (static_cast<std::uint8_t>(index - 1) > 0x1d)
        return;
    const unsigned value = static_cast<unsigned>(input[2]) * 0x100 + input[3];
    if (kind == 1)
        words[0x46d + index] = value;
    else if (kind == 0)
        words[0x44f + index] = value;
}
extern "C" void profile_CCanAccord_Bnr_DealCamMode(void* self, std::uint8_t* input) {
    profile_CCanAccord_DealCamMode(self, input);
}
extern "C" void profile_CCanProscheOd_Deal_SWKey(void* self, std::uint8_t key, std::uint8_t state) {
    if (state != 1 || key < 1 || key > 9)
        return;
    static constexpr int map[] = {0x10001, 0x10002, 0x10044, 0x10043, 0x10003,
                                  0x10000, 0x10005, 0x10054, 0x10004};
    singletonDirectKey(self, map[key - 1]);
}
extern "C" void profile_CCanBmwWithCD_DealWorkModeInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    bytes[0xf1a] = input[0];
    if (singletonSubtype(self) != 1) {
        const std::uint8_t packed = input[1];
        const std::uint8_t mode = packed & 0xf;
        bytes[0xf1b] = mode;
        if (bytes[0xf41] != mode) {
            bytes[0xf41] = mode;
            singletonGotoWin(self, mode ? 0xd1 : 0xd2);
        }
        bytes[0xf1c] = input[1] >> 4;
        bytes[0xf1d] = input[2];
        bytes[0xf1e] = input[3];
    } else {
        bytes[0xf1d] = input[0];
        bytes[0xf1e] = input[1];
    }
}
static void singletonDealBzDoor(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0x438, 0, 8);
    bytes[0x439] = 1;
    bytes[0x438] = 1;
    bytes[0x43a] = input[0] >> 7;
    bytes[0x43b] = (input[0] >> 6) & 1;
    bytes[0x43c] = (input[0] >> 5) & 1;
    bytes[0x43d] = (input[0] >> 4) & 1;
    bytes[0x43e] = (input[0] >> 3) & 1;
    if (input[0] & 0xf8)
        singletonGotoWin(self, 0x80);
}
extern "C" void profile_CCanBZC200_dealDoor(void* self, std::uint8_t* input) {
    singletonDealBzDoor(self, input);
}
extern "C" void profile_CCanBzC200Lz_dealDoor(void* self, std::uint8_t* input) {
    singletonDealBzDoor(self, input);
}
extern "C" void profile_CCanCrownWc_TunerSet(void* self, std::uint8_t key, std::uint8_t value) {
    auto* words = static_cast<std::uint32_t*>(self);
    std::uint8_t payload[2];
    payload[0] = key;
    payload[1] = value;
    if (key == 0x10) {
        payload[0] = 3;
        payload[1] = words[0x3d1] == 2 ? 2 : words[0x3d1] == 3 ? 0 : 1;
    } else if (key == 0x11) {
        payload[0] = 5;
        payload[1] = words[0x3d6] == 6 ? 0 : 1;
    } else if (key == 0x12) {
        payload[0] = 6;
        payload[1] = words[0x3d6] == 6 ? 0 : 1;
    } else if (key == 0x13) {
        payload[0] = 7;
        payload[1] = words[0x3d6] == 3 ? 0 : 1;
    }
    send(self, 0xf1, payload, 2);
}
extern "C" void profile_CCanBenzVitoKx_DealCmd(void* self, std::uint8_t command) {
    int key;
    switch (command) {
    case 0x12:
        key = 0x10044;
        break;
    case 0x13:
        key = 0x10043;
        break;
    case 0x14:
        key = 0x10001;
        break;
    case 0x15:
        key = 0x10002;
        break;
    case 0x16:
        key = 0x10000;
        break;
    case 0x17:
        key = 0x10054;
        break;
    case 0x50:
        key = 0x10003;
        break;
    case 0x51:
        key = 0x10004;
        break;
    default:
        return;
    }
    singletonDirectKey(self, key);
}
extern "C" void profile_CCanBmwMiniOd_Deal_Eps(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x441] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x112] = singletonGetTickCount();
    std::memcpy(bytes + 0x442, input, 2);
    auto* halves = reinterpret_cast<std::int16_t*>(bytes);
    std::int32_t value = -static_cast<std::int32_t>(halves[0x221]) / 5;
    if (value > 0x1518)
        value = 0x1518;
    else if (value <= -0x1519)
        value = -0x1518;
    halves[0x221] = static_cast<std::int16_t>(value);
    if (halves[0x221] != halves[0x222]) {
        halves[0x222] = halves[0x221];
        bytes[0x440] = 1;
    }
}
extern "C" void profile_CCanHondaDA_DealMode(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) != 6 && singletonSubtype(self) != 7)
        return;
    switch (input[0]) {
    case 0:
        singletonTurnToMode(0x10);
        break;
    case 0x20:
        singletonTurnToMode(1);
        break;
    case 0x21:
        singletonTurnToMode(2);
        break;
    case 0x22:
        singletonTurnToMode(5);
        break;
    case 0x23:
        singletonTurnToMode(7);
        break;
    case 0x24:
        singletonTurnToMode(8);
        break;
    case 0x25:
        singletonDirectKey(self, 0x1001c);
        break;
    }
}
extern "C" void profile_CCanChryslerOther_CDCtrl(void* self, std::uint8_t command,
                                                 std::uint8_t value, std::uint8_t extra) {
    auto* words = static_cast<std::uint32_t*>(self);
    unsigned translated = command;
    if (command == 0xf0)
        translated = words[0x4a3] == 3 ? 1 : 2;
    else if (command == 0xf1)
        translated = words[0x4a5] ? 10 : 9;
    else if (command == 0xf2)
        translated = words[0x4a4] ? 15 : 14;
    sendThreeSlot34(self, 0xc8, translated, value, extra);
}
extern "C" void profile_CCanKadjar_DealDriveKey(void* self, std::uint8_t* input) {
    if (static_cast<std::int8_t>(input[0]) < 0)
        return;
    const unsigned key = input[0] & 0x7f;
    if (key > 8)
        return;
    static constexpr int map[] = {0x1001f, 0x10023, 0x10020, 0x1001c, 0x10035,
                                  0x10039, 0x10000, 0x10047, 0x1001b};
    singletonDirectKey(self, map[key]);
}
extern "C" void profile_CCanCayenne_DealEps(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x441] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x112] = singletonGetTickCount();
    const std::uint8_t raw = input[0];
    auto* halves = reinterpret_cast<std::int16_t*>(bytes);
    halves[0x221] = raw;
    if (raw >= 0x80)
        halves[0x221] = static_cast<std::int16_t>(0x80 - raw);
    std::int32_t value = halves[0x221];
    if (value >= 0x33)
        value = 0x32;
    else if (value < -0x32)
        value = -0x32;
    value = value * 0x438 / 0x32;
    halves[0x221] = static_cast<std::int16_t>(value);
    if (halves[0x221] != halves[0x222]) {
        halves[0x222] = halves[0x221];
        bytes[0x440] = 1;
    }
}
extern "C" void profile_CCanLexushLz_DealTouchInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0x1090] == 0) {
        const std::int32_t delta =
            static_cast<std::int32_t>(static_cast<std::uint32_t>(input[0]) - lexusLzTouchX);
        if (delta >= 16)
            singletonDirectKey(self, 0x10059);
        else if (delta < -15)
            singletonDirectKey(self, 0x1005a);
    }
    lexusLzTouchX = input[0];
    lexusLzTouchY = input[1];
}
extern "C" void profile_CCanKadjar_DealVolInfo(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) != 4)
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3dd] = 1;
    words[0x3de] = 1;
    const std::uint8_t raw = input[0];
    words[0x3df] = raw >> 7;
    const unsigned bcd = raw & 0x7f;
    words[0x3e0] = ((bcd >> 4) < 10 && (bcd & 0xf) < 10) ? (bcd >> 4) * 10 + (bcd & 0xf) : 0xff;
    if (kadjarVolume != raw) {
        kadjarVolume = raw;
        singletonGotoWin(self, 0xd5);
    }
}
extern "C" void profile_CCanZtDMx5_DelaCarType(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    unsigned now = singletonGetTickCount();
    if (now < words[0x43c] + 1000u)
        return;
    words[0x43c] = singletonGetTickCount();
    unsigned type;
    if (singletonSubtype(self) == 3)
        type = 0;
    else if (singletonSubtype(self) == 5)
        type = 1;
    else if (singletonSubtype(self) == 1)
        type = 2;
    else
        return;
    sendTriple(self, 0xee, 0x90, type);
}
extern "C" void profile_CCanCC_H6_SendAudInit(void* self) {
    for (unsigned command = 0x10; command <= 0x14; ++command) {
        singletonSleep(10);
        std::uint8_t payload[2] = {static_cast<std::uint8_t>(command), 10};
        send(self, 0x82, payload, 2);
    }
}
static void singletonDealAudiAudioState(void* self, std::uint8_t* input, std::uint8_t& previous,
                                        unsigned base) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[base] = 1;
    bytes[base + 1] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[(base + 4) / 4] = input[0];
    const std::uint8_t state = input[1];
    words[(base + 8) / 4] = state;
    if (previous == state)
        return;
    previous = state;
    if ((state >= 1 && state <= 5) || state == 8 || state == 9)
        singletonGotoWin(self, 0xd1);
    else if (state == 7)
        singletonGotoWin(self, 0xd2);
}
extern "C" void profile_CCanAudiWithCdXbs_DealCarAudioSta(void* self, std::uint8_t* input) {
    singletonDealAudiAudioState(self, input, audiXbsAudioState, 0xf88);
}
extern "C" void profile_CCanAudi_ZMYT_DealCarAudioSta(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) == 1)
        singletonDealAudiAudioState(self, input, audiZmytAudioState, 0xf80);
}
extern "C" void profile_CCanKadjar_DealDriveEcd(void* self, std::uint8_t* input) {
    int key;
    switch (input[0]) {
    case 0:
        if ((input[1] & 3) == 1)
            key = 0x1005a;
        else if ((input[1] & 3) == 2)
            key = 0x10059;
        else
            return;
        break;
    case 1:
        key = 0x10029;
        break;
    case 0x10:
        key = 0x10043;
        break;
    case 0x20:
        key = 0x10044;
        break;
    case 0x30:
        key = 0x1003f;
        break;
    case 0x40:
        key = 0x1003e;
        break;
    default:
        return;
    }
    singletonDirectKey(self, key);
}
extern "C" void profile_CCanBmwMiniOd_Deal_BaseInfo(void* self, std::uint8_t* input) {
    if ((input[0] & 1) == 0)
        return;
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x438] = 1;
    bytes[0x439] = 1;
    bytes[0x43b] = input[0] >> 7;
    bytes[0x43a] = (input[0] >> 6) & 1;
    bytes[0x43d] = (input[0] >> 5) & 1;
    bytes[0x43c] = (input[0] >> 4) & 1;
    bytes[0x43e] = (input[0] >> 3) & 1;
    bytes[0x43f] = (input[0] >> 2) & 1;
    const std::uint8_t value = input[0] & 0xfc;
    if (bytes[0xf68] != value) {
        bytes[0xf68] = value;
        singletonGotoWin(self, 0x80);
    }
}
extern "C" void profile_CCanCayenneTd_DealEps(void* self, std::uint8_t* input) {
    profile_CCanCayenne_DealEps(self, input);
}
extern "C" void profile_CCanLincolnOd_DealRadioMen(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d1] = 1;
    words[0x3d2] = 1;
    words[0x3d3] = input[0] >> 7;
    words[0x3d4] = input[0] & 7;
    unsigned offset;
    switch (words[0x3cf]) {
    case 1:
        offset = 0xf9c;
        break;
    case 2:
        offset = 0xfb4;
        break;
    case 3:
        offset = 0xf54;
        break;
    case 4:
        offset = 0xf6c;
        break;
    default:
        offset = 0xf84;
        break;
    }
    auto* out = reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(self) + offset);
    for (unsigned i = 0; i < 6; ++i)
        out[i] = (static_cast<unsigned>(input[2 * i + 1]) << 8) | input[2 * i + 2];
}
extern "C" void profile_CCanBaicEleOd_DealCarInfo2(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) <= 2)
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    words[0x3c8] =
        (static_cast<unsigned>(input[0]) << 16) | (static_cast<unsigned>(input[1]) << 8) | input[2];
    words[0x3ca] = input[3];
    words[0x3c9] = ((static_cast<unsigned>(input[4]) << 8) | input[5]) / 10;
    words[0x3cb] = (static_cast<unsigned>(input[6]) << 8) | input[7];
    words[0x3cc] = input[8] >> 4;
    words[0x3cd] = input[8] & 0xf;
    words[0x3ce] = input[9];
    words[0x3cf] = input[10];
}
extern "C" void profile_CCanBaicEleOd_DealInfoRzc(void* self, std::uint8_t* input) {
    if (input[0] != 8)
        return;
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x441] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x112] = singletonGetTickCount();
    std::memcpy(bytes + 0x442, input + 1, 2);
    auto* halves = reinterpret_cast<std::int16_t*>(bytes);
    std::int32_t value = static_cast<std::int16_t>(-static_cast<std::int32_t>(halves[0x221]));
    if (value >= 0x21d)
        value = 0x21c;
    else if (value < -0x21c)
        value = -0x21c;
    value *= 2;
    halves[0x221] = static_cast<std::int16_t>(value);
    if (halves[0x221] != halves[0x222]) {
        halves[0x222] = halves[0x221];
        bytes[0x440] = 1;
    }
}
extern "C" void profile_CCanCayenneTd_DealTemp(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    const std::uint8_t high = input[0], low = input[1];
    words[0x114] = 1;
    words[0x115] = 1;
    words[0x15] = static_cast<unsigned>(high) * 0x100 + low;
    words[0x117] = 0;
    std::int32_t value = static_cast<unsigned>(input[2] & 0x7f) * 0x100 + input[3];
    if (input[2] & 0x80)
        value = -value;
    if (static_cast<std::uint32_t>(value + 499) >= 0x4f6u)
        value = -1000;
    words[0x116] = static_cast<std::uint32_t>(value);
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", words[0x116]);
}
extern "C" void profile_CCanNeZaFl_Deal_Eps(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x441] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x112] = singletonGetTickCount();
    std::memcpy(bytes + 0x442, input, 2);
    auto* halves = reinterpret_cast<std::int16_t*>(bytes);
    std::int32_t value =
        static_cast<std::int16_t>(0x438 - static_cast<std::int32_t>(halves[0x221]));
    if (value >= 0x439)
        value = 0x438;
    else if (value < -0x438)
        value = -0x438;
    value = -value;
    halves[0x221] = static_cast<std::int16_t>(value);
    if (halves[0x221] != halves[0x222]) {
        halves[0x222] = halves[0x221];
        bytes[0x440] = 1;
    }
}
extern "C" void profile_CCanSenova_SendCarType(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x3ea] + 900u)
        return;
    words[0x3ea] = now;
    unsigned type;
    if (singletonSubtype(self) == 6 || singletonSubtype(self) == 9 || singletonSubtype(self) == 10)
        type = 2;
    else if (singletonSubtype(self) == 7)
        type = 3;
    else if (singletonSubtype(self) == 8)
        type = 4;
    else
        return;
    std::uint8_t payload[2] = {0xa0, static_cast<std::uint8_t>(type)};
    send(self, 0xee, payload, 2);
}
extern "C" void profile_CCanBmwMiniOd_Deal_PcInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    std::memset(bytes + 0x450, 0, 0x10);
    words[0x114] = 1;
    words[0x115] = 1;
    std::int32_t value =
        static_cast<std::int16_t>((static_cast<unsigned>(input[0]) << 8) | input[1]);
    words[0x116] = static_cast<std::uint32_t>(value);
    words[0x117] = words[0x3ca];
    value *= words[0x3ca] ? 10 : 5;
    if (static_cast<std::uint32_t>(value + 0x244) >= 0x8f3u)
        value = -1000;
    words[0x116] = static_cast<std::uint32_t>(value);
    words[5] = 1;
    words[6] = 1;
    words[0x15] = (static_cast<unsigned>(input[2]) << 8) | input[3];
    words[0x2f] = (static_cast<unsigned>(input[4]) << 8) | input[5];
    words[0x13] = (static_cast<unsigned>(input[6]) << 8) | input[7];
}
extern "C" void profile_CCanBaicEleOd_DealSet2(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d0] = 1;
    words[0x3d1] = 1;
    unsigned base, count;
    switch (input[0]) {
    case 1:
        base = 0x3d2;
        count = 3;
        break;
    case 2:
        base = 0x3d5;
        count = 4;
        break;
    case 3:
        base = 0x3d9;
        count = 2;
        break;
    case 4:
        base = 0x3db;
        count = 4;
        break;
    case 5:
        base = 0x3df;
        count = 2;
        break;
    default:
        return;
    }
    const unsigned index = static_cast<std::uint8_t>(input[1] - 1);
    if (index < count)
        words[base + index] = input[2];
}
extern "C" void profile_CCanShacManRzc_Deal_SWKey(void* self, std::uint8_t key,
                                                  std::uint8_t state) {
    if (state == 1) {
        int translated;
        switch (key) {
        case 1:
            translated = 0x10001;
            break;
        case 2:
            translated = 0x10002;
            break;
        case 3:
            translated = 0x10043;
            break;
        case 4:
            translated = 0x10044;
            break;
        case 7:
            translated = 0x10005;
            break;
        case 9:
            translated = 0x10003;
            break;
        case 0x12:
            translated = 0x10054;
            break;
        default:
            return;
        }
        singletonDirectKey(self, translated);
    } else
        singletonDealVolKey(self, 1, 2, key, state == 2);
}
extern "C" void profile_CCanLandRoverZmyt_DealStatus(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    words[0x3c8] = input[0] >> 7;
    words[0x3c9] = (input[0] >> 6) & 1;
    const std::uint8_t second = input[1];
    words[0x3ca] = second >> 7;
    words[0x114] = 1;
    words[0x115] = 1;
    words[0x3cb] = (second >> 6) & 1;
    std::int32_t value;
    if (input[3] == 0xff)
        value = -1000;
    else {
        words[0x117] = 0;
        value = input[3] & 0x7f;
        words[0x116] = value;
        if (input[3] & 0x80)
            value = -value;
        value *= 5;
    }
    words[0x116] = static_cast<std::uint32_t>(value);
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", words[0x116]);
}
extern "C" void profile_CCanMzdHc_DealCmd(void* self, std::uint8_t command) {
    int key;
    switch (command) {
    case 0x12:
    case 0x33:
        key = 0x10044;
        break;
    case 0x13:
    case 0x34:
        key = 0x10043;
        break;
    case 0x14:
        key = 0x10001;
        break;
    case 0x15:
        key = 0x10002;
        break;
    case 0x16:
        key = 0x10000;
        break;
    case 0x20:
        key = 0x1003e;
        break;
    case 0x21:
        key = 0x1003f;
        break;
    case 0x31:
    case 0x32:
        key = 0x10005;
        break;
    case 0x35:
    case 0x36:
        key = 0x1001c;
        break;
    case 0x37:
        key = 0x10059;
        break;
    case 0x38:
        key = 0x1005a;
        break;
    default:
        return;
    }
    singletonDirectKey(self, key);
}
extern "C" void profile_CCan_Naveco_Ts_Timer(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    if (bytes[0x1000] == 0) {
        if (words[0xd4] == 0) {
            std::uint8_t payload[2] = {0x7f, 0};
            send(self, 0x90, payload, 2);
            ++bytes[0x1001];
        }
        if (words[0xd4] == 0 && bytes[0x1001] <= 3)
            return;
        ++bytes[0x1000];
        bytes[0x1001] = 0;
        return;
    }
    if (bytes[0x1000] != 1)
        return;
    if (bytes[0x1002] == 0) {
        std::uint8_t payload[2] = {0x22, 0};
        send(self, 0x90, payload, 2);
        ++bytes[0x1001];
    }
    if (bytes[0x1002] == 0 && bytes[0x1001] <= 3)
        return;
    bytes[0x1000] = 0;
    bytes[0x1001] = 0;
}
extern "C" void profile_CCanLincolnOd_DealChairInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3fc] = 1;
    words[0x3fd] = 1;
    words[0x3fe] = input[0] >> 6;
    words[0x3ff] = (input[0] >> 4) & 3;
    for (unsigned i = 0; i < 6; ++i)
        words[0x400 + i] = input[i + 1];
    words[0x406] = input[7] >> 6;
    words[0x407] = (input[7] >> 2) & 3;
    words[0x408] = input[7] & 3;
    words[0x409] = input[8] >> 6;
    words[0x40a] = (input[8] >> 2) & 3;
    words[0x40b] = input[8] & 3;
    const std::uint8_t mode = input[9] & 7;
    words[0x40c] = mode;
    if (lincolnChairMode != mode) {
        lincolnChairMode = mode;
        if (mode)
            singletonGotoWin(self, 0xd9);
    }
}
extern "C" void profile_CCanJiMaiFl_DealAbsInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[10] = (input[1] & 0x80) ? (static_cast<unsigned>(input[1] & 0x7f) << 8) | input[0] : 0;
    bytes[0x101f] = 0;
    bytes[0x1020] = 0;
    words[0x3dd] = 1;
    words[0x3de] = 1;
    words[0x3df] = (input[2] >> 1) & 1;
    words[0x3e0] = input[2] & 1;
    words[0x3e1] = (input[2] >> 2) & 3;
    if (words[0x3df]) {
        bytes[0x101f] = 1;
        singletonGotoWin(self, 0xe3);
    }
    if (words[0x3e0]) {
        if (bytes[0x1020])
            return;
        bytes[0x1020] = 1;
        singletonGotoWin(self, 0xe4);
    } else
        bytes[0x1020] = 0;
}
extern "C" void profile_CCanCcH2_DealRearAir(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf58] = 1;
    bytes[0xf59] = 1;
    bytes[0xf5a] = input[0] >> 7;
    bytes[0xf5b] = (input[0] >> 6) & 1;
    bytes[0xf5c] = (input[0] >> 5) & 1;
    bytes[0xf5d] = input[1];
    bytes[0xf5e] = input[2];
    bytes[0xf5f] = input[3];
    if (std::memcmp(bytes + 0x1004, input, 4) != 0) {
        std::memcpy(bytes + 0x1004, input, 4);
        if (bytes[0xf5a])
            singletonHandleAC(self);
    }
}
extern "C" void profile_CCanBaicEC180_DealCarInfo2(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) != 1 && singletonSubtype(self) != 4)
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    words[0x3c8] =
        (static_cast<unsigned>(input[0]) << 16) | (static_cast<unsigned>(input[1]) << 8) | input[2];
    words[0x3ca] = input[3];
    words[0x3c9] = ((static_cast<unsigned>(input[4]) << 8) | input[5]) / 10;
    words[0x3cb] = (static_cast<unsigned>(input[6]) << 8) | input[7];
    words[0x3cc] = input[8] >> 4;
    words[0x3cd] = input[8] & 0xf;
    words[0x3ce] = input[9];
}
extern "C" void profile_CCanDtV80_DealBmsErr(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    bytes[0x16e8] = 1;
    bytes[0x16e9] = 1;
    const std::uint8_t state = input[0];
    bytes[0x16f8] = state;
    if (bytes[0x1750] != state) {
        bytes[0x1750] = state;
        if (state == 2)
            singletonGotoWin(self, 0xb0);
    }
    words[0x5bb] = input[1];
    words[0x5bc] = input[2];
    words[0x5bd] = input[3];
    bytes[0x16ea] = 0;
    for (unsigned i = 1; i <= 3; ++i)
        for (unsigned bit = 0; bit < 8; ++bit)
            if (input[i] & (0x80u >> bit))
                ++bytes[0x16ea];
}
extern "C" void profile_CCanMzdTs_DealObdBaseInfo1(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    const std::uint8_t b1 = input[1], b0 = input[0];
    words[0xb] = b0 | (static_cast<unsigned>(b1) << 8);
    const std::uint8_t b2 = input[2];
    words[10] = b2;
    const std::uint8_t b3 = input[3];
    words[0xc] = b3;
    const std::uint8_t b5 = input[5], b4 = input[4];
    words[0x114] = 1;
    words[0x115] = 1;
    words[0x18] = b4 | (static_cast<unsigned>(b5) << 8);
    words[0x117] = 0;
    std::int32_t value = static_cast<std::int8_t>(input[6]) * 10;
    if (static_cast<std::uint32_t>(value + 399) >= 1200u)
        value = -1000;
    words[0x116] = static_cast<std::uint32_t>(value);
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", value);
}
extern "C" void profile_CCanSLOutLander_DealAMPSta(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf18, 0, 0x10);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    std::memcpy(bytes + 0xf1a, input, 14);
}
extern "C" void profile_CCanMitSubishiRzc_DealAMPSta(void* self, std::uint8_t* input) {
    profile_CCanSLOutLander_DealAMPSta(self, input);
}
extern "C" void profile_CCanG2Ts_DealDriveInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    bytes[0xf30] = 1;
    bytes[0xf31] = 1;
    words[0x3cd] = input[0] | (static_cast<unsigned>(input[1]) << 8);
    std::memcpy(bytes + 0xf38, input + 2, 10);
    std::memset(bytes + 0x450, 0, 0x10);
    words[0x114] = 1;
    words[0x115] = 1;
    words[0x116] = input[11] ? static_cast<std::uint32_t>(static_cast<int>(input[11]) * 10 - 400)
                             : static_cast<std::uint32_t>(-1000);
}
extern "C" void profile_CCanLexusH_ZMYT_DealModeMsg(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    const std::uint8_t mode = input[0];
    words[0x3c8] = mode;
    if (lexusZmytMode != mode) {
        lexusZmytMode = mode;
        if (mode == 2 || mode == 3 || mode == 4 || mode == 5 || mode == 6 || mode == 8 ||
            mode == 10 || mode == 0x10)
            singletonGotoWin(self, 0xd1);
    }
    if (mode == 3)
        words[0x3c9] = input[1];
}
extern "C" void profile_CCanTeanaOldWc_DealAudioInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3f0] = 1;
    words[0x3f1] = 1;
    words[0x3f2] = input[0];
    words[0x3f3] = input[1];
    words[0x3f4] = input[2];
    words[0x3f5] = input[3];
    words[0x3f6] = input[5];
    words[0x3f7] = input[6] >> 7;
    const std::uint8_t mode = (input[6] >> 4) & 7;
    words[0x3fd] = 1;
    words[0x3fe] = 1;
    words[0x3f8] = mode;
    words[0x3ff] = input[0];
    words[0x400] = mode;
    if (teanaOldWcAudioMode != mode) {
        teanaOldWcAudioMode = mode;
        singletonGotoWin(self, 0xd5);
    }
}
extern "C" void profile_CCanJACRefine_DealSetData(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d6] = 1;
    words[0x3d7] = 1;
    if (input[0] >= 1 && input[0] <= 10)
        words[0x3d7 + input[0]] = input[1];
}
extern "C" void profile_CCanKadjar_DealCarSet2(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf84] = 1;
    bytes[0xf85] = 1;
    const std::uint8_t command = input[0];
    if (command >= 0x90 && command <= 0x9b)
        bytes[0xf86 + command - 0x90 + (command >= 0x94 ? 5 : 0)] = input[1];
    else if (command >= 0xa0 && command <= 0xa4)
        bytes[0xf8a + command - 0xa0] = input[1];
}
extern "C" void profile_CCanBaicEC180_DealSet2(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d4] = 1;
    words[0x3d5] = 1;
    static constexpr unsigned bases[] = {0, 0x3d6, 0x3d9, 0x3dd, 0x3df, 0x3e3};
    static constexpr unsigned counts[] = {0, 3, 4, 2, 4, 2};
    const unsigned group = input[0], index = static_cast<std::uint8_t>(input[1] - 1);
    if (group >= 1 && group <= 5 && index < counts[group])
        words[bases[group] + index] = input[2];
}
extern "C" void profile_CCanCrownWc_DealTunerPreset(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d7] = 1;
    words[0x3d8] = 1;
    unsigned base;
    if (input[0] == 1) {
        words[0x3d9] = 1;
        words[0x3da] = 1;
        base = 0x3db;
    } else if (input[0] == 2) {
        words[0x3e1] = 1;
        words[0x3e2] = 1;
        base = 0x3e3;
    } else if (input[0] == 3) {
        words[0x3e9] = 1;
        words[0x3ea] = 1;
        base = 0x3eb;
    } else
        return;
    for (unsigned i = 0; i < 6; ++i)
        words[base + i] = input[1 + i * 2] | (static_cast<unsigned>(input[2 + i * 2]) << 8);
}
extern "C" void profile_CCanT3Fl_DealCanData(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    const std::uint32_t id =
        static_cast<std::uint32_t>(input[1]) | (static_cast<std::uint32_t>(input[2]) << 8) |
        (static_cast<std::uint32_t>(input[3]) << 16) | (static_cast<std::uint32_t>(input[4]) << 24);
    unsigned flag, base, count;
    if (id == 0x7e0) {
        flag = 0xf30;
        base = 0x3cd;
        count = 17;
    } else if (id == 0x7f1) {
        flag = 0xf78;
        base = 0x3df;
        count = 8;
    } else if (id == 0x7f2) {
        flag = 0xfc0;
        base = 0x3f1;
        count = 8;
    } else if (id == 0x7f3) {
        flag = 0x1008;
        base = 0x403;
        count = 8;
    } else if (id == 0x7f4) {
        flag = 0x1050;
        base = 0x415;
        count = 8;
    } else
        return;
    bytes[flag] = 1;
    bytes[flag + 1] = 1;
    for (unsigned i = 0; i < count; ++i)
        words[base + i] = input[i + 5];
}
extern "C" void profile_CCanAccord8_DealSta(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    words[0x3c8] = input[0] >> 7;
    words[0x3c9] = (input[0] >> 6) & 1;
    const std::uint8_t state = input[0] & 0xf;
    words[0x3ca] = state;
    if (accord8State != state) {
        accord8State = state;
        if (state == 0 || state == 1 || state == 3)
            singletonGotoWin(self, 0xd1);
    }
    words[0x3cb] = 1;
    words[0x3cc] = 1;
    const std::uint8_t active = input[1] >> 7;
    words[0x3cd] = active;
    words[0x3ce] = input[1] & 0x7f;
    if (bytes[0x112d] != active) {
        bytes[0x112d] = active;
        if (active)
            singletonGotoWin(self, 0xd5);
    }
}
extern "C" void profile_CCanAccord8_Xbs_DealSta(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    words[0x3c8] = input[0] >> 7;
    words[0x3c9] = (input[0] >> 6) & 1;
    const std::uint8_t state = input[0] & 0xf;
    words[0x3ca] = state;
    if (accord8XbsState != state) {
        accord8XbsState = state;
        if (state == 0 || state == 1 || state == 3)
            singletonGotoWin(self, 0xd1);
    }
    words[0x445] = 1;
    words[0x446] = 1;
    const std::uint8_t active = input[1] >> 7;
    words[0x447] = active;
    words[0x448] = input[1] & 0x7f;
    if (bytes[0x113c] != active) {
        bytes[0x113c] = active;
        singletonGotoWin(self, 0xd5);
    }
}
extern "C" void profile_CCanHondaOldSysWc_DealBaseInfo2(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    auto* halves = reinterpret_cast<std::int16_t*>(self);
    bytes[0x441] = 1;
    words[0x112] = singletonGetTickCount();
    const std::uint8_t raw = input[6];
    bytes[0x442] = input[7];
    bytes[0x443] = raw & 0x7f;
    std::int32_t value = halves[0x221];
    if (static_cast<std::int8_t>(raw) >= 0)
        value = static_cast<std::int16_t>(-value);
    if (value > 0x1450)
        value = 0x1450;
    else if (value < -0x1450)
        value = -0x1450;
    value = value * 0x438 / 0x1450;
    halves[0x221] = static_cast<std::int16_t>(value);
    if (halves[0x221] != halves[0x222]) {
        halves[0x222] = halves[0x221];
        bytes[0x440] = 1;
    }
}
extern "C" void profile_CCanChryslerWc_DealCDInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x429] = 1;
    words[0x42a] = 1;
    words[0x42b] = input[0] & 1;
    words[0x42c] = input[1] & 1;
    words[0x42d] = input[2] & 1;
    words[0x42e] = input[3];
    if (input[0] & 1) {
        words[0x49e] = 1;
        words[0x49f] = 1;
        words[0x4a0] = input[3];
        singletonGotoWin(self, 0xc7);
    }
    words[0x42f] = (input[4] >> 1) & 1;
    words[0x430] = input[4] & 1;
    words[0x431] = (static_cast<unsigned>(input[5]) << 8) | input[6];
    words[0x432] = (static_cast<unsigned>(input[7]) << 8) | input[8];
    words[0x433] = (static_cast<unsigned>(input[9]) << 8) | input[10];
    words[0x434] = (static_cast<unsigned>(input[11]) << 8) | input[12];
}
static void singletonScaledEps(void* self, std::uint8_t* input, int limit, int bias,
                               bool subtract) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    auto* halves = reinterpret_cast<std::int16_t*>(self);
    bytes[0x441] = 1;
    words[0x112] = singletonGetTickCount();
    std::memcpy(bytes + 0x442, input, 2);
    std::int32_t value = halves[0x221];
    value = subtract ? bias - value : -value;
    value = static_cast<std::int16_t>(value);
    if (value > limit)
        value = limit;
    else if (value < -limit)
        value = -limit;
    value = value * 0x438 / limit;
    halves[0x221] = static_cast<std::int16_t>(value);
    if (halves[0x221] != halves[0x222]) {
        halves[0x222] = halves[0x221];
        bytes[0x440] = 1;
    }
}
extern "C" void profile_CCanZtDMx5_DealEPS2(void* self, std::uint8_t* input) {
    if (singletonSubtype(self) == 6)
        singletonScaledEps(self, input, 0x14dc, 0x1ea0, true);
}
extern "C" void profile_CCanCrosstour14_DealEps(void* self, std::uint8_t* input) {
    singletonScaledEps(self, input, 0x1300, 0, false);
}
extern "C" void profile_CCanMZD3_Axela_DealEPS2(void* self, std::uint8_t* input) {
    singletonScaledEps(self, input, 0x1200, 0, false);
}
extern "C" void profile_CCanVenuciaEr70_DealICM_1(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t front = (input[0] >> 6) == 1, rear = (input[1] & 3) == 1, doors = input[6];
    const std::uint8_t packed = static_cast<std::uint8_t>(
        (front << 7) | (rear << 6) | (((doors >> 6) & 1) << 5) | (((doors >> 7) & 1) << 4));
    if (bytes[0x10ec] == packed)
        return;
    bytes[0x10ec] = packed;
    bytes[0x462] = front;
    bytes[0x460] = 1;
    bytes[0x461] = 1;
    bytes[0x463] = rear;
    bytes[0x438] = 1;
    bytes[0x439] = 1;
    bytes[0x43b] = (doors >> 6) & 1;
    bytes[0x43a] = doors >> 7;
    if (packed)
        singletonHandleDoor(self);
}
extern "C" void profile_CCanCadillacWithCD_DealInfo2(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t doors = input[0] & 0x1f;
    input[0] = doors;
    if (bytes[0xfc7] != doors) {
        bytes[0xfc7] = doors;
        bytes[0x438] = 1;
        bytes[0x439] = 1;
        bytes[0x43e] = (input[0] >> 4) & 1;
        bytes[0x43d] = (input[0] >> 3) & 1;
        bytes[0x43c] = (input[0] >> 2) & 1;
        bytes[0x43b] = (input[0] >> 1) & 1;
        bytes[0x43a] = input[0] & 1;
        if (doors)
            singletonGotoWin(self, 0x80);
    }
    bytes[0xf4c] = 1;
    bytes[0xf4d] = 1;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d4] = input[2];
    words[0x3d5] =
        (static_cast<unsigned>(input[3]) << 16) | (static_cast<unsigned>(input[4]) << 8) | input[5];
    words[0x3d6] = (static_cast<unsigned>(input[6]) << 8) | input[7];
}
extern "C" void profile_CCanCS75_dealCarInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    words[0x3c8] = input[0] >> 7;
    words[0x3c9] = (input[0] >> 6) & 1;
    bytes[0x438] = 1;
    bytes[0x439] = 1;
    for (unsigned i = 0; i < 6; ++i)
        bytes[0x43a + i] = (input[0] >> (5 - i)) & 1;
    const std::uint8_t doors = input[0] & 0x3f;
    if (bytes[0x1371] != doors) {
        bytes[0x1371] = doors;
        if (doors)
            singletonHandleDoor(self);
    }
    words[0x3ca] = (static_cast<unsigned>(input[1]) << 8) | input[2];
}
extern "C" void profile_CCanPorscheMrw_DealSet(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    for (unsigned i = 0; i < 4; ++i)
        words[0x3c7 + i] = input[i];
    bytes[0xf2c] = input[0];
    bytes[0xf2d] = input[1] >> 4;
    bytes[0xf2e] = (input[1] >> 3) & 1;
    bytes[0xf2f] = (input[1] >> 2) & 1;
    bytes[0xf30] = (input[1] >> 1) & 1;
    bytes[0xf31] = input[1] & 1;
    bytes[0xf32] = input[2] >> 7;
    bytes[0xf33] = (input[2] >> 5) & 3;
    bytes[0xf34] = (input[2] >> 4) & 1;
    bytes[0xf35] = (input[2] >> 3) & 1;
    bytes[0xf36] = (input[2] >> 2) & 1;
    bytes[0xf37] = input[2] & 3;
    bytes[0xf38] = input[3];
}
extern "C" void profile_CCanFiatAllWc_CarType(void* self) {
    std::uint8_t payload[2] = {static_cast<std::uint8_t>(singletonSubtype(self) + 0x20), 0x1b};
    if (singletonGlobalFsCanTp() == 0x19b)
        payload[0] = 0x2b;
    send(self, 0x24, payload, 2);
}
extern "C" void profile_CCanHyundai_SendPowMode(void* self) {
    if (singletonSubtype(self) != 9)
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x3e6] + 800u)
        return;
    words[0x3e6] = now;
    profile_CCanHyundai_EuropaCmd(self, singletonCurrentPower(self) == 3 ? 0xe3 : 0xe2, 0);
}
extern "C" void profile_CCanLincolnOd_DealModeInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x412] = 1;
    words[0x411] = 1;
    const std::uint8_t mode = input[0] & 7;
    words[0x413] = mode;
    if (lincolnMode != mode) {
        lincolnMode = mode;
        if (mode == 1 || mode == 2)
            singletonGotoWin(self, 0xd1);
    }
    unsigned value = mode;
    if (mode == 1) {
        if (static_cast<std::int32_t>(words[0x3cf]) <= 2)
            value = 2;
    } else if (mode == 2)
        value = 3;
    else if (mode != 0)
        return;
    singletonSetCans(0x28, static_cast<std::uint8_t>(value));
}
extern "C" void profile_CCanLexushLz_DealAvmInfo(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t first = singletonGetCans(0x54);
    if (bytes[0x1091] == first)
        return;
    const std::uint8_t value = singletonGetCans(0x54);
    bytes[0x1091] = value;
    if (value)
        singletonSendCan360(0, 0, 0, 0, 0, 0, 0, 0);
    else
        singletonSendCan360(0x32, 0, 8, 8, 8, 8, 8, 8);
}
extern "C" void profile_CCanLandRover2Lz_DealAvmInfo(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    const std::uint8_t first = singletonGetLgb1() & 0xf;
    if (bytes[0xf54] == first)
        return;
    const std::uint8_t value = singletonGetLgb1() & 0xf;
    bytes[0xf54] = value;
    if (value == 1)
        singletonSendCan360(0x24, 1, 0x40, 0x40, 0x40, 0x40, 0x40, 0x40);
    else
        singletonSendCan360(0, 0, 0, 0, 0, 0, 0, 0);
}
extern "C" void profile_CCanAccord_Bnr_DealCameraSta(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned oldReverse = words[0x49a], camera = input[1] >> 7, reverse = (input[1] >> 6) & 1;
    if (reverse != oldReverse) {
        if (reverse)
            singletonAccordBnrCamera(self, 0);
    } else if (singletonGetLgb4() && words[0x499] != camera)
        singletonAccordBnrCamera(self, camera ? 1 : 2);
    words[0x499] = camera;
    words[0x496] = 1;
    words[0x497] = 1;
    words[0x49a] = reverse;
}
extern "C" void profile_CCanKrSeries_AmpInit(void* self) {
    singletonSleep(5);
    std::uint8_t a = 0x12;
    send(self, 5, &a, 1);
    singletonSleep(5);
    std::uint8_t b[2] = {7, 7};
    send(self, 7, b, 2);
    singletonSleep(5);
    std::uint8_t c[3] = {10, 10, 10};
    send(self, 8, c, 3);
    singletonSleep(5);
}
extern "C" void profile_CCanHondaOd_DealMedia(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned old = words[0x3cc];
    words[0x3ca] = 1;
    words[0x3cb] = 1;
    const unsigned mode = input[0];
    if (old != mode) {
        words[0x3cc] = mode;
        if (mode <= 2)
            singletonGotoWin(self, 0xd1);
    }
    words[0x3cd] = input[1] >> 6;
    words[0x3ce] = input[1] & 0xf;
    words[0x3cf] = (static_cast<unsigned>(input[2]) << 8) | input[3];
    for (unsigned i = 0; i < 6; ++i)
        words[0x3d0 + i] = input[4 + i];
}
extern "C" void profile_CCanHondaOldSys_DealDevSta(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    std::memset(bytes + 0xf18, 0, 0x30);
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    unsigned device = input[0] & 7;
    if (device == 7)
        device = 6;
    words[0x3c8] = device;
    words[0x246] = reinterpret_cast<std::uintptr_t>(input);
    unsigned mode = (input[0] >> 4) & 3;
    if (mode >= 3)
        mode = 0;
    words[0x3c9] = mode;
    if ((mode == 1 || mode == 2) && device >= 4) {
        words[0x3cb] = input[2];
        words[0x3cc] = input[3];
        words[0x3cd] = (static_cast<unsigned>(input[4]) << 8) | input[5];
        words[0x3ce] = (static_cast<unsigned>(input[6]) << 8) | input[7];
        words[0x3cf] = input[8];
        words[0x3d0] = input[9];
    }
    words[0x3d1] = singletonGetTickCount();
}
extern "C" void profile_CCanBmwWithCD_DealStaicInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    auto* halves = reinterpret_cast<std::int16_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[10] = (static_cast<unsigned>(input[0]) << 8) | input[1];
    words[0x15] = input[2];
    bytes[0x441] = 1;
    words[0xb] = (static_cast<unsigned>(input[3]) << 8) | input[4];
    words[0x112] = singletonGetTickCount();
    std::int32_t value = input[5];
    if (value >= 0x80)
        value = 0x80 - value;
    if (value > 50)
        value = 50;
    else if (value < -50)
        value = -50;
    value = value * 0x438 / 50;
    halves[0x221] = static_cast<std::int16_t>(value);
    if (halves[0x221] != halves[0x222]) {
        halves[0x222] = halves[0x221];
        bytes[0x440] = 1;
    }
    words[0x16] =
        (static_cast<unsigned>(input[6]) << 16) | (static_cast<unsigned>(input[7]) << 8) | input[8];
}
extern "C" void profile_CCanProscheOd_Deal_BaseInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    if (input[0] & 1) {
        bytes[0x438] = 1;
        bytes[0x439] = 1;
        bytes[0x43b] = input[0] >> 7;
        bytes[0x43a] = (input[0] >> 6) & 1;
        bytes[0x43d] = (input[0] >> 5) & 1;
        bytes[0x43c] = (input[0] >> 4) & 1;
        bytes[0x43e] = (input[0] >> 3) & 1;
        bytes[0x43f] = (input[0] >> 2) & 1;
        const std::uint8_t value = input[0] & 0xfc;
        if (bytes[0x1098] != value) {
            bytes[0x1098] = value;
            singletonGotoWin(self, 0x80);
        }
    }
    words[5] = 1;
    words[6] = 1;
    words[0x19] = (input[1] >> 6) & 1;
    words[0x1a] = (input[1] >> 5) & 1;
    const unsigned active = (input[1] >> 4) & 1;
    words[0x22] = active;
    if (active) {
        words[0x19] = 0;
        words[0x1a] = 0;
    }
    words[0x1b] = ((input[1] >> 3) & 1) ^ 1;
    words[0x1f] = (input[1] >> 1) & 1;
}
extern "C" void profile_CCanBmw2_Lz_DealDynmaicMsg(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    auto* halves = reinterpret_cast<std::int16_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[10] = (static_cast<unsigned>(input[0]) << 8) | input[1];
    words[0x26] = input[2];
    bytes[0x441] = 1;
    words[0xb] = (static_cast<unsigned>(input[3]) << 8) | input[4];
    words[0x112] = singletonGetTickCount();
    std::int32_t value = input[5] & 0x7f;
    if (input[5] & 0x80)
        value = -value;
    if (value > 50)
        value = 50;
    else if (value < -50)
        value = -50;
    value = value * 0x438 / 50;
    halves[0x221] = static_cast<std::int16_t>(value);
    if (halves[0x221] != halves[0x222]) {
        halves[0x222] = halves[0x221];
        bytes[0x440] = 1;
    }
    words[0x16] =
        (static_cast<unsigned>(input[6]) << 16) | (static_cast<unsigned>(input[7]) << 8) | input[8];
    words[0x15] = (static_cast<unsigned>(input[9]) << 16) |
                  (static_cast<unsigned>(input[10]) << 8) | input[11];
}
extern "C" void profile_CCanZTClound100_DealCarQuick(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x424] = 1;
    words[0x425] = 1;
    words[0x426] = (static_cast<unsigned>(input[0]) << 8) | input[1];
    words[0x427] = (static_cast<unsigned>(input[2]) << 8) | input[3];
    words[0x43c] = reinterpret_cast<std::uintptr_t>(input + 4);
    const unsigned value = input[4], b4 = (value >> 4) & 1, b3 = (value >> 3) & 1,
                   b2 = (value >> 2) & 1, b1 = (value >> 1) & 1, b0 = value & 1;
    words[0x428] = b4;
    words[0x429] = b3;
    words[0x42a] = b2;
    words[0x42b] = b1;
    words[0x42c] = b0;
    words[0x434] = 1;
    words[0x439] = 0;
    words[0x435] = 1;
    words[0x43b] = b3 ^ 1;
    words[0x439] = b4 + b1 + b2 + b0;
}
extern "C" void profile_CCanMZD_CX7_InitData(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    singletonMzdCx7AmpSet(self, 1, bytes[0xf3f]);
    singletonSleep(5);
    singletonMzdCx7AmpSet(self, 2, bytes[0xf40]);
    singletonSleep(5);
    singletonMzdCx7AmpSet(self, 4, bytes[0xf42]);
    singletonSleep(5);
    singletonMzdCx7AmpSet(self, 5, bytes[0xf41]);
    singletonSleep(5);
    singletonMzdCx7AmpSet(self, 0xb, bytes[0xf44]);
    singletonSleep(5);
    singletonMzdCx7AmpSet(self, 7, 0x1e);
}
static void singletonChryslerOneAmp(void* self) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0xf3c] == 0)
        return;
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned now = singletonGetTickCount();
    if (now <= words[0x3c6] + 1000u)
        return;
    words[0x3c6] = now;
    std::uint8_t payload[6] = {0x13, 10, 10, 10, 10, 10};
    send(self, 0x93, payload, 6);
    singletonSleep(5);
}
extern "C" void profile_CCanChryslerOne_SendAMP(void* self) {
    singletonChryslerOneAmp(self);
}
extern "C" void profile_CCanChryslerOneHc_SendAMP(void* self) {
    singletonChryslerOneAmp(self);
}
extern "C" void profile_CCanTeanaOld5Xc_DealSrcInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3da] = 1;
    words[0x3db] = 1;
    const unsigned mode = input[0];
    words[0x3dc] = mode;
    unsigned value;
    if (mode == 1) {
        words[0x3dd] = input[2];
        words[0x3de] = (static_cast<unsigned>(input[3]) << 8) | input[4];
        words[0x3df] = input[5];
        words[0x3e0] = input[6];
        value = words[0x3dd] >= 3 ? 3 : 2;
    } else if (mode == 2) {
        words[0x3e1] = input[2];
        words[0x3e2] = input[3];
        words[0x3e3] = input[4];
        words[0x3e4] = (input[5] >> 6) & 1;
        words[0x3e5] = (input[5] >> 5) & 1;
        words[0x3e6] = (input[5] >> 4) & 1;
        words[0x3e7] = (input[5] >> 2) & 1;
        words[0x3e8] = (input[5] >> 1) & 1;
        words[0x3e9] = input[5] & 1;
        words[0x3ea] = input[6];
        words[0x3eb] = input[7];
        value = 4;
    } else
        value = 1;
    singletonSetCans(5, static_cast<std::uint8_t>(value));
}

extern "C" unsigned profile_CCanFiatDj__DealRearAC(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x61] = 1;
    words[0x8f] = input[0] & 1;
    words[0xa4] = (input[0] >> 2) & 1;
    words[0xa3] = (input[0] >> 3) & 1;
    words[0xa0] = (input[0] >> 4) & 1;
    words[0x90] = input[1];
    singletonFiatDjTemp2RStr(self, 1);
    words[0xa1] = input[2] & 0xf;
    return 0;
}
extern "C" void profile_CCanObd_DealTempInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    auto* signedWords = static_cast<std::int32_t*>(self);
    words[0x3de] = 1;
    words[0x3df] = 1;
    words[0x3e0] = input[0];
    const std::uint8_t raw = input[1];
    words[0x114] = 1;
    words[0x115] = 1;
    words[0x3e1] = raw;
    words[0x117] = 0;
    const std::uint8_t current = input[1];
    std::int32_t value = static_cast<std::int32_t>(current) - 40;
    if (current >= 100 || signedWords[0x402] == 0)
        value = -1000;
    else
        value *= 10;
    signedWords[0x116] = value;
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", value);
    words[0x3e2] = input[2];
}
extern "C" void profile_CCanBydS_Od_dealDoor(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0x438, 0, 8);
    bytes[0x439] = 1;
    bytes[0x438] = 1;
    const std::uint8_t previous = bytes[0xf24];
    bytes[0x43f] = (input[0] >> 5) & 1;
    bytes[0x43e] = (input[0] >> 4) & 1;
    bytes[0x43d] = (input[0] >> 3) & 1;
    bytes[0x43c] = (input[0] >> 2) & 1;
    bytes[0x43b] = (input[0] >> 1) & 1;
    bytes[0x43a] = input[0] & 1;
    if (previous != input[0]) {
        bytes[0xf24] = input[0] & 0x3f;
        singletonGotoWin(self, 0x80);
    }
}
extern "C" void profile_CCanChanAOd_dealCarInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    bytes[0x438] = 1;
    bytes[0x439] = 1;
    bytes[0x43a] = (input[0] >> 5) & 1;
    bytes[0x43b] = (input[0] >> 4) & 1;
    bytes[0x43c] = (input[0] >> 3) & 1;
    bytes[0x43d] = (input[0] >> 2) & 1;
    bytes[0x43e] = (input[0] >> 1) & 1;
    bytes[0x43f] = input[0] & 1;
    const std::uint8_t doors = input[0] & 0x3f;
    if (bytes[0xf58] != doors) {
        bytes[0xf58] = doors;
        if (doors)
            singletonHandleDoor(self);
    }
    words[0x3c6] = 1;
    words[0x3c7] = 1;
    words[0x3c8] = (static_cast<unsigned>(input[1]) << 8) | input[2];
}
extern "C" void profile_CCanBaicHsS6Wc_DealYbet(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x246] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(input));
    bytes[0xfd0] = 1;
    bytes[0xfd1] = 1;
    words[0x3f5] = (input[0] >> 4) & 1;
    words[0x3f6] = (input[0] >> 3) & 1;
    words[0x3f7] = (input[0] >> 2) & 1;
    words[0x3f8] = (input[0] >> 1) & 1;
    bytes[0xfe8] = 1;
    bytes[0xfe9] = 1;
    words[0x246] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(input + 1));
    words[0x3f9] = input[0] & 1;
    words[0x3fb] = (input[1] >> 5) & 1;
    words[0x3fc] = (input[1] >> 4) & 1;
    words[0x3fd] = (input[1] >> 3) & 1;
    words[0x3fe] = (input[1] >> 2) & 1;
    words[0x3ff] = input[1] & 3;
}
extern "C" void profile_CCanJiMaiFl_DealBmsInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3d4] = 1;
    words[0x3d5] = 1;
    words[0x3d6] = input[0] | (static_cast<unsigned>(input[1]) << 8);
    words[0x3d7] = input[2] | (static_cast<unsigned>(input[3]) << 8);
    words[0x3d8] = input[4];
    const std::uint8_t charge = input[5];
    words[0x3d9] = charge;
    words[0x3da] = input[6];
    words[0x3db] = input[8];
    if (charge >= 101) {
        if (bytes[0x101d] == 0) {
            bytes[0x101d] = 1;
            singletonGotoWin(self, 0xdb);
        }
    } else
        bytes[0x101d] = 0;
    if (words[0x3d8] >= 20)
        bytes[0x101e] = 0;
    else if (bytes[0x101e] == 0) {
        bytes[0x101e] = 1;
        singletonGotoWin(self, 0xe2);
    }
    words[5] = 1;
    words[6] = 1;
    words[0x2a] = words[0x3d8];
    words[0x4e] = input[7];
    words[0x3dc] = input[7];
}
extern "C" void profile_CCanRenaulKoleos_DealMultiSense(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3eb] = 1;
    words[0x3ec] = 1;
    words[0x3ed] = input[0];
    words[0x3ee] = input[1] >> 6;
    words[0x3ef] = (input[1] >> 4) & 3;
    words[0x3f0] = (input[1] >> 2) & 3;
    words[0x3f1] = input[1] & 3;
    words[0x3f2] = input[2] >> 4;
    words[0x3f3] = (input[2] >> 3) & 1;
    words[0x3f4] = (input[2] >> 2) & 1;
    words[0x3f5] = (input[2] >> 1) & 1;
    words[0x3f6] = input[3];
    words[0x3f7] = input[4] >> 6;
    const std::uint8_t mode = input[4] & 1;
    words[0x3f8] = mode;
    if (mode != renaultMultiSense) {
        renaultMultiSense = mode;
        if (mode)
            singletonGotoWin(self, 0xd1);
    }
}
extern "C" void profile_CCanFiatAllWc_DealPage(void* self, std::uint8_t* input, std::uint8_t page) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned flags = (static_cast<unsigned>(page) + 0x79u) * 0x20u;
    *reinterpret_cast<std::uint32_t*>(bytes + flags) = 1;
    *reinterpret_cast<std::uint32_t*>(bytes + flags + 4) = 1;
    if (page == 0) {
        words[0x3ca] = (static_cast<unsigned>(input[0]) << 8) | input[1];
        words[0x3cb] = (static_cast<unsigned>(input[2]) << 8) | input[3];
        words[0x3cc] = (static_cast<unsigned>(input[4]) << 16) |
                       (static_cast<unsigned>(input[5]) << 8) | input[6];
        return;
    }
    if (page >= 3)
        return;
    auto* output =
        reinterpret_cast<std::uint32_t*>(bytes + 0xf28 + static_cast<unsigned>(page) * 0x20u);
    output[0] = (static_cast<unsigned>(input[0]) << 8) | input[1];
    output[1] = input[2];
    output[2] =
        (static_cast<unsigned>(input[3]) << 16) | (static_cast<unsigned>(input[4]) << 8) | input[5];
    output[3] = input[6];
    output[4] = input[7];
    output[5] = (static_cast<unsigned>(input[8]) << 8) | input[9];
}
extern "C" void profile_CCanMZD_CX5_dealCarInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf18, 0, 0xe);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    bytes[0xf1a] = input[0] >> 5;
    bytes[0xf1b] = (input[0] >> 4) & 1;
    bytes[0xf1c] = (input[0] >> 2) & 3;
    bytes[0xf1d] = input[0] & 3;
    bytes[0xf1e] = input[1] >> 7;
    bytes[0xf1f] = (input[1] >> 5) & 3;
    bytes[0xf20] = (input[1] >> 3) & 3;
    bytes[0xf21] = input[1] & 7;
    bytes[0xf22] = input[2] >> 7;
    bytes[0xf23] = (input[2] >> 4) & 7;
    bytes[0xf24] = (input[2] >> 3) & 1;
    bytes[0xf25] = input[2] & 7;
}
extern "C" void profile_CCanBaicHsS6Wc_DealAirSet(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x246] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(input));
    bytes[0xf20] = 1;
    bytes[0xf21] = 1;
    words[0x3c9] = (input[0] >> 5) & 1;
    words[0x3ca] = (input[0] >> 4) & 1;
    words[0x3cb] = (input[0] >> 3) & 1;
    words[0x3cc] = (input[0] >> 2) & 1;
    words[0x3cd] = (input[0] >> 1) & 1;
    const std::uint8_t low = input[0] & 1;
    bytes[0xf3c] = 1;
    bytes[0xf3d] = 1;
    words[0x246] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(input + 1));
    words[0x3ce] = low;
    words[0x3d0] = input[1] >> 7;
    words[0x3d1] = (input[1] >> 4) & 7;
    words[0x3d2] = (input[1] >> 3) & 1;
    words[0x3d3] = (input[1] >> 2) & 1;
    words[0x3d4] = (input[1] >> 1) & 1;
    words[0x3d5] = input[1] & 1;
}
extern "C" void profile_CCanAccord8_DealIconInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x43f] = 1;
    words[0x440] = 1;
    words[0x441] = input[0] & 1;
    words[0x442] = (input[0] >> 1) & 1;
    words[0x443] = (input[0] >> 2) & 1;
    words[0x444] = (input[0] >> 3) & 1;
    words[0x445] = (input[0] >> 4) & 1;
    words[0x446] = input[1] >> 7;
    words[0x447] = (input[1] >> 3) & 7;
    words[0x448] = input[1] & 7;
    const std::uint8_t active = input[2] >> 7;
    if (bytes[0x112c] != active) {
        bytes[0x112c] = active;
        if (active) {
            int key;
            switch (input[2] & 0x1f) {
            case 0x10:
                key = 0x10005;
                break;
            case 0x11:
                key = 0x10044;
                break;
            case 0x12:
                key = 0x10043;
                break;
            case 0x13:
                key = 0x10001;
                break;
            case 0x14:
                key = 0x10002;
                break;
            default:
                return;
            }
            singletonDirectKey(self, key);
        }
    }
}
extern "C" void profile_CCanDtV80_DealBmsWarn(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x5bf] = 1;
    words[0x5c0] = 1;
    words[0x5c9] = 0;
    for (unsigned i = 0; i < 4; ++i) {
        const unsigned high = input[i] >> 4, low = input[i] & 0xf;
        words[0x5c1 + i * 2] = high;
        if (high)
            ++words[0x5c9];
        words[0x5c2 + i * 2] = low;
        if (low)
            ++words[0x5c9];
    }
    words[0x5ca] = input[4] >> 4;
    words[0x5cb] = input[4] & 0xf;
    words[0x5cc] = input[5] >> 4;
    words[0x5cd] = input[5] & 0xf;
    words[0x5ce] = input[6] >> 4;
    words[0x5cf] = input[7] | (static_cast<unsigned>(input[8]) << 8);
}
extern "C" void profile_CCanBYDS6S7_DealPM2_5(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    std::memset(bytes + 0xf54, 0, 0x38);
    bytes[0xf54] = 1;
    bytes[0xf55] = 1;
    words[0x3d6] = input[0] >> 7;
    words[0x3d7] = (input[0] >> 6) & 1;
    words[0x3d8] = (input[0] >> 5) & 1;
    words[0x3d9] = (input[0] >> 4) & 1;
    words[0x3da] = (input[0] >> 2) & 3;
    words[0x3db] = input[0] & 3;
    words[0x3dc] = input[1] | (static_cast<unsigned>(input[2] & 0xf) << 8);
    words[0x3dd] = (static_cast<unsigned>(input[3]) << 4) | (input[2] >> 4);
    words[0x3de] = input[4] & 7;
    words[0x3df] = (input[4] >> 3) & 7;
    words[0x3e0] = (input[4] >> 6) & 1;
    words[0x3e1] = input[4] >> 7;
    words[0x3e2] = input[5] & 3;
}
extern "C" void profile_CCanHondaSpiriorLz_DealPcInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[0xb] = (static_cast<unsigned>(input[0]) << 8) | input[1];
    words[10] = ((static_cast<unsigned>(input[4]) << 8) | input[5]) / 10;
    words[0x16] =
        (static_cast<unsigned>(input[6]) << 16) | (static_cast<unsigned>(input[7]) << 8) | input[8];
    words[0x1c] = input[10] >> 7;
    words[0x1d] = (input[10] >> 6) & 1;
    words[0x23] = (input[10] >> 5) & 1;
    words[0x24] = (input[10] >> 4) & 1;
    if (input[10] & 6) {
        words[0x19] = (input[10] >> 2) & 1;
        words[0x1a] = (input[10] >> 1) & 1;
        if (words[0x19] && words[0x1a]) {
            words[0x22] = 1;
            words[0x19] = 0;
            words[0x1a] = 0;
        } else
            words[0x22] = 0;
        words[0x3ca] = 0;
    } else if (words[0x3ca] == 0)
        words[0x3ca] = 10;
}
extern "C" void profile_CCanChrOthRZ_DealCDSta(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    std::memset(bytes + 0x1284, 0, 0x14);
    words[0x4a1] = 1;
    words[0x4a2] = 1;
    const unsigned mode = input[0] & 0xf;
    if (words[0x4a3] != mode && mode == 8)
        std::memset(bytes + 0x1504, 0, 0xf2);
    words[0x4a3] = mode;
    if ((input[0] >> 4) == 1)
        words[0x4a5] = 1;
    else if ((input[0] >> 4) == 2)
        words[0x4a4] = 1;
    words[0x4a6] = 1;
    words[0x4a7] = 1;
    bytes[0x12a4] = input[2];
    bytes[0x12a5] = input[1];
    bytes[0x12a0] = input[4];
    bytes[0x12a1] = input[3];
    const unsigned total = (static_cast<unsigned>(input[5]) << 8) | input[6];
    words[0x4ad] = total / 3600;
    words[0x4ae] = (total % 3600) / 60;
    words[0x4af] = total % 60;
    words[0x4aa] = input[7];
    words[0x4ab] = input[8];
    words[0x4ac] = input[9];
}
extern "C" void profile_CCanChrOthXbs_DealCDSta(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x4a1] = 1;
    words[0x4a2] = 1;
    words[0x4a6] = 1;
    words[0x4a7] = 1;
    const unsigned mode = input[0] & 0xf;
    if (words[0x4a3] != mode && mode == 8)
        std::memset(bytes + 0x1504, 0, 0xf2);
    words[0x4a3] = mode;
    switch (input[0] >> 4) {
    case 0:
        words[0x4a5] = 0;
        words[0x4a4] = 0;
        break;
    case 1:
        words[0x4a5] = 1;
        words[0x4a4] = 0;
        break;
    case 2:
        words[0x4a4] = 1;
        words[0x4a5] = 0;
        break;
    default:
        break;
    }
    words[0x4a9] = (static_cast<unsigned>(input[1]) << 8) | input[2];
    words[0x4a8] = (static_cast<unsigned>(input[3]) << 8) | input[4];
    unsigned total = (static_cast<unsigned>(input[5]) << 8) | input[6];
    words[0x4ad] = total / 3600;
    words[0x4ae] = (total / 60) % 60;
    words[0x4af] = total % 60;
    total = (static_cast<unsigned>(input[7]) << 8) | input[8];
    words[0x4aa] = total / 3600;
    words[0x4ab] = (total / 60) % 60;
    words[0x4ac] = total % 60;
}
extern "C" void profile_CCanLuxgenWc_DealBaseInfo2(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    auto* halves = reinterpret_cast<std::int16_t*>(self);
    if (input[0] & 0x40) {
        bytes[0x438] = 1;
        bytes[0x439] = 1;
        bytes[0x43a] = input[1] >> 7;
        bytes[0x43b] = (input[1] >> 6) & 1;
        bytes[0x43c] = (input[1] >> 5) & 1;
        bytes[0x43d] = (input[1] >> 4) & 1;
        bytes[0x43e] = (input[1] >> 3) & 1;
        const std::uint8_t doors = input[1] & 0xf8;
        if (bytes[0xf50] != doors) {
            bytes[0xf50] = doors;
            singletonGotoWin(self, 0x80);
        }
    }
    bytes[0x441] = 1;
    words[0x112] = singletonGetTickCount();
    bytes[0x443] = input[6];
    bytes[0x442] = input[7];
    std::int16_t value = static_cast<std::int16_t>(-static_cast<std::int32_t>(halves[0x221]));
    if (value > 540)
        value = 540;
    else if (value < -540)
        value = -540;
    value = static_cast<std::int16_t>(value * 2);
    halves[0x221] = value;
    if (value != halves[0x222]) {
        halves[0x222] = value;
        bytes[0x440] = 1;
    }
}
