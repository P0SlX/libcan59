// Generated only from complete, recognized constructor bodies.
#include "can59/abi/Constructors.hpp"
#include "can59/abi/Vtables.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" void set_type(uint32_t, uint32_t) __asm__("_ZN4CCan10SetCanTypeEj");
extern "C" void set_subtype_max(uint32_t, uint32_t) __asm__("_ZN4CCan13SetSubTypeMaxEj");
template <class T> static void write(uint32_t object, unsigned offset, T value) {
    std::memcpy(reinterpret_cast<void*>(uintptr_t(object + offset)), &value, sizeof value);
}

extern "C" uint32_t construct_base_0(uint32_t) __asm__("_ZN10CCanType2DC2Ev");
extern "C" uint32_t construct_base_1(uint32_t) __asm__("_ZN10CCanTypeFDC2Ev");
extern "C" uint32_t construct_base_2(uint32_t) __asm__("_ZN11CCanTypeFD2C2Ev");
extern "C" uint32_t construct_base_3(uint32_t) __asm__("_ZN12CCanType2E_SC2Ev");
extern "C" uint32_t construct_base_4(uint32_t) __asm__("_ZN12CCanType5AA5C2Ev");
extern "C" uint32_t construct_base_5(uint32_t) __asm__("_ZN12CCanTypeFDFCC2Ev");
extern "C" uint32_t construct_base_6(uint32_t) __asm__("_ZN14CCanChrOthBaseC2Ev");
extern "C" uint32_t construct_base_7(uint32_t) __asm__("_ZN14CCanTypeWcAA55C2Ev");
extern "C" uint32_t construct_base_8(uint32_t) __asm__("_ZN14CCanTypeXpAA55C2Ev");
extern "C" uint32_t construct_base_9(uint32_t) __asm__("_ZN4CCanC2Ev");
extern "C" uint32_t construct_base_10(uint32_t) __asm__("_ZN8CCanPg2xC1Ev");
// 0x1205d4: CCanHondaOldSys
extern "C" uint32_t
constructor_CCanHondaOldSys_CCanHondaOldSys(uint32_t object) __asm__("_ZN15CCanHondaOldSysC1Ev");
extern "C" uint32_t constructor_CCanHondaOldSys_CCanHondaOldSys(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248768 + 2));
    set_type(object, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 20u);
    write<uint32_t>(object, 3948u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3944u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3968u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3972u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHondaOldSys_CCanHondaOldSys_alias0(uint32_t) __asm__("_ZN15CCanHondaOldSysC2Ev")
        __attribute__((alias("_ZN15CCanHondaOldSysC1Ev")));
// 0x12c750: CCanTrumpchi
extern "C" uint32_t
constructor_CCanTrumpchi_CCanTrumpchi(uint32_t object) __asm__("_ZN12CCanTrumpchiC1Ev");
extern "C" uint32_t constructor_CCanTrumpchi_CCanTrumpchi(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248be8 + 2));
    set_type(object, 17u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 208u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4104u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4197u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4140u)), 0, 56u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4096u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4100u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4196u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4208u, static_cast<uint32_t>(0u));
    set_subtype_max(object, 21u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4212u)), 0, 4u);
    write<uint8_t>(object, 4216u, static_cast<uint8_t>(15u));
    write<uint8_t>(object, 4217u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4220u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4224u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTrumpchi_CCanTrumpchi_alias0(uint32_t) __asm__("_ZN12CCanTrumpchiC2Ev")
        __attribute__((alias("_ZN12CCanTrumpchiC1Ev")));
// 0x12dd7c: CCanRW550
extern "C" uint32_t constructor_CCanRW550_CCanRW550(uint32_t object) __asm__("_ZN9CCanRW550C1Ev");
extern "C" uint32_t constructor_CCanRW550_CCanRW550(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248ca8 + 2));
    set_type(object, 18u);
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(255u));
    write<uint16_t>(object, 3872u, static_cast<uint16_t>(255u));
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanRW550_CCanRW550_alias0(uint32_t) __asm__("_ZN9CCanRW550C2Ev")
    __attribute__((alias("_ZN9CCanRW550C1Ev")));
// 0x12e004: CCanCrosstour14
extern "C" uint32_t
constructor_CCanCrosstour14_CCanCrosstour14(uint32_t object) __asm__("_ZN15CCanCrosstour14C1Ev");
extern "C" uint32_t constructor_CCanCrosstour14_CCanCrosstour14(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248d08 + 2));
    set_type(object, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 412u);
    write<uint32_t>(object, 4388u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4392u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4284u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4340u)), 0, 48u);
    write<uint8_t>(object, 4393u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4396u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4400u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCrosstour14_CCanCrosstour14_alias0(uint32_t) __asm__("_ZN15CCanCrosstour14C2Ev")
        __attribute__((alias("_ZN15CCanCrosstour14C1Ev")));
// 0x12ed2c: CCanRzB70
extern "C" uint32_t constructor_CCanRzB70_CCanRzB70(uint32_t object) __asm__("_ZN9CCanRzB70C1Ev");
extern "C" uint32_t constructor_CCanRzB70_CCanRzB70(uint32_t object) {
    construct_base_1(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248e28 + 2));
    set_type(object, 22u);
    write<uint32_t>(object, 3872u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 16u);
    write<uint8_t>(object, 3900u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanRzB70_CCanRzB70_alias0(uint32_t) __asm__("_ZN9CCanRzB70C2Ev")
    __attribute__((alias("_ZN9CCanRzB70C1Ev")));
// 0x12f470: CCanBX80
extern "C" uint32_t constructor_CCanBX80_CCanBX80(uint32_t object) __asm__("_ZN8CCanBX80C1Ev");
extern "C" uint32_t constructor_CCanBX80_CCanBX80(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248ee8 + 2));
    set_type(object, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBX80_CCanBX80_alias0(uint32_t) __asm__("_ZN8CCanBX80C2Ev")
    __attribute__((alias("_ZN8CCanBX80C1Ev")));
// 0x12f9e4: CCanRoewe950
extern "C" uint32_t
constructor_CCanRoewe950_CCanRoewe950(uint32_t object) __asm__("_ZN12CCanRoewe950C1Ev");
extern "C" uint32_t constructor_CCanRoewe950_CCanRoewe950(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248f48 + 2));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3879u)), 0, 7u);
    set_type(object, 25u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3894u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanRoewe950_CCanRoewe950_alias0(uint32_t) __asm__("_ZN12CCanRoewe950C2Ev")
        __attribute__((alias("_ZN12CCanRoewe950C1Ev")));
// 0x1300ac: CCanMG_GS
extern "C" uint32_t constructor_CCanMG_GS_CCanMG_GS(uint32_t object) __asm__("_ZN9CCanMG_GSC1Ev");
extern "C" uint32_t constructor_CCanMG_GS_CCanMG_GS(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248fa8 + 2));
    set_type(object, 26u);
    set_subtype_max(object, 15u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4074u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4075u)), 0, 8u);
    write<uint32_t>(object, 4084u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 14u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3886u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3930u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3937u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 388u)), 0, 344u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4088u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3996u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4002u)), 0, 72u);
    write<uint32_t>(object, 4096u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4100u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMG_GS_CCanMG_GS_alias0(uint32_t) __asm__("_ZN9CCanMG_GSC2Ev")
    __attribute__((alias("_ZN9CCanMG_GSC1Ev")));
// 0x131158: CCanJACRefine
extern "C" uint32_t
constructor_CCanJACRefine_CCanJACRefine(uint32_t object) __asm__("_ZN13CCanJACRefineC1Ev");
extern "C" uint32_t constructor_CCanJACRefine_CCanJACRefine(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249008 + 2));
    set_type(object, 27u);
    set_subtype_max(object, 7u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4120u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4121u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4129u)), 0, 8u);
    write<uint8_t>(object, 4129u, static_cast<uint8_t>(255u));
    write<uint32_t>(object, 4140u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4144u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3976u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3996u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4028u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4072u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4096u)), 0, 24u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanJACRefine_CCanJACRefine_alias0(uint32_t) __asm__("_ZN13CCanJACRefineC2Ev")
        __attribute__((alias("_ZN13CCanJACRefineC1Ev")));
// 0x133394: CCanZTClound100
extern "C" uint32_t
constructor_CCanZTClound100_CCanZTClound100(uint32_t object) __asm__("_ZN15CCanZTClound100C1Ev");
extern "C" uint32_t constructor_CCanZTClound100_CCanZTClound100(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2490d8 + 2));
    set_type(object, 30u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3948u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3976u)), 0, 64u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4040u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4096u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4120u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4160u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4180u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4200u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4240u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4276u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4304u)), 0, 32u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanZTClound100_CCanZTClound100_alias0(uint32_t) __asm__("_ZN15CCanZTClound100C2Ev")
        __attribute__((alias("_ZN15CCanZTClound100C1Ev")));
// 0x133b4c: CCanB30_16
extern "C" uint32_t
constructor_CCanB30_16_CCanB30_16(uint32_t object) __asm__("_ZN10CCanB30_16C1Ev");
extern "C" uint32_t constructor_CCanB30_16_CCanB30_16(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249138 + 2));
    set_type(object, 31u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanB30_16_CCanB30_16_alias0(uint32_t) __asm__("_ZN10CCanB30_16C2Ev")
        __attribute__((alias("_ZN10CCanB30_16C1Ev")));
// 0x133d74: CCanBenzB200
extern "C" uint32_t
constructor_CCanBenzB200_CCanBenzB200(uint32_t object) __asm__("_ZN12CCanBenzB200C1Ev");
extern "C" uint32_t constructor_CCanBenzB200_CCanBenzB200(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249198 + 2));
    set_type(object, 32u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzB200_CCanBenzB200_alias0(uint32_t) __asm__("_ZN12CCanBenzB200C2Ev")
        __attribute__((alias("_ZN12CCanBenzB200C1Ev")));
// 0x133ed4: CCanHcBZCommon
extern "C" uint32_t
constructor_CCanHcBZCommon_CCanHcBZCommon(uint32_t object) __asm__("_ZN14CCanHcBZCommonC1Ev");
extern "C" uint32_t constructor_CCanHcBZCommon_CCanHcBZCommon(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2491f8 + 2));
    set_type(object, 33u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHcBZCommon_CCanHcBZCommon_alias0(uint32_t) __asm__("_ZN14CCanHcBZCommonC2Ev")
        __attribute__((alias("_ZN14CCanHcBZCommonC1Ev")));
// 0x134320: CCanFIAT
extern "C" uint32_t constructor_CCanFIAT_CCanFIAT(uint32_t object) __asm__("_ZN8CCanFIATC1Ev");
extern "C" uint32_t constructor_CCanFIAT_CCanFIAT(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249258 + 2));
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1080u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3869u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3873u)), 0, 3u);
    set_type(object, 36u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanFIAT_CCanFIAT_alias0(uint32_t) __asm__("_ZN8CCanFIATC2Ev")
    __attribute__((alias("_ZN8CCanFIATC1Ev")));
// 0x1345a8: CCanBravo
extern "C" uint32_t constructor_CCanBravo_CCanBravo(uint32_t object) __asm__("_ZN9CCanBravoC1Ev");
extern "C" uint32_t constructor_CCanBravo_CCanBravo(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2492b8 + 2));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 5u);
    set_type(object, 37u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBravo_CCanBravo_alias0(uint32_t) __asm__("_ZN9CCanBravoC2Ev")
    __attribute__((alias("_ZN9CCanBravoC1Ev")));
// 0x1346c0: CCanPg508
extern "C" uint32_t constructor_CCanPg508_CCanPg508(uint32_t object) __asm__("_ZN9CCanPg508C1Ev");
extern "C" uint32_t constructor_CCanPg508_CCanPg508(uint32_t object) {
    construct_base_1(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249318 + 2));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1104u)), 0, 16u);
    set_type(object, 34u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanPg508_CCanPg508_alias0(uint32_t) __asm__("_ZN9CCanPg508C2Ev")
    __attribute__((alias("_ZN9CCanPg508C1Ev")));
// 0x134a6c: CCanFluence
extern "C" uint32_t
constructor_CCanFluence_CCanFluence(uint32_t object) __asm__("_ZN11CCanFluenceC1Ev");
extern "C" uint32_t constructor_CCanFluence_CCanFluence(uint32_t object) {
    construct_base_1(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249378 + 2));
    set_type(object, 35u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFluence_CCanFluence_alias0(uint32_t) __asm__("_ZN11CCanFluenceC2Ev")
        __attribute__((alias("_ZN11CCanFluenceC1Ev")));
// 0x137480: CCanMZD3_Axela
extern "C" uint32_t
constructor_CCanMZD3_Axela_CCanMZD3_Axela(uint32_t object) __asm__("_ZN14CCanMZD3_AxelaC1Ev");
extern "C" uint32_t constructor_CCanMZD3_Axela_CCanMZD3_Axela(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2494b8 + 2));
    set_type(object, 39u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4006u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4008u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 98u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3990u)), 0, 16u);
    write<uint32_t>(object, 4012u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanMZD3_Axela_CCanMZD3_Axela_alias0(uint32_t) __asm__("_ZN14CCanMZD3_AxelaC2Ev")
        __attribute__((alias("_ZN14CCanMZD3_AxelaC1Ev")));
// 0x137b30: CCanBenzSmart
extern "C" uint32_t
constructor_CCanBenzSmart_CCanBenzSmart(uint32_t object) __asm__("_ZN13CCanBenzSmartC1Ev");
extern "C" uint32_t constructor_CCanBenzSmart_CCanBenzSmart(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249518 + 2));
    set_type(object, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    write<uint8_t>(object, 3880u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3881u)), 0, 8u);
    write<uint32_t>(object, 3892u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3896u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzSmart_CCanBenzSmart_alias0(uint32_t) __asm__("_ZN13CCanBenzSmartC2Ev")
        __attribute__((alias("_ZN13CCanBenzSmartC1Ev")));
// 0x137fc0: CCanCayenne
extern "C" uint32_t
constructor_CCanCayenne_CCanCayenne(uint32_t object) __asm__("_ZN11CCanCayenneC1Ev");
extern "C" uint32_t constructor_CCanCayenne_CCanCayenne(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249578 + 2));
    set_type(object, 41u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3865u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3866u)), 0, 8u);
    write<uint8_t>(object, 3874u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3875u, static_cast<uint8_t>(255u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCayenne_CCanCayenne_alias0(uint32_t) __asm__("_ZN11CCanCayenneC2Ev")
        __attribute__((alias("_ZN11CCanCayenneC1Ev")));
// 0x13839c: CCanBMWHc
extern "C" uint32_t constructor_CCanBMWHc_CCanBMWHc(uint32_t object) __asm__("_ZN9CCanBMWHcC1Ev");
extern "C" uint32_t constructor_CCanBMWHc_CCanBMWHc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2495d8 + 2));
    set_type(object, 42u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3891u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 4u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3900u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3904u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBMWHc_CCanBMWHc_alias0(uint32_t) __asm__("_ZN9CCanBMWHcC2Ev")
    __attribute__((alias("_ZN9CCanBMWHcC1Ev")));
// 0x138c60: CCanAudiA3
extern "C" uint32_t
constructor_CCanAudiA3_CCanAudiA3(uint32_t object) __asm__("_ZN10CCanAudiA3C1Ev");
extern "C" uint32_t constructor_CCanAudiA3_CCanAudiA3(uint32_t object) {
    construct_base_8(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249698 + 2));
    set_type(object, 43u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAudiA3_CCanAudiA3_alias0(uint32_t) __asm__("_ZN10CCanAudiA3C2Ev")
        __attribute__((alias("_ZN10CCanAudiA3C1Ev")));
// 0x13a078: CCanPg3008Scr
extern "C" uint32_t
constructor_CCanPg3008Scr_CCanPg3008Scr(uint32_t object) __asm__("_ZN13CCanPg3008ScrC1Ev");
extern "C" uint32_t constructor_CCanPg3008Scr_CCanPg3008Scr(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249758 + 2));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 5u);
    set_type(object, 45u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPg3008Scr_CCanPg3008Scr_alias0(uint32_t) __asm__("_ZN13CCanPg3008ScrC2Ev")
        __attribute__((alias("_ZN13CCanPg3008ScrC1Ev")));
// 0x13a720: CCanVenucia
extern "C" uint32_t
constructor_CCanVenucia_CCanVenucia(uint32_t object) __asm__("_ZN11CCanVenuciaC1Ev");
extern "C" uint32_t constructor_CCanVenucia_CCanVenucia(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249818 + 2));
    set_type(object, 47u);
    set_subtype_max(object, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 9u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3873u)), 0, 4u);
    write<uint8_t>(object, 3877u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3878u)), 0, 8u);
    write<uint32_t>(object, 3888u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVenucia_CCanVenucia_alias0(uint32_t) __asm__("_ZN11CCanVenuciaC2Ev")
        __attribute__((alias("_ZN11CCanVenuciaC1Ev")));
// 0x13ad64: CCanB50_2013
extern "C" uint32_t
constructor_CCanB50_2013_CCanB50_2013(uint32_t object) __asm__("_ZN12CCanB50_2013C1Ev");
extern "C" uint32_t constructor_CCanB50_2013_CCanB50_2013(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249878 + 2));
    set_type(object, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanB50_2013_CCanB50_2013_alias0(uint32_t) __asm__("_ZN12CCanB50_2013C2Ev")
        __attribute__((alias("_ZN12CCanB50_2013C1Ev")));
// 0x13af34: CCanSenova
extern "C" uint32_t
constructor_CCanSenova_CCanSenova(uint32_t object) __asm__("_ZN10CCanSenovaC1Ev");
extern "C" uint32_t constructor_CCanSenova_CCanSenova(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2498d8 + 2));
    set_type(object, 49u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3988u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3989u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 88u);
    write<uint32_t>(object, 4000u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4008u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4012u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4016u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4408u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4409u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4410u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4412u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4416u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4420u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4421u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4422u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4424u, static_cast<uint32_t>(0u));
    set_subtype_max(object, 10u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSenova_CCanSenova_alias0(uint32_t) __asm__("_ZN10CCanSenovaC2Ev")
        __attribute__((alias("_ZN10CCanSenovaC1Ev")));
// 0x12a4d8: CCanHyundai
extern "C" uint32_t
constructor_CCanHyundai_CCanHyundai(uint32_t object) __asm__("_ZN11CCanHyundaiC1Ev");
extern "C" uint32_t constructor_CCanHyundai_CCanHyundai(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248ac8 + 2));
    set_type(object, 14u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 8u);
    write<uint8_t>(object, 3936u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3937u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3938u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3940u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3952u, static_cast<uint32_t>(0u));
    set_subtype_max(object, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3956u)), 0, 34u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 16u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3992u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3996u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4000u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHyundai_CCanHyundai_alias0(uint32_t) __asm__("_ZN11CCanHyundaiC2Ev")
        __attribute__((alias("_ZN11CCanHyundaiC1Ev")));
// 0x12b880: CCanChrysler
extern "C" uint32_t
constructor_CCanChrysler_CCanChrysler(uint32_t object) __asm__("_ZN12CCanChryslerC1Ev");
extern "C" uint32_t constructor_CCanChrysler_CCanChrysler(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248b28 + 2));
    set_type(object, 15u);
    write<uint8_t>(object, 3880u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChrysler_CCanChrysler_alias0(uint32_t) __asm__("_ZN12CCanChryslerC2Ev")
        __attribute__((alias("_ZN12CCanChryslerC1Ev")));
// 0x12bdd0: CCanBaojun
extern "C" uint32_t
constructor_CCanBaojun_CCanBaojun(uint32_t object) __asm__("_ZN10CCanBaojunC1Ev");
extern "C" uint32_t constructor_CCanBaojun_CCanBaojun(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248b88 + 2));
    set_type(object, 16u);
    write<uint8_t>(object, 3952u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3953u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3974u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 88u);
    write<uint8_t>(object, 3973u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3984u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBaojun_CCanBaojun_alias0(uint32_t) __asm__("_ZN10CCanBaojunC2Ev")
        __attribute__((alias("_ZN10CCanBaojunC1Ev")));
// 0x1c7ac8: CCanTeanaOld5Xc
extern "C" uint32_t
constructor_CCanTeanaOld5Xc_CCanTeanaOld5Xc(uint32_t object) __asm__("_ZN15CCanTeanaOld5XcC1Ev");
extern "C" uint32_t constructor_CCanTeanaOld5Xc_CCanTeanaOld5Xc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fbe8 + 2));
    set_type(object, 320u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 80u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4016u)), 0, 32u);
    write<uint8_t>(object, 4048u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4049u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTeanaOld5Xc_CCanTeanaOld5Xc_alias0(uint32_t) __asm__("_ZN15CCanTeanaOld5XcC2Ev")
        __attribute__((alias("_ZN15CCanTeanaOld5XcC1Ev")));
// 0x1c819c: CCanChryslerCnbt
extern "C" uint32_t
constructor_CCanChryslerCnbt_CCanChryslerCnbt(uint32_t object) __asm__("_ZN16CCanChryslerCnbtC1Ev");
extern "C" uint32_t constructor_CCanChryslerCnbt_CCanChryslerCnbt(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fc48 + 2));
    set_type(object, 321u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 390u);
    write<uint32_t>(object, 4264u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 4270u, static_cast<uint16_t>(0u));
    write<uint8_t>(object, 4269u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4268u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4272u)), 0, 64u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4336u)), 0, 64u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanChryslerCnbt_CCanChryslerCnbt_alias0(uint32_t) __asm__(
    "_ZN16CCanChryslerCnbtC2Ev") __attribute__((alias("_ZN16CCanChryslerCnbtC1Ev")));
// 0x1c8a3c: CCanFordXc
extern "C" uint32_t
constructor_CCanFordXc_CCanFordXc(uint32_t object) __asm__("_ZN10CCanFordXcC1Ev");
extern "C" uint32_t constructor_CCanFordXc_CCanFordXc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fca8 + 2));
    set_type(object, 322u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1076u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 136u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4056u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4092u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4160u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4176u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4188u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4232u)), 0, 112u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4344u)), 0, 8u);
    write<uint32_t>(object, 4356u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4352u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4360u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFordXc_CCanFordXc_alias0(uint32_t) __asm__("_ZN10CCanFordXcC2Ev")
        __attribute__((alias("_ZN10CCanFordXcC1Ev")));
// 0x1c97dc: CCan_SGMW_Rzc
extern "C" uint32_t
constructor_CCan_SGMW_Rzc_CCan_SGMW_Rzc(uint32_t object) __asm__("_ZN13CCan_SGMW_RzcC1Ev");
extern "C" uint32_t constructor_CCan_SGMW_Rzc_CCan_SGMW_Rzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fd08 + 2));
    set_type(object, 323u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_SGMW_Rzc_CCan_SGMW_Rzc_alias0(uint32_t) __asm__("_ZN13CCan_SGMW_RzcC2Ev")
        __attribute__((alias("_ZN13CCan_SGMW_RzcC1Ev")));
// 0x1264e8: CCanSailWc
extern "C" uint32_t
constructor_CCanSailWc_CCanSailWc(uint32_t object) __asm__("_ZN10CCanSailWcC1Ev");
extern "C" uint32_t constructor_CCanSailWc_CCanSailWc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248948 + 2));
    set_type(object, 10u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3865u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3866u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3867u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSailWc_CCanSailWc_alias0(uint32_t) __asm__("_ZN10CCanSailWcC2Ev")
        __attribute__((alias("_ZN10CCanSailWcC1Ev")));
// 0x1c98e4: CCanVolvoOd
extern "C" uint32_t
constructor_CCanVolvoOd_CCanVolvoOd(uint32_t object) __asm__("_ZN11CCanVolvoOdC1Ev");
extern "C" uint32_t constructor_CCanVolvoOd_CCanVolvoOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fd68 + 2));
    set_type(object, 324u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVolvoOd_CCanVolvoOd_alias0(uint32_t) __asm__("_ZN11CCanVolvoOdC2Ev")
        __attribute__((alias("_ZN11CCanVolvoOdC1Ev")));
// 0x1c9e84: CCanNeZaFl
extern "C" uint32_t
constructor_CCanNeZaFl_CCanNeZaFl(uint32_t object) __asm__("_ZN10CCanNeZaFlC1Ev");
extern "C" uint32_t constructor_CCanNeZaFl_CCanNeZaFl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fdc8 + 2));
    set_type(object, 325u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 29u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3917u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3976u)), 0, 19u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3995u)), 0, 51u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4046u)), 0, 8u);
    write<uint8_t>(object, 4054u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4055u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4056u, static_cast<uint8_t>(3u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3986u, static_cast<uint8_t>(255u));
    write<uint8_t>(object, 3985u, static_cast<uint8_t>(255u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanNeZaFl_CCanNeZaFl_alias0(uint32_t) __asm__("_ZN10CCanNeZaFlC2Ev")
        __attribute__((alias("_ZN10CCanNeZaFlC1Ev")));
// 0x1caa98: CCanBmwE39Od
extern "C" uint32_t
constructor_CCanBmwE39Od_CCanBmwE39Od(uint32_t object) __asm__("_ZN12CCanBmwE39OdC1Ev");
extern "C" uint32_t constructor_CCanBmwE39Od_CCanBmwE39Od(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fe28 + 2));
    set_type(object, 326u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBmwE39Od_CCanBmwE39Od_alias0(uint32_t) __asm__("_ZN12CCanBmwE39OdC2Ev")
        __attribute__((alias("_ZN12CCanBmwE39OdC1Ev")));
// 0x1cabb8: CCanNissanQuestOd
extern "C" uint32_t constructor_CCanNissanQuestOd_CCanNissanQuestOd(uint32_t object) __asm__(
    "_ZN17CCanNissanQuestOdC1Ev");
extern "C" uint32_t constructor_CCanNissanQuestOd_CCanNissanQuestOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fe88 + 2));
    set_type(object, 327u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3908u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 16u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanNissanQuestOd_CCanNissanQuestOd_alias0(uint32_t) __asm__(
    "_ZN17CCanNissanQuestOdC2Ev") __attribute__((alias("_ZN17CCanNissanQuestOdC1Ev")));
// 0x1cb0e4: CCanLexushLz
extern "C" uint32_t
constructor_CCanLexushLz_CCanLexushLz(uint32_t object) __asm__("_ZN12CCanLexushLzC1Ev");
extern "C" uint32_t constructor_CCanLexushLz_CCanLexushLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fee8 + 2));
    set_type(object, 328u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4228u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4229u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4052u)), 0, 132u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4184u)), 0, 44u);
    write<uint8_t>(object, 4239u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4240u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4241u, static_cast<uint8_t>(255u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLexushLz_CCanLexushLz_alias0(uint32_t) __asm__("_ZN12CCanLexushLzC2Ev")
        __attribute__((alias("_ZN12CCanLexushLzC1Ev")));
// 0x1cbf30: CCanOpelWc
extern "C" uint32_t
constructor_CCanOpelWc_CCanOpelWc(uint32_t object) __asm__("_ZN10CCanOpelWcC1Ev");
extern "C" uint32_t constructor_CCanOpelWc_CCanOpelWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ff48 + 2));
    set_type(object, 329u);
    set_subtype_max(object, 12u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4052u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4053u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 152u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4024u)), 0, 28u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanOpelWc_CCanOpelWc_alias0(uint32_t) __asm__("_ZN10CCanOpelWcC2Ev")
        __attribute__((alias("_ZN10CCanOpelWcC1Ev")));
// 0x1cc614: CCanFordEdgeExplorerWc
extern "C" uint32_t constructor_CCanFordEdgeExplorerWc_CCanFordEdgeExplorerWc(
    uint32_t object) __asm__("_ZN22CCanFordEdgeExplorerWcC1Ev");
extern "C" uint32_t constructor_CCanFordEdgeExplorerWc_CCanFordEdgeExplorerWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ffa8 + 2));
    set_type(object, 330u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 15u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanFordEdgeExplorerWc_CCanFordEdgeExplorerWc_alias0(
    uint32_t) __asm__("_ZN22CCanFordEdgeExplorerWcC2Ev")
    __attribute__((alias("_ZN22CCanFordEdgeExplorerWcC1Ev")));
// 0x1ccb0c: CCanToyotaXfy
extern "C" uint32_t
constructor_CCanToyotaXfy_CCanToyotaXfy(uint32_t object) __asm__("_ZN13CCanToyotaXfyC1Ev");
extern "C" uint32_t constructor_CCanToyotaXfy_CCanToyotaXfy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250008 + 2));
    set_type(object, 331u);
    write<uint8_t>(object, 4308u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4309u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4044u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4092u)), 0, 132u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4224u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4264u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4304u)), 0, 4u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4324u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4328u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4332u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4336u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaXfy_CCanToyotaXfy_alias0(uint32_t) __asm__("_ZN13CCanToyotaXfyC2Ev")
        __attribute__((alias("_ZN13CCanToyotaXfyC1Ev")));
// 0x1cd6d4: CCanLuxgen_Rzc
extern "C" uint32_t
constructor_CCanLuxgen_Rzc_CCanLuxgen_Rzc(uint32_t object) __asm__("_ZN14CCanLuxgen_RzcC1Ev");
extern "C" uint32_t constructor_CCanLuxgen_Rzc_CCanLuxgen_Rzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250068 + 2));
    set_type(object, 332u);
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3880u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLuxgen_Rzc_CCanLuxgen_Rzc_alias0(uint32_t) __asm__("_ZN14CCanLuxgen_RzcC2Ev")
        __attribute__((alias("_ZN14CCanLuxgen_RzcC1Ev")));
// 0x1cd9d8: CCanBmwE39E46Xp
extern "C" uint32_t
constructor_CCanBmwE39E46Xp_CCanBmwE39E46Xp(uint32_t object) __asm__("_ZN15CCanBmwE39E46XpC1Ev");
extern "C" uint32_t constructor_CCanBmwE39E46Xp_CCanBmwE39E46Xp(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2500c8 + 2));
    set_type(object, 333u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBmwE39E46Xp_CCanBmwE39E46Xp_alias0(uint32_t) __asm__("_ZN15CCanBmwE39E46XpC2Ev")
        __attribute__((alias("_ZN15CCanBmwE39E46XpC1Ev")));
// 0x1cdac8: CCanBenzVitoKx
extern "C" uint32_t
constructor_CCanBenzVitoKx_CCanBenzVitoKx(uint32_t object) __asm__("_ZN14CCanBenzVitoKxC1Ev");
extern "C" uint32_t constructor_CCanBenzVitoKx_CCanBenzVitoKx(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250128 + 2));
    set_type(object, 334u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzVitoKx_CCanBenzVitoKx_alias0(uint32_t) __asm__("_ZN14CCanBenzVitoKxC2Ev")
        __attribute__((alias("_ZN14CCanBenzVitoKxC1Ev")));
// 0x1ce214: CCanPorsCheDj
extern "C" uint32_t
constructor_CCanPorsCheDj_CCanPorsCheDj(uint32_t object) __asm__("_ZN13CCanPorsCheDjC1Ev");
extern "C" uint32_t constructor_CCanPorsCheDj_CCanPorsCheDj(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250188 + 2));
    set_type(object, 335u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPorsCheDj_CCanPorsCheDj_alias0(uint32_t) __asm__("_ZN13CCanPorsCheDjC2Ev")
        __attribute__((alias("_ZN13CCanPorsCheDjC1Ev")));
// 0x13c7d4: CCanHM_M5
extern "C" uint32_t constructor_CCanHM_M5_CCanHM_M5(uint32_t object) __asm__("_ZN9CCanHM_M5C1Ev");
extern "C" uint32_t constructor_CCanHM_M5_CCanHM_M5(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249998 + 2));
    set_type(object, 50u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3877u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    set_subtype_max(object, 2u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHM_M5_CCanHM_M5_alias0(uint32_t) __asm__("_ZN9CCanHM_M5C2Ev")
    __attribute__((alias("_ZN9CCanHM_M5C1Ev")));
// 0x13d0bc: CCanFengshenAX7
extern "C" uint32_t
constructor_CCanFengshenAX7_CCanFengshenAX7(uint32_t object) __asm__("_ZN15CCanFengshenAX7C1Ev");
extern "C" uint32_t constructor_CCanFengshenAX7_CCanFengshenAX7(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249a58 + 2));
    set_type(object, 52u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3914u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3915u)), 0, 8u);
    set_subtype_max(object, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 43u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3911u)), 0, 3u);
    write<uint32_t>(object, 3924u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFengshenAX7_CCanFengshenAX7_alias0(uint32_t) __asm__("_ZN15CCanFengshenAX7C2Ev")
        __attribute__((alias("_ZN15CCanFengshenAX7C1Ev")));
// 0x13e350: CCanCheryTiggo
extern "C" uint32_t
constructor_CCanCheryTiggo_CCanCheryTiggo(uint32_t object) __asm__("_ZN14CCanCheryTiggoC1Ev");
extern "C" uint32_t constructor_CCanCheryTiggo_CCanCheryTiggo(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249b18 + 2));
    set_type(object, 54u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCheryTiggo_CCanCheryTiggo_alias0(uint32_t) __asm__("_ZN14CCanCheryTiggoC2Ev")
        __attribute__((alias("_ZN14CCanCheryTiggoC1Ev")));
// 0x13e910: CCanKadjar
extern "C" uint32_t
constructor_CCanKadjar_CCanKadjar(uint32_t object) __asm__("_ZN10CCanKadjarC1Ev");
extern "C" uint32_t constructor_CCanKadjar_CCanKadjar(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249b78 + 2));
    set_type(object, 55u);
    set_subtype_max(object, 12u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1076u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4010u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4011u)), 0, 8u);
    write<uint32_t>(object, 4020u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 37u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3956u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3972u)), 0, 19u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3991u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4007u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4024u)), 0, 32u);
    write<uint8_t>(object, 4026u, static_cast<uint8_t>(1u));
    write<uint8_t>(object, 4024u, static_cast<uint8_t>(5u));
    write<uint32_t>(object, 4056u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanKadjar_CCanKadjar_alias0(uint32_t) __asm__("_ZN10CCanKadjarC2Ev")
        __attribute__((alias("_ZN10CCanKadjarC1Ev")));
// 0x13f95c: CCanSLOutLander
extern "C" uint32_t
constructor_CCanSLOutLander_CCanSLOutLander(uint32_t object) __asm__("_ZN15CCanSLOutLanderC1Ev");
extern "C" uint32_t constructor_CCanSLOutLander_CCanSLOutLander(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249bd8 + 2));
    set_type(object, 56u);
    write<uint8_t>(object, 3908u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4328u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3909u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 28u);
    write<uint32_t>(object, 3920u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3924u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 390u);
    write<uint32_t>(object, 4320u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 4326u, static_cast<uint16_t>(0u));
    write<uint8_t>(object, 4325u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4324u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4338u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSLOutLander_CCanSLOutLander_alias0(uint32_t) __asm__("_ZN15CCanSLOutLanderC2Ev")
        __attribute__((alias("_ZN15CCanSLOutLanderC1Ev")));
// 0x140590: CCanCheryAiRuize
extern "C" uint32_t
constructor_CCanCheryAiRuize_CCanCheryAiRuize(uint32_t object) __asm__("_ZN16CCanCheryAiRuizeC1Ev");
extern "C" uint32_t constructor_CCanCheryAiRuize_CCanCheryAiRuize(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249c38 + 2));
    set_type(object, 57u);
    write<uint8_t>(object, 4508u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4509u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4512u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4516u)), 0, 8u);
    set_subtype_max(object, 25u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4524u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4456u)), 0, 52u);
    write<uint8_t>(object, 4928u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4929u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4930u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4932u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4532u)), 0, 390u);
    write<uint32_t>(object, 4936u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4940u, static_cast<uint8_t>(255u));
    write<uint8_t>(object, 4941u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4942u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanCheryAiRuize_CCanCheryAiRuize_alias0(uint32_t) __asm__(
    "_ZN16CCanCheryAiRuizeC2Ev") __attribute__((alias("_ZN16CCanCheryAiRuizeC1Ev")));
// 0x1418bc: CCanZHV3
extern "C" uint32_t constructor_CCanZHV3_CCanZHV3(uint32_t object) __asm__("_ZN8CCanZHV3C1Ev");
extern "C" uint32_t constructor_CCanZHV3_CCanZHV3(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249c98 + 2));
    set_type(object, 59u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3936u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3937u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3945u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3953u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3961u)), 255, 4u);
    write<uint32_t>(object, 3968u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 72u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanZHV3_CCanZHV3_alias0(uint32_t) __asm__("_ZN8CCanZHV3C2Ev")
    __attribute__((alias("_ZN8CCanZHV3C1Ev")));
// 0x142174: CCanZtDMx5
extern "C" uint32_t
constructor_CCanZtDMx5_CCanZtDMx5(uint32_t object) __asm__("_ZN10CCanZtDMx5C1Ev");
extern "C" uint32_t constructor_CCanZtDMx5_CCanZtDMx5(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249cf8 + 2));
    set_type(object, 60u);
    set_subtype_max(object, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4312u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4314u, static_cast<uint16_t>(0u));
    write<uint8_t>(object, 4324u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4316u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 240u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4172u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4208u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4232u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4244u)), 0, 68u);
    write<uint32_t>(object, 4328u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4332u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4336u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanZtDMx5_CCanZtDMx5_alias0(uint32_t) __asm__("_ZN10CCanZtDMx5C2Ev")
        __attribute__((alias("_ZN10CCanZtDMx5C1Ev")));
// 0x1437e8: CCanBZC200
extern "C" uint32_t
constructor_CCanBZC200_CCanBZC200(uint32_t object) __asm__("_ZN10CCanBZC200C1Ev");
extern "C" uint32_t constructor_CCanBZC200_CCanBZC200(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249db8 + 2));
    set_type(object, 62u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1080u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3869u)), 0, 8u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3868u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBZC200_CCanBZC200_alias0(uint32_t) __asm__("_ZN10CCanBZC200C2Ev")
        __attribute__((alias("_ZN10CCanBZC200C1Ev")));
