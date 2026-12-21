#pragma once
#include <cstdint>
// Signed CalcYhlc entry points retain the original nonnegative-index precondition.
extern "C" void tripData_CCanToyota_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanToyota15DealTripHistoryEPh");
extern "C" void tripData_CCanToyota_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanToyota13DealTrip15MinEPh");
extern "C" const uint32_t tripTable_24197c[12];
extern "C" unsigned int
tripData_CCanHondaDA_CalcYhlc([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN11CCanHondaDA8CalcYhlcEi");
extern "C" void tripData_CCanHondaDA_DealTripInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanHondaDA12DealTripInfoEPh");
extern "C" const uint32_t tripTable_241a14[12];
extern "C" unsigned int tripData_CCanAccord_CalcYhlc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned int param1) __asm__("_ZN10CCanAccord8CalcYhlcEj");
extern "C" void tripData_CCanAccord_DealTripInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanAccord12DealTripInfoEPh");
extern "C" const uint8_t tripTable_241df4[12];
extern "C" unsigned char tripData_CCanCrosstour14_CalcYhlc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned int param1) __asm__("_ZN15CCanCrosstour148CalcYhlcEj");
extern "C" const uint32_t tripTable_242524[12];
extern "C" unsigned int tripData_CCanAccordXbs_CalcYhlc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned int param1) __asm__("_ZN13CCanAccordXbs8CalcYhlcEj");
extern "C" void tripData_CCanAccordXbs_DealTripInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanAccordXbs12DealTripInfoEPh");
extern "C" const uint32_t tripTable_242564[12];
extern "C" unsigned int tripData_CCanAccordLowXbs_CalcYhlc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned int param1) __asm__("_ZN16CCanAccordLowXbs8CalcYhlcEj");
extern "C" void tripData_CCanAccordLowXbs_DealTripInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN16CCanAccordLowXbs12DealTripInfoEPh");
extern "C" void tripData_CCanToyotaSpy_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaSpy15DealTripHistoryEPh");
extern "C" void tripData_CCanToyotaSpy_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaSpy13DealTrip15MinEPh");
extern "C" void tripData_CCanToyotaRzc_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRzc15DealTripHistoryEPh");
extern "C" void tripData_CCanToyotaRzc_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRzc13DealTrip15MinEPh");
extern "C" void tripData_CCanFlatRzc_DealTripInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFlatRzc12DealTripInfoEPh");
extern "C" const uint32_t tripTable_24515c[12];
extern "C" unsigned int tripData_CCanAccord_Bnr_CalcYhlc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned int param1) __asm__("_ZN14CCanAccord_Bnr8CalcYhlcEj");
extern "C" void tripData_CCanAccord_Bnr_DealTripInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanAccord_Bnr12DealTripInfoEPh");
extern "C" const uint32_t tripTable_24548c[12];
extern "C" unsigned int tripData_CCanHondaDARzc_CalcYhlc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanHondaDARzc8CalcYhlcEi");
extern "C" void tripData_CCanHondaDARzc_DealTripInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanHondaDARzc12DealTripInfoEPh");
extern "C" void tripData_CCanAcuraOd_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanAcuraOd15DealTripHistoryEPh");
extern "C" void tripData_CCanLexushLz_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanLexushLz15DealTripHistoryEPh");
extern "C" void tripData_CCanLexushLz_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanLexushLz13DealTrip15MinEPh");
extern "C" void tripData_CCanToyotaXfy_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaXfy15DealTripHistoryEPh");
extern "C" void tripData_CCanToyotaXfy_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaXfy13DealTrip15MinEPh");
extern "C" void tripData_CCanToyotaXc_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaXc15DealTripHistoryEPh");
extern "C" void tripData_CCanToyotaXc_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaXc13DealTrip15MinEPh");
extern "C" void tripData_CCanSubuarLz_DealTripInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanSubuarLz12DealTripInfoEPh");
extern "C" void tripData_CCanToyotaRdw_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRdw15DealTripHistoryEPh");
extern "C" void tripData_CCanToyotaRdw_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRdw13DealTrip15MinEPh");
extern "C" void tripData_CCanToyotaBnr_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaBnr15DealTripHistoryEPh");
extern "C" void tripData_CCanToyotaBnr_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaBnr13DealTrip15MinEPh");
extern "C" void tripData_CCanToyotaTs_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaTs15DealTripHistoryEPh");
extern "C" void tripData_CCanToyotaTs_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaTs13DealTrip15MinEPh");
extern "C" void tripData_CCanToyotaTd_DealTripHistory(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaTd15DealTripHistoryEPh");
extern "C" void tripData_CCanToyotaTd_DealTrip15Min(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaTd13DealTrip15MinEPh");
