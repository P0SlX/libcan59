#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
extern uint32_t fordXcUiState[3]; // Original shared words 0x25c000, 0x25c004, 0x25c008.
// Relative layouts in the 4364-byte Ford Xc object; words remain ABI32.
struct FordXcRadioPresets {
    uint32_t update, updateOnce, display, selected;
    uint32_t fm1[6], fm2[6], fmAst[6], am1[6], am2[6];
};
struct FordXcChairInfo {
    uint32_t update, updateOnce, driveBackrestDisplay, passengerBackrestDisplay, levels[6];
    uint32_t driveAirDisplay, driveBackrestMassage, driveCushionMassage, passengerAirDisplay,
        passengerBackrestMassage, passengerCushionMassage, uiState;
};
struct FordXcParkInfo {
    uint32_t update, updateOnce, mode, status;
};
struct FordXcSourceInfo {
    uint32_t update, updateOnce, mode;
};
inline constexpr size_t fordXcRadioPresetsOffset = 0xf50, fordXcChairOffset = 0xffc,
                        fordXcParkOffset = 0x1040, fordXcSourceOffset = 0x1050;
static_assert(sizeof(FordXcRadioPresets) == 136 && offsetof(FordXcRadioPresets, am2) == 112);
static_assert(sizeof(FordXcChairInfo) == 68 && offsetof(FordXcChairInfo, levels) == 16 &&
              offsetof(FordXcChairInfo, uiState) == 64);
static_assert(sizeof(FordXcParkInfo) == 16 && sizeof(FordXcSourceInfo) == 12);
} // namespace can59::abi
extern "C" void fordXcProfile_CCanFordXc_DealRadioMen(void* self, unsigned char* param1) __asm__(
    "_ZN10CCanFordXc12DealRadioMenEPh");
extern "C" void fordXcProfile_CCanFordXc_DealChairInfo(void* self, unsigned char* param1) __asm__(
    "_ZN10CCanFordXc13DealChairInfoEPh");
extern "C" void fordXcProfile_CCanFordXc_DealActivePark(void* self, unsigned char* param1) __asm__(
    "_ZN10CCanFordXc14DealActiveParkEPh");
extern "C" void fordXcProfile_CCanFordXc_DealModeInfo(void* self, unsigned char* param1) __asm__(
    "_ZN10CCanFordXc12DealModeInfoEPh");
