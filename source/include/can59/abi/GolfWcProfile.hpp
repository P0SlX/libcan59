#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
// Original GolfTime: nine unsigned 16-bit values, each followed by validity.
struct GolfTimeField {
    uint16_t value, valid;
};
struct GolfTimeLayout {
    uint8_t update, updateOnce;
    GolfTimeField year, month, day, timeMode, hour, minute, second, dateFormat, ast;
};
static_assert(sizeof(GolfTimeLayout) == 38);
static_assert(offsetof(GolfTimeLayout, year) == 2);
static_assert(offsetof(GolfTimeLayout, hour) == 18);
static_assert(offsetof(GolfTimeLayout, ast) == 34);
} // namespace can59::abi
// SetCarTime's uint64_t result preserves observed R0/R1 payload bytes at return;
// the original source-level return type is not encoded in its C++ symbol.

extern "C" void golfWcProfile_CCanGolfWc_DealVehiclePage1(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGolfWc16DealVehiclePage1EPh");
extern "C" void golfWcProfile_CCanGolfWc_DealVehiclePage2(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGolfWc16DealVehiclePage2EPh");
extern "C" void golfWcProfile_CCanGolfWc_DealVehiclePage3(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGolfWc16DealVehiclePage3EPh");
extern "C" void golfWcProfile_CCanGolfWc_DealVehiclePage4(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGolfWc16DealVehiclePage4EPh");
extern "C" void golfWcProfile_CCanGolfWc_DealCarId(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char* param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanGolfWc9DealCarIdEPhh");
extern "C" void golfWcProfile_CCanGolfWc_Deal_CarTime(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGolfWc12Deal_CarTimeEPh");
extern "C" void golfWcProfile_CCanGolfWc_DealVehicleWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGolfWc15DealVehicleWarnEPh");
extern "C" void golfWcProfile_CCanGolfWc_DealStartStopWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGolfWc17DealStartStopWarnEPh");
extern "C" void golfWcProfile_CCanGolfWc_DealConvWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGolfWc12DealConvWarnEPh");
extern "C" void golfWcProfile_CCanGolfWc_SetDefault(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanGolfWc10SetDefaultEh");
extern "C" unsigned long long golfWcProfile_CCanGolfWc_SetCarTime(
    [[maybe_unused]] void* self,
    [[maybe_unused]] void* param1) __asm__("_ZN10CCanGolfWc10SetCarTimeER8GolfTime");
