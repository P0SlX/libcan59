// Whole Start/Stop bodies reconstructed from control-flow-checked Kuna templates.
#include "can59/abi/Lifecycle.hpp"
#include <string.h>
static_assert(sizeof(void*) == 4);
extern "C" uint32_t disconnect_native(uint32_t) __asm__("_ZN4CCan10DisconnectEv");
extern "C" uint32_t sleep_native(uint32_t) __asm__("_Z5Sleepi");
static uint32_t connect_native(uint32_t object) {
    uint32_t table, target;
    memcpy(&table, reinterpret_cast<void*>(uintptr_t(object)), 4);
    memcpy(&target, reinterpret_cast<void*>(uintptr_t(table + 0x18)), 4);
    return reinterpret_cast<uint32_t (*)(uint32_t)>(uintptr_t(target))(object);
}

// 0x120588: CCanHondaOldSys::Start
extern "C" uint32_t
lifecycle_CCanHondaOldSys_Start(uint32_t object) __asm__("_ZN15CCanHondaOldSys5StartEv");
extern "C" uint32_t lifecycle_CCanHondaOldSys_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 1;
}
// 0x12361c: CCanGM::Start
extern "C" uint32_t lifecycle_CCanGM_Start(uint32_t object) __asm__("_ZN6CCanGM5StartEv");
extern "C" uint32_t lifecycle_CCanGM_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    result = sleep_native(5u);
    return 1;
}
// 0x1253d4: CCanAccord::Stop
extern "C" uint32_t lifecycle_CCanAccord_Stop(uint32_t object) __asm__("_ZN10CCanAccord4StopEv");
extern "C" uint32_t lifecycle_CCanAccord_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x12bd84: CCanBaojun::Start
extern "C" uint32_t lifecycle_CCanBaojun_Start(uint32_t object) __asm__("_ZN10CCanBaojun5StartEv");
extern "C" uint32_t lifecycle_CCanBaojun_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x126480: CCanSailWc::Start
extern "C" uint32_t lifecycle_CCanSailWc_Start(uint32_t object) __asm__("_ZN10CCanSailWc5StartEv");
extern "C" uint32_t lifecycle_CCanSailWc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x120e88: CCanHondaDA::Stop
extern "C" uint32_t lifecycle_CCanHondaDA_Stop(uint32_t object) __asm__("_ZN11CCanHondaDA4StopEv");
extern "C" uint32_t lifecycle_CCanHondaDA_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x12266e: CCanNissan::Stop
extern "C" uint32_t lifecycle_CCanNissan_Stop(uint32_t object) __asm__("_ZN10CCanNissan4StopEv");
extern "C" uint32_t lifecycle_CCanNissan_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x12f424: CCanBX80::Start
extern "C" uint32_t lifecycle_CCanBX80_Start(uint32_t object) __asm__("_ZN8CCanBX805StartEv");
extern "C" uint32_t lifecycle_CCanBX80_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x12f434: CCanBX80::Stop
extern "C" uint32_t lifecycle_CCanBX80_Stop(uint32_t object) __asm__("_ZN8CCanBX804StopEv");
extern "C" uint32_t lifecycle_CCanBX80_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x13334a: CCanZTClound100::Start
extern "C" uint32_t
lifecycle_CCanZTClound100_Start(uint32_t object) __asm__("_ZN15CCanZTClound1005StartEv");
extern "C" uint32_t lifecycle_CCanZTClound100_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x133b00: CCanB30_16::Start
extern "C" uint32_t lifecycle_CCanB30_16_Start(uint32_t object) __asm__("_ZN10CCanB30_165StartEv");
extern "C" uint32_t lifecycle_CCanB30_16_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x133c0c: CCanBenzB200::Start
extern "C" uint32_t
lifecycle_CCanBenzB200_Start(uint32_t object) __asm__("_ZN12CCanBenzB2005StartEv");
extern "C" uint32_t lifecycle_CCanBenzB200_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x133e26: CCanHcBZCommon::Start
extern "C" uint32_t
lifecycle_CCanHcBZCommon_Start(uint32_t object) __asm__("_ZN14CCanHcBZCommon5StartEv");
extern "C" uint32_t lifecycle_CCanHcBZCommon_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1342d4: CCanFIAT::Start
extern "C" uint32_t lifecycle_CCanFIAT_Start(uint32_t object) __asm__("_ZN8CCanFIAT5StartEv");
extern "C" uint32_t lifecycle_CCanFIAT_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x13455c: CCanBravo::Start
extern "C" uint32_t lifecycle_CCanBravo_Start(uint32_t object) __asm__("_ZN9CCanBravo5StartEv");
extern "C" uint32_t lifecycle_CCanBravo_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x12c6fc: CCanTrumpchi::Stop
extern "C" uint32_t
lifecycle_CCanTrumpchi_Stop(uint32_t object) __asm__("_ZN12CCanTrumpchi4StopEv");
extern "C" uint32_t lifecycle_CCanTrumpchi_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x12c706: CCanTrumpchi::Start
extern "C" uint32_t
lifecycle_CCanTrumpchi_Start(uint32_t object) __asm__("_ZN12CCanTrumpchi5StartEv");
extern "C" uint32_t lifecycle_CCanTrumpchi_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    return 0;
}
// 0x12dfba: CCanCrosstour14::Start
extern "C" uint32_t
lifecycle_CCanCrosstour14_Start(uint32_t object) __asm__("_ZN15CCanCrosstour145StartEv");
extern "C" uint32_t lifecycle_CCanCrosstour14_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x12f998: CCanRoewe950::Start
extern "C" uint32_t
lifecycle_CCanRoewe950_Start(uint32_t object) __asm__("_ZN12CCanRoewe9505StartEv");
extern "C" uint32_t lifecycle_CCanRoewe950_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x137f76: CCanCayenne::Start
extern "C" uint32_t
lifecycle_CCanCayenne_Start(uint32_t object) __asm__("_ZN11CCanCayenne5StartEv");
extern "C" uint32_t lifecycle_CCanCayenne_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x138350: CCanBMWHc::Start
extern "C" uint32_t lifecycle_CCanBMWHc_Start(uint32_t object) __asm__("_ZN9CCanBMWHc5StartEv");
extern "C" uint32_t lifecycle_CCanBMWHc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(20u);
    result = connect_native(object);
    return 0;
}
// 0x14356e: CCanBZC200::Start
extern "C" uint32_t lifecycle_CCanBZC200_Start(uint32_t object) __asm__("_ZN10CCanBZC2005StartEv");
extern "C" uint32_t lifecycle_CCanBZC200_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x143be8: CCanBenzVito::Start
extern "C" uint32_t
lifecycle_CCanBenzVito_Start(uint32_t object) __asm__("_ZN12CCanBenzVito5StartEv");
extern "C" uint32_t lifecycle_CCanBenzVito_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x143d80: CCanDoblo::Start
extern "C" uint32_t lifecycle_CCanDoblo_Start(uint32_t object) __asm__("_ZN9CCanDoblo5StartEv");
extern "C" uint32_t lifecycle_CCanDoblo_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x141870: CCanZHV3::Start
extern "C" uint32_t lifecycle_CCanZHV3_Start(uint32_t object) __asm__("_ZN8CCanZHV35StartEv");
extern "C" uint32_t lifecycle_CCanZHV3_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x13a02c: CCanPg3008Scr::Start
extern "C" uint32_t
lifecycle_CCanPg3008Scr_Start(uint32_t object) __asm__("_ZN13CCanPg3008Scr5StartEv");
extern "C" uint32_t lifecycle_CCanPg3008Scr_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 1;
}
// 0x13a6d4: CCanVenucia::Start
extern "C" uint32_t
lifecycle_CCanVenucia_Start(uint32_t object) __asm__("_ZN11CCanVenucia5StartEv");
extern "C" uint32_t lifecycle_CCanVenucia_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x13ad1a: CCanB50_2013::Start
extern "C" uint32_t
lifecycle_CCanB50_2013_Start(uint32_t object) __asm__("_ZN12CCanB50_20135StartEv");
extern "C" uint32_t lifecycle_CCanB50_2013_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x13ad2a: CCanB50_2013::Stop
extern "C" uint32_t
lifecycle_CCanB50_2013_Stop(uint32_t object) __asm__("_ZN12CCanB50_20134StopEv");
extern "C" uint32_t lifecycle_CCanB50_2013_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x13c788: CCanHM_M5::Start
extern "C" uint32_t lifecycle_CCanHM_M5_Start(uint32_t object) __asm__("_ZN9CCanHM_M55StartEv");
extern "C" uint32_t lifecycle_CCanHM_M5_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x137436: CCanMZD3_Axela::Start
extern "C" uint32_t
lifecycle_CCanMZD3_Axela_Start(uint32_t object) __asm__("_ZN14CCanMZD3_Axela5StartEv");
extern "C" uint32_t lifecycle_CCanMZD3_Axela_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x137ae4: CCanBenzSmart::Start
extern "C" uint32_t
lifecycle_CCanBenzSmart_Start(uint32_t object) __asm__("_ZN13CCanBenzSmart5StartEv");
extern "C" uint32_t lifecycle_CCanBenzSmart_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x140544: CCanCheryAiRuize::Start
extern "C" uint32_t
lifecycle_CCanCheryAiRuize_Start(uint32_t object) __asm__("_ZN16CCanCheryAiRuize5StartEv");
extern "C" uint32_t lifecycle_CCanCheryAiRuize_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x14af00: CCanLifanAll::Start
extern "C" uint32_t
lifecycle_CCanLifanAll_Start(uint32_t object) __asm__("_ZN12CCanLifanAll5StartEv");
extern "C" uint32_t lifecycle_CCanLifanAll_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x14b558: CCanAccord7::Stop
extern "C" uint32_t lifecycle_CCanAccord7_Stop(uint32_t object) __asm__("_ZN11CCanAccord74StopEv");
extern "C" uint32_t lifecycle_CCanAccord7_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x14b8d0: CCanBydAs::Start
extern "C" uint32_t lifecycle_CCanBydAs_Start(uint32_t object) __asm__("_ZN9CCanBydAs5StartEv");
extern "C" uint32_t lifecycle_CCanBydAs_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x14b8dc: CCanBydAs::Stop
extern "C" uint32_t lifecycle_CCanBydAs_Stop(uint32_t object) __asm__("_ZN9CCanBydAs4StopEv");
extern "C" uint32_t lifecycle_CCanBydAs_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x14da7a: CCanBC_VITO::Start
extern "C" uint32_t
lifecycle_CCanBC_VITO_Start(uint32_t object) __asm__("_ZN11CCanBC_VITO5StartEv");
extern "C" uint32_t lifecycle_CCanBC_VITO_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x14ef52: CCanBMW_X1::Start
extern "C" uint32_t lifecycle_CCanBMW_X1_Start(uint32_t object) __asm__("_ZN10CCanBMW_X15StartEv");
extern "C" uint32_t lifecycle_CCanBMW_X1_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x14f3f8: CCanHT_X7::Start
extern "C" uint32_t lifecycle_CCanHT_X7_Start(uint32_t object) __asm__("_ZN9CCanHT_X75StartEv");
extern "C" uint32_t lifecycle_CCanHT_X7_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x14f404: CCanHT_X7::Stop
extern "C" uint32_t lifecycle_CCanHT_X7_Stop(uint32_t object) __asm__("_ZN9CCanHT_X74StopEv");
extern "C" uint32_t lifecycle_CCanHT_X7_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1539c2: CCanAccordXbs::Stop
extern "C" uint32_t
lifecycle_CCanAccordXbs_Stop(uint32_t object) __asm__("_ZN13CCanAccordXbs4StopEv");
extern "C" uint32_t lifecycle_CCanAccordXbs_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x14fec8: CCanChryslerOne::Start
extern "C" uint32_t
lifecycle_CCanChryslerOne_Start(uint32_t object) __asm__("_ZN15CCanChryslerOne5StartEv");
extern "C" uint32_t lifecycle_CCanChryslerOne_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x151642: CCanKaiYi3X::Start
extern "C" uint32_t
lifecycle_CCanKaiYi3X_Start(uint32_t object) __asm__("_ZN11CCanKaiYi3X5StartEv");
extern "C" uint32_t lifecycle_CCanKaiYi3X_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x151e20: CCanBydF6::Start
extern "C" uint32_t lifecycle_CCanBydF6_Start(uint32_t object) __asm__("_ZN9CCanBydF65StartEv");
extern "C" uint32_t lifecycle_CCanBydF6_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x151e30: CCanBydF6::Stop
extern "C" uint32_t lifecycle_CCanBydF6_Stop(uint32_t object) __asm__("_ZN9CCanBydF64StopEv");
extern "C" uint32_t lifecycle_CCanBydF6_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x15203a: CCanGeelyBoy::Start
extern "C" uint32_t
lifecycle_CCanGeelyBoy_Start(uint32_t object) __asm__("_ZN12CCanGeelyBoy5StartEv");
extern "C" uint32_t lifecycle_CCanGeelyBoy_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x152740: CCanDfJyX5::Start
extern "C" uint32_t lifecycle_CCanDfJyX5_Start(uint32_t object) __asm__("_ZN10CCanDfJyX55StartEv");
extern "C" uint32_t lifecycle_CCanDfJyX5_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x153042: CCanBlsu::Stop
extern "C" uint32_t lifecycle_CCanBlsu_Stop(uint32_t object) __asm__("_ZN8CCanBlsu4StopEv");
extern "C" uint32_t lifecycle_CCanBlsu_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x15304c: CCanBlsu::Start
extern "C" uint32_t lifecycle_CCanBlsu_Start(uint32_t object) __asm__("_ZN8CCanBlsu5StartEv");
extern "C" uint32_t lifecycle_CCanBlsu_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    return 0;
}
// 0x158d78: CCanTeanaOld::Start
extern "C" uint32_t
lifecycle_CCanTeanaOld_Start(uint32_t object) __asm__("_ZN12CCanTeanaOld5StartEv");
extern "C" uint32_t lifecycle_CCanTeanaOld_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x15932c: CCanSailDtT60::Start
extern "C" uint32_t
lifecycle_CCanSailDtT60_Start(uint32_t object) __asm__("_ZN13CCanSailDtT605StartEv");
extern "C" uint32_t lifecycle_CCanSailDtT60_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x154b66: CCanBaicEC180::Start
extern "C" uint32_t
lifecycle_CCanBaicEC180_Start(uint32_t object) __asm__("_ZN13CCanBaicEC1805StartEv");
extern "C" uint32_t lifecycle_CCanBaicEC180_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x15554a: CCanAlsvinV7::Start
extern "C" uint32_t
lifecycle_CCanAlsvinV7_Start(uint32_t object) __asm__("_ZN12CCanAlsvinV75StartEv");
extern "C" uint32_t lifecycle_CCanAlsvinV7_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x155950: CCanAccordLowXbs::Stop
extern "C" uint32_t
lifecycle_CCanAccordLowXbs_Stop(uint32_t object) __asm__("_ZN16CCanAccordLowXbs4StopEv");
extern "C" uint32_t lifecycle_CCanAccordLowXbs_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1587c4: CCanCcWingle::Start
extern "C" uint32_t
lifecycle_CCanCcWingle_Start(uint32_t object) __asm__("_ZN12CCanCcWingle5StartEv");
extern "C" uint32_t lifecycle_CCanCcWingle_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x15ebbe: CCanVenuciaD60::Start
extern "C" uint32_t
lifecycle_CCanVenuciaD60_Start(uint32_t object) __asm__("_ZN14CCanVenuciaD605StartEv");
extern "C" uint32_t lifecycle_CCanVenuciaD60_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x15efc4: CCanGolfBaseXp::Start
extern "C" uint32_t
lifecycle_CCanGolfBaseXp_Start(uint32_t object) __asm__("_ZN14CCanGolfBaseXp5StartEv");
extern "C" uint32_t lifecycle_CCanGolfBaseXp_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 1;
}
// 0x15c80a: CCanAccord8::Start
extern "C" uint32_t
lifecycle_CCanAccord8_Start(uint32_t object) __asm__("_ZN11CCanAccord85StartEv");
extern "C" uint32_t lifecycle_CCanAccord8_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x15c81a: CCanAccord8::Stop
extern "C" uint32_t lifecycle_CCanAccord8_Stop(uint32_t object) __asm__("_ZN11CCanAccord84StopEv");
extern "C" uint32_t lifecycle_CCanAccord8_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x15da40: CCanCadillacWithCD::Stop
extern "C" uint32_t
lifecycle_CCanCadillacWithCD_Stop(uint32_t object) __asm__("_ZN18CCanCadillacWithCD4StopEv");
extern "C" uint32_t lifecycle_CCanCadillacWithCD_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x15a4e2: CCanToyotaSpy::Start
extern "C" uint32_t
lifecycle_CCanToyotaSpy_Start(uint32_t object) __asm__("_ZN13CCanToyotaSpy5StartEv");
extern "C" uint32_t lifecycle_CCanToyotaSpy_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    return 0;
}
// 0x15b0de: CCanChrOthXbs::Start
extern "C" uint32_t
lifecycle_CCanChrOthXbs_Start(uint32_t object) __asm__("_ZN13CCanChrOthXbs5StartEv");
extern "C" uint32_t lifecycle_CCanChrOthXbs_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x15c1fc: CCanLexusIs250::Start
extern "C" uint32_t
lifecycle_CCanLexusIs250_Start(uint32_t object) __asm__("_ZN14CCanLexusIs2505StartEv");
extern "C" uint32_t lifecycle_CCanLexusIs250_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x161590: CCanMZD6_Xbs::Start
extern "C" uint32_t
lifecycle_CCanMZD6_Xbs_Start(uint32_t object) __asm__("_ZN12CCanMZD6_Xbs5StartEv");
extern "C" uint32_t lifecycle_CCanMZD6_Xbs_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x161a64: CCanGMC::Start
extern "C" uint32_t lifecycle_CCanGMC_Start(uint32_t object) __asm__("_ZN7CCanGMC5StartEv");
extern "C" uint32_t lifecycle_CCanGMC_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x161d8e: CCanSailDtT60Rzc::Start
extern "C" uint32_t
lifecycle_CCanSailDtT60Rzc_Start(uint32_t object) __asm__("_ZN16CCanSailDtT60Rzc5StartEv");
extern "C" uint32_t lifecycle_CCanSailDtT60Rzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x168afa: CCanHanT_OD::Start
extern "C" uint32_t
lifecycle_CCanHanT_OD_Start(uint32_t object) __asm__("_ZN11CCanHanT_OD5StartEv");
extern "C" uint32_t lifecycle_CCanHanT_OD_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x168b06: CCanHanT_OD::Stop
extern "C" uint32_t lifecycle_CCanHanT_OD_Stop(uint32_t object) __asm__("_ZN11CCanHanT_OD4StopEv");
extern "C" uint32_t lifecycle_CCanHanT_OD_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x16963e: CCanBenzHz::Start
extern "C" uint32_t lifecycle_CCanBenzHz_Start(uint32_t object) __asm__("_ZN10CCanBenzHz5StartEv");
extern "C" uint32_t lifecycle_CCanBenzHz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x169eda: CCanSailDtG10::Start
extern "C" uint32_t
lifecycle_CCanSailDtG10_Start(uint32_t object) __asm__("_ZN13CCanSailDtG105StartEv");
extern "C" uint32_t lifecycle_CCanSailDtG10_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1672d2: CCanQorosBnr::Start
extern "C" uint32_t
lifecycle_CCanQorosBnr_Start(uint32_t object) __asm__("_ZN12CCanQorosBnr5StartEv");
extern "C" uint32_t lifecycle_CCanQorosBnr_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1668e4: CCanQorosDj::Start
extern "C" uint32_t
lifecycle_CCanQorosDj_Start(uint32_t object) __asm__("_ZN11CCanQorosDj5StartEv");
extern "C" uint32_t lifecycle_CCanQorosDj_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x16f96a: CCanToyotaWc::Stop
extern "C" uint32_t
lifecycle_CCanToyotaWc_Stop(uint32_t object) __asm__("_ZN12CCanToyotaWc4StopEv");
extern "C" uint32_t lifecycle_CCanToyotaWc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x177d08: CCanJACRefineOd::Start
extern "C" uint32_t
lifecycle_CCanJACRefineOd_Start(uint32_t object) __asm__("_ZN15CCanJACRefineOd5StartEv");
extern "C" uint32_t lifecycle_CCanJACRefineOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x17ba9e: CCanDffgS560::Start
extern "C" uint32_t
lifecycle_CCanDffgS560_Start(uint32_t object) __asm__("_ZN12CCanDffgS5605StartEv");
extern "C" uint32_t lifecycle_CCanDffgS560_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x173fe6: CCanLandWindRzc::Stop
extern "C" uint32_t
lifecycle_CCanLandWindRzc_Stop(uint32_t object) __asm__("_ZN15CCanLandWindRzc4StopEv");
extern "C" uint32_t lifecycle_CCanLandWindRzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1850dc: CCanDtV80::Stop
extern "C" uint32_t lifecycle_CCanDtV80_Stop(uint32_t object) __asm__("_ZN9CCanDtV804StopEv");
extern "C" uint32_t lifecycle_CCanDtV80_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1850e6: CCanDtV80::Start
extern "C" uint32_t lifecycle_CCanDtV80_Start(uint32_t object) __asm__("_ZN9CCanDtV805StartEv");
extern "C" uint32_t lifecycle_CCanDtV80_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x189644: CCanVolvoLz::Start
extern "C" uint32_t
lifecycle_CCanVolvoLz_Start(uint32_t object) __asm__("_ZN11CCanVolvoLz5StartEv");
extern "C" uint32_t lifecycle_CCanVolvoLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x18c1ec: CCanHondaOd::Start
extern "C" uint32_t
lifecycle_CCanHondaOd_Start(uint32_t object) __asm__("_ZN11CCanHondaOd5StartEv");
extern "C" uint32_t lifecycle_CCanHondaOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1953b4: CCanSciDst::Start
extern "C" uint32_t lifecycle_CCanSciDst_Start(uint32_t object) __asm__("_ZN10CCanSciDst5StartEv");
extern "C" uint32_t lifecycle_CCanSciDst_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1920b4: CCanProscheOd::Start
extern "C" uint32_t
lifecycle_CCanProscheOd_Start(uint32_t object) __asm__("_ZN13CCanProscheOd5StartEv");
extern "C" uint32_t lifecycle_CCanProscheOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 1;
}
// 0x192d2e: CCanNissanRzc::Stop
extern "C" uint32_t
lifecycle_CCanNissanRzc_Stop(uint32_t object) __asm__("_ZN13CCanNissanRzc4StopEv");
extern "C" uint32_t lifecycle_CCanNissanRzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x19467c: CCanBydS6Sr::Start
extern "C" uint32_t
lifecycle_CCanBydS6Sr_Start(uint32_t object) __asm__("_ZN11CCanBydS6Sr5StartEv");
extern "C" uint32_t lifecycle_CCanBydS6Sr_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x19fc9a: CCanZH_H530::Start
extern "C" uint32_t
lifecycle_CCanZH_H530_Start(uint32_t object) __asm__("_ZN11CCanZH_H5305StartEv");
extern "C" uint32_t lifecycle_CCanZH_H530_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x19fe68: CCanBenzSmartOd::Start
extern "C" uint32_t
lifecycle_CCanBenzSmartOd_Start(uint32_t object) __asm__("_ZN15CCanBenzSmartOd5StartEv");
extern "C" uint32_t lifecycle_CCanBenzSmartOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1a0226: CCanJiangling_Myx::Start
extern "C" uint32_t
lifecycle_CCanJiangling_Myx_Start(uint32_t object) __asm__("_ZN17CCanJiangling_Myx5StartEv");
extern "C" uint32_t lifecycle_CCanJiangling_Myx_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    result = sleep_native(10u);
    return 0;
}
// 0x19a3f0: CCanHanTang_ElectCar::Start
extern "C" uint32_t
lifecycle_CCanHanTang_ElectCar_Start(uint32_t object) __asm__("_ZN20CCanHanTang_ElectCar5StartEv");
extern "C" uint32_t lifecycle_CCanHanTang_ElectCar_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x19a894: CCanBencRzc::Start
extern "C" uint32_t
lifecycle_CCanBencRzc_Start(uint32_t object) __asm__("_ZN11CCanBencRzc5StartEv");
extern "C" uint32_t lifecycle_CCanBencRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x19a8a0: CCanBencRzc::Stop
extern "C" uint32_t lifecycle_CCanBencRzc_Stop(uint32_t object) __asm__("_ZN11CCanBencRzc4StopEv");
extern "C" uint32_t lifecycle_CCanBencRzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x19bef6: CCanDffg_Od::Start
extern "C" uint32_t
lifecycle_CCanDffg_Od_Start(uint32_t object) __asm__("_ZN11CCanDffg_Od5StartEv");
extern "C" uint32_t lifecycle_CCanDffg_Od_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x19d4a8: CCanLuxgen_Od::Start
extern "C" uint32_t
lifecycle_CCanLuxgen_Od_Start(uint32_t object) __asm__("_ZN13CCanLuxgen_Od5StartEv");
extern "C" uint32_t lifecycle_CCanLuxgen_Od_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1a3286: CCanChryslerOneHc::Start
extern "C" uint32_t
lifecycle_CCanChryslerOneHc_Start(uint32_t object) __asm__("_ZN17CCanChryslerOneHc5StartEv");
extern "C" uint32_t lifecycle_CCanChryslerOneHc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1a3cae: CCanSeDx7Rzc::Start
extern "C" uint32_t
lifecycle_CCanSeDx7Rzc_Start(uint32_t object) __asm__("_ZN12CCanSeDx7Rzc5StartEv");
extern "C" uint32_t lifecycle_CCanSeDx7Rzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    result = sleep_native(10u);
    return 0;
}
// 0x1a438a: CCanGmCaptivaOd::Start
extern "C" uint32_t
lifecycle_CCanGmCaptivaOd_Start(uint32_t object) __asm__("_ZN15CCanGmCaptivaOd5StartEv");
extern "C" uint32_t lifecycle_CCanGmCaptivaOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1a12d6: CCanCcHfDj::Start
extern "C" uint32_t lifecycle_CCanCcHfDj_Start(uint32_t object) __asm__("_ZN10CCanCcHfDj5StartEv");
extern "C" uint32_t lifecycle_CCanCcHfDj_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1a1c8e: CCanBYDS6S7::Stop
extern "C" uint32_t lifecycle_CCanBYDS6S7_Stop(uint32_t object) __asm__("_ZN11CCanBYDS6S74StopEv");
extern "C" uint32_t lifecycle_CCanBYDS6S7_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1a6422: CCanFordEdgeXfy::Start
extern "C" uint32_t
lifecycle_CCanFordEdgeXfy_Start(uint32_t object) __asm__("_ZN15CCanFordEdgeXfy5StartEv");
extern "C" uint32_t lifecycle_CCanFordEdgeXfy_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x1a6966: CCanRenaulKoleosXfy::Start
extern "C" uint32_t
lifecycle_CCanRenaulKoleosXfy_Start(uint32_t object) __asm__("_ZN19CCanRenaulKoleosXfy5StartEv");
extern "C" uint32_t lifecycle_CCanRenaulKoleosXfy_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x1a514c: CCanBydM6Dj::Start
extern "C" uint32_t
lifecycle_CCanBydM6Dj_Start(uint32_t object) __asm__("_ZN11CCanBydM6Dj5StartEv");
extern "C" uint32_t lifecycle_CCanBydM6Dj_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1a515c: CCanBydM6Dj::Stop
extern "C" uint32_t lifecycle_CCanBydM6Dj_Stop(uint32_t object) __asm__("_ZN11CCanBydM6Dj4StopEv");
extern "C" uint32_t lifecycle_CCanBydM6Dj_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x199dbc: CCanBydS_Od::Start
extern "C" uint32_t
lifecycle_CCanBydS_Od_Start(uint32_t object) __asm__("_ZN11CCanBydS_Od5StartEv");
extern "C" uint32_t lifecycle_CCanBydS_Od_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1a84a2: CCanFordEscortLy::Stop
extern "C" uint32_t
lifecycle_CCanFordEscortLy_Stop(uint32_t object) __asm__("_ZN16CCanFordEscortLy4StopEv");
extern "C" uint32_t lifecycle_CCanFordEscortLy_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1a875a: CCanFlatRzc::Start
extern "C" uint32_t
lifecycle_CCanFlatRzc_Start(uint32_t object) __asm__("_ZN11CCanFlatRzc5StartEv");
extern "C" uint32_t lifecycle_CCanFlatRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1aabae: CCanVolvoXc60Lz::Start
extern "C" uint32_t
lifecycle_CCanVolvoXc60Lz_Start(uint32_t object) __asm__("_ZN15CCanVolvoXc60Lz5StartEv");
extern "C" uint32_t lifecycle_CCanVolvoXc60Lz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1abdbc: CCanBlsuOd::Start
extern "C" uint32_t lifecycle_CCanBlsuOd_Start(uint32_t object) __asm__("_ZN10CCanBlsuOd5StartEv");
extern "C" uint32_t lifecycle_CCanBlsuOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1b0810: CCanFengshenAX7_Od::Start
extern "C" uint32_t
lifecycle_CCanFengshenAX7_Od_Start(uint32_t object) __asm__("_ZN18CCanFengshenAX7_Od5StartEv");
extern "C" uint32_t lifecycle_CCanFengshenAX7_Od_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1b0ec8: CCanBydRsw::Start
extern "C" uint32_t lifecycle_CCanBydRsw_Start(uint32_t object) __asm__("_ZN10CCanBydRsw5StartEv");
extern "C" uint32_t lifecycle_CCanBydRsw_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1b0ed4: CCanBydRsw::Stop
extern "C" uint32_t lifecycle_CCanBydRsw_Stop(uint32_t object) __asm__("_ZN10CCanBydRsw4StopEv");
extern "C" uint32_t lifecycle_CCanBydRsw_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1b15d4: CCanChanAOd::Start
extern "C" uint32_t
lifecycle_CCanChanAOd_Start(uint32_t object) __asm__("_ZN11CCanChanAOd5StartEv");
extern "C" uint32_t lifecycle_CCanChanAOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    return 0;
}
// 0x1b1c16: CCanAccord_Bnr::Stop
extern "C" uint32_t
lifecycle_CCanAccord_Bnr_Stop(uint32_t object) __asm__("_ZN14CCanAccord_Bnr4StopEv");
extern "C" uint32_t lifecycle_CCanAccord_Bnr_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1ad5c6: CCanAccord8_Xbs::Start
extern "C" uint32_t
lifecycle_CCanAccord8_Xbs_Start(uint32_t object) __asm__("_ZN15CCanAccord8_Xbs5StartEv");
extern "C" uint32_t lifecycle_CCanAccord8_Xbs_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1ad5d2: CCanAccord8_Xbs::Stop
extern "C" uint32_t
lifecycle_CCanAccord8_Xbs_Stop(uint32_t object) __asm__("_ZN15CCanAccord8_Xbs4StopEv");
extern "C" uint32_t lifecycle_CCanAccord8_Xbs_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1afd2c: CCanToyotaDj::Stop
extern "C" uint32_t
lifecycle_CCanToyotaDj_Stop(uint32_t object) __asm__("_ZN12CCanToyotaDj4StopEv");
extern "C" uint32_t lifecycle_CCanToyotaDj_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1b5d00: CCanEhs3T3::Stop
extern "C" uint32_t lifecycle_CCanEhs3T3_Stop(uint32_t object) __asm__("_ZN10CCanEhs3T34StopEv");
extern "C" uint32_t lifecycle_CCanEhs3T3_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1b5d0a: CCanEhs3T3::Start
extern "C" uint32_t lifecycle_CCanEhs3T3_Start(uint32_t object) __asm__("_ZN10CCanEhs3T35StartEv");
extern "C" uint32_t lifecycle_CCanEhs3T3_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1b661c: CCan_Iveco_Rzc::Stop
extern "C" uint32_t
lifecycle_CCan_Iveco_Rzc_Stop(uint32_t object) __asm__("_ZN14CCan_Iveco_Rzc4StopEv");
extern "C" uint32_t lifecycle_CCan_Iveco_Rzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1b6626: CCan_Iveco_Rzc::Start
extern "C" uint32_t
lifecycle_CCan_Iveco_Rzc_Start(uint32_t object) __asm__("_ZN14CCan_Iveco_Rzc5StartEv");
extern "C" uint32_t lifecycle_CCan_Iveco_Rzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1b3d46: CCanLandWind_OD::Start
extern "C" uint32_t
lifecycle_CCanLandWind_OD_Start(uint32_t object) __asm__("_ZN15CCanLandWind_OD5StartEv");
extern "C" uint32_t lifecycle_CCanLandWind_OD_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1b3d52: CCanLandWind_OD::Stop
extern "C" uint32_t
lifecycle_CCanLandWind_OD_Stop(uint32_t object) __asm__("_ZN15CCanLandWind_OD4StopEv");
extern "C" uint32_t lifecycle_CCanLandWind_OD_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1b5172: CCanBmw2_Lz::Start
extern "C" uint32_t
lifecycle_CCanBmw2_Lz_Start(uint32_t object) __asm__("_ZN11CCanBmw2_Lz5StartEv");
extern "C" uint32_t lifecycle_CCanBmw2_Lz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1b2d58: CCanAlfaRomeo::Start
extern "C" uint32_t
lifecycle_CCanAlfaRomeo_Start(uint32_t object) __asm__("_ZN13CCanAlfaRomeo5StartEv");
extern "C" uint32_t lifecycle_CCanAlfaRomeo_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1b301e: CCanRenaulBg::Start
extern "C" uint32_t
lifecycle_CCanRenaulBg_Start(uint32_t object) __asm__("_ZN12CCanRenaulBg5StartEv");
extern "C" uint32_t lifecycle_CCanRenaulBg_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1b3252: CCanMzdHc::Start
extern "C" uint32_t lifecycle_CCanMzdHc_Start(uint32_t object) __asm__("_ZN9CCanMzdHc5StartEv");
extern "C" uint32_t lifecycle_CCanMzdHc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1b8a9a: CCanB30T3::Stop
extern "C" uint32_t lifecycle_CCanB30T3_Stop(uint32_t object) __asm__("_ZN9CCanB30T34StopEv");
extern "C" uint32_t lifecycle_CCanB30T3_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1b8aa4: CCanB30T3::Start
extern "C" uint32_t lifecycle_CCanB30T3_Start(uint32_t object) __asm__("_ZN9CCanB30T35StartEv");
extern "C" uint32_t lifecycle_CCanB30T3_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1b9212: CCanHondaDARzc::Stop
extern "C" uint32_t
lifecycle_CCanHondaDARzc_Stop(uint32_t object) __asm__("_ZN14CCanHondaDARzc4StopEv");
extern "C" uint32_t lifecycle_CCanHondaDARzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1bc840: CCanB70_DJ::Stop
extern "C" uint32_t lifecycle_CCanB70_DJ_Stop(uint32_t object) __asm__("_ZN10CCanB70_DJ4StopEv");
extern "C" uint32_t lifecycle_CCanB70_DJ_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1bc84a: CCanB70_DJ::Start
extern "C" uint32_t lifecycle_CCanB70_DJ_Start(uint32_t object) __asm__("_ZN10CCanB70_DJ5StartEv");
extern "C" uint32_t lifecycle_CCanB70_DJ_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    result = sleep_native(10u);
    return 0;
}
// 0x1bccce: CCanTeanaOldXc::Start
extern "C" uint32_t
lifecycle_CCanTeanaOldXc_Start(uint32_t object) __asm__("_ZN14CCanTeanaOldXc5StartEv");
extern "C" uint32_t lifecycle_CCanTeanaOldXc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1bd2ca: CCanAudiRzc::Start
extern "C" uint32_t
lifecycle_CCanAudiRzc_Start(uint32_t object) __asm__("_ZN11CCanAudiRzc5StartEv");
extern "C" uint32_t lifecycle_CCanAudiRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 1;
}
// 0x1b7fa4: CCanSubuarXp::Stop
extern "C" uint32_t
lifecycle_CCanSubuarXp_Stop(uint32_t object) __asm__("_ZN12CCanSubuarXp4StopEv");
extern "C" uint32_t lifecycle_CCanSubuarXp_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1b7fae: CCanSubuarXp::Start
extern "C" uint32_t
lifecycle_CCanSubuarXp_Start(uint32_t object) __asm__("_ZN12CCanSubuarXp5StartEv");
extern "C" uint32_t lifecycle_CCanSubuarXp_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    return 0;
}
// 0x1bc0ce: CCanIsuzuXp::Start
extern "C" uint32_t
lifecycle_CCanIsuzuXp_Start(uint32_t object) __asm__("_ZN11CCanIsuzuXp5StartEv");
extern "C" uint32_t lifecycle_CCanIsuzuXp_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 1;
}
// 0x1bc0da: CCanIsuzuXp::Stop
extern "C" uint32_t lifecycle_CCanIsuzuXp_Stop(uint32_t object) __asm__("_ZN11CCanIsuzuXp4StopEv");
extern "C" uint32_t lifecycle_CCanIsuzuXp_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 1;
}
// 0x127fc4: CCanTS::Start
extern "C" uint32_t lifecycle_CCanTS_Start(uint32_t object) __asm__("_ZN6CCanTS5StartEv");
extern "C" uint32_t lifecycle_CCanTS_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x146014: CCanSLOutLanderOld::Start
extern "C" uint32_t
lifecycle_CCanSLOutLanderOld_Start(uint32_t object) __asm__("_ZN18CCanSLOutLanderOld5StartEv");
extern "C" uint32_t lifecycle_CCanSLOutLanderOld_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x14613c: CCanMZD3_Cx4::Start
extern "C" uint32_t
lifecycle_CCanMZD3_Cx4_Start(uint32_t object) __asm__("_ZN12CCanMZD3_Cx45StartEv");
extern "C" uint32_t lifecycle_CCanMZD3_Cx4_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x14766a: CCanB50_2016::Stop
extern "C" uint32_t
lifecycle_CCanB50_2016_Stop(uint32_t object) __asm__("_ZN12CCanB50_20164StopEv");
extern "C" uint32_t lifecycle_CCanB50_2016_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1bdc60: CCan_Iveco2_Rzc::Stop
extern "C" uint32_t
lifecycle_CCan_Iveco2_Rzc_Stop(uint32_t object) __asm__("_ZN15CCan_Iveco2_Rzc4StopEv");
extern "C" uint32_t lifecycle_CCan_Iveco2_Rzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1bdc6a: CCan_Iveco2_Rzc::Start
extern "C" uint32_t
lifecycle_CCan_Iveco2_Rzc_Start(uint32_t object) __asm__("_ZN15CCan_Iveco2_Rzc5StartEv");
extern "C" uint32_t lifecycle_CCan_Iveco2_Rzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1c22c2: CCanVolvoRzc::Start
extern "C" uint32_t
lifecycle_CCanVolvoRzc_Start(uint32_t object) __asm__("_ZN12CCanVolvoRzc5StartEv");
extern "C" uint32_t lifecycle_CCanVolvoRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1c5db0: CCanOpelAntaraOd::Start
extern "C" uint32_t
lifecycle_CCanOpelAntaraOd_Start(uint32_t object) __asm__("_ZN16CCanOpelAntaraOd5StartEv");
extern "C" uint32_t lifecycle_CCanOpelAntaraOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x1c6262: CCanAcuraOd::Stop
extern "C" uint32_t lifecycle_CCanAcuraOd_Stop(uint32_t object) __asm__("_ZN11CCanAcuraOd4StopEv");
extern "C" uint32_t lifecycle_CCanAcuraOd_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1c626c: CCanAcuraOd::Start
extern "C" uint32_t
lifecycle_CCanAcuraOd_Start(uint32_t object) __asm__("_ZN11CCanAcuraOd5StartEv");
extern "C" uint32_t lifecycle_CCanAcuraOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    return 0;
}
// 0x1c72ba: CCanMzdTs::Stop
extern "C" uint32_t lifecycle_CCanMzdTs_Stop(uint32_t object) __asm__("_ZN9CCanMzdTs4StopEv");
extern "C" uint32_t lifecycle_CCanMzdTs_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1c32e6: CCanTaTaLz::Start
extern "C" uint32_t lifecycle_CCanTaTaLz_Start(uint32_t object) __asm__("_ZN10CCanTaTaLz5StartEv");
extern "C" uint32_t lifecycle_CCanTaTaLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1c394e: CCanHmmerOd::Start
extern "C" uint32_t
lifecycle_CCanHmmerOd_Start(uint32_t object) __asm__("_ZN11CCanHmmerOd5StartEv");
extern "C" uint32_t lifecycle_CCanHmmerOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1c3a9c: CCanBmwRzc::Start
extern "C" uint32_t lifecycle_CCanBmwRzc_Start(uint32_t object) __asm__("_ZN10CCanBmwRzc5StartEv");
extern "C" uint32_t lifecycle_CCanBmwRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 1;
}
// 0x1c4568: CCanMjbFl::Start
extern "C" uint32_t lifecycle_CCanMjbFl_Start(uint32_t object) __asm__("_ZN9CCanMjbFl5StartEv");
extern "C" uint32_t lifecycle_CCanMjbFl_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1c509c: CCanSubuarRzc::Start
extern "C" uint32_t
lifecycle_CCanSubuarRzc_Start(uint32_t object) __asm__("_ZN13CCanSubuarRzc5StartEv");
extern "C" uint32_t lifecycle_CCanSubuarRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1c5c16: CCan_Iveco_Xbs::Stop
extern "C" uint32_t
lifecycle_CCan_Iveco_Xbs_Stop(uint32_t object) __asm__("_ZN14CCan_Iveco_Xbs4StopEv");
extern "C" uint32_t lifecycle_CCan_Iveco_Xbs_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1c78be: CCanSuzukiOd::Start
extern "C" uint32_t
lifecycle_CCanSuzukiOd_Start(uint32_t object) __asm__("_ZN12CCanSuzukiOd5StartEv");
extern "C" uint32_t lifecycle_CCanSuzukiOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1c7a7a: CCanTeanaOld5Xc::Start
extern "C" uint32_t
lifecycle_CCanTeanaOld5Xc_Start(uint32_t object) __asm__("_ZN15CCanTeanaOld5Xc5StartEv");
extern "C" uint32_t lifecycle_CCanTeanaOld5Xc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1c89f0: CCanFordXc::Start
extern "C" uint32_t lifecycle_CCanFordXc_Start(uint32_t object) __asm__("_ZN10CCanFordXc5StartEv");
extern "C" uint32_t lifecycle_CCanFordXc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1ccad2: CCanToyotaXfy::Stop
extern "C" uint32_t
lifecycle_CCanToyotaXfy_Stop(uint32_t object) __asm__("_ZN13CCanToyotaXfy4StopEv");
extern "C" uint32_t lifecycle_CCanToyotaXfy_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1cd688: CCanLuxgen_Rzc::Start
extern "C" uint32_t
lifecycle_CCanLuxgen_Rzc_Start(uint32_t object) __asm__("_ZN14CCanLuxgen_Rzc5StartEv");
extern "C" uint32_t lifecycle_CCanLuxgen_Rzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1cd98c: CCanBmwE39E46Xp::Start
extern "C" uint32_t
lifecycle_CCanBmwE39E46Xp_Start(uint32_t object) __asm__("_ZN15CCanBmwE39E46Xp5StartEv");
extern "C" uint32_t lifecycle_CCanBmwE39E46Xp_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x1cda82: CCanBenzVitoKx::Start
extern "C" uint32_t
lifecycle_CCanBenzVitoKx_Start(uint32_t object) __asm__("_ZN14CCanBenzVitoKx5StartEv");
extern "C" uint32_t lifecycle_CCanBenzVitoKx_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1c978e: CCan_SGMW_Rzc::Start
extern "C" uint32_t
lifecycle_CCan_SGMW_Rzc_Start(uint32_t object) __asm__("_ZN13CCan_SGMW_Rzc5StartEv");
extern "C" uint32_t lifecycle_CCan_SGMW_Rzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1c9898: CCanVolvoOd::Start
extern "C" uint32_t
lifecycle_CCanVolvoOd_Start(uint32_t object) __asm__("_ZN11CCanVolvoOd5StartEv");
extern "C" uint32_t lifecycle_CCanVolvoOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1ce1da: CCanPorsCheDj::Stop
extern "C" uint32_t
lifecycle_CCanPorsCheDj_Stop(uint32_t object) __asm__("_ZN13CCanPorsCheDj4StopEv");
extern "C" uint32_t lifecycle_CCanPorsCheDj_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1ce93e: CCanNissanBnr::Stop
extern "C" uint32_t
lifecycle_CCanNissanBnr_Stop(uint32_t object) __asm__("_ZN13CCanNissanBnr4StopEv");
extern "C" uint32_t lifecycle_CCanNissanBnr_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1cf44a: CCanBenzLht::Start
extern "C" uint32_t
lifecycle_CCanBenzLht_Start(uint32_t object) __asm__("_ZN11CCanBenzLht5StartEv");
extern "C" uint32_t lifecycle_CCanBenzLht_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1caa4a: CCanBmwE39Od::Start
extern "C" uint32_t
lifecycle_CCanBmwE39Od_Start(uint32_t object) __asm__("_ZN12CCanBmwE39Od5StartEv");
extern "C" uint32_t lifecycle_CCanBmwE39Od_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x1cab62: CCanNissanQuestOd::Stop
extern "C" uint32_t
lifecycle_CCanNissanQuestOd_Stop(uint32_t object) __asm__("_ZN17CCanNissanQuestOd4StopEv");
extern "C" uint32_t lifecycle_CCanNissanQuestOd_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1cab6c: CCanNissanQuestOd::Start
extern "C" uint32_t
lifecycle_CCanNissanQuestOd_Start(uint32_t object) __asm__("_ZN17CCanNissanQuestOd5StartEv");
extern "C" uint32_t lifecycle_CCanNissanQuestOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    return 0;
}
// 0x1d1454: CCanNissanInfinitiLz::Start
extern "C" uint32_t
lifecycle_CCanNissanInfinitiLz_Start(uint32_t object) __asm__("_ZN20CCanNissanInfinitiLz5StartEv");
extern "C" uint32_t lifecycle_CCanNissanInfinitiLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1d1962: CCanWingle6_Od::Start
extern "C" uint32_t
lifecycle_CCanWingle6_Od_Start(uint32_t object) __asm__("_ZN14CCanWingle6_Od5StartEv");
extern "C" uint32_t lifecycle_CCanWingle6_Od_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1d1f14: CCanFreemontXc::Start
extern "C" uint32_t
lifecycle_CCanFreemontXc_Start(uint32_t object) __asm__("_ZN14CCanFreemontXc5StartEv");
extern "C" uint32_t lifecycle_CCanFreemontXc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1cfcca: CCanOpelAntaraLz::Start
extern "C" uint32_t
lifecycle_CCanOpelAntaraLz_Start(uint32_t object) __asm__("_ZN16CCanOpelAntaraLz5StartEv");
extern "C" uint32_t lifecycle_CCanOpelAntaraLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x1d4758: CCanSubuarLz::Start
extern "C" uint32_t
lifecycle_CCanSubuarLz_Start(uint32_t object) __asm__("_ZN12CCanSubuarLz5StartEv");
extern "C" uint32_t lifecycle_CCanSubuarLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    result = sleep_native(10u);
    return 0;
}
// 0x1d55c0: CCanCadillacEscaladeOd::Start
extern "C" uint32_t lifecycle_CCanCadillacEscaladeOd_Start(uint32_t object) __asm__(
    "_ZN22CCanCadillacEscaladeOd5StartEv");
