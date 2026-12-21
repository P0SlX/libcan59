// Reconstructed from typed Kuna and verified Thumb instruction order.
#include "can59/abi/FordTransitProfile.hpp"
static_assert(sizeof(void*) == 4, "The original ABI is ARM32");
extern "C" unsigned directKey(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned getBt(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned subtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" void volumeKey(void*, int, int, int, int) __asm__("_ZN4CCan10DealVolKeyEiiii");
// 0x1de744: release latch is cleared after the callback and before volume handling.
extern "C" unsigned fordTransitProfile_CCanFordTransitOd__DealKey(void* self, uint8_t key,
                                                                  uint8_t event) {
    auto* bytes = static_cast<uint8_t*>(self);
    if (event != 1) {
        if (event == 0) {
            if (uint8_t(bytes[0xf99] - 1u) <= 0xfd)
                directKey(self, 0x10054);
            bytes[0xf99] = 0;
        }
        volumeKey(self, 1, 2, key, event == 2);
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
        getBt(self);
        translated = bytes[0xbd0] >= 2 ? 0x10004 : 0x10044;
        break;
    case 4:
        getBt(self);
        translated = bytes[0xbd0] >= 2 ? 0x10003 : 0x10043;
        break;
    case 6:
        translated = 0x10000;
        break;
    case 7:
        if (subtype(self) != 1) {
            if (bytes[0xf99] == 0)
                bytes[0xf99] = 1;
            return 0;
        }
        getBt(self);
        translated = bytes[0xbd0] >= 2 ? 0x10003 : 0x10054;
        break;
    case 8:
        translated = 0x10055;
        break;
    default:
        return 0;
    }
    directKey(self, translated);
    return 0;
}
// 0x1dec98: preserve ordered byte reads for valid overlapping input/state.
extern "C" void fordTransitProfile_CCanFordTransitOd_DealVinInfo(void* self, uint8_t* packet) {
    auto* words = static_cast<uint32_t*>(self);
    words[0x14 / 4] = 1;
    words[0x18 / 4] = 1;
    for (unsigned i = 0; i < 17; ++i)
        words[0xc8 / 4 + i] = packet[i];
}
