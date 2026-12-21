#include "can59/abi/SingletonProfilesChunkG.hpp"
#include <cstddef>
#include <cstdint>
#include <cstring>

static_assert(sizeof(void*) == 4);

struct ChunkGSystemTime {
    std::uint16_t year, month, dayOfWeek, day, hour, minute, second, milliseconds;
};
extern "C" unsigned chunkGDirectKey(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned chunkGDealVolKey(void*, int, int, int,
                                     int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" void chunkGGetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned chunkGSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned chunkGGetTick() __asm__("_Z12GetTickCountv");
extern "C" void chunkGGetUiVersion(void*) __asm__("_Z12Can_GetUiVerR8CanUiVer");
extern "C" unsigned chunkGI2c(std::uint8_t, std::uint8_t,
                              std::uint8_t) __asm__("_Z21Can_IIc_1_SendOneBytehhh");
extern "C" int chunkGLog(int, const char*, const char*, ...) __asm__("__android_log_print");
extern "C" void chunkGHondaCamera(void*, int) __asm__("_ZN11CCanHondaWc10CallRCamerEi");
extern "C" unsigned chunkGGotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void chunkGGetLocalTime(ChunkGSystemTime*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" void chunkGSetClock(int, int, int, int, int, int) __asm__("_Z16Can_SoToArmClockiiiiii");

namespace {
std::uint32_t hondaDaCarTypeTick;
std::uint32_t& word(void* self, std::size_t offset) {
    return *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(self) + offset);
}
void transmit(void* self, unsigned command, std::uint8_t* payload, unsigned size) {
    const auto table = *reinterpret_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t*, unsigned)>(target)(self, command,
                                                                                     payload, size);
}
void sendAudiInit() {
    chunkGLog(3, "[lgb]CanNative", "Send90ub927Cmd");
    chunkGI2c(0x0c, 0x03, 0xfa);
    chunkGI2c(0x0c, 0x06, 0x6a);
    chunkGI2c(0x0c, 0x07, 0xba);
    chunkGI2c(0x0c, 0x08, 0xba);
    chunkGI2c(0x0c, 0x0d, 0x23);
    chunkGI2c(0x0c, 0x0e, 0x3d);
    chunkGI2c(0x35, 0x1d, 0x2d);
    chunkGI2c(0x35, 0x1e, 0xd3);
}
void send90(void* self, std::size_t timerOffset) {
    const unsigned tick = chunkGGetTick();
    if (word(self, timerOffset) + 5000u >= tick)
        return;
    chunkGGetUiVersion(static_cast<std::uint8_t*>(self) + 0xf0c);
    word(self, timerOffset) = tick;
    if (word(self, 0xf0c) == 0x69647541u &&
        *reinterpret_cast<std::uint16_t*>(static_cast<std::uint8_t*>(self) + 0xf10) == 0x5353u)
        sendAudiInit();
}
} // namespace

extern "C" void profile_CCanG2Ts_Deal_SWKey(void* self, std::uint8_t key, std::uint8_t state) {
    if (state != 1) {
        chunkGDealVolKey(self, 1, 2, key, state == 2);
        return;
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
        translated = 0x10000;
        break;
    case 4:
        translated = 0x10005;
        break;
    case 5:
        chunkGGetBtInfo(self);
        translated = static_cast<std::uint8_t*>(self)[0xbd0] >= 2 ? 0x10004 : 0x10044;
        break;
    case 6:
        chunkGGetBtInfo(self);
        translated = static_cast<std::uint8_t*>(self)[0xbd0] == 2 ? 0x10003 : 0x10043;
        break;
    case 7:
        translated = 0x10054;
        break;
    case 0x0d:
        translated = 0x10047;
        break;
    default:
        return;
    }
    chunkGDirectKey(self, translated);
}

extern "C" void profile_CCanAudi_ZMYT_Send90ub927Cmd(void* self) {
    send90(self, 0xfac);
}

extern "C" void profile_CCanBMW_LZ_DealTextInfo(void* self, std::uint8_t* input) {
    const std::int32_t length = static_cast<std::int32_t>(word(self, 0xefc));
    if (length >= 22)
        return;
    const std::uint8_t kind = input[0];
    std::size_t flags, destination;
    if (kind == 0) {
        flags = 0xf8c;
        destination = 0xf94;
    } else if (kind == 1) {
        flags = 0xfa8;
        destination = 0xfb0;
    } else if (kind == 2) {
        flags = 0xfc4;
        destination = 0xfcc;
    } else
        return;
    word(self, flags) = 1;
    word(self, flags + 4) = 1;
    auto* bytes = static_cast<std::uint8_t*>(self);
    for (unsigned i = 0; i < 20; ++i)
        bytes[destination + i] = 0;
    for (std::int32_t i = 0; i < length - 1; ++i)
        bytes[destination + static_cast<unsigned>(i)] = input[i + 1];
}

extern "C" void profile_CCanT3Fl_DealTexlInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0x10a4] = 1;
    bytes[0x10a5] = 1;
    switch (input[0]) {
    case 1:
        word(self, 0x10a8) = input[1];
        return;
    case 2:
        word(self, 0x10ac) = input[1];
        return;
    case 3:
        bytes[0x116c] = 1;
        bytes[0x116d] = 1;
        for (unsigned i = 0; i < 25; ++i)
            word(self, 0x1170 + i * 4) = input[i + 1];
        return;
    case 4:
        bytes[0x11d4] = 1;
        bytes[0x11d5] = 1;
        for (unsigned i = 0; i < 35; ++i)
            word(self, 0x11d8 + i * 4) = input[i + 1];
        return;
    case 5:
        bytes[0x1268] = 1;
        bytes[0x1269] = 1;
        word(self, 0x126c) = input[1];
        return;
    case 6:
        word(self, 0x10b0) = input[1];
        return;
    case 7:
        word(self, 0x10b4) = input[1];
        return;
    case 8:
        word(self, 0x10b8) = input[1];
        return;
    case 9:
        for (unsigned i = 0; i < 44; ++i)
            word(self, 0x10bc + i * 4) = input[i + 1];
        return;
    default:
        return;
    }
}