// 0x143c34: CCanBenzVito
extern "C" uint32_t
constructor_CCanBenzVito_CCanBenzVito(uint32_t object) __asm__("_ZN12CCanBenzVitoC1Ev");
extern "C" uint32_t constructor_CCanBenzVito_CCanBenzVito(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249e18 + 2));
    set_type(object, 63u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzVito_CCanBenzVito_alias0(uint32_t) __asm__("_ZN12CCanBenzVitoC2Ev")
        __attribute__((alias("_ZN12CCanBenzVitoC1Ev")));
// 0x143dcc: CCanDoblo
extern "C" uint32_t constructor_CCanDoblo_CCanDoblo(uint32_t object) __asm__("_ZN9CCanDobloC1Ev");
extern "C" uint32_t constructor_CCanDoblo_CCanDoblo(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249e78 + 2));
    set_type(object, 64u);
    write<uint8_t>(object, 4320u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4324u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanDoblo_CCanDoblo_alias0(uint32_t) __asm__("_ZN9CCanDobloC2Ev")
    __attribute__((alias("_ZN9CCanDobloC1Ev")));
// 0x1453b0: CCanVenuciaEr70
extern "C" uint32_t
constructor_CCanVenuciaEr70_CCanVenuciaEr70(uint32_t object) __asm__("_ZN15CCanVenuciaEr70C1Ev");
extern "C" uint32_t constructor_CCanVenuciaEr70_CCanVenuciaEr70(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249f38 + 2));
    set_type(object, 66u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4000u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4024u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4080u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4120u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4164u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4192u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4232u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4264u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4280u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4300u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4312u)), 0, 20u);
    write<uint8_t>(object, 4332u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVenuciaEr70_CCanVenuciaEr70_alias0(uint32_t) __asm__("_ZN15CCanVenuciaEr70C2Ev")
        __attribute__((alias("_ZN15CCanVenuciaEr70C1Ev")));
// 0x145ac4: CCanDfFg580
extern "C" uint32_t
constructor_CCanDfFg580_CCanDfFg580(uint32_t object) __asm__("_ZN11CCanDfFg580C1Ev");
extern "C" uint32_t constructor_CCanDfFg580_CCanDfFg580(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249ff8 + 2));
    set_type(object, 67u);
    set_subtype_max(object, 1u);
    write<uint8_t>(object, 3885u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 388u)), 0, 344u);
    write<uint8_t>(object, 3886u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3887u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanDfFg580_CCanDfFg580_alias0(uint32_t) __asm__("_ZN11CCanDfFg580C2Ev")
        __attribute__((alias("_ZN11CCanDfFg580C1Ev")));
// 0x146060: CCanSLOutLanderOld
extern "C" uint32_t constructor_CCanSLOutLanderOld_CCanSLOutLanderOld(uint32_t object) __asm__(
    "_ZN18CCanSLOutLanderOldC1Ev");
extern "C" uint32_t constructor_CCanSLOutLanderOld_CCanSLOutLanderOld(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a058 + 2));
    set_type(object, 68u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanSLOutLanderOld_CCanSLOutLanderOld_alias0(uint32_t) __asm__(
    "_ZN18CCanSLOutLanderOldC2Ev") __attribute__((alias("_ZN18CCanSLOutLanderOldC1Ev")));
// 0x146188: CCanMZD3_Cx4
extern "C" uint32_t
constructor_CCanMZD3_Cx4_CCanMZD3_Cx4(uint32_t object) __asm__("_ZN12CCanMZD3_Cx4C1Ev");
extern "C" uint32_t constructor_CCanMZD3_Cx4_CCanMZD3_Cx4(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a0b8 + 2));
    set_type(object, 69u);
    write<uint8_t>(object, 4272u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4276u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 108u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4040u)), 0, 124u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4164u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4204u)), 0, 68u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanMZD3_Cx4_CCanMZD3_Cx4_alias0(uint32_t) __asm__("_ZN12CCanMZD3_Cx4C2Ev")
        __attribute__((alias("_ZN12CCanMZD3_Cx4C1Ev")));
// 0x146a9c: CCanDffg
extern "C" uint32_t constructor_CCanDffg_CCanDffg(uint32_t object) __asm__("_ZN8CCanDffgC1Ev");
extern "C" uint32_t constructor_CCanDffg_CCanDffg(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a118 + 2));
    set_type(object, 70u);
    set_subtype_max(object, 10u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3992u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3993u)), 0, 8u);
    write<uint32_t>(object, 4004u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 76u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanDffg_CCanDffg_alias0(uint32_t) __asm__("_ZN8CCanDffgC2Ev")
    __attribute__((alias("_ZN8CCanDffgC1Ev")));
// 0x1476cc: CCanB50_2016
extern "C" uint32_t
constructor_CCanB50_2016_CCanB50_2016(uint32_t object) __asm__("_ZN12CCanB50_2016C1Ev");
extern "C" uint32_t constructor_CCanB50_2016_CCanB50_2016(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a178 + 2));
    set_type(object, 71u);
    set_subtype_max(object, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3867u)), 0, 8u);
    write<uint8_t>(object, 3875u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 3u);
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanB50_2016_CCanB50_2016_alias0(uint32_t) __asm__("_ZN12CCanB50_2016C2Ev")
        __attribute__((alias("_ZN12CCanB50_2016C1Ev")));
// 0x1481a8: CCanGeelyEC7
extern "C" uint32_t
constructor_CCanGeelyEC7_CCanGeelyEC7(uint32_t object) __asm__("_ZN12CCanGeelyEC7C1Ev");
extern "C" uint32_t constructor_CCanGeelyEC7_CCanGeelyEC7(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a1d8 + 2));
    set_type(object, 72u);
    set_subtype_max(object, 24u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4052u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4053u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 11u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3875u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3991u)), 0, 17u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4072u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4008u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4016u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4040u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4043u)), 0, 4u);
    write<uint32_t>(object, 4068u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4080u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4082u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4081u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4084u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4048u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanGeelyEC7_CCanGeelyEC7_alias0(uint32_t) __asm__("_ZN12CCanGeelyEC7C2Ev")
        __attribute__((alias("_ZN12CCanGeelyEC7C1Ev")));
// 0x149720: CCanCS75
extern "C" uint32_t constructor_CCanCS75_CCanCS75(uint32_t object) __asm__("_ZN8CCanCS75C1Ev");
extern "C" uint32_t constructor_CCanCS75_CCanCS75(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a238 + 2));
    set_type(object, 73u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4969u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 936u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4820u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4832u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4872u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4896u)), 0, 68u);
    write<uint8_t>(object, 4968u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4977u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4978u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4979u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4964u, static_cast<uint32_t>(0u));
    set_subtype_max(object, 24u);
    write<uint32_t>(object, 4980u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4984u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4988u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4992u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanCS75_CCanCS75_alias0(uint32_t) __asm__("_ZN8CCanCS75C2Ev")
    __attribute__((alias("_ZN8CCanCS75C1Ev")));
// 0x14af4c: CCanLifanAll
extern "C" uint32_t
constructor_CCanLifanAll_CCanLifanAll(uint32_t object) __asm__("_ZN12CCanLifanAllC1Ev");
extern "C" uint32_t constructor_CCanLifanAll_CCanLifanAll(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a298 + 2));
    set_type(object, 74u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3874u)), 0, 8u);
    write<uint32_t>(object, 3884u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3867u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3870u)), 0, 3u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLifanAll_CCanLifanAll_alias0(uint32_t) __asm__("_ZN12CCanLifanAllC2Ev")
        __attribute__((alias("_ZN12CCanLifanAllC1Ev")));
// 0x14b594: CCanAccord7
extern "C" uint32_t
constructor_CCanAccord7_CCanAccord7(uint32_t object) __asm__("_ZN11CCanAccord7C1Ev");
extern "C" uint32_t constructor_CCanAccord7_CCanAccord7(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a2f8 + 2));
    set_type(object, 75u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAccord7_CCanAccord7_alias0(uint32_t) __asm__("_ZN11CCanAccord7C2Ev")
        __attribute__((alias("_ZN11CCanAccord7C1Ev")));
// 0x14b918: CCanBydAs
extern "C" uint32_t constructor_CCanBydAs_CCanBydAs(uint32_t object) __asm__("_ZN9CCanBydAsC1Ev");
extern "C" uint32_t constructor_CCanBydAs_CCanBydAs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a358 + 2));
    set_type(object, 76u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBydAs_CCanBydAs_alias0(uint32_t) __asm__("_ZN9CCanBydAsC2Ev")
    __attribute__((alias("_ZN9CCanBydAsC1Ev")));
// 0x14be68: CCanCcH2
extern "C" uint32_t constructor_CCanCcH2_CCanCcH2(uint32_t object) __asm__("_ZN8CCanCcH2C1Ev");
extern "C" uint32_t constructor_CCanCcH2_CCanCcH2(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a418 + 2));
    set_type(object, 78u);
    set_subtype_max(object, 22u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4076u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4077u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 7u);
    write<uint8_t>(object, 4085u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4086u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3875u)), 0, 53u);
    write<uint8_t>(object, 4085u, static_cast<uint8_t>(255u));
    write<uint32_t>(object, 4088u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4092u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4093u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 11u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3948u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 14u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4100u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4104u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3974u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3984u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4008u)), 0, 68u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanCcH2_CCanCcH2_alias0(uint32_t) __asm__("_ZN8CCanCcH2C2Ev")
    __attribute__((alias("_ZN8CCanCcH2C1Ev")));
// 0x14d310: CCanCC_H6
extern "C" uint32_t constructor_CCanCC_H6_CCanCC_H6(uint32_t object) __asm__("_ZN9CCanCC_H6C1Ev");
extern "C" uint32_t constructor_CCanCC_H6_CCanCC_H6(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a478 + 2));
    set_type(object, 80u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3880u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3881u)), 0, 8u);
    write<uint8_t>(object, 3889u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3890u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3891u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 16u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3908u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3912u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3913u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanCC_H6_CCanCC_H6_alias0(uint32_t) __asm__("_ZN9CCanCC_H6C2Ev")
    __attribute__((alias("_ZN9CCanCC_H6C1Ev")));
// 0x14daf4: CCanBC_VITO
extern "C" uint32_t
constructor_CCanBC_VITO_CCanBC_VITO(uint32_t object) __asm__("_ZN11CCanBC_VITOC1Ev");
extern "C" uint32_t constructor_CCanBC_VITO_CCanBC_VITO(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a4d8 + 2));
    set_type(object, 81u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3888u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3889u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3890u)), 0, 8u);
    write<uint8_t>(object, 3904u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3900u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBC_VITO_CCanBC_VITO_alias0(uint32_t) __asm__("_ZN11CCanBC_VITOC2Ev")
        __attribute__((alias("_ZN11CCanBC_VITOC1Ev")));
// 0x14e004: CCanHM_FML
extern "C" uint32_t
constructor_CCanHM_FML_CCanHM_FML(uint32_t object) __asm__("_ZN10CCanHM_FMLC1Ev");
extern "C" uint32_t constructor_CCanHM_FML_CCanHM_FML(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a538 + 2));
    set_type(object, 82u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3908u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3909u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    set_subtype_max(object, 3u);
    write<uint8_t>(object, 3917u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 24u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHM_FML_CCanHM_FML_alias0(uint32_t) __asm__("_ZN10CCanHM_FMLC2Ev")
        __attribute__((alias("_ZN10CCanHM_FMLC1Ev")));
// 0x14e81c: CCanCytS6
extern "C" uint32_t constructor_CCanCytS6_CCanCytS6(uint32_t object) __asm__("_ZN9CCanCytS6C1Ev");
extern "C" uint32_t constructor_CCanCytS6_CCanCytS6(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a598 + 2));
    set_type(object, 83u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanCytS6_CCanCytS6_alias0(uint32_t) __asm__("_ZN9CCanCytS6C2Ev")
    __attribute__((alias("_ZN9CCanCytS6C1Ev")));
// 0x14ea0c: CCanRwRx5
extern "C" uint32_t constructor_CCanRwRx5_CCanRwRx5(uint32_t object) __asm__("_ZN9CCanRwRx5C1Ev");
extern "C" uint32_t constructor_CCanRwRx5_CCanRwRx5(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a5f8 + 2));
    set_type(object, 84u);
    write<uint8_t>(object, 3981u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 388u)), 0, 344u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3984u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 36u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanRwRx5_CCanRwRx5_alias0(uint32_t) __asm__("_ZN9CCanRwRx5C2Ev")
    __attribute__((alias("_ZN9CCanRwRx5C1Ev")));
// 0x14ef98: CCanBMW_X1
extern "C" uint32_t
constructor_CCanBMW_X1_CCanBMW_X1(uint32_t object) __asm__("_ZN10CCanBMW_X1C1Ev");
extern "C" uint32_t constructor_CCanBMW_X1_CCanBMW_X1(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a658 + 2));
    set_type(object, 85u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3890u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 5u);
    write<uint8_t>(object, 3889u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBMW_X1_CCanBMW_X1_alias0(uint32_t) __asm__("_ZN10CCanBMW_X1C2Ev")
        __attribute__((alias("_ZN10CCanBMW_X1C1Ev")));
// 0x14f440: CCanHT_X7
extern "C" uint32_t constructor_CCanHT_X7_CCanHT_X7(uint32_t object) __asm__("_ZN9CCanHT_X7C1Ev");
extern "C" uint32_t constructor_CCanHT_X7_CCanHT_X7(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a6b8 + 2));
    set_type(object, 86u);
    set_subtype_max(object, 2u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3950u)), 0, 14u);
    write<uint8_t>(object, 3948u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3949u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3964u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3968u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 76u);
    write<uint8_t>(object, 3972u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3976u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHT_X7_CCanHT_X7_alias0(uint32_t) __asm__("_ZN9CCanHT_X7C2Ev")
    __attribute__((alias("_ZN9CCanHT_X7C1Ev")));
// 0x14ff14: CCanChryslerOne
extern "C" uint32_t
constructor_CCanChryslerOne_CCanChryslerOne(uint32_t object) __asm__("_ZN15CCanChryslerOneC1Ev");
extern "C" uint32_t constructor_CCanChryslerOne_CCanChryslerOne(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a718 + 2));
    set_type(object, 87u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 8u);
    write<uint8_t>(object, 3901u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3900u, static_cast<uint8_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChryslerOne_CCanChryslerOne_alias0(uint32_t) __asm__("_ZN15CCanChryslerOneC2Ev")
        __attribute__((alias("_ZN15CCanChryslerOneC1Ev")));
// 0x15168c: CCanKaiYi3X
extern "C" uint32_t
constructor_CCanKaiYi3X_CCanKaiYi3X(uint32_t object) __asm__("_ZN11CCanKaiYi3XC1Ev");
extern "C" uint32_t constructor_CCanKaiYi3X_CCanKaiYi3X(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a7d8 + 2));
    set_type(object, 89u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3877u)), 0, 16u);
    write<uint8_t>(object, 3893u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3894u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 11u);
    write<uint32_t>(object, 3896u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3893u, static_cast<uint8_t>(255u));
    write<uint8_t>(object, 3875u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanKaiYi3X_CCanKaiYi3X_alias0(uint32_t) __asm__("_ZN11CCanKaiYi3XC2Ev")
        __attribute__((alias("_ZN11CCanKaiYi3XC1Ev")));
// 0x151e6c: CCanBydF6
extern "C" uint32_t constructor_CCanBydF6_CCanBydF6(uint32_t object) __asm__("_ZN9CCanBydF6C1Ev");
extern "C" uint32_t constructor_CCanBydF6_CCanBydF6(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a838 + 2));
    set_type(object, 90u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBydF6_CCanBydF6_alias0(uint32_t) __asm__("_ZN9CCanBydF6C2Ev")
    __attribute__((alias("_ZN9CCanBydF6C1Ev")));
// 0x152084: CCanGeelyBoy
extern "C" uint32_t
constructor_CCanGeelyBoy_CCanGeelyBoy(uint32_t object) __asm__("_ZN12CCanGeelyBoyC1Ev");
extern "C" uint32_t constructor_CCanGeelyBoy_CCanGeelyBoy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a898 + 2));
    set_type(object, 91u);
    write<uint8_t>(object, 3879u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    write<uint8_t>(object, 3888u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3892u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 15u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanGeelyBoy_CCanGeelyBoy_alias0(uint32_t) __asm__("_ZN12CCanGeelyBoyC2Ev")
        __attribute__((alias("_ZN12CCanGeelyBoyC1Ev")));
// 0x152780: CCanDfJyX5
extern "C" uint32_t
constructor_CCanDfJyX5_CCanDfJyX5(uint32_t object) __asm__("_ZN10CCanDfJyX5C1Ev");
extern "C" uint32_t constructor_CCanDfJyX5_CCanDfJyX5(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a8f8 + 2));
    set_type(object, 92u);
    set_subtype_max(object, 4u);
    write<uint8_t>(object, 3913u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 388u)), 0, 344u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    write<uint32_t>(object, 3916u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3920u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanDfJyX5_CCanDfJyX5_alias0(uint32_t) __asm__("_ZN10CCanDfJyX5C2Ev")
        __attribute__((alias("_ZN10CCanDfJyX5C1Ev")));
// 0x153098: CCanBlsu
extern "C" uint32_t constructor_CCanBlsu_CCanBlsu(uint32_t object) __asm__("_ZN8CCanBlsuC1Ev");
extern "C" uint32_t constructor_CCanBlsu_CCanBlsu(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a958 + 2));
    set_type(object, 93u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3877u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBlsu_CCanBlsu_alias0(uint32_t) __asm__("_ZN8CCanBlsuC2Ev")
    __attribute__((alias("_ZN8CCanBlsuC1Ev")));
// 0x153638: CCanFawB50
extern "C" uint32_t
constructor_CCanFawB50_CCanFawB50(uint32_t object) __asm__("_ZN10CCanFawB50C1Ev");
extern "C" uint32_t constructor_CCanFawB50_CCanFawB50(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24a9b8 + 2));
    set_type(object, 94u);
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(4294967295u));
    write<uint32_t>(object, 3872u, static_cast<uint32_t>(4294967295u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFawB50_CCanFawB50_alias0(uint32_t) __asm__("_ZN10CCanFawB50C2Ev")
        __attribute__((alias("_ZN10CCanFawB50C1Ev")));
// 0x15382c: CCanFamily
extern "C" uint32_t
constructor_CCanFamily_CCanFamily(uint32_t object) __asm__("_ZN10CCanFamilyC1Ev");
extern "C" uint32_t constructor_CCanFamily_CCanFamily(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24aa18 + 2));
    set_type(object, 95u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFamily_CCanFamily_alias0(uint32_t) __asm__("_ZN10CCanFamilyC2Ev")
        __attribute__((alias("_ZN10CCanFamilyC1Ev")));
// 0x154598: CCanBlsuM3
extern "C" uint32_t
constructor_CCanBlsuM3_CCanBlsuM3(uint32_t object) __asm__("_ZN10CCanBlsuM3C1Ev");
extern "C" uint32_t constructor_CCanBlsuM3_CCanBlsuM3(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24aad8 + 2));
    set_type(object, 97u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3867u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBlsuM3_CCanBlsuM3_alias0(uint32_t) __asm__("_ZN10CCanBlsuM3C2Ev")
        __attribute__((alias("_ZN10CCanBlsuM3C1Ev")));
// 0x154bb0: CCanBaicEC180
extern "C" uint32_t
constructor_CCanBaicEC180_CCanBaicEC180(uint32_t object) __asm__("_ZN13CCanBaicEC180C1Ev");
extern "C" uint32_t constructor_CCanBaicEC180_CCanBaicEC180(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ab38 + 2));
    set_type(object, 98u);
    set_subtype_max(object, 4u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 68u);
    write<uint32_t>(object, 3996u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBaicEC180_CCanBaicEC180_alias0(uint32_t) __asm__("_ZN13CCanBaicEC180C2Ev")
        __attribute__((alias("_ZN13CCanBaicEC180C1Ev")));
// 0x155594: CCanAlsvinV7
extern "C" uint32_t
constructor_CCanAlsvinV7_CCanAlsvinV7(uint32_t object) __asm__("_ZN12CCanAlsvinV7C1Ev");
extern "C" uint32_t constructor_CCanAlsvinV7_CCanAlsvinV7(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ab98 + 2));
    set_type(object, 99u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAlsvinV7_CCanAlsvinV7_alias0(uint32_t) __asm__("_ZN12CCanAlsvinV7C2Ev")
        __attribute__((alias("_ZN12CCanAlsvinV7C1Ev")));
// 0x1563fc: CCanPeugeot
extern "C" uint32_t
constructor_CCanPeugeot_CCanPeugeot(uint32_t object) __asm__("_ZN11CCanPeugeotC1Ev");
extern "C" uint32_t constructor_CCanPeugeot_CCanPeugeot(uint32_t object) {
    construct_base_1(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ac58 + 2));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3886u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3901u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3917u)), 0, 16u);
    write<uint32_t>(object, 3936u, static_cast<uint32_t>(0u));
    set_type(object, 101u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPeugeot_CCanPeugeot_alias0(uint32_t) __asm__("_ZN11CCanPeugeotC2Ev")
        __attribute__((alias("_ZN11CCanPeugeotC1Ev")));
// 0x156a94: CCanKrSeries
extern "C" uint32_t
constructor_CCanKrSeries_CCanKrSeries(uint32_t object) __asm__("_ZN12CCanKrSeriesC1Ev");
extern "C" uint32_t constructor_CCanKrSeries_CCanKrSeries(uint32_t object) {
    construct_base_1(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24acb8 + 2));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4180u)), 0, 8u);
    set_type(object, 102u);
    set_subtype_max(object, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1104u)), 0, 16u);
    write<uint32_t>(object, 1072u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4188u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4192u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4196u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4200u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4201u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 96u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3972u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3978u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3982u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3994u)), 0, 25u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4020u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4048u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4084u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4124u)), 0, 56u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4204u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4208u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanKrSeries_CCanKrSeries_alias0(uint32_t) __asm__("_ZN12CCanKrSeriesC2Ev")
        __attribute__((alias("_ZN12CCanKrSeriesC1Ev")));
// 0x1581b8: CCanPg2x
extern "C" uint32_t constructor_CCanPg2x_CCanPg2x(uint32_t object) __asm__("_ZN8CCanPg2xC1Ev");
extern "C" uint32_t constructor_CCanPg2x_CCanPg2x(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ad18 + 2));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1104u)), 0, 16u);
    write<uint8_t>(object, 3888u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3889u, static_cast<uint8_t>(0u));
    set_type(object, 104u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanPg2x_CCanPg2x_alias0(uint32_t) __asm__("_ZN8CCanPg2xC2Ev")
    __attribute__((alias("_ZN8CCanPg2xC1Ev")));
// 0x158618: CCanPg2xXp
extern "C" uint32_t
constructor_CCanPg2xXp_CCanPg2xXp(uint32_t object) __asm__("_ZN10CCanPg2xXpC1Ev");
extern "C" uint32_t constructor_CCanPg2xXp_CCanPg2xXp(uint32_t object) {
    construct_base_10(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24add8 + 2));
    set_type(object, 104u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPg2xXp_CCanPg2xXp_alias0(uint32_t) __asm__("_ZN10CCanPg2xXpC2Ev")
        __attribute__((alias("_ZN10CCanPg2xXpC1Ev")));
// 0x158810: CCanCcWingle
extern "C" uint32_t
constructor_CCanCcWingle_CCanCcWingle(uint32_t object) __asm__("_ZN12CCanCcWingleC1Ev");
extern "C" uint32_t constructor_CCanCcWingle_CCanCcWingle(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ae38 + 2));
    set_type(object, 105u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCcWingle_CCanCcWingle_alias0(uint32_t) __asm__("_ZN12CCanCcWingleC2Ev")
        __attribute__((alias("_ZN12CCanCcWingleC1Ev")));
// 0x158ab8: CCanWwM20
extern "C" uint32_t constructor_CCanWwM20_CCanWwM20(uint32_t object) __asm__("_ZN9CCanWwM20C1Ev");
extern "C" uint32_t constructor_CCanWwM20_CCanWwM20(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ae98 + 2));
    set_type(object, 106u);
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 16u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanWwM20_CCanWwM20_alias0(uint32_t) __asm__("_ZN9CCanWwM20C2Ev")
    __attribute__((alias("_ZN9CCanWwM20C1Ev")));
// 0x158df8: CCanTeanaOld
extern "C" uint32_t
constructor_CCanTeanaOld_CCanTeanaOld(uint32_t object) __asm__("_ZN12CCanTeanaOldC1Ev");
extern "C" uint32_t constructor_CCanTeanaOld_CCanTeanaOld(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24aef8 + 2));
    set_type(object, 107u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3870u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3878u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3886u)), 0, 34u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3943u)), 0, 34u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3977u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3981u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3985u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3996u)), 0, 8u);
    write<uint8_t>(object, 4004u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4008u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTeanaOld_CCanTeanaOld_alias0(uint32_t) __asm__("_ZN12CCanTeanaOldC2Ev")
        __attribute__((alias("_ZN12CCanTeanaOldC1Ev")));
// 0x159378: CCanSailDtT60
extern "C" uint32_t
constructor_CCanSailDtT60_CCanSailDtT60(uint32_t object) __asm__("_ZN13CCanSailDtT60C1Ev");
extern "C" uint32_t constructor_CCanSailDtT60_CCanSailDtT60(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24af58 + 2));
    set_type(object, 109u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSailDtT60_CCanSailDtT60_alias0(uint32_t) __asm__("_ZN13CCanSailDtT60C2Ev")
        __attribute__((alias("_ZN13CCanSailDtT60C1Ev")));
// 0x1596b8: CCanJACRefineWc
extern "C" uint32_t
constructor_CCanJACRefineWc_CCanJACRefineWc(uint32_t object) __asm__("_ZN15CCanJACRefineWcC1Ev");
extern "C" uint32_t constructor_CCanJACRefineWc_CCanJACRefineWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24afb8 + 2));
    set_type(object, 110u);
    set_subtype_max(object, 4u);
    write<uint8_t>(object, 4209u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 388u)), 0, 344u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4212u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4196u)), 0, 13u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 148u);
    write<uint8_t>(object, 4217u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4218u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4060u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4076u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4120u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4136u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4160u)), 0, 36u);
    write<uint8_t>(object, 4216u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanJACRefineWc_CCanJACRefineWc_alias0(uint32_t) __asm__("_ZN15CCanJACRefineWcC2Ev")
        __attribute__((alias("_ZN15CCanJACRefineWcC1Ev")));
// 0x15a16c: CCanMZD_CX5
extern "C" uint32_t
constructor_CCanMZD_CX5_CCanMZD_CX5(uint32_t object) __asm__("_ZN11CCanMZD_CX5C1Ev");
extern "C" uint32_t constructor_CCanMZD_CX5_CCanMZD_CX5(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b018 + 2));
    set_type(object, 112u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3878u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 14u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanMZD_CX5_CCanMZD_CX5_alias0(uint32_t) __asm__("_ZN11CCanMZD_CX5C2Ev")
        __attribute__((alias("_ZN11CCanMZD_CX5C1Ev")));
// 0x15a52c: CCanToyotaSpy
extern "C" uint32_t
constructor_CCanToyotaSpy_CCanToyotaSpy(uint32_t object) __asm__("_ZN13CCanToyotaSpyC1Ev");
extern "C" uint32_t constructor_CCanToyotaSpy_CCanToyotaSpy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b078 + 2));
    set_type(object, 113u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4084u)), 0, 344u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1080u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1088u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 4u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4432u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4436u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4428u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 148u);
    write<uint32_t>(object, 4444u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4440u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4448u, static_cast<uint32_t>(4294967295u));
    write<uint32_t>(object, 4492u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaSpy_CCanToyotaSpy_alias0(uint32_t) __asm__("_ZN13CCanToyotaSpyC2Ev")
        __attribute__((alias("_ZN13CCanToyotaSpyC1Ev")));
// 0x15b128: CCanChrOthXbs
extern "C" uint32_t
constructor_CCanChrOthXbs_CCanChrOthXbs(uint32_t object) __asm__("_ZN13CCanChrOthXbsC1Ev");
extern "C" uint32_t constructor_CCanChrOthXbs_CCanChrOthXbs(uint32_t object) {
    construct_base_6(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b0d8 + 2));
    write<uint32_t>(object, 85720u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 85724u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 85729u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 85728u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChrOthXbs_CCanChrOthXbs_alias0(uint32_t) __asm__("_ZN13CCanChrOthXbsC2Ev")
        __attribute__((alias("_ZN13CCanChrOthXbsC1Ev")));
// 0x15c248: CCanLexusIs250
extern "C" uint32_t
constructor_CCanLexusIs250_CCanLexusIs250(uint32_t object) __asm__("_ZN14CCanLexusIs250C1Ev");
extern "C" uint32_t constructor_CCanLexusIs250_CCanLexusIs250(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b148 + 2));
    set_type(object, 115u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4000u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3948u)), 0, 40u);
    write<uint8_t>(object, 4009u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3888u, static_cast<uint32_t>(255u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLexusIs250_CCanLexusIs250_alias0(uint32_t) __asm__("_ZN14CCanLexusIs250C2Ev")
        __attribute__((alias("_ZN14CCanLexusIs250C1Ev")));
// 0x1d03bc: CCanLexusBnr
extern "C" uint32_t
constructor_CCanLexusBnr_CCanLexusBnr(uint32_t object) __asm__("_ZN12CCanLexusBnrC1Ev");
extern "C" uint32_t constructor_CCanLexusBnr_CCanLexusBnr(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250368 + 2));
    set_type(object, 340u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    write<uint8_t>(object, 4216u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4208u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 244u);
    write<uint8_t>(object, 4217u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLexusBnr_CCanLexusBnr_alias0(uint32_t) __asm__("_ZN12CCanLexusBnrC2Ev")
        __attribute__((alias("_ZN12CCanLexusBnrC1Ev")));
// 0x1d0ce0: CCanLandRover_Lz
extern "C" uint32_t
constructor_CCanLandRover_Lz_CCanLandRover_Lz(uint32_t object) __asm__("_ZN16CCanLandRover_LzC1Ev");
extern "C" uint32_t constructor_CCanLandRover_Lz_CCanLandRover_Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2503c8 + 2));
    set_type(object, 341u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3920u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3940u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 36u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanLandRover_Lz_CCanLandRover_Lz_alias0(uint32_t) __asm__(
    "_ZN16CCanLandRover_LzC2Ev") __attribute__((alias("_ZN16CCanLandRover_LzC1Ev")));
// 0x1d14a0: CCanNissanInfinitiLz
extern "C" uint32_t constructor_CCanNissanInfinitiLz_CCanNissanInfinitiLz(uint32_t object) __asm__(
    "_ZN20CCanNissanInfinitiLzC1Ev");
extern "C" uint32_t constructor_CCanNissanInfinitiLz_CCanNissanInfinitiLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250428 + 2));
    set_type(object, 342u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3889u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3888u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanNissanInfinitiLz_CCanNissanInfinitiLz_alias0(uint32_t) __asm__(
    "_ZN20CCanNissanInfinitiLzC2Ev") __attribute__((alias("_ZN20CCanNissanInfinitiLzC1Ev")));
// 0x1d19b0: CCanWingle6_Od
extern "C" uint32_t
constructor_CCanWingle6_Od_CCanWingle6_Od(uint32_t object) __asm__("_ZN14CCanWingle6_OdC1Ev");
extern "C" uint32_t constructor_CCanWingle6_Od_CCanWingle6_Od(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250488 + 2));
    set_type(object, 343u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanWingle6_Od_CCanWingle6_Od_alias0(uint32_t) __asm__("_ZN14CCanWingle6_OdC2Ev")
        __attribute__((alias("_ZN14CCanWingle6_OdC1Ev")));
// 0x1d3fe0: CCanJaguarLz
extern "C" uint32_t
constructor_CCanJaguarLz_CCanJaguarLz(uint32_t object) __asm__("_ZN12CCanJaguarLzC1Ev");
extern "C" uint32_t constructor_CCanJaguarLz_CCanJaguarLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250668 + 2));
    set_type(object, 348u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 8u);
    write<uint8_t>(object, 3996u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 92u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanJaguarLz_CCanJaguarLz_alias0(uint32_t) __asm__("_ZN12CCanJaguarLzC2Ev")
        __attribute__((alias("_ZN12CCanJaguarLzC1Ev")));
// 0x1d47ac: CCanSubuarLz
extern "C" uint32_t
constructor_CCanSubuarLz_CCanSubuarLz(uint32_t object) __asm__("_ZN12CCanSubuarLzC1Ev");
extern "C" uint32_t constructor_CCanSubuarLz_CCanSubuarLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2506c8 + 2));
    set_type(object, 349u);
    write<uint8_t>(object, 4216u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4217u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3972u)), 0, 244u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSubuarLz_CCanSubuarLz_alias0(uint32_t) __asm__("_ZN12CCanSubuarLzC2Ev")
        __attribute__((alias("_ZN12CCanSubuarLzC1Ev")));
