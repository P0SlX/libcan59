// Original unsigned-byte BCD APIs; invalid nibbles have profile-specific behavior.
#include "can59/abi/BcdConverters.hpp"
static_assert(sizeof(void*) == 4);

namespace {
unsigned decodeIgnoringInvalidDigits(unsigned char packed) {
    const unsigned tens = packed >> 4;
    const unsigned units = packed & 15u;
    return (tens <= 9 ? tens * 10 : 0) + (units <= 9 ? units : 0);
}
unsigned decodeRejectingInvalidDigits(unsigned char packed) {
    const unsigned tens = packed >> 4;
    const unsigned units = packed & 15u;
    return tens <= 9 && units <= 9 ? tens * 10 + units : 255;
}
} // namespace

// 0x132504 CCanChryslerOther::BcdToDec
extern "C" unsigned bcdConverter_CCanChryslerOther_BcdToDec([[maybe_unused]] void* self,
                                                            unsigned char packed) {
    return decodeIgnoringInvalidDigits(packed);
}
// 0x135958 CCanChrOthRZ::BcdToDec
extern "C" unsigned bcdConverter_CCanChrOthRZ_BcdToDec([[maybe_unused]] void* self,
                                                       unsigned char packed) {
    return decodeIgnoringInvalidDigits(packed);
}
// 0x13ec80 CCanKadjar::BcdToDec
extern "C" unsigned bcdConverter_CCanKadjar_BcdToDec([[maybe_unused]] void* self,
                                                     unsigned char packed) {
    return decodeRejectingInvalidDigits(packed);
}
// 0x1591e8 CCanTeanaOld::BcdToDec
extern "C" unsigned bcdConverter_CCanTeanaOld_BcdToDec([[maybe_unused]] void* self,
                                                       unsigned char packed) {
    return decodeRejectingInvalidDigits(packed);
}
// 0x15cb5a CCanAccord8::BcdToDec
extern "C" unsigned bcdConverter_CCanAccord8_BcdToDec([[maybe_unused]] void* self,
                                                      unsigned char packed) {
    return decodeIgnoringInvalidDigits(packed);
}
// 0x170828 CCanToyotaWc::BcdToDec
extern "C" unsigned bcdConverter_CCanToyotaWc_BcdToDec([[maybe_unused]] void* self,
                                                       unsigned char packed) {
    return decodeIgnoringInvalidDigits(packed);
}
// 0x172336 CCanFordRzc::BcdToDec
extern "C" unsigned bcdConverter_CCanFordRzc_BcdToDec([[maybe_unused]] void* self,
                                                      unsigned char packed) {
    return decodeIgnoringInvalidDigits(packed);
}
// 0x185c34 CCanCrownWc::BcdToDec
extern "C" unsigned bcdConverter_CCanCrownWc_BcdToDec([[maybe_unused]] void* self,
                                                      unsigned char packed) {
    return decodeIgnoringInvalidDigits(packed);
}
// 0x1937a2 CCanNissanRzc::BcdToDec
extern "C" unsigned bcdConverter_CCanNissanRzc_BcdToDec([[maybe_unused]] void* self,
                                                        unsigned char packed) {
    return decodeIgnoringInvalidDigits(packed);
}
// 0x1ad89c CCanAccord8_Xbs::BcdToDec
extern "C" unsigned bcdConverter_CCanAccord8_Xbs_BcdToDec([[maybe_unused]] void* self,
                                                          unsigned char packed) {
    return decodeIgnoringInvalidDigits(packed);
}
// 0x1c0af8 CCanCrownhWc::BcdToDec
extern "C" unsigned bcdConverter_CCanCrownhWc_BcdToDec([[maybe_unused]] void* self,
                                                       unsigned char packed) {
    return decodeIgnoringInvalidDigits(packed);
}
