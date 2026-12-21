#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
// Object offset 0xf2e in CCanPeugeot. Active key is index+1, zero means released.
struct PeugeotKeyState {
    uint8_t pressed[9], activeKey, modeFlags[5];
};
static_assert(sizeof(PeugeotKeyState) == 15 && offsetof(PeugeotKeyState, activeKey) == 9);
// Shared base transmit storage at 0xa1c. Length at 0xa23 is outside the 2/6-byte payload.
struct PsaSourceTransmitStorage {
    uint8_t payload[7], length, reserved[8];
};
static_assert(sizeof(PsaSourceTransmitStorage) == 16 &&
              offsetof(PsaSourceTransmitStorage, length) == 7);
} // namespace can59::abi
extern "C" unsigned int psaSourceProfile_CCanPeugeot_KeyDispatch(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN11CCanPeugeot11KeyDispatchEh");
extern "C" unsigned int psaSourceProfile_CCanPeugeot_SendSta([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanPeugeot7SendStaEv");
extern "C" unsigned int psaSourceProfile_CCanPeugeot_KeyDown(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN11CCanPeugeot7KeyDownEh");
extern "C" unsigned int
psaSourceProfile_CCanPeugeot_KeyUp([[maybe_unused]] void* self) __asm__("_ZN11CCanPeugeot5KeyUpEv");
extern "C" unsigned int psaSourceProfile_CCanPeugeot_UsbCtrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN11CCanPeugeot7UsbCtrlEh");
extern "C" void psaSourceProfile_CCanPeugeot_UsbEnter([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanPeugeot8UsbEnterEv");
extern "C" void psaSourceProfile_CCanPeugeot_UsbExit([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanPeugeot7UsbExitEv");
extern "C" unsigned int psaSourceProfile_CCanPsaScrRzc_IsDataValid(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanPsaScrRzc11IsDataValidEiii");
extern "C" void psaSourceProfile_CCanPsaScrRzc_DealPage(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char* param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanPsaScrRzc8DealPageEPhh");
extern "C" unsigned int psaSourceProfile_CCanPsaScrRzc_UsbCtrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN13CCanPsaScrRzc7UsbCtrlEh");
extern "C" void psaSourceProfile_CCanPsaScrRzc_UsbEnter([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanPsaScrRzc8UsbEnterEv");
extern "C" void psaSourceProfile_CCanPsaScrRzc_UsbExit([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanPsaScrRzc7UsbExitEv");
extern "C" unsigned int psaSourceProfile_CCanPsaScrRzc_ArmCtrl(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6) __asm__("_ZN13CCanPsaScrRzc7ArmCtrlEhhhhhh");