// 0x1d4ebc: CCanUazWc
extern "C" uint32_t constructor_CCanUazWc_CCanUazWc(uint32_t object) __asm__("_ZN9CCanUazWcC1Ev");
extern "C" uint32_t constructor_CCanUazWc_CCanUazWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250728 + 2));
    set_type(object, 350u);
    write<uint8_t>(object, 3892u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3893u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3894u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3895u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 20u);
    write<uint32_t>(object, 3908u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanUazWc_CCanUazWc_alias0(uint32_t) __asm__("_ZN9CCanUazWcC2Ev")
    __attribute__((alias("_ZN9CCanUazWcC1Ev")));
// 0x1d560c: CCanCadillacEscaladeOd
extern "C" uint32_t constructor_CCanCadillacEscaladeOd_CCanCadillacEscaladeOd(
    uint32_t object) __asm__("_ZN22CCanCadillacEscaladeOdC1Ev");
extern "C" uint32_t constructor_CCanCadillacEscaladeOd_CCanCadillacEscaladeOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250788 + 2));
    set_type(object, 351u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanCadillacEscaladeOd_CCanCadillacEscaladeOd_alias0(
    uint32_t) __asm__("_ZN22CCanCadillacEscaladeOdC2Ev")
    __attribute__((alias("_ZN22CCanCadillacEscaladeOdC1Ev")));
// 0x1ce744: CCanVolvoWc
extern "C" uint32_t
constructor_CCanVolvoWc_CCanVolvoWc(uint32_t object) __asm__("_ZN11CCanVolvoWcC1Ev");
extern "C" uint32_t constructor_CCanVolvoWc_CCanVolvoWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2501e8 + 2));
    set_type(object, 336u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVolvoWc_CCanVolvoWc_alias0(uint32_t) __asm__("_ZN11CCanVolvoWcC2Ev")
        __attribute__((alias("_ZN11CCanVolvoWcC1Ev")));
// 0x1ce9e4: CCanNissanBnr
extern "C" uint32_t
constructor_CCanNissanBnr_CCanNissanBnr(uint32_t object) __asm__("_ZN13CCanNissanBnrC1Ev");
extern "C" uint32_t constructor_CCanNissanBnr_CCanNissanBnr(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250248 + 2));
    set_type(object, 337u);
    set_subtype_max(object, 10u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3936u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4020u, static_cast<uint8_t>(255u));
    write<uint8_t>(object, 4021u, static_cast<uint8_t>(255u));
    write<uint8_t>(object, 3945u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3946u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4012u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4016u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3937u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3947u)), 0, 64u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanNissanBnr_CCanNissanBnr_alias0(uint32_t) __asm__("_ZN13CCanNissanBnrC2Ev")
        __attribute__((alias("_ZN13CCanNissanBnrC1Ev")));
// 0x1cf48c: CCanBenzLht
extern "C" uint32_t
constructor_CCanBenzLht_CCanBenzLht(uint32_t object) __asm__("_ZN11CCanBenzLhtC1Ev");
extern "C" uint32_t constructor_CCanBenzLht_CCanBenzLht(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2502a8 + 2));
    set_type(object, 338u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 12u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3924u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3925u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzLht_CCanBenzLht_alias0(uint32_t) __asm__("_ZN11CCanBenzLhtC2Ev")
        __attribute__((alias("_ZN11CCanBenzLhtC1Ev")));
// 0x1cfd18: CCanOpelAntaraLz
extern "C" uint32_t
constructor_CCanOpelAntaraLz_CCanOpelAntaraLz(uint32_t object) __asm__("_ZN16CCanOpelAntaraLzC1Ev");
extern "C" uint32_t constructor_CCanOpelAntaraLz_CCanOpelAntaraLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250308 + 2));
    set_type(object, 339u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3869u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3901u)), 0, 33u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3984u)), 0, 20u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4004u)), 0, 8u);
    write<uint8_t>(object, 4012u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanOpelAntaraLz_CCanOpelAntaraLz_alias0(uint32_t) __asm__(
    "_ZN16CCanOpelAntaraLzC2Ev") __attribute__((alias("_ZN16CCanOpelAntaraLzC1Ev")));
// 0x1d5bd0: CCan_CCPoer_Lz
extern "C" uint32_t
constructor_CCan_CCPoer_Lz_CCan_CCPoer_Lz(uint32_t object) __asm__("_ZN14CCan_CCPoer_LzC1Ev");
extern "C" uint32_t constructor_CCan_CCPoer_Lz_CCan_CCPoer_Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2507e8 + 2));
    set_type(object, 352u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_CCPoer_Lz_CCan_CCPoer_Lz_alias0(uint32_t) __asm__("_ZN14CCan_CCPoer_LzC2Ev")
        __attribute__((alias("_ZN14CCan_CCPoer_LzC1Ev")));
// 0x1d60b4: CCanSkyWorthRzc
extern "C" uint32_t
constructor_CCanSkyWorthRzc_CCanSkyWorthRzc(uint32_t object) __asm__("_ZN15CCanSkyWorthRzcC1Ev");
extern "C" uint32_t constructor_CCanSkyWorthRzc_CCanSkyWorthRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250848 + 2));
    set_type(object, 353u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3935u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3898u)), 0, 37u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSkyWorthRzc_CCanSkyWorthRzc_alias0(uint32_t) __asm__("_ZN15CCanSkyWorthRzcC2Ev")
        __attribute__((alias("_ZN15CCanSkyWorthRzcC1Ev")));
// 0x1d6920: CCanBmwMiniOd
extern "C" uint32_t
constructor_CCanBmwMiniOd_CCanBmwMiniOd(uint32_t object) __asm__("_ZN13CCanBmwMiniOdC1Ev");
extern "C" uint32_t constructor_CCanBmwMiniOd_CCanBmwMiniOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2508a8 + 2));
    set_type(object, 354u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 32u);
    write<uint8_t>(object, 3944u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBmwMiniOd_CCanBmwMiniOd_alias0(uint32_t) __asm__("_ZN13CCanBmwMiniOdC2Ev")
        __attribute__((alias("_ZN13CCanBmwMiniOdC1Ev")));
// 0x1d7064: CCanSsangYongRzc
extern "C" uint32_t
constructor_CCanSsangYongRzc_CCanSsangYongRzc(uint32_t object) __asm__("_ZN16CCanSsangYongRzcC1Ev");
extern "C" uint32_t constructor_CCanSsangYongRzc_CCanSsangYongRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250908 + 2));
    set_type(object, 355u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanSsangYongRzc_CCanSsangYongRzc_alias0(uint32_t) __asm__(
    "_ZN16CCanSsangYongRzcC2Ev") __attribute__((alias("_ZN16CCanSsangYongRzcC1Ev")));
// 0x1d1f60: CCanFreemontXc
extern "C" uint32_t
constructor_CCanFreemontXc_CCanFreemontXc(uint32_t object) __asm__("_ZN14CCanFreemontXcC1Ev");
extern "C" uint32_t constructor_CCanFreemontXc_CCanFreemontXc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2504e8 + 2));
    set_type(object, 344u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4037u)), 0, 40u);
    write<uint8_t>(object, 3976u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4080u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4084u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFreemontXc_CCanFreemontXc_alias0(uint32_t) __asm__("_ZN14CCanFreemontXcC2Ev")
        __attribute__((alias("_ZN14CCanFreemontXcC1Ev")));
// 0x1d2854: CCanSAABWc
extern "C" uint32_t
constructor_CCanSAABWc_CCanSAABWc(uint32_t object) __asm__("_ZN10CCanSAABWcC1Ev");
extern "C" uint32_t constructor_CCanSAABWc_CCanSAABWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250548 + 2));
    set_type(object, 345u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSAABWc_CCanSAABWc_alias0(uint32_t) __asm__("_ZN10CCanSAABWcC2Ev")
        __attribute__((alias("_ZN10CCanSAABWcC1Ev")));
// 0x1d2a78: CCanBwmMiniLz
extern "C" uint32_t
constructor_CCanBwmMiniLz_CCanBwmMiniLz(uint32_t object) __asm__("_ZN13CCanBwmMiniLzC1Ev");
extern "C" uint32_t constructor_CCanBwmMiniLz_CCanBwmMiniLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2505a8 + 2));
    set_type(object, 346u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4008u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4009u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4012u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 64u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 20u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBwmMiniLz_CCanBwmMiniLz_alias0(uint32_t) __asm__("_ZN13CCanBwmMiniLzC2Ev")
        __attribute__((alias("_ZN13CCanBwmMiniLzC1Ev")));
// 0x1d313c: CCanToyotaXc
extern "C" uint32_t
constructor_CCanToyotaXc_CCanToyotaXc(uint32_t object) __asm__("_ZN12CCanToyotaXcC1Ev");
extern "C" uint32_t constructor_CCanToyotaXc_CCanToyotaXc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250608 + 2));
    set_type(object, 347u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 96u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4044u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4088u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 84u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4112u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4144u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4292u)), 0, 132u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4574u)), 0, 8u);
    write<uint8_t>(object, 4573u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4424u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4464u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4468u)), 0, 14u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4484u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4528u)), 0, 44u);
    write<uint8_t>(object, 4572u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4582u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4584u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaXc_CCanToyotaXc_alias0(uint32_t) __asm__("_ZN12CCanToyotaXcC2Ev")
        __attribute__((alias("_ZN12CCanToyotaXcC1Ev")));
// 0x1d7218: CCanJiMaiFl
extern "C" uint32_t
constructor_CCanJiMaiFl_CCanJiMaiFl(uint32_t object) __asm__("_ZN11CCanJiMaiFlC1Ev");
extern "C" uint32_t constructor_CCanJiMaiFl_CCanJiMaiFl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250968 + 2));
    set_type(object, 356u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3976u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4008u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4028u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4088u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3956u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4130u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4100u)), 0, 24u);
    write<uint8_t>(object, 4124u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4125u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4126u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4127u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4128u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4129u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanJiMaiFl_CCanJiMaiFl_alias0(uint32_t) __asm__("_ZN11CCanJiMaiFlC2Ev")
        __attribute__((alias("_ZN11CCanJiMaiFlC1Ev")));
// 0x1d7af0: CCanBusESSE
extern "C" uint32_t
constructor_CCanBusESSE_CCanBusESSE(uint32_t object) __asm__("_ZN11CCanBusESSEC1Ev");
extern "C" uint32_t constructor_CCanBusESSE_CCanBusESSE(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2509c8 + 2));
    set_type(object, 357u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBusESSE_CCanBusESSE_alias0(uint32_t) __asm__("_ZN11CCanBusESSEC2Ev")
        __attribute__((alias("_ZN11CCanBusESSEC1Ev")));
// 0x1d7e34: CCanJaguar2Lz
extern "C" uint32_t
constructor_CCanJaguar2Lz_CCanJaguar2Lz(uint32_t object) __asm__("_ZN13CCanJaguar2LzC1Ev");
extern "C" uint32_t constructor_CCanJaguar2Lz_CCanJaguar2Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250a28 + 2));
    set_type(object, 358u);
    set_subtype_max(object, 4u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 156u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4144u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4172u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4208u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 124u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4224u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4240u)), 0, 18u);
    write<uint8_t>(object, 4258u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4259u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanJaguar2Lz_CCanJaguar2Lz_alias0(uint32_t) __asm__("_ZN13CCanJaguar2LzC2Ev")
        __attribute__((alias("_ZN13CCanJaguar2LzC1Ev")));
// 0x1d8b34: CCanIvecoOs48vRzc
extern "C" uint32_t constructor_CCanIvecoOs48vRzc_CCanIvecoOs48vRzc(uint32_t object) __asm__(
    "_ZN17CCanIvecoOs48vRzcC1Ev");
extern "C" uint32_t constructor_CCanIvecoOs48vRzc_CCanIvecoOs48vRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250a88 + 2));
    set_type(object, 359u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 136u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 12u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanIvecoOs48vRzc_CCanIvecoOs48vRzc_alias0(uint32_t) __asm__(
    "_ZN17CCanIvecoOs48vRzcC2Ev") __attribute__((alias("_ZN17CCanIvecoOs48vRzcC1Ev")));
// 0x1deeb8: CCanAudiXp
extern "C" uint32_t
constructor_CCanAudiXp_CCanAudiXp(uint32_t object) __asm__("_ZN10CCanAudiXpC1Ev");
extern "C" uint32_t constructor_CCanAudiXp_CCanAudiXp(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250f68 + 2));
    set_type(object, 373u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAudiXp_CCanAudiXp_alias0(uint32_t) __asm__("_ZN10CCanAudiXpC2Ev")
        __attribute__((alias("_ZN10CCanAudiXpC1Ev")));
// 0x1df2c8: CCanFordRp3Xp
extern "C" uint32_t
constructor_CCanFordRp3Xp_CCanFordRp3Xp(uint32_t object) __asm__("_ZN13CCanFordRp3XpC1Ev");
extern "C" uint32_t constructor_CCanFordRp3Xp_CCanFordRp3Xp(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250fc8 + 2));
    set_type(object, 374u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 184u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4108u)), 0, 84u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4192u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4208u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4221u)), 0, 16u);
    write<uint32_t>(object, 4244u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4220u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4237u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4238u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4240u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4248u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4252u)), 0, 390u);
    write<uint32_t>(object, 4644u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 4650u, static_cast<uint16_t>(0u));
    write<uint8_t>(object, 4649u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4648u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4652u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFordRp3Xp_CCanFordRp3Xp_alias0(uint32_t) __asm__("_ZN13CCanFordRp3XpC2Ev")
        __attribute__((alias("_ZN13CCanFordRp3XpC1Ev")));
// 0x1e043c: CCanJnzq24VTS
extern "C" uint32_t
constructor_CCanJnzq24VTS_CCanJnzq24VTS(uint32_t object) __asm__("_ZN13CCanJnzq24VTSC1Ev");
extern "C" uint32_t constructor_CCanJnzq24VTS_CCanJnzq24VTS(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251028 + 2));
    set_type(object, 375u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 5u);
    write<uint32_t>(object, 3872u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanJnzq24VTS_CCanJnzq24VTS_alias0(uint32_t) __asm__("_ZN13CCanJnzq24VTSC2Ev")
        __attribute__((alias("_ZN13CCanJnzq24VTSC1Ev")));
// 0x1e0664: CCanBaicYuanbaoFl
extern "C" uint32_t constructor_CCanBaicYuanbaoFl_CCanBaicYuanbaoFl(uint32_t object) __asm__(
    "_ZN17CCanBaicYuanbaoFlC1Ev");
extern "C" uint32_t constructor_CCanBaicYuanbaoFl_CCanBaicYuanbaoFl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251088 + 2));
    set_type(object, 376u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBaicYuanbaoFl_CCanBaicYuanbaoFl_alias0(uint32_t) __asm__(
    "_ZN17CCanBaicYuanbaoFlC2Ev") __attribute__((alias("_ZN17CCanBaicYuanbaoFlC1Ev")));
// 0x1dd52c: CCanLandRover_Rzc
extern "C" uint32_t constructor_CCanLandRover_Rzc_CCanLandRover_Rzc(uint32_t object) __asm__(
    "_ZN17CCanLandRover_RzcC1Ev");
extern "C" uint32_t constructor_CCanLandRover_Rzc_CCanLandRover_Rzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250de8 + 2));
    set_type(object, 369u);
    set_subtype_max(object, 1u);
    write<uint8_t>(object, 3901u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3902u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3912u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3903u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 5u);
    write<uint32_t>(object, 1076u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanLandRover_Rzc_CCanLandRover_Rzc_alias0(uint32_t) __asm__(
    "_ZN17CCanLandRover_RzcC2Ev") __attribute__((alias("_ZN17CCanLandRover_RzcC1Ev")));
// 0x1ddd44: CCanCcTankTs
extern "C" uint32_t
constructor_CCanCcTankTs_CCanCcTankTs(uint32_t object) __asm__("_ZN12CCanCcTankTsC1Ev");
extern "C" uint32_t constructor_CCanCcTankTs_CCanCcTankTs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250e48 + 2));
    set_type(object, 370u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCcTankTs_CCanCcTankTs_alias0(uint32_t) __asm__("_ZN12CCanCcTankTsC2Ev")
        __attribute__((alias("_ZN12CCanCcTankTsC1Ev")));
// 0x1dded8: CCanBzC200Lz
extern "C" uint32_t
constructor_CCanBzC200Lz_CCanBzC200Lz(uint32_t object) __asm__("_ZN12CCanBzC200LzC1Ev");
extern "C" uint32_t constructor_CCanBzC200Lz_CCanBzC200Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250ea8 + 2));
    set_type(object, 371u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1080u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3869u)), 0, 8u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3868u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBzC200Lz_CCanBzC200Lz_alias0(uint32_t) __asm__("_ZN12CCanBzC200LzC2Ev")
        __attribute__((alias("_ZN12CCanBzC200LzC1Ev")));
// 0x1de69c: CCanFordTransitOd
extern "C" uint32_t constructor_CCanFordTransitOd_CCanFordTransitOd(uint32_t object) __asm__(
    "_ZN17CCanFordTransitOdC1Ev");
extern "C" uint32_t constructor_CCanFordTransitOd_CCanFordTransitOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250f08 + 2));
    set_type(object, 372u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3984u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 56u);
    write<uint8_t>(object, 3992u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3996u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3993u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanFordTransitOd_CCanFordTransitOd_alias0(uint32_t) __asm__(
    "_ZN17CCanFordTransitOdC2Ev") __attribute__((alias("_ZN17CCanFordTransitOdC1Ev")));
// 0x1e0b48: CCanHondaAccord9Dj
extern "C" uint32_t constructor_CCanHondaAccord9Dj_CCanHondaAccord9Dj(uint32_t object) __asm__(
    "_ZN18CCanHondaAccord9DjC1Ev");
extern "C" uint32_t constructor_CCanHondaAccord9Dj_CCanHondaAccord9Dj(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2510e8 + 2));
    set_type(object, 377u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHondaAccord9Dj_CCanHondaAccord9Dj_alias0(uint32_t) __asm__(
    "_ZN18CCanHondaAccord9DjC2Ev") __attribute__((alias("_ZN18CCanHondaAccord9DjC1Ev")));
// 0x1e1180: CCanLandRoverFreelander_Lz
extern "C" uint32_t constructor_CCanLandRoverFreelander_Lz_CCanLandRoverFreelander_Lz(
    uint32_t object) __asm__("_ZN26CCanLandRoverFreelander_LzC1Ev");
extern "C" uint32_t
constructor_CCanLandRoverFreelander_Lz_CCanLandRoverFreelander_Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251148 + 2));
    set_type(object, 378u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanLandRoverFreelander_Lz_CCanLandRoverFreelander_Lz_alias0(
    uint32_t) __asm__("_ZN26CCanLandRoverFreelander_LzC2Ev")
    __attribute__((alias("_ZN26CCanLandRoverFreelander_LzC1Ev")));
// 0x1e1680: CCanSubaruForesterXbs
extern "C" uint32_t constructor_CCanSubaruForesterXbs_CCanSubaruForesterXbs(
    uint32_t object) __asm__("_ZN21CCanSubaruForesterXbsC1Ev");
extern "C" uint32_t constructor_CCanSubaruForesterXbs_CCanSubaruForesterXbs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2511a8 + 2));
    set_type(object, 379u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 390u);
    write<uint32_t>(object, 3872u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 3880u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3882u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3883u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanSubaruForesterXbs_CCanSubaruForesterXbs_alias0(
    uint32_t) __asm__("_ZN21CCanSubaruForesterXbsC2Ev")
    __attribute__((alias("_ZN21CCanSubaruForesterXbsC1Ev")));
// 0x1e1ab0: CCanToyotaAlphaTy
extern "C" uint32_t constructor_CCanToyotaAlphaTy_CCanToyotaAlphaTy(uint32_t object) __asm__(
    "_ZN17CCanToyotaAlphaTyC1Ev");
extern "C" uint32_t constructor_CCanToyotaAlphaTy_CCanToyotaAlphaTy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251208 + 2));
    set_type(object, 380u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3874u)), 0, 8u);
    write<uint8_t>(object, 3882u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3884u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 10u);
    write<uint8_t>(object, 3896u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3897u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanToyotaAlphaTy_CCanToyotaAlphaTy_alias0(uint32_t) __asm__(
    "_ZN17CCanToyotaAlphaTyC2Ev") __attribute__((alias("_ZN17CCanToyotaAlphaTyC1Ev")));
// 0x1db9b4: CCanNissanQrvLz
extern "C" uint32_t
constructor_CCanNissanQrvLz_CCanNissanQrvLz(uint32_t object) __asm__("_ZN15CCanNissanQrvLzC1Ev");
extern "C" uint32_t constructor_CCanNissanQrvLz_CCanNissanQrvLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250c68 + 2));
    set_type(object, 365u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanNissanQrvLz_CCanNissanQrvLz_alias0(uint32_t) __asm__("_ZN15CCanNissanQrvLzC2Ev")
        __attribute__((alias("_ZN15CCanNissanQrvLzC1Ev")));
// 0x1dbc30: CCanHondaSpiriorLz
extern "C" uint32_t constructor_CCanHondaSpiriorLz_CCanHondaSpiriorLz(uint32_t object) __asm__(
    "_ZN18CCanHondaSpiriorLzC1Ev");
extern "C" uint32_t constructor_CCanHondaSpiriorLz_CCanHondaSpiriorLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250cc8 + 2));
    set_type(object, 366u);
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3877u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3880u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHondaSpiriorLz_CCanHondaSpiriorLz_alias0(uint32_t) __asm__(
    "_ZN18CCanHondaSpiriorLzC2Ev") __attribute__((alias("_ZN18CCanHondaSpiriorLzC1Ev")));
// 0x1dc3f0: CCanToyotaBnr
extern "C" uint32_t
constructor_CCanToyotaBnr_CCanToyotaBnr(uint32_t object) __asm__("_ZN13CCanToyotaBnrC1Ev");
extern "C" uint32_t constructor_CCanToyotaBnr_CCanToyotaBnr(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250d28 + 2));
    set_type(object, 367u);
    set_subtype_max(object, 2u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4060u)), 0, 132u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4232u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4192u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4264u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4308u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4364u)), 0, 344u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4348u)), 0, 7u);
    write<uint32_t>(object, 4708u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4712u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4776u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4716u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4356u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4724u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4720u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4728u, static_cast<uint32_t>(4294967295u));
    write<uint32_t>(object, 4772u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaBnr_CCanToyotaBnr_alias0(uint32_t) __asm__("_ZN13CCanToyotaBnrC2Ev")
        __attribute__((alias("_ZN13CCanToyotaBnrC1Ev")));
// 0x1dd29c: CCanYuTongFl
extern "C" uint32_t
constructor_CCanYuTongFl_CCanYuTongFl(uint32_t object) __asm__("_ZN12CCanYuTongFlC1Ev");
extern "C" uint32_t constructor_CCanYuTongFl_CCanYuTongFl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250d88 + 2));
    set_type(object, 368u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1740u)), 0, 88u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanYuTongFl_CCanYuTongFl_alias0(uint32_t) __asm__("_ZN12CCanYuTongFlC2Ev")
        __attribute__((alias("_ZN12CCanYuTongFlC1Ev")));
// 0x1d8e78: CCanToyotaRdw
extern "C" uint32_t
constructor_CCanToyotaRdw_CCanToyotaRdw(uint32_t object) __asm__("_ZN13CCanToyotaRdwC1Ev");
extern "C" uint32_t constructor_CCanToyotaRdw_CCanToyotaRdw(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250ae8 + 2));
    set_type(object, 360u);
    write<uint8_t>(object, 4348u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4349u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4044u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4092u)), 0, 132u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4224u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4264u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4304u)), 0, 44u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4364u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4368u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4372u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4376u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4380u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4384u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaRdw_CCanToyotaRdw_alias0(uint32_t) __asm__("_ZN13CCanToyotaRdwC2Ev")
        __attribute__((alias("_ZN13CCanToyotaRdwC1Ev")));
// 0x1d9dac: CCan_SGMW_Fl
extern "C" uint32_t
constructor_CCan_SGMW_Fl_CCan_SGMW_Fl(uint32_t object) __asm__("_ZN12CCan_SGMW_FlC1Ev");
extern "C" uint32_t constructor_CCan_SGMW_Fl_CCan_SGMW_Fl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250b48 + 2));
    set_type(object, 361u);
    set_subtype_max(object, 2u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4100u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4101u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4028u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4120u)), 0, 9u);
    write<uint32_t>(object, 4112u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4116u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4109u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4132u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 312u, static_cast<uint32_t>(255u));
    write<uint32_t>(object, 316u, static_cast<uint32_t>(255u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_SGMW_Fl_CCan_SGMW_Fl_alias0(uint32_t) __asm__("_ZN12CCan_SGMW_FlC2Ev")
        __attribute__((alias("_ZN12CCan_SGMW_FlC1Ev")));
// 0x1da5f0: CCanFiatDj
extern "C" uint32_t
constructor_CCanFiatDj_CCanFiatDj(uint32_t object) __asm__("_ZN10CCanFiatDjC1Ev");
extern "C" uint32_t constructor_CCanFiatDj_CCanFiatDj(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250ba8 + 2));
    set_type(object, 362u);
    set_subtype_max(object, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3956u)), 0, 8u);
    write<uint8_t>(object, 3964u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 92u);
    write<uint32_t>(object, 3968u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFiatDj_CCanFiatDj_alias0(uint32_t) __asm__("_ZN10CCanFiatDjC2Ev")
        __attribute__((alias("_ZN10CCanFiatDjC1Ev")));
// 0x1daf80: CCanToyotaPriusLz
extern "C" uint32_t constructor_CCanToyotaPriusLz_CCanToyotaPriusLz(uint32_t object) __asm__(
    "_ZN17CCanToyotaPriusLzC1Ev");
extern "C" uint32_t constructor_CCanToyotaPriusLz_CCanToyotaPriusLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_250c08 + 2));
    set_type(object, 363u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4216u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4208u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 244u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4168u)), 0, 40u);
    write<uint8_t>(object, 4217u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanToyotaPriusLz_CCanToyotaPriusLz_alias0(uint32_t) __asm__(
    "_ZN17CCanToyotaPriusLzC2Ev") __attribute__((alias("_ZN17CCanToyotaPriusLzC1Ev")));
// 0x1e2340: CCanAudi2Lz
extern "C" uint32_t
constructor_CCanAudi2Lz_CCanAudi2Lz(uint32_t object) __asm__("_ZN11CCanAudi2LzC1Ev");
extern "C" uint32_t constructor_CCanAudi2Lz_CCanAudi2Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251268 + 2));
    set_type(object, 381u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 188u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4052u)), 0, 20u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4072u)), 0, 8u);
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4080u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4084u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAudi2Lz_CCanAudi2Lz_alias0(uint32_t) __asm__("_ZN11CCanAudi2LzC2Ev")
        __attribute__((alias("_ZN11CCanAudi2LzC1Ev")));
// 0x1e2e40: CCanMaserati13_19Lz
extern "C" uint32_t constructor_CCanMaserati13_19Lz_CCanMaserati13_19Lz(uint32_t object) __asm__(
    "_ZN19CCanMaserati13_19LzC1Ev");
