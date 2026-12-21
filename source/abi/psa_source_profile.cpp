// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/PsaSourceProfile.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" unsigned directKey(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
namespace {
uint32_t& word(void* self, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
void transmit(void* self, unsigned command, uint8_t* bytes, unsigned size) {
    const uintptr_t vtable = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(vtable + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                bytes, size);
}
} // namespace
// 0x15647c CCanPeugeot::KeyDispatch
extern "C" unsigned int
psaSourceProfile_CCanPeugeot_KeyDispatch([[maybe_unused]] void* self,
                                         [[maybe_unused]] unsigned char param1) {
    int key;
    switch (param1) {
    case 0x11:
        key = 0x10005;
        break;
    case 0x12:
    case 0x56:
        key = 0x10044;
        break;
    case 0x13:
    case 0x57:
        key = 0x10043;
        break;
    case 0x14:
    case 0x42:
        key = 0x10001;
        break;
    case 0x15:
    case 0x43:
        key = 0x10002;
        break;
    case 0x16:
        key = 0x10000;
        break;
    case 0x30:
        key = 0x10003;
        break;
    case 0x31:
        key = 0x10004;
        break;
    default:
        return 0;
    }
    directKey(self, key);
    return 0;
}
// 0x15657c CCanPeugeot::SendSta
extern "C" unsigned int psaSourceProfile_CCanPeugeot_SendSta([[maybe_unused]] void* self) {
    auto* bytes = static_cast<uint8_t*>(self);
    std::memset(bytes + 0xa1c, 0, 8);
    word(self, 0x918) = uintptr_t(bytes + 0xa1d);
    const auto& keys = *reinterpret_cast<const can59::abi::PeugeotKeyState*>(bytes + 0xf2e);
    bytes[0xa1c] = uint8_t((keys.pressed[8] & 1u) << 5);
    for (unsigned i = 0; i < 5; ++i)
        bytes[0xa1c] |= uint8_t((keys.modeFlags[i] & 1u) << (4 - i));
    bytes[0xa1d] = 0;
    for (unsigned i = 0; i < 8; ++i)
        bytes[0xa1d] |= uint8_t((keys.pressed[i] & 1u) << i);
    transmit(self, 8, bytes + 0xa1c, 2);
    return 0;
}
// 0x1567c4 CCanPeugeot::KeyDown
extern "C" unsigned int
psaSourceProfile_CCanPeugeot_KeyDown([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1) {
    if (param1 >= 9)
        return 0;
    auto* bytes = static_cast<uint8_t*>(self);
    std::memset(bytes + 0xf2e, 0, 10);
    bytes[0xf37] = uint8_t(param1 + 1);
    bytes[0xf2e + param1] = 1;
    psaSourceProfile_CCanPeugeot_SendSta(self);
    return 0;
}
// 0x1567f4 CCanPeugeot::KeyUp
extern "C" unsigned int psaSourceProfile_CCanPeugeot_KeyUp([[maybe_unused]] void* self) {
    auto* bytes = static_cast<uint8_t*>(self);
    if (!bytes[0xf37])
        return 0;
    std::memset(bytes + 0xf2e, 0, 10);
    psaSourceProfile_CCanPeugeot_SendSta(self);
    psaSourceProfile_CCanPeugeot_SendSta(self);
    return 0;
}
// 0x15681c CCanPeugeot::UsbCtrl
extern "C" unsigned int
psaSourceProfile_CCanPeugeot_UsbCtrl([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    std::memset(bytes + 0xa1c, 0, 16);
    bytes[0xa1c] = 0x10;
    bytes[0xa23] = 2;
    bytes[0xa1d] = param1;
    transmit(self, 9, bytes + 0xa1c, 2);
    return 0;
}
// 0x156852 CCanPeugeot::UsbEnter
extern "C" void psaSourceProfile_CCanPeugeot_UsbEnter([[maybe_unused]] void* self) {
    psaSourceProfile_CCanPeugeot_UsbCtrl(self, 1);
}
// 0x156858 CCanPeugeot::UsbExit
extern "C" void psaSourceProfile_CCanPeugeot_UsbExit([[maybe_unused]] void* self) {
    psaSourceProfile_CCanPeugeot_UsbCtrl(self, 0);
}
// 0x1b7d62 CCanPsaScrRzc::IsDataValid
extern "C" unsigned int psaSourceProfile_CCanPsaScrRzc_IsDataValid([[maybe_unused]] void* self,
                                                                   [[maybe_unused]] int param1,
                                                                   [[maybe_unused]] int param2,
                                                                   [[maybe_unused]] int param3) {
    if (param1 < 0 || param1 > 2 || param2 < 0 || param2 > 2)
        return 0;
    const int32_t limits[2][3] = {{300, 2000, 6000}, {300, 250, 9999}};
    return param3 <= limits[param1 != 0][param2];
}
// 0x1b7db4 CCanPsaScrRzc::DealPage
extern "C" void psaSourceProfile_CCanPsaScrRzc_DealPage([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1,
                                                        [[maybe_unused]] unsigned char param2) {
    const unsigned base = 0xf20 + unsigned(param2) * 20;
    word(self, base) = 1;
    word(self, base + 4) = 1;
    word(self, base + 8) = (uint16_t(param1[0]) << 8) | param1[1];
    word(self, base + 12) = (uint16_t(param1[2]) << 8) | param1[3];
    word(self, base + 16) = (uint16_t(param1[4]) << 8) | param1[5];
    for (int column = 0; column < 3; ++column) {
        auto& value = word(self, base + 8 + unsigned(column) * 4);
        if (!psaSourceProfile_CCanPsaScrRzc_IsDataValid(self, param2, column, int32_t(value)))
            value = 0xffffffffu;
    }
}
// 0x1b7eb0 CCanPsaScrRzc::UsbCtrl
extern "C" unsigned int
psaSourceProfile_CCanPsaScrRzc_UsbCtrl([[maybe_unused]] void* self,
                                       [[maybe_unused]] unsigned char param1) {
    auto* bytes = static_cast<uint8_t*>(self);
    std::memset(bytes + 0xa1c, 0, 16);
    bytes[0xa1c] = 0x10;
    bytes[0xa23] = 2;
    bytes[0xa1d] = param1;
    transmit(self, 9, bytes + 0xa1c, 2);
    return 0;
}
// 0x1b7ee6 CCanPsaScrRzc::UsbEnter
extern "C" void psaSourceProfile_CCanPsaScrRzc_UsbEnter([[maybe_unused]] void* self) {
    psaSourceProfile_CCanPsaScrRzc_UsbCtrl(self, 1);
}
// 0x1b7eec CCanPsaScrRzc::UsbExit
extern "C" void psaSourceProfile_CCanPsaScrRzc_UsbExit([[maybe_unused]] void* self) {
    psaSourceProfile_CCanPsaScrRzc_UsbCtrl(self, 0);
}
// 0x1b7ef2 CCanPsaScrRzc::ArmCtrl
extern "C" unsigned int psaSourceProfile_CCanPsaScrRzc_ArmCtrl(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6) {
    auto* bytes = static_cast<uint8_t*>(self);
    std::memset(bytes + 0xa1c, 0, 16);
    bytes[0xa1c] = param1;
    bytes[0xa23] = 6;
    bytes[0xa1f] = param4;
    bytes[0xa1d] = param2;
    bytes[0xa1e] = param3;
    bytes[0xa20] = param5;
    bytes[0xa21] = param6;
    transmit(self, 9, bytes + 0xa1c, 6);
    return 0;
}
