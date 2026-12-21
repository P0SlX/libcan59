#include "can59/abi/SingletonProfilesChunkB.hpp"

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" std::uint32_t chunkBTickCount() __asm__("_Z12GetTickCountv");
extern "C" void chunkBLocalTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" std::uint32_t chunkBNaviInfo(void*) __asm__("_Z15Can_GetNaviInfoR12Can_NaviInfo");
extern "C" std::uint32_t chunkBDirectKey(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" std::uint32_t chunkBDealVolKey(void*, int, int, int,
                                          int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" void chunkBGetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" std::uint32_t chunkBGetUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" std::uint32_t chunkBIsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" std::uint32_t chunkBGetVol() __asm__("_Z10Can_GetVolv");
extern "C" std::uint32_t chunkBIsVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" void chunkBTeanaHostCmd(void*, std::uint8_t, std::uint8_t,
                                   std::uint8_t) __asm__("_ZN15CCanTeanaOld5Xc7HostCmdEhhh");
extern "C" std::uint32_t chunkBSleep(int) __asm__("_Z5Sleepi");
extern "C" std::uint32_t chunkBGetLgb5() __asm__("_Z7GetLgb5v");
extern "C" void chunkBHondaDaCamera(void*, int) __asm__("_ZN14CCanHondaDARzc10CallRCamerEi");

namespace {

struct SystemTime {
    std::uint16_t year;
    std::uint16_t month;
    std::uint16_t dayOfWeek;
    std::uint16_t day;
    std::uint16_t hour;
    std::uint16_t minute;
    std::uint16_t second;
    std::uint16_t milliseconds;
};

std::uint32_t jacPanelState;
std::uint32_t renaultPanelState;
std::int32_t teanaMute = -1;
std::int32_t teanaVolume = -1;

constexpr std::uint32_t jacPanelKeys[57] = {
    0x10012, 0x10043, 0x10044, 0, 0, 0x10023, 0,       0, 0x10000, 0,       0, 0,      0, 0, 0,
    0,       0,       0,       0, 0, 0,       0,       0, 0,       0,       0, 0,      0, 0, 0,
    0,       0x1001b, 0,       0, 0, 0x10055, 0x1001b, 0, 0,       0x10003, 0, 0,      0, 0, 0,
    0,       0x10047, 0,       0, 0, 0x10034, 0,       0, 0,       0x10035, 0, 0x10039};

constexpr std::uint32_t renaultPanelKeys[99] = {
    0x10014, 0,       0,       0x10047, 0,       0x10023, 0,       0, 0x10000, 0,       0,
    0,       0,       0,       0,       0,       0,       0x1001c, 0, 0,       0,       0x10029,
    0x10043, 0x10044, 0x1003f, 0x1003e, 0,       0,       0,       0, 0,       0x1001b, 0x10055,
    0,       0,       0,       0x10041, 0,       0,       0,       0, 0,       0x10047, 0,
    0,       0,       0,       0,       0x1004b, 0,       0,       0, 0,       0,       0x10035,
    0,       0x10039, 0,       0,       0,       0,       0,       0, 0,       0,       0,
    0,       0,       0x10001, 0x10002, 0,       0,       0,       0, 0,       0,       0,
    0,       0,       0,       0,       0,       0,       0x10023, 0, 0,       0,       0,
    0,       0,       0x10005, 0x10014, 0,       0,       0,       0, 0,       0x10005, 0x10014};

std::uint8_t& byteAt(void* self, std::size_t offset) {
    return static_cast<std::uint8_t*>(self)[offset];
}

std::uint32_t& wordAt(void* self, std::size_t offset) {
    return *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(self) + offset);
}

void transmit(void* self, std::uint32_t command, void* payload, std::uint32_t size) {
    const auto table = *reinterpret_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x2c);
    reinterpret_cast<std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t)>(target)(
        self, command, payload, size);
}

