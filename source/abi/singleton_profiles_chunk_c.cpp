#include "can59/abi/SingletonProfilesChunkC.hpp"
#include "can59/abi/GolfWcProfile.hpp"

#include <cstdint>
#include <cstring>

static_assert(sizeof(void*) == 4);

struct ChunkCSystemTime {
    std::uint16_t year, month, dayOfWeek, day, hour, minute, second, milliseconds;
};
static_assert(sizeof(ChunkCSystemTime) == 16);

extern "C" unsigned chunkCGetTickCount() __asm__("_Z12GetTickCountv");
extern "C" void chunkCGetLocalTime(ChunkCSystemTime*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" unsigned chunkCGetUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" void chunkCGetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned chunkCGetSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned chunkCSleep(int) __asm__("_Z5Sleepi");
extern "C" unsigned chunkCDirectKey(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned chunkCGetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" int chunkCLog(int, const char*, const char*, ...) __asm__("__android_log_print");
extern "C" void chunkCSetClock(int, int, int, int, int, int) __asm__("_Z16Can_SoToArmClockiiiiii");
extern "C" void chunkCAccordQuery(void*, std::uint8_t,
                                  std::uint8_t) __asm__("_ZN13CCanAccordXbs9QueryDataEhh");

extern "C" void chunkCJianglingAc(void*, std::uint8_t*) __asm__("_ZN14CCan_Jiangling6DealACEPh");
extern "C" void chunkCJianglingCar(void*,
                                   std::uint8_t*) __asm__("_ZN14CCan_Jiangling11DealCarInfoEPh");
extern "C" void chunkCJianglingBat(void*,
                                   std::uint8_t*) __asm__("_ZN14CCan_Jiangling11DealBatInfoEPh");
extern "C" void
chunkCJianglingBatList(void*, std::uint8_t*) __asm__("_ZN14CCan_Jiangling15DealBatListInfoEPh");
extern "C" void
chunkCJianglingFault(void*, std::uint8_t*) __asm__("_ZN14CCan_Jiangling16DealCarFaultInfoEPh");
extern "C" void chunkCJianglingVer(void*, std::uint8_t*) __asm__("_ZN14CCan_Jiangling7DealVerEPh");
extern "C" void chunkCJianglingSet(void*,
                                   std::uint8_t*) __asm__("_ZN14CCan_Jiangling10DealCarSetEPh");
extern "C" void chunkCJianglingKey(void*, std::uint8_t,
                                   std::uint8_t) __asm__("_ZN14CCan_Jiangling9DealSWKeyEhh");
extern "C" void chunkCJianglingBms5(void*,
                                    std::uint8_t*) __asm__("_ZN14CCan_Jiangling8DealBms5EPh");
extern "C" void chunkCJianglingBms6(void*,
                                    std::uint8_t*) __asm__("_ZN14CCan_Jiangling8DealBms6EPh");

namespace {

std::uint32_t slOutlanderTimerTick;

std::uint32_t& word(void* self, std::size_t offset) {
    return *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(self) + offset);
}

void transmit(void* self, unsigned command, std::uint8_t* payload, unsigned size) {
    const auto table = *reinterpret_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t*, unsigned)>(target)(self, command,
                                                                                     payload, size);
}

void transmitValue(void* self, unsigned command, unsigned first, unsigned second) {
    const auto table = *reinterpret_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x34);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned, unsigned)>(target)(self, command,
                                                                                first, second);
}

void encodeDateTime(std::uint8_t* payload, const ChunkCSystemTime& time, bool maskHour) {
    const std::uint16_t yearDelta = static_cast<std::uint16_t>(time.year - 2000u);
    payload[0] = yearDelta <= 99u ? static_cast<std::uint8_t>(time.year + 0x30u) : 0;
    payload[1] = static_cast<std::uint8_t>(time.month);
    payload[2] = static_cast<std::uint8_t>(time.day);
    payload[3] =
        static_cast<std::uint8_t>(time.hour) & static_cast<std::uint8_t>(maskHour ? 0x7f : 0xff);
    payload[4] = static_cast<std::uint8_t>(time.minute);
    payload[5] = static_cast<std::uint8_t>(time.second);
}

} // namespace

extern "C" void profile_CCanTrumpchiWc_ChargSet(void* self, std::uint8_t a, std::uint8_t b,
                                                std::uint8_t c, std::uint8_t d, std::uint8_t e,
                                                std::uint8_t f) {
    std::uint8_t payload[10]{};
    payload[0] = a;
    payload[1] = b;
    payload[2] = c;
    payload[3] = d;
    payload[4] = e;
    payload[5] = f;
    transmit(self, 0x6e, payload, 10);
    chunkCSleep(10);
}

