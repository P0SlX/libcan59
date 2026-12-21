#include "can59/abi/SingletonProfilesChunkF.hpp"
#include <cstring>

extern "C" std::uintptr_t __stack_chk_guard;
extern "C" unsigned chunkFSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned chunkFDirectKey(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned chunkFGotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned chunkFTick() __asm__("_Z12GetTickCountv");
extern "C" void chunkFGetBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned chunkFIsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned chunkFGetVol() __asm__("_Z10Can_GetVolv");
#define SITECH_DEP(alias, symbol, ...) extern "C" void alias(void*, __VA_ARGS__) __asm__(symbol)
SITECH_DEP(chunkFSitechVer, "_ZN15CCanSitechDevCw7DealVerEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechDt, "_ZN15CCanSitechDevCw10DealDtInfoEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechFault, "_ZN15CCanSitechDevCw16DealCarFaultInfoEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechUpdate, "_ZN15CCanSitechDevCw14DealUpdateZmytEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechBat, "_ZN15CCanSitechDevCw15DealBatListInfoEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechDoor, "_ZN15CCanSitechDevCw12DealDoorInfoEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechCar, "_ZN15CCanSitechDevCw11DealCarInfoEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechDis, "_ZN15CCanSitechDevCw7DealDisEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechAc, "_ZN15CCanSitechDevCw6DealACEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechRadar, "_ZN15CCanSitechDevCw9DealRadarEPhi", std::uint8_t*, int);
SITECH_DEP(chunkFSitechEps, "_ZN15CCanSitechDevCw7DealEPSEPh", std::uint8_t*);
SITECH_DEP(chunkFSitechTpms, "_ZN15CCanSitechDevCw12DealTpmsInfoEPh", std::uint8_t*);
extern "C" void chunkFSitechKey(void*, std::uint8_t,
                                std::uint8_t) __asm__("_ZN15CCanSitechDevCw9DealSWKeyEhh");
#undef SITECH_DEP

namespace {
void send(void* self, unsigned command, std::uint8_t* payload, unsigned size) {
    const auto table = *static_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t*, unsigned)>(target)(self, command,
                                                                                     payload, size);
}
void sendValue(void* self, unsigned command, unsigned value) {
    const auto table = *static_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x30);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned)>(target)(self, command, value);
}
unsigned makeCommand(void* self, unsigned command, std::uint8_t* input, unsigned size,
                     std::uint8_t* output, unsigned* capacity, std::uint8_t first,
                     std::uint8_t second, bool type2e) {
    if (input == nullptr || output == nullptr || capacity == nullptr || size > 0x3c ||
        *capacity < 0x50)
        return 0;
    auto* words = static_cast<std::uint32_t*>(self);
    std::uint16_t checksum = 0;
    if (type2e) {
        output[0] = first;
        output[1] = static_cast<std::uint8_t>(command);
        output[2] = static_cast<std::uint8_t>(size);
        std::memcpy(output + 3, input, size);
        words[0x2c8] = 1;
        while (words[0x2c8] < size + 3) {
            checksum = static_cast<std::uint16_t>(checksum + output[words[0x2c8]]);
            ++words[0x2c8];
        }
        output[size + 3] = static_cast<std::uint8_t>(checksum);
        *capacity = static_cast<std::uint8_t>(size) + 4;
    } else {
        output[0] = first;
        output[1] = second;
        output[2] = static_cast<std::uint8_t>(size);
        output[3] = static_cast<std::uint8_t>(command);
        std::memcpy(output + 4, input, size);
        words[0x2c8] = 0;
        while (words[0x2c8] <= size + 1) {
            checksum = static_cast<std::uint16_t>(checksum + output[words[0x2c8] + 2]);
            ++words[0x2c8];
        }
        output[size + 4] = static_cast<std::uint8_t>(checksum - 1);
        *capacity = static_cast<std::uint8_t>(size) + 5;
    }
    return 1;
}
void psaSet(void* self, std::uint32_t* values, int force, unsigned command) {
    std::uint8_t payload[10]{};
    payload[0] = force ? 0x80 : static_cast<std::uint8_t>((values[2] & 1) << 7);
    payload[0] |= static_cast<std::uint8_t>((values[8] & 1) << 1 | (values[7] & 1) << 2 |
                                            (values[6] & 1) << 3 | (values[5] & 1) << 4 |
                                            (values[4] & 1) << 5 | (values[3] & 1) << 6);
    for (unsigned i = 0; i < 6; ++i)
        payload[i + 1] = static_cast<std::uint8_t>(values[i + 9]);
    payload[8] = static_cast<std::uint8_t>(__stack_chk_guard);
    payload[9] = static_cast<std::uint8_t>(__stack_chk_guard >> 8);
    send(self, command, payload, 10);
}
void dealEKey(void* self, std::uint8_t key, std::uint8_t state) {
    if (state != 1)
        return;
    int translated;
    switch (key) {
    case 1:
        translated = 0x1001b;
        break;
    case 2:
        translated = 0x10057;
        break;
    case 3:
        translated = 0x10047;
        break;
    case 4:
        translated = 0x10043;
        break;
    case 5:
        translated = 0x10044;
        break;
    case 6:
        translated = 0x10023;
        break;
    case 7:
        translated = 0x10003;
        break;
    case 8:
        chunkFGotoWin(self, 0xd1);
        return;
    case 9:
        translated = 0x1003a;
        break;
    case 10:
        translated = 0x10012;
        break;
    case 0x81:
        translated = 0x10059;
        break;
    case 0x82:
        translated = 0x1005a;
        break;
    default:
        return;
    }
    chunkFDirectKey(self, translated);
}
} // namespace

