#pragma once
#include <cstdint>
extern "C" void query_aux_CCanVolkswagen_QuerySpeed([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanVolkswagen10QuerySpeedEv");
extern "C" void query_aux_CCanVolkswagen_QueryCarInfo([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanVolkswagen12QueryCarInfoEv");
extern "C" void query_aux_CCanGolfBase_QueryService([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanGolfBase12QueryServiceEv");
extern "C" void query_aux_CCanGolfBase_QueryConvConsumers([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanGolfBase18QueryConvConsumersEv");
extern "C" void query_aux_CCanGolfBase_QueryVehicleStatus([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanGolfBase18QueryVehicleStatusEv");
extern "C" void query_aux_CCanGolfBase_QuerySetInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN12CCanGolfBase12QuerySetInfoEh");
extern "C" void query_aux_CCanGolfBase_QueryLang([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanGolfBase9QueryLangEv");
extern "C" void query_aux_CCanGolfBase_QueryDrivingData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN12CCanGolfBase16QueryDrivingDataEh");
extern "C" void
query_aux_CCanToyota_QueryGear([[maybe_unused]] void* self) __asm__("_ZN10CCanToyota9QueryGearEv");
extern "C" void
query_aux_CCanNissan_SendQuery([[maybe_unused]] void* self) __asm__("_ZN10CCanNissan9SendQueryEv");
extern "C" void
query_aux_CCanBZ_QueryWarn([[maybe_unused]] void* self,
                           [[maybe_unused]] unsigned char param1) __asm__("_ZN6CCanBZ9QueryWarnEh");
extern "C" void
query_aux_CCanBZ_QueryFunc([[maybe_unused]] void* self,
                           [[maybe_unused]] unsigned char param1) __asm__("_ZN6CCanBZ9QueryFuncEh");
extern "C" void query_aux_CCanBZ_QueryCheck(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN6CCanBZ10QueryCheckEh");
extern "C" void
query_aux_CCanBZ_QueryLog([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                          [[maybe_unused]] unsigned char param2,
                          [[maybe_unused]] unsigned char param3) __asm__("_ZN6CCanBZ8QueryLogEhhh");
extern "C" void query_aux_CCanBZ_StopQueryLog(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN6CCanBZ12StopQueryLogEh");
extern "C" void query_aux_CCanBZ_StartQueryLog(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN6CCanBZ13StartQueryLogEhh");
extern "C" void
query_aux_CCanBZ_QueryLogTimer([[maybe_unused]] void* self) __asm__("_ZN6CCanBZ13QueryLogTimerEv");
extern "C" void query_aux_CCanBMW_Mini_QueryInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN12CCanBMW_Mini9QueryInfoEh");
extern "C" void query_aux_CCanMZD_CX5_QueryCarInfo([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanMZD_CX512QueryCarInfoEv");
extern "C" void query_aux_CCanToyotaSpy_QuerySpeed([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaSpy10QuerySpeedEv");
extern "C" void query_aux_CCanToyotaSpy_QueryCarInfo([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaSpy12QueryCarInfoEv");
extern "C" unsigned int
query_aux_CCanRenaul_QueryInfo([[maybe_unused]] void* self) __asm__("_ZN10CCanRenaul9QueryInfoEv");
extern "C" void query_aux_CCanGolfBaseXp_QueryService([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanGolfBaseXp12QueryServiceEv");
extern "C" void query_aux_CCanGolfBaseXp_QueryConvConsumers([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanGolfBaseXp18QueryConvConsumersEv");
extern "C" void query_aux_CCanGolfBaseXp_QueryVehicleStatus([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanGolfBaseXp18QueryVehicleStatusEv");
extern "C" void query_aux_CCanGolfBaseXp_QuerySetInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN14CCanGolfBaseXp12QuerySetInfoEh");
extern "C" void query_aux_CCanGolfBaseXp_QueryLang([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanGolfBaseXp9QueryLangEv");
extern "C" void query_aux_CCanGolfBaseXp_QueryDrivingData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN14CCanGolfBaseXp16QueryDrivingDataEh");
extern "C" void query_aux_CCanPSARzc_QueryCheck([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanPSARzc10QueryCheckEv");
extern "C" void query_aux_CCanBC_ZMYT_DealDevQuery(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanBC_ZMYT12DealDevQueryEPh");
extern "C" void query_aux_CCanBC_ZMYT_SyncQuery([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanBC_ZMYT9SyncQueryEv");
extern "C" void query_aux_CCanAudi_ZMYT_SyncQuery([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanAudi_ZMYT9SyncQueryEv");
extern "C" void query_aux_CCanFordWc_SyncQuery(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN10CCanFordWc9SyncQueryEhhh");
extern "C" void query_aux_CCanBMW_ZMYT_SyncQuery([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanBMW_ZMYT9SyncQueryEv");
extern "C" unsigned int query_aux_CCanFordMondeo2013Wc_QueryCarInfo(
    [[maybe_unused]] void* self) __asm__("_ZN20CCanFordMondeo2013Wc12QueryCarInfoEv");
extern "C" void query_aux_CCanNissanRzc_SendQuery([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanNissanRzc9SendQueryEv");
extern "C" void query_aux_CCanLexusH_ZMYT_SyncQuery([[maybe_unused]] void* self) __asm__(
    "_ZN15CCanLexusH_ZMYT9SyncQueryEv");
extern "C" void query_aux_CCanAudiWithCdXbs_SyncQuery([[maybe_unused]] void* self) __asm__(
    "_ZN17CCanAudiWithCdXbs9SyncQueryEv");
extern "C" void query_aux_CCanHondaAccord9Dj_QueryData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN18CCanHondaAccord9Dj9QueryDataEh");
extern "C" void query_aux_CCanToyotaAlphaTy_QueryVer([[maybe_unused]] void* self) __asm__(
    "_ZN17CCanToyotaAlphaTy8QueryVerEv");
extern "C" void query_aux_CCanToyotaAlphaTy_QueryOutTemp([[maybe_unused]] void* self) __asm__(
    "_ZN17CCanToyotaAlphaTy12QueryOutTempEv");
extern "C" void query_aux_CCanBenzVitoMrw_QueryVer([[maybe_unused]] void* self) __asm__(
    "_ZN15CCanBenzVitoMrw8QueryVerEv");
extern "C" void query_aux_CCanToyotaMrw_QueryVer([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaMrw8QueryVerEv");
extern "C" void query_aux_CCanBenzSpinterMrw_QueryVer([[maybe_unused]] void* self) __asm__(
    "_ZN18CCanBenzSpinterMrw8QueryVerEv");
extern "C" void query_aux_CCanPorscheMrw_QueryVer([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanPorscheMrw8QueryVerEv");
extern "C" void query_aux_CCanPorscheMrw_QueryOutTemp([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanPorscheMrw12QueryOutTempEv");
extern "C" void query_aux_CCanNissanPatrolMrw_QueryVer([[maybe_unused]] void* self) __asm__(
    "_ZN19CCanNissanPatrolMrw8QueryVerEv");
extern "C" void query_aux_CCan_BaicQd_Fl_DealQuery([[maybe_unused]] void* self) __asm__(
    "_ZN14CCan_BaicQd_Fl9DealQueryEv");