extern "C" uint32_t constructor_CCanMaserati13_19Lz_CCanMaserati13_19Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2512c8 + 2));
    set_type(object, 382u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3923u)), 0, 8u);
    write<uint8_t>(object, 3931u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 59u);
    write<uint32_t>(object, 3932u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3936u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3940u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMaserati13_19Lz_CCanMaserati13_19Lz_alias0(uint32_t) __asm__(
    "_ZN19CCanMaserati13_19LzC2Ev") __attribute__((alias("_ZN19CCanMaserati13_19LzC1Ev")));
// 0x1e39b4: CCanMaserati04_12Lz
extern "C" uint32_t constructor_CCanMaserati04_12Lz_CCanMaserati04_12Lz(uint32_t object) __asm__(
    "_ZN19CCanMaserati04_12LzC1Ev");
extern "C" uint32_t constructor_CCanMaserati04_12Lz_CCanMaserati04_12Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251328 + 2));
    set_type(object, 383u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 8u);
    write<uint8_t>(object, 3928u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 12u);
    write<uint32_t>(object, 3932u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3936u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMaserati04_12Lz_CCanMaserati04_12Lz_alias0(uint32_t) __asm__(
    "_ZN19CCanMaserati04_12LzC2Ev") __attribute__((alias("_ZN19CCanMaserati04_12LzC1Ev")));
// 0x1e43b0: CCanBenzVitoLz
extern "C" uint32_t
constructor_CCanBenzVitoLz_CCanBenzVitoLz(uint32_t object) __asm__("_ZN14CCanBenzVitoLzC1Ev");
extern "C" uint32_t constructor_CCanBenzVitoLz_CCanBenzVitoLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251388 + 2));
    set_type(object, 384u);
    write<uint32_t>(object, 3880u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 3u);
    write<uint8_t>(object, 3892u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3896u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzVitoLz_CCanBenzVitoLz_alias0(uint32_t) __asm__("_ZN14CCanBenzVitoLzC2Ev")
        __attribute__((alias("_ZN14CCanBenzVitoLzC1Ev")));
// 0x1e4c5c: CCanHondaAccord7Wc
extern "C" uint32_t constructor_CCanHondaAccord7Wc_CCanHondaAccord7Wc(uint32_t object) __asm__(
    "_ZN18CCanHondaAccord7WcC1Ev");
extern "C" uint32_t constructor_CCanHondaAccord7Wc_CCanHondaAccord7Wc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2513e8 + 2));
    set_type(object, 385u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3874u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHondaAccord7Wc_CCanHondaAccord7Wc_alias0(uint32_t) __asm__(
    "_ZN18CCanHondaAccord7WcC2Ev") __attribute__((alias("_ZN18CCanHondaAccord7WcC1Ev")));
// 0x1e5228: CCanBenzVitoMrw
extern "C" uint32_t
constructor_CCanBenzVitoMrw_CCanBenzVitoMrw(uint32_t object) __asm__("_ZN15CCanBenzVitoMrwC1Ev");
extern "C" uint32_t constructor_CCanBenzVitoMrw_CCanBenzVitoMrw(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251448 + 2));
    set_type(object, 386u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzVitoMrw_CCanBenzVitoMrw_alias0(uint32_t) __asm__("_ZN15CCanBenzVitoMrwC2Ev")
        __attribute__((alias("_ZN15CCanBenzVitoMrwC1Ev")));
// 0x1e58e0: CCanToyotaMrw
extern "C" uint32_t
constructor_CCanToyotaMrw_CCanToyotaMrw(uint32_t object) __asm__("_ZN13CCanToyotaMrwC1Ev");
extern "C" uint32_t constructor_CCanToyotaMrw_CCanToyotaMrw(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2514a8 + 2));
    set_type(object, 387u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaMrw_CCanToyotaMrw_alias0(uint32_t) __asm__("_ZN13CCanToyotaMrwC2Ev")
        __attribute__((alias("_ZN13CCanToyotaMrwC1Ev")));
// 0x1e6058: CCanBenzSpinterMrw
extern "C" uint32_t constructor_CCanBenzSpinterMrw_CCanBenzSpinterMrw(uint32_t object) __asm__(
    "_ZN18CCanBenzSpinterMrwC1Ev");
extern "C" uint32_t constructor_CCanBenzSpinterMrw_CCanBenzSpinterMrw(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251508 + 2));
    set_type(object, 388u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBenzSpinterMrw_CCanBenzSpinterMrw_alias0(uint32_t) __asm__(
    "_ZN18CCanBenzSpinterMrwC2Ev") __attribute__((alias("_ZN18CCanBenzSpinterMrwC1Ev")));
// 0x1e894c: CCanSailSky32Ts
extern "C" uint32_t
constructor_CCanSailSky32Ts_CCanSailSky32Ts(uint32_t object) __asm__("_ZN15CCanSailSky32TsC1Ev");
extern "C" uint32_t constructor_CCanSailSky32Ts_CCanSailSky32Ts(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2516e8 + 2));
    set_type(object, 393u);
    write<uint8_t>(object, 3896u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 32u);
    write<uint32_t>(object, 3900u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3904u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSailSky32Ts_CCanSailSky32Ts_alias0(uint32_t) __asm__("_ZN15CCanSailSky32TsC2Ev")
        __attribute__((alias("_ZN15CCanSailSky32TsC1Ev")));
// 0x1e8d08: CCan_Iveco_Import_Od
extern "C" uint32_t constructor_CCan_Iveco_Import_Od_CCan_Iveco_Import_Od(uint32_t object) __asm__(
    "_ZN20CCan_Iveco_Import_OdC1Ev");
extern "C" uint32_t constructor_CCan_Iveco_Import_Od_CCan_Iveco_Import_Od(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251748 + 2));
    set_type(object, 394u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCan_Iveco_Import_Od_CCan_Iveco_Import_Od_alias0(uint32_t) __asm__(
    "_ZN20CCan_Iveco_Import_OdC2Ev") __attribute__((alias("_ZN20CCan_Iveco_Import_OdC1Ev")));
// 0x1e8e50: CCanPorscheMrw
extern "C" uint32_t
constructor_CCanPorscheMrw_CCanPorscheMrw(uint32_t object) __asm__("_ZN14CCanPorscheMrwC1Ev");
extern "C" uint32_t constructor_CCanPorscheMrw_CCanPorscheMrw(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2517a8 + 2));
    set_type(object, 395u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 8u);
    write<uint8_t>(object, 3916u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3920u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 24u);
    write<uint32_t>(object, 3932u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3984u, static_cast<uint8_t>(255u));
    write<uint8_t>(object, 3985u, static_cast<uint8_t>(255u));
    write<uint32_t>(object, 3988u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 32u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPorscheMrw_CCanPorscheMrw_alias0(uint32_t) __asm__("_ZN14CCanPorscheMrwC2Ev")
        __attribute__((alias("_ZN14CCanPorscheMrwC1Ev")));
// 0x1e9b14: CCanNissanBy
extern "C" uint32_t
constructor_CCanNissanBy_CCanNissanBy(uint32_t object) __asm__("_ZN12CCanNissanByC1Ev");
extern "C" uint32_t constructor_CCanNissanBy_CCanNissanBy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251808 + 2));
    set_type(object, 396u);
    set_subtype_max(object, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 76u);
    write<uint8_t>(object, 3996u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3984u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanNissanBy_CCanNissanBy_alias0(uint32_t) __asm__("_ZN12CCanNissanByC2Ev")
        __attribute__((alias("_ZN12CCanNissanByC1Ev")));
// 0x1ea478: CCanToyotaLandCruiserLz
extern "C" uint32_t constructor_CCanToyotaLandCruiserLz_CCanToyotaLandCruiserLz(
    uint32_t object) __asm__("_ZN23CCanToyotaLandCruiserLzC1Ev");
extern "C" uint32_t constructor_CCanToyotaLandCruiserLz_CCanToyotaLandCruiserLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251868 + 2));
    set_type(object, 397u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4179u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4168u)), 0, 11u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 244u);
    write<uint8_t>(object, 4180u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanToyotaLandCruiserLz_CCanToyotaLandCruiserLz_alias0(
    uint32_t) __asm__("_ZN23CCanToyotaLandCruiserLzC2Ev")
    __attribute__((alias("_ZN23CCanToyotaLandCruiserLzC1Ev")));
// 0x1eb078: CCanJnzqStcTS
extern "C" uint32_t
constructor_CCanJnzqStcTS_CCanJnzqStcTS(uint32_t object) __asm__("_ZN13CCanJnzqStcTSC1Ev");
extern "C" uint32_t constructor_CCanJnzqStcTS_CCanJnzqStcTS(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2518c8 + 2));
    set_type(object, 398u);
    set_subtype_max(object, 2u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 32u);
    write<uint32_t>(object, 3896u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanJnzqStcTS_CCanJnzqStcTS_alias0(uint32_t) __asm__("_ZN13CCanJnzqStcTSC2Ev")
        __attribute__((alias("_ZN13CCanJnzqStcTSC1Ev")));
// 0x1eb24c: CCanPeroduaWc
extern "C" uint32_t
constructor_CCanPeroduaWc_CCanPeroduaWc(uint32_t object) __asm__("_ZN13CCanPeroduaWcC1Ev");
extern "C" uint32_t constructor_CCanPeroduaWc_CCanPeroduaWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251928 + 2));
    set_type(object, 399u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPeroduaWc_CCanPeroduaWc_alias0(uint32_t) __asm__("_ZN13CCanPeroduaWcC2Ev")
        __attribute__((alias("_ZN13CCanPeroduaWcC1Ev")));
// 0x1eb580: CCanNissanPatrolMrw
extern "C" uint32_t constructor_CCanNissanPatrolMrw_CCanNissanPatrolMrw(uint32_t object) __asm__(
    "_ZN19CCanNissanPatrolMrwC1Ev");
extern "C" uint32_t constructor_CCanNissanPatrolMrw_CCanNissanPatrolMrw(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251988 + 2));
    set_type(object, 400u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanNissanPatrolMrw_CCanNissanPatrolMrw_alias0(uint32_t) __asm__(
    "_ZN19CCanNissanPatrolMrwC2Ev") __attribute__((alias("_ZN19CCanNissanPatrolMrwC1Ev")));
// 0x1e6750: CCanGeelyBoyOd
extern "C" uint32_t
constructor_CCanGeelyBoyOd_CCanGeelyBoyOd(uint32_t object) __asm__("_ZN14CCanGeelyBoyOdC1Ev");
extern "C" uint32_t constructor_CCanGeelyBoyOd_CCanGeelyBoyOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251568 + 2));
    set_type(object, 389u);
    set_subtype_max(object, 1u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 15u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanGeelyBoyOd_CCanGeelyBoyOd_alias0(uint32_t) __asm__("_ZN14CCanGeelyBoyOdC2Ev")
        __attribute__((alias("_ZN14CCanGeelyBoyOdC1Ev")));
// 0x1e6d40: CCanBaicEleOd
extern "C" uint32_t
constructor_CCanBaicEleOd_CCanBaicEleOd(uint32_t object) __asm__("_ZN13CCanBaicEleOdC1Ev");
extern "C" uint32_t constructor_CCanBaicEleOd_CCanBaicEleOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2515c8 + 2));
    set_type(object, 390u);
    set_subtype_max(object, 11u);
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3972u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 68u);
    write<uint32_t>(object, 3980u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3984u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBaicEleOd_CCanBaicEleOd_alias0(uint32_t) __asm__("_ZN13CCanBaicEleOdC2Ev")
        __attribute__((alias("_ZN13CCanBaicEleOdC1Ev")));
// 0x1e776c: CCanLincolnOd
extern "C" uint32_t
constructor_CCanLincolnOd_CCanLincolnOd(uint32_t object) __asm__("_ZN13CCanLincolnOdC1Ev");
extern "C" uint32_t constructor_CCanLincolnOd_CCanLincolnOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251628 + 2));
    set_type(object, 391u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1076u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 136u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4044u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4080u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4148u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4164u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4176u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4220u)), 0, 8u);
    write<uint32_t>(object, 4232u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4228u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4236u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLincolnOd_CCanLincolnOd_alias0(uint32_t) __asm__("_ZN13CCanLincolnOdC2Ev")
        __attribute__((alias("_ZN13CCanLincolnOdC1Ev")));
// 0x1e847c: CCanOpelOldXp
extern "C" uint32_t
constructor_CCanOpelOldXp_CCanOpelOldXp(uint32_t object) __asm__("_ZN13CCanOpelOldXpC1Ev");
extern "C" uint32_t constructor_CCanOpelOldXp_CCanOpelOldXp(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251688 + 2));
    set_type(object, 392u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanOpelOldXp_CCanOpelOldXp_alias0(uint32_t) __asm__("_ZN13CCanOpelOldXpC2Ev")
        __attribute__((alias("_ZN13CCanOpelOldXpC1Ev")));
// 0x1f3904: CCanMahinddaRzc
extern "C" uint32_t
constructor_CCanMahinddaRzc_CCanMahinddaRzc(uint32_t object) __asm__("_ZN15CCanMahinddaRzcC1Ev");
extern "C" uint32_t constructor_CCanMahinddaRzc_CCanMahinddaRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251e68 + 2));
    set_type(object, 414u);
    write<uint8_t>(object, 3912u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3924u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3913u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 36u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanMahinddaRzc_CCanMahinddaRzc_alias0(uint32_t) __asm__("_ZN15CCanMahinddaRzcC2Ev")
        __attribute__((alias("_ZN15CCanMahinddaRzcC1Ev")));
// 0x1f3ff0: CCanAudiWc
extern "C" uint32_t
constructor_CCanAudiWc_CCanAudiWc(uint32_t object) __asm__("_ZN10CCanAudiWcC1Ev");
extern "C" uint32_t constructor_CCanAudiWc_CCanAudiWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251ec8 + 2));
    set_type(object, 415u);
    set_subtype_max(object, 4u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3875u)), 0, 20u);
    write<uint32_t>(object, 3896u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 3u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAudiWc_CCanAudiWc_alias0(uint32_t) __asm__("_ZN10CCanAudiWcC2Ev")
        __attribute__((alias("_ZN10CCanAudiWcC1Ev")));
// 0x1f4758: CCan_NewGoNow_Fl
extern "C" uint32_t
constructor_CCan_NewGoNow_Fl_CCan_NewGoNow_Fl(uint32_t object) __asm__("_ZN16CCan_NewGoNow_FlC1Ev");
extern "C" uint32_t constructor_CCan_NewGoNow_Fl_CCan_NewGoNow_Fl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251f28 + 2));
    set_type(object, 416u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3972u)), 0, 40u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCan_NewGoNow_Fl_CCan_NewGoNow_Fl_alias0(uint32_t) __asm__(
    "_ZN16CCan_NewGoNow_FlC2Ev") __attribute__((alias("_ZN16CCan_NewGoNow_FlC1Ev")));
// 0x1f4c68: CCan_Fl_Common
extern "C" uint32_t
constructor_CCan_Fl_Common_CCan_Fl_Common(uint32_t object) __asm__("_ZN14CCan_Fl_CommonC1Ev");
extern "C" uint32_t constructor_CCan_Fl_Common_CCan_Fl_Common(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251f88 + 2));
    set_type(object, 417u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_Fl_Common_CCan_Fl_Common_alias0(uint32_t) __asm__("_ZN14CCan_Fl_CommonC2Ev")
        __attribute__((alias("_ZN14CCan_Fl_CommonC1Ev")));
// 0x1ee80c: CCanBaicYxX5Ts
extern "C" uint32_t
constructor_CCanBaicYxX5Ts_CCanBaicYxX5Ts(uint32_t object) __asm__("_ZN14CCanBaicYxX5TsC1Ev");
extern "C" uint32_t constructor_CCanBaicYxX5Ts_CCanBaicYxX5Ts(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251b68 + 2));
    set_type(object, 405u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3865u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBaicYxX5Ts_CCanBaicYxX5Ts_alias0(uint32_t) __asm__("_ZN14CCanBaicYxX5TsC2Ev")
        __attribute__((alias("_ZN14CCanBaicYxX5TsC1Ev")));
// 0x1eecb0: CCan_WanXiang_Fl
extern "C" uint32_t
constructor_CCan_WanXiang_Fl_CCan_WanXiang_Fl(uint32_t object) __asm__("_ZN16CCan_WanXiang_FlC1Ev");
extern "C" uint32_t constructor_CCan_WanXiang_Fl_CCan_WanXiang_Fl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251bc8 + 2));
    set_type(object, 406u);
    set_subtype_max(object, 5u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4100u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4101u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4028u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4120u)), 0, 9u);
    write<uint32_t>(object, 4112u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4116u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4109u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4132u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 312u, static_cast<uint32_t>(255u));
    write<uint32_t>(object, 316u, static_cast<uint32_t>(255u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCan_WanXiang_Fl_CCan_WanXiang_Fl_alias0(uint32_t) __asm__(
    "_ZN16CCan_WanXiang_FlC2Ev") __attribute__((alias("_ZN16CCan_WanXiang_FlC1Ev")));
// 0x1ef4e4: CCanNissanInfiniti2Lz
extern "C" uint32_t constructor_CCanNissanInfiniti2Lz_CCanNissanInfiniti2Lz(
    uint32_t object) __asm__("_ZN21CCanNissanInfiniti2LzC1Ev");
extern "C" uint32_t constructor_CCanNissanInfiniti2Lz_CCanNissanInfiniti2Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251c28 + 2));
    set_type(object, 407u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3985u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 64u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3948u)), 0, 36u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3984u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanNissanInfiniti2Lz_CCanNissanInfiniti2Lz_alias0(
    uint32_t) __asm__("_ZN21CCanNissanInfiniti2LzC2Ev")
    __attribute__((alias("_ZN21CCanNissanInfiniti2LzC1Ev")));
// 0x1f004c: CCanSLOutLanderYs
extern "C" uint32_t constructor_CCanSLOutLanderYs_CCanSLOutLanderYs(uint32_t object) __asm__(
    "_ZN17CCanSLOutLanderYsC1Ev");
extern "C" uint32_t constructor_CCanSLOutLanderYs_CCanSLOutLanderYs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251c88 + 2));
    set_type(object, 408u);
    write<uint8_t>(object, 3908u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3909u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 28u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanSLOutLanderYs_CCanSLOutLanderYs_alias0(uint32_t) __asm__(
    "_ZN17CCanSLOutLanderYsC2Ev") __attribute__((alias("_ZN17CCanSLOutLanderYsC1Ev")));
// 0x1f4cc0: CCanNissanTeanaLz
extern "C" uint32_t constructor_CCanNissanTeanaLz_CCanNissanTeanaLz(uint32_t object) __asm__(
    "_ZN17CCanNissanTeanaLzC1Ev");
extern "C" uint32_t constructor_CCanNissanTeanaLz_CCanNissanTeanaLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251fe8 + 2));
    set_type(object, 418u);
    set_subtype_max(object, 2u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4137u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 220u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 52u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4136u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanNissanTeanaLz_CCanNissanTeanaLz_alias0(uint32_t) __asm__(
    "_ZN17CCanNissanTeanaLzC2Ev") __attribute__((alias("_ZN17CCanNissanTeanaLzC1Ev")));
// 0x1f5a64: CCanCayenneTd
extern "C" uint32_t
constructor_CCanCayenneTd_CCanCayenneTd(uint32_t object) __asm__("_ZN13CCanCayenneTdC1Ev");
extern "C" uint32_t constructor_CCanCayenneTd_CCanCayenneTd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252048 + 2));
    set_type(object, 419u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3865u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3866u)), 0, 8u);
    write<uint8_t>(object, 3874u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3875u, static_cast<uint8_t>(255u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCayenneTd_CCanCayenneTd_alias0(uint32_t) __asm__("_ZN13CCanCayenneTdC2Ev")
        __attribute__((alias("_ZN13CCanCayenneTdC1Ev")));
// 0x1f5ea8: CCanSubuarWc
extern "C" uint32_t
constructor_CCanSubuarWc_CCanSubuarWc(uint32_t object) __asm__("_ZN12CCanSubuarWcC1Ev");
extern "C" uint32_t constructor_CCanSubuarWc_CCanSubuarWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2520a8 + 2));
    set_type(object, 420u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSubuarWc_CCanSubuarWc_alias0(uint32_t) __asm__("_ZN12CCanSubuarWcC2Ev")
        __attribute__((alias("_ZN12CCanSubuarWcC1Ev")));
// 0x1f614c: CCanHondaCivicLz
extern "C" uint32_t
constructor_CCanHondaCivicLz_CCanHondaCivicLz(uint32_t object) __asm__("_ZN16CCanHondaCivicLzC1Ev");
extern "C" uint32_t constructor_CCanHondaCivicLz_CCanHondaCivicLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252108 + 2));
    set_type(object, 421u);
    set_subtype_max(object, 1u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 3880u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHondaCivicLz_CCanHondaCivicLz_alias0(uint32_t) __asm__(
    "_ZN16CCanHondaCivicLzC2Ev") __attribute__((alias("_ZN16CCanHondaCivicLzC1Ev")));
// 0x1f06d4: CCanLandRover2Lz
extern "C" uint32_t
constructor_CCanLandRover2Lz_CCanLandRover2Lz(uint32_t object) __asm__("_ZN16CCanLandRover2LzC1Ev");
extern "C" uint32_t constructor_CCanLandRover2Lz_CCanLandRover2Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251ce8 + 2));
    set_type(object, 409u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 18u);
    write<uint32_t>(object, 32u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3922u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3923u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3924u, static_cast<uint8_t>(255u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanLandRover2Lz_CCanLandRover2Lz_alias0(uint32_t) __asm__(
    "_ZN16CCanLandRover2LzC2Ev") __attribute__((alias("_ZN16CCanLandRover2LzC1Ev")));
// 0x1f11ec: CCanToyotaTs
extern "C" uint32_t
constructor_CCanToyotaTs_CCanToyotaTs(uint32_t object) __asm__("_ZN12CCanToyotaTsC1Ev");
extern "C" uint32_t constructor_CCanToyotaTs_CCanToyotaTs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251d48 + 2));
    set_type(object, 410u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4027u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4067u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4107u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4113u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4137u)), 0, 29u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4166u)), 0, 29u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4195u)), 0, 30u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4225u)), 0, 30u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4255u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4265u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4276u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4328u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4372u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4428u)), 0, 17u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4445u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4512u)), 0, 344u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4492u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4450u)), 0, 15u);
    write<uint32_t>(object, 4468u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4476u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4480u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4484u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4472u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4488u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4856u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4860u)), 0, 390u);
    write<uint32_t>(object, 5252u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 5258u, static_cast<uint16_t>(0u));
    write<uint8_t>(object, 5257u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 5256u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 5260u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 5264u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 5268u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5272u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4502u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4504u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4508u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 5276u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 32u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaTs_CCanToyotaTs_alias0(uint32_t) __asm__("_ZN12CCanToyotaTsC2Ev")
        __attribute__((alias("_ZN12CCanToyotaTsC1Ev")));
// 0x1f3200: CCanDfXnyOd
extern "C" uint32_t
constructor_CCanDfXnyOd_CCanDfXnyOd(uint32_t object) __asm__("_ZN11CCanDfXnyOdC1Ev");
extern "C" uint32_t constructor_CCanDfXnyOd_CCanDfXnyOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251da8 + 2));
    set_type(object, 412u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    write<uint8_t>(object, 3880u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3884u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanDfXnyOd_CCanDfXnyOd_alias0(uint32_t) __asm__("_ZN11CCanDfXnyOdC2Ev")
        __attribute__((alias("_ZN11CCanDfXnyOdC1Ev")));
// 0x1f352c: CCanPeroduaRzc
extern "C" uint32_t
constructor_CCanPeroduaRzc_CCanPeroduaRzc(uint32_t object) __asm__("_ZN14CCanPeroduaRzcC1Ev");
extern "C" uint32_t constructor_CCanPeroduaRzc_CCanPeroduaRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251e08 + 2));
    set_type(object, 413u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPeroduaRzc_CCanPeroduaRzc_alias0(uint32_t) __asm__("_ZN14CCanPeroduaRzcC2Ev")
        __attribute__((alias("_ZN14CCanPeroduaRzcC1Ev")));
// 0x1ebcf0: CCanFordMustangLz
extern "C" uint32_t constructor_CCanFordMustangLz_CCanFordMustangLz(uint32_t object) __asm__(
    "_ZN17CCanFordMustangLzC1Ev");
extern "C" uint32_t constructor_CCanFordMustangLz_CCanFordMustangLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2519e8 + 2));
    set_type(object, 401u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5792u)), 0, 184u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6664u)), 0, 16u);
    write<uint8_t>(object, 6744u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 6745u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5776u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5976u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5740u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5548u)), 0, 120u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5668u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6684u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5712u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5760u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5724u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3952u)), 0, 1596u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6000u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6024u)), 0, 480u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6504u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6548u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6588u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6600u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6648u)), 0, 16u);
    write<uint8_t>(object, 6680u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 6728u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 6732u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5736u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 6736u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 6740u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 6748u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 6756u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanFordMustangLz_CCanFordMustangLz_alias0(uint32_t) __asm__(
    "_ZN17CCanFordMustangLzC2Ev") __attribute__((alias("_ZN17CCanFordMustangLzC1Ev")));
// 0x1ed214: CCanDayunTS
extern "C" uint32_t
constructor_CCanDayunTS_CCanDayunTS(uint32_t object) __asm__("_ZN11CCanDayunTSC1Ev");
extern "C" uint32_t constructor_CCanDayunTS_CCanDayunTS(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251a48 + 2));
    set_type(object, 402u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 16u);
    write<uint8_t>(object, 3888u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3889u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanDayunTS_CCanDayunTS_alias0(uint32_t) __asm__("_ZN11CCanDayunTSC2Ev")
        __attribute__((alias("_ZN11CCanDayunTSC1Ev")));
// 0x1ed738: CCan_BaicQd_Fl
extern "C" uint32_t
constructor_CCan_BaicQd_Fl_CCan_BaicQd_Fl(uint32_t object) __asm__("_ZN14CCan_BaicQd_FlC1Ev");
extern "C" uint32_t constructor_CCan_BaicQd_Fl_CCan_BaicQd_Fl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251aa8 + 2));
    set_type(object, 403u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4072u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4020u)), 0, 52u);
    write<uint32_t>(object, 32u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4080u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_BaicQd_Fl_CCan_BaicQd_Fl_alias0(uint32_t) __asm__("_ZN14CCan_BaicQd_FlC2Ev")
        __attribute__((alias("_ZN14CCan_BaicQd_FlC1Ev")));
// 0x1ede54: CCanAlfaRomeoLz
extern "C" uint32_t
constructor_CCanAlfaRomeoLz_CCanAlfaRomeoLz(uint32_t object) __asm__("_ZN15CCanAlfaRomeoLzC1Ev");
extern "C" uint32_t constructor_CCanAlfaRomeoLz_CCanAlfaRomeoLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_251b08 + 2));
    set_type(object, 404u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4024u)), 0, 18u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 96u);
    write<uint8_t>(object, 4042u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4044u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4048u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAlfaRomeoLz_CCanAlfaRomeoLz_alias0(uint32_t) __asm__("_ZN15CCanAlfaRomeoLzC2Ev")
        __attribute__((alias("_ZN15CCanAlfaRomeoLzC1Ev")));
// 0x12e7b8: CCanTypeFD
extern "C" uint32_t
constructor_CCanTypeFD_CCanTypeFD(uint32_t object) __asm__("_ZN10CCanTypeFDC2Ev");
extern "C" uint32_t constructor_CCanTypeFD_CCanTypeFD(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248d68 + 2));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTypeFD_CCanTypeFD_alias0(uint32_t) __asm__("_ZN10CCanTypeFDC1Ev")
        __attribute__((alias("_ZN10CCanTypeFDC2Ev")));
// 0x1fb080: CCanG2Ts
extern "C" uint32_t constructor_CCanG2Ts_CCanG2Ts(uint32_t object) __asm__("_ZN8CCanG2TsC1Ev");
extern "C" uint32_t constructor_CCanG2Ts_CCanG2Ts(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252468 + 2));
    set_type(object, 430u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 22u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3913u)), 0, 9u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3922u)), 0, 8u);
    write<uint32_t>(object, 3932u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3936u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanG2Ts_CCanG2Ts_alias0(uint32_t) __asm__("_ZN8CCanG2TsC2Ev")
    __attribute__((alias("_ZN8CCanG2TsC1Ev")));
// 0x1fb750: CCanNissanCimaLz
extern "C" uint32_t
constructor_CCanNissanCimaLz_CCanNissanCimaLz(uint32_t object) __asm__("_ZN16CCanNissanCimaLzC1Ev");
extern "C" uint32_t constructor_CCanNissanCimaLz_CCanNissanCimaLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2524c8 + 2));
    set_type(object, 431u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3897u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 32u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3896u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanNissanCimaLz_CCanNissanCimaLz_alias0(uint32_t) __asm__(
    "_ZN16CCanNissanCimaLzC2Ev") __attribute__((alias("_ZN16CCanNissanCimaLzC1Ev")));
// 0x1fc1a4: CCanDaFaWc
extern "C" uint32_t
constructor_CCanDaFaWc_CCanDaFaWc(uint32_t object) __asm__("_ZN10CCanDaFaWcC1Ev");
extern "C" uint32_t constructor_CCanDaFaWc_CCanDaFaWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252528 + 2));
    set_type(object, 432u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 6u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanDaFaWc_CCanDaFaWc_alias0(uint32_t) __asm__("_ZN10CCanDaFaWcC2Ev")
        __attribute__((alias("_ZN10CCanDaFaWcC1Ev")));
// 0x1fc3fc: CCanBaoTengWc
extern "C" uint32_t
constructor_CCanBaoTengWc_CCanBaoTengWc(uint32_t object) __asm__("_ZN13CCanBaoTengWcC1Ev");
extern "C" uint32_t constructor_CCanBaoTengWc_CCanBaoTengWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252588 + 2));
    set_type(object, 433u);
    set_subtype_max(object, 4u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3928u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 46u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3918u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3962u)), 0, 390u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3946u)), 0, 15u);
    write<uint32_t>(object, 3932u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4356u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4357u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4358u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4360u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4364u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4368u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBaoTengWc_CCanBaoTengWc_alias0(uint32_t) __asm__("_ZN13CCanBaoTengWcC2Ev")
        __attribute__((alias("_ZN13CCanBaoTengWcC1Ev")));
// 0x1f8e8c: CCanInfinitiRzc
extern "C" uint32_t
constructor_CCanInfinitiRzc_CCanInfinitiRzc(uint32_t object) __asm__("_ZN15CCanInfinitiRzcC1Ev");
extern "C" uint32_t constructor_CCanInfinitiRzc_CCanInfinitiRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2522e8 + 2));
    set_type(object, 426u);
    set_subtype_max(object, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3969u)), 0, 12u);
    write<uint8_t>(object, 3968u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 388u)), 0, 344u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3984u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 36u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanInfinitiRzc_CCanInfinitiRzc_alias0(uint32_t) __asm__("_ZN15CCanInfinitiRzcC2Ev")
        __attribute__((alias("_ZN15CCanInfinitiRzcC1Ev")));
// 0x1f9aac: CCan_Zlzk_Yjy01_Ts
extern "C" uint32_t constructor_CCan_Zlzk_Yjy01_Ts_CCan_Zlzk_Yjy01_Ts(uint32_t object) __asm__(
    "_ZN18CCan_Zlzk_Yjy01_TsC1Ev");
extern "C" uint32_t constructor_CCan_Zlzk_Yjy01_Ts_CCan_Zlzk_Yjy01_Ts(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252348 + 2));
    set_type(object, 427u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3948u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4020u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4080u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4104u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4176u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4236u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4280u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4332u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4384u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4424u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4468u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4496u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4544u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4616u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4656u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4696u)), 0, 16u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4712u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4713u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCan_Zlzk_Yjy01_Ts_CCan_Zlzk_Yjy01_Ts_alias0(uint32_t) __asm__(
    "_ZN18CCan_Zlzk_Yjy01_TsC2Ev") __attribute__((alias("_ZN18CCan_Zlzk_Yjy01_TsC1Ev")));
// 0x1fa5f0: CCanZxAutoOD
extern "C" uint32_t
constructor_CCanZxAutoOD_CCanZxAutoOD(uint32_t object) __asm__("_ZN12CCanZxAutoODC1Ev");
extern "C" uint32_t constructor_CCanZxAutoOD_CCanZxAutoOD(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2523a8 + 2));
    set_type(object, 428u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3964u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 60u);
    write<uint32_t>(object, 3968u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3972u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanZxAutoOD_CCanZxAutoOD_alias0(uint32_t) __asm__("_ZN12CCanZxAutoODC2Ev")
        __attribute__((alias("_ZN12CCanZxAutoODC1Ev")));
// 0x1faabc: CCanDffgSx5Xzc
extern "C" uint32_t
constructor_CCanDffgSx5Xzc_CCanDffgSx5Xzc(uint32_t object) __asm__("_ZN14CCanDffgSx5XzcC1Ev");
extern "C" uint32_t constructor_CCanDffgSx5Xzc_CCanDffgSx5Xzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252408 + 2));
    set_type(object, 429u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3900u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3901u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanDffgSx5Xzc_CCanDffgSx5Xzc_alias0(uint32_t) __asm__("_ZN14CCanDffgSx5XzcC2Ev")
        __attribute__((alias("_ZN14CCanDffgSx5XzcC1Ev")));
// 0x1f6988: CCan_Naveco_Ts
extern "C" uint32_t
constructor_CCan_Naveco_Ts_CCan_Naveco_Ts(uint32_t object) __asm__("_ZN14CCan_Naveco_TsC1Ev");
extern "C" uint32_t constructor_CCan_Naveco_Ts_CCan_Naveco_Ts(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252168 + 2));
    set_type(object, 422u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4060u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4064u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 14u);
    write<uint8_t>(object, 4082u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4084u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4088u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 164u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4028u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 255, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3956u)), 255, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3980u)), 255, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4004u)), 255, 24u);
    write<uint8_t>(object, 4096u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4097u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4098u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 32u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_Naveco_Ts_CCan_Naveco_Ts_alias0(uint32_t) __asm__("_ZN14CCan_Naveco_TsC2Ev")
        __attribute__((alias("_ZN14CCan_Naveco_TsC1Ev")));
// 0x1f7400: CCanToyotaTd
extern "C" uint32_t
constructor_CCanToyotaTd_CCanToyotaTd(uint32_t object) __asm__("_ZN12CCanToyotaTdC1Ev");
extern "C" uint32_t constructor_CCanToyotaTd_CCanToyotaTd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2521c8 + 2));
    set_type(object, 423u);
    set_subtype_max(object, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4060u)), 0, 132u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4232u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4192u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4264u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4308u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4688u)), 0, 344u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5104u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4348u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4360u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4404u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4436u)), 0, 216u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4652u)), 0, 32u);
    write<uint32_t>(object, 5032u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 5036u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 5100u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 5040u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4356u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5048u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5044u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5052u, static_cast<uint32_t>(4294967295u));
    write<uint32_t>(object, 5096u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5116u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 5120u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaTd_CCanToyotaTd_alias0(uint32_t) __asm__("_ZN12CCanToyotaTdC2Ev")
        __attribute__((alias("_ZN12CCanToyotaTdC1Ev")));
// 0x1f88b0: CCanKey5aa5Wc
extern "C" uint32_t
constructor_CCanKey5aa5Wc_CCanKey5aa5Wc(uint32_t object) __asm__("_ZN13CCanKey5aa5WcC1Ev");
extern "C" uint32_t constructor_CCanKey5aa5Wc_CCanKey5aa5Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252228 + 2));
    set_type(object, 424u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 3u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanKey5aa5Wc_CCanKey5aa5Wc_alias0(uint32_t) __asm__("_ZN13CCanKey5aa5WcC2Ev")
        __attribute__((alias("_ZN13CCanKey5aa5WcC1Ev")));
// 0x1f8a3c: CCanShacManRzc
extern "C" uint32_t
constructor_CCanShacManRzc_CCanShacManRzc(uint32_t object) __asm__("_ZN14CCanShacManRzcC1Ev");
extern "C" uint32_t constructor_CCanShacManRzc_CCanShacManRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252288 + 2));
    set_type(object, 425u);
    write<uint32_t>(object, 3872u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanShacManRzc_CCanShacManRzc_alias0(uint32_t) __asm__("_ZN14CCanShacManRzcC2Ev")
        __attribute__((alias("_ZN14CCanShacManRzcC1Ev")));
// 0x1fd148: CCan_Beiben_BB94_Ts
extern "C" uint32_t constructor_CCan_Beiben_BB94_Ts_CCan_Beiben_BB94_Ts(uint32_t object) __asm__(
    "_ZN19CCan_Beiben_BB94_TsC1Ev");
extern "C" uint32_t constructor_CCan_Beiben_BB94_Ts_CCan_Beiben_BB94_Ts(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2525e8 + 2));
    set_type(object, 434u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3865u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCan_Beiben_BB94_Ts_CCan_Beiben_BB94_Ts_alias0(uint32_t) __asm__(
    "_ZN19CCan_Beiben_BB94_TsC2Ev") __attribute__((alias("_ZN19CCan_Beiben_BB94_TsC1Ev")));
// 0x1fd320: CCanFotonOd
extern "C" uint32_t
constructor_CCanFotonOd_CCanFotonOd(uint32_t object) __asm__("_ZN11CCanFotonOdC1Ev");
extern "C" uint32_t constructor_CCanFotonOd_CCanFotonOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_252648 + 2));
    set_type(object, 435u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3904u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3905u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 16u);
    write<uint8_t>(object, 3920u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3924u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFotonOd_CCanFotonOd_alias0(uint32_t) __asm__("_ZN11CCanFotonOdC2Ev")
        __attribute__((alias("_ZN11CCanFotonOdC1Ev")));
// 0x1fda44: CCan_Shudu_8686_Ts
extern "C" uint32_t constructor_CCan_Shudu_8686_Ts_CCan_Shudu_8686_Ts(uint32_t object) __asm__(
    "_ZN18CCan_Shudu_8686_TsC1Ev");
extern "C" uint32_t constructor_CCan_Shudu_8686_Ts_CCan_Shudu_8686_Ts(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2526a8 + 2));
    set_type(object, 436u);
    set_subtype_max(object, 2u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3980u)), 0, 100u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4080u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4112u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4156u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4172u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4178u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4184u)), 0, 3u);
    write<uint8_t>(object, 4187u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4188u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4192u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCan_Shudu_8686_Ts_CCan_Shudu_8686_Ts_alias0(uint32_t) __asm__(
    "_ZN18CCan_Shudu_8686_TsC2Ev") __attribute__((alias("_ZN18CCan_Shudu_8686_TsC1Ev")));
// 0x145a70: CCanType5AA5
extern "C" uint32_t
constructor_CCanType5AA5_CCanType5AA5(uint32_t object) __asm__("_ZN12CCanType5AA5C2Ev");
extern "C" uint32_t constructor_CCanType5AA5_CCanType5AA5(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249f98 + 2));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanType5AA5_CCanType5AA5_alias0(uint32_t) __asm__("_ZN12CCanType5AA5C1Ev")
        __attribute__((alias("_ZN12CCanType5AA5C2Ev")));
