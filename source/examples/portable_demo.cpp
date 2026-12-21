#include "can59/CCanBMWX1.hpp"

#include <array>
#include <cstddef>
#include <cstdint>
#include <iomanip>
#include <iostream>
#include <stdexcept>
#include <string>
#include <utility>
#include <vector>

namespace {

class RecordingHost final : public can59::Host {
  public:
    std::vector<std::vector<std::uint8_t>> sentFrames;
    std::vector<std::pair<std::uint32_t, std::uint32_t>> callbacks;
    std::vector<std::string> logs;
    std::uint32_t elapsedMilliseconds = 0;

    std::uint32_t ticks() override {
        return elapsedMilliseconds;
    }

    void sleepMilliseconds(std::uint32_t duration) override {
        elapsedMilliseconds += duration;
    }

    void sendCanMessage(const std::uint8_t* data, std::uint32_t size) override {
        sentFrames.emplace_back(data, data + size);
    }

    int invokeCallback(std::uint32_t token, std::uint32_t value) override {
        callbacks.emplace_back(token, value);
        return 0;
    }

    std::uint32_t uiSubtype() override {
        return 0;
    }

    void log(int, const char* message) override {
        logs.emplace_back(message);
    }
};

std::size_t minimumPayloadSize(std::uint8_t command) {
    switch (command) {
    case 0x10:
        return 3; // Door state.
    case 0x11:
        return 4; // Trip data.
    case 0x12:
        return 4; // Car state and outside temperature.
    case 0x1c:
        return 4; // Date.
    case 0x1d:
        return 2; // Time.
    case 0x21:
        return 2; // Steering wheel key.
    case 0x24:
        return 1; // Steering angle.
    case 0x28:
        return 9; // Radar values.
    case 0x40:
        return 5; // Driving information.
    default:
        return 0;
    }
}

bool receiveBmwFrame(can59::CCanBMWX1& can, const std::uint8_t* frame, std::size_t frameSize) {
    if (frame == nullptr || frameSize < 4 || frame[0] != 0x2e) {
        return false;
    }

    const auto payloadSize = static_cast<std::size_t>(frame[2]);
    const auto requiredSize = minimumPayloadSize(frame[1]);
    if (payloadSize == 0 || payloadSize > 76 || frameSize != payloadSize + 4 || requiredSize == 0 ||
        payloadSize < requiredSize) {
        return false;
    }

    if (can.CheckCmd(frame) != static_cast<int>(frameSize)) {
        return false;
    }
    can.HandleCanCmd(frame);
    return true;
}

void require(bool condition, const char* message) {
    if (!condition) {
        throw std::runtime_error(message);
    }
}

void printFrame(const std::vector<std::uint8_t>& frame) {
    std::cout << "TX:";
    for (const auto byte : frame) {
        std::cout << ' ' << std::hex << std::setw(2) << std::setfill('0')
                  << static_cast<unsigned>(byte);
    }
    std::cout << std::dec << std::setfill(' ') << '\n';
}

} // namespace

int main() {
    try {
        can59::CCanBMWX1State state{};
        RecordingHost host;
        can59::CCanBMWX1 can(state, host);

        // A host-side callback token; never truncate a host function pointer.
        constexpr std::uint32_t keyCallback = 1;
        can.SetCallBack(keyCallback, 1);

        can.Start();
        can.Query(0x11);

        constexpr std::array<std::uint8_t, 8> tripFrame{0x2e, 0x11, 0x04, 0x01,
                                                        0x2c, 0x00, 0x58, 0x65};
        constexpr std::array<std::uint8_t, 6> keyFrame{0x2e, 0x21, 0x02, 0x01, 0x01, 0xda};

        require(receiveBmwFrame(can, tripFrame.data(), tripFrame.size()),
                "Trip frame was rejected");
        require(receiveBmwFrame(can, keyFrame.data(), keyFrame.size()), "Key frame was rejected");
        require(!receiveBmwFrame(can, tripFrame.data(), tripFrame.size() - 1),
                "Truncated frame was accepted");
        auto corruptFrame = tripFrame;
        corruptFrame.back() ^= 1;
        require(!receiveBmwFrame(can, corruptFrame.data(), corruptFrame.size()),
                "Invalid checksum was accepted");

        require(can.GetCanType() == 61, "Unexpected profile type");
        require(state.trip.range == 300 && state.trip.speed == 88, "Unexpected trip values");
        require(host.sentFrames.size() == 3 && host.elapsedMilliseconds == 20,
                "Unexpected startup or query sequence");
        require(host.callbacks.size() == 1 &&
                    host.callbacks.front() == std::make_pair(keyCallback, 0x10001u),
                "Unexpected key callback");

        for (const auto& frame : host.sentFrames) {
            printFrame(frame);
        }
        std::cout << "Trip values (raw): range=" << state.trip.range
                  << ", speed=" << state.trip.speed << '\n'
                  << "Key callback: token=" << host.callbacks.front().first
                  << ", value=" << host.callbacks.front().second << '\n'
                  << "Simulated startup delay: " << host.elapsedMilliseconds << " ms\n";
    } catch (const std::exception& error) {
        std::cerr << error.what() << '\n';
        return 1;
    }
}