std::uint8_t encodedYear(std::uint16_t year) {
    return static_cast<std::uint16_t>(year - 2000U) <= 99U
               ? static_cast<std::uint8_t>(year + static_cast<std::uint16_t>('0'))
               : 0;
}

} // namespace

extern "C" void profile_CCanBC_ZMYT_CompassSet(void* self) {
    if (byteAt(self, 0x1099) != 0)
        return;
    const std::uint32_t now = chunkBTickCount();
    if (wordAt(self, 0x10a4) + 5000U >= now)
        return;
    wordAt(self, 0x10a4) = now;
    chunkBNaviInfo(static_cast<std::uint8_t*>(self) + 0x7f0);
    const std::uint32_t heading = wordAt(self, 0x800);
    std::uint8_t payload[2] = {static_cast<std::uint8_t>(heading >> 8),
                               static_cast<std::uint8_t>(heading)};
    transmit(self, 0xa2, payload, 2);
}

extern "C" void profile_CCanJACRefineWc_DealPanelKey(void* self, std::uint8_t key,
                                                     std::uint8_t state) {
    const std::uint8_t index = static_cast<std::uint8_t>(key - 1U);
    const std::uint32_t translated = index < 57 ? jacPanelKeys[index] : 0;
    if (jacPanelState == state)
        return;
    jacPanelState = state;
    if (translated != 0 && state == 1)
        chunkBDirectKey(self, static_cast<int>(translated));
}

extern "C" void profile_CCanRenaultWc_DealPanelInfo(void* self, std::uint8_t key,
                                                    std::uint8_t state) {
    const std::uint8_t index = static_cast<std::uint8_t>(key - 1U);
    const std::uint32_t translated = index < 99 ? renaultPanelKeys[index] : 0;
    if (renaultPanelState == state)
        return;
    renaultPanelState = state;
    if (translated != 0 && state == 1)
        chunkBDirectKey(self, static_cast<int>(translated));
}

extern "C" void profile_CCanTeanaOld5Xc_DealVol(void* self) {
    const std::int32_t mute = static_cast<std::int32_t>(chunkBIsVolMute());
    if (teanaMute == mute && teanaVolume == static_cast<std::int32_t>(chunkBGetVol()))
        return;
    if (chunkBIsVolShow() == 0)
        return;
    teanaVolume = static_cast<std::int32_t>(chunkBGetVol());
    teanaMute = static_cast<std::int32_t>(chunkBIsVolMute());
    chunkBTeanaHostCmd(self, 1, static_cast<std::uint8_t>(teanaVolume), 0);
    chunkBSleep(2);
}

extern "C" void profile_CCanHondaDARzc_DealCameraSta(void* self, std::uint8_t* input) {
    const std::uint8_t value = input[1];
    const std::uint32_t bit6 = (value >> 6) & 1U;
    const std::uint32_t bit7 = value >> 7;
    const std::uint32_t bit3 = (value >> 3) & 1U;
    if (bit6 != wordAt(self, 0xfb0)) {
        if (bit6 != 0)
            chunkBHondaDaCamera(self, 0);
    } else if (chunkBGetLgb5() != 0) {
        if (bit3 != wordAt(self, 0xfb4))
            chunkBHondaDaCamera(self, bit3 != 0 ? 1 : 2);
    } else if (bit7 != wordAt(self, 0xfac)) {
        chunkBHondaDaCamera(self, bit7 != 0 ? 1 : 2);
    }
    wordAt(self, 0xfac) = bit7;
    wordAt(self, 0xfa0) = 1;
    wordAt(self, 0xfa4) = 1;
    wordAt(self, 0xfb0) = bit6;
    wordAt(self, 0xfb4) = bit3;
}