extern "C" void profile_CCanAudiWithCdXbs_Send90ub927Cmd(void* self) {
    send90(self, 0xfb4);
}

extern "C" unsigned profile_CCanInfinitiRzc__DealKey(void* self, std::uint8_t key,
                                                     std::uint8_t state) {
    if (state != 1) {
        chunkGDealVolKey(self, 1, 2, key, state == 2);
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
        translated = 0x10043;
        break;
    case 4:
        translated = 0x10044;
        break;
    case 7:
        translated = 0x10005;
        break;
    case 9:
        translated = chunkGSubtype(self) == 1 ? 0x10004 : 0x10003;
        break;
    case 10:
        translated = 0x10004;
        break;
    case 0x12:
        translated = chunkGSubtype(self) == 1 ? 0x10003 : 0x10054;
        break;
    case 0x15:
        translated = 0x10023;
        break;
    case 0x16:
        translated = 0x10029;
        break;
    default:
        return 0;
    }
    chunkGDirectKey(self, translated);
    return 0;
}

extern "C" unsigned profile_CCanHmM3__DealKey(void* self, std::uint8_t key) {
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
    case 0x30:
        translated = 0x10003;
        break;
    case 6:
        translated = 0x10000;
        break;
    case 7:
        translated = 0x10005;
        break;
    case 0x17:
        chunkGGetBtInfo(self);
        translated = static_cast<std::uint8_t*>(self)[0xbd0] == 2 ? 0x10003 : 0x10043;
        break;
    case 0x18:
        chunkGGetBtInfo(self);
        translated = static_cast<std::uint8_t*>(self)[0xbd0] <= 1 ? 0x10044 : 0x10004;
        break;
    case 0x31:
        translated = 0x10004;
        break;
    default:
        break;
    }
    chunkGDirectKey(self, translated);
    return 0;
}

extern "C" void profile_CCanChanAOd_dealSWKey(void* self, std::uint8_t key, std::uint8_t state) {
    if (state != 1)
        return;
    int translated = 0;
    switch (key) {
    case 1:
    case 0x11:
        translated = 0x10001;
        break;
    case 2:
    case 0x12:
        translated = 0x10002;
        break;
    case 3:
        chunkGGetBtInfo(self);
        translated = static_cast<std::uint8_t*>(self)[0xbd0] == 2 ? 0x10003 : 0x10043;
        break;
    case 4:
        chunkGGetBtInfo(self);
        translated = static_cast<std::uint8_t*>(self)[0xbd0] >= 2 ? 0x10004 : 0x10044;
        break;
    case 5:
        translated = 0x10000;
        break;
    case 6:
        translated = 0x10005;
        break;
    case 10:
        translated = 0x10014;
        break;
    case 0x13:
        translated = 0x10047;
        break;
    case 0x15:
        translated = 0x10044;
        break;
    case 0x16:
        translated = 0x10043;
        break;
    case 0x17:
        translated = 0x10039;
        break;
    default:
        break;
    }
    chunkGDirectKey(self, translated);
}