extern "C" uint32_t lifecycle_CCanCadillacEscaladeOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1d5b82: CCan_CCPoer_Lz::Start
extern "C" uint32_t
lifecycle_CCan_CCPoer_Lz_Start(uint32_t object) __asm__("_ZN14CCan_CCPoer_Lz5StartEv");
extern "C" uint32_t lifecycle_CCan_CCPoer_Lz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1d700c: CCanSsangYongRzc::Stop
extern "C" uint32_t
lifecycle_CCanSsangYongRzc_Stop(uint32_t object) __asm__("_ZN16CCanSsangYongRzc4StopEv");
extern "C" uint32_t lifecycle_CCanSsangYongRzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1d7016: CCanSsangYongRzc::Start
extern "C" uint32_t
lifecycle_CCanSsangYongRzc_Start(uint32_t object) __asm__("_ZN16CCanSsangYongRzc5StartEv");
extern "C" uint32_t lifecycle_CCanSsangYongRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1d2a2a: CCanBwmMiniLz::Start
extern "C" uint32_t
lifecycle_CCanBwmMiniLz_Start(uint32_t object) __asm__("_ZN13CCanBwmMiniLz5StartEv");
extern "C" uint32_t lifecycle_CCanBwmMiniLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1d30e6: CCanToyotaXc::Stop
extern "C" uint32_t
lifecycle_CCanToyotaXc_Stop(uint32_t object) __asm__("_ZN12CCanToyotaXc4StopEv");
extern "C" uint32_t lifecycle_CCanToyotaXc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1d30f0: CCanToyotaXc::Start
extern "C" uint32_t
lifecycle_CCanToyotaXc_Start(uint32_t object) __asm__("_ZN12CCanToyotaXc5StartEv");
extern "C" uint32_t lifecycle_CCanToyotaXc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    return 0;
}
// 0x1d7aa4: CCanBusESSE::Start
extern "C" uint32_t
lifecycle_CCanBusESSE_Start(uint32_t object) __asm__("_ZN11CCanBusESSE5StartEv");
extern "C" uint32_t lifecycle_CCanBusESSE_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1d8afa: CCanIvecoOs48vRzc::Stop
extern "C" uint32_t
lifecycle_CCanIvecoOs48vRzc_Stop(uint32_t object) __asm__("_ZN17CCanIvecoOs48vRzc4StopEv");
extern "C" uint32_t lifecycle_CCanIvecoOs48vRzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1d8e3e: CCanToyotaRdw::Stop
extern "C" uint32_t
lifecycle_CCanToyotaRdw_Stop(uint32_t object) __asm__("_ZN13CCanToyotaRdw4StopEv");
extern "C" uint32_t lifecycle_CCanToyotaRdw_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1da5b4: CCanFiatDj::Stop
extern "C" uint32_t lifecycle_CCanFiatDj_Stop(uint32_t object) __asm__("_ZN10CCanFiatDj4StopEv");
extern "C" uint32_t lifecycle_CCanFiatDj_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1db95e: CCanNissanQrvLz::Stop
extern "C" uint32_t
lifecycle_CCanNissanQrvLz_Stop(uint32_t object) __asm__("_ZN15CCanNissanQrvLz4StopEv");
extern "C" uint32_t lifecycle_CCanNissanQrvLz_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1db968: CCanNissanQrvLz::Start
extern "C" uint32_t
lifecycle_CCanNissanQrvLz_Start(uint32_t object) __asm__("_ZN15CCanNissanQrvLz5StartEv");
extern "C" uint32_t lifecycle_CCanNissanQrvLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    return 0;
}
// 0x1dbbda: CCanHondaSpiriorLz::Start
extern "C" uint32_t
lifecycle_CCanHondaSpiriorLz_Start(uint32_t object) __asm__("_ZN18CCanHondaSpiriorLz5StartEv");
extern "C" uint32_t lifecycle_CCanHondaSpiriorLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1dbbf6: CCanHondaSpiriorLz::Stop
extern "C" uint32_t
lifecycle_CCanHondaSpiriorLz_Stop(uint32_t object) __asm__("_ZN18CCanHondaSpiriorLz4StopEv");
extern "C" uint32_t lifecycle_CCanHondaSpiriorLz_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1dd258: CCanYuTongFl::Start
extern "C" uint32_t
lifecycle_CCanYuTongFl_Start(uint32_t object) __asm__("_ZN12CCanYuTongFl5StartEv");
extern "C" uint32_t lifecycle_CCanYuTongFl_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1dd4e0: CCanLandRover_Rzc::Start
extern "C" uint32_t
lifecycle_CCanLandRover_Rzc_Start(uint32_t object) __asm__("_ZN17CCanLandRover_Rzc5StartEv");
extern "C" uint32_t lifecycle_CCanLandRover_Rzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1ddcf8: CCanCcTankTs::Start
extern "C" uint32_t
lifecycle_CCanCcTankTs_Start(uint32_t object) __asm__("_ZN12CCanCcTankTs5StartEv");
extern "C" uint32_t lifecycle_CCanCcTankTs_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1dde8c: CCanBzC200Lz::Start
extern "C" uint32_t
lifecycle_CCanBzC200Lz_Start(uint32_t object) __asm__("_ZN12CCanBzC200Lz5StartEv");
extern "C" uint32_t lifecycle_CCanBzC200Lz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1de654: CCanFordTransitOd::Start
extern "C" uint32_t
lifecycle_CCanFordTransitOd_Start(uint32_t object) __asm__("_ZN17CCanFordTransitOd5StartEv");
extern "C" uint32_t lifecycle_CCanFordTransitOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1de660: CCanFordTransitOd::Stop
extern "C" uint32_t
lifecycle_CCanFordTransitOd_Stop(uint32_t object) __asm__("_ZN17CCanFordTransitOd4StopEv");
extern "C" uint32_t lifecycle_CCanFordTransitOd_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1dee62: CCanAudiXp::Start
extern "C" uint32_t lifecycle_CCanAudiXp_Start(uint32_t object) __asm__("_ZN10CCanAudiXp5StartEv");
extern "C" uint32_t lifecycle_CCanAudiXp_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1dee7e: CCanAudiXp::Stop
extern "C" uint32_t lifecycle_CCanAudiXp_Stop(uint32_t object) __asm__("_ZN10CCanAudiXp4StopEv");
extern "C" uint32_t lifecycle_CCanAudiXp_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1df25e: CCanFordRp3Xp::Stop
extern "C" uint32_t
lifecycle_CCanFordRp3Xp_Stop(uint32_t object) __asm__("_ZN13CCanFordRp3Xp4StopEv");
extern "C" uint32_t lifecycle_CCanFordRp3Xp_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1e6cf6: CCanBaicEleOd::Start
extern "C" uint32_t
lifecycle_CCanBaicEleOd_Start(uint32_t object) __asm__("_ZN13CCanBaicEleOd5StartEv");
extern "C" uint32_t lifecycle_CCanBaicEleOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x1e771e: CCanLincolnOd::Start
extern "C" uint32_t
lifecycle_CCanLincolnOd_Start(uint32_t object) __asm__("_ZN13CCanLincolnOd5StartEv");
extern "C" uint32_t lifecycle_CCanLincolnOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1e1134: CCanLandRoverFreelander_Lz::Start
extern "C" uint32_t lifecycle_CCanLandRoverFreelander_Lz_Start(uint32_t object) __asm__(
    "_ZN26CCanLandRoverFreelander_Lz5StartEv");