extern "C" void profile_CCanCrownWc_CdSet(void* self, std::uint8_t command, std::uint8_t state) {
    std::uint8_t payload[2];
    const std::uint32_t flags = word(self, 0xfe4);
    switch (command) {
    case 0x10:
        payload[0] = 3;
        payload[1] = (flags & 0x20u) ? 2 : ((flags & 0x10u) ? 0 : 1);
        break;
    case 0x11:
        payload[0] = 4;
        payload[1] = (flags & 0x80u) ? 2 : ((flags & 0x40u) ? 0 : 1);
        break;
    case 0x12:
        payload[0] = 5;
        payload[1] = (flags & 0x08u) ? 2 : ((flags & 0x04u) ? 0 : 1);
        break;
    default:
        payload[0] = command;
        payload[1] = state;
        break;
    }
    transmit(self, 0xf2, payload, 2);
}

extern "C" void profile_CCanAccordXbs_RadioCtrl(void* self, std::uint8_t command,
                                                std::uint8_t value) {
    unsigned translated = command;
    if (command == 0x50)
        translated = 1;
    else if (command == 0x51)
        translated = value != word(self, 0xf98) ? 1u : 0u;

    if (word(self, 0xfa8) == 1) {
        transmitValue(self, 0x83, 10, 0);
        if (translated == 10)
            return;
        chunkCSleep(50);
    } else if (word(self, 0xfac) == 1) {
        transmitValue(self, 0x83, 12, 0);
        if (translated == 12)
            return;
        chunkCSleep(50);
    }
    transmitValue(self, 0x83, translated, value);
    if (translated == 11) {
        chunkCSleep(50);
        chunkCAccordQuery(self, 4, 0);
    }
}

extern "C" void profile_CCanTouaregWc_SetCarTime(void* self, void* rawTime) {
    const auto& time = *static_cast<const can59::abi::GolfTimeLayout*>(rawTime);
    std::uint8_t payload[10]{};
    payload[0] = 0x80;
    payload[1] = static_cast<std::uint8_t>(time.hour.value);
    payload[2] = static_cast<std::uint8_t>(time.minute.value);
    if (time.ast.value)
        payload[3] = 0x80;
    if (!time.timeMode.value)
        payload[5] = 1;
    if (time.year.value >= 2000)
        payload[6] = static_cast<std::uint8_t>(time.year.value);
    payload[7] = static_cast<std::uint8_t>(time.month.value);
    payload[8] = static_cast<std::uint8_t>(time.day.value);
    payload[9] = static_cast<std::uint8_t>(time.dateFormat.value + 1u);
    transmit(self, 0xcb, payload, 10);
}

extern "C" void profile_CCanHondaWc_SendMediaTime(void* self) {
    const unsigned tick = chunkCGetTickCount();
    if (tick < word(self, 0x144c) + 300u)
        return;
    word(self, 0x144c) = tick;
    const unsigned mode = chunkCGetUiMode();
    if (mode < 2u || mode > 4u)
        return;
    chunkCGetMediaInfo(self);
    std::uint8_t payload[16]{};
    auto* bytes = static_cast<std::uint8_t*>(self);
    if (bytes[0x7b8] && word(self, 0x7c4)) {
        payload[4] = bytes[0x7c9];
        payload[5] = bytes[0x7ca];
    }
    transmit(self, 0x98, payload, 16);
}

extern "C" void profile_CCan_Jiangling_HandleCanCmd(void* self, std::uint8_t* frame) {
    word(self, 0xefc) = frame[2];
    std::uint8_t* const data = frame + 3;
    switch (frame[1]) {
    case 0x20:
        chunkCJianglingKey(self, frame[3], frame[4]);
        break;
    case 0x30:
        chunkCJianglingVer(self, data);
        break;
    case 0x60:
        chunkCJianglingAc(self, data);
        break;
    case 0x70:
        chunkCJianglingCar(self, data);
        break;
    case 0x80:
        chunkCJianglingBat(self, data);
        break;
    case 0x90:
        chunkCJianglingBatList(self, data);
        break;
    case 0xa0:
        chunkCJianglingFault(self, data);
        break;
    case 0xb0:
        chunkCJianglingSet(self, data);
        break;
    case 0xc0:
        chunkCJianglingBms5(self, data);
        break;
    case 0xc1:
        chunkCJianglingBms6(self, data);
        break;
    default:
        break;
    }
}

extern "C" void profile_CCanSLOutLander_SendTimer(void* self) {
    const unsigned tick = chunkCGetTickCount();
    if (tick < slOutlanderTimerTick + 2000u)
        return;
    slOutlanderTimerTick = tick;
    ChunkCSystemTime time{};
    chunkCGetLocalTime(&time);
    std::uint8_t payload[6];
    encodeDateTime(payload, time, true);
    transmit(self, 0xc7, payload, 6);
}

extern "C" void profile_CCanMZD3_Cx4_DealObdBaseInfo1(void* self, std::uint8_t* input) {
    if (chunkCGetFsCanTp() != 0xf3)
        return;
    word(self, 0x14) = 1;
    word(self, 0x18) = 1;
    word(self, 0x2c) = static_cast<unsigned>(input[0]) + (static_cast<unsigned>(input[1]) << 8);
    word(self, 0x28) = input[2];
    word(self, 0x30) = input[3];
    const unsigned obdValue =
        static_cast<unsigned>(input[4]) + (static_cast<unsigned>(input[5]) << 8);
    word(self, 0x450) = 1;
    word(self, 0x454) = 1;
    word(self, 0x60) = obdValue;
    word(self, 0x45c) = 0;
    std::int32_t temperature = static_cast<std::int8_t>(input[6]) * 10;
    if (static_cast<std::uint32_t>(temperature + 399) >= 1200u)
        temperature = -1000;
    *reinterpret_cast<std::int32_t*>(static_cast<std::uint8_t*>(self) + 0x458) = temperature;
    chunkCLog(3, "[lgb]CanNative", "m_OutTemp.Val = %d", temperature);
}

