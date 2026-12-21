// 0x16df3a CCanGolfWc::DealDrivingMode2Selection, original Thumb ordering.
#include "can59/abi/GolfWcDriving.hpp"
static_assert(sizeof(void*) == 4);
extern "C" unsigned gotoDrivingWindow(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void golfWcDriving_CCanGolfWc_DealDrivingMode2Selection(void* self, uint8_t* packet) {
    auto* object = static_cast<uint8_t*>(self);
    object[0x1219] = 1;
    object[0x121a] = 1;
    if (packet[0] & 0x80)
        gotoDrivingWindow(self, 0xba);
    // Packet bytes are loaded after the callback, and again after each store.
    object[0x121b] = (packet[2] >> 4) & 3;
    object[0x121c] = (packet[2] >> 2) & 3;
    object[0x121d] = packet[2] & 3;
    for (unsigned i = 0; i < 6; ++i)
        object[0x121e + i] = (packet[3] >> (7 - i)) & 1;
    object[0x1208] = 1;
    object[0x1209] = 1;
    for (unsigned i = 0; i < 6; ++i)
        object[0x1213 + i] = (packet[4] >> (7 - i)) & 1;
    for (unsigned i = 0; i < 8; ++i)
        object[0x120a + i] = (packet[5] >> (7 - i)) & 1;
    object[0x1212] = packet[6] >> 7;
}