// 0x16aa24: CCanTypeWcAA55
extern "C" uint32_t
constructor_CCanTypeWcAA55_CCanTypeWcAA55(uint32_t object) __asm__("_ZN14CCanTypeWcAA55C2Ev");
extern "C" uint32_t constructor_CCanTypeWcAA55_CCanTypeWcAA55(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ba48 + 2));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTypeWcAA55_CCanTypeWcAA55_alias0(uint32_t) __asm__("_ZN14CCanTypeWcAA55C1Ev")
        __attribute__((alias("_ZN14CCanTypeWcAA55C2Ev")));
// 0x18d08c: CCanTeanaOldWc
extern "C" uint32_t
constructor_CCanTeanaOldWc_CCanTeanaOldWc(uint32_t object) __asm__("_ZN14CCanTeanaOldWcC1Ev");
extern "C" uint32_t constructor_CCanTeanaOldWc_CCanTeanaOldWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cb88 + 2));
    set_type(object, 183u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4100u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 18u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 96u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 18u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4032u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4084u)), 0, 16u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTeanaOldWc_CCanTeanaOldWc_alias0(uint32_t) __asm__("_ZN14CCanTeanaOldWcC2Ev")
        __attribute__((alias("_ZN14CCanTeanaOldWcC1Ev")));
// 0x18d5b8: CCanCcH1Wc
extern "C" uint32_t
constructor_CCanCcH1Wc_CCanCcH1Wc(uint32_t object) __asm__("_ZN10CCanCcH1WcC1Ev");
extern "C" uint32_t constructor_CCanCcH1Wc_CCanCcH1Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cbe8 + 2));
    set_type(object, 184u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 10u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCcH1Wc_CCanCcH1Wc_alias0(uint32_t) __asm__("_ZN10CCanCcH1WcC2Ev")
        __attribute__((alias("_ZN10CCanCcH1WcC1Ev")));
// 0x18d87c: CCanGeelyVisionWc
extern "C" uint32_t constructor_CCanGeelyVisionWc_CCanGeelyVisionWc(uint32_t object) __asm__(
    "_ZN17CCanGeelyVisionWcC1Ev");
extern "C" uint32_t constructor_CCanGeelyVisionWc_CCanGeelyVisionWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cc48 + 2));
    set_type(object, 185u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 10u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanGeelyVisionWc_CCanGeelyVisionWc_alias0(uint32_t) __asm__(
    "_ZN17CCanGeelyVisionWcC2Ev") __attribute__((alias("_ZN17CCanGeelyVisionWcC1Ev")));
// 0x18db28: CCanB502013Wc
extern "C" uint32_t
constructor_CCanB502013Wc_CCanB502013Wc(uint32_t object) __asm__("_ZN13CCanB502013WcC1Ev");
extern "C" uint32_t constructor_CCanB502013Wc_CCanB502013Wc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cca8 + 2));
    set_type(object, 186u);
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanB502013Wc_CCanB502013Wc_alias0(uint32_t) __asm__("_ZN13CCanB502013WcC2Ev")
        __attribute__((alias("_ZN13CCanB502013WcC1Ev")));
// 0x18dda0: CCanX802013Wc
extern "C" uint32_t
constructor_CCanX802013Wc_CCanX802013Wc(uint32_t object) __asm__("_ZN13CCanX802013WcC1Ev");
extern "C" uint32_t constructor_CCanX802013Wc_CCanX802013Wc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cd08 + 2));
    set_type(object, 187u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanX802013Wc_CCanX802013Wc_alias0(uint32_t) __asm__("_ZN13CCanX802013WcC2Ev")
        __attribute__((alias("_ZN13CCanX802013WcC1Ev")));
// 0x18e354: CCanX40Wc
extern "C" uint32_t constructor_CCanX40Wc_CCanX40Wc(uint32_t object) __asm__("_ZN9CCanX40WcC1Ev");
extern "C" uint32_t constructor_CCanX40Wc_CCanX40Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cd68 + 2));
    set_type(object, 188u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanX40Wc_CCanX40Wc_alias0(uint32_t) __asm__("_ZN9CCanX40WcC2Ev")
    __attribute__((alias("_ZN9CCanX40WcC1Ev")));
// 0x18e544: CCanB502016Wc
extern "C" uint32_t
constructor_CCanB502016Wc_CCanB502016Wc(uint32_t object) __asm__("_ZN13CCanB502016WcC1Ev");
extern "C" uint32_t constructor_CCanB502016Wc_CCanB502016Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cdc8 + 2));
    set_type(object, 189u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3874u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3875u)), 0, 10u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanB502016Wc_CCanB502016Wc_alias0(uint32_t) __asm__("_ZN13CCanB502016WcC2Ev")
        __attribute__((alias("_ZN13CCanB502016WcC1Ev")));
// 0x18eaa0: CCanX802017Wc
extern "C" uint32_t
constructor_CCanX802017Wc_CCanX802017Wc(uint32_t object) __asm__("_ZN13CCanX802017WcC1Ev");
extern "C" uint32_t constructor_CCanX802017Wc_CCanX802017Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ce28 + 2));
    set_type(object, 190u);
    write<uint8_t>(object, 3900u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3901u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3902u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3903u)), 0, 10u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 28u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanX802017Wc_CCanX802017Wc_alias0(uint32_t) __asm__("_ZN13CCanX802017WcC2Ev")
        __attribute__((alias("_ZN13CCanX802017WcC1Ev")));
// 0x18f090: CCanZtDmX5Wc
extern "C" uint32_t
constructor_CCanZtDmX5Wc_CCanZtDmX5Wc(uint32_t object) __asm__("_ZN12CCanZtDmX5WcC1Ev");
extern "C" uint32_t constructor_CCanZtDmX5Wc_CCanZtDmX5Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ce88 + 2));
    set_type(object, 191u);
    write<uint8_t>(object, 3952u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3953u)), 0, 10u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 68u);
    write<uint8_t>(object, 3963u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanZtDmX5Wc_CCanZtDmX5Wc_alias0(uint32_t) __asm__("_ZN12CCanZtDmX5WcC2Ev")
        __attribute__((alias("_ZN12CCanZtDmX5WcC1Ev")));
// 0x18f5d4: CCanHmV70Wc
extern "C" uint32_t
constructor_CCanHmV70Wc_CCanHmV70Wc(uint32_t object) __asm__("_ZN11CCanHmV70WcC1Ev");
extern "C" uint32_t constructor_CCanHmV70Wc_CCanHmV70Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cee8 + 2));
    set_type(object, 192u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3875u)), 0, 10u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3874u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHmV70Wc_CCanHmV70Wc_alias0(uint32_t) __asm__("_ZN11CCanHmV70WcC2Ev")
        __attribute__((alias("_ZN11CCanHmV70WcC1Ev")));
// 0x18f9e8: CCanHmFmlWc
extern "C" uint32_t
constructor_CCanHmFmlWc_CCanHmFmlWc(uint32_t object) __asm__("_ZN11CCanHmFmlWcC1Ev");
extern "C" uint32_t constructor_CCanHmFmlWc_CCanHmFmlWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cf48 + 2));
    set_type(object, 193u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3873u)), 0, 10u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHmFmlWc_CCanHmFmlWc_alias0(uint32_t) __asm__("_ZN11CCanHmFmlWcC2Ev")
        __attribute__((alias("_ZN11CCanHmFmlWcC1Ev")));
// 0x18fcf0: CCanFordMondeo2013Wc
extern "C" uint32_t constructor_CCanFordMondeo2013Wc_CCanFordMondeo2013Wc(uint32_t object) __asm__(
    "_ZN20CCanFordMondeo2013WcC1Ev");
extern "C" uint32_t constructor_CCanFordMondeo2013Wc_CCanFordMondeo2013Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cfa8 + 2));
    set_type(object, 194u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3952u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 20u);
    write<uint32_t>(object, 3956u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3960u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4376u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4377u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4378u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4380u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4384u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4388u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanFordMondeo2013Wc_CCanFordMondeo2013Wc_alias0(uint32_t) __asm__(
    "_ZN20CCanFordMondeo2013WcC2Ev") __attribute__((alias("_ZN20CCanFordMondeo2013WcC1Ev")));
// 0x190ae8: CCanHmM3S7Wc
extern "C" uint32_t
constructor_CCanHmM3S7Wc_CCanHmM3S7Wc(uint32_t object) __asm__("_ZN12CCanHmM3S7WcC1Ev");
extern "C" uint32_t constructor_CCanHmM3S7Wc_CCanHmM3S7Wc(uint32_t object) {
    construct_base_5(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d008 + 2));
    set_type(object, 195u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHmM3S7Wc_CCanHmM3S7Wc_alias0(uint32_t) __asm__("_ZN12CCanHmM3S7WcC2Ev")
        __attribute__((alias("_ZN12CCanHmM3S7WcC1Ev")));
// 0x190d08: CCanHondaAccord9Wc
extern "C" uint32_t constructor_CCanHondaAccord9Wc_CCanHondaAccord9Wc(uint32_t object) __asm__(
    "_ZN18CCanHondaAccord9WcC1Ev");
extern "C" uint32_t constructor_CCanHondaAccord9Wc_CCanHondaAccord9Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d068 + 2));
    set_type(object, 196u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4180u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4188u)), 0, 9u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3996u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4024u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4056u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4088u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4108u)), 0, 72u);
    write<uint32_t>(object, 4200u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHondaAccord9Wc_CCanHondaAccord9Wc_alias0(uint32_t) __asm__(
    "_ZN18CCanHondaAccord9WcC2Ev") __attribute__((alias("_ZN18CCanHondaAccord9WcC1Ev")));
// 0x1914f8: CCanBaicHsS6Wc
extern "C" uint32_t
constructor_CCanBaicHsS6Wc_CCanBaicHsS6Wc(uint32_t object) __asm__("_ZN14CCanBaicHsS6WcC1Ev");
extern "C" uint32_t constructor_CCanBaicHsS6Wc_CCanBaicHsS6Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d0c8 + 2));
    set_type(object, 197u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4096u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4097u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4048u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4072u)), 0, 24u);
    write<uint32_t>(object, 4112u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4116u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4516u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4517u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4518u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4520u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBaicHsS6Wc_CCanBaicHsS6Wc_alias0(uint32_t) __asm__("_ZN14CCanBaicHsS6WcC2Ev")
        __attribute__((alias("_ZN14CCanBaicHsS6WcC1Ev")));
// 0x192100: CCanProscheOd
extern "C" uint32_t
constructor_CCanProscheOd_CCanProscheOd(uint32_t object) __asm__("_ZN13CCanProscheOdC1Ev");
extern "C" uint32_t constructor_CCanProscheOd_CCanProscheOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d128 + 2));
    set_type(object, 198u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4240u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 292u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4156u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4200u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4228u)), 0, 12u);
    write<uint8_t>(object, 4248u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4252u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4260u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanProscheOd_CCanProscheOd_alias0(uint32_t) __asm__("_ZN13CCanProscheOdC2Ev")
        __attribute__((alias("_ZN13CCanProscheOdC1Ev")));
// 0x192d68: CCanNissanRzc
extern "C" uint32_t
constructor_CCanNissanRzc_CCanNissanRzc(uint32_t object) __asm__("_ZN13CCanNissanRzcC1Ev");
extern "C" uint32_t constructor_CCanNissanRzc_CCanNissanRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d188 + 2));
    set_type(object, 199u);
    set_subtype_max(object, 18u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4172u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4180u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4188u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4189u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3956u)), 0, 76u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4032u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4038u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4046u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4054u)), 0, 34u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4088u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4104u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4111u)), 0, 34u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4145u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4149u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4153u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4160u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4190u)), 0, 64u);
    write<uint32_t>(object, 4256u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4260u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4264u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4268u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4269u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4272u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4672u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4673u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4674u, static_cast<uint16_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4276u)), 0, 390u);
    write<uint32_t>(object, 1736u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4676u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanNissanRzc_CCanNissanRzc_alias0(uint32_t) __asm__("_ZN13CCanNissanRzcC2Ev")
        __attribute__((alias("_ZN13CCanNissanRzcC1Ev")));
// 0x1946b8: CCanBydS6Sr
extern "C" uint32_t
constructor_CCanBydS6Sr_CCanBydS6Sr(uint32_t object) __asm__("_ZN11CCanBydS6SrC1Ev");
extern "C" uint32_t constructor_CCanBydS6Sr_CCanBydS6Sr(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d1e8 + 2));
    set_type(object, 200u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3884u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3888u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3892u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBydS6Sr_CCanBydS6Sr_alias0(uint32_t) __asm__("_ZN11CCanBydS6SrC2Ev")
        __attribute__((alias("_ZN11CCanBydS6SrC1Ev")));
// 0x194cb4: CCanHondaAccord7Cyt
extern "C" uint32_t constructor_CCanHondaAccord7Cyt_CCanHondaAccord7Cyt(uint32_t object) __asm__(
    "_ZN19CCanHondaAccord7CytC1Ev");
extern "C" uint32_t constructor_CCanHondaAccord7Cyt_CCanHondaAccord7Cyt(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d248 + 2));
    set_type(object, 201u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHondaAccord7Cyt_CCanHondaAccord7Cyt_alias0(uint32_t) __asm__(
    "_ZN19CCanHondaAccord7CytC2Ev") __attribute__((alias("_ZN19CCanHondaAccord7CytC1Ev")));
// 0x195168: CCanBYDS6
extern "C" uint32_t constructor_CCanBYDS6_CCanBYDS6(uint32_t object) __asm__("_ZN9CCanBYDS6C1Ev");
extern "C" uint32_t constructor_CCanBYDS6_CCanBYDS6(uint32_t object) {
    construct_base_2(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d2a8 + 2));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 8u);
    set_type(object, 202u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBYDS6_CCanBYDS6_alias0(uint32_t) __asm__("_ZN9CCanBYDS6C2Ev")
    __attribute__((alias("_ZN9CCanBYDS6C1Ev")));
// 0x195400: CCanSciDst
extern "C" uint32_t
constructor_CCanSciDst_CCanSciDst(uint32_t object) __asm__("_ZN10CCanSciDstC1Ev");
extern "C" uint32_t constructor_CCanSciDst_CCanSciDst(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d308 + 2));
    set_type(object, 203u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4028u)), 0, 8u);
    write<uint8_t>(object, 4036u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 164u);
    write<uint8_t>(object, 4038u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4039u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4037u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSciDst_CCanSciDst_alias0(uint32_t) __asm__("_ZN10CCanSciDstC2Ev")
        __attribute__((alias("_ZN10CCanSciDstC1Ev")));
// 0x195a50: CCanSciLz
extern "C" uint32_t constructor_CCanSciLz_CCanSciLz(uint32_t object) __asm__("_ZN9CCanSciLzC1Ev");
extern "C" uint32_t constructor_CCanSciLz_CCanSciLz(uint32_t object) {
    construct_base_2(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d368 + 2));
    set_type(object, 204u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 3u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanSciLz_CCanSciLz_alias0(uint32_t) __asm__("_ZN9CCanSciLzC2Ev")
    __attribute__((alias("_ZN9CCanSciLzC1Ev")));
// 0x196190: CCanLexusLz
extern "C" uint32_t
constructor_CCanLexusLz_CCanLexusLz(uint32_t object) __asm__("_ZN11CCanLexusLzC1Ev");
extern "C" uint32_t constructor_CCanLexusLz_CCanLexusLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d3c8 + 2));
    set_type(object, 205u);
    set_subtype_max(object, 12u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    write<uint8_t>(object, 4216u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4208u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 244u);
    write<uint8_t>(object, 4217u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLexusLz_CCanLexusLz_alias0(uint32_t) __asm__("_ZN11CCanLexusLzC2Ev")
        __attribute__((alias("_ZN11CCanLexusLzC1Ev")));
// 0x196b94: CCanRw550Wc
extern "C" uint32_t
constructor_CCanRw550Wc_CCanRw550Wc(uint32_t object) __asm__("_ZN11CCanRw550WcC1Ev");
extern "C" uint32_t constructor_CCanRw550Wc_CCanRw550Wc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d428 + 2));
    set_type(object, 206u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanRw550Wc_CCanRw550Wc_alias0(uint32_t) __asm__("_ZN11CCanRw550WcC2Ev")
        __attribute__((alias("_ZN11CCanRw550WcC1Ev")));
// 0x196e4c: CCanLexus_ZMYT
extern "C" uint32_t
constructor_CCanLexus_ZMYT_CCanLexus_ZMYT(uint32_t object) __asm__("_ZN14CCanLexus_ZMYTC1Ev");
extern "C" uint32_t constructor_CCanLexus_ZMYT_CCanLexus_ZMYT(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d488 + 2));
    set_type(object, 207u);
    set_subtype_max(object, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4164u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4172u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 200u);
    write<uint8_t>(object, 4180u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4184u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLexus_ZMYT_CCanLexus_ZMYT_alias0(uint32_t) __asm__("_ZN14CCanLexus_ZMYTC2Ev")
        __attribute__((alias("_ZN14CCanLexus_ZMYTC1Ev")));
// 0x197808: CCanObdBnr
extern "C" uint32_t
constructor_CCanObdBnr_CCanObdBnr(uint32_t object) __asm__("_ZN10CCanObdBnrC1Ev");
extern "C" uint32_t constructor_CCanObdBnr_CCanObdBnr(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d4e8 + 2));
    set_type(object, 209u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanObdBnr_CCanObdBnr_alias0(uint32_t) __asm__("_ZN10CCanObdBnrC2Ev")
        __attribute__((alias("_ZN10CCanObdBnrC1Ev")));
// 0x197d00: CCanGM_Rzc
extern "C" uint32_t
constructor_CCanGM_Rzc_CCanGM_Rzc(uint32_t object) __asm__("_ZN10CCanGM_RzcC1Ev");
extern "C" uint32_t constructor_CCanGM_Rzc_CCanGM_Rzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d548 + 2));
    set_type(object, 210u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 216u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4080u)), 0, 108u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4188u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4204u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4216u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4228u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4272u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4284u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4296u)), 0, 128u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4424u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4444u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4560u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4620u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4668u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4740u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4760u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4792u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4844u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4880u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4936u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4968u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5000u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5136u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5196u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5212u)), 0, 8u);
    write<uint8_t>(object, 5224u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 5220u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5228u, static_cast<uint32_t>(0u));
    set_subtype_max(object, 68u);
    write<uint8_t>(object, 5232u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4844u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4848u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4872u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4860u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4856u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4852u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4864u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4868u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4560u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4564u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4568u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4572u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4576u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4592u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4588u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4584u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4580u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4596u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4740u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4744u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4752u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4756u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4760u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4764u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4776u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4772u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4780u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4784u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4804u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4792u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4796u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4820u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4824u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4816u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4828u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4832u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4808u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4812u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4836u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4840u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4668u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4672u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4684u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4704u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4708u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4712u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4680u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4688u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4692u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4696u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4700u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4716u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4720u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4724u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4728u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4732u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4736u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4620u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4624u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4636u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4640u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4644u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4648u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4652u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4656u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4660u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4664u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 5236u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5240u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 5244u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanGM_Rzc_CCanGM_Rzc_alias0(uint32_t) __asm__("_ZN10CCanGM_RzcC2Ev")
        __attribute__((alias("_ZN10CCanGM_RzcC1Ev")));
// 0x199e68: CCanBydS_Od
extern "C" uint32_t
constructor_CCanBydS_Od_CCanBydS_Od(uint32_t object) __asm__("_ZN11CCanBydS_OdC1Ev");
extern "C" uint32_t constructor_CCanBydS_Od_CCanBydS_Od(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d5a8 + 2));
    set_type(object, 211u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBydS_Od_CCanBydS_Od_alias0(uint32_t) __asm__("_ZN11CCanBydS_OdC2Ev")
        __attribute__((alias("_ZN11CCanBydS_OdC1Ev")));
// 0x19a43c: CCanHanTang_ElectCar
extern "C" uint32_t constructor_CCanHanTang_ElectCar_CCanHanTang_ElectCar(uint32_t object) __asm__(
    "_ZN20CCanHanTang_ElectCarC1Ev");
extern "C" uint32_t constructor_CCanHanTang_ElectCar_CCanHanTang_ElectCar(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d608 + 2));
    set_type(object, 212u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4000u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 36u);
    write<uint8_t>(object, 4008u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4009u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHanTang_ElectCar_CCanHanTang_ElectCar_alias0(uint32_t) __asm__(
    "_ZN20CCanHanTang_ElectCarC2Ev") __attribute__((alias("_ZN20CCanHanTang_ElectCarC1Ev")));
// 0x19a8dc: CCanBencRzc
extern "C" uint32_t
constructor_CCanBencRzc_CCanBencRzc(uint32_t object) __asm__("_ZN11CCanBencRzcC1Ev");
extern "C" uint32_t constructor_CCanBencRzc_CCanBencRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d668 + 2));
    set_type(object, 213u);
    set_subtype_max(object, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4005u)), 0, 8u);
    write<uint8_t>(object, 4004u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 388u)), 0, 344u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4016u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4020u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4032u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 124u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1556u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 124u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4024u)), 0, 5u);
    write<uint8_t>(object, 4036u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBencRzc_CCanBencRzc_alias0(uint32_t) __asm__("_ZN11CCanBencRzcC2Ev")
        __attribute__((alias("_ZN11CCanBencRzcC1Ev")));
// 0x19b8d8: CCanChanAWc
extern "C" uint32_t
constructor_CCanChanAWc_CCanChanAWc(uint32_t object) __asm__("_ZN11CCanChanAWcC1Ev");
extern "C" uint32_t constructor_CCanChanAWc_CCanChanAWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d6c8 + 2));
    set_type(object, 214u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3996u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3997u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChanAWc_CCanChanAWc_alias0(uint32_t) __asm__("_ZN11CCanChanAWcC2Ev")
        __attribute__((alias("_ZN11CCanChanAWcC1Ev")));
// 0x19bf40: CCanDffg_Od
extern "C" uint32_t
constructor_CCanDffg_Od_CCanDffg_Od(uint32_t object) __asm__("_ZN11CCanDffg_OdC1Ev");
extern "C" uint32_t constructor_CCanDffg_Od_CCanDffg_Od(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d728 + 2));
    set_type(object, 215u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanDffg_Od_CCanDffg_Od_alias0(uint32_t) __asm__("_ZN11CCanDffg_OdC2Ev")
        __attribute__((alias("_ZN11CCanDffg_OdC1Ev")));
// 0x19c52c: CCanRenaultWc
extern "C" uint32_t
constructor_CCanRenaultWc_CCanRenaultWc(uint32_t object) __asm__("_ZN13CCanRenaultWcC1Ev");
extern "C" uint32_t constructor_CCanRenaultWc_CCanRenaultWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d788 + 2));
    set_type(object, 216u);
    set_subtype_max(object, 14u);
    write<uint8_t>(object, 4292u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4293u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4160u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 220u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4172u)), 0, 120u);
    write<uint32_t>(object, 4712u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4708u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4700u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4701u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4702u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4704u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4301u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4302u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanRenaultWc_CCanRenaultWc_alias0(uint32_t) __asm__("_ZN13CCanRenaultWcC2Ev")
        __attribute__((alias("_ZN13CCanRenaultWcC1Ev")));
// 0x19d4f4: CCanLuxgen_Od
extern "C" uint32_t
constructor_CCanLuxgen_Od_CCanLuxgen_Od(uint32_t object) __asm__("_ZN13CCanLuxgen_OdC1Ev");
extern "C" uint32_t constructor_CCanLuxgen_Od_CCanLuxgen_Od(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d7e8 + 2));
    set_type(object, 217u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3881u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3880u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLuxgen_Od_CCanLuxgen_Od_alias0(uint32_t) __asm__("_ZN13CCanLuxgen_OdC2Ev")
        __attribute__((alias("_ZN13CCanLuxgen_OdC1Ev")));
// 0x19db90: CCanVenuciaM50vWc
extern "C" uint32_t constructor_CCanVenuciaM50vWc_CCanVenuciaM50vWc(uint32_t object) __asm__(
    "_ZN17CCanVenuciaM50vWcC1Ev");
extern "C" uint32_t constructor_CCanVenuciaM50vWc_CCanVenuciaM50vWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d848 + 2));
    set_type(object, 218u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 16u);
    write<uint8_t>(object, 3900u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanVenuciaM50vWc_CCanVenuciaM50vWc_alias0(uint32_t) __asm__(
    "_ZN17CCanVenuciaM50vWcC2Ev") __attribute__((alias("_ZN17CCanVenuciaM50vWcC1Ev")));
// 0x19dda8: CCanVenuciaM50fWc
extern "C" uint32_t constructor_CCanVenuciaM50fWc_CCanVenuciaM50fWc(uint32_t object) __asm__(
    "_ZN17CCanVenuciaM50fWcC1Ev");
extern "C" uint32_t constructor_CCanVenuciaM50fWc_CCanVenuciaM50fWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d8a8 + 2));
    set_type(object, 219u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3873u)), 0, 8u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3881u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3882u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanVenuciaM50fWc_CCanVenuciaM50fWc_alias0(uint32_t) __asm__(
    "_ZN17CCanVenuciaM50fWcC2Ev") __attribute__((alias("_ZN17CCanVenuciaM50fWcC1Ev")));
// 0x19e594: CCanChanACx70Wc
extern "C" uint32_t
constructor_CCanChanACx70Wc_CCanChanACx70Wc(uint32_t object) __asm__("_ZN15CCanChanACx70WcC1Ev");
extern "C" uint32_t constructor_CCanChanACx70Wc_CCanChanACx70Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d908 + 2));
    set_type(object, 220u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChanACx70Wc_CCanChanACx70Wc_alias0(uint32_t) __asm__("_ZN15CCanChanACx70WcC2Ev")
        __attribute__((alias("_ZN15CCanChanACx70WcC1Ev")));
// 0x19ea38: CCanPorsCheLz
extern "C" uint32_t
constructor_CCanPorsCheLz_CCanPorsCheLz(uint32_t object) __asm__("_ZN13CCanPorsCheLzC1Ev");
extern "C" uint32_t constructor_CCanPorsCheLz_CCanPorsCheLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d968 + 2));
    set_type(object, 221u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3940u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3944u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3948u)), 0, 22u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 16u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPorsCheLz_CCanPorsCheLz_alias0(uint32_t) __asm__("_ZN13CCanPorsCheLzC2Ev")
        __attribute__((alias("_ZN13CCanPorsCheLzC1Ev")));
// 0x19f2b4: CCanSenovaOd
extern "C" uint32_t
constructor_CCanSenovaOd_CCanSenovaOd(uint32_t object) __asm__("_ZN12CCanSenovaOdC1Ev");
extern "C" uint32_t constructor_CCanSenovaOd_CCanSenovaOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24d9c8 + 2));
    set_type(object, 222u);
    set_subtype_max(object, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3877u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSenovaOd_CCanSenovaOd_alias0(uint32_t) __asm__("_ZN12CCanSenovaOdC2Ev")
        __attribute__((alias("_ZN12CCanSenovaOdC1Ev")));
// 0x19f94c: CCanX80Rzc
extern "C" uint32_t
constructor_CCanX80Rzc_CCanX80Rzc(uint32_t object) __asm__("_ZN10CCanX80RzcC1Ev");
extern "C" uint32_t constructor_CCanX80Rzc_CCanX80Rzc(uint32_t object) {
    construct_base_2(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24da28 + 2));
    set_type(object, 223u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanX80Rzc_CCanX80Rzc_alias0(uint32_t) __asm__("_ZN10CCanX80RzcC2Ev")
        __attribute__((alias("_ZN10CCanX80RzcC1Ev")));
// 0x19fce4: CCanZH_H530
extern "C" uint32_t
constructor_CCanZH_H530_CCanZH_H530(uint32_t object) __asm__("_ZN11CCanZH_H530C1Ev");
extern "C" uint32_t constructor_CCanZH_H530_CCanZH_H530(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24da88 + 2));
    set_type(object, 224u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanZH_H530_CCanZH_H530_alias0(uint32_t) __asm__("_ZN11CCanZH_H530C2Ev")
        __attribute__((alias("_ZN11CCanZH_H530C1Ev")));
// 0x19feb4: CCanBenzSmartOd
extern "C" uint32_t
constructor_CCanBenzSmartOd_CCanBenzSmartOd(uint32_t object) __asm__("_ZN15CCanBenzSmartOdC1Ev");
extern "C" uint32_t constructor_CCanBenzSmartOd_CCanBenzSmartOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dae8 + 2));
    set_type(object, 225u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzSmartOd_CCanBenzSmartOd_alias0(uint32_t) __asm__("_ZN15CCanBenzSmartOdC2Ev")
        __attribute__((alias("_ZN15CCanBenzSmartOdC1Ev")));
// 0x1a0278: CCanJiangling_Myx
extern "C" uint32_t constructor_CCanJiangling_Myx_CCanJiangling_Myx(uint32_t object) __asm__(
    "_ZN17CCanJiangling_MyxC1Ev");
extern "C" uint32_t constructor_CCanJiangling_Myx_CCanJiangling_Myx(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24db48 + 2));
    set_type(object, 227u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3884u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3885u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanJiangling_Myx_CCanJiangling_Myx_alias0(uint32_t) __asm__(
    "_ZN17CCanJiangling_MyxC2Ev") __attribute__((alias("_ZN17CCanJiangling_MyxC1Ev")));
// 0x1a06c0: CCanTeanaOldDj
extern "C" uint32_t
constructor_CCanTeanaOldDj_CCanTeanaOldDj(uint32_t object) __asm__("_ZN14CCanTeanaOldDjC1Ev");
extern "C" uint32_t constructor_CCanTeanaOldDj_CCanTeanaOldDj(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dba8 + 2));
    set_type(object, 228u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 8u);
    write<uint8_t>(object, 3952u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTeanaOldDj_CCanTeanaOldDj_alias0(uint32_t) __asm__("_ZN14CCanTeanaOldDjC2Ev")
        __attribute__((alias("_ZN14CCanTeanaOldDjC1Ev")));
// 0x1a0d24: CCanVolvoXfy
extern "C" uint32_t
constructor_CCanVolvoXfy_CCanVolvoXfy(uint32_t object) __asm__("_ZN12CCanVolvoXfyC1Ev");
extern "C" uint32_t constructor_CCanVolvoXfy_CCanVolvoXfy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dc08 + 2));
    set_type(object, 229u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVolvoXfy_CCanVolvoXfy_alias0(uint32_t) __asm__("_ZN12CCanVolvoXfyC2Ev")
        __attribute__((alias("_ZN12CCanVolvoXfyC1Ev")));
// 0x1a1320: CCanCcHfDj
extern "C" uint32_t
constructor_CCanCcHfDj_CCanCcHfDj(uint32_t object) __asm__("_ZN10CCanCcHfDjC1Ev");
extern "C" uint32_t constructor_CCanCcHfDj_CCanCcHfDj(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dc68 + 2));
    set_type(object, 230u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3940u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3941u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 17u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3918u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3930u)), 0, 10u);
    write<uint32_t>(object, 3952u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3956u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCcHfDj_CCanCcHfDj_alias0(uint32_t) __asm__("_ZN10CCanCcHfDjC2Ev")
        __attribute__((alias("_ZN10CCanCcHfDjC1Ev")));
// 0x1a1d10: CCanBYDS6S7
extern "C" uint32_t
constructor_CCanBYDS6S7_CCanBYDS6S7(uint32_t object) __asm__("_ZN11CCanBYDS6S7C1Ev");
extern "C" uint32_t constructor_CCanBYDS6S7_CCanBYDS6S7(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dcc8 + 2));
    set_type(object, 231u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4024u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4020u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3980u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4000u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4025u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 32u);
    write<uint32_t>(object, 4040u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4044u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4444u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4445u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4446u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4448u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBYDS6S7_CCanBYDS6S7_alias0(uint32_t) __asm__("_ZN11CCanBYDS6S7C2Ev")
        __attribute__((alias("_ZN11CCanBYDS6S7C1Ev")));
// 0x1a268c: CCanFlatWc
extern "C" uint32_t
constructor_CCanFlatWc_CCanFlatWc(uint32_t object) __asm__("_ZN10CCanFlatWcC1Ev");
extern "C" uint32_t constructor_CCanFlatWc_CCanFlatWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dd28 + 2));
    set_type(object, 232u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFlatWc_CCanFlatWc_alias0(uint32_t) __asm__("_ZN10CCanFlatWcC2Ev")
        __attribute__((alias("_ZN10CCanFlatWcC1Ev")));
// 0x1a2730: CCan_SGMW_Wc
extern "C" uint32_t
constructor_CCan_SGMW_Wc_CCan_SGMW_Wc(uint32_t object) __asm__("_ZN12CCan_SGMW_WcC1Ev");
extern "C" uint32_t constructor_CCan_SGMW_Wc_CCan_SGMW_Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dd88 + 2));
    set_type(object, 233u);
    write<uint8_t>(object, 3912u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3913u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 40u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_SGMW_Wc_CCan_SGMW_Wc_alias0(uint32_t) __asm__("_ZN12CCan_SGMW_WcC2Ev")
        __attribute__((alias("_ZN12CCan_SGMW_WcC1Ev")));
// 0x1a2a28: CCanLieBaoWc
extern "C" uint32_t
constructor_CCanLieBaoWc_CCanLieBaoWc(uint32_t object) __asm__("_ZN12CCanLieBaoWcC1Ev");
extern "C" uint32_t constructor_CCanLieBaoWc_CCanLieBaoWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dde8 + 2));
    set_type(object, 234u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLieBaoWc_CCanLieBaoWc_alias0(uint32_t) __asm__("_ZN12CCanLieBaoWcC2Ev")
        __attribute__((alias("_ZN12CCanLieBaoWcC1Ev")));
// 0x1a2c9c: CCanZHWc
extern "C" uint32_t constructor_CCanZHWc_CCanZHWc(uint32_t object) __asm__("_ZN8CCanZHWcC1Ev");
extern "C" uint32_t constructor_CCanZHWc_CCanZHWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24de48 + 2));
    set_type(object, 235u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3936u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3937u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3938u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3939u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 32u);
    write<uint32_t>(object, 3956u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanZHWc_CCanZHWc_alias0(uint32_t) __asm__("_ZN8CCanZHWcC2Ev")
    __attribute__((alias("_ZN8CCanZHWcC1Ev")));
// 0x1a32d0: CCanChryslerOneHc
extern "C" uint32_t constructor_CCanChryslerOneHc_CCanChryslerOneHc(uint32_t object) __asm__(
    "_ZN17CCanChryslerOneHcC1Ev");
extern "C" uint32_t constructor_CCanChryslerOneHc_CCanChryslerOneHc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dea8 + 2));
    set_type(object, 236u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 8u);
    write<uint8_t>(object, 3901u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3900u, static_cast<uint8_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanChryslerOneHc_CCanChryslerOneHc_alias0(uint32_t) __asm__(
    "_ZN17CCanChryslerOneHcC2Ev") __attribute__((alias("_ZN17CCanChryslerOneHcC1Ev")));
// 0x1a3704: CCanNissanRich6Wc
extern "C" uint32_t constructor_CCanNissanRich6Wc_CCanNissanRich6Wc(uint32_t object) __asm__(
    "_ZN17CCanNissanRich6WcC1Ev");
extern "C" uint32_t constructor_CCanNissanRich6Wc_CCanNissanRich6Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24df08 + 2));
    set_type(object, 237u);
    set_subtype_max(object, 1u);
    write<uint8_t>(object, 3956u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3957u)), 0, 8u);
    write<uint8_t>(object, 3965u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3966u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanNissanRich6Wc_CCanNissanRich6Wc_alias0(uint32_t) __asm__(
    "_ZN17CCanNissanRich6WcC2Ev") __attribute__((alias("_ZN17CCanNissanRich6WcC1Ev")));
// 0x1a3d00: CCanSeDx7Rzc
extern "C" uint32_t
constructor_CCanSeDx7Rzc_CCanSeDx7Rzc(uint32_t object) __asm__("_ZN12CCanSeDx7RzcC1Ev");
extern "C" uint32_t constructor_CCanSeDx7Rzc_CCanSeDx7Rzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24df68 + 2));
    set_type(object, 238u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3940u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 32u);
    write<uint32_t>(object, 3944u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSeDx7Rzc_CCanSeDx7Rzc_alias0(uint32_t) __asm__("_ZN12CCanSeDx7RzcC2Ev")
        __attribute__((alias("_ZN12CCanSeDx7RzcC1Ev")));
// 0x1a43d4: CCanGmCaptivaOd
extern "C" uint32_t
constructor_CCanGmCaptivaOd_CCanGmCaptivaOd(uint32_t object) __asm__("_ZN15CCanGmCaptivaOdC1Ev");
extern "C" uint32_t constructor_CCanGmCaptivaOd_CCanGmCaptivaOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24dfc8 + 2));
    set_type(object, 239u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    write<uint8_t>(object, 3888u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanGmCaptivaOd_CCanGmCaptivaOd_alias0(uint32_t) __asm__("_ZN15CCanGmCaptivaOdC2Ev")
        __attribute__((alias("_ZN15CCanGmCaptivaOdC1Ev")));
// 0x1a47a4: CCanSitechDevCw
extern "C" uint32_t
constructor_CCanSitechDevCw_CCanSitechDevCw(uint32_t object) __asm__("_ZN15CCanSitechDevCwC1Ev");
extern "C" uint32_t constructor_CCanSitechDevCw_CCanSitechDevCw(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e028 + 2));
    set_type(object, 241u);
    set_subtype_max(object, 3u);
    write<uint8_t>(object, 4256u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3952u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3972u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4008u)), 0, 160u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4257u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4168u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4188u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4220u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4244u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4236u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 844u)), 0, 80u);
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4265u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSitechDevCw_CCanSitechDevCw_alias0(uint32_t) __asm__("_ZN15CCanSitechDevCwC2Ev")
        __attribute__((alias("_ZN15CCanSitechDevCwC1Ev")));
