#include "can59/abi/SingletonProfilesChunkD.hpp"

#include <cstdio>
#include <cstring>

extern "C" unsigned chunkDDirectKey(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned chunkDSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned chunkDDealVolKey(void*, int, int, int,
                                     int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" unsigned chunkDGetTickCount() __asm__("_Z12GetTickCountv");
extern "C" unsigned chunkDGotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned chunkDSleep(int) __asm__("_Z5Sleepi");
extern "C" void chunkDAccordQuery(void*, std::uint8_t,
                                  std::uint8_t) __asm__("_ZN10CCanAccord9QueryDataEhh");
extern "C" void chunkDAccordBnrQuery(void*, std::uint8_t,
                                     std::uint8_t) __asm__("_ZN14CCanAccord_Bnr9QueryDataEhh");
extern "C" void chunkDChrOthRzSendAmpDef(void*) __asm__("_ZN12CCanChrOthRZ10SendAmpDefEv");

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

extern "C" void chunkDGetLocalTime(SystemTime*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" void chunkDSetClock(int, int, int, int, int, int) __asm__("_Z16Can_SoToArmClockiiiiii");

std::uint32_t dffgCarTypeTick;

void send(void* self, unsigned command, std::uint8_t* payload, unsigned size) {
    const auto table = *static_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t*, unsigned)>(target)(self, command,
                                                                                     payload, size);
}

void sendThree(void* self, unsigned command, unsigned a, unsigned b, unsigned c) {
    const auto table = *static_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x38);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned, unsigned, unsigned)>(target)(
        self, command, a, b, c);
}

unsigned makeFdCommand(void* self, unsigned command, std::uint8_t* input, unsigned size,
                       std::uint8_t* output, unsigned* capacity) {
    if (input == nullptr || size > 0x3c || output == nullptr || capacity == nullptr ||
        *capacity < 0x50)
        return 0;
    output[0] = 0xfd;
    output[1] = static_cast<std::uint8_t>(size + 3);
    output[2] = static_cast<std::uint8_t>(command);
    std::memcpy(output + 3, input, size);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x2c8] = 1;
    std::uint16_t checksum = 0;
    const unsigned end = size + 3;
    while (words[0x2c8] < end) {
        checksum = static_cast<std::uint16_t>(checksum + output[words[0x2c8]]);
        ++words[0x2c8];
    }
    output[end] = static_cast<std::uint8_t>(checksum);
    *capacity = static_cast<std::uint8_t>(size) + 4;
    return 1;
}

void radioCtrl(void* self, std::uint8_t command, std::uint8_t state,
               void (*query)(void*, std::uint8_t, std::uint8_t)) {
    auto* words = static_cast<std::uint32_t*>(self);
    unsigned translatedCommand = command;
    unsigned translatedState = state;
    if (command == 0x50) {
        translatedCommand = 0x38;
        translatedState = words[0x40a] ? 1 : 2;
    } else if (command == 0x51) {
        translatedCommand = 0x38;
        translatedState = words[0x40a] ? 2 : 1;
    }
    if (words[0x40d] == 1) {
        sendThree(self, 0xc6, 0x31, 2, 0);
        if (translatedCommand == 0x31)
            return;
        chunkDSleep(50);
    } else if (words[0x40d] == 2) {
        sendThree(self, 0xc6, 0x34, 2, 0);
        if (translatedCommand == 0x34)
            return;
        chunkDSleep(50);
    }
    sendThree(self, 0xc6, translatedCommand, translatedState, 0);
    if (translatedCommand == 0x32) {
        chunkDSleep(50);
        query(self, 0xd1, 2);
    }
}
} // namespace

