#include "can59/CCanBMWX1.hpp"
#include <algorithm>
#include <cstring>

namespace can59 {
namespace {
std::uint16_t be16(const std::uint8_t* p) {
    return static_cast<std::uint16_t>(std::uint16_t(p[0]) * 256 + p[1]);
}
} // namespace
// Binary: 0x143134 (C1/C2 aliases).
CCanBMWX1::CCanBMWX1(CCanBMWX1State& state, Host& host) : CCan(state.common, host), bmw_(state) {
    InitializeProfile();
}
void CCanBMWX1::InitializeProfile() {
    state_.vtableAddress = 0x249d60;
    SetCanType(0x3d);
    bmw_.trip = {};
    bmw_.car = {};
    bmw_.date = {};
    bmw_.time = {};
    bmw_.drive = {};
    bmw_.previousDoorBits = 0;
    state_.hasRearRadar = 1;
    state_.hasFrontRadar = 1;
    state_.hasEps = 1;
}
// Binary: 0x1430e8 / 0x1430e0 / 0x1430e4.
std::uint32_t CCanBMWX1::Start() {
    Disconnect();
    host_.sleepMilliseconds(20);
    Connect();
    return 0;
}
std::uint32_t CCanBMWX1::Stop() {
    return 0;
}
std::uint32_t CCanBMWX1::SendSourceInfo() {
    return 0;
}

// Binary: 0x1431b0. Unknown flag bits are not normalised away.
void CCanBMWX1::DealDoor(const std::uint8_t* p) {
    const std::uint8_t auxiliary = (p[2] & 0x10) && !(p[2] & 0x40);
    const auto bits =
        static_cast<std::uint8_t>((p[1] & 0xf8) | ((!(p[2] & 0x80)) << 2) | (auxiliary << 1));
    if (bmw_.previousDoorBits == bits)
        return;
    state_.door.update = state_.door.updateOnce = 1;
    for (unsigned i = 0; i < 5; ++i)
        state_.door.state[i] = (bits >> (7 - i)) & 1;
    state_.unknown460[0] = state_.unknown460[1] = 1;
    state_.unknown460[2] = (bits >> 2) & 1;
    state_.unknown460[3] = (bits >> 1) & 1;
    bmw_.previousDoorBits = bits;
    if (bits)
        GotoWin(0x80);
}
// Binary: 0x143256.
void CCanBMWX1::DealTrip(const std::uint8_t* p) {
    bmw_.trip.update = bmw_.trip.updateOnce = 1;
    bmw_.trip.range = be16(p);
    bmw_.trip.speed = be16(p + 2);
}
// Binary: 0x14327a. LDRSB/BGE at 0x1432c2..0x1432c8 proves the sign bit.
void CCanBMWX1::DealCarState(const std::uint8_t* p) {
    bmw_.car.update = bmw_.car.updateOnce = 1;
    bmw_.car.clydzs = p[0] >> 7;
    bmw_.car.cldhzs = (p[0] >> 6) & 1;
    bmw_.car.state = p[2];
    const auto magnitude = static_cast<std::int32_t>(p[3] & 0x7f);
    state_.outsideTemperature = {1, 1, (p[3] & 0x80 ? -magnitude : magnitude) * 5, 0};
}
// Binary: 0x1432de / 0x143302.
void CCanBMWX1::DealDate(const std::uint8_t* p) {
    bmw_.date.update = bmw_.date.updateOnce = 1;
    bmw_.date.year = be16(p);
    bmw_.date.month = p[2];
    bmw_.date.day = p[3];
}
void CCanBMWX1::DealTime(const std::uint8_t* p) {
    bmw_.time.update = bmw_.time.updateOnce = 1;
    bmw_.time.hour = p[0];
    bmw_.time.minute = p[1];
}
// Binary: 0x14331c. All other key/state combinations are true no-ops.
void CCanBMWX1::DealSWKey(std::uint8_t key, std::uint8_t state) {
    if (state != 1)
        return;
    static constexpr int keys[] = {0,       0x10001, 0x10002, 0x10005, 0x10003,
                                   0x1001b, 0x10047, 0x10043, 0x10044};
    if (key > 0 && key < sizeof(keys) / sizeof(keys[0]))
        HandleKeyDirect(keys[key]);
}
// Binary: 0x143374. Division truncates toward zero, matching __aeabi_idiv.
void CCanBMWX1::DealEPS(const std::uint8_t* p) {
    state_.eps.updateOnce = 1;
    state_.eps.timestamp = host_.ticks();
    const auto raw = p[0] >= 0x80 ? 0x80 - int(p[0]) : int(p[0]);
    state_.eps.value = static_cast<std::int16_t>(std::clamp(raw, -52, 52) * 1080 / 52);
    if (state_.eps.value != state_.eps.previousValue) {
        state_.eps.previousValue = state_.eps.value;
        state_.eps.update = 1;
    }
}
// Binary: 0x1433de. Timestamp order matches the two GetTickCount calls.
void CCanBMWX1::DealRadar(const std::uint8_t* p) {
    state_.radar[1] = {};
    state_.radar[1].update = state_.radar[1].updateOnce = 1;
    for (unsigned i = 0; i < 4; ++i)
        state_.radar[1].value[i] = p[i + 5];
    state_.radar[1].timestamp = host_.ticks();
    state_.radar[0] = {};
    state_.radar[0].update = state_.radar[0].updateOnce = 1;
    for (unsigned i = 0; i < 4; ++i)
        state_.radar[0].value[i] = p[i + 1];
    state_.radar[0].timestamp = host_.ticks();
    HandleRadar(0);
}
// Binary: 0x14345c.
void CCanBMWX1::DealDriveInfo(const std::uint8_t* p) {
    bmw_.drive.update = bmw_.drive.updateOnce = 1;
    bmw_.drive.xskc = (std::uint32_t(p[0]) << 16) | (std::uint32_t(p[1]) << 8) | p[2];
    bmw_.drive.ryxhlc = be16(p + 3);
}
// Binary: 0x143486. Length is recorded, but original dispatch has no local length guard.
std::uint32_t CCanBMWX1::HandleCanCmd(const std::uint8_t* frame) {
    state_.unknownEf8[1] = frame[2]; // offset 0xefc
    const auto* payload = frame + 3;
    switch (frame[1]) {
    case 0x10:
        DealDoor(payload);
        break;
    case 0x11:
        DealTrip(payload);
        break;
    case 0x12:
        DealCarState(payload);
        break;
    case 0x1c:
        DealDate(payload);
        break;
    case 0x1d:
        DealTime(payload);
        break;
    case 0x21:
        DealSWKey(payload[0], payload[1]);
        break;
    case 0x24:
        DealEPS(payload);
        break;
    case 0x28:
        DealRadar(payload);
        break;
    case 0x40:
        DealDriveInfo(payload);
        break;
    default:
        break;
    }
    return 0;
}
// Binary: 0x143502 / 0x143510.
void CCanBMWX1::Query(std::uint8_t value) {
    SendCmd1(0x90, value);
}
void CCanBMWX1::EcuSet(std::uint8_t value) {
    SendCmd1(0x98, value);
}
} // namespace can59