// 0x1a5198: CCanBydM6Dj
extern "C" uint32_t
constructor_CCanBydM6Dj_CCanBydM6Dj(uint32_t object) __asm__("_ZN11CCanBydM6DjC1Ev");
extern "C" uint32_t constructor_CCanBydM6Dj_CCanBydM6Dj(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e088 + 2));
    set_type(object, 244u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3888u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBydM6Dj_CCanBydM6Dj_alias0(uint32_t) __asm__("_ZN11CCanBydM6DjC2Ev")
        __attribute__((alias("_ZN11CCanBydM6DjC1Ev")));
// 0x1a56e4: CCanFordMondeoXfy
extern "C" uint32_t constructor_CCanFordMondeoXfy_CCanFordMondeoXfy(uint32_t object) __asm__(
    "_ZN17CCanFordMondeoXfyC1Ev");
extern "C" uint32_t constructor_CCanFordMondeoXfy_CCanFordMondeoXfy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e0e8 + 2));
    set_type(object, 245u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4276u)), 0, 8u);
    write<uint8_t>(object, 4260u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4261u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4262u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4264u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3866u)), 0, 390u);
    write<uint32_t>(object, 4268u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4272u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4284u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4288u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4292u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanFordMondeoXfy_CCanFordMondeoXfy_alias0(uint32_t) __asm__(
    "_ZN17CCanFordMondeoXfyC2Ev") __attribute__((alias("_ZN17CCanFordMondeoXfyC1Ev")));
// 0x1a60f0: CCanChryslerTxb
extern "C" uint32_t
constructor_CCanChryslerTxb_CCanChryslerTxb(uint32_t object) __asm__("_ZN15CCanChryslerTxbC1Ev");
extern "C" uint32_t constructor_CCanChryslerTxb_CCanChryslerTxb(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e148 + 2));
    set_type(object, 246u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChryslerTxb_CCanChryslerTxb_alias0(uint32_t) __asm__("_ZN15CCanChryslerTxbC2Ev")
        __attribute__((alias("_ZN15CCanChryslerTxbC1Ev")));
// 0x1a646c: CCanFordEdgeXfy
extern "C" uint32_t
constructor_CCanFordEdgeXfy_CCanFordEdgeXfy(uint32_t object) __asm__("_ZN15CCanFordEdgeXfyC1Ev");
extern "C" uint32_t constructor_CCanFordEdgeXfy_CCanFordEdgeXfy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e1a8 + 2));
    set_type(object, 247u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFordEdgeXfy_CCanFordEdgeXfy_alias0(uint32_t) __asm__("_ZN15CCanFordEdgeXfyC2Ev")
        __attribute__((alias("_ZN15CCanFordEdgeXfyC1Ev")));
// 0x1a69b0: CCanRenaulKoleosXfy
extern "C" uint32_t constructor_CCanRenaulKoleosXfy_CCanRenaulKoleosXfy(uint32_t object) __asm__(
    "_ZN19CCanRenaulKoleosXfyC1Ev");
extern "C" uint32_t constructor_CCanRenaulKoleosXfy_CCanRenaulKoleosXfy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e208 + 2));
    set_type(object, 248u);
    set_subtype_max(object, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4276u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4280u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4268u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4269u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4270u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4272u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanRenaulKoleosXfy_CCanRenaulKoleosXfy_alias0(uint32_t) __asm__(
    "_ZN19CCanRenaulKoleosXfyC2Ev") __attribute__((alias("_ZN19CCanRenaulKoleosXfyC1Ev")));
// 0x1a728c: CCanLuxgenWc
extern "C" uint32_t
constructor_CCanLuxgenWc_CCanLuxgenWc(uint32_t object) __asm__("_ZN12CCanLuxgenWcC1Ev");
extern "C" uint32_t constructor_CCanLuxgenWc_CCanLuxgenWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e268 + 2));
    set_type(object, 249u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3920u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3921u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 20u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLuxgenWc_CCanLuxgenWc_alias0(uint32_t) __asm__("_ZN12CCanLuxgenWcC2Ev")
        __attribute__((alias("_ZN12CCanLuxgenWcC1Ev")));
// 0x1a76c0: CCanNissanXfy
extern "C" uint32_t
constructor_CCanNissanXfy_CCanNissanXfy(uint32_t object) __asm__("_ZN13CCanNissanXfyC1Ev");
extern "C" uint32_t constructor_CCanNissanXfy_CCanNissanXfy(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e2c8 + 2));
    set_type(object, 250u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanNissanXfy_CCanNissanXfy_alias0(uint32_t) __asm__("_ZN13CCanNissanXfyC2Ev")
        __attribute__((alias("_ZN13CCanNissanXfyC1Ev")));
// 0x1a7d6c: CCanMgZsWc
extern "C" uint32_t
constructor_CCanMgZsWc_CCanMgZsWc(uint32_t object) __asm__("_ZN10CCanMgZsWcC1Ev");
extern "C" uint32_t constructor_CCanMgZsWc_CCanMgZsWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e328 + 2));
    set_type(object, 251u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4000u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4001u)), 0, 10u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4012u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3976u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 12u);
    write<uint8_t>(object, 4016u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4017u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanMgZsWc_CCanMgZsWc_alias0(uint32_t) __asm__("_ZN10CCanMgZsWcC2Ev")
        __attribute__((alias("_ZN10CCanMgZsWcC1Ev")));
// 0x171224: CCanTypeFDFC
extern "C" uint32_t
constructor_CCanTypeFDFC_CCanTypeFDFC(uint32_t object) __asm__("_ZN12CCanTypeFDFCC2Ev");
extern "C" uint32_t constructor_CCanTypeFDFC_CCanTypeFDFC(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bce8 + 2));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTypeFDFC_CCanTypeFDFC_alias0(uint32_t) __asm__("_ZN12CCanTypeFDFCC1Ev")
        __attribute__((alias("_ZN12CCanTypeFDFCC2Ev")));
// 0x162668: CCanTypeFD2
extern "C" uint32_t
constructor_CCanTypeFD2_CCanTypeFD2(uint32_t object) __asm__("_ZN11CCanTypeFD2C2Ev");
extern "C" uint32_t constructor_CCanTypeFD2_CCanTypeFD2(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b568 + 2));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTypeFD2_CCanTypeFD2_alias0(uint32_t) __asm__("_ZN11CCanTypeFD2C1Ev")
        __attribute__((alias("_ZN11CCanTypeFD2C2Ev")));
// 0x134bf0: CCanChrOthBase
extern "C" uint32_t
constructor_CCanChrOthBase_CCanChrOthBase(uint32_t object) __asm__("_ZN14CCanChrOthBaseC2Ev");
extern "C" uint32_t constructor_CCanChrOthBase_CCanChrOthBase(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_2493d8 + 2));
    set_type(object, 29u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 180u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4044u)), 0, 696u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4740u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4760u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4800u)), 0, 580u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5380u)), 0, 242u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5622u)), 0, 80004u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 85628u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 85676u)), 0, 12u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 85688u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 85689u)), 0, 10u);
    write<uint32_t>(object, 85700u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 85704u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChrOthBase_CCanChrOthBase_alias0(uint32_t) __asm__("_ZN14CCanChrOthBaseC1Ev")
        __attribute__((alias("_ZN14CCanChrOthBaseC2Ev")));
// 0x138a0c: CCanTypeXpAA55
extern "C" uint32_t
constructor_CCanTypeXpAA55_CCanTypeXpAA55(uint32_t object) __asm__("_ZN14CCanTypeXpAA55C2Ev");
extern "C" uint32_t constructor_CCanTypeXpAA55_CCanTypeXpAA55(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_249638 + 2));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTypeXpAA55_CCanTypeXpAA55_alias0(uint32_t) __asm__("_ZN14CCanTypeXpAA55C1Ev")
        __attribute__((alias("_ZN14CCanTypeXpAA55C2Ev")));
// 0x15d184: CCanRenaul
extern "C" uint32_t
constructor_CCanRenaul_CCanRenaul(uint32_t object) __asm__("_ZN10CCanRenaulC1Ev");
extern "C" uint32_t constructor_CCanRenaul_CCanRenaul(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b208 + 2));
    set_type(object, 117u);
    set_subtype_max(object, 4u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3936u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3937u)), 0, 8u);
    write<uint32_t>(object, 3948u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 12u);
    write<uint32_t>(object, 3952u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanRenaul_CCanRenaul_alias0(uint32_t) __asm__("_ZN10CCanRenaulC2Ev")
        __attribute__((alias("_ZN10CCanRenaulC1Ev")));
// 0x15e4f4: CCanObd
extern "C" uint32_t constructor_CCanObd_CCanObd(uint32_t object) __asm__("_ZN7CCanObdC1Ev");
extern "C" uint32_t constructor_CCanObd_CCanObd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b2c8 + 2));
    set_type(object, 119u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3980u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3992u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4004u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4016u)), 0, 152u);
    write<uint8_t>(object, 4168u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4172u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4180u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4176u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4181u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanObd_CCanObd_alias0(uint32_t) __asm__("_ZN7CCanObdC2Ev")
    __attribute__((alias("_ZN7CCanObdC1Ev")));
// 0x15ec08: CCanVenuciaD60
extern "C" uint32_t
constructor_CCanVenuciaD60_CCanVenuciaD60(uint32_t object) __asm__("_ZN14CCanVenuciaD60C1Ev");
extern "C" uint32_t constructor_CCanVenuciaD60_CCanVenuciaD60(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b328 + 2));
    set_type(object, 120u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVenuciaD60_CCanVenuciaD60_alias0(uint32_t) __asm__("_ZN14CCanVenuciaD60C2Ev")
        __attribute__((alias("_ZN14CCanVenuciaD60C1Ev")));
// 0x1612d4: CCanGeelyGC7
extern "C" uint32_t
constructor_CCanGeelyGC7_CCanGeelyGC7(uint32_t object) __asm__("_ZN12CCanGeelyGC7C1Ev");
extern "C" uint32_t constructor_CCanGeelyGC7_CCanGeelyGC7(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b3e8 + 2));
    set_type(object, 123u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3874u)), 0, 5u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanGeelyGC7_CCanGeelyGC7_alias0(uint32_t) __asm__("_ZN12CCanGeelyGC7C2Ev")
        __attribute__((alias("_ZN12CCanGeelyGC7C1Ev")));
// 0x1615dc: CCanMZD6_Xbs
extern "C" uint32_t
constructor_CCanMZD6_Xbs_CCanMZD6_Xbs(uint32_t object) __asm__("_ZN12CCanMZD6_XbsC1Ev");
extern "C" uint32_t constructor_CCanMZD6_Xbs_CCanMZD6_Xbs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b448 + 2));
    set_type(object, 124u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanMZD6_Xbs_CCanMZD6_Xbs_alias0(uint32_t) __asm__("_ZN12CCanMZD6_XbsC2Ev")
        __attribute__((alias("_ZN12CCanMZD6_XbsC1Ev")));
// 0x161ab0: CCanGMC
extern "C" uint32_t constructor_CCanGMC_CCanGMC(uint32_t object) __asm__("_ZN7CCanGMCC1Ev");
extern "C" uint32_t constructor_CCanGMC_CCanGMC(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b4a8 + 2));
    set_type(object, 125u);
    write<uint8_t>(object, 3880u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanGMC_CCanGMC_alias0(uint32_t) __asm__("_ZN7CCanGMCC2Ev")
    __attribute__((alias("_ZN7CCanGMCC1Ev")));
// 0x161dd8: CCanSailDtT60Rzc
extern "C" uint32_t
constructor_CCanSailDtT60Rzc_CCanSailDtT60Rzc(uint32_t object) __asm__("_ZN16CCanSailDtT60RzcC1Ev");
extern "C" uint32_t constructor_CCanSailDtT60Rzc_CCanSailDtT60Rzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b508 + 2));
    set_type(object, 126u);
    set_subtype_max(object, 5u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3880u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3881u)), 0, 8u);
    write<uint32_t>(object, 3892u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3896u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanSailDtT60Rzc_CCanSailDtT60Rzc_alias0(uint32_t) __asm__(
    "_ZN16CCanSailDtT60RzcC2Ev") __attribute__((alias("_ZN16CCanSailDtT60RzcC1Ev")));
// 0x1626b8: CCanPSARzc
extern "C" uint32_t
constructor_CCanPSARzc_CCanPSARzc(uint32_t object) __asm__("_ZN10CCanPSARzcC1Ev");
extern "C" uint32_t constructor_CCanPSARzc_CCanPSARzc(uint32_t object) {
    construct_base_2(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b5c8 + 2));
    set_type(object, 127u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5116u)), 0, 816u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4780u)), 0, 336u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 816u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5932u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5992u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6052u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6112u)), 0, 188u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6300u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6316u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6319u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6329u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6360u)), 0, 800u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 7160u)), 0, 320u);
    write<uint32_t>(object, 6340u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 6344u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 6345u, static_cast<uint8_t>(0u));
    set_subtype_max(object, 8u);
    write<uint32_t>(object, 6308u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 6304u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 6300u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 6356u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 7480u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 7484u)), 0, 390u);
    write<uint32_t>(object, 7876u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 7882u, static_cast<uint16_t>(0u));
    write<uint8_t>(object, 7881u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 7880u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPSARzc_CCanPSARzc_alias0(uint32_t) __asm__("_ZN10CCanPSARzcC2Ev")
        __attribute__((alias("_ZN10CCanPSARzcC1Ev")));
// 0x165d70: CCanTouaregWc
extern "C" uint32_t
constructor_CCanTouaregWc_CCanTouaregWc(uint32_t object) __asm__("_ZN13CCanTouaregWcC1Ev");
extern "C" uint32_t constructor_CCanTouaregWc_CCanTouaregWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b688 + 2));
    set_type(object, 129u);
    write<uint8_t>(object, 4073u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4060u)), 0, 13u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 388u)), 0, 344u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3877u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3881u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 14u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3970u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3976u)), 0, 84u);
    write<uint32_t>(object, 4076u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTouaregWc_CCanTouaregWc_alias0(uint32_t) __asm__("_ZN13CCanTouaregWcC2Ev")
        __attribute__((alias("_ZN13CCanTouaregWcC1Ev")));
// 0x166930: CCanQorosDj
extern "C" uint32_t
constructor_CCanQorosDj_CCanQorosDj(uint32_t object) __asm__("_ZN11CCanQorosDjC1Ev");
extern "C" uint32_t constructor_CCanQorosDj_CCanQorosDj(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b6e8 + 2));
    set_type(object, 130u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3996u)), 0, 8u);
    write<uint8_t>(object, 4004u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4008u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 132u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanQorosDj_CCanQorosDj_alias0(uint32_t) __asm__("_ZN11CCanQorosDjC2Ev")
        __attribute__((alias("_ZN11CCanQorosDjC1Ev")));
// 0x166e64: CCanAlsvinV7Wc
extern "C" uint32_t
constructor_CCanAlsvinV7Wc_CCanAlsvinV7Wc(uint32_t object) __asm__("_ZN14CCanAlsvinV7WcC1Ev");
extern "C" uint32_t constructor_CCanAlsvinV7Wc_CCanAlsvinV7Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b748 + 2));
    set_type(object, 131u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3873u)), 0, 8u);
    write<uint32_t>(object, 3884u, static_cast<uint32_t>(0u));
    set_subtype_max(object, 24u);
    write<uint8_t>(object, 3888u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3889u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAlsvinV7Wc_CCanAlsvinV7Wc_alias0(uint32_t) __asm__("_ZN14CCanAlsvinV7WcC2Ev")
        __attribute__((alias("_ZN14CCanAlsvinV7WcC1Ev")));
// 0x16731c: CCanQorosBnr
extern "C" uint32_t
constructor_CCanQorosBnr_CCanQorosBnr(uint32_t object) __asm__("_ZN12CCanQorosBnrC1Ev");
extern "C" uint32_t constructor_CCanQorosBnr_CCanQorosBnr(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b7a8 + 2));
    set_type(object, 132u);
    set_subtype_max(object, 2u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4098u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4106u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4108u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 64u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 40u);
    write<uint8_t>(object, 4112u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4116u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4120u)), 0, 390u);
    write<uint32_t>(object, 4512u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 4518u, static_cast<uint16_t>(0u));
    write<uint8_t>(object, 4517u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4516u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4060u)), 0, 8u);
    write<uint8_t>(object, 4520u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4524u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 30u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanQorosBnr_CCanQorosBnr_alias0(uint32_t) __asm__("_ZN12CCanQorosBnrC2Ev")
        __attribute__((alias("_ZN12CCanQorosBnrC1Ev")));
// 0x167f60: CCanRenaulKoleos
extern "C" uint32_t
constructor_CCanRenaulKoleos_CCanRenaulKoleos(uint32_t object) __asm__("_ZN16CCanRenaulKoleosC1Ev");
extern "C" uint32_t constructor_CCanRenaulKoleos_CCanRenaulKoleos(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b808 + 2));
    set_type(object, 133u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4088u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4089u)), 0, 8u);
    write<uint32_t>(object, 4100u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4104u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4108u)), 0, 390u);
    write<uint32_t>(object, 4500u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 4506u, static_cast<uint16_t>(0u));
    write<uint8_t>(object, 4505u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4504u, static_cast<uint8_t>(0u));
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 20u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanRenaulKoleos_CCanRenaulKoleos_alias0(uint32_t) __asm__(
    "_ZN16CCanRenaulKoleosC2Ev") __attribute__((alias("_ZN16CCanRenaulKoleosC1Ev")));
// 0x168b40: CCanHanT_OD
extern "C" uint32_t
constructor_CCanHanT_OD_CCanHanT_OD(uint32_t object) __asm__("_ZN11CCanHanT_ODC1Ev");
extern "C" uint32_t constructor_CCanHanT_OD_CCanHanT_OD(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b868 + 2));
    set_type(object, 134u);
    set_subtype_max(object, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4012u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4022u)), 0, 14u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4020u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4021u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4036u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4040u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 48u);
    write<uint32_t>(object, 4044u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4048u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHanT_OD_CCanHanT_OD_alias0(uint32_t) __asm__("_ZN11CCanHanT_ODC2Ev")
        __attribute__((alias("_ZN11CCanHanT_ODC1Ev")));
// 0x1696ec: CCanBenzHz
extern "C" uint32_t
constructor_CCanBenzHz_CCanBenzHz(uint32_t object) __asm__("_ZN10CCanBenzHzC1Ev");
extern "C" uint32_t constructor_CCanBenzHz_CCanBenzHz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b8c8 + 2));
    set_type(object, 135u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 8u);
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzHz_CCanBenzHz_alias0(uint32_t) __asm__("_ZN10CCanBenzHzC2Ev")
        __attribute__((alias("_ZN10CCanBenzHzC1Ev")));
// 0x169f24: CCanSailDtG10
extern "C" uint32_t
constructor_CCanSailDtG10_CCanSailDtG10(uint32_t object) __asm__("_ZN13CCanSailDtG10C1Ev");
extern "C" uint32_t constructor_CCanSailDtG10_CCanSailDtG10(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b928 + 2));
    set_type(object, 137u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSailDtG10_CCanSailDtG10_alias0(uint32_t) __asm__("_ZN13CCanSailDtG10C2Ev")
        __attribute__((alias("_ZN13CCanSailDtG10C1Ev")));
// 0x16a228: CCanBmwWithCD
extern "C" uint32_t
constructor_CCanBmwWithCD_CCanBmwWithCD(uint32_t object) __asm__("_ZN13CCanBmwWithCDC1Ev");
extern "C" uint32_t constructor_CCanBmwWithCD_CCanBmwWithCD(uint32_t object) {
    construct_base_0(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b9e8 + 2));
    set_type(object, 138u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3896u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3904u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3871u)), 0, 16u);
    write<uint32_t>(object, 3900u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3905u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBmwWithCD_CCanBmwWithCD_alias0(uint32_t) __asm__("_ZN13CCanBmwWithCDC2Ev")
        __attribute__((alias("_ZN13CCanBmwWithCDC1Ev")));
// 0x16aa78: CCanMondeoChiaxWc
extern "C" uint32_t constructor_CCanMondeoChiaxWc_CCanMondeoChiaxWc(uint32_t object) __asm__(
    "_ZN17CCanMondeoChiaxWcC1Ev");
extern "C" uint32_t constructor_CCanMondeoChiaxWc_CCanMondeoChiaxWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24baa8 + 2));
    set_type(object, 139u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMondeoChiaxWc_CCanMondeoChiaxWc_alias0(uint32_t) __asm__(
    "_ZN17CCanMondeoChiaxWcC2Ev") __attribute__((alias("_ZN17CCanMondeoChiaxWcC1Ev")));
// 0x16b0bc: CCanBC_ZMYT
extern "C" uint32_t
constructor_CCanBC_ZMYT_CCanBC_ZMYT(uint32_t object) __asm__("_ZN11CCanBC_ZMYTC1Ev");
extern "C" uint32_t constructor_CCanBC_ZMYT_CCanBC_ZMYT(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bb08 + 2));
    set_type(object, 140u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4232u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4233u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3976u)), 0, 80u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4056u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4076u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4104u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4132u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4148u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4200u)), 0, 32u);
    write<uint8_t>(object, 4248u, static_cast<uint8_t>(255u));
    write<uint32_t>(object, 4244u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4249u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4252u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4256u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4260u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4264u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBC_ZMYT_CCanBC_ZMYT_alias0(uint32_t) __asm__("_ZN11CCanBC_ZMYTC2Ev")
        __attribute__((alias("_ZN11CCanBC_ZMYTC1Ev")));
// 0x16c3f8: CCanHyundaiXbs
extern "C" uint32_t
constructor_CCanHyundaiXbs_CCanHyundaiXbs(uint32_t object) __asm__("_ZN14CCanHyundaiXbsC1Ev");
extern "C" uint32_t constructor_CCanHyundaiXbs_CCanHyundaiXbs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bb68 + 2));
    set_type(object, 141u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3867u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 6u);
    write<uint8_t>(object, 3875u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHyundaiXbs_CCanHyundaiXbs_alias0(uint32_t) __asm__("_ZN14CCanHyundaiXbsC2Ev")
        __attribute__((alias("_ZN14CCanHyundaiXbsC1Ev")));
// 0x16cbb0: CCanGolfWc
extern "C" uint32_t
constructor_CCanGolfWc_CCanGolfWc(uint32_t object) __asm__("_ZN10CCanGolfWcC1Ev");
extern "C" uint32_t constructor_CCanGolfWc_CCanGolfWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bbc8 + 2));
    set_type(object, 142u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1076u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 5301u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 388u)), 0, 344u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4048u)), 0, 344u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 104u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5288u)), 0, 13u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4392u)), 0, 396u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4788u)), 0, 38u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4828u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4900u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4932u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4964u)), 0, 6u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5028u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5704u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5302u)), 0, 390u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5068u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5096u)), 0, 192u);
    write<uint8_t>(object, 5692u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 5693u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 5694u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 5696u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5700u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanGolfWc_CCanGolfWc_alias0(uint32_t) __asm__("_ZN10CCanGolfWcC2Ev")
        __attribute__((alias("_ZN10CCanGolfWcC1Ev")));
// 0x16efdc: CCanVwWc
extern "C" uint32_t constructor_CCanVwWc_CCanVwWc(uint32_t object) __asm__("_ZN8CCanVwWcC1Ev");
extern "C" uint32_t constructor_CCanVwWc_CCanVwWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bc28 + 2));
    set_type(object, 143u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 36u);
    write<uint8_t>(object, 3952u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3953u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 8u);
    write<uint8_t>(object, 3961u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3962u)), 0, 3u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanVwWc_CCanVwWc_alias0(uint32_t) __asm__("_ZN8CCanVwWcC2Ev")
    __attribute__((alias("_ZN8CCanVwWcC1Ev")));
// 0x16f9a4: CCanToyotaWc
extern "C" uint32_t
constructor_CCanToyotaWc_CCanToyotaWc(uint32_t object) __asm__("_ZN12CCanToyotaWcC1Ev");
extern "C" uint32_t constructor_CCanToyotaWc_CCanToyotaWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bc88 + 2));
    set_type(object, 144u);
    set_subtype_max(object, 28u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4468u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 132u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4076u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4124u)), 0, 128u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4252u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4469u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4477u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4486u)), 0, 390u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4292u)), 0, 60u);
    write<uint8_t>(object, 4915u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4916u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4352u)), 0, 76u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4428u)), 0, 40u);
    write<uint8_t>(object, 4880u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4881u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4882u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4884u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4888u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4892u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4896u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4913u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4914u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaWc_CCanToyotaWc_alias0(uint32_t) __asm__("_ZN12CCanToyotaWcC2Ev")
        __attribute__((alias("_ZN12CCanToyotaWcC1Ev")));
// 0x171278: CCanSciRzc
extern "C" uint32_t
constructor_CCanSciRzc_CCanSciRzc(uint32_t object) __asm__("_ZN10CCanSciRzcC1Ev");
extern "C" uint32_t constructor_CCanSciRzc_CCanSciRzc(uint32_t object) {
    construct_base_5(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bd48 + 2));
    set_type(object, 145u);
    set_subtype_max(object, 5u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSciRzc_CCanSciRzc_alias0(uint32_t) __asm__("_ZN10CCanSciRzcC2Ev")
        __attribute__((alias("_ZN10CCanSciRzcC1Ev")));
// 0x174044: CCanLandWindRzc
extern "C" uint32_t
constructor_CCanLandWindRzc_CCanLandWindRzc(uint32_t object) __asm__("_ZN15CCanLandWindRzcC1Ev");
extern "C" uint32_t constructor_CCanLandWindRzc_CCanLandWindRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24be08 + 2));
    set_type(object, 147u);
    write<uint8_t>(object, 3980u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3981u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 16u);
    write<uint32_t>(object, 3992u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLandWindRzc_CCanLandWindRzc_alias0(uint32_t) __asm__("_ZN15CCanLandWindRzcC2Ev")
        __attribute__((alias("_ZN15CCanLandWindRzcC1Ev")));
// 0x1744e4: CCanPsaWc
extern "C" uint32_t constructor_CCanPsaWc_CCanPsaWc(uint32_t object) __asm__("_ZN9CCanPsaWcC1Ev");
extern "C" uint32_t constructor_CCanPsaWc_CCanPsaWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24be68 + 2));
    set_type(object, 148u);
    set_subtype_max(object, 34u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4640u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4456u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4641u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4645u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 116u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4040u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4096u)), 0, 120u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4216u)), 0, 88u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4304u)), 0, 88u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4392u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4408u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4420u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4432u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4548u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4576u)), 0, 64u);
    write<uint32_t>(object, 4656u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4660u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4664u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4668u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 5068u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 5069u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 5070u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 5064u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5072u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanPsaWc_CCanPsaWc_alias0(uint32_t) __asm__("_ZN9CCanPsaWcC2Ev")
    __attribute__((alias("_ZN9CCanPsaWcC1Ev")));
// 0x176978: CCanNissanWc
extern "C" uint32_t
constructor_CCanNissanWc_CCanNissanWc(uint32_t object) __asm__("_ZN12CCanNissanWcC1Ev");
extern "C" uint32_t constructor_CCanNissanWc_CCanNissanWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bec8 + 2));
    set_type(object, 149u);
    set_subtype_max(object, 21u);
    write<uint32_t>(object, 4044u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4048u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4448u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4449u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4450u, static_cast<uint16_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4052u)), 0, 390u);
    write<uint32_t>(object, 4452u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3980u)), 0, 64u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4456u)), 0, 4u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4460u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4461u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4465u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4477u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4517u)), 0, 40u);
    write<uint8_t>(object, 4462u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4464u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4463u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanNissanWc_CCanNissanWc_alias0(uint32_t) __asm__("_ZN12CCanNissanWcC2Ev")
        __attribute__((alias("_ZN12CCanNissanWcC1Ev")));
// 0x177d54: CCanJACRefineOd
extern "C" uint32_t
constructor_CCanJACRefineOd_CCanJACRefineOd(uint32_t object) __asm__("_ZN15CCanJACRefineOdC1Ev");
extern "C" uint32_t constructor_CCanJACRefineOd_CCanJACRefineOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bf28 + 2));
    set_type(object, 150u);
    set_subtype_max(object, 2u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3960u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3961u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3969u)), 0, 8u);
    write<uint8_t>(object, 3969u, static_cast<uint8_t>(255u));
    write<uint32_t>(object, 3980u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 32u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanJACRefineOd_CCanJACRefineOd_alias0(uint32_t) __asm__("_ZN15CCanJACRefineOdC2Ev")
        __attribute__((alias("_ZN15CCanJACRefineOdC1Ev")));
// 0x178574: CCanGmWc
extern "C" uint32_t constructor_CCanGmWc_CCanGmWc(uint32_t object) __asm__("_ZN8CCanGmWcC1Ev");
extern "C" uint32_t constructor_CCanGmWc_CCanGmWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bf88 + 2));
    set_type(object, 151u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4764u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4765u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4768u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4792u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 136u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4064u)), 0, 64u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4128u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4184u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4256u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4288u)), 0, 64u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4352u)), 0, 112u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4464u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4520u)), 0, 92u);
    write<uint8_t>(object, 4780u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4612u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4636u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4676u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4708u)), 0, 12u);
    write<uint32_t>(object, 4784u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4788u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4800u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4801u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4802u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanGmWc_CCanGmWc_alias0(uint32_t) __asm__("_ZN8CCanGmWcC2Ev")
    __attribute__((alias("_ZN8CCanGmWcC1Ev")));
// 0x179810: CCanAudi_ZMYT
extern "C" uint32_t
constructor_CCanAudi_ZMYT_CCanAudi_ZMYT(uint32_t object) __asm__("_ZN13CCanAudi_ZMYTC1Ev");
extern "C" uint32_t constructor_CCanAudi_ZMYT_CCanAudi_ZMYT(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24bfe8 + 2));
    set_type(object, 152u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3980u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    write<uint8_t>(object, 3988u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3952u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4001u)), 0, 8u);
    write<uint8_t>(object, 3989u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3992u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3996u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4000u, static_cast<uint8_t>(2u));
    write<uint32_t>(object, 4012u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAudi_ZMYT_CCanAudi_ZMYT_alias0(uint32_t) __asm__("_ZN13CCanAudi_ZMYTC2Ev")
        __attribute__((alias("_ZN13CCanAudi_ZMYTC1Ev")));
// 0x17a588: CCanHyundaiWc
extern "C" uint32_t
constructor_CCanHyundaiWc_CCanHyundaiWc(uint32_t object) __asm__("_ZN13CCanHyundaiWcC1Ev");
extern "C" uint32_t constructor_CCanHyundaiWc_CCanHyundaiWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c048 + 2));
    set_type(object, 153u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4004u)), 0, 8u);
    write<uint8_t>(object, 4012u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4013u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4016u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 44u);
    write<uint32_t>(object, 4020u, static_cast<uint32_t>(0u));
    set_subtype_max(object, 29u);
    write<uint8_t>(object, 4024u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHyundaiWc_CCanHyundaiWc_alias0(uint32_t) __asm__("_ZN13CCanHyundaiWcC2Ev")
        __attribute__((alias("_ZN13CCanHyundaiWcC1Ev")));
// 0x17b320: CCanCCWc
extern "C" uint32_t constructor_CCanCCWc_CCanCCWc(uint32_t object) __asm__("_ZN8CCanCCWcC1Ev");
extern "C" uint32_t constructor_CCanCCWc_CCanCCWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c0a8 + 2));
    set_type(object, 154u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3988u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3980u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3981u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 56u);
    write<uint32_t>(object, 3984u, static_cast<uint32_t>(0u));
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1076u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanCCWc_CCanCCWc_alias0(uint32_t) __asm__("_ZN8CCanCCWcC2Ev")
    __attribute__((alias("_ZN8CCanCCWcC1Ev")));
