#include "can59/CCan.hpp"
#include <cstring>
#include <cstdio>
#include <cstdlib>

namespace can59 {
// Binary: 0xc7b88. Preserve untouched bytes rather than zeroing the entire object.
CCan::CCan(CCanState& state, Host& host) : state_(state), host_(host) {
    auto* bytes = reinterpret_cast<std::uint8_t*>(&state_);
    const std::uint32_t ranges[][2] = {
        {0x184, 0x158}, {4, 0x10},     {0x14, 0x158}, {0x34c, 0x50}, {0x39c, 0x3c}, {0x3d8, 0x3c},
        {0x2f8, 0x1c},  {0x2dc, 0x1c}, {0x314, 0x1c}, {0x330, 0x1c}, {0xb74, 0x1c}, {0xb58, 0x1c},
        {0xb90, 0x1c},  {0xbac, 0x1c}, {0x450, 0x10}, {0xbd0, 0xcc}, {0xf04, 8},    {0x600, 0x14},
        {0x62c, 0x8c},  {0x6b8, 0x14}, {0x6cc, 0x58}, {0x724, 0x40}, {0x764, 0x48}, {0x7ac, 0xc},
        {0xf0c, 7},     {0x614, 0x10}, {0x438, 8},    {0x440, 0x10}, {0x460, 4}};
    for (const auto& range : ranges)
        std::memset(bytes + range[0], 0, range[1]);
    const std::uint32_t zeroWords[] = {
        0x16c, 0x184, 0x2dc, 0x2f8, 0xb34, 0xb30, 0xb3c, 0xb40, 0xb44, 0xb48, 0xb4c, 0xb50,
        0x414, 0x418, 0x41c, 0x420, 0x424, 0x428, 0x42c, 0x434, 0x430, 0xccc, 0xcd4, 0xcd8,
        0xce0, 0xcec, 0xce4, 0xce8, 0xef4, 0x464, 0xef8, 0xefc, 0xf00, 0xcd0};
    for (auto offset : zeroWords)
        std::memset(bytes + offset, 0, 4);
    state_.vtableAddress = 0x2485d0;
    state_.pollThreshold = 6;
    SetCanType(0);
    SetLongTouchTimes();
    state_.timeout = 10;
    state_.unknownCd4[2] = 0xff;
    state_.previousInputState = -1;
    state_.subtype = host_.uiSubtype();
    char message[128];
    std::snprintf(message, sizeof(message), "CCanHanler::GetUISubType() = %d, m_nStep = %d",
                  static_cast<int>(state_.subtype), static_cast<int>(state_.step));
    host_.log(3, message);
    state_.step = 0;
}
// Binary: 0xc48c4 / 0xc487e.
void CCan::SetCanType(std::uint32_t value) {
    state_.canType = value;
}
std::uint32_t CCan::GetCanType() const {
    return state_.canType;
}
// Binary: 0xc451a / 0xc48ca / 0xc4fe0. Diagnostic logging omitted only.
void CCan::SetCanSubType(std::uint32_t value) {
    state_.subtype = value <= state_.maxSubtype ? value : 0;
}
std::uint32_t CCan::GetCanSubType() const {
    return state_.subtype;
}
void CCan::SetSubTypeMax(std::uint32_t value) {
    state_.maxSubtype = value;
    if (state_.subtype > value) {
        state_.subtype = 0;
        host_.log(3, "SetSubTypeMax, m_dwSubType = 0");
    }
}
// Binary: 0xc464c / 0xc4fcc / 0xc558a.
std::uint32_t CCan::SetLongTouchTimes() {
    state_.longTouchTimes = 4;
    return 0;
}
std::uint32_t CCan::GetLongTouchTimes() const {
    return state_.longTouchTimes;
}
void CCan::SetPrint(std::uint32_t receive, std::uint32_t transmit) {
    state_.debugReceive = receive;
    state_.debugTransmit = transmit;
}
// Binary: 0xc452a.
void CCan::SetCallBack(std::uint32_t address, int selector) {
    unsigned index;
    switch (selector) {
    case 0:
        index = 0;
        break;
    case 1:
        index = 1;
        break;
    case 2:
        index = 2;
        break;
    case 0x40:
        index = 3;
        break;
    case 0x50:
        index = 4;
        break;
    case 0xc2:
        index = 5;
        break;
    case 0x10:
        index = 6;
        break;
    case 0x11:
        index = 7;
        break;
    case 0xc3:
        index = 8;
        break;
    default:
        return;
    }
    state_.callbackAddresses[index] = address;
}
// Binary: 0xc5534 / 0xc5584 / 0xc5772 / 0xc5764 / 0xc576a.
void CCan::SetUpdateType(int value) {
    state_.updateType = static_cast<std::uint32_t>(value);
}
std::uint32_t CCan::GetUpdateType() const {
    return state_.updateType;
}
std::uint32_t CCan::GetStep() const {
    return state_.step;
}
std::uint32_t CCan::GetRadarUpdateSta() const {
    return state_.radarUpdate;
}
void CCan::ResetRadarUpdateSta() {
    state_.radarUpdate = 0;
}
// Binary: 0xc4884. Copy precedes acknowledgement of the update.
void CCan::GetOutTempInfo(TemperatureState& destination) {
    destination = state_.outsideTemperature;
    state_.outsideTemperature.update = 0;
}
// Binary: 0xc48d0 / 0xc500c.
std::uint32_t CCan::GotoWin(std::uint32_t value) {
    if (!state_.callbackAddresses[0])
        return 0;
    host_.invokeCallback(state_.callbackAddresses[0], value);
    return 1;
}
std::uint32_t CCan::HandleKeyDirect(int value) {
    if (value && state_.callbackAddresses[1])
        host_.invokeCallback(state_.callbackAddresses[1], static_cast<std::uint32_t>(value));
    return 1;
}
// Binary: 0xc553a / 0xc5550 / 0xc556a.
std::uint32_t CCan::HandleDoor() {
    GotoWin(0x80);
    SetUpdateType(0x10);
    return 0;
}
std::uint32_t CCan::HandleAC() {
    GotoWin(0);
    SetUpdateType(2);
    return 0;
}
std::uint32_t CCan::GotoAC() {
    GotoWin(0);
    SetUpdateType(2);
    return 0;
}
// These two no-ops are actual two/four-byte functions in the original.
// Binary: 0xc4590 / 0xc489c.
void CCan::QuerySpeed() {}
std::uint32_t CCan::UpdateOutTemp() {
    return 0;
}

// Binary: 0xc4504 / 0xc4866. Stack bytes verified against the instructions.
std::uint32_t CCan::Connect() {
    const std::uint8_t value = 1;
    SendCanData(0x81, &value, 1);
    return 0;
}
std::uint32_t CCan::Disconnect() {
    const std::uint8_t value = 0;
    SendCanData(0x81, &value, 1);
    return 0;
}

// Binary: 0xc47c0. Pointer validity and capacity are the caller's contract.
std::uint32_t CCan::MakeCmd(std::uint32_t command, const std::uint8_t* data, std::uint32_t size,
                            std::uint8_t* output, std::uint32_t* capacityAndSize) {
    if ((!data && size) || !output || size > 60 || !capacityAndSize || *capacityAndSize < 80)
        return 0;
    output[0] = 0x2e;
    output[1] = static_cast<std::uint8_t>(command);
    output[2] = static_cast<std::uint8_t>(size);
    if (size)
        std::memcpy(output + 3, data, size);
    std::uint8_t checksum = 0;
    for (state_.scratch = 1; state_.scratch < size + 3; ++state_.scratch)
        checksum = static_cast<std::uint8_t>(checksum + output[state_.scratch]);
    output[size + 3] = static_cast<std::uint8_t>(~checksum);
    *capacityAndSize = size + 4;
    return 1;
}

// Binary: 0xc4668. Deliberately preserves the original 1..76 receive limit,
// lack of prefix check, and scratch-field value after a failed checksum.
int CCan::CheckCmd(const std::uint8_t* frame) {
    if (!frame)
        return 0;
    const std::uint32_t size = frame[2];
    state_.scratch = size + 4;
    if (size == 0 || size > 76)
        return 0;
    std::uint8_t checksum = 0;
    for (std::uint32_t i = 1; i <= size + 2; ++i)
        checksum = static_cast<std::uint8_t>(checksum + frame[i]);
    if (frame[size + 3] != static_cast<std::uint8_t>(~checksum)) {
        // The original counts 0..N+4 without reading or writing the message.
        state_.scratch = size + 4;
        return 0;
    }
    state_.checksumValid = 15;
    state_.lastFrameSize = size + 4;
    return static_cast<int>(size + 4);
}
// Binary: 0xc4592, 0xc45a6, 0xc45bc, 0xc45da, 0xc4600, 0xc4f2a.
void CCan::SendCmd1(std::uint32_t c, std::uint8_t a) {
    SendCanData(c, &a, 1);
}
void CCan::SendCmd2(std::uint32_t c, std::uint8_t a, std::uint8_t b) {
    const std::uint8_t p[] = {a, b};
    SendCanData(c, p, 2);
}
void CCan::SendCmd3(std::uint32_t c, std::uint8_t a, std::uint8_t b, std::uint8_t d) {
    const std::uint8_t p[] = {a, b, d};
    SendCanData(c, p, 3);
}
void CCan::SendCmd4(std::uint32_t c, std::uint8_t a, std::uint8_t b, std::uint8_t d,
                    std::uint8_t e) {
    const std::uint8_t p[] = {a, b, d, e};
    SendCanData(c, p, 4);
}
void CCan::SendCmd5(std::uint32_t c, std::uint8_t a, std::uint8_t b, std::uint8_t d, std::uint8_t e,
                    std::uint8_t f) {
    const std::uint8_t p[] = {a, b, d, e, f};
    SendCanData(c, p, 5);
}
void CCan::SendCmdN(std::uint32_t c, const std::uint8_t* p, std::uint8_t size) {
    SendCanData(c, p, size);
}

// Binary: 0xc5594. Normal CAN frames fit in debugString. Oversized diagnostic
// inputs that would overrun the original buffer are rejected explicitly.
void CCan::PrintDbg(std::uint32_t direction, const std::uint8_t* data, int size) {
    if (!data || size <= 0)
        return;
    const auto mode = direction ? state_.debugTransmit : state_.debugReceive;
    if (!mode)
        return;
    if (size > 169)
        std::abort();
    auto* text = reinterpret_cast<char*>(state_.debugString);
    std::memset(text, 0, sizeof(state_.debugString));
    std::memcpy(text, direction ? "Tx: " : "Rx: ", 4);
    for (int i = 0; i < size; ++i)
        std::snprintf(text + 4 + 3 * i, 4, "%02X ", data[i]);
    if (mode == 1)
        host_.log(4, text);
    if (state_.callbackAddresses[8]) {
        state_.debugFrame = {};
        state_.debugFrame.receive = direction == 0;
        // Original truncates to eight bits before clamping to 100.
        auto copied = static_cast<std::uint32_t>(size) & 255u;
        if (copied >= 100)
            copied = 100;
        for (std::uint32_t i = 0; i < copied; ++i)
            state_.debugFrame.data[i] = data[i];
        // r0 at the original BLX is the clamped byte count, not `this`.
        host_.invokeCallback(state_.callbackAddresses[8], copied);
    }
}
// Binary: 0xc56b4. The original does not check MakeCmd's return value.
std::uint32_t CCan::SendCanData(std::uint32_t command, const std::uint8_t* data,
                                std::uint32_t size) {
    std::uint32_t outputSize = sizeof(state_.txBuffer);
    MakeCmd(command, data, size, state_.txBuffer, &outputSize);
    host_.sendCanMessage(state_.txBuffer, outputSize);
    PrintDbg(1, state_.txBuffer, static_cast<int>(outputSize));
    return 1;
}

// Binary: 0xc48e4. The unsigned timestamp comparisons intentionally match ARM
// arithmetic; changing these to a different wrap-safe test changes behaviour.
std::uint32_t CCan::HandleRadar(int force) {
    if (state_.callbackAddresses[0]) {
        const bool special = state_.canType == 0x0d || state_.canType == 0x92 ||
                             state_.canType == 0xe2 || state_.canType == 0x191;
        if (!state_.radarActive) {
            const auto now = host_.ticks();
            if ((!state_.radarTimestamp || state_.radarLastSeen + std::uint32_t{3500} < now) &&
                special) {
                state_.radarTimestamp = now;
                state_.radarActive = 1;
            }
        }
        bool firstChanged = false, otherChanged = false, any = false;
        for (unsigned group = 0; group < 4; ++group) {
            for (unsigned i = 0; i < 4; ++i) {
                const bool changed =
                    state_.previousRadar[group].value[i] != state_.radar[group].value[i];
                if (group == 0)
                    firstChanged |= changed;
                else
                    otherChanged |= changed;
                any |= state_.previousRadar[group].value[i] != 0;
            }
        }
        if (!special && !force && firstChanged) {
            state_.radarChanged = 1;
            GotoWin(1);
            state_.radarUpdate = 1;
        } else if (special || force || otherChanged) {
            GotoWin(1);
            state_.radarUpdate = 1;
        } else if (any) {
            GotoWin(2);
            state_.radarUpdate = 2;
        }
        for (unsigned i = 0; i < 4; ++i)
            state_.previousRadar[i] = state_.radar[i];
    }
    state_.radarLastSeen = host_.ticks();
    return 0;
}
} // namespace can59