extern "C" void profile_CCanBenzVitoLz_DealTime(void* self) {
    const std::uint32_t first = chunkBTickCount();
    if (first < wordAt(self, 0xf38) + 800U)
        return;
    wordAt(self, 0xf38) = chunkBTickCount();
    SystemTime time{};
    chunkBLocalTime(&time);
    std::uint8_t payload[6] = {3,
                               static_cast<std::uint8_t>(time.hour),
                               static_cast<std::uint8_t>(time.minute),
                               static_cast<std::uint8_t>(time.second),
                               0,
                               0};
    transmit(self, 0xc6, payload, 6);
}

extern "C" void profile_CCanChryslerWc_DealCDID3(void* self, std::uint8_t* input) {
    wordAt(self, 0x1128) = 1;
    wordAt(self, 0x112c) = 1;
    const std::uint32_t kind = input[0];
    wordAt(self, 0x1130) = kind;
    std::size_t destination;
    if (kind == 1) {
        wordAt(self, 0x1140) = 1;
        wordAt(self, 0x1144) = 1;
        wordAt(self, 0x1134) = (static_cast<std::uint32_t>(input[1]) << 8) | input[2];
        destination = 0x1148;
    } else if (kind == 2) {
        wordAt(self, 0x11a8) = 1;
        wordAt(self, 0x11ac) = 1;
        wordAt(self, 0x1138) = (static_cast<std::uint32_t>(input[1]) << 8) | input[2];
        destination = 0x11b0;
    } else if (kind == 3) {
        wordAt(self, 0x1210) = 1;
        wordAt(self, 0x1214) = 1;
        wordAt(self, 0x113c) = (static_cast<std::uint32_t>(input[1]) << 8) | input[2];
        destination = 0x1218;
    } else {
        return;
    }
    std::memcpy(static_cast<std::uint8_t*>(self) + destination, input + 3, 46);
}

extern "C" void profile_CCanCcH2_DealCdId3Info(void* self, std::uint8_t* input) {
    const std::int32_t packetSize = static_cast<std::int32_t>(wordAt(self, 0xefc));
    if (packetSize <= 3)
        return;
    const std::int32_t textSize = packetSize - 3;
    std::size_t destination;
    if (input[0] == 1) {
        std::memset(static_cast<std::uint8_t*>(self) + 0xfaa, 0, 32);
        byteAt(self, 0xfa8) = 1;
        byteAt(self, 0xfa9) = 1;
        destination = 0xfaa;
    } else if (input[0] == 3) {
        std::memset(static_cast<std::uint8_t*>(self) + 0xfcc, 0, 32);
        byteAt(self, 0xfca) = 1;
        byteAt(self, 0xfcb) = 1;
        destination = 0xfcc;
    } else {
        return;
    }
    for (std::int32_t index = 0; index < textSize; ++index)
        byteAt(self, destination + static_cast<std::size_t>(index)) = input[index + 3];
}

extern "C" void profile_CCanRoewe950_dealSWKey(void* self, std::uint8_t key, std::uint8_t state) {
    if (state != 1) {
        chunkBDealVolKey(self, 1, 2, key, state == 2);
        return;
    }
    std::uint32_t translated;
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
    case 5:
        translated = 0x10005;
        break;
    case 6:
        translated = 0x10054;
        break;
    case 7:
        translated = 0x10000;
        break;
    case 8:
        translated = 0x1001b;
        break;
    default:
        return;
    }
    chunkBDirectKey(self, static_cast<int>(translated));
}

extern "C" void profile_CCanCadillacWithCD_DealSwKey(void* self, std::uint8_t key) {
    std::uint32_t translated;
    switch (key) {
    case 1:
        translated = 0x1003e;
        break;
    case 2:
        translated = 0x1003f;
        break;
    case 7:
        translated = 0x10043;
        break;
    case 8:
        translated = 0x10044;
        break;
    case 14:
        chunkBGetBtInfo(self);
        if (byteAt(self, 0xbd0) <= 1)
            return;
        translated = 0x10003;
        break;
    case 15:
        if (chunkBGetUiMode() == 0xc)
            return;
        translated = 0x10054;
        break;
    case 16:
        translated = 0x1002c;
        break;
    default:
        return;
    }
    chunkBDirectKey(self, static_cast<int>(translated));
}