extern "C" void profile_CCanHondaWc_DealCameraSta(void* self, std::uint8_t* input) {
    word(self, 0xf9c) = 1;
    word(self, 0xfa0) = 1;
    word(self, 0xfe0) = (input[0] >> 5) & 1;
    word(self, 0xfcc) = (input[0] >> 4) & 1;
    word(self, 0xfd0) = (input[0] >> 2) & 3;
    word(self, 0xfd4) = input[0] & 3;
    word(self, 0xfa4) = input[1];
    word(self, 0xfa8) = input[2];
    if (input[2] == 0)
        chunkGHondaCamera(self, 2);
    else if (input[2] == 1)
        chunkGHondaCamera(self, 1);
    word(self, 0xfac) = input[3] & 1;
    word(self, 0xfb0) = (input[3] >> 2) & 3;
    word(self, 0xfb4) = input[4];
    word(self, 0xfb8) = input[5];
    word(self, 0xfbc) = input[6] & 1;
    word(self, 0xfc0) = (input[6] >> 1) & 1;
    word(self, 0xfc4) = (input[6] >> 2) & 1;
    word(self, 0xfc8) = (input[6] >> 3) & 1;
    word(self, 0xfdc) = (input[6] >> 4) & 1;
    word(self, 0xfd8) = (input[6] >> 5) & 1;
}

extern "C" void profile_CCanMitSubishiRzc_DealTouch(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf28] = 1;
    bytes[0xf29] = 1;
    word(self, 0xf2c) = input[0];
    word(self, 0xf30) = input[1];
    word(self, 0xf34) = input[2];
    word(self, 0xf38) = input[3];
    const unsigned command = input[4];
    word(self, 0xf3c) = command;
    int key = 0;
    if (command == 5 || command == 6 || command == 0x20)
        key = 0x10047;
    else if (command == 9 || command == 10 || command == 0x40)
        key = 0x10044;
    else if (command == 0x0d || command == 0x0e || command == 0x60)
        key = 0x10023;
    else if (command == 0x11 || command == 0x12 || command == 0x80)
        key = 0x10043;
    if (key)
        chunkGDirectKey(self, key);
    if (!std::memcmp(bytes + 0xfe0, input, 5))
        return;
    std::memcpy(bytes + 0xfe0, input, 5);
    chunkGGotoWin(self, 0xde);
}

extern "C" void profile_CCanHondaDARzc_SendCarType(void* self) {
    const unsigned tick = chunkGGetTick();
    if (tick < hondaDaCarTypeTick + 1000u)
        return;
    hondaDaCarTypeTick = tick;
    std::uint8_t value;
    if (chunkGSubtype(self) == 7)
        value = 0x80;
    else if (chunkGSubtype(self) == 8)
        value = 0x81;
    else if (chunkGSubtype(self) == 10)
        value = 0x84;
    else if (chunkGSubtype(self) == 11)
        value = 0x87;
    else if (chunkGSubtype(self) == 12)
        value = 0x86;
    else if (chunkGSubtype(self) == 15)
        value = 0x86;
    else if (chunkGSubtype(self) == 13)
        value = 0x88;
    else if (chunkGSubtype(self) == 14)
        value = 0x89;
    else if (chunkGSubtype(self) == 16)
        value = 0x90;
    else if (chunkGSubtype(self) == 18)
        value = 0xb0;
    else
        return;
    transmit(self, 0xe2, &value, 1);
}

extern "C" void profile_CCanG2Ts_DealTimeInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    bytes[0xf49] = 1;
    bytes[0xf4a] = 1;
    for (unsigned i = 0; i < 7; ++i)
        bytes[0xf4b + i] = input[i];
    ChunkGSystemTime time{};
    chunkGGetLocalTime(&time);
    const unsigned current = static_cast<unsigned>(time.hour) * 3600u +
                             static_cast<unsigned>(time.minute) * 60u + time.second;
    const unsigned received =
        static_cast<unsigned>(input[3]) * 3600u + static_cast<unsigned>(input[4]) * 60u + input[5];
    const unsigned delta = current > received ? current - received : received - current;
    const unsigned year = input[0] + 2000u;
    if (time.year == year && time.month == input[1] && time.day == input[2] && delta <= 10u)
        return;
    chunkGSetClock(static_cast<int>(year), input[1], input[2], input[3], input[4], input[5]);
}

extern "C" void profile_CCanBC_ZMYT_DealDevAdt(void* self, std::uint8_t* input) {
    if (input[0] != 1)
        return;
    word(self, 0xf88) = 1;
    word(self, 0xf8c) = 1;
    for (unsigned i = 0; i < 6; ++i) {
        const std::size_t base = 0xf90 + i * 12;
        word(self, base) = input[i + 1] >> 7;
        word(self, base + 4) = (input[i + 1] >> 5) & 1;
        word(self, base + 8) = input[i + 1] & 0x0f;
    }
}

extern "C" bool profile_CCanTrumpchi_IsHaveSetOpt(void* self) {
    if (chunkGSubtype(self) == 1)
        return true;
    for (unsigned target = 5; target <= 18; ++target)
        if (chunkGSubtype(self) == target)
            return true;
    if (chunkGSubtype(self) == 19)
        return true;
    return chunkGSubtype(self) == 20;
}