extern "C" unsigned profile_CCanType5AA5_MakeCmd(void* s, unsigned c, std::uint8_t* i, unsigned n,
                                                 std::uint8_t* o, unsigned* z) {
    return makeCommand(s, c, i, n, o, z, 0x5a, 0xa5, false);
}
extern "C" unsigned profile_CCanTypeWcAA55_MakeCmd(void* s, unsigned c, std::uint8_t* i, unsigned n,
                                                   std::uint8_t* o, unsigned* z) {
    return makeCommand(s, c, i, n, o, z, 0xaa, 0x55, false);
}
extern "C" void profile_CCanMZD_Rzc_CdCtrl(void* self, std::uint8_t command) {
    auto* words = static_cast<std::uint32_t*>(self);
    unsigned value = command;
    if (command == 0xaa) {
        if (chunkFSubtype(self))
            value = words[0x3cd] == 2 ? 0x81 : 0x80;
        else
            value = words[0x3cd] == 2 ? 1 : 0;
    } else if (command == 0xbb) {
        if (chunkFSubtype(self))
            value = words[0x3cf] ? 0x86 : 0x85;
        else
            value = words[0x3cf] ? 0xb : 10;
    } else if (command == 0xcc) {
        if (chunkFSubtype(self))
            value = words[0x3ce] ? 0x88 : 0x87;
        else
            value = words[0x3ce] ? 8 : 7;
    }
    sendValue(self, 0x82, value);
}
extern "C" void profile_CCanPsaWc_MemTabSet(void* self, void* values, int force) {
    psaSet(self, static_cast<std::uint32_t*>(values), force, 0x8a);
}
extern "C" void profile_CCanPsaWc_CruiseSpeedSet(void* self, void* values, int force) {
    psaSet(self, static_cast<std::uint32_t*>(values), force, 0x8b);
}
extern "C" unsigned profile_CCanType2E_S_MakeCmd(void* s, unsigned c, std::uint8_t* i, unsigned n,
                                                 std::uint8_t* o, unsigned* z) {
    return makeCommand(s, c, i, n, o, z, 0x2e, 0, true);
}
extern "C" void profile_CCanBC_ZMYT_DevCmd(void* self, std::uint8_t a1, std::uint8_t a2,
                                           std::uint8_t a3, std::uint8_t a4, std::uint8_t a5,
                                           std::uint8_t a6, std::uint8_t a7, std::uint8_t a8,
                                           std::uint8_t a9, std::uint8_t a10, std::uint8_t a11,
                                           std::uint8_t a12, std::uint8_t a13, std::uint8_t a14,
                                           std::uint8_t a15, std::uint8_t a16) {
    std::uint8_t payload[16] = {a1, a2,  a3,  a4,  a5,  a6,  a7,  a8,
                                a9, a10, a11, a12, a13, a14, a15, a16};
    send(self, 0xc2, payload, 16);
}
extern "C" void profile_CCanAudi_ZMYT_DealEKey(void* self, std::uint8_t key, std::uint8_t state) {
    dealEKey(self, key, state);
}
extern "C" void profile_CCanHondaWc_SendIcon(void* self) {
    auto* words = static_cast<std::uint32_t*>(self);
    if (chunkFSubtype(self) != 9)
        return;
    const unsigned now = chunkFTick();
    if (words[0x51a] + 1500u >= now)
        return;
    words[0x51a] = now;
    std::uint8_t icons[10]{};
    std::uint8_t bt[204]{};
    chunkFGetBtInfo(bt);
    if (bt[0])
        icons[0] |= 0x40;
    if (chunkFIsVolMute())
        icons[0] |= 0x20;
    icons[2] = bt[0x48];
    icons[3] = 5;
    icons[4] = static_cast<std::uint8_t>(chunkFGetVol());
    send(self, 0xe6, icons, 10);
}
extern "C" void profile_CCanAudiWithCdXbs_DealEKey(void* self, std::uint8_t key,
                                                   std::uint8_t state) {
    dealEKey(self, key, state);
}
extern "C" void profile_CCanHondaDA_DealOdysseyMenu(void* self, std::uint8_t* input,
                                                    std::uint8_t length) {
    if (chunkFSubtype(self) != 5 || length < 3 || input[0] >= 4)
        return;
    if (length >= 0x2b)
        length = 0x2b;
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned page = input[0];
    words[0x44a] = 1;
    words[0x44b] = 1;
    words[0x44c] = page;
    words[0x44d + page] = input[1];
    words[0x455 + page] = length - 3;
    words[0x451 + page] = input[2];
    static constexpr unsigned bases[] = {0x1164, 0x118c, 0x11b4, 0x11dc};
    for (unsigned i = 0; i < length - 3; ++i)
        bytes[bases[page] + i] = input[i + 3];
}
extern "C" void profile_CCanSitechDevCw_HandleCanCmd(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3bf] = input[2];
    auto* payload = input + 3;
    switch (input[1]) {
    case 0x11:
        chunkFSitechTpms(self, payload);
        break;
    case 0x20:
        chunkFSitechKey(self, input[3], input[4]);
        break;
    case 0x21:
        chunkFSitechAc(self, payload);
        break;
    case 0x22:
        chunkFSitechRadar(self, payload, 0);
        break;
    case 0x23:
        chunkFSitechRadar(self, payload, 1);
        break;
    case 0x26:
        chunkFSitechEps(self, payload);
        break;
    case 0x30:
        chunkFSitechVer(self, payload);
        break;
    case 0x41:
        chunkFSitechCar(self, payload);
        break;
    case 0x50:
        chunkFSitechDoor(self, payload);
        break;
    case 0x51:
        chunkFSitechDis(self, payload);
        break;
    case 0x52:
        chunkFSitechDt(self, payload);
        break;
    case 0x53:
        chunkFSitechBat(self, payload);
        break;
    case 0x54:
        chunkFSitechFault(self, payload);
        break;
    case 0x77:
        chunkFSitechUpdate(self, payload);
        break;
    default:
        break;
    }
}
extern "C" void profile_CCanBMW_ZMYT_DealDynmaicMsg(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    auto* halves = reinterpret_cast<std::int16_t*>(self);
    words[5] = 1;
    words[6] = 1;
    words[10] = (static_cast<unsigned>(input[0]) << 8) | input[1];
    words[0x26] = input[2];
    bytes[0x441] = 1;
    words[0xb] = (static_cast<unsigned>(input[3]) << 8) | input[4];
    words[0x112] = chunkFTick();
    int value = input[5] & 0x3f;
    if (input[5] & 0x80)
        value = -value;
    if (value >= 53)
        value = 52;
    else if (value < -52)
        value = -52;
    value = value * 0x438 / 0x34;
    halves[0x221] = static_cast<std::int16_t>(value);
    if (halves[0x221] != halves[0x222]) {
        halves[0x222] = halves[0x221];
        bytes[0x440] = 1;
    }
    words[0x16] =
        (static_cast<unsigned>(input[6]) << 16) | (static_cast<unsigned>(input[7]) << 8) | input[8];
    words[0x15] = (static_cast<unsigned>(input[9]) << 8) | input[10];
}
extern "C" void profile_CCanBencRzc_DealMouseInfo(void* self, std::uint8_t* input) {
    if (input[0] == 2) {
        if (input[1] & 0x80)
            chunkFDirectKey(self, 0x10002);
        else if (input[1])
            chunkFDirectKey(self, 0x10001);
        return;
    }
    if (input[0] == 3) {
        auto* bytes = static_cast<std::uint8_t*>(self);
        auto* words = static_cast<std::uint32_t*>(self);
        bytes[0x614] = 1;
        bytes[0x615] = 1;
        words[0x186] = input[1];
        words[0x188] = (static_cast<unsigned>(input[2]) << 8) | input[3];
        words[0x187] = (static_cast<unsigned>(input[4]) << 8) | input[5];
        if (std::memcmp(bytes + 0xfb8, input + 1, 5) != 0) {
            std::memcpy(bytes + 0xfb8, input + 1, 5);
            chunkFGotoWin(self, 0xde);
        }
        return;
    }
    if (input[0] == 1 && input[2] == 1) {
        static constexpr int keys[] = {0x10001, 0x10002, 0x10043, 0x10044, 0x10003, 0,
                                       0x1001b, 0x10034, 0x10012, 0x10000, 0x10005, 0,
                                       0,       0,       0,       0x1003f, 0x1003e, 0x1005a,
                                       0x10059, 0x1003a, 0x10023, 0x10047, 0x1001b, 0x10005};
        const unsigned index = static_cast<std::uint8_t>(input[1] - 1);
        if (index < 24 && keys[index])
            chunkFDirectKey(self, keys[index]);
    }
}
