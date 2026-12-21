#pragma once
#include <cstddef>
#include <cstdint>
#include <type_traits>

namespace can59 {
// Fixed-width storage observed in the ARM32 image. Function addresses remain
// uint32_t, not host pointers. This layout is separate from host C++ vtables.
struct SpeedState {
    std::uint32_t update, updateOnce, unit, value;
};
struct RadarState {
    std::uint32_t update, updateOnce;
    std::uint32_t value[4];
    std::uint32_t timestamp;
};
struct DoorState {
    std::uint8_t update, updateOnce;
    std::uint8_t state[5];
    std::uint8_t reserved;
};
struct EpsState {
    std::uint8_t update, updateOnce;
    std::int16_t value, previousValue;
    std::uint16_t reserved;
    std::uint32_t timestamp, unknown;
};
struct TemperatureState {
    std::uint32_t update, updateOnce;
    std::int32_t value, unit;
};
struct DebugFrame {
    std::uint32_t data[100], reserved, receive;
};
struct CCanState {
    std::uint32_t vtableAddress; // 0x000
    SpeedState speed;            // 0x004
    std::uint8_t climate[0x158]; // 0x014
    std::uint32_t unknown16c;
    std::uint8_t unknown170[0x14];
    std::uint8_t climateSecondary[0x158]; // 0x184
    RadarState radar[4];                  // 0x2dc
    std::uint8_t unknown34c[0xc8];
    std::uint32_t radarActive; // 0x414
    std::uint32_t radarTimestamp;
    std::uint32_t radarLastSeen;
    std::uint32_t hasEps;
    std::uint32_t hasFrontRadar;
    std::uint32_t radarChanged;
    std::uint32_t hasRearRadar;
    std::uint32_t unknown430, unknown434;
    DoorState door;                      // 0x438
    EpsState eps;                        // 0x440
    TemperatureState outsideTemperature; // 0x450
    std::uint8_t unknown460[4];
    std::uint32_t radarUpdate; // 0x464
    DebugFrame debugFrame;     // 0x468
    std::uint8_t unknown600[0x31c];
    std::uint8_t txBuffer[0x100]; // 0x91c
    std::uint8_t unknownA1c[0x100];
    std::uint32_t step; // 0xb1c
    std::uint32_t scratch;
    std::uint32_t pollCounter;
    std::uint32_t pollThreshold;
    std::uint32_t canType;
    std::uint32_t callbackAddresses[9]; // 0xb30
    std::uint32_t longTouchTimes;       // 0xb54
    RadarState previousRadar[4];        // 0xb58
    std::uint32_t unknownBc8;
    std::uint8_t checksumValid;
    std::uint8_t unknownBcd[3];
    std::uint8_t unknownBd0[0xf8];
    std::uint32_t timeout; // 0xcc8
    std::uint32_t subtype;
    std::uint32_t maxSubtype;
    std::uint32_t unknownCd4[3];
    std::uint32_t updateType; // 0xce0
    std::uint32_t debugReceive, debugTransmit;
    std::uint32_t lastFrameSize;
    std::uint8_t debugString[0x200];
    std::int32_t previousInputState; // 0xef0
    std::uint32_t startupCounter;
    std::uint32_t unknownEf8[8];
};

struct BMWX1Trip {
    std::uint8_t update, updateOnce;
    std::uint16_t range, speed;
};
struct BMWX1CarState {
    std::uint8_t update, updateOnce, clydzs, cldhzs, state;
};
struct BMWX1Date {
    std::uint8_t update, updateOnce;
    std::uint16_t year, month, day;
};
struct BMWX1Time {
    std::uint8_t update, updateOnce;
    std::uint16_t hour, minute;
};
struct BMWX1Drive {
    std::uint8_t update, updateOnce, reserved[2];
    std::uint32_t xskc, ryxhlc;
};
struct CCanBMWX1State {
    CCanState common;
    BMWX1Trip trip;    // 0xf18
    BMWX1CarState car; // 0xf1e
    std::uint8_t unknownF23;
    BMWX1Date date; // 0xf24
    BMWX1Time time; // 0xf2c
    std::uint8_t unknownF32[2];
    BMWX1Drive drive;              // 0xf34
    std::uint8_t previousDoorBits; // 0xf40
    std::uint8_t unknownF41[3];
};

static_assert(std::is_standard_layout<CCanState>::value);
static_assert(sizeof(CCanState) == 0xf18);
static_assert(offsetof(CCanState, radar) == 0x2dc);
static_assert(offsetof(CCanState, radarActive) == 0x414);
static_assert(offsetof(CCanState, door) == 0x438);
static_assert(offsetof(CCanState, eps) == 0x440);
static_assert(offsetof(CCanState, outsideTemperature) == 0x450);
static_assert(offsetof(CCanState, txBuffer) == 0x91c);
static_assert(offsetof(CCanState, step) == 0xb1c);
static_assert(offsetof(CCanState, callbackAddresses) == 0xb30);
static_assert(offsetof(CCanState, previousRadar) == 0xb58);
static_assert(offsetof(CCanState, checksumValid) == 0xbcc);
static_assert(offsetof(CCanState, subtype) == 0xccc);
static_assert(offsetof(CCanState, updateType) == 0xce0);
static_assert(offsetof(CCanState, previousInputState) == 0xef0);
static_assert(offsetof(CCanBMWX1State, trip) == 0xf18);
static_assert(offsetof(CCanBMWX1State, car) == 0xf1e);
static_assert(offsetof(CCanBMWX1State, date) == 0xf24);
static_assert(offsetof(CCanBMWX1State, time) == 0xf2c);
static_assert(offsetof(CCanBMWX1State, drive) == 0xf34);
static_assert(offsetof(CCanBMWX1State, previousDoorBits) == 0xf40);
static_assert(sizeof(CCanBMWX1State) == 0xf44);
} // namespace can59