// 0x17bae8: CCanDffgS560
extern "C" uint32_t
constructor_CCanDffgS560_CCanDffgS560(uint32_t object) __asm__("_ZN12CCanDffgS560C1Ev");
extern "C" uint32_t constructor_CCanDffgS560_CCanDffgS560(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c108 + 2));
    set_type(object, 155u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanDffgS560_CCanDffgS560_alias0(uint32_t) __asm__("_ZN12CCanDffgS560C2Ev")
        __attribute__((alias("_ZN12CCanDffgS560C1Ev")));
// 0x17c004: CCanHondaWc
extern "C" uint32_t
constructor_CCanHondaWc_CCanHondaWc(uint32_t object) __asm__("_ZN11CCanHondaWcC1Ev");
extern "C" uint32_t constructor_CCanHondaWc_CCanHondaWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c168 + 2));
    set_type(object, 156u);
    set_subtype_max(object, 15u);
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4776u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4777u)), 0, 9u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3996u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4100u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4124u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4152u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4196u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4256u)), 0, 52u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4308u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5204u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4352u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4376u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4400u)), 0, 80u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4480u)), 0, 128u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4608u)), 0, 128u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4736u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4764u)), 0, 9u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4773u)), 0, 3u);
    write<uint32_t>(object, 4788u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4792u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4794u)), 0, 390u);
    write<uint8_t>(object, 5188u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 5189u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 5190u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 5192u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5196u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5200u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5224u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 5228u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHondaWc_CCanHondaWc_alias0(uint32_t) __asm__("_ZN11CCanHondaWcC2Ev")
        __attribute__((alias("_ZN11CCanHondaWcC1Ev")));
// 0x17d8f4: CCanFordWc
extern "C" uint32_t
constructor_CCanFordWc_CCanFordWc(uint32_t object) __asm__("_ZN10CCanFordWcC1Ev");
extern "C" uint32_t constructor_CCanFordWc_CCanFordWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c1c8 + 2));
    set_type(object, 157u);
    set_subtype_max(object, 27u);
    write<uint8_t>(object, 6448u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 6449u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 6450u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6451u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 1968u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5840u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5852u)), 0, 16u);
    write<uint8_t>(object, 6466u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 6467u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5868u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5876u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5888u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5912u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5956u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5980u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6004u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6076u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6100u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6892u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6136u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6168u)), 0, 124u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6292u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6328u)), 0, 104u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 6432u)), 0, 16u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1076u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 6468u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 6472u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 6476u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 6876u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 6877u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 6878u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 6880u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 6884u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 6888u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFordWc_CCanFordWc_alias0(uint32_t) __asm__("_ZN10CCanFordWcC2Ev")
        __attribute__((alias("_ZN10CCanFordWcC1Ev")));
// 0x17f648: CCanBJ20Wc
extern "C" uint32_t
constructor_CCanBJ20Wc_CCanBJ20Wc(uint32_t object) __asm__("_ZN10CCanBJ20WcC1Ev");
extern "C" uint32_t constructor_CCanBJ20Wc_CCanBJ20Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c228 + 2));
    set_type(object, 158u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3874u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3875u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBJ20Wc_CCanBJ20Wc_alias0(uint32_t) __asm__("_ZN10CCanBJ20WcC2Ev")
        __attribute__((alias("_ZN10CCanBJ20WcC1Ev")));
// 0x17fb60: CCanDFWc
extern "C" uint32_t constructor_CCanDFWc_CCanDFWc(uint32_t object) __asm__("_ZN8CCanDFWcC1Ev");
extern "C" uint32_t constructor_CCanDFWc_CCanDFWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c288 + 2));
    set_type(object, 159u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3944u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3945u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 56u);
    write<uint32_t>(object, 3956u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanDFWc_CCanDFWc_alias0(uint32_t) __asm__("_ZN8CCanDFWcC2Ev")
    __attribute__((alias("_ZN8CCanDFWcC1Ev")));
// 0x180338: CCanChanACs75Wc
extern "C" uint32_t
constructor_CCanChanACs75Wc_CCanChanACs75Wc(uint32_t object) __asm__("_ZN15CCanChanACs75WcC1Ev");
extern "C" uint32_t constructor_CCanChanACs75Wc_CCanChanACs75Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c2e8 + 2));
    set_type(object, 160u);
    set_subtype_max(object, 2u);
    write<uint8_t>(object, 3984u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3985u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 44u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChanACs75Wc_CCanChanACs75Wc_alias0(uint32_t) __asm__("_ZN15CCanChanACs75WcC2Ev")
        __attribute__((alias("_ZN15CCanChanACs75WcC1Ev")));
// 0x180aa4: CCanTrumpchiWc
extern "C" uint32_t
constructor_CCanTrumpchiWc_CCanTrumpchiWc(uint32_t object) __asm__("_ZN14CCanTrumpchiWcC1Ev");
extern "C" uint32_t constructor_CCanTrumpchiWc_CCanTrumpchiWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c348 + 2));
    set_type(object, 161u);
    set_subtype_max(object, 7u);
    write<uint8_t>(object, 4124u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4125u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4133u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4134u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 156u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4040u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4052u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4088u)), 0, 36u);
    write<uint32_t>(object, 4136u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4140u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTrumpchiWc_CCanTrumpchiWc_alias0(uint32_t) __asm__("_ZN14CCanTrumpchiWcC2Ev")
        __attribute__((alias("_ZN14CCanTrumpchiWcC1Ev")));
// 0x181514: CCanChryslerWc
extern "C" uint32_t
constructor_CCanChryslerWc_CCanChryslerWc(uint32_t object) __asm__("_ZN14CCanChryslerWcC1Ev");
extern "C" uint32_t constructor_CCanChryslerWc_CCanChryslerWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c3a8 + 2));
    set_type(object, 162u);
    set_subtype_max(object, 13u);
    write<uint8_t>(object, 5120u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 5121u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 5122u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5123u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3976u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4128u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4188u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4224u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4260u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4308u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4340u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4380u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4392u)), 0, 336u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4740u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4784u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4828u)), 0, 132u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4960u)), 0, 132u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 5092u)), 0, 28u);
    write<uint32_t>(object, 5140u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4728u)), 0, 12u);
    write<uint32_t>(object, 5144u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChryslerWc_CCanChryslerWc_alias0(uint32_t) __asm__("_ZN14CCanChryslerWcC2Ev")
        __attribute__((alias("_ZN14CCanChryslerWcC1Ev")));
// 0x1828cc: CCanBmwX1Wc
extern "C" uint32_t
constructor_CCanBmwX1Wc_CCanBmwX1Wc(uint32_t object) __asm__("_ZN11CCanBmwX1WcC1Ev");
extern "C" uint32_t constructor_CCanBmwX1Wc_CCanBmwX1Wc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c408 + 2));
    set_type(object, 163u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3920u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3912u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 4u);
    write<uint32_t>(object, 3916u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3924u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3921u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBmwX1Wc_CCanBmwX1Wc_alias0(uint32_t) __asm__("_ZN11CCanBmwX1WcC2Ev")
        __attribute__((alias("_ZN11CCanBmwX1WcC1Ev")));
// 0x183128: CCanMzdWc
extern "C" uint32_t constructor_CCanMzdWc_CCanMzdWc(uint32_t object) __asm__("_ZN9CCanMzdWcC1Ev");
extern "C" uint32_t constructor_CCanMzdWc_CCanMzdWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c468 + 2));
    set_type(object, 164u);
    set_subtype_max(object, 16u);
    write<uint8_t>(object, 4924u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4925u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4926u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4940u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4927u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4816u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4856u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 248u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4120u)), 0, 248u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4368u)), 0, 12u);
    write<uint8_t>(object, 4935u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4936u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4380u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4412u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4468u)), 0, 336u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4804u)), 0, 12u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMzdWc_CCanMzdWc_alias0(uint32_t) __asm__("_ZN9CCanMzdWcC2Ev")
    __attribute__((alias("_ZN9CCanMzdWcC1Ev")));
// 0x184048: CCanBenzWc
extern "C" uint32_t
constructor_CCanBenzWc_CCanBenzWc(uint32_t object) __asm__("_ZN10CCanBenzWcC1Ev");
extern "C" uint32_t constructor_CCanBenzWc_CCanBenzWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c4c8 + 2));
    set_type(object, 165u);
    set_subtype_max(object, 2u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4000u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4004u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4008u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4009u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 60u);
    write<uint8_t>(object, 4412u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4413u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4414u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4416u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4420u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4424u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBenzWc_CCanBenzWc_alias0(uint32_t) __asm__("_ZN10CCanBenzWcC2Ev")
        __attribute__((alias("_ZN10CCanBenzWcC1Ev")));
// 0x184cf4: CCanVenuciaWc
extern "C" uint32_t
constructor_CCanVenuciaWc_CCanVenuciaWc(uint32_t object) __asm__("_ZN13CCanVenuciaWcC1Ev");
extern "C" uint32_t constructor_CCanVenuciaWc_CCanVenuciaWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c528 + 2));
    set_type(object, 166u);
    set_subtype_max(object, 1u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3874u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVenuciaWc_CCanVenuciaWc_alias0(uint32_t) __asm__("_ZN13CCanVenuciaWcC2Ev")
        __attribute__((alias("_ZN13CCanVenuciaWcC1Ev")));
// 0x1857d4: CCanCrownWc
extern "C" uint32_t
constructor_CCanCrownWc_CCanCrownWc(uint32_t object) __asm__("_ZN11CCanCrownWcC1Ev");
extern "C" uint32_t constructor_CCanCrownWc_CCanCrownWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c5e8 + 2));
    set_type(object, 168u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4108u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4109u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 104u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4036u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4076u)), 0, 32u);
    write<uint8_t>(object, 4119u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4120u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4117u, static_cast<uint8_t>(255u));
    write<uint8_t>(object, 4118u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCrownWc_CCanCrownWc_alias0(uint32_t) __asm__("_ZN11CCanCrownWcC2Ev")
        __attribute__((alias("_ZN11CCanCrownWcC1Ev")));
// 0x1860f8: CCanJeepWc
extern "C" uint32_t
constructor_CCanJeepWc_CCanJeepWc(uint32_t object) __asm__("_ZN10CCanJeepWcC1Ev");
extern "C" uint32_t constructor_CCanJeepWc_CCanJeepWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c648 + 2));
    set_type(object, 169u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3874u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanJeepWc_CCanJeepWc_alias0(uint32_t) __asm__("_ZN10CCanJeepWcC2Ev")
        __attribute__((alias("_ZN10CCanJeepWcC1Ev")));
// 0x1864d0: CCanElysionWc
extern "C" uint32_t
constructor_CCanElysionWc_CCanElysionWc(uint32_t object) __asm__("_ZN13CCanElysionWcC1Ev");
extern "C" uint32_t constructor_CCanElysionWc_CCanElysionWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c6a8 + 2));
    set_type(object, 170u);
    set_subtype_max(object, 1u);
    write<uint8_t>(object, 4276u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4277u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4278u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3996u)), 0, 220u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4216u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4260u)), 0, 16u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanElysionWc_CCanElysionWc_alias0(uint32_t) __asm__("_ZN13CCanElysionWcC2Ev")
        __attribute__((alias("_ZN13CCanElysionWcC1Ev")));
// 0x186a00: CCanHondaOldSysWc
extern "C" uint32_t constructor_CCanHondaOldSysWc_CCanHondaOldSysWc(uint32_t object) __asm__(
    "_ZN17CCanHondaOldSysWcC1Ev");
extern "C" uint32_t constructor_CCanHondaOldSysWc_CCanHondaOldSysWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c708 + 2));
    set_type(object, 171u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3892u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3893u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 28u);
    write<uint32_t>(object, 3904u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4304u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4305u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4306u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4308u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4312u)), 0, 20u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanHondaOldSysWc_CCanHondaOldSysWc_alias0(uint32_t) __asm__(
    "_ZN17CCanHondaOldSysWcC2Ev") __attribute__((alias("_ZN17CCanHondaOldSysWcC1Ev")));
// 0x187218: CCanCcH6Wc
extern "C" uint32_t
constructor_CCanCcH6Wc_CCanCcH6Wc(uint32_t object) __asm__("_ZN10CCanCcH6WcC1Ev");
extern "C" uint32_t constructor_CCanCcH6Wc_CCanCcH6Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c768 + 2));
    set_type(object, 172u);
    set_subtype_max(object, 13u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4116u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4117u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4118u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4119u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 32u);
    write<uint32_t>(object, 4132u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 128u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4032u)), 0, 44u);
    write<uint32_t>(object, 4140u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4592u)), 0, 20u);
    write<uint32_t>(object, 4548u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4552u)), 0, 40u);
    write<uint8_t>(object, 4540u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4541u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4542u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4544u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCcH6Wc_CCanCcH6Wc_alias0(uint32_t) __asm__("_ZN10CCanCcH6WcC2Ev")
        __attribute__((alias("_ZN10CCanCcH6WcC1Ev")));
// 0x188410: CCanChryslerCompassWc
extern "C" uint32_t constructor_CCanChryslerCompassWc_CCanChryslerCompassWc(
    uint32_t object) __asm__("_ZN21CCanChryslerCompassWcC1Ev");
extern "C" uint32_t constructor_CCanChryslerCompassWc_CCanChryslerCompassWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c7c8 + 2));
    set_type(object, 173u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4320u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4321u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4322u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4323u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4036u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4128u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4164u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4200u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4260u)), 0, 60u);
    write<uint32_t>(object, 4340u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4344u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanChryslerCompassWc_CCanChryslerCompassWc_alias0(
    uint32_t) __asm__("_ZN21CCanChryslerCompassWcC2Ev")
    __attribute__((alias("_ZN21CCanChryslerCompassWcC1Ev")));
// 0x188f64: CCanCcH2Wc
extern "C" uint32_t
constructor_CCanCcH2Wc_CCanCcH2Wc(uint32_t object) __asm__("_ZN10CCanCcH2WcC1Ev");
extern "C" uint32_t constructor_CCanCcH2Wc_CCanCcH2Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c828 + 2));
    set_type(object, 174u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3884u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3885u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3886u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3887u)), 0, 10u);
    write<uint8_t>(object, 3897u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    write<uint32_t>(object, 3904u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCcH2Wc_CCanCcH2Wc_alias0(uint32_t) __asm__("_ZN10CCanCcH2WcC2Ev")
        __attribute__((alias("_ZN10CCanCcH2WcC1Ev")));
// 0x189690: CCanVolvoLz
extern "C" uint32_t
constructor_CCanVolvoLz_CCanVolvoLz(uint32_t object) __asm__("_ZN11CCanVolvoLzC1Ev");
extern "C" uint32_t constructor_CCanVolvoLz_CCanVolvoLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c888 + 2));
    set_type(object, 175u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVolvoLz_CCanVolvoLz_alias0(uint32_t) __asm__("_ZN11CCanVolvoLzC2Ev")
        __attribute__((alias("_ZN11CCanVolvoLzC1Ev")));
// 0x189980: CCanBMW_ZMYT
extern "C" uint32_t
constructor_CCanBMW_ZMYT_CCanBMW_ZMYT(uint32_t object) __asm__("_ZN12CCanBMW_ZMYTC1Ev");
extern "C" uint32_t constructor_CCanBMW_ZMYT_CCanBMW_ZMYT(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c8e8 + 2));
    set_type(object, 176u);
    set_subtype_max(object, 7u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3896u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 8u);
    write<uint8_t>(object, 3897u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3900u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3904u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3908u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBMW_ZMYT_CCanBMW_ZMYT_alias0(uint32_t) __asm__("_ZN12CCanBMW_ZMYTC2Ev")
        __attribute__((alias("_ZN12CCanBMW_ZMYTC1Ev")));
// 0x18a30c: CCanSailRwMgWc
extern "C" uint32_t
constructor_CCanSailRwMgWc_CCanSailRwMgWc(uint32_t object) __asm__("_ZN14CCanSailRwMgWcC1Ev");
extern "C" uint32_t constructor_CCanSailRwMgWc_CCanSailRwMgWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c948 + 2));
    set_type(object, 177u);
    write<uint8_t>(object, 3960u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3961u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3962u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3963u)), 0, 10u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3976u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 88u);
    write<uint8_t>(object, 3980u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSailRwMgWc_CCanSailRwMgWc_alias0(uint32_t) __asm__("_ZN14CCanSailRwMgWcC2Ev")
        __attribute__((alias("_ZN14CCanSailRwMgWcC1Ev")));
// 0x18ab4c: CCanB50OldWc
extern "C" uint32_t
constructor_CCanB50OldWc_CCanB50OldWc(uint32_t object) __asm__("_ZN12CCanB50OldWcC1Ev");
extern "C" uint32_t constructor_CCanB50OldWc_CCanB50OldWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24c9a8 + 2));
    set_type(object, 178u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanB50OldWc_CCanB50OldWc_alias0(uint32_t) __asm__("_ZN12CCanB50OldWcC2Ev")
        __attribute__((alias("_ZN12CCanB50OldWcC1Ev")));
// 0x18ad98: CCanBydWc
extern "C" uint32_t constructor_CCanBydWc_CCanBydWc(uint32_t object) __asm__("_ZN9CCanBydWcC1Ev");
extern "C" uint32_t constructor_CCanBydWc_CCanBydWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ca08 + 2));
    set_type(object, 179u);
    set_subtype_max(object, 3u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4068u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4069u)), 0, 8u);
    write<uint32_t>(object, 4080u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3984u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4024u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4084u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanBydWc_CCanBydWc_alias0(uint32_t) __asm__("_ZN9CCanBydWcC2Ev")
    __attribute__((alias("_ZN9CCanBydWcC1Ev")));
// 0x18c238: CCanHondaOd
extern "C" uint32_t
constructor_CCanHondaOd_CCanHondaOd(uint32_t object) __asm__("_ZN11CCanHondaOdC1Ev");
extern "C" uint32_t constructor_CCanHondaOd_CCanHondaOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cac8 + 2));
    set_type(object, 181u);
    write<uint8_t>(object, 3940u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3941u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 12u);
    write<uint8_t>(object, 3942u, static_cast<uint8_t>(255u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHondaOd_CCanHondaOd_alias0(uint32_t) __asm__("_ZN11CCanHondaOdC2Ev")
        __attribute__((alias("_ZN11CCanHondaOdC1Ev")));
// 0x18c5b4: CCanBaoJunWc
extern "C" uint32_t
constructor_CCanBaoJunWc_CCanBaoJunWc(uint32_t object) __asm__("_ZN12CCanBaoJunWcC1Ev");
extern "C" uint32_t constructor_CCanBaoJunWc_CCanBaoJunWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24cb28 + 2));
    set_type(object, 182u);
    set_subtype_max(object, 7u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3936u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3954u)), 0, 390u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 40u);
    write<uint8_t>(object, 4360u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4361u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 10u);
    write<uint32_t>(object, 3940u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4348u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4349u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4350u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4352u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4356u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBaoJunWc_CCanBaoJunWc_alias0(uint32_t) __asm__("_ZN12CCanBaoJunWcC2Ev")
        __attribute__((alias("_ZN12CCanBaoJunWcC1Ev")));
// 0x1a8554: CCanFordEscortLy
extern "C" uint32_t
constructor_CCanFordEscortLy_CCanFordEscortLy(uint32_t object) __asm__("_ZN16CCanFordEscortLyC1Ev");
extern "C" uint32_t constructor_CCanFordEscortLy_CCanFordEscortLy(uint32_t object) {
    construct_base_3(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e388 + 2));
    set_type(object, 253u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3868u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanFordEscortLy_CCanFordEscortLy_alias0(uint32_t) __asm__(
    "_ZN16CCanFordEscortLyC2Ev") __attribute__((alias("_ZN16CCanFordEscortLyC1Ev")));
// 0x1a87a4: CCanFlatRzc
extern "C" uint32_t
constructor_CCanFlatRzc_CCanFlatRzc(uint32_t object) __asm__("_ZN11CCanFlatRzcC1Ev");
extern "C" uint32_t constructor_CCanFlatRzc_CCanFlatRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e3e8 + 2));
    set_type(object, 254u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4040u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4048u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 120u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3984u)), 0, 56u);
    write<uint32_t>(object, 4052u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4056u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4060u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFlatRzc_CCanFlatRzc_alias0(uint32_t) __asm__("_ZN11CCanFlatRzcC2Ev")
        __attribute__((alias("_ZN11CCanFlatRzcC1Ev")));
// 0x1a9200: CCanChanACos1Wc
extern "C" uint32_t
constructor_CCanChanACos1Wc_CCanChanACos1Wc(uint32_t object) __asm__("_ZN15CCanChanACos1WcC1Ev");
extern "C" uint32_t constructor_CCanChanACos1Wc_CCanChanACos1Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e448 + 2));
    set_type(object, 255u);
    set_subtype_max(object, 6u);
    write<uint8_t>(object, 4200u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4201u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4016u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4108u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4144u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4180u)), 0, 20u);
    write<uint32_t>(object, 4216u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4616u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4617u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4618u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4620u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChanACos1Wc_CCanChanACos1Wc_alias0(uint32_t) __asm__("_ZN15CCanChanACos1WcC2Ev")
        __attribute__((alias("_ZN15CCanChanACos1WcC1Ev")));
// 0x1aa22c: CCanMZD3_Cx4_Bnr
extern "C" uint32_t
constructor_CCanMZD3_Cx4_Bnr_CCanMZD3_Cx4_Bnr(uint32_t object) __asm__("_ZN16CCanMZD3_Cx4_BnrC1Ev");
extern "C" uint32_t constructor_CCanMZD3_Cx4_Bnr_CCanMZD3_Cx4_Bnr(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e508 + 2));
    set_type(object, 256u);
    write<uint8_t>(object, 4289u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4292u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 108u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4040u)), 0, 124u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4164u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4204u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4272u)), 0, 17u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMZD3_Cx4_Bnr_CCanMZD3_Cx4_Bnr_alias0(uint32_t) __asm__(
    "_ZN16CCanMZD3_Cx4_BnrC2Ev") __attribute__((alias("_ZN16CCanMZD3_Cx4_BnrC1Ev")));
// 0x1aabf8: CCanVolvoXc60Lz
extern "C" uint32_t
constructor_CCanVolvoXc60Lz_CCanVolvoXc60Lz(uint32_t object) __asm__("_ZN15CCanVolvoXc60LzC1Ev");
extern "C" uint32_t constructor_CCanVolvoXc60Lz_CCanVolvoXc60Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e568 + 2));
    set_type(object, 257u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4064u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4065u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 76u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3940u)), 0, 96u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4036u)), 0, 28u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVolvoXc60Lz_CCanVolvoXc60Lz_alias0(uint32_t) __asm__("_ZN15CCanVolvoXc60LzC2Ev")
        __attribute__((alias("_ZN15CCanVolvoXc60LzC1Ev")));
// 0x1ab4b0: CCanDfJyX5Wc
extern "C" uint32_t
constructor_CCanDfJyX5Wc_CCanDfJyX5Wc(uint32_t object) __asm__("_ZN12CCanDfJyX5WcC1Ev");
extern "C" uint32_t constructor_CCanDfJyX5Wc_CCanDfJyX5Wc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e5c8 + 2));
    set_type(object, 258u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3920u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3921u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3922u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3923u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3896u)), 0, 24u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3932u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3936u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanDfJyX5Wc_CCanDfJyX5Wc_alias0(uint32_t) __asm__("_ZN12CCanDfJyX5WcC2Ev")
        __attribute__((alias("_ZN12CCanDfJyX5WcC1Ev")));
// 0x1abe00: CCanBlsuOd
extern "C" uint32_t
constructor_CCanBlsuOd_CCanBlsuOd(uint32_t object) __asm__("_ZN10CCanBlsuOdC1Ev");
extern "C" uint32_t constructor_CCanBlsuOd_CCanBlsuOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e628 + 2));
    set_type(object, 259u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3877u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBlsuOd_CCanBlsuOd_alias0(uint32_t) __asm__("_ZN10CCanBlsuOdC2Ev")
        __attribute__((alias("_ZN10CCanBlsuOdC1Ev")));
// 0x1ac410: CCanMZD_Rzc
extern "C" uint32_t
constructor_CCanMZD_Rzc_CCanMZD_Rzc(uint32_t object) __asm__("_ZN11CCanMZD_RzcC1Ev");
extern "C" uint32_t constructor_CCanMZD_Rzc_CCanMZD_Rzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e688 + 2));
    set_type(object, 260u);
    set_subtype_max(object, 5u);
    write<uint8_t>(object, 4788u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4792u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4148u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4184u)), 0, 128u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4040u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4080u)), 0, 68u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 108u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4312u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4368u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4378u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4388u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4404u)), 0, 252u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4656u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4744u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4796u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4696u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4720u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4756u)), 0, 32u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanMZD_Rzc_CCanMZD_Rzc_alias0(uint32_t) __asm__("_ZN11CCanMZD_RzcC2Ev")
        __attribute__((alias("_ZN11CCanMZD_RzcC1Ev")));
// 0x1ad60c: CCanAccord8_Xbs
extern "C" uint32_t
constructor_CCanAccord8_Xbs_CCanAccord8_Xbs(uint32_t object) __asm__("_ZN15CCanAccord8_XbsC1Ev");
extern "C" uint32_t constructor_CCanAccord8_Xbs_CCanAccord8_Xbs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e6e8 + 2));
    set_type(object, 261u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4404u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3952u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3984u)), 0, 212u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4196u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4256u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4312u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4332u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4372u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4388u)), 0, 16u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4412u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4413u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4414u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4416u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAccord8_Xbs_CCanAccord8_Xbs_alias0(uint32_t) __asm__("_ZN15CCanAccord8_XbsC2Ev")
        __attribute__((alias("_ZN15CCanAccord8_XbsC1Ev")));
// 0x1adf40: CCanOldFiestaWc
extern "C" uint32_t
constructor_CCanOldFiestaWc_CCanOldFiestaWc(uint32_t object) __asm__("_ZN15CCanOldFiestaWcC1Ev");
extern "C" uint32_t constructor_CCanOldFiestaWc_CCanOldFiestaWc(uint32_t object) {
    construct_base_7(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e748 + 2));
    set_type(object, 262u);
    write<uint8_t>(object, 3908u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanOldFiestaWc_CCanOldFiestaWc_alias0(uint32_t) __asm__("_ZN15CCanOldFiestaWcC2Ev")
        __attribute__((alias("_ZN15CCanOldFiestaWcC1Ev")));
// 0x1ae350: CCanFiatAllWc
extern "C" uint32_t
constructor_CCanFiatAllWc_CCanFiatAllWc(uint32_t object) __asm__("_ZN13CCanFiatAllWcC1Ev");
extern "C" uint32_t constructor_CCanFiatAllWc_CCanFiatAllWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e7a8 + 2));
    set_type(object, 264u);
    set_subtype_max(object, 16u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4468u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 96u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3996u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4024u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4036u)), 0, 104u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4140u)), 0, 104u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4244u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4268u)), 0, 100u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4368u)), 0, 100u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4480u)), 0, 12u);
    write<uint32_t>(object, 4472u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4476u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4888u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4889u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4890u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4892u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFiatAllWc_CCanFiatAllWc_alias0(uint32_t) __asm__("_ZN13CCanFiatAllWcC2Ev")
        __attribute__((alias("_ZN13CCanFiatAllWcC1Ev")));
// 0x1af2e4: CCanMitSubishiRzc
extern "C" uint32_t constructor_CCanMitSubishiRzc_CCanMitSubishiRzc(uint32_t object) __asm__(
    "_ZN17CCanMitSubishiRzcC1Ev");
extern "C" uint32_t constructor_CCanMitSubishiRzc_CCanMitSubishiRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e808 + 2));
    set_type(object, 265u);
    set_subtype_max(object, 2u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 136u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4064u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4069u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMitSubishiRzc_CCanMitSubishiRzc_alias0(uint32_t) __asm__(
    "_ZN17CCanMitSubishiRzcC2Ev") __attribute__((alias("_ZN17CCanMitSubishiRzcC1Ev")));
// 0x1afd68: CCanToyotaDj
extern "C" uint32_t
constructor_CCanToyotaDj_CCanToyotaDj(uint32_t object) __asm__("_ZN12CCanToyotaDjC1Ev");
extern "C" uint32_t constructor_CCanToyotaDj_CCanToyotaDj(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e868 + 2));
    set_type(object, 266u);
    set_subtype_max(object, 2u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 84u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3948u)), 0, 96u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4044u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4076u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4120u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4144u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4160u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4201u)), 0, 8u);
    write<uint8_t>(object, 4200u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4209u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4210u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanToyotaDj_CCanToyotaDj_alias0(uint32_t) __asm__("_ZN12CCanToyotaDjC2Ev")
        __attribute__((alias("_ZN12CCanToyotaDjC1Ev")));
// 0x1b085c: CCanFengshenAX7_Od
extern "C" uint32_t constructor_CCanFengshenAX7_Od_CCanFengshenAX7_Od(uint32_t object) __asm__(
    "_ZN18CCanFengshenAX7_OdC1Ev");
extern "C" uint32_t constructor_CCanFengshenAX7_Od_CCanFengshenAX7_Od(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e8c8 + 2));
    set_type(object, 267u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3876u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 4u);
    write<uint8_t>(object, 3877u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanFengshenAX7_Od_CCanFengshenAX7_Od_alias0(uint32_t) __asm__(
    "_ZN18CCanFengshenAX7_OdC2Ev") __attribute__((alias("_ZN18CCanFengshenAX7_OdC1Ev")));
// 0x1b0f10: CCanBydRsw
extern "C" uint32_t
constructor_CCanBydRsw_CCanBydRsw(uint32_t object) __asm__("_ZN10CCanBydRswC1Ev");
extern "C" uint32_t constructor_CCanBydRsw_CCanBydRsw(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e928 + 2));
    set_type(object, 268u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3960u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3972u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3961u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBydRsw_CCanBydRsw_alias0(uint32_t) __asm__("_ZN10CCanBydRswC2Ev")
        __attribute__((alias("_ZN10CCanBydRswC1Ev")));
// 0x1b1618: CCanChanAOd
extern "C" uint32_t
constructor_CCanChanAOd_CCanChanAOd(uint32_t object) __asm__("_ZN11CCanChanAOdC1Ev");
extern "C" uint32_t constructor_CCanChanAOd_CCanChanAOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e988 + 2));
    set_type(object, 269u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 3924u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3928u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3936u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3932u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 40u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanChanAOd_CCanChanAOd_alias0(uint32_t) __asm__("_ZN11CCanChanAOdC2Ev")
        __attribute__((alias("_ZN11CCanChanAOdC1Ev")));
// 0x1b2da4: CCanAlfaRomeo
extern "C" uint32_t
constructor_CCanAlfaRomeo_CCanAlfaRomeo(uint32_t object) __asm__("_ZN13CCanAlfaRomeoC1Ev");
extern "C" uint32_t constructor_CCanAlfaRomeo_CCanAlfaRomeo(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ea48 + 2));
    set_type(object, 271u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3865u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3866u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAlfaRomeo_CCanAlfaRomeo_alias0(uint32_t) __asm__("_ZN13CCanAlfaRomeoC2Ev")
        __attribute__((alias("_ZN13CCanAlfaRomeoC1Ev")));
// 0x1b306c: CCanRenaulBg
extern "C" uint32_t
constructor_CCanRenaulBg_CCanRenaulBg(uint32_t object) __asm__("_ZN12CCanRenaulBgC1Ev");
extern "C" uint32_t constructor_CCanRenaulBg_CCanRenaulBg(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eaa8 + 2));
    set_type(object, 272u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanRenaulBg_CCanRenaulBg_alias0(uint32_t) __asm__("_ZN12CCanRenaulBgC2Ev")
        __attribute__((alias("_ZN12CCanRenaulBgC1Ev")));
// 0x1b3300: CCanMzdHc
extern "C" uint32_t constructor_CCanMzdHc_CCanMzdHc(uint32_t object) __asm__("_ZN9CCanMzdHcC1Ev");
extern "C" uint32_t constructor_CCanMzdHc_CCanMzdHc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eb08 + 2));
    set_type(object, 273u);
    set_subtype_max(object, 8u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMzdHc_CCanMzdHc_alias0(uint32_t) __asm__("_ZN9CCanMzdHcC2Ev")
    __attribute__((alias("_ZN9CCanMzdHcC1Ev")));
// 0x1b36a4: CCanBMW_LZ
extern "C" uint32_t
constructor_CCanBMW_LZ_CCanBMW_LZ(uint32_t object) __asm__("_ZN10CCanBMW_LZC1Ev");
extern "C" uint32_t constructor_CCanBMW_LZ_CCanBMW_LZ(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eb68 + 2));
    set_type(object, 274u);
    set_subtype_max(object, 1u);
    write<uint8_t>(object, 4124u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3952u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3980u)), 0, 84u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4064u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4092u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4104u)), 0, 20u);
    write<uint32_t>(object, 4128u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBMW_LZ_CCanBMW_LZ_alias0(uint32_t) __asm__("_ZN10CCanBMW_LZC2Ev")
        __attribute__((alias("_ZN10CCanBMW_LZC1Ev")));
// 0x1b3d8c: CCanLandWind_OD
extern "C" uint32_t
constructor_CCanLandWind_OD_CCanLandWind_OD(uint32_t object) __asm__("_ZN15CCanLandWind_ODC1Ev");
extern "C" uint32_t constructor_CCanLandWind_OD_CCanLandWind_OD(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ebc8 + 2));
    set_type(object, 275u);
    set_subtype_max(object, 1u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4008u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4016u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 60u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3964u)), 0, 44u);
    write<uint8_t>(object, 4017u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4018u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4020u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLandWind_OD_CCanLandWind_OD_alias0(uint32_t) __asm__("_ZN15CCanLandWind_ODC2Ev")
        __attribute__((alias("_ZN15CCanLandWind_ODC1Ev")));
// 0x1b44fc: CCanLexusH_ZMYT
extern "C" uint32_t
constructor_CCanLexusH_ZMYT_CCanLexusH_ZMYT(uint32_t object) __asm__("_ZN15CCanLexusH_ZMYTC1Ev");
extern "C" uint32_t constructor_CCanLexusH_ZMYT_CCanLexusH_ZMYT(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ec28 + 2));
    set_type(object, 276u);
    set_subtype_max(object, 3u);
    write<uint8_t>(object, 3976u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3992u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3988u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3996u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3977u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 72u);
    write<uint8_t>(object, 4000u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4001u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanLexusH_ZMYT_CCanLexusH_ZMYT_alias0(uint32_t) __asm__("_ZN15CCanLexusH_ZMYTC2Ev")
        __attribute__((alias("_ZN15CCanLexusH_ZMYTC1Ev")));
// 0x1b51bc: CCanBmw2_Lz
extern "C" uint32_t
constructor_CCanBmw2_Lz_CCanBmw2_Lz(uint32_t object) __asm__("_ZN11CCanBmw2_LzC1Ev");
extern "C" uint32_t constructor_CCanBmw2_Lz_CCanBmw2_Lz(uint32_t object) {
    construct_base_0(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ec88 + 2));
    set_type(object, 277u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3865u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBmw2_Lz_CCanBmw2_Lz_alias0(uint32_t) __asm__("_ZN11CCanBmw2_LzC2Ev")
        __attribute__((alias("_ZN11CCanBmw2_LzC1Ev")));
// 0x1b5654: CCanTaTaWc
extern "C" uint32_t
constructor_CCanTaTaWc_CCanTaTaWc(uint32_t object) __asm__("_ZN10CCanTaTaWcC1Ev");
extern "C" uint32_t constructor_CCanTaTaWc_CCanTaTaWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ece8 + 2));
    set_type(object, 278u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3932u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3933u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3934u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3935u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 60u);
    write<uint32_t>(object, 3952u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTaTaWc_CCanTaTaWc_alias0(uint32_t) __asm__("_ZN10CCanTaTaWcC2Ev")
        __attribute__((alias("_ZN10CCanTaTaWcC1Ev")));
// 0x1b603c: CCanMahindraWc
extern "C" uint32_t
constructor_CCanMahindraWc_CCanMahindraWc(uint32_t object) __asm__("_ZN14CCanMahindraWcC1Ev");
extern "C" uint32_t constructor_CCanMahindraWc_CCanMahindraWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eda8 + 2));
    set_type(object, 280u);
    set_subtype_max(object, 5u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3964u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3965u)), 0, 15u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 76u);
    write<uint32_t>(object, 3980u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanMahindraWc_CCanMahindraWc_alias0(uint32_t) __asm__("_ZN14CCanMahindraWcC2Ev")
        __attribute__((alias("_ZN14CCanMahindraWcC1Ev")));
// 0x1b6670: CCan_Iveco_Rzc
extern "C" uint32_t
constructor_CCan_Iveco_Rzc_CCan_Iveco_Rzc(uint32_t object) __asm__("_ZN14CCan_Iveco_RzcC1Ev");
extern "C" uint32_t constructor_CCan_Iveco_Rzc_CCan_Iveco_Rzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ee08 + 2));
    set_type(object, 281u);
    set_subtype_max(object, 1u);
    write<uint8_t>(object, 4028u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4032u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4036u)), 0, 14u);
    write<uint8_t>(object, 4050u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4052u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4056u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 164u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 255, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3956u)), 255, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3980u)), 255, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4004u)), 255, 24u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_Iveco_Rzc_CCan_Iveco_Rzc_alias0(uint32_t) __asm__("_ZN14CCan_Iveco_RzcC2Ev")
        __attribute__((alias("_ZN14CCan_Iveco_RzcC1Ev")));
