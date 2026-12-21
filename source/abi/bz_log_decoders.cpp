// Recovered from libcan59.so, Thumb 0x13933e and 0x1393b8.
#include "can59/abi/BzLogDecoders.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);

namespace {
constexpr unsigned packetLengthOffset = 0x865a;
constexpr unsigned recordSize = 82; // Update, valid, then 80 text bytes.

template <unsigned HeaderOffset, unsigned Capacity> void receiveLog(void* self, uint8_t* packet) {
    auto* object = static_cast<uint8_t*>(self);
    if (packet[0] > Capacity)
        return;
    const unsigned index = packet[1];
    object[HeaderOffset] = 1;
    object[HeaderOffset + 1] = 1;
    // The count is reloaded after both flags, before writing the saved index.
    // This order also preserves original behavior if the packet aliases self.
    const uint8_t count = packet[0];
    object[HeaderOffset + 3] = static_cast<uint8_t>(index);
    object[HeaderOffset + 2] = count;
    if (index >= Capacity)
        return;

    auto* record = object + HeaderOffset + 4 + index * recordSize;
    std::memset(record, 0, recordSize);
    record[0] = 1;
    record[1] = 1;
    const unsigned length = object[packetLengthOffset];
    // Thumb UXTB after subtraction: only lengths 3..65 copy a payload.
    if (static_cast<uint8_t>(length - 3) > 62)
        return;
    std::memcpy(record + 2, packet + 2, length - 2);
}
} // namespace

// 0x13933e CCanBZ::DealFuncInfo
extern "C" void bzLog_CCanBZ_DealFuncInfo(void* self, uint8_t* packet) {
    receiveLog<0x4690, 9>(self, packet);
}

// 0x1393b8 CCanBZ::DealCheckInfo
extern "C" void bzLog_CCanBZ_DealCheckInfo(void* self, uint8_t* packet) {
    receiveLog<0x4abe, 177>(self, packet);
}