extern "C" void profile_CCanShacManRzc_DealCarStatus(void* self, std::uint8_t* input) {
    wordAt(self, 0x14) = 1;
    wordAt(self, 0x18) = 1;
    wordAt(self, 0x4c) = (static_cast<std::uint32_t>(input[0]) << 8) | input[1];
    const std::int32_t value1 =
        static_cast<std::int32_t>((static_cast<std::uint32_t>(input[2]) << 8) | input[3]);
    wordAt(self, 0x54) =
        static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<double>(value1) * 0.1));
    std::int32_t value2 = (static_cast<std::int32_t>(input[4]) << 8) | input[5];
    value2 = (value2 << 4) + input[6];
    value2 = (value2 << 8) + input[7];
    wordAt(self, 0x58) =
        static_cast<std::uint32_t>(static_cast<std::int32_t>(static_cast<double>(value2) * 0.1));
    wordAt(self, 0x28) = (static_cast<std::uint32_t>(input[8]) << 8) | input[9];
    wordAt(self, 0x2c) = (static_cast<std::uint32_t>(input[10]) << 8) | input[11];
}

extern "C" void profile_CCanMzdWc_DealCDID3(void* self, std::uint8_t* input) {
    wordAt(self, 0x1174) = 1;
    wordAt(self, 0x1178) = 1;
    const std::uint32_t kind = input[0];
    wordAt(self, 0x117c) = kind;
    std::size_t destination;
    if (kind == 1) {
        wordAt(self, 0x118c) = 1;
        wordAt(self, 0x1190) = 1;
        wordAt(self, 0x1180) = (static_cast<std::uint32_t>(input[1]) << 8) | input[2];
        destination = 0x1194;
    } else if (kind == 2) {
        wordAt(self, 0x11f4) = 1;
        wordAt(self, 0x11f8) = 1;
        wordAt(self, 0x1184) = (static_cast<std::uint32_t>(input[1]) << 8) | input[2];
        destination = 0x11fc;
    } else if (kind == 3) {
        wordAt(self, 0x125c) = 1;
        wordAt(self, 0x1260) = 1;
        wordAt(self, 0x1188) = (static_cast<std::uint32_t>(input[1]) << 8) | input[2];
        destination = 0x1264;
    } else {
        return;
    }
    std::memcpy(static_cast<std::uint8_t*>(self) + destination, input + 3, 46);
}

extern "C" void profile_CCanAlfaRomeoLz_DealTime(void* self) {
    const std::uint32_t first = chunkBTickCount();
    if (first < wordAt(self, 0xfd0) + 800U)
        return;
    wordAt(self, 0xfd0) = chunkBTickCount();
    SystemTime time{};
    chunkBLocalTime(&time);
    std::uint8_t payload[6] = {1,
                               encodedYear(time.year),
                               static_cast<std::uint8_t>(time.month),
                               static_cast<std::uint8_t>(time.day),
                               static_cast<std::uint8_t>(time.hour),
                               static_cast<std::uint8_t>(time.minute)};
    transmit(self, 0xc6, payload, 6);
}

extern "C" void profile_CCanHT_X7_SendTimeInfo(void* self) {
    const std::uint32_t first = chunkBTickCount();
    if (first < wordAt(self, 0xf88) + 800U)
        return;
    wordAt(self, 0xf88) = chunkBTickCount();
    SystemTime time{};
    chunkBLocalTime(&time);
    std::uint8_t payload[6] = {encodedYear(time.year),
                               static_cast<std::uint8_t>(time.month),
                               static_cast<std::uint8_t>(time.day),
                               static_cast<std::uint8_t>(time.hour),
                               static_cast<std::uint8_t>(time.minute),
                               static_cast<std::uint8_t>(time.second)};
    transmit(self, 0xa6, payload, 6);
}
