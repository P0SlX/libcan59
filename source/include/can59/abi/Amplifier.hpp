#pragma once
#include <cstdint>
// Opaque ARM32 profile instances retain their original object layouts.
extern "C" void amplifier_CCanToyota_DealAMP(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanToyota7DealAMPEPh");
extern "C" void amplifier_CCanToyota_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanToyota6AmpSetEhh");
extern "C" void amplifier_CCanHondaDA_DealAmp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanHondaDA7DealAmpEPh");
extern "C" unsigned int amplifier_CCanHyundai_SendEQ(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN11CCanHyundai6SendEQEih");
extern "C" void amplifier_CCanHyundai_DealAmp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanHyundai7DealAmpEPh");
extern "C" void amplifier_CCanChrysler_DealAmp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanChrysler7DealAmpEPh");
extern "C" void amplifier_CCanChrOthXbs_DealAmp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanChrOthXbs7DealAmpEPh");
extern "C" void amplifier_CCanChrOthXbs_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanChrOthXbs6AmpSetEhh");
extern "C" void amplifier_CCanLexusIs250_DealAmp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanLexusIs2507DealAmpEPh");
extern "C" void amplifier_CCanPSARzc_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6, [[maybe_unused]] unsigned char param7,
    [[maybe_unused]] unsigned char param8) __asm__("_ZN10CCanPSARzc6AmpSetEhhhhhhhh");
extern "C" void amplifier_CCanToyotaRzc_DealAMP(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRzc7DealAMPEPh");
extern "C" void amplifier_CCanToyotaRzc_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanToyotaRzc6AmpSetEhh");
extern "C" unsigned int amplifier_CCanHyundaiXbs_SendEQ(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanHyundaiXbs6SendEQEih");
extern "C" void
amplifier_CCanBydS6Sr_DealAmp([[maybe_unused]] void* self) __asm__("_ZN11CCanBydS6Sr7DealAmpEv");
extern "C" void amplifier_CCanLexusLz_DealAmp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanLexusLz7DealAmpEPh");
extern "C" void amplifier_CCanSubuarXp_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanSubuarXp6AmpSetEhh");
extern "C" void amplifier_CCanLexushLz_DealAMP(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanLexushLz7DealAMPEPh");
extern "C" void amplifier_CCanLexushLz_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanLexushLz6AmpSetEhh");
extern "C" void amplifier_CCanToyotaXfy_DealAMP(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaXfy7DealAMPEPh");
extern "C" void amplifier_CCanToyotaXfy_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanToyotaXfy6AmpSetEhh");
extern "C" void amplifier_CCanLexusBnr_DealAmp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanLexusBnr7DealAmpEPh");
extern "C" void amplifier_CCanToyotaRdw_DealAMP(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRdw7DealAMPEPh");
extern "C" void amplifier_CCanToyotaRdw_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanToyotaRdw6AmpSetEhh");
extern "C" void amplifier_CCanFiatDj_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6, [[maybe_unused]] unsigned char param7,
    [[maybe_unused]] unsigned char param8) __asm__("_ZN10CCanFiatDj6AmpSetEhhhhhhhh");
extern "C" void amplifier_CCanToyotaPriusLz_DealAmp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanToyotaPriusLz7DealAmpEPh");
extern "C" void amplifier_CCanToyotaBnr_DealAMP(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaBnr7DealAMPEPh");
extern "C" void amplifier_CCanToyotaBnr_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanToyotaBnr6AmpSetEhh");
extern "C" void amplifier_CCanToyotaLandCruiserLz_DealAmp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN23CCanToyotaLandCruiserLz7DealAmpEPh");
extern "C" void amplifier_CCanToyotaTd_DealAMP(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaTd7DealAMPEPh");
extern "C" void amplifier_CCanToyotaTd_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanToyotaTd6AmpSetEhh");