extern "C" uint32_t lifecycle_CCanLandRoverFreelander_Lz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1e162a: CCanSubaruForesterXbs::Stop
extern "C" uint32_t
lifecycle_CCanSubaruForesterXbs_Stop(uint32_t object) __asm__("_ZN21CCanSubaruForesterXbs4StopEv");
extern "C" uint32_t lifecycle_CCanSubaruForesterXbs_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1e1634: CCanSubaruForesterXbs::Start
extern "C" uint32_t lifecycle_CCanSubaruForesterXbs_Start(uint32_t object) __asm__(
    "_ZN21CCanSubaruForesterXbs5StartEv");
extern "C" uint32_t lifecycle_CCanSubaruForesterXbs_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1e8902: CCanSailSky32Ts::Start
extern "C" uint32_t
lifecycle_CCanSailSky32Ts_Start(uint32_t object) __asm__("_ZN15CCanSailSky32Ts5StartEv");
extern "C" uint32_t lifecycle_CCanSailSky32Ts_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1e8cb2: CCan_Iveco_Import_Od::Stop
extern "C" uint32_t
lifecycle_CCan_Iveco_Import_Od_Stop(uint32_t object) __asm__("_ZN20CCan_Iveco_Import_Od4StopEv");
extern "C" uint32_t lifecycle_CCan_Iveco_Import_Od_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1e8cbc: CCan_Iveco_Import_Od::Start
extern "C" uint32_t
lifecycle_CCan_Iveco_Import_Od_Start(uint32_t object) __asm__("_ZN20CCan_Iveco_Import_Od5StartEv");
extern "C" uint32_t lifecycle_CCan_Iveco_Import_Od_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1e9aa8: CCanNissanBy::Stop
extern "C" uint32_t
lifecycle_CCanNissanBy_Stop(uint32_t object) __asm__("_ZN12CCanNissanBy4StopEv");
extern "C" uint32_t lifecycle_CCanNissanBy_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x11baf8: CCanGolfBase::Start
extern "C" uint32_t
lifecycle_CCanGolfBase_Start(uint32_t object) __asm__("_ZN12CCanGolfBase5StartEv");
extern "C" uint32_t lifecycle_CCanGolfBase_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 1;
}
// 0x1e03d0: CCanJnzq24VTS::Stop
extern "C" uint32_t
lifecycle_CCanJnzq24VTS_Stop(uint32_t object) __asm__("_ZN13CCanJnzq24VTS4StopEv");
extern "C" uint32_t lifecycle_CCanJnzq24VTS_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1e0b0e: CCanHondaAccord9Dj::Stop
extern "C" uint32_t
lifecycle_CCanHondaAccord9Dj_Stop(uint32_t object) __asm__("_ZN18CCanHondaAccord9Dj4StopEv");
extern "C" uint32_t lifecycle_CCanHondaAccord9Dj_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1e4302: CCanBenzVitoLz::Start
extern "C" uint32_t
lifecycle_CCanBenzVitoLz_Start(uint32_t object) __asm__("_ZN14CCanBenzVitoLz5StartEv");
extern "C" uint32_t lifecycle_CCanBenzVitoLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1ebcb6: CCanFordMustangLz::Stop
extern "C" uint32_t
lifecycle_CCanFordMustangLz_Stop(uint32_t object) __asm__("_ZN17CCanFordMustangLz4StopEv");
extern "C" uint32_t lifecycle_CCanFordMustangLz_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1ed1c8: CCanDayunTS::Start
extern "C" uint32_t
lifecycle_CCanDayunTS_Start(uint32_t object) __asm__("_ZN11CCanDayunTS5StartEv");
extern "C" uint32_t lifecycle_CCanDayunTS_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1ede06: CCanAlfaRomeoLz::Start
extern "C" uint32_t
lifecycle_CCanAlfaRomeoLz_Start(uint32_t object) __asm__("_ZN15CCanAlfaRomeoLz5StartEv");
extern "C" uint32_t lifecycle_CCanAlfaRomeoLz_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 0;
}
// 0x1ee7c0: CCanBaicYxX5Ts::Start
extern "C" uint32_t
lifecycle_CCanBaicYxX5Ts_Start(uint32_t object) __asm__("_ZN14CCanBaicYxX5Ts5StartEv");
extern "C" uint32_t lifecycle_CCanBaicYxX5Ts_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(1u);
    result = connect_native(object);
    return 0;
}
// 0x1f89f0: CCanShacManRzc::Start
extern "C" uint32_t
lifecycle_CCanShacManRzc_Start(uint32_t object) __asm__("_ZN14CCanShacManRzc5StartEv");
extern "C" uint32_t lifecycle_CCanShacManRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 1;
}
// 0x1f8e46: CCanInfinitiRzc::Start
extern "C" uint32_t
lifecycle_CCanInfinitiRzc_Start(uint32_t object) __asm__("_ZN15CCanInfinitiRzc5StartEv");
extern "C" uint32_t lifecycle_CCanInfinitiRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1f8e52: CCanInfinitiRzc::Stop
extern "C" uint32_t
lifecycle_CCanInfinitiRzc_Stop(uint32_t object) __asm__("_ZN15CCanInfinitiRzc4StopEv");
extern "C" uint32_t lifecycle_CCanInfinitiRzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1f9a56: CCan_Zlzk_Yjy01_Ts::Stop
extern "C" uint32_t
lifecycle_CCan_Zlzk_Yjy01_Ts_Stop(uint32_t object) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts4StopEv");
extern "C" uint32_t lifecycle_CCan_Zlzk_Yjy01_Ts_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1f9a60: CCan_Zlzk_Yjy01_Ts::Start
extern "C" uint32_t
lifecycle_CCan_Zlzk_Yjy01_Ts_Start(uint32_t object) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts5StartEv");
extern "C" uint32_t lifecycle_CCan_Zlzk_Yjy01_Ts_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1f34f0: CCanPeroduaRzc::Stop
extern "C" uint32_t
lifecycle_CCanPeroduaRzc_Stop(uint32_t object) __asm__("_ZN14CCanPeroduaRzc4StopEv");
extern "C" uint32_t lifecycle_CCanPeroduaRzc_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1f38b8: CCanMahinddaRzc::Start
extern "C" uint32_t
lifecycle_CCanMahinddaRzc_Start(uint32_t object) __asm__("_ZN15CCanMahinddaRzc5StartEv");
extern "C" uint32_t lifecycle_CCanMahinddaRzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1fa5aa: CCanZxAutoOD::Start
extern "C" uint32_t
lifecycle_CCanZxAutoOD_Start(uint32_t object) __asm__("_ZN12CCanZxAutoOD5StartEv");
extern "C" uint32_t lifecycle_CCanZxAutoOD_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    return 0;
}
// 0x1fa5b6: CCanZxAutoOD::Stop
extern "C" uint32_t
lifecycle_CCanZxAutoOD_Stop(uint32_t object) __asm__("_ZN12CCanZxAutoOD4StopEv");
extern "C" uint32_t lifecycle_CCanZxAutoOD_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1faa70: CCanDffgSx5Xzc::Start
extern "C" uint32_t
lifecycle_CCanDffgSx5Xzc_Start(uint32_t object) __asm__("_ZN14CCanDffgSx5Xzc5StartEv");
extern "C" uint32_t lifecycle_CCanDffgSx5Xzc_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1fb028: CCanG2Ts::Stop
extern "C" uint32_t lifecycle_CCanG2Ts_Stop(uint32_t object) __asm__("_ZN8CCanG2Ts4StopEv");
extern "C" uint32_t lifecycle_CCanG2Ts_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 1;
}
// 0x1fb032: CCanG2Ts::Start
extern "C" uint32_t lifecycle_CCanG2Ts_Start(uint32_t object) __asm__("_ZN8CCanG2Ts5StartEv");
extern "C" uint32_t lifecycle_CCanG2Ts_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(50u);
    result = connect_native(object);
    return 1;
}
// 0x1f5a1a: CCanCayenneTd::Start
extern "C" uint32_t
lifecycle_CCanCayenneTd_Start(uint32_t object) __asm__("_ZN13CCanCayenneTd5StartEv");
extern "C" uint32_t lifecycle_CCanCayenneTd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1f1192: CCanToyotaTs::Stop
extern "C" uint32_t
lifecycle_CCanToyotaTs_Stop(uint32_t object) __asm__("_ZN12CCanToyotaTs4StopEv");
extern "C" uint32_t lifecycle_CCanToyotaTs_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1f119c: CCanToyotaTs::Start
extern "C" uint32_t
lifecycle_CCanToyotaTs_Start(uint32_t object) __asm__("_ZN12CCanToyotaTs5StartEv");
extern "C" uint32_t lifecycle_CCanToyotaTs_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    result = sleep_native(5u);
    return 0;
}
// 0x1f31b4: CCanDfXnyOd::Start
extern "C" uint32_t
lifecycle_CCanDfXnyOd_Start(uint32_t object) __asm__("_ZN11CCanDfXnyOd5StartEv");
extern "C" uint32_t lifecycle_CCanDfXnyOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1f6934: CCan_Naveco_Ts::Stop
extern "C" uint32_t
lifecycle_CCan_Naveco_Ts_Stop(uint32_t object) __asm__("_ZN14CCan_Naveco_Ts4StopEv");
extern "C" uint32_t lifecycle_CCan_Naveco_Ts_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1f693e: CCan_Naveco_Ts::Start
extern "C" uint32_t
lifecycle_CCan_Naveco_Ts_Start(uint32_t object) __asm__("_ZN14CCan_Naveco_Ts5StartEv");
extern "C" uint32_t lifecycle_CCan_Naveco_Ts_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1fd0f2: CCan_Beiben_BB94_Ts::Stop
extern "C" uint32_t
lifecycle_CCan_Beiben_BB94_Ts_Stop(uint32_t object) __asm__("_ZN19CCan_Beiben_BB94_Ts4StopEv");
extern "C" uint32_t lifecycle_CCan_Beiben_BB94_Ts_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1fd0fc: CCan_Beiben_BB94_Ts::Start
extern "C" uint32_t
lifecycle_CCan_Beiben_BB94_Ts_Start(uint32_t object) __asm__("_ZN19CCan_Beiben_BB94_Ts5StartEv");
extern "C" uint32_t lifecycle_CCan_Beiben_BB94_Ts_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1fd2d4: CCanFotonOd::Start
extern "C" uint32_t
lifecycle_CCanFotonOd_Start(uint32_t object) __asm__("_ZN11CCanFotonOd5StartEv");
extern "C" uint32_t lifecycle_CCanFotonOd_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = connect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x1fd9ee: CCan_Shudu_8686_Ts::Stop
extern "C" uint32_t
lifecycle_CCan_Shudu_8686_Ts_Stop(uint32_t object) __asm__("_ZN18CCan_Shudu_8686_Ts4StopEv");
extern "C" uint32_t lifecycle_CCan_Shudu_8686_Ts_Stop(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    return 0;
}
// 0x1fd9f8: CCan_Shudu_8686_Ts::Start
extern "C" uint32_t
lifecycle_CCan_Shudu_8686_Ts_Start(uint32_t object) __asm__("_ZN18CCan_Shudu_8686_Ts5StartEv");
extern "C" uint32_t lifecycle_CCan_Shudu_8686_Ts_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0x13e304: CCanCheryTiggo::Start
extern "C" uint32_t
lifecycle_CCanCheryTiggo_Start(uint32_t object) __asm__("_ZN14CCanCheryTiggo5StartEv");
extern "C" uint32_t lifecycle_CCanCheryTiggo_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(10u);
    result = connect_native(object);
    return 0;
}
// 0xc9d4c: CCanVolkswagen::Start
extern "C" uint32_t
lifecycle_CCanVolkswagen_Start(uint32_t object) __asm__("_ZN14CCanVolkswagen5StartEv");
extern "C" uint32_t lifecycle_CCanVolkswagen_Start(uint32_t object) {
    [[maybe_unused]] uint32_t result = object;
    result = disconnect_native(object);
    result = sleep_native(5u);
    result = connect_native(object);
    return 0;
}
