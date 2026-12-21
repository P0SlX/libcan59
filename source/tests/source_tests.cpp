#include "can59/CCanBMWX1.hpp"
#include <array>
#include <cstring>
#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

using namespace can59;
namespace {
void check(bool condition, const char* message) {
    if (!condition)
        throw std::runtime_error(message);
}
class RecordingHost final : public Host {
  public:
    std::uint32_t now = 123, subtype = 7;
    std::vector<std::vector<std::uint8_t>> messages;
    std::vector<std::pair<std::uint32_t, std::uint32_t>> callbacks;
    std::vector<std::uint32_t> sleeps;
    std::vector<std::string> logs;
    std::uint32_t ticks() override {
        return now++;
    }
    void sleepMilliseconds(std::uint32_t value) override {
        sleeps.push_back(value);
    }
    void sendCanMessage(const std::uint8_t* p, std::uint32_t size) override {
        messages.emplace_back(p, p + size);
    }
    int invokeCallback(std::uint32_t address, std::uint32_t value) override {
        callbacks.emplace_back(address, value);
        return 77;
    }
    std::uint32_t uiSubtype() override {
        return subtype;
    }
    void log(int, const char* message) override {
        logs.emplace_back(message);
    }
};
void frames() {
    CCanBMWX1State state{};
    RecordingHost host;
    CCanBMWX1 can(state, host);
    std::array<std::uint8_t, 80> output{};
    const std::uint8_t payload[] = {0x01, 0xfe, 0x77};
    std::uint32_t size = output.size();
    check(can.MakeCmd(0x142, payload, 3, output.data(), &size) == 1, "MakeCmd return");
    const std::array<std::uint8_t, 7> expected = {0x2e, 0x42, 3, 1, 0xfe, 0x77, 0x44};
    check(size == expected.size(), "MakeCmd length");
    check(std::memcmp(output.data(), expected.data(), expected.size()) == 0,
          "MakeCmd golden bytes");
    check(can.CheckCmd(output.data()) == 7, "CheckCmd accepts golden frame");
    check(state.common.checksumValid == 15 && state.common.lastFrameSize == 7,
          "CheckCmd side effects");
    output[0] = 0; // The original validator does not check the prefix.
    check(can.CheckCmd(output.data()) == 7, "CheckCmd prefix behaviour");
    output[6] ^= 1;
    state.common.checksumValid = 9;
    state.common.lastFrameSize = 1234;
    check(can.CheckCmd(output.data()) == 0, "CheckCmd rejects checksum");
    check(state.common.scratch == 7 && state.common.lastFrameSize == 1234 &&
              state.common.checksumValid == 9,
          "failure preserves status");
    for (unsigned length = 0; length < 256; ++length) {
        std::array<std::uint8_t, 260> input{};
        input[1] = 3;
        input[2] = static_cast<std::uint8_t>(length);
        input[length + 3] = static_cast<std::uint8_t>(~(3 + length));
        const auto result = can.CheckCmd(input.data());
        check(result == ((length >= 1 && length <= 76) ? int(length + 4) : 0),
              "all receive lengths");
    }
    size = 79;
    check(!can.MakeCmd(1, payload, 3, output.data(), &size), "capacity 79 rejected");
    size = 80;
    check(!can.MakeCmd(1, payload, 61, output.data(), &size), "length 61 rejected before copy");
    check(!can.MakeCmd(1, nullptr, 1, output.data(), &size), "null payload rejected");
    check(can.MakeCmd(1, nullptr, 0, output.data(), &size) == 1 && size == 4,
          "zero transmit payload accepted");
    check(can.CheckCmd(output.data()) == 0, "zero receive payload rejected");
}
void bmw_data() {
    CCanBMWX1State state;
    std::memset(&state, 0xa5, sizeof(state));
    RecordingHost host;
    CCanBMWX1 can(state, host);
    check(state.common.vtableAddress == 0x249d60 && can.GetCanType() == 61, "BMW constructor type");
    check(state.common.subtype == 7 && state.common.step == 0, "base constructor fields");
    check(state.unknownF23 == 0xa5 && state.unknownF32[0] == 0xa5, "constructor preserves padding");
    const std::uint8_t p[] = {0x12, 0x34, 0x56, 0x78, 0x9a};
    can.DealTrip(p);
    check(state.trip.range == 0x1234 && state.trip.speed == 0x5678, "trip big-endian");
    can.DealDate(p);
    can.DealTime(p);
    can.DealDriveInfo(p);
    check(state.date.year == 0x1234 && state.date.month == 0x56 && state.date.day == 0x78,
          "date values");
    check(state.time.hour == 0x12 && state.time.minute == 0x34, "time values");
    check(state.drive.xskc == 0x123456 && state.drive.ryxhlc == 0x789a, "drive 24+16 bits");
    for (unsigned byte = 0; byte < 256; ++byte) {
        std::uint8_t temperature[] = {0xc0, 0, 0x5a, static_cast<std::uint8_t>(byte)};
        can.DealCarState(temperature);
        int expected = int(byte % 128) * 5;
        if (byte >= 128)
            expected = -expected;
        check(state.common.outsideTemperature.value == expected, "sign magnitude temperature");
        check(state.car.clydzs == 1 && state.car.cldhzs == 1 && state.car.state == 0x5a,
              "car state bits");
        state.common.eps.update = 0;
        state.common.eps.previousValue = -30000;
        const auto value = static_cast<std::uint8_t>(byte);
        can.DealEPS(&value);
        int angle = byte < 128 ? int(byte) : 128 - int(byte);
        if (angle < -52)
            angle = -52;
        if (angle > 52)
            angle = 52;
        check(state.common.eps.value == angle * 1080 / 52 && state.common.eps.update == 1,
              "EPS all encodings");
        state.common.eps.update = 0;
        can.DealEPS(&value);
        check(state.common.eps.update == 0, "EPS unchanged retains cleared update");
    }
    TemperatureState copy{};
    can.GetOutTempInfo(copy);
    check(copy.update == 1 && state.common.outsideTemperature.update == 0 &&
              state.common.outsideTemperature.updateOnce == 1,
          "temperature acknowledgement");
}
void callbacks_and_transport() {
    CCanBMWX1State state{};
    RecordingHost host;
    CCanBMWX1 can(state, host);
    can.SetCallBack(0x1111, 0);
    can.SetCallBack(0x2222, 1);
    can.SetCallBack(0xffff, 12345);
    check(state.common.callbackAddresses[0] == 0x1111, "unknown callback selector ignored");
    can.DealSWKey(1, 0);
    check(host.callbacks.empty(), "key release ignored by this profile");
    can.DealSWKey(1, 1);
    check(host.callbacks.back() == std::make_pair(0x2222u, 0x10001u), "key press mapped");
    const std::uint8_t door[] = {0, 0x80, 0x80};
    can.DealDoor(door);
    check(state.common.door.state[0] == 1 && state.common.door.state[1] == 0, "door bits");
    const auto callbacks = host.callbacks.size();
    can.DealDoor(door);
    check(host.callbacks.size() == callbacks, "unchanged door avoids callback");
    can.Start();
    check(host.sleeps == std::vector<std::uint32_t>{20}, "BMW Start delay");
    check(host.messages.size() == 2 && host.messages[0][3] == 0 && host.messages[1][3] == 1,
          "disconnect/connect sequence");
    can.Query(4);
    check(host.messages.back()[1] == 0x90 && host.messages.back()[3] == 4, "query routing");
    can.EcuSet(8);
    check(host.messages.back()[1] == 0x98 && host.messages.back()[3] == 8, "ECU routing");
    can.SetPrint(2, 2);
    can.SetCallBack(0x3333, 0xc3);
    const std::uint8_t debug[] = {0x7a, 0xff};
    can.PrintDbg(0, debug, 2);
    check(std::strcmp(reinterpret_cast<char*>(state.common.debugString), "Rx: 7A FF ") == 0,
          "debug rendering");
    check(state.common.debugFrame.receive == 1 && state.common.debugFrame.data[1] == 255,
          "debug data ABI");
    check(host.callbacks.back() == std::make_pair(0x3333u, 2u), "debug callback receives count");
    can.SetSubTypeMax(2);
    check(can.GetCanSubType() == 0, "subtype clamp");
    can.SetCanSubType(2);
    check(can.GetCanSubType() == 2, "valid subtype");
    can.SetCanSubType(3);
    check(can.GetCanSubType() == 0, "out of range subtype");
}
} // namespace
int main() {
    try {
        frames();
        bmw_data();
        callbacks_and_transport();
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
    std::cout << "source semantics: passed\n";
}