extern "C" void profile_CCanT3Fl_SendTimeInfo(void* self) {
    if (chunkCGetSubtype(self) != 5)
        return;
    const unsigned tick = chunkCGetTickCount();
    if (tick < word(self, 0x1278) + 800u)
        return;
    word(self, 0x1278) = chunkCGetTickCount();
    ChunkCSystemTime time{};
    chunkCGetLocalTime(&time);
    std::uint8_t payload[6];
    encodeDateTime(payload, time, false);
    transmit(self, 0x2a, payload, 6);
}

extern "C" void profile_CCanBydS_Od_DealCmd(void* self, std::uint8_t command) {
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
    case 0x52:
        key = 0x10005;
        break;
    case 0x53:
        key = 0x10047;
        break;
    default:
        return;
    }
    chunkCDirectKey(self, key);
}

extern "C" void profile_CCanMitSubishiOutLanderWc_TimeSet(void* self) {
    const unsigned tick = chunkCGetTickCount();
    if (tick < word(self, 0xf44) + 800u)
        return;
    word(self, 0xf44) = chunkCGetTickCount();
    ChunkCSystemTime time{};
    chunkCGetLocalTime(&time);
    std::uint8_t payload[10];
    payload[0] = 0;
    payload[3] = static_cast<std::uint8_t>(time.hour);
    payload[4] = static_cast<std::uint8_t>(time.minute);
    payload[5] = 1;
    payload[6] = 0;
    payload[7] = 0;
    payload[8] = 0;
    payload[9] = 0;
    transmit(self, 0xcb, payload, 10);
}

extern "C" void profile_CCanNeZaFl_DealTimeInfo(void*, std::uint8_t* input) {
    ChunkCSystemTime time{};
    chunkCGetLocalTime(&time);
    const unsigned currentSeconds = static_cast<unsigned>(time.hour) * 3600u +
                                    static_cast<unsigned>(time.minute) * 60u + time.second;
    const unsigned receivedSeconds =
        static_cast<unsigned>(input[4]) * 3600u + static_cast<unsigned>(input[5]) * 60u + input[6];
    const unsigned delta = currentSeconds > receivedSeconds ? currentSeconds - receivedSeconds
                                                            : receivedSeconds - currentSeconds;
    const unsigned year = static_cast<unsigned>(input[0]) + (static_cast<unsigned>(input[1]) << 8);
    if (year <= 2020u)
        return;
    if (time.year == year && time.month == input[2] && time.day == input[3] && delta <= 10u)
        return;
    chunkCSetClock(static_cast<int>(year), input[2], input[3], input[4], input[5], input[6]);
}

extern "C" void profile_CCan_NewGoNow_Fl_DealTimeInfo(void*, std::uint8_t* input) {
    ChunkCSystemTime time{};
    chunkCGetLocalTime(&time);
    if (!(input[5] & 0x80u))
        return;
    const unsigned second = input[5] & 0x3fu;
    const unsigned currentSeconds = static_cast<unsigned>(time.hour) * 3600u +
                                    static_cast<unsigned>(time.minute) * 60u + time.second;
    const unsigned receivedSeconds =
        static_cast<unsigned>(input[3]) * 3600u + static_cast<unsigned>(input[4]) * 60u + second;
    const unsigned delta = currentSeconds > receivedSeconds ? currentSeconds - receivedSeconds
                                                            : receivedSeconds - currentSeconds;
    if (input[0] <= 0x16u)
        return;
    const unsigned year = static_cast<unsigned>(input[0]) + 2000u;
    if (time.year == year && time.month == input[1] && time.day == input[2] && delta <= 10u)
        return;
    chunkCSetClock(static_cast<int>(year), input[1], input[2], input[3], input[4],
                   static_cast<int>(second));
}

extern "C" void profile_CCanRoewe950_dealCarSet(void* self, std::uint8_t* input) {
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memset(bytes + 0xf18, 0, 0x0f);
    bytes[0xf18] = 1;
    bytes[0xf19] = 1;
    bytes[0xf1a] = input[0] >> 7;
    bytes[0xf1b] = (input[0] >> 5) & 3;
    bytes[0xf1c] = (input[0] >> 4) & 1;
    bytes[0xf1d] = (input[0] >> 3) & 1;
    bytes[0xf1e] = (input[0] >> 1) & 3;
    bytes[0xf1f] = input[0] & 1;
    bytes[0xf20] = input[1] >> 7;
    bytes[0xf21] = (input[1] >> 5) & 3;
    bytes[0xf22] = (input[1] >> 4) & 1;
    bytes[0xf23] = (input[1] >> 3) & 1;
    bytes[0xf25] = input[1] & 1;
}