// 0x1b6d60: CCanSwmRzc
extern "C" uint32_t
constructor_CCanSwmRzc_CCanSwmRzc(uint32_t object) __asm__("_ZN10CCanSwmRzcC1Ev");
extern "C" uint32_t constructor_CCanSwmRzc_CCanSwmRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ee68 + 2));
    set_type(object, 282u);
    set_subtype_max(object, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3969u)), 0, 15u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 92u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3956u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 12u);
    write<uint8_t>(object, 3968u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3984u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4000u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4004u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSwmRzc_CCanSwmRzc_alias0(uint32_t) __asm__("_ZN10CCanSwmRzcC2Ev")
        __attribute__((alias("_ZN10CCanSwmRzcC1Ev")));
// 0x1b7774: CCanPsaScrRzc
extern "C" uint32_t
constructor_CCanPsaScrRzc_CCanPsaScrRzc(uint32_t object) __asm__("_ZN13CCanPsaScrRzcC1Ev");
extern "C" uint32_t constructor_CCanPsaScrRzc_CCanPsaScrRzc(uint32_t object) {
    construct_base_2(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24eec8 + 2));
    set_type(object, 284u);
    set_subtype_max(object, 2u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 92u);
    write<uint8_t>(object, 3964u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3965u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3966u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3967u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3983u)), 0, 16u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPsaScrRzc_CCanPsaScrRzc_alias0(uint32_t) __asm__("_ZN13CCanPsaScrRzcC2Ev")
        __attribute__((alias("_ZN13CCanPsaScrRzcC1Ev")));
// 0x1b7ff8: CCanSubuarXp
extern "C" uint32_t
constructor_CCanSubuarXp_CCanSubuarXp(uint32_t object) __asm__("_ZN12CCanSubuarXpC1Ev");
extern "C" uint32_t constructor_CCanSubuarXp_CCanSubuarXp(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ef28 + 2));
    set_type(object, 285u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 8u);
    write<uint8_t>(object, 3976u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 40u);
    write<uint8_t>(object, 3977u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3980u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3984u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3988u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3996u)), 0, 390u);
    write<uint32_t>(object, 4388u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 4394u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 3992u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4393u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4392u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSubuarXp_CCanSubuarXp_alias0(uint32_t) __asm__("_ZN12CCanSubuarXpC2Ev")
        __attribute__((alias("_ZN12CCanSubuarXpC1Ev")));
// 0x1b8af0: CCanB30T3
extern "C" uint32_t constructor_CCanB30T3_CCanB30T3(uint32_t object) __asm__("_ZN9CCanB30T3C1Ev");
extern "C" uint32_t constructor_CCanB30T3_CCanB30T3(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ef88 + 2));
    set_type(object, 286u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanB30T3_CCanB30T3_alias0(uint32_t) __asm__("_ZN9CCanB30T3C2Ev")
    __attribute__((alias("_ZN9CCanB30T3C1Ev")));
// 0x1b8e24: CCanKaWeiWc
extern "C" uint32_t
constructor_CCanKaWeiWc_CCanKaWeiWc(uint32_t object) __asm__("_ZN11CCanKaWeiWcC1Ev");
extern "C" uint32_t constructor_CCanKaWeiWc_CCanKaWeiWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24efe8 + 2));
    set_type(object, 287u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 60u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanKaWeiWc_CCanKaWeiWc_alias0(uint32_t) __asm__("_ZN11CCanKaWeiWcC2Ev")
        __attribute__((alias("_ZN11CCanKaWeiWcC1Ev")));
// 0x1b924c: CCanHondaDARzc
extern "C" uint32_t
constructor_CCanHondaDARzc_CCanHondaDARzc(uint32_t object) __asm__("_ZN14CCanHondaDARzcC1Ev");
extern "C" uint32_t constructor_CCanHondaDARzc_CCanHondaDARzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f048 + 2));
    set_type(object, 288u);
    set_subtype_max(object, 19u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 1080u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 56u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 48u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3968u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4508u)), 0, 28u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4548u)), 0, 16u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4536u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4540u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4544u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3980u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4000u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4024u)), 0, 380u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4436u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4404u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4464u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4580u)), 0, 390u);
    write<uint32_t>(object, 4568u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 4576u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4572u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4578u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4579u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4972u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4976u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4980u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4981u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHondaDARzc_CCanHondaDARzc_alias0(uint32_t) __asm__("_ZN14CCanHondaDARzcC2Ev")
        __attribute__((alias("_ZN14CCanHondaDARzcC1Ev")));
// 0x1bac70: CCanLandRoverZmyt
extern "C" uint32_t constructor_CCanLandRoverZmyt_CCanLandRoverZmyt(uint32_t object) __asm__(
    "_ZN17CCanLandRoverZmytC1Ev");
extern "C" uint32_t constructor_CCanLandRoverZmyt_CCanLandRoverZmyt(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f0a8 + 2));
    set_type(object, 289u);
    set_subtype_max(object, 4u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4260u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3944u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3952u)), 0, 116u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4088u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4108u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4124u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4140u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4152u)), 0, 108u);
    write<uint8_t>(object, 4261u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4264u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4268u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4269u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanLandRoverZmyt_CCanLandRoverZmyt_alias0(uint32_t) __asm__(
    "_ZN17CCanLandRoverZmytC2Ev") __attribute__((alias("_ZN17CCanLandRoverZmytC1Ev")));
// 0x1bbb94: CCanWeiChaiWc
extern "C" uint32_t
constructor_CCanWeiChaiWc_CCanWeiChaiWc(uint32_t object) __asm__("_ZN13CCanWeiChaiWcC1Ev");
extern "C" uint32_t constructor_CCanWeiChaiWc_CCanWeiChaiWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f108 + 2));
    set_type(object, 290u);
    set_subtype_max(object, 0u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3873u)), 0, 10u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanWeiChaiWc_CCanWeiChaiWc_alias0(uint32_t) __asm__("_ZN13CCanWeiChaiWcC2Ev")
        __attribute__((alias("_ZN13CCanWeiChaiWcC1Ev")));
// 0x1bc114: CCanIsuzuXp
extern "C" uint32_t
constructor_CCanIsuzuXp_CCanIsuzuXp(uint32_t object) __asm__("_ZN11CCanIsuzuXpC1Ev");
extern "C" uint32_t constructor_CCanIsuzuXp_CCanIsuzuXp(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f168 + 2));
    set_type(object, 291u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanIsuzuXp_CCanIsuzuXp_alias0(uint32_t) __asm__("_ZN11CCanIsuzuXpC2Ev")
        __attribute__((alias("_ZN11CCanIsuzuXpC1Ev")));
// 0x1bc31c: CCanFordDj
extern "C" uint32_t
constructor_CCanFordDj_CCanFordDj(uint32_t object) __asm__("_ZN10CCanFordDjC1Ev");
extern "C" uint32_t constructor_CCanFordDj_CCanFordDj(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f1c8 + 2));
    set_type(object, 292u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 20u);
    write<uint8_t>(object, 3892u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 8u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanFordDj_CCanFordDj_alias0(uint32_t) __asm__("_ZN10CCanFordDjC2Ev")
        __attribute__((alias("_ZN10CCanFordDjC1Ev")));
// 0x1bc89c: CCanB70_DJ
extern "C" uint32_t
constructor_CCanB70_DJ_CCanB70_DJ(uint32_t object) __asm__("_ZN10CCanB70_DJC1Ev");
extern "C" uint32_t constructor_CCanB70_DJ_CCanB70_DJ(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f228 + 2));
    set_type(object, 293u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 44u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3952u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3992u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4004u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4012u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanB70_DJ_CCanB70_DJ_alias0(uint32_t) __asm__("_ZN10CCanB70_DJC2Ev")
        __attribute__((alias("_ZN10CCanB70_DJC1Ev")));
// 0x1bcd1c: CCanTeanaOldXc
extern "C" uint32_t
constructor_CCanTeanaOldXc_CCanTeanaOldXc(uint32_t object) __asm__("_ZN14CCanTeanaOldXcC1Ev");
extern "C" uint32_t constructor_CCanTeanaOldXc_CCanTeanaOldXc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f288 + 2));
    set_type(object, 294u);
    write<uint8_t>(object, 3960u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3961u)), 0, 8u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3892u)), 0, 40u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 28u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTeanaOldXc_CCanTeanaOldXc_alias0(uint32_t) __asm__("_ZN14CCanTeanaOldXcC2Ev")
        __attribute__((alias("_ZN14CCanTeanaOldXcC1Ev")));
// 0x1bd314: CCanAudiRzc
extern "C" uint32_t
constructor_CCanAudiRzc_CCanAudiRzc(uint32_t object) __asm__("_ZN11CCanAudiRzcC1Ev");
extern "C" uint32_t constructor_CCanAudiRzc_CCanAudiRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f2e8 + 2));
    set_type(object, 295u);
    set_subtype_max(object, 6u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3904u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3911u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 8u);
    write<uint8_t>(object, 3915u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3924u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAudiRzc_CCanAudiRzc_alias0(uint32_t) __asm__("_ZN11CCanAudiRzcC2Ev")
        __attribute__((alias("_ZN11CCanAudiRzcC1Ev")));
// 0x1bdcb4: CCan_Iveco2_Rzc
extern "C" uint32_t
constructor_CCan_Iveco2_Rzc_CCan_Iveco2_Rzc(uint32_t object) __asm__("_ZN15CCan_Iveco2_RzcC1Ev");
extern "C" uint32_t constructor_CCan_Iveco2_Rzc_CCan_Iveco2_Rzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f348 + 2));
    set_type(object, 296u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 3864u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_Iveco2_Rzc_CCan_Iveco2_Rzc_alias0(uint32_t) __asm__("_ZN15CCan_Iveco2_RzcC2Ev")
        __attribute__((alias("_ZN15CCan_Iveco2_RzcC1Ev")));
// 0x1bdf88: CCanGmExcelleWc
extern "C" uint32_t
constructor_CCanGmExcelleWc_CCanGmExcelleWc(uint32_t object) __asm__("_ZN15CCanGmExcelleWcC1Ev");
extern "C" uint32_t constructor_CCanGmExcelleWc_CCanGmExcelleWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f3a8 + 2));
    set_type(object, 297u);
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3874u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3875u)), 0, 3u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanGmExcelleWc_CCanGmExcelleWc_alias0(uint32_t) __asm__("_ZN15CCanGmExcelleWcC2Ev")
        __attribute__((alias("_ZN15CCanGmExcelleWcC1Ev")));
// 0x1be3fc: CCanAudiWithCd_Lz
extern "C" uint32_t constructor_CCanAudiWithCd_Lz_CCanAudiWithCd_Lz(uint32_t object) __asm__(
    "_ZN17CCanAudiWithCd_LzC1Ev");
extern "C" uint32_t constructor_CCanAudiWithCd_Lz_CCanAudiWithCd_Lz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f408 + 2));
    set_type(object, 298u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3936u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3956u)), 0, 8u);
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3964u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3968u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3965u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3940u, static_cast<uint32_t>(255u));
    write<uint8_t>(object, 3972u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanAudiWithCd_Lz_CCanAudiWithCd_Lz_alias0(uint32_t) __asm__(
    "_ZN17CCanAudiWithCd_LzC2Ev") __attribute__((alias("_ZN17CCanAudiWithCd_LzC1Ev")));
// 0x1bed9c: CCanT3Fl
extern "C" uint32_t constructor_CCanT3Fl_CCanT3Fl(uint32_t object) __asm__("_ZN8CCanT3FlC1Ev");
extern "C" uint32_t constructor_CCanT3Fl_CCanT3Fl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f468 + 2));
    set_type(object, 299u);
    set_subtype_max(object, 11u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 13u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3877u)), 0, 5u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3882u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4032u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4104u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4176u)), 0, 72u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4248u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4260u)), 0, 200u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4460u)), 0, 104u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4564u)), 0, 148u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4712u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4741u)), 0, 8u);
    write<uint32_t>(object, 4728u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanT3Fl_CCanT3Fl_alias0(uint32_t) __asm__("_ZN8CCanT3FlC2Ev")
    __attribute__((alias("_ZN8CCanT3FlC1Ev")));
// 0x1bf60c: CCanGmEnclaveWc
extern "C" uint32_t
constructor_CCanGmEnclaveWc_CCanGmEnclaveWc(uint32_t object) __asm__("_ZN15CCanGmEnclaveWcC1Ev");
extern "C" uint32_t constructor_CCanGmEnclaveWc_CCanGmEnclaveWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f4c8 + 2));
    set_type(object, 300u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4068u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4080u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 136u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4104u)), 0, 18u);
    write<uint8_t>(object, 4088u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4064u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4092u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4096u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4089u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4090u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4091u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 4100u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanGmEnclaveWc_CCanGmEnclaveWc_alias0(uint32_t) __asm__("_ZN15CCanGmEnclaveWcC2Ev")
        __attribute__((alias("_ZN15CCanGmEnclaveWcC1Ev")));
// 0x1c0044: CCanCheryTiggoXp
extern "C" uint32_t
constructor_CCanCheryTiggoXp_CCanCheryTiggoXp(uint32_t object) __asm__("_ZN16CCanCheryTiggoXpC1Ev");
extern "C" uint32_t constructor_CCanCheryTiggoXp_CCanCheryTiggoXp(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f528 + 2));
    set_type(object, 301u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint8_t>(object, 3873u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanCheryTiggoXp_CCanCheryTiggoXp_alias0(uint32_t) __asm__(
    "_ZN16CCanCheryTiggoXpC2Ev") __attribute__((alias("_ZN16CCanCheryTiggoXpC1Ev")));
// 0x1c0668: CCanCrownhWc
extern "C" uint32_t
constructor_CCanCrownhWc_CCanCrownhWc(uint32_t object) __asm__("_ZN12CCanCrownhWcC1Ev");
extern "C" uint32_t constructor_CCanCrownhWc_CCanCrownhWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f588 + 2));
    set_type(object, 302u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3972u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3973u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 32u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3932u)), 0, 40u);
    write<uint8_t>(object, 3983u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3984u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3981u, static_cast<uint8_t>(255u));
    write<uint8_t>(object, 3982u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanCrownhWc_CCanCrownhWc_alias0(uint32_t) __asm__("_ZN12CCanCrownhWcC2Ev")
        __attribute__((alias("_ZN12CCanCrownhWcC1Ev")));
// 0x1c0ccc: CCanAudiWithCdXbs
extern "C" uint32_t constructor_CCanAudiWithCdXbs_CCanAudiWithCdXbs(uint32_t object) __asm__(
    "_ZN17CCanAudiWithCdXbsC1Ev");
extern "C" uint32_t constructor_CCanAudiWithCdXbs_CCanAudiWithCdXbs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f5e8 + 2));
    set_type(object, 303u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3988u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 12u);
    write<uint8_t>(object, 3996u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3876u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3908u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3916u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3924u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3960u)), 0, 16u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3976u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4009u)), 0, 8u);
    write<uint8_t>(object, 3997u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 28u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 4000u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4004u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4008u, static_cast<uint8_t>(2u));
    write<uint32_t>(object, 4020u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanAudiWithCdXbs_CCanAudiWithCdXbs_alias0(uint32_t) __asm__(
    "_ZN17CCanAudiWithCdXbsC2Ev") __attribute__((alias("_ZN17CCanAudiWithCdXbsC1Ev")));
// 0x1c194c: CCanMitSubishiOutLanderWc
extern "C" uint32_t constructor_CCanMitSubishiOutLanderWc_CCanMitSubishiOutLanderWc(
    uint32_t object) __asm__("_ZN25CCanMitSubishiOutLanderWcC1Ev");
extern "C" uint32_t
constructor_CCanMitSubishiOutLanderWc_CCanMitSubishiOutLanderWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f648 + 2));
    set_type(object, 304u);
    set_subtype_max(object, 12u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3896u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3897u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 24u);
    write<uint32_t>(object, 3908u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3912u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4312u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4313u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4314u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4316u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 4308u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMitSubishiOutLanderWc_CCanMitSubishiOutLanderWc_alias0(
    uint32_t) __asm__("_ZN25CCanMitSubishiOutLanderWcC2Ev")
    __attribute__((alias("_ZN25CCanMitSubishiOutLanderWcC1Ev")));
// 0x1c2310: CCanVolvoRzc
extern "C" uint32_t
constructor_CCanVolvoRzc_CCanVolvoRzc(uint32_t object) __asm__("_ZN12CCanVolvoRzcC1Ev");
extern "C" uint32_t constructor_CCanVolvoRzc_CCanVolvoRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f6a8 + 2));
    set_type(object, 305u);
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3865u)), 0, 8u);
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanVolvoRzc_CCanVolvoRzc_alias0(uint32_t) __asm__("_ZN12CCanVolvoRzcC2Ev")
        __attribute__((alias("_ZN12CCanVolvoRzcC1Ev")));
// 0x1c295c: CCanRenaulKoleosBaogu
extern "C" uint32_t constructor_CCanRenaulKoleosBaogu_CCanRenaulKoleosBaogu(
    uint32_t object) __asm__("_ZN21CCanRenaulKoleosBaoguC1Ev");
extern "C" uint32_t constructor_CCanRenaulKoleosBaogu_CCanRenaulKoleosBaogu(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f708 + 2));
    set_type(object, 306u);
    set_subtype_max(object, 1u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 8u);
    write<uint8_t>(object, 3872u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3876u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 4276u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4277u, static_cast<uint8_t>(0u));
    write<uint16_t>(object, 4278u, static_cast<uint16_t>(0u));
    write<uint32_t>(object, 4280u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanRenaulKoleosBaogu_CCanRenaulKoleosBaogu_alias0(
    uint32_t) __asm__("_ZN21CCanRenaulKoleosBaoguC2Ev")
    __attribute__((alias("_ZN21CCanRenaulKoleosBaoguC1Ev")));
// 0x1c3334: CCanTaTaLz
extern "C" uint32_t
constructor_CCanTaTaLz_CCanTaTaLz(uint32_t object) __asm__("_ZN10CCanTaTaLzC1Ev");
extern "C" uint32_t constructor_CCanTaTaLz_CCanTaTaLz(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f768 + 2));
    set_type(object, 307u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3920u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3921u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 56u);
    write<uint32_t>(object, 3932u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanTaTaLz_CCanTaTaLz_alias0(uint32_t) __asm__("_ZN10CCanTaTaLzC2Ev")
        __attribute__((alias("_ZN10CCanTaTaLzC1Ev")));
// 0x1c399c: CCanHmmerOd
extern "C" uint32_t
constructor_CCanHmmerOd_CCanHmmerOd(uint32_t object) __asm__("_ZN11CCanHmmerOdC1Ev");
extern "C" uint32_t constructor_CCanHmmerOd_CCanHmmerOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f7c8 + 2));
    set_type(object, 308u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanHmmerOd_CCanHmmerOd_alias0(uint32_t) __asm__("_ZN11CCanHmmerOdC2Ev")
        __attribute__((alias("_ZN11CCanHmmerOdC1Ev")));
// 0x1c3ae8: CCanBmwRzc
extern "C" uint32_t
constructor_CCanBmwRzc_CCanBmwRzc(uint32_t object) __asm__("_ZN10CCanBmwRzcC1Ev");
extern "C" uint32_t constructor_CCanBmwRzc_CCanBmwRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f828 + 2));
    set_type(object, 309u);
    set_subtype_max(object, 6u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 4u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3880u)), 0, 8u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3868u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3875u)), 0, 5u);
    write<uint32_t>(object, 3888u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3892u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanBmwRzc_CCanBmwRzc_alias0(uint32_t) __asm__("_ZN10CCanBmwRzcC2Ev")
        __attribute__((alias("_ZN10CCanBmwRzcC1Ev")));
// 0x1c45b4: CCanMjbFl
extern "C" uint32_t constructor_CCanMjbFl_CCanMjbFl(uint32_t object) __asm__("_ZN9CCanMjbFlC1Ev");
extern "C" uint32_t constructor_CCanMjbFl_CCanMjbFl(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f888 + 2));
    set_type(object, 311u);
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMjbFl_CCanMjbFl_alias0(uint32_t) __asm__("_ZN9CCanMjbFlC2Ev")
    __attribute__((alias("_ZN9CCanMjbFlC1Ev")));
// 0x1c4640: CCanInfinitiWc
extern "C" uint32_t
constructor_CCanInfinitiWc_CCanInfinitiWc(uint32_t object) __asm__("_ZN14CCanInfinitiWcC1Ev");
extern "C" uint32_t constructor_CCanInfinitiWc_CCanInfinitiWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f8e8 + 2));
    set_type(object, 312u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 12u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 37u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3928u)), 0, 18u);
    write<uint8_t>(object, 3946u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3947u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3924u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3911u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3909u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3910u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanInfinitiWc_CCanInfinitiWc_alias0(uint32_t) __asm__("_ZN14CCanInfinitiWcC2Ev")
        __attribute__((alias("_ZN14CCanInfinitiWcC1Ev")));
// 0x1c50e8: CCanSubuarRzc
extern "C" uint32_t
constructor_CCanSubuarRzc_CCanSubuarRzc(uint32_t object) __asm__("_ZN13CCanSubuarRzcC1Ev");
extern "C" uint32_t constructor_CCanSubuarRzc_CCanSubuarRzc(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f948 + 2));
    set_type(object, 313u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3928u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3929u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 24u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3888u)), 0, 40u);
    write<uint32_t>(object, 3944u, static_cast<uint32_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3948u)), 0, 390u);
    write<uint32_t>(object, 4340u, static_cast<uint32_t>(0u));
    write<uint16_t>(object, 4346u, static_cast<uint16_t>(0u));
    write<uint8_t>(object, 4345u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4344u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3940u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3939u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSubuarRzc_CCanSubuarRzc_alias0(uint32_t) __asm__("_ZN13CCanSubuarRzcC2Ev")
        __attribute__((alias("_ZN13CCanSubuarRzcC1Ev")));
// 0x1c5c50: CCan_Iveco_Xbs
extern "C" uint32_t
constructor_CCan_Iveco_Xbs_CCan_Iveco_Xbs(uint32_t object) __asm__("_ZN14CCan_Iveco_XbsC1Ev");
extern "C" uint32_t constructor_CCan_Iveco_Xbs_CCan_Iveco_Xbs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24f9a8 + 2));
    set_type(object, 314u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 32u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCan_Iveco_Xbs_CCan_Iveco_Xbs_alias0(uint32_t) __asm__("_ZN14CCan_Iveco_XbsC2Ev")
        __attribute__((alias("_ZN14CCan_Iveco_XbsC1Ev")));
// 0x1c5dfc: CCanOpelAntaraOd
extern "C" uint32_t
constructor_CCanOpelAntaraOd_CCanOpelAntaraOd(uint32_t object) __asm__("_ZN16CCanOpelAntaraOdC1Ev");
extern "C" uint32_t constructor_CCanOpelAntaraOd_CCanOpelAntaraOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fa08 + 2));
    set_type(object, 315u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3934u)), 0, 8u);
    write<uint8_t>(object, 3942u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3900u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3920u)), 0, 14u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanOpelAntaraOd_CCanOpelAntaraOd_alias0(uint32_t) __asm__(
    "_ZN16CCanOpelAntaraOdC2Ev") __attribute__((alias("_ZN16CCanOpelAntaraOdC1Ev")));
// 0x1c62b8: CCanAcuraOd
extern "C" uint32_t
constructor_CCanAcuraOd_CCanAcuraOd(uint32_t object) __asm__("_ZN11CCanAcuraOdC1Ev");
extern "C" uint32_t constructor_CCanAcuraOd_CCanAcuraOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fa68 + 2));
    set_type(object, 316u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3864u)), 0, 148u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4013u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4012u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanAcuraOd_CCanAcuraOd_alias0(uint32_t) __asm__("_ZN11CCanAcuraOdC2Ev")
        __attribute__((alias("_ZN11CCanAcuraOdC1Ev")));
// 0x1c662c: CCanSaicAllWc
extern "C" uint32_t
constructor_CCanSaicAllWc_CCanSaicAllWc(uint32_t object) __asm__("_ZN13CCanSaicAllWcC1Ev");
extern "C" uint32_t constructor_CCanSaicAllWc_CCanSaicAllWc(uint32_t object) {
    construct_base_4(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fac8 + 2));
    set_type(object, 317u);
    set_subtype_max(object, 16u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 4472u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4473u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 4474u, static_cast<uint8_t>(0u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4475u)), 0, 10u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3872u)), 0, 7u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3879u)), 0, 3u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3884u)), 0, 28u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3912u)), 0, 204u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4116u)), 0, 204u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4320u)), 0, 20u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4340u)), 0, 36u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4376u)), 0, 66u);
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 4444u)), 0, 28u);
    write<uint32_t>(object, 4488u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSaicAllWc_CCanSaicAllWc_alias0(uint32_t) __asm__("_ZN13CCanSaicAllWcC2Ev")
        __attribute__((alias("_ZN13CCanSaicAllWcC1Ev")));
// 0x1c72f4: CCanMzdTs
extern "C" uint32_t constructor_CCanMzdTs_CCanMzdTs(uint32_t object) __asm__("_ZN9CCanMzdTsC1Ev");
extern "C" uint32_t constructor_CCanMzdTs_CCanMzdTs(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fb28 + 2));
    set_type(object, 318u);
    write<uint32_t>(object, 1060u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1056u, static_cast<uint32_t>(1u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 3868u, static_cast<uint32_t>(0u));
    write<uint32_t>(object, 3872u, static_cast<uint32_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanMzdTs_CCanMzdTs_alias0(uint32_t) __asm__("_ZN9CCanMzdTsC2Ev")
    __attribute__((alias("_ZN9CCanMzdTsC1Ev")));
// 0x1c790c: CCanSuzukiOd
extern "C" uint32_t
constructor_CCanSuzukiOd_CCanSuzukiOd(uint32_t object) __asm__("_ZN12CCanSuzukiOdC1Ev");
extern "C" uint32_t constructor_CCanSuzukiOd_CCanSuzukiOd(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24fb88 + 2));
    set_type(object, 319u);
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanSuzukiOd_CCanSuzukiOd_alias0(uint32_t) __asm__("_ZN12CCanSuzukiOdC2Ev")
        __attribute__((alias("_ZN12CCanSuzukiOdC1Ev")));
// 0x16a1d4: CCanType2D
extern "C" uint32_t
constructor_CCanType2D_CCanType2D(uint32_t object) __asm__("_ZN10CCanType2DC2Ev");
extern "C" uint32_t constructor_CCanType2D_CCanType2D(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24b988 + 2));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanType2D_CCanType2D_alias0(uint32_t) __asm__("_ZN10CCanType2DC1Ev")
        __attribute__((alias("_ZN10CCanType2DC2Ev")));
// 0x1aa1d8: CCanType2E_S
extern "C" uint32_t
constructor_CCanType2E_S_CCanType2E_S(uint32_t object) __asm__("_ZN12CCanType2E_SC2Ev");
extern "C" uint32_t constructor_CCanType2E_S_CCanType2E_S(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24e4a8 + 2));
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanType2E_S_CCanType2E_S_alias0(uint32_t) __asm__("_ZN12CCanType2E_SC1Ev")
        __attribute__((alias("_ZN12CCanType2E_SC2Ev")));
// 0x15844c: CCanPg2xRZ
extern "C" uint32_t
constructor_CCanPg2xRZ_CCanPg2xRZ(uint32_t object) __asm__("_ZN10CCanPg2xRZC2Ev");
extern "C" uint32_t constructor_CCanPg2xRZ_CCanPg2xRZ(uint32_t object) {
    construct_base_10(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_24ad78 + 2));
    set_type(object, 104u);
    return object + 0u;
}
extern "C" uint32_t
    constructor_CCanPg2xRZ_CCanPg2xRZ_alias0(uint32_t) __asm__("_ZN10CCanPg2xRZC1Ev")
        __attribute__((alias("_ZN10CCanPg2xRZC2Ev")));
// 0x128010: CCanTS
extern "C" uint32_t constructor_CCanTS_CCanTS(uint32_t object) __asm__("_ZN6CCanTSC1Ev");
extern "C" uint32_t constructor_CCanTS_CCanTS(uint32_t object) {
    construct_base_9(object);
    write<uint32_t>(object, 0, reinterpret_cast<uint32_t>(can59::abi::vtable_248a08 + 2));
    set_type(object, 12u);
    write<uint8_t>(object, 3866u, static_cast<uint8_t>(0u));
    write<uint32_t>(object, 1068u, static_cast<uint32_t>(1u));
    std::memset(reinterpret_cast<void*>(uintptr_t(object + 3867u)), 0, 16u);
    write<uint8_t>(object, 3884u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3883u, static_cast<uint8_t>(255u));
    write<uint32_t>(object, 3888u, static_cast<uint32_t>(0u));
    write<uint8_t>(object, 3864u, static_cast<uint8_t>(0u));
    write<uint8_t>(object, 3865u, static_cast<uint8_t>(0u));
    return object + 0u;
}
extern "C" uint32_t constructor_CCanTS_CCanTS_alias0(uint32_t) __asm__("_ZN6CCanTSC2Ev")
    __attribute__((alias("_ZN6CCanTSC1Ev")));