extern "C" unsigned profile_CCanHT_X7__DealKey(void* self, std::uint8_t key, std::uint8_t state) {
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
            translated = chunkDSubtype(self) == 2 ? 0x10054 : 0x10004;
            break;
        default:
            return 0;
        }
        chunkDDirectKey(self, translated);
    } else
        chunkDDealVolKey(self, 1, 2, key, state == 2);
    return 0;
}
extern "C" void profile_CCanDffg_SendCarType(void* self) {
    const unsigned now = chunkDGetTickCount();
    if (now < dffgCarTypeTick + 1000u)
        return;
    dffgCarTypeTick = now;
    std::uint8_t payload[2]{};
    const unsigned first = chunkDSubtype(self);
    if (first == 8) {
        payload[0] = 0xa1;
        payload[1] = 1;
    } else {
        const unsigned second = chunkDSubtype(self);
        if (second == 9) {
            payload[0] = 0xa1;
            payload[1] = 2;
        } else {
            const unsigned third = chunkDSubtype(self);
            if (third == 10) {
                payload[0] = 0xa1;
                payload[1] = 3;
            } else {
                const unsigned fourth = chunkDSubtype(self);
                if (fourth < 4)
                    return;
                payload[0] = 0xa0;
                payload[1] = static_cast<std::uint8_t>(chunkDSubtype(self) - 4);
            }
        }
    }
    send(self, 0xee, payload, 2);
}
extern "C" int profile_CCanTypeFDFC_CheckCmd(void* self, std::uint8_t* input) {
    if (input == nullptr)
        return 0;
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x3c9] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(input));
    if (input[0] == 0xfc) {
        const std::uint8_t length = input[1];
        if (static_cast<std::uint8_t>(length - 4) >= 0x2d)
            return 0;
        words[0x2c8] = length;
        const std::uint8_t expected = input[length];
        words[0x2c8] = 1;
        std::uint8_t checksum = 0;
        while (static_cast<int>(words[0x2c8]) < length) {
            checksum = static_cast<std::uint8_t>(checksum + input[words[0x2c8]]);
            ++words[0x2c8];
        }
        return checksum == expected ? static_cast<int>(length) + 1 : 0;
    }
    words[0x3c8] = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(input));
    if (input[0] != 0xfd)
        return 1;
    const std::uint8_t expected = input[5];
    words[0x2c8] = 1;
    std::uint8_t checksum = 0;
    while (words[0x2c8] <= 4) {
        checksum = static_cast<std::uint8_t>(checksum + input[words[0x2c8]]);
        ++words[0x2c8];
    }
    return checksum == expected ? 6 : 0;
}
extern "C" void profile_CCanMzdWc_DealCDInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x44f] = 1;
    words[0x450] = 1;
    words[0x451] = input[0] & 1;
    words[0x452] = input[1] & 1;
    words[0x453] = input[2] & 1;
    words[0x454] = input[3];
    if (input[0] & 1) {
        words[0x4b3] = input[3];
        words[0x4b1] = 1;
        words[0x4b2] = 1;
        chunkDGotoWin(self, 199);
    }
    words[0x455] = input[4] >> 5;
    words[0x456] = (input[4] >> 2) & 7;
    words[0x457] = (input[4] >> 1) & 1;
    words[0x458] = (static_cast<unsigned>(input[5]) << 8) | input[6];
    words[0x459] = (static_cast<unsigned>(input[7]) << 8) | input[8];
    words[0x45a] = (static_cast<unsigned>(input[9]) << 8) | input[10];
    words[0x45b] = (static_cast<unsigned>(input[11]) << 8) | input[12];
    words[0x45c] = (static_cast<unsigned>(input[13]) << 8) | input[14];
}
extern "C" void profile_CCan_Naveco_Ts_DealTimeInfo(void* self, std::uint8_t* input) {
    SystemTime now{};
    chunkDGetLocalTime(&now);
    static_cast<std::uint8_t*>(self)[0x1002] = 1;
    const unsigned current = static_cast<unsigned>(now.hour) * 3600u +
                             static_cast<unsigned>(now.minute) * 60u + now.second;
    const unsigned requested =
        static_cast<unsigned>(input[3]) * 3600u + static_cast<unsigned>(input[4]) * 60u + input[5];
    const unsigned delta = current <= requested ? requested - current : current - requested;
    if (input[0] <= 0x26)
        return;
    const int year = input[0] + 0x7c1;
    if (now.year == year && now.month == input[1] && delta <= 10 && now.day == input[2])
        return;
    chunkDSetClock(year, input[1], input[2], input[3], input[4], input[5]);
}
extern "C" void profile_CCanJiMaiFl_DealTimeInfo(void* self, std::uint8_t* input) {
    if (chunkDSubtype(self) != 1)
        return;
    SystemTime now{};
    chunkDGetLocalTime(&now);
    const unsigned current = static_cast<unsigned>(now.hour) * 3600u +
                             static_cast<unsigned>(now.minute) * 60u + now.second;
    const unsigned requested =
        static_cast<unsigned>(input[4]) * 3600u + static_cast<unsigned>(input[5]) * 60u + input[6];
    const unsigned delta = current <= requested ? requested - current : current - requested;
    const unsigned year = input[0] | (static_cast<unsigned>(input[1]) << 8);
    if (year <= 0x7e4)
        return;
    if (now.year == year && now.month == input[2] && delta <= 10 && now.day == input[3])
        return;
    chunkDSetClock(year, input[2], input[3], input[4], input[5], input[6]);
}
extern "C" unsigned profile_CCanHanT_OD__DealKey(void* self, std::uint8_t key, std::uint8_t state) {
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
            translated =
                chunkDSubtype(self) == 2 ? 0x10054 : (chunkDSubtype(self) == 3 ? 0x10054 : 0x10004);
            break;
        default:
            return 0;
        }
        chunkDDirectKey(self, translated);
    } else
        chunkDDealVolKey(self, 1, 2, key, state == 2);
    return 0;
}
extern "C" unsigned profile_CCanTypeFDFC_MakeCmd(void* self, unsigned command, std::uint8_t* input,
                                                 unsigned size, std::uint8_t* output,
                                                 unsigned* capacity) {
    return makeFdCommand(self, command, input, size, output, capacity);
}
extern "C" void profile_CCanTrumpchi_DealRAC(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x402] = 1;
    words[0x403] = 1;
    words[0x404] = input[0] >> 7;
    words[0x405] = (input[0] >> 6) & 1;
    words[0x406] = (input[0] >> 5) & 1;
    words[0x407] = input[0] & 0xf;
    words[0x408] = input[1];
    char* text = reinterpret_cast<char*>(bytes + 0x1024);
    if (input[1] == 1)
        std::strcpy(text, "LO");
    else if (input[1] == 0x39)
        std::strcpy(text, "HI");
    else if (static_cast<unsigned>(input[1] - 3) <= 0x34) {
        const double temperature = static_cast<double>((input[1] - 3) >> 1) * 0.5 + 18.5;
        std::sprintf(text, "%.1f", temperature);
    } else
        std::strcpy(text, "--");
}
extern "C" void profile_CCanCC_H6_CarSetInfo(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    auto* words = static_cast<std::uint32_t*>(self);
    const unsigned size = words[0x3bf];
    if (std::memcmp(bytes + 0xf34, input, size) == 0)
        return;
    std::memcpy(bytes + 0xf34, input, size);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    bytes[0xf1b] = input[0];
    bytes[0xf1a] = input[1];
    for (unsigned i = 2; i < 10; ++i)
        bytes[0xf1a + i] = input[i];
    bytes[0xf24] = input[10] >> 7;
    bytes[0xf25] = (input[10] >> 4) & 3;
    bytes[0xf26] = (input[10] >> 3) & 1;
    bytes[0xf27] = input[10] & 1;
}
extern "C" unsigned profile_CCanTypeFD2_MakeCmd(void* self, unsigned command, std::uint8_t* input,
                                                unsigned size, std::uint8_t* output,
                                                unsigned* capacity) {
    return makeFdCommand(self, command, input, size, output, capacity);
}
extern "C" void profile_CCanAccord_RadioCtrl(void* self, std::uint8_t command, std::uint8_t state) {
    radioCtrl(self, command, state, chunkDAccordQuery);
}
extern "C" void profile_CCanChrOthRZ_DealAmpInfo(void* self, std::uint8_t* input) {
    auto* words = static_cast<std::uint32_t*>(self);
    words[0x53a8] = (input[7] >> 6) & 1;
    if (input[7] & 0x80) {
        words[0x539f] = 1;
        words[0x53a0] = 1;
        words[0x53a7] = input[0] >> 7;
        words[0x53a6] = input[0] & 0x3f;
        words[0x53a2] = static_cast<std::uint32_t>(input[1]) - 10u;
        words[0x53a1] = static_cast<std::uint32_t>(input[2]) - 10u;
        words[0x53a3] = static_cast<std::uint32_t>(input[3]) - 10u;
        words[0x53a5] = static_cast<std::uint32_t>(input[4]) - 10u;
        words[0x53a4] = static_cast<std::uint32_t>(input[5]) - 10u;
        words[0x47c] = 1;
        words[0x47d] = 1;
        words[0x47e] = (input[6] >> 1) & 3;
        words[0x47f] = input[6] & 1;
        if (words[0x528] == 0) {
            words[0x4b0] = 1;
            words[0x4b1] = 1;
            words[0x528] = 1;
            words[0x529] = 1;
            words[0x52a] = 1;
        }
        chunkDChrOthRzSendAmpDef(self);
    }
}
extern "C" void profile_CCanAccord_Bnr_RadioCtrl(void* self, std::uint8_t command,
                                                 std::uint8_t state) {
    radioCtrl(self, command, state, chunkDAccordBnrQuery);
}
