// Native command forwarding through the ARM32 profile interface.
#include <stdint.h>
#include <string.h>
static_assert(sizeof(void*) == 4);
static uint32_t read_pointer(uint32_t address) {
    uint32_t p;
    memcpy(&p, reinterpret_cast<void*>(uintptr_t(address)), 4);
    return p;
}

// 0xca9fa: CCanVolkswagen::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVolkswagen_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanVolkswagen6CarSetEhh");
extern "C" uint32_t native_command_CCanVolkswagen_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x11daa0: CCanGolfBase::SendCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfBase_SendCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanGolfBase7SendCmdEhh");
extern "C" uint32_t native_command_CCanGolfBase_SendCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x11e258: CCanGolfBase::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfBase_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanGolfBase9QueryDataEhh");
extern "C" uint32_t native_command_CCanGolfBase_QueryData([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x11ea90: CCanGolfBase::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfBase_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanGolfBase6AmpSetEhh");
extern "C" uint32_t native_command_CCanGolfBase_AmpSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, payload, 2u);
    return result;
}
// 0x11ff00: CCanToyota::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanToyota_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanToyota5QueryEhh");
extern "C" uint32_t native_command_CCanToyota_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x121b7e: CCanHondaDA::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaDA_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaDA9QueryDataEhh");
extern "C" uint32_t native_command_CCanHondaDA_QueryData([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x121e26: CCanHondaDA::SetCamViewMode(unsigned char)
extern "C" uint32_t native_command_CCanHondaDA_SetCamViewMode(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHondaDA14SetCamViewModeEh");
extern "C" uint32_t native_command_CCanHondaDA_SetCamViewMode([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((64u >> 0) & 255u)),
                          static_cast<uint8_t>(((arg1 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x121efa: CCanHondaDA::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaDA_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaDA6CarSetEhh");
extern "C" uint32_t native_command_CCanHondaDA_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x121f0c: CCanHondaDA::OdysseyCarSet(unsigned char)
extern "C" uint32_t native_command_CCanHondaDA_OdysseyCarSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHondaDA13OdysseyCarSetEh");
extern "C" uint32_t native_command_CCanHondaDA_OdysseyCarSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 239u, arg1);
    return result;
}
// 0x1221c4: CCanHondaDA::HondaAmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaDA_HondaAmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaDA11HondaAmpSetEhh");
extern "C" uint32_t native_command_CCanHondaDA_HondaAmpSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1232b8: CCanNissan::CarSet2(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissan_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanNissan7CarSet2Ehh");
extern "C" uint32_t native_command_CCanNissan_CarSet2([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x124952: CCanGM::ACCtrl(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGM_ACCtrl([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanGM6ACCtrlEhh");
extern "C" uint32_t native_command_CCanGM_ACCtrl([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, arg1, arg2);
    return result;
}
// 0x124964: CCanGM::CarCtrl(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGM_CarCtrl([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanGM7CarCtrlEhh");
extern "C" uint32_t native_command_CCanGM_CarCtrl([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x124986: CCanGM::OnStarCtrl(unsigned char)
extern "C" uint32_t native_command_CCanGM_OnStarCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM10OnStarCtrlEh");
extern "C" uint32_t native_command_CCanGM_OnStarCtrl([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, arg1);
    return result;
}
// 0x124a40: CCanGM::WarnVoiceCtrl(unsigned char)
extern "C" uint32_t native_command_CCanGM_WarnVoiceCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM13WarnVoiceCtrlEh");
extern "C" uint32_t native_command_CCanGM_WarnVoiceCtrl([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 136u, arg1);
    return result;
}
// 0x124a4e: CCanGM::LangCtrl(unsigned char)
extern "C" uint32_t
native_command_CCanGM_LangCtrl([[maybe_unused]] uint32_t arg0,
                               [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM8LangCtrlEh");
extern "C" uint32_t native_command_CCanGM_LangCtrl([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 135u, arg1);
    return result;
}
// 0x124a5c: CCanGM::LangForceCtrl(unsigned char)
extern "C" uint32_t native_command_CCanGM_LangForceCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM13LangForceCtrlEh");
extern "C" uint32_t native_command_CCanGM_LangForceCtrl([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1);
    return result;
}
// 0x124a6a: CCanGM::GpsCtrl(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGM_GpsCtrl([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanGM7GpsCtrlEhh");
extern "C" uint32_t native_command_CCanGM_GpsCtrl([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 137u, arg1, 0u);
    return result;
}
// 0x124a7a: CCanGM::Query(unsigned char)
extern "C" uint32_t
native_command_CCanGM_Query([[maybe_unused]] uint32_t arg0,
                            [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM5QueryEh");
extern "C" uint32_t native_command_CCanGM_Query([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x124a90: CCanGM::AcType(unsigned char)
extern "C" uint32_t
native_command_CCanGM_AcType([[maybe_unused]] uint32_t arg0,
                             [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM6AcTypeEh");
extern "C" uint32_t native_command_CCanGM_AcType([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1);
    return result;
}
// 0x125816: CCanAccord::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccord_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanAccord9QueryDataEhh");
extern "C" uint32_t native_command_CCanAccord_QueryData([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1275ec: CCanPSA::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanPSA_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN7CCanPSA5QueryEhh");
extern "C" uint32_t native_command_CCanPSA_Query([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {
        static_cast<uint8_t>(((arg1 >> 0) & 255u)), static_cast<uint8_t>(((arg2 >> 0) & 255u)),
        static_cast<uint8_t>(((0u >> 0) & 255u)), static_cast<uint8_t>(((0u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 4u);
    return result;
}
// 0x12784e: CCanPSA::ACSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanPSA_ACSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN7CCanPSA5ACSetEhh");
extern "C" uint32_t native_command_CCanPSA_ACSet([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, payload, 2u);
    return result;
}
// 0x127866: CCanPSA::KeySet(unsigned char)
extern "C" uint32_t
native_command_CCanPSA_KeySet([[maybe_unused]] uint32_t arg0,
                              [[maybe_unused]] uint32_t arg1) __asm__("_ZN7CCanPSA6KeySetEh");
extern "C" uint32_t native_command_CCanPSA_KeySet([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, arg1);
    return result;
}
// 0x127874: CCanPSA::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanPSA_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN7CCanPSA6AmpSetEhh");
extern "C" uint32_t native_command_CCanPSA_AmpSet([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x12788c: CCanPSA::QueryCheck()
extern "C" uint32_t native_command_CCanPSA_QueryCheck([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN7CCanPSA10QueryCheckEv");
extern "C" uint32_t native_command_CCanPSA_QueryCheck([[maybe_unused]] uint32_t arg0) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 135u, 252u, 255u);
    return result;
}
// 0x129c88: CCanFord::SendCmd(unsigned char)
extern "C" uint32_t
native_command_CCanFord_SendCmd([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN8CCanFord7SendCmdEh");
extern "C" uint32_t native_command_CCanFord_SendCmd([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, 161u, arg1);
    return result;
}
// 0x12a330: CCanFord::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanFord_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanFord6CarSetEhh");
extern "C" uint32_t native_command_CCanFord_CarSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x12a38e: CCanFord::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanFord_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanFord5QueryEhh");
extern "C" uint32_t native_command_CCanFord_Query([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x12b460: CCanHyundai::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHyundai_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHyundai5QueryEhh");
extern "C" uint32_t native_command_CCanHyundai_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x12b548: CCanHyundai::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHyundai_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHyundai9CameraSetEhh");
extern "C" uint32_t native_command_CCanHyundai_CameraSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x12bc3c: CCanChrysler::AmpScrSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrysler_AmpScrSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrysler9AmpScrSetEhh");
extern "C" uint32_t native_command_CCanChrysler_AmpScrSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x12bd16: CCanChrysler::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrysler_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrysler5QueryEhh");
extern "C" uint32_t native_command_CCanChrysler_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x12c6cc: CCanBaojun::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaojun_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBaojun6CarSetEhh");
extern "C" uint32_t native_command_CCanBaojun_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x12c6e4: CCanBaojun::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaojun_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBaojun6AirCmdEhh");
extern "C" uint32_t native_command_CCanBaojun_AirCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, payload, 2u);
    return result;
}
// 0x12d0dc: CCanTrumpchi::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchi_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanTrumpchi6CarSetEhh");
extern "C" uint32_t native_command_CCanTrumpchi_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x12d0ee: CCanTrumpchi::Cam360Ctrl(unsigned char)
extern "C" uint32_t native_command_CCanTrumpchi_Cam360Ctrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanTrumpchi10Cam360CtrlEh");
extern "C" uint32_t native_command_CCanTrumpchi_Cam360Ctrl([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1);
    return result;
}
// 0x12d1cc: CCanTrumpchi::CamSwitch(unsigned char)
extern "C" uint32_t native_command_CCanTrumpchi_CamSwitch(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanTrumpchi9CamSwitchEh");
extern "C" uint32_t native_command_CCanTrumpchi_CamSwitch([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 167u, arg1);
    return result;
}
// 0x12d1da: CCanTrumpchi::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchi_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanTrumpchi5AcSetEhh");
extern "C" uint32_t native_command_CCanTrumpchi_AcSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, arg1, arg2);
    return result;
}
// 0x12d1ec: CCanTrumpchi::CamSet2(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchi_CamSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN12CCanTrumpchi7CamSet2Ehhhh");
extern "C" uint32_t native_command_CCanTrumpchi_CamSet2([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3,
                                                        [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 201u, payload, 4u);
    return result;
}
// 0x12d5cc: CCanTrumpchi::MixSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchi_MixSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanTrumpchi6MixSetEhhhhhh");
extern "C" uint32_t
native_command_CCanTrumpchi_MixSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                   [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                   [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                   [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 169u, payload, 6u);
    return result;
}
// 0x12d600: CCanTrumpchi::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchi_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanTrumpchi5QueryEhh");
extern "C" uint32_t native_command_CCanTrumpchi_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x12d7dc: CCanRoewe::CarSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanRoewe_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN9CCanRoewe6CarSetEhhhh");
extern "C" uint32_t native_command_CCanRoewe_CarSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3,
                                                    [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 153u, payload, 4u);
    return result;
}
// 0x12ddda: CCanRW550::Roewe550Set(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanRW550_Roewe550Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN9CCanRW55011Roewe550SetEhhhh");
extern "C" uint32_t native_command_CCanRW550_Roewe550Set([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3,
                                                         [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 153u, payload, 4u);
    return result;
}
// 0x12e628: CCanCrosstour14::RadioCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCrosstour14_RadioCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanCrosstour149RadioCtrlEhh");
extern "C" uint32_t native_command_CCanCrosstour14_RadioCtrl([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x12e654: CCanCrosstour14::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCrosstour14_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanCrosstour145QueryEhh");
extern "C" uint32_t native_command_CCanCrosstour14_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 141u, payload, 2u);
    return result;
}
// 0x12f39c: CCanB70_14::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanB70_14_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanB70_146CarSetEhh");
extern "C" uint32_t native_command_CCanB70_14_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x130046: CCanRoewe950::setAC(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanRoewe950_setAC(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanRoewe9505setACEhh");
extern "C" uint32_t native_command_CCanRoewe950_setAC([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x13005e: CCanRoewe950::setCar(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanRoewe950_setCar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanRoewe9506setCarEhh");
extern "C" uint32_t native_command_CCanRoewe950_setCar([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x131060: CCanMG_GS::Query3(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanMG_GS_Query3([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2,
                                [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMG_GS6Query3Ehhh");
extern "C" uint32_t native_command_CCanMG_GS_Query3([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 3u);
    return result;
}
// 0x13107c: CCanMG_GS::AC_Set(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanMG_GS_AC_Set([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMG_GS6AC_SetEhh");
extern "C" uint32_t native_command_CCanMG_GS_AC_Set([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, payload, 2u);
    return result;
}
// 0x1310a8: CCanMG_GS::AC_SpeakSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMG_GS_AC_SpeakSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMG_GS11AC_SpeakSetEhhh");
extern "C" uint32_t native_command_CCanMG_GS_AC_SpeakSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, payload, 3u);
    return result;
}
// 0x1310c4: CCanMG_GS::Car_Set(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMG_GS_Car_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMG_GS7Car_SetEhhh");
extern "C" uint32_t native_command_CCanMG_GS_Car_Set([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 3u);
    return result;
}
// 0x131d34: CCanJACRefine::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJACRefine_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJACRefine6CarSetEhh");
extern "C" uint32_t native_command_CCanJACRefine_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x131d46: CCanJACRefine::AvmSet(unsigned char)
extern "C" uint32_t native_command_CCanJACRefine_AvmSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanJACRefine6AvmSetEh");
extern "C" uint32_t native_command_CCanJACRefine_AvmSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1);
    return result;
}
// 0x131d54: CCanJACRefine::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJACRefine_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJACRefine5QueryEhh");
extern "C" uint32_t native_command_CCanJACRefine_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x131d66: CCanJACRefine::RecordSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJACRefine_RecordSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanJACRefine9RecordSetEhhhhhh");
extern "C" uint32_t native_command_CCanJACRefine_RecordSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 160u, payload, 6u);
    return result;
}
// 0x131d9a: CCanJACRefine::ChargSet(unsigned char)
extern "C" uint32_t native_command_CCanJACRefine_ChargSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanJACRefine8ChargSetEh");
extern "C" uint32_t native_command_CCanJACRefine_ChargSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, arg1);
    return result;
}
// 0x131da8: CCanJACRefine::ChargTimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJACRefine_ChargTimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanJACRefine12ChargTimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanJACRefine_ChargTimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, payload, 6u);
    return result;
}
// 0x131de0: CCanChryslerOther::ACCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerOther_ACCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanChryslerOther6ACCtrlEhh");
extern "C" uint32_t native_command_CCanChryslerOther_ACCtrl([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, arg1, arg2);
    return result;
}
// 0x131e0e: CCanChryslerOther::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerOther_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanChryslerOther6CarSetEhh");
extern "C" uint32_t native_command_CCanChryslerOther_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x131e88: CCanChryslerOther::AmpCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerOther_AmpCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanChryslerOther7AmpCtrlEhh");
extern "C" uint32_t native_command_CCanChryslerOther_AmpCtrl([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x133334: CCanChryslerOther::CarTypeCtrl(unsigned char)
extern "C" uint32_t native_command_CCanChryslerOther_CarTypeCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanChryslerOther11CarTypeCtrlEh");
extern "C" uint32_t native_command_CCanChryslerOther_CarTypeCtrl([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1);
    return result;
}
// 0x1343e8: CCanFIAT::CarType(unsigned char)
extern "C" uint32_t
native_command_CCanFIAT_CarType([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN8CCanFIAT7CarTypeEh");
extern "C" uint32_t native_command_CCanFIAT_CarType([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1);
    return result;
}
// 0x134cbc: CCanChrOthRZ::AmpCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthRZ_AmpCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ7AmpCtrlEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_AmpCtrl([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 147u, arg1, arg2);
    return result;
}
// 0x134cce: CCanChrOthRZ::ACCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthRZ_ACCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ6ACCtrlEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_ACCtrl([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 149u, arg1, arg2);
    return result;
}
// 0x134ce0: CCanChrOthRZ::Query(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthRZ_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN12CCanChrOthRZ5QueryEhhhh");
extern "C" uint32_t native_command_CCanChrOthRZ_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3,
                                                      [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 241u, arg1);
    return result;
}
// 0x134cee: CCanChrOthRZ::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthRZ_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ6CarSetEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 151u, arg1, arg2);
    return result;
}
// 0x13720c: CCanChrOthRZ::CarSet3(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthRZ_CarSet3(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ7CarSet3Ehh");
extern "C" uint32_t native_command_CCanChrOthRZ_CarSet3([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 153u, arg1, arg2);
    return result;
}
// 0x13721e: CCanChrOthRZ::CarType(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthRZ_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ7CarTypeEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_CarType([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 238u, arg1, arg2);
    return result;
}
// 0x137230: CCanChrOthRZ::RearAcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthRZ_RearAcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ9RearAcSetEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_RearAcSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 150u, arg1, arg2);
    return result;
}
// 0x137242: CCanChrOthRZ::MixSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthRZ_MixSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanChrOthRZ6MixSetEhhhhhh");
extern "C" uint32_t
native_command_CCanChrOthRZ_MixSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                   [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                   [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                   [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 6u);
    return result;
}
// 0x137a48: CCanMZD3_Axela::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD3_Axela_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanMZD3_Axela5QueryEhh");
extern "C" uint32_t native_command_CCanMZD3_Axela_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x137ac4: CCanMZD3_Axela::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD3_Axela_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanMZD3_Axela6CarSetEhhh");
extern "C" uint32_t native_command_CCanMZD3_Axela_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 3u);
    return result;
}
// 0x137ea0: CCanBenzSmart::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzSmart_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBenzSmart5QueryEhh");
extern "C" uint32_t native_command_CCanBenzSmart_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x137ef8: CCanBenzSmart::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzSmart_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBenzSmart6CarSetEhh");
extern "C" uint32_t native_command_CCanBenzSmart_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x137f10: CCanBenzSmart::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzSmart_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanBenzSmart7TimeSetEhhhhhh");
extern "C" uint32_t
native_command_CCanBenzSmart_TimeSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                     [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                     [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                     [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 6u);
    return result;
}
// 0x138646: CCanBMWHc::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanBMWHc_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanBMWHc5QueryEhh");
extern "C" uint32_t native_command_CCanBMWHc_Query([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x138772: CCanBMWHc::KeySend(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBMWHc_KeySend(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanBMWHc7KeySendEhh");
extern "C" uint32_t native_command_CCanBMWHc_KeySend([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 2u);
    return result;
}
// 0x139682: CCanBZ::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanBZ_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanBZ6CarSetEhh");
extern "C" uint32_t native_command_CCanBZ_CarSet([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 128u, payload, 2u);
    return result;
}
// 0x1396be: CCanBZ::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanBZ_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanBZ5QueryEhh");
extern "C" uint32_t native_command_CCanBZ_Query([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[1] = {static_cast<uint8_t>(((arg1 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 241u, payload, 1u);
    return result;
}
// 0x139a1a: CCanBZ::TpmsSet(unsigned char)
extern "C" uint32_t
native_command_CCanBZ_TpmsSet([[maybe_unused]] uint32_t arg0,
                              [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanBZ7TpmsSetEh");
extern "C" uint32_t native_command_CCanBZ_TpmsSet([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 176u, arg1);
    return result;
}
// 0x139ba4: CCanPg3008Scr::Stop()
extern "C" uint32_t native_command_CCanPg3008Scr_Stop([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN13CCanPg3008Scr4StopEv");
extern "C" uint32_t native_command_CCanPg3008Scr_Stop([[maybe_unused]] uint32_t arg0) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((0u >> 0) & 255u)),
                          static_cast<uint8_t>(((0u >> 8) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 153u, payload, 2u);
    return 1u;
}
// 0x13acc8: CCanVenucia::CamSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVenucia_CamSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanVenucia6CamSetEhh");
extern "C" uint32_t native_command_CCanVenucia_CamSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x13acda: CCanVenucia::CamSwitch()
extern "C" uint32_t native_command_CCanVenucia_CamSwitch([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN11CCanVenucia9CamSwitchEv");
extern "C" uint32_t native_command_CCanVenucia_CamSwitch([[maybe_unused]] uint32_t arg0) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, 1u);
    return result;
}
// 0x13ace8: CCanVenucia::CamChange(unsigned char)
extern "C" uint32_t native_command_CCanVenucia_CamChange(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanVenucia9CamChangeEh");
extern "C" uint32_t native_command_CCanVenucia_CamChange([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, arg1);
    return result;
}
// 0x13acf6: CCanVenucia::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVenucia_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanVenucia5AcSetEhh");
extern "C" uint32_t native_command_CCanVenucia_AcSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, arg1, arg2);
    return result;
}
// 0x13ad08: CCanVenucia::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVenucia_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanVenucia5QueryEhh");
extern "C" uint32_t native_command_CCanVenucia_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x13bd08: CCanSenova::AcSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanSenova_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSenova5AcSetEhh");
extern "C" uint32_t native_command_CCanSenova_AcSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, payload, 2u);
    return result;
}
// 0x13bd36: CCanSenova::CameraSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSenova_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSenova9CameraSetEhhh");
extern "C" uint32_t native_command_CCanSenova_CameraSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 3u);
    return result;
}
// 0x13bd52: CCanSenova::CarSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSenova_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN10CCanSenova6CarSetEhhhh");
extern "C" uint32_t native_command_CCanSenova_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3,
                                                     [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 4u);
    return result;
}
// 0x13bd76: CCanSenova::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanSenova_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSenova5QueryEhh");
extern "C" uint32_t native_command_CCanSenova_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x13bde2: CCanSenova::DvrCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSenova_DvrCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSenova6DvrCmdEhh");
extern "C" uint32_t native_command_CCanSenova_DvrCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x13be18: CCanSenova::AvmMdCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSenova_AvmMdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSenova8AvmMdCmdEhh");
extern "C" uint32_t native_command_CCanSenova_AvmMdCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x13be2a: CCanSenova::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSenova_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN10CCanSenova7TimeSetEhhhhhhh");
extern "C" uint32_t
native_command_CCanSenova_TimeSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                  [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                  [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                  [[maybe_unused]] uint32_t arg6, [[maybe_unused]] uint32_t arg7) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[7] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg7 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 7u);
    return result;
}
// 0x13c76e: CCan_Jiangling::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Jiangling_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Jiangling6CarSetEhh");
extern "C" uint32_t native_command_CCan_Jiangling_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x13d9ea: CCanFengshenAX7::Query(unsigned char)
extern "C" uint32_t native_command_CCanFengshenAX7_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanFengshenAX75QueryEh");
extern "C" uint32_t native_command_CCanFengshenAX7_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x13d9f8: CCanFengshenAX7::CameraKey(unsigned char)
extern "C" uint32_t native_command_CCanFengshenAX7_CameraKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanFengshenAX79CameraKeyEh");
extern "C" uint32_t native_command_CCanFengshenAX7_CameraKey([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, arg1);
    return result;
}
// 0x13da06: CCanFengshenAX7::AvmCmd(unsigned char)
extern "C" uint32_t native_command_CCanFengshenAX7_AvmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanFengshenAX76AvmCmdEh");
extern "C" uint32_t native_command_CCanFengshenAX7_AvmCmd([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 136u, arg1);
    return result;
}
// 0x13da14: CCanFengshenAX7::AirCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFengshenAX7_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN15CCanFengshenAX76AirCmdEhhhhhh");
extern "C" uint32_t native_command_CCanFengshenAX7_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 6u);
    return result;
}
// 0x13da8a: CCanFengshenAX7::CarSet2(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFengshenAX7_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanFengshenAX77CarSet2Ehh");
extern "C" uint32_t native_command_CCanFengshenAX7_CarSet2([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 137u, arg1, arg2);
    return result;
}
// 0x13f834: CCanKadjar::CarSet(int, int)
extern "C" uint32_t native_command_CCanKadjar_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanKadjar6CarSetEii");
extern "C" uint32_t native_command_CCanKadjar_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x13f846: CCanKadjar::AcSet(int, int)
extern "C" uint32_t
native_command_CCanKadjar_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanKadjar5AcSetEii");
extern "C" uint32_t native_command_CCanKadjar_AcSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x13f858: CCanKadjar::Query(int, int)
extern "C" uint32_t
native_command_CCanKadjar_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanKadjar5QueryEii");
extern "C" uint32_t native_command_CCanKadjar_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x13f86a: CCanKadjar::AuxCmd(int)
extern "C" uint32_t native_command_CCanKadjar_AuxCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanKadjar6AuxCmdEi");
extern "C" uint32_t native_command_CCanKadjar_AuxCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, (arg1 & 255u));
    return result;
}
// 0x13f878: CCanKadjar::RadarVol(int, int)
extern "C" uint32_t native_command_CCanKadjar_RadarVol(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanKadjar8RadarVolEii");
extern "C" uint32_t native_command_CCanKadjar_RadarVol([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 221u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x14049e: CCanSLOutLander::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSLOutLander_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSLOutLander5QueryEhh");
extern "C" uint32_t native_command_CCanSLOutLander_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x14050e: CCanSLOutLander::AMP_Set(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSLOutLander_AMP_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSLOutLander7AMP_SetEhh");
extern "C" uint32_t native_command_CCanSLOutLander_AMP_Set([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x140520: CCanSLOutLander::Car_Set(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSLOutLander_Car_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSLOutLander7Car_SetEhh");
extern "C" uint32_t native_command_CCanSLOutLander_Car_Set([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x140532: CCanSLOutLander::CarType_Set(unsigned char)
extern "C" uint32_t native_command_CCanSLOutLander_CarType_Set(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanSLOutLander11CarType_SetEh");
extern "C" uint32_t native_command_CCanSLOutLander_CarType_Set([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1);
    return result;
}
// 0x141828: CCanCheryAiRuize::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCheryAiRuize_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanCheryAiRuize5QueryEhh");
extern "C" uint32_t native_command_CCanCheryAiRuize_Query([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x141840: CCanCheryAiRuize::DvrCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCheryAiRuize_DvrCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN16CCanCheryAiRuize6DvrCmdEhhhhh");
extern "C" uint32_t native_command_CCanCheryAiRuize_DvrCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3,
                                                           [[maybe_unused]] uint32_t arg4,
                                                           [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 169u, payload, 5u);
    return result;
}
// 0x14204e: CCanZHV3::Query(unsigned char)
extern "C" uint32_t
native_command_CCanZHV3_Query([[maybe_unused]] uint32_t arg0,
                              [[maybe_unused]] uint32_t arg1) __asm__("_ZN8CCanZHV35QueryEh");
extern "C" uint32_t native_command_CCanZHV3_Query([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, arg1);
    return result;
}
// 0x1420b8: CCanZHV3::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanZHV3_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanZHV36CarSetEhh");
extern "C" uint32_t native_command_CCanZHV3_CarSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1420d0: CCanZHV3::AirCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanZHV3_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN8CCanZHV36AirCmdEhhhhhh");
extern "C" uint32_t
native_command_CCanZHV3_AirCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                               [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                               [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 6u);
    return result;
}
// 0x142dc8: CCanZtDMx5::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanZtDMx5_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanZtDMx55QueryEhh");
extern "C" uint32_t native_command_CCanZtDMx5_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x142dda: CCanZtDMx5::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanZtDMx5_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanZtDMx56CarSetEhh");
extern "C" uint32_t native_command_CCanZtDMx5_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x142e2e: CCanZtDMx5::CameraSet(unsigned char)
extern "C" uint32_t native_command_CCanZtDMx5_CameraSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanZtDMx59CameraSetEh");
extern "C" uint32_t native_command_CCanZtDMx5_CameraSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 167u, arg1);
    return result;
}
// 0x143068: CCanZtDMx5::SendCarType(unsigned char)
extern "C" uint32_t native_command_CCanZtDMx5_SendCarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanZtDMx511SendCarTypeEh");
extern "C" uint32_t native_command_CCanZtDMx5_SendCarType([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 238u, 144u, arg1);
    return result;
}
// 0x1441c4: CCanDoblo::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanDoblo_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanDoblo6CarSetEhh");
extern "C" uint32_t native_command_CCanDoblo_CarSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x14465a: CCanBMW_Mini::HostSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBMW_Mini_HostSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanBMW_Mini7HostSetEhh");
extern "C" uint32_t native_command_CCanBMW_Mini_HostSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 152u, payload, 2u);
    return result;
}
// 0x145348: CCanBMW_Mini::CarSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBMW_Mini_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN12CCanBMW_Mini6CarSetEhhhhh");
extern "C" uint32_t
native_command_CCanBMW_Mini_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                   [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                   [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, payload, 5u);
    return result;
}
// 0x145fd2: CCanDfFg580::CarType(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanDfFg580_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanDfFg5807CarTypeEhh");
extern "C" uint32_t native_command_CCanDfFg580_CarType([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, arg2);
    return result;
}
// 0x146122: CCanSLOutLanderOld::AMP_Set(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSLOutLanderOld_AMP_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanSLOutLanderOld7AMP_SetEhh");
extern "C" uint32_t native_command_CCanSLOutLanderOld_AMP_Set([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x14699a: CCanMZD3_Cx4::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD3_Cx4_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanMZD3_Cx45QueryEhh");
extern "C" uint32_t native_command_CCanMZD3_Cx4_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x146a06: CCanMZD3_Cx4::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD3_Cx4_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanMZD3_Cx46CarSetEhh");
extern "C" uint32_t native_command_CCanMZD3_Cx4_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x147602: CCanDffg::AcCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanDffg_AcCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                              [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                              [[maybe_unused]] uint32_t arg6,
                              [[maybe_unused]] uint32_t arg7) __asm__("_ZN8CCanDffg5AcCmdEhhhhhhh");
extern "C" uint32_t
native_command_CCanDffg_AcCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                              [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                              [[maybe_unused]] uint32_t arg6, [[maybe_unused]] uint32_t arg7) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[7] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg7 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 7u);
    return result;
}
// 0x14763e: CCanDffg::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanDffg_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanDffg6CarSetEhh");
extern "C" uint32_t native_command_CCanDffg_CarSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 151u, payload, 2u);
    return result;
}
// 0x148102: CCanB50_2016::AcKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanB50_2016_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanB50_20165AcKeyEhh");
extern "C" uint32_t native_command_CCanB50_2016_AcKey([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, payload, 2u);
    return result;
}
// 0x149680: CCanGeelyEC7::TouchKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGeelyEC7_TouchKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanGeelyEC78TouchKeyEhh");
extern "C" uint32_t native_command_CCanGeelyEC7_TouchKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x14aca8: CCanCS75::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCS75_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCS756CarSetEhh");
extern "C" uint32_t native_command_CCanCS75_CarSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x14acc0: CCanCS75::AvmCmd(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCS75_AvmCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCS756AvmCmdEhh");
extern "C" uint32_t native_command_CCanCS75_AvmCmd([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 2u);
    return result;
}
// 0x14ad6e: CCanCS75::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCS75_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCS755QueryEhh");
extern "C" uint32_t native_command_CCanCS75_Query([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x14ad86: CCanCS75::CarType(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCS75_CarType([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCS757CarTypeEhh");
extern "C" uint32_t native_command_CCanCS75_CarType([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 238u, payload, 2u);
    return result;
}
// 0x14ae98: CCanCS75::AirKey(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCS75_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN8CCanCS756AirKeyEhhhhhh");
extern "C" uint32_t
native_command_CCanCS75_AirKey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                               [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                               [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, payload, 6u);
    return result;
}
// 0x14aecc: CCanCS75::EnergyCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCS75_EnergyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN8CCanCS759EnergyCmdEhhhhh");
extern "C" uint32_t
native_command_CCanCS75_EnergyCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                  [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                  [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 5u);
    return result;
}
// 0x14b52a: CCanLifanAll::RadarCtrl(unsigned char)
extern "C" uint32_t native_command_CCanLifanAll_RadarCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLifanAll9RadarCtrlEh");
extern "C" uint32_t native_command_CCanLifanAll_RadarCtrl([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1);
    return result;
}
// 0x14b538: CCanLifanAll::WarnVoiceCtrl(unsigned char)
extern "C" uint32_t native_command_CCanLifanAll_WarnVoiceCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLifanAll13WarnVoiceCtrlEh");
extern "C" uint32_t native_command_CCanLifanAll_WarnVoiceCtrl([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 136u, arg1);
    return result;
}
// 0x14b546: CCanLifanAll::CamModeCtrl(unsigned char)
extern "C" uint32_t native_command_CCanLifanAll_CamModeCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLifanAll11CamModeCtrlEh");
extern "C" uint32_t native_command_CCanLifanAll_CamModeCtrl([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 137u, arg1);
    return result;
}
// 0x14b8b8: CCanAccord7::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccord7_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAccord76AirCmdEhh");
extern "C" uint32_t native_command_CCanAccord7_AirCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 113u, payload, 2u);
    return result;
}
// 0x14bd78: CCanMZD_CX7::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_CX7_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_CX76AmpSetEhh");
extern "C" uint32_t native_command_CCanMZD_CX7_AmpSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x14c86c: CCanCcH2::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCcH2_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2,
                               [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanCcH26CarSetEhhh");
extern "C" uint32_t native_command_CCanCcH2_CarSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 3u);
    return result;
}
// 0x14cc48: CCanCcH2::AcSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCcH2_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCcH25AcSetEhh");
extern "C" uint32_t native_command_CCanCcH2_AcSet([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x14cc74: CCanCcH2::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCcH2_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCcH25QueryEhh");
extern "C" uint32_t native_command_CCanCcH2_Query([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x14cc8c: CCanCcH2::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCcH2_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCcH26AmpSetEhh");
extern "C" uint32_t native_command_CCanCcH2_AmpSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, payload, 2u);
    return result;
}
// 0x14d2c0: CCanCcH2::CdCmd(int, int, int)
extern "C" uint32_t
native_command_CCanCcH2_CdCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanCcH25CdCmdEiii");
extern "C" uint32_t native_command_CCanCcH2_CdCmd([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 136u, payload, 3u);
    return result;
}
// 0x14d8d4: CCanCC_H6::Car_Set(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCC_H6_Car_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanCC_H67Car_SetEhh");
extern "C" uint32_t native_command_CCanCC_H6_Car_Set([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x14d8ec: CCanCC_H6::Car_Message_Req(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCC_H6_Car_Message_Req(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanCC_H615Car_Message_ReqEhh");
extern "C" uint32_t native_command_CCanCC_H6_Car_Message_Req([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x14e79c: CCanHM_FML::CarSet1(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHM_FML_CarSet1(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanHM_FML7CarSet1Ehh");
extern "C" uint32_t native_command_CCanHM_FML_CarSet1([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 128u, payload, 2u);
    return result;
}
// 0x14eefa: CCanRwRx5::CarSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanRwRx5_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN9CCanRwRx56CarSetEhhhh");
extern "C" uint32_t native_command_CCanRwRx5_CarSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3,
                                                    [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 111u, payload, 4u);
    return result;
}
// 0x14ef1e: CCanRwRx5::CarLangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanRwRx5_CarLangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanRwRx510CarLangSetEhh");
extern "C" uint32_t native_command_CCanRwRx5_CarLangSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, payload, 2u);
    return result;
}
// 0x14ef36: CCanRwRx5::Query(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanRwRx5_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2,
                               [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanRwRx55QueryEhhh");
extern "C" uint32_t native_command_CCanRwRx5_Query([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 106u, payload, 3u);
    return result;
}
// 0x14fe74: CCanHT_X7::AcKey(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanHT_X7_AcKey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                               [[maybe_unused]] uint32_t arg4) __asm__("_ZN9CCanHT_X75AcKeyEhhhh");
extern "C" uint32_t native_command_CCanHT_X7_AcKey([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3,
                                                   [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 4u);
    return result;
}
// 0x14feac: CCanHT_X7::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanHT_X7_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanHT_X76CarSetEhh");
extern "C" uint32_t native_command_CCanHT_X7_CarSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 200u, payload, 2u);
    return result;
}
// 0x151326: CCanGmSb::ACKey(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGmSb_ACKey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmSb5ACKeyEhh");
extern "C" uint32_t native_command_CCanGmSb_ACKey([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 165u, payload, 2u);
    return result;
}
// 0x1514e8: CCanGmSb::CarCameraCtl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmSb_CarCameraCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmSb12CarCameraCtlEhh");
extern "C" uint32_t native_command_CCanGmSb_CarCameraCtl([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 146u, payload, 2u);
    return result;
}
// 0x151500: CCanGmSb::CarMoudleCtl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmSb_CarMoudleCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmSb12CarMoudleCtlEhh");
extern "C" uint32_t native_command_CCanGmSb_CarMoudleCtl([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 147u, payload, 2u);
    return result;
}
// 0x151546: CCanGmSb::CarKeyCtl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmSb_CarKeyCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmSb9CarKeyCtlEhh");
extern "C" uint32_t native_command_CCanGmSb_CarKeyCtl([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 160u, payload, 2u);
    return result;
}
// 0x15155e: CCanGmSb::CarType(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmSb_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN8CCanGmSb7CarTypeEhhhh");
extern "C" uint32_t native_command_CCanGmSb_CarType([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3,
                                                    [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 166u, payload, 4u);
    return result;
}
// 0x151e08: CCanKaiYi3X::CarCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKaiYi3X_CarCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanKaiYi3X7CarCtrlEhh");
extern "C" uint32_t native_command_CCanKaiYi3X_CarCtrl([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 136u, payload, 2u);
    return result;
}
// 0x152fe4: CCanDfJyX5::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanDfJyX5_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanDfJyX56CarSetEhh");
extern "C" uint32_t native_command_CCanDfJyX5_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 128u, payload, 2u);
    return result;
}
// 0x1535ba: CCanBlsu::CamSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanBlsu_CamSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanBlsu6CamSetEhh");
extern "C" uint32_t native_command_CCanBlsu_CamSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x153e82: CCanAccordXbs::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccordXbs_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanAccordXbs9QueryDataEhh");
extern "C" uint32_t native_command_CCanAccordXbs_QueryData([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 141u, payload, 2u);
    return result;
}
// 0x153ee4: CCanAccordXbs::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccordXbs_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanAccordXbs6CarSetEhh");
extern "C" uint32_t native_command_CCanAccordXbs_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 143u, payload, 2u);
    return result;
}
// 0x153f10: CCanAccordXbs::CarBlkSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccordXbs_CarBlkSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanAccordXbs9CarBlkSetEhh");
extern "C" uint32_t native_command_CCanAccordXbs_CarBlkSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, payload, 2u);
    return result;
}
// 0x154acc: CCanBlsuM3::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanBlsuM3_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBlsuM35QueryEhh");
extern "C" uint32_t native_command_CCanBlsuM3_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x154ae4: CCanBlsuM3::AvmCmd(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBlsuM3_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBlsuM36AvmCmdEhhh");
extern "C" uint32_t native_command_CCanBlsuM3_AvmCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 3u);
    return result;
}
// 0x1554ba: CCanBaicEC180::CarSet2(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicEC180_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBaicEC1807CarSet2Ehhh");
extern "C" uint32_t native_command_CCanBaicEC180_CarSet2([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, payload, 3u);
    return result;
}
// 0x1554d6: CCanBaicEC180::SpeechCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicEC180_SpeechCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBaicEC1809SpeechCmdEhh");
extern "C" uint32_t native_command_CCanBaicEC180_SpeechCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 143u, payload, 2u);
    return result;
}
// 0x1554ee: CCanBaicEC180::AirKey(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicEC180_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN13CCanBaicEC1806AirKeyEhhhhh");
extern "C" uint32_t native_command_CCanBaicEC180_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3,
                                                        [[maybe_unused]] uint32_t arg4,
                                                        [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 5u);
    return result;
}
// 0x155e48: CCanAccordLowXbs::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccordLowXbs_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanAccordLowXbs9QueryDataEhh");
extern "C" uint32_t native_command_CCanAccordLowXbs_QueryData([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x155eaa: CCanAccordLowXbs::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccordLowXbs_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanAccordLowXbs6CarSetEhh");
extern "C" uint32_t native_command_CCanAccordLowXbs_CarSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x155ed6: CCanAccordLowXbs::CarBlkSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccordLowXbs_CarBlkSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanAccordLowXbs9CarBlkSetEhh");
extern "C" uint32_t native_command_CCanAccordLowXbs_CarBlkSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 2u);
    return result;
}
// 0x157f9c: CCanKrSeries::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKrSeries_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries6CarSetEhh");
extern "C" uint32_t native_command_CCanKrSeries_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x157fb4: CCanKrSeries::CarSet3(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKrSeries_CarSet3(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanKrSeries7CarSet3Ehhh");
extern "C" uint32_t native_command_CCanKrSeries_CarSet3([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 3u);
    return result;
}
// 0x157fe4: CCanKrSeries::ParkSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKrSeries_ParkSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries7ParkSetEhh");
extern "C" uint32_t native_command_CCanKrSeries_ParkSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 2u);
    return result;
}
// 0x157ffc: CCanKrSeries::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKrSeries_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries5QueryEhh");
extern "C" uint32_t native_command_CCanKrSeries_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x158014: CCanKrSeries::XnySet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKrSeries_XnySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN12CCanKrSeries6XnySetEhhhh");
extern "C" uint32_t native_command_CCanKrSeries_XnySet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3,
                                                       [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 169u, payload, 4u);
    return result;
}
// 0x158038: CCanKrSeries::CarSet2(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKrSeries_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries7CarSet2Ehh");
extern "C" uint32_t native_command_CCanKrSeries_CarSet2([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 3u, payload, 2u);
    return result;
}
// 0x158064: CCanKrSeries::BlanceSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKrSeries_BlanceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries9BlanceSetEhh");
extern "C" uint32_t native_command_CCanKrSeries_BlanceSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 7u, payload, 2u);
    return result;
}
// 0x15807c: CCanKrSeries::EqSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKrSeries_EqSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanKrSeries5EqSetEhhh");
extern "C" uint32_t native_command_CCanKrSeries_EqSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 8u, payload, 3u);
    return result;
}
// 0x15961e: CCanSailDtT60::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSailDtT60_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanSailDtT606CarSetEhhh");
extern "C" uint32_t native_command_CCanSailDtT60_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 3u);
    return result;
}
// 0x15963a: CCanSailDtT60::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSailDtT60_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSailDtT605QueryEhh");
extern "C" uint32_t native_command_CCanSailDtT60_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x15a0d4: CCanJACRefineWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJACRefineWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanJACRefineWc6CarSetEhh");
extern "C" uint32_t native_command_CCanJACRefineWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, payload, 2u);
    return result;
}
// 0x15a0ec: CCanJACRefineWc::AvmCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJACRefineWc_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanJACRefineWc6AvmCmdEhh");
extern "C" uint32_t native_command_CCanJACRefineWc_AvmCmd([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, payload, 2u);
    return result;
}
// 0x15a486: CCanMZD_CX5::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_CX5_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_CX56CarSetEhh");
extern "C" uint32_t native_command_CCanMZD_CX5_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x15b084: CCanToyotaSpy::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaSpy_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaSpy6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaSpy_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 230u, arg1, arg2);
    return result;
}
// 0x15b09a: CCanChrOthXbs::ACCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthXbs_ACCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanChrOthXbs6ACCtrlEhh");
extern "C" uint32_t native_command_CCanChrOthXbs_ACCtrl([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, arg1, arg2);
    return result;
}
// 0x15b0ac: CCanChrOthXbs::Query(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthXbs_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN13CCanChrOthXbs5QueryEhhhh");
extern "C" uint32_t native_command_CCanChrOthXbs_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3,
                                                       [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, arg1, arg2);
    return result;
}
// 0x15b0be: CCanChrOthXbs::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthXbs_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanChrOthXbs6CarSetEhh");
extern "C" uint32_t native_command_CCanChrOthXbs_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1, arg2);
    return result;
}
// 0x15b0d0: CCanChrOthXbs::AmpCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthXbs_AmpCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanChrOthXbs7AmpCtrlEhh");
extern "C" uint32_t native_command_CCanChrOthXbs_AmpCtrl([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, arg1);
    return result;
}
// 0x15c1e6: CCanChrOthXbs::CompassSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChrOthXbs_CompassSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanChrOthXbs10CompassSetEhh");
extern "C" uint32_t native_command_CCanChrOthXbs_CompassSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 136u, arg1, arg2);
    return result;
}
// 0x15c632: CCanLexusIs250::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusIs250_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexusIs2505QueryEhh");
extern "C" uint32_t native_command_CCanLexusIs250_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x15c644: CCanLexusIs250::AudioSet(unsigned char)
extern "C" uint32_t native_command_CCanLexusIs250_AudioSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanLexusIs2508AudioSetEh");
extern "C" uint32_t native_command_CCanLexusIs250_AudioSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 239u, arg1);
    return result;
}
// 0x15c6cc: CCanLexusIs250::TouchKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusIs250_TouchKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexusIs2508TouchKeyEhh");
extern "C" uint32_t native_command_CCanLexusIs250_TouchKey([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 145u, arg1, arg2);
    return result;
}
// 0x15c6de: CCanLexusIs250::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusIs250_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexusIs2506AmpSetEhh");
extern "C" uint32_t native_command_CCanLexusIs250_AmpSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x15c6f0: CCanLexusIs250::RadioInfoSet(unsigned char)
extern "C" uint32_t native_command_CCanLexusIs250_RadioInfoSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanLexusIs25012RadioInfoSetEh");
extern "C" uint32_t native_command_CCanLexusIs250_RadioInfoSet([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, arg1);
    return result;
}
// 0x15d978: CCanRenaul::CarSet(int, int)
extern "C" uint32_t native_command_CCanRenaul_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanRenaul6CarSetEii");
extern "C" uint32_t native_command_CCanRenaul_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x15d98a: CCanRenaul::Query(int, int)
extern "C" uint32_t
native_command_CCanRenaul_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanRenaul5QueryEii");
extern "C" uint32_t native_command_CCanRenaul_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x15da2e: CCanRenaul::AmpSet(int, int)
extern "C" uint32_t native_command_CCanRenaul_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanRenaul6AmpSetEii");
extern "C" uint32_t native_command_CCanRenaul_AmpSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x15e1d2: CCanCadillacWithCD::SendKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCadillacWithCD_SendKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanCadillacWithCD7SendKeyEhh");
extern "C" uint32_t native_command_CCanCadillacWithCD_SendKey([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x15e226: CCanCadillacWithCD::ConfigSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCadillacWithCD_ConfigSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanCadillacWithCD9ConfigSetEhh");
extern "C" uint32_t native_command_CCanCadillacWithCD_ConfigSet([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 152u, payload, 2u);
    return result;
}
// 0x15ef9c: CCanVenuciaD60::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVenuciaD60_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanVenuciaD605AcSetEhh");
extern "C" uint32_t native_command_CCanVenuciaD60_AcSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, arg1, arg2);
    return result;
}
// 0x15efae: CCanVenuciaD60::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVenuciaD60_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanVenuciaD605QueryEhh");
extern "C" uint32_t native_command_CCanVenuciaD60_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x160564: CCanGolfBaseXp::SendCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfBaseXp_SendCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanGolfBaseXp7SendCmdEhh");
extern "C" uint32_t native_command_CCanGolfBaseXp_SendCmd([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x160bb8: CCanGolfBaseXp::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfBaseXp_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanGolfBaseXp9QueryDataEhh");
extern "C" uint32_t native_command_CCanGolfBaseXp_QueryData([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x161d2e: CCanGMC::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGMC_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN7CCanGMC5QueryEhh");
extern "C" uint32_t native_command_CCanGMC_Query([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x16250c: CCanSailDtT60Rzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSailDtT60Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanSailDtT60Rzc6CarSetEhh");
extern "C" uint32_t native_command_CCanSailDtT60Rzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x162524: CCanSailDtT60Rzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSailDtT60Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanSailDtT60Rzc5QueryEhh");
extern "C" uint32_t native_command_CCanSailDtT60Rzc_Query([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1634ae: CCanPSARzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPSARzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc6CarSetEhh");
extern "C" uint32_t native_command_CCanPSARzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 128u, payload, 2u);
    return result;
}
// 0x16350c: CCanPSARzc::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanPSARzc_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc5QueryEhh");
extern "C" uint32_t native_command_CCanPSARzc_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[1] = {static_cast<uint8_t>(((arg1 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 143u, payload, 1u);
    return result;
}
// 0x163b24: CCanPSARzc::ACSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanPSARzc_ACSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc5ACSetEhh");
extern "C" uint32_t native_command_CCanPSARzc_ACSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, payload, 2u);
    return result;
}
// 0x163b3c: CCanPSARzc::MeterSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPSARzc_MeterSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc8MeterSetEhh");
extern "C" uint32_t native_command_CCanPSARzc_MeterSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, payload, 2u);
    return result;
}
// 0x163b54: CCanPSARzc::CarTypeSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPSARzc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc10CarTypeSetEhh");
extern "C" uint32_t native_command_CCanPSARzc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((0u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 167u, payload, 3u);
    return result;
}
// 0x163d0c: CCanPSARzc::MsjSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPSARzc_MsjSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc6MsjSetEhh");
extern "C" uint32_t native_command_CCanPSARzc_MsjSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x1659c8: CCanToyotaRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1659dc: CCanToyotaRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x165c76: CCanToyotaRzc::AirCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRzc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanToyotaRzc6AirCmdEhhhhhh");
extern "C" uint32_t
native_command_CCanToyotaRzc_AirCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                    [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                    [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 6u);
    return result;
}
// 0x165cd8: CCanToyotaRzc::CdCtl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRzc_CdCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc5CdCtlEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_CdCtl([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 2u);
    return result;
}
// 0x165cf0: CCanToyotaRzc::TimeSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRzc_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanToyotaRzc7TimeSetEhhh");
extern "C" uint32_t native_command_CCanToyotaRzc_TimeSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 157u, payload, 3u);
    return result;
}
// 0x165d0c: CCanToyotaRzc::SpeakCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRzc_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_SpeakCmd([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 135u, payload, 2u);
    return result;
}
// 0x165d24: CCanToyotaRzc::AirVCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRzc_AirVCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc7AirVCmdEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_AirVCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, payload, 2u);
    return result;
}
// 0x1666e4: CCanTouaregWc::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc5AcSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_AcSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 58u, payload, 2u);
    return result;
}
// 0x1666fc: CCanTouaregWc::TyresSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_TyresSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc8TyresSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_TyresSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 75u, payload, 2u);
    return result;
}
// 0x166714: CCanTouaregWc::AssistSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_AssistSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 77u, payload, 2u);
    return result;
}
// 0x16672c: CCanTouaregWc::LightSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc8LightSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_LightSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 109u, payload, 2u);
    return result;
}
// 0x166744: CCanTouaregWc::WindowSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_WindowSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc9WindowSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_WindowSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 111u, payload, 2u);
    return result;
}
// 0x16675c: CCanTouaregWc::ParkSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_ParkSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc7ParkSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_ParkSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 122u, payload, 2u);
    return result;
}
// 0x166774: CCanTouaregWc::DwSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_DwSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc5DwSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_DwSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, payload, 2u);
    return result;
}
// 0x16680c: CCanTouaregWc::ServiceSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_ServiceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc10ServiceSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_ServiceSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 204u, payload, 2u);
    return result;
}
// 0x16683a: CCanTouaregWc::Query(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanTouaregWc5QueryEhhh");
extern "C" uint32_t native_command_CCanTouaregWc_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 106u, payload, 3u);
    return result;
}
// 0x1668b0: CCanTouaregWc::TpmsCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_TpmsCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc7TpmsCmdEhh");
extern "C" uint32_t native_command_CCanTouaregWc_TpmsCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 205u, payload, 2u);
    return result;
}
// 0x1668c8: CCanTouaregWc::LangCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTouaregWc_LangCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc7LangCmdEhh");
extern "C" uint32_t native_command_CCanTouaregWc_LangCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, payload, 2u);
    return result;
}
// 0x166dfe: CCanQorosDj::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanQorosDj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanQorosDj6CarSetEhh");
extern "C" uint32_t native_command_CCanQorosDj_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x167efa: CCanQorosBnr::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanQorosBnr_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanQorosBnr6CarSetEhh");
extern "C" uint32_t native_command_CCanQorosBnr_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x167f12: CCanQorosBnr::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanQorosBnr_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanQorosBnr5QueryEhh");
extern "C" uint32_t native_command_CCanQorosBnr_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x168a82: CCanRenaulKoleos::Query(int, int)
extern "C" uint32_t native_command_CCanRenaulKoleos_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanRenaulKoleos5QueryEii");
extern "C" uint32_t native_command_CCanRenaulKoleos_Query([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x168a94: CCanRenaulKoleos::AcSet(int, int)
extern "C" uint32_t native_command_CCanRenaulKoleos_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanRenaulKoleos5AcSetEii");
extern "C" uint32_t native_command_CCanRenaulKoleos_AcSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x168aa6: CCanRenaulKoleos::AcModeSet(int)
extern "C" uint32_t native_command_CCanRenaulKoleos_AcModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN16CCanRenaulKoleos9AcModeSetEi");
extern "C" uint32_t native_command_CCanRenaulKoleos_AcModeSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, (arg1 & 255u));
    return result;
}
// 0x16958c: CCanHanT_OD::AcSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHanT_OD_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN11CCanHanT_OD5AcSetEhhhhhh");
extern "C" uint32_t
native_command_CCanHanT_OD_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                 [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                 [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                 [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 6u);
    return result;
}
// 0x1695c0: CCanHanT_OD::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHanT_OD_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHanT_OD6CarSetEhh");
extern "C" uint32_t native_command_CCanHanT_OD_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 200u, payload, 2u);
    return result;
}
// 0x169e44: CCanBenzHz::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanBenzHz_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBenzHz5QueryEhh");
extern "C" uint32_t native_command_CCanBenzHz_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x16a850: CCanBmwWithCD::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwWithCD_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBmwWithCD5QueryEhh");
extern "C" uint32_t native_command_CCanBmwWithCD_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x16a89e: CCanBmwWithCD::CarSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwWithCD_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN13CCanBmwWithCD6CarSetEhhhh");
extern "C" uint32_t native_command_CCanBmwWithCD_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3,
                                                        [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 152u, payload, 4u);
    return result;
}
// 0x16a8c2: CCanBmwWithCD::DvrIrSend(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwWithCD_DvrIrSend(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN13CCanBmwWithCD9DvrIrSendEhhhh");
extern "C" uint32_t native_command_CCanBmwWithCD_DvrIrSend([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3,
                                                           [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, payload, 4u);
    return result;
}
// 0x16b070: CCanMondeoChiaxWc::AcKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMondeoChiaxWc_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMondeoChiaxWc5AcKeyEhh");
extern "C" uint32_t native_command_CCanMondeoChiaxWc_AcKey([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 211u, payload, 2u);
    return result;
}
// 0x16bf8a: CCanBC_ZMYT::SrcSwitch(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBC_ZMYT_SrcSwitch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT9SrcSwitchEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_SrcSwitch([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x16bfa2: CCanBC_ZMYT::AudioSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBC_ZMYT_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT8AudioSetEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_AudioSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 165u, payload, 2u);
    return result;
}
// 0x16bfba: CCanBC_ZMYT::ReqContrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBC_ZMYT_ReqContrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT9ReqContrlEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_ReqContrl([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 166u, payload, 2u);
    return result;
}
// 0x16bfd2: CCanBC_ZMYT::AuxActive(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBC_ZMYT_AuxActive(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT9AuxActiveEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_AuxActive([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {
        static_cast<uint8_t>(((89u >> 0) & 255u)), static_cast<uint8_t>(((84u >> 0) & 255u)),
        static_cast<uint8_t>(((arg1 >> 0) & 255u)), static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 167u, payload, 4u);
    return result;
}
// 0x16bff6: CCanBC_ZMYT::AuidoExSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBC_ZMYT_AuidoExSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN11CCanBC_ZMYT10AuidoExSetEhhhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_AuidoExSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3,
                                                          [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 177u, payload, 4u);
    return result;
}
// 0x16c176: CCanBC_ZMYT::KeySend(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBC_ZMYT_KeySend(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT7KeySendEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_KeySend([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, payload, 2u);
    return result;
}
// 0x16c18e: CCanBC_ZMYT::IllSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBC_ZMYT_IllSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBC_ZMYT6IllSetEhhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_IllSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 169u, payload, 3u);
    return result;
}
// 0x16c1d2: CCanBC_ZMYT::GeetureRecCmd(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBC_ZMYT_GeetureRecCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBC_ZMYT13GeetureRecCmdEhhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_GeetureRecCmd([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 185u, payload, 3u);
    return result;
}
// 0x16c95c: CCanHyundaiXbs::Query(unsigned char)
extern "C" uint32_t native_command_CCanHyundaiXbs_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanHyundaiXbs5QueryEh");
extern "C" uint32_t native_command_CCanHyundaiXbs_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, arg1);
    return result;
}
// 0x16c96a: CCanHyundaiXbs::BlindSet(unsigned char)
extern "C" uint32_t native_command_CCanHyundaiXbs_BlindSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanHyundaiXbs8BlindSetEh");
extern "C" uint32_t native_command_CCanHyundaiXbs_BlindSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 135u, arg1);
    return result;
}
// 0x16eda2: CCanGolfWc::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc9QueryDataEhh");
extern "C" uint32_t native_command_CCanGolfWc_QueryData([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 10u, payload, 2u);
    return result;
}
// 0x16edce: CCanGolfWc::AcSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGolfWc_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc5AcSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_AcSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 58u, payload, 2u);
    return result;
}
// 0x16ede6: CCanGolfWc::ParkAssistSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_ParkAssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc13ParkAssistSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_ParkAssistSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 74u, payload, 2u);
    return result;
}
// 0x16edfe: CCanGolfWc::TyresSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_TyresSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc8TyresSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_TyresSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 75u, payload, 2u);
    return result;
}
// 0x16ee16: CCanGolfWc::AssistSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_AssistSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 76u, payload, 2u);
    return result;
}
// 0x16ee2e: CCanGolfWc::MixDriveSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_MixDriveSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc11MixDriveSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_MixDriveSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 77u, payload, 2u);
    return result;
}
// 0x16ee46: CCanGolfWc::LightSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc8LightSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_LightSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 109u, payload, 2u);
    return result;
}
// 0x16ee5e: CCanGolfWc::MirrorWiperSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_MirrorWiperSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc14MirrorWiperSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_MirrorWiperSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 110u, payload, 2u);
    return result;
}
// 0x16ee76: CCanGolfWc::OpenClosSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_OpenClosSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc11OpenClosSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_OpenClosSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 111u, payload, 2u);
    return result;
}
// 0x16ee8e: CCanGolfWc::DisplaySet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_DisplaySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc10DisplaySetEhh");
extern "C" uint32_t native_command_CCanGolfWc_DisplaySet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 123u, payload, 2u);
    return result;
}
// 0x16eea6: CCanGolfWc::SportModeSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_SportModeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc12SportModeSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_SportModeSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, payload, 2u);
    return result;
}
// 0x16eebe: CCanGolfWc::DrivingModeSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_DrivingModeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanGolfWc14DrivingModeSetEhhh");
extern "C" uint32_t native_command_CCanGolfWc_DrivingModeSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, payload, 3u);
    return result;
}
// 0x16eeda: CCanGolfWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc7LangSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, payload, 2u);
    return result;
}
// 0x16eef2: CCanGolfWc::DwSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGolfWc_DwSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc5DwSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_DwSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, payload, 2u);
    return result;
}
// 0x16ef8c: CCanGolfWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGolfWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, payload, 2u);
    return result;
}
// 0x16f952: CCanVwWc::AssistSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVwWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanVwWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanVwWc_AssistSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 76u, payload, 2u);
    return result;
}
// 0x170e98: CCanToyotaWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanToyotaWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x171086: CCanToyotaWc::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaWc6AirCmdEhh");
extern "C" uint32_t native_command_CCanToyotaWc_AirCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x171098: CCanToyotaWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaWc7LangSetEhh");
extern "C" uint32_t native_command_CCanToyotaWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x1710aa: CCanToyotaWc::SrcCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaWc_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaWc6SrcCmdEhh");
extern "C" uint32_t native_command_CCanToyotaWc_SrcCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 243u, arg1, arg2);
    return result;
}
// 0x172ea4: CCanFordRzc::SendCmd(unsigned char)
extern "C" uint32_t native_command_CCanFordRzc_SendCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanFordRzc7SendCmdEh");
extern "C" uint32_t native_command_CCanFordRzc_SendCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, 161u, arg1);
    return result;
}
// 0x172f7c: CCanFordRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanFordRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x173dea: CCanFordRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc5QueryEhh");
extern "C" uint32_t native_command_CCanFordRzc_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x173dfc: CCanFordRzc::SendCarType(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordRzc_SendCarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc11SendCarTypeEhh");
extern "C" uint32_t native_command_CCanFordRzc_SendCarType([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 145u, arg1, arg2);
    return result;
}
// 0x173fa2: CCanFordRzc::LightSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordRzc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc8LightSetEhh");
extern "C" uint32_t native_command_CCanFordRzc_LightSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 197u, arg1, arg2);
    return result;
}
// 0x173fb4: CCanFordRzc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordRzc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc6AmpSetEhh");
extern "C" uint32_t native_command_CCanFordRzc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 195u, arg1, arg2);
    return result;
}
// 0x173fc6: CCanFordRzc::SrcSet(unsigned char)
extern "C" uint32_t native_command_CCanFordRzc_SrcSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanFordRzc6SrcSetEh");
extern "C" uint32_t native_command_CCanFordRzc_SrcSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1);
    return result;
}
// 0x173fd4: CCanFordRzc::CarSet2(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordRzc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc7CarSet2Ehh");
extern "C" uint32_t native_command_CCanFordRzc_CarSet2([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 201u, arg1, arg2);
    return result;
}
// 0x174404: CCanLandWindRzc::AcKey(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandWindRzc_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN15CCanLandWindRzc5AcKeyEhhhhh");
extern "C" uint32_t native_command_CCanLandWindRzc_AcKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3,
                                                         [[maybe_unused]] uint32_t arg4,
                                                         [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 5u);
    return result;
}
// 0x174444: CCanLandWindRzc::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandWindRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanLandWindRzc6CarSetEhhh");
extern "C" uint32_t native_command_CCanLandWindRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 3u);
    return result;
}
// 0x175af2: CCanPsaWc::AirSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanPsaWc_AirSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc6AirSetEhh");
extern "C" uint32_t native_command_CCanPsaWc_AirSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 59u, arg1, arg2);
    return result;
}
// 0x175b04: CCanPsaWc::CarSet1(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPsaWc_CarSet1(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc7CarSet1Ehh");
extern "C" uint32_t native_command_CCanPsaWc_CarSet1([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 123u, arg1, arg2);
    return result;
}
// 0x175b16: CCanPsaWc::CarSet2(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPsaWc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc7CarSet2Ehh");
extern "C" uint32_t native_command_CCanPsaWc_CarSet2([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 125u, arg1, arg2);
    return result;
}
// 0x175c68: CCanPsaWc::SportModeSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPsaWc_SportModeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc12SportModeSetEhh");
extern "C" uint32_t native_command_CCanPsaWc_SportModeSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, arg1, arg2);
    return result;
}
// 0x175c7a: CCanPsaWc::LangSet(unsigned char)
extern "C" uint32_t
native_command_CCanPsaWc_LangSet([[maybe_unused]] uint32_t arg0,
                                 [[maybe_unused]] uint32_t arg1) __asm__("_ZN9CCanPsaWc7LangSetEh");
extern "C" uint32_t native_command_CCanPsaWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, 1u, arg1);
    return result;
}
// 0x175c8a: CCanPsaWc::UnitSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPsaWc_UnitSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc7UnitSetEhh");
extern "C" uint32_t native_command_CCanPsaWc_UnitSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1, arg2);
    return result;
}
// 0x175c9c: CCanPsaWc::Pankey(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanPsaWc_Pankey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc6PankeyEhh");
extern "C" uint32_t native_command_CCanPsaWc_Pankey([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 33u, arg1, arg2);
    return result;
}
// 0x175cae: CCanPsaWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanPsaWc_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanPsaWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x177c1a: CCanNissanWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanNissanWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x177c2c: CCanNissanWc::CameraKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanWc_CameraKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanWc9CameraKeyEhh");
extern "C" uint32_t native_command_CCanNissanWc_CameraKey([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x177ca8: CCanNissanWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanWc7LangSetEhh");
extern "C" uint32_t native_command_CCanNissanWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x178522: CCanJACRefineOd::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJACRefineOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanJACRefineOd6CarSetEhh");
extern "C" uint32_t native_command_CCanJACRefineOd_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 167u, payload, 2u);
    return result;
}
// 0x1796ee: CCanGmWc::PanSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGmWc_PanSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc6PanSetEhh");
extern "C" uint32_t native_command_CCanGmWc_PanSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 42u, arg1, arg2);
    return result;
}
// 0x179700: CCanGmWc::AirSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGmWc_AirSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc6AirSetEhh");
extern "C" uint32_t native_command_CCanGmWc_AirSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 58u, arg1, arg2);
    return result;
}
// 0x179712: CCanGmWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGmWc_AirKey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanGmWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 59u, arg1, arg2);
    return result;
}
// 0x179724: CCanGmWc::CheckSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmWc_CheckSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc8CheckSetEhh");
extern "C" uint32_t native_command_CCanGmWc_CheckSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 74u, arg1, arg2);
    return result;
}
// 0x179736: CCanGmWc::ConvenSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmWc_ConvenSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc9ConvenSetEhh");
extern "C" uint32_t native_command_CCanGmWc_ConvenSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 90u, arg1, arg2);
    return result;
}
// 0x17975e: CCanGmWc::DoorLockSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmWc_DoorLockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc11DoorLockSetEhh");
extern "C" uint32_t native_command_CCanGmWc_DoorLockSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 106u, arg1, arg2);
    return result;
}
// 0x179770: CCanGmWc::RemoteSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmWc_RemoteSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc9RemoteSetEhh");
extern "C" uint32_t native_command_CCanGmWc_RemoteSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 107u, arg1, arg2);
    return result;
}
// 0x179782: CCanGmWc::LightSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc8LightSetEhh");
extern "C" uint32_t native_command_CCanGmWc_LightSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 108u, arg1, arg2);
    return result;
}
// 0x179794: CCanGmWc::YbSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGmWc_YbSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc5YbSetEhh");
extern "C" uint32_t native_command_CCanGmWc_YbSet([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 122u, arg1, arg2);
    return result;
}
// 0x1797a6: CCanGmWc::SportModeSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmWc_SportModeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc12SportModeSetEhh");
extern "C" uint32_t native_command_CCanGmWc_SportModeSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1, arg2);
    return result;
}
// 0x1797b8: CCanGmWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanGmWc_LangSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc7LangSetEhh");
extern "C" uint32_t native_command_CCanGmWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x1797ca: CCanGmWc::OnStarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmWc_OnStarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc9OnStarSetEhh");
extern "C" uint32_t native_command_CCanGmWc_OnStarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 186u, arg1, arg2);
    return result;
}
// 0x17a3de: CCanAudi_ZMYT::AudioSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAudi_ZMYT_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanAudi_ZMYT8AudioSetEhh");
extern "C" uint32_t native_command_CCanAudi_ZMYT_AudioSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 165u, payload, 2u);
    return result;
}
// 0x17b1d4: CCanHyundaiWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHyundaiWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x17b1e6: CCanHyundaiWc::CarType(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHyundaiWc_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc7CarTypeEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_CarType([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, arg2);
    return result;
}
// 0x17b26a: CCanHyundaiWc::AvmSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHyundaiWc_AvmSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc6AvmSetEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_AvmSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 249u, arg1, arg2);
    return result;
}
// 0x17b2c6: CCanHyundaiWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHyundaiWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x17b2d8: CCanHyundaiWc::LangCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHyundaiWc_LangCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc7LangCmdEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_LangCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x17b998: CCanCCWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCCWc_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanCCWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x17b9aa: CCanCCWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCCWc_LangSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc7LangSetEhh");
extern "C" uint32_t native_command_CCanCCWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x17b9bc: CCanCCWc::CarType(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCCWc_CarType([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc7CarTypeEhh");
extern "C" uint32_t native_command_CCanCCWc_CarType([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, arg2);
    return result;
}
// 0x17ba02: CCanCCWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCCWc_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc6CarSetEhh");
extern "C" uint32_t native_command_CCanCCWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 111u, arg1, arg2);
    return result;
}
// 0x17ba84: CCanCCWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCCWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanCCWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x17d768: CCanHondaWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x17d77a: CCanHondaWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, arg1, arg2);
    return result;
}
// 0x17d7a2: CCanHondaWc::TpmsSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_TpmsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7TpmsSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_TpmsSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 75u, arg1, arg2);
    return result;
}
// 0x17d7b4: CCanHondaWc::LightSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc8LightSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_LightSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 108u, arg1, arg2);
    return result;
}
// 0x17d7c6: CCanHondaWc::RemoteSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_RemoteSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc9RemoteSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_RemoteSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 107u, arg1, arg2);
    return result;
}
// 0x17d7d8: CCanHondaWc::DoorSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_DoorSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7DoorSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_DoorSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 109u, arg1, arg2);
    return result;
}
// 0x17d7ea: CCanHondaWc::AssistSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_AssistSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 110u, arg1, arg2);
    return result;
}
// 0x17d7fc: CCanHondaWc::TftStaSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_TftStaSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc9TftStaSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_TftStaSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 111u, arg1, arg2);
    return result;
}
// 0x17d80e: CCanHondaWc::DdwmSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_DdwmSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7DdwmSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_DdwmSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 122u, arg1, arg2);
    return result;
}
// 0x17d820: CCanHondaWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7LangSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x17d860: CCanHondaWc::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc6AirCmdEhh");
extern "C" uint32_t native_command_CCanHondaWc_AirCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x17d872: CCanHondaWc::RadioCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_RadioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc8RadioCmdEhh");
extern "C" uint32_t native_command_CCanHondaWc_RadioCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 241u, arg1, arg2);
    return result;
}
// 0x17d884: CCanHondaWc::AirType(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaWc_AirType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7AirTypeEhh");
extern "C" uint32_t native_command_CCanHondaWc_AirType([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 42u, arg1, arg2);
    return result;
}
// 0x17ef68: CCanFordWc::LightSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc8LightSetEhh");
extern "C" uint32_t native_command_CCanFordWc_LightSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 108u, arg1, arg2);
    return result;
}
// 0x17ef7a: CCanFordWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc7LangSetEhh");
extern "C" uint32_t native_command_CCanFordWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x17f474: CCanFordWc::SportSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordWc_SportSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc8SportSetEhh");
extern "C" uint32_t native_command_CCanFordWc_SportSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1, arg2);
    return result;
}
// 0x17f486: CCanFordWc::TsSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanFordWc_TsSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc5TsSetEhh");
extern "C" uint32_t native_command_CCanFordWc_TsSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 109u, arg1, arg2);
    return result;
}
// 0x17f498: CCanFordWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanFordWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, arg1, arg2);
    return result;
}
// 0x17f4c0: CCanFordWc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanFordWc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordWc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanFordWc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, 3u);
    return result;
}
// 0x17f58a: CCanFordWc::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc6AirCmdEhh");
extern "C" uint32_t native_command_CCanFordWc_AirCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x17f5b8: CCanFordWc::AmpCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordWc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc6AmpCmdEhh");
extern "C" uint32_t native_command_CCanFordWc_AmpCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x17f5e6: CCanFordWc::CdCmd(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanFordWc_CdCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc5CdCmdEhh");
extern "C" uint32_t native_command_CCanFordWc_CdCmd([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 175u, arg1, arg2);
    return result;
}
// 0x17f5f8: CCanFordWc::AcSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanFordWc_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc5AcSetEhh");
extern "C" uint32_t native_command_CCanFordWc_AcSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 42u, arg1, arg2);
    return result;
}
// 0x18024a: CCanDFWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanDFWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanDFWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanDFWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x1802dc: CCanDFWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanDFWc_LangSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanDFWc7LangSetEhh");
extern "C" uint32_t native_command_CCanDFWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x1802ee: CCanDFWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanDFWc_AirKey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanDFWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanDFWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x180a18: CCanChanACs75Wc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanACs75Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACs75Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanChanACs75Wc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 74u, arg1, arg2);
    return result;
}
// 0x180a2a: CCanChanACs75Wc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanACs75Wc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACs75Wc6CarSetEhh");
extern "C" uint32_t native_command_CCanChanACs75Wc_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, arg1, arg2);
    return result;
}
// 0x181416: CCanTrumpchiWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchiWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x181428: CCanTrumpchiWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchiWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc6CarSetEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 155u, arg1, arg2);
    return result;
}
// 0x18143a: CCanTrumpchiWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchiWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, arg1, arg2);
    return result;
}
// 0x18144c: CCanTrumpchiWc::ChairHotSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchiWc_ChairHotSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc11ChairHotSetEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_ChairHotSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 59u, arg1, arg2);
    return result;
}
// 0x1814cc: CCanTrumpchiWc::EnergySet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTrumpchiWc_EnergySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc9EnergySetEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_EnergySet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 109u, arg1, arg2);
    return result;
}
// 0x182780: CCanChryslerWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanChryslerWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x182792: CCanChryslerWc::AssistSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_AssistSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 68u, arg1, arg2);
    return result;
}
// 0x1827a4: CCanChryslerWc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc5QueryEhh");
extern "C" uint32_t native_command_CCanChryslerWc_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 10u, arg1, arg2);
    return result;
}
// 0x1827d8: CCanChryslerWc::LightMotoSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_LightMotoSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc12LightMotoSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_LightMotoSet([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 99u, arg1, arg2);
    return result;
}
// 0x1827ea: CCanChryslerWc::DoorLockSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_DoorLockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc11DoorLockSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_DoorLockSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 97u, arg1, arg2);
    return result;
}
// 0x182812: CCanChryslerWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc7LangSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x182824: CCanChryslerWc::UnitSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_UnitSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc7UnitSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_UnitSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1, arg2);
    return result;
}
// 0x182836: CCanChryslerWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x182848: CCanChryslerWc::CompassAdjust(unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_CompassAdjust(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanChryslerWc13CompassAdjustEh");
extern "C" uint32_t native_command_CCanChryslerWc_CompassAdjust([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 155u, arg1);
    return result;
}
// 0x182856: CCanChryslerWc::CompassSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerWc_CompassSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc10CompassSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_CompassSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 157u, arg1, arg2);
    return result;
}
// 0x183f86: CCanMzdWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanMzdWc_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanMzdWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x183fee: CCanMzdWc::CdCmd(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanMzdWc_CdCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdWc5CdCmdEhh");
extern "C" uint32_t native_command_CCanMzdWc_CdCmd([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, arg1, arg2);
    return result;
}
// 0x184000: CCanMzdWc::LangCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMzdWc_LangCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdWc7LangCmdEhh");
extern "C" uint32_t native_command_CCanMzdWc_LangCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x184c24: CCanBenzWc::Query(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzWc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBenzWc5QueryEhhh");
extern "C" uint32_t native_command_CCanBenzWc_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 106u, payload, 3u);
    return result;
}
// 0x184c40: CCanBenzWc::CarSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN10CCanBenzWc6CarSetEhhhh");
extern "C" uint32_t native_command_CCanBenzWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3,
                                                     [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 111u, payload, 4u);
    return result;
}
// 0x184c64: CCanBenzWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBenzWc7LangSetEhh");
extern "C" uint32_t native_command_CCanBenzWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, payload, 2u);
    return result;
}
// 0x1850c6: CCanVenuciaWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVenuciaWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanVenuciaWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanVenuciaWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x185f96: CCanCrownWc::AirSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCrownWc_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCrownWc6AirSetEhh");
extern "C" uint32_t native_command_CCanCrownWc_AirSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x185fa8: CCanCrownWc::AudioSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCrownWc_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCrownWc8AudioSetEhh");
extern "C" uint32_t native_command_CCanCrownWc_AudioSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 240u, arg1, arg2);
    return result;
}
// 0x186092: CCanCrownWc::SourceSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCrownWc_SourceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCrownWc9SourceSetEhh");
extern "C" uint32_t native_command_CCanCrownWc_SourceSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 243u, arg1, arg2);
    return result;
}
// 0x1860a4: CCanCrownWc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCrownWc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCrownWc5QueryEhh");
extern "C" uint32_t native_command_CCanCrownWc_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 106u, arg1, arg2);
    return result;
}
// 0x18647a: CCanJeepWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJeepWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanJeepWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanJeepWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, payload, 2u);
    return result;
}
// 0x1869bc: CCanElysionWc::SrcCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanElysionWc_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanElysionWc6SrcCmdEhh");
extern "C" uint32_t native_command_CCanElysionWc_SrcCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 243u, arg1, arg2);
    return result;
}
// 0x18835a: CCanCcH6Wc::LightSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcH6Wc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc8LightSetEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_LightSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 108u, arg1, arg2);
    return result;
}
// 0x18836c: CCanCcH6Wc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcH6Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_AirKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x18839a: CCanCcH6Wc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcH6Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x1883ac: CCanCcH6Wc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcH6Wc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc6AmpSetEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, payload, 2u);
    return result;
}
// 0x1883c4: CCanCcH6Wc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcH6Wc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc7LangSetEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_LangSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, payload, 2u);
    return result;
}
// 0x188c58: CCanChryslerCompassWc::DealCarType()
extern "C" uint32_t native_command_CCanChryslerCompassWc_DealCarType(
    [[maybe_unused]] uint32_t arg0) __asm__("_ZN21CCanChryslerCompassWc11DealCarTypeEv");
extern "C" uint32_t
native_command_CCanChryslerCompassWc_DealCarType([[maybe_unused]] uint32_t arg0) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((5u >> 0) & 255u)),
                          static_cast<uint8_t>(((0u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, payload, 2u);
    return result;
}
// 0x188e68: CCanChryslerCompassWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerCompassWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x188e7a: CCanChryslerCompassWc::AssistSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerCompassWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_AssistSet([[maybe_unused]] uint32_t arg0,
                                                                   [[maybe_unused]] uint32_t arg1,
                                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 68u, arg1, arg2);
    return result;
}
// 0x188ec0: CCanChryslerCompassWc::LightMotoSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerCompassWc_LightMotoSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc12LightMotoSetEhh");
extern "C" uint32_t
native_command_CCanChryslerCompassWc_LightMotoSet([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 99u, arg1, arg2);
    return result;
}
// 0x188ed2: CCanChryslerCompassWc::DoorLockSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerCompassWc_DoorLockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc11DoorLockSetEhh");
extern "C" uint32_t
native_command_CCanChryslerCompassWc_DoorLockSet([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 97u, arg1, arg2);
    return result;
}
// 0x188ee4: CCanChryslerCompassWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerCompassWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc7LangSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1,
                                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x188ef6: CCanChryslerCompassWc::UnitSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerCompassWc_UnitSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc7UnitSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_UnitSet([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1,
                                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1, arg2);
    return result;
}
// 0x188f08: CCanChryslerCompassWc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerCompassWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 173u, arg1, arg2);
    return result;
}
// 0x188f1a: CCanChryslerCompassWc::CompassSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerCompassWc_CompassSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc10CompassSetEhh");
extern "C" uint32_t
native_command_CCanChryslerCompassWc_CompassSet([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 157u, arg1, arg2);
    return result;
}
// 0x1895d2: CCanCcH2Wc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcH2Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH2Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanCcH2Wc_AirKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1895e4: CCanCcH2Wc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcH2Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH2Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanCcH2Wc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, arg1, arg2);
    return result;
}
// 0x1898f6: CCanVolvoLz::Query(unsigned char)
extern "C" uint32_t native_command_CCanVolvoLz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanVolvoLz5QueryEh");
extern "C" uint32_t native_command_CCanVolvoLz_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, arg1);
    return result;
}
// 0x18a146: CCanBMW_ZMYT::HostSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBMW_ZMYT_HostSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN12CCanBMW_ZMYT7HostSetEhhhh");
extern "C" uint32_t native_command_CCanBMW_ZMYT_HostSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3,
                                                        [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 152u, payload, 4u);
    return result;
}
// 0x18aad0: CCanSailRwMgWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSailRwMgWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanSailRwMgWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanSailRwMgWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x18aae2: CCanSailRwMgWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSailRwMgWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanSailRwMgWc7LangSetEhh");
extern "C" uint32_t native_command_CCanSailRwMgWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x18c170: CCanCheryWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCheryWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCheryWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanCheryWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x18c182: CCanCheryWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCheryWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCheryWc7LangSetEhh");
extern "C" uint32_t native_command_CCanCheryWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x18c194: CCanCheryWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCheryWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCheryWc6CarSetEhh");
extern "C" uint32_t native_command_CCanCheryWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, arg1, arg2);
    return result;
}
// 0x18c1a6: CCanCheryWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCheryWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCheryWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanCheryWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x18c4d4: CCanHondaOd::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaOd5QueryEhh");
extern "C" uint32_t native_command_CCanHondaOd_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x18c4e6: CCanHondaOd::AudioSet(unsigned char)
extern "C" uint32_t native_command_CCanHondaOd_AudioSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHondaOd8AudioSetEh");
extern "C" uint32_t native_command_CCanHondaOd_AudioSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 239u, arg1);
    return result;
}
// 0x18c56c: CCanHondaOd::TouchKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaOd_TouchKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaOd8TouchKeyEhh");
extern "C" uint32_t native_command_CCanHondaOd_TouchKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 145u, arg1, arg2);
    return result;
}
// 0x18cfcc: CCanBaoJunWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaoJunWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanBaoJunWc6CarSetEhh");
extern "C" uint32_t native_command_CCanBaoJunWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, arg1, arg2);
    return result;
}
// 0x18cfde: CCanBaoJunWc::CarType(unsigned char)
extern "C" uint32_t native_command_CCanBaoJunWc_CarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanBaoJunWc7CarTypeEh");
extern "C" uint32_t native_command_CCanBaoJunWc_CarType([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((0u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, payload, 2u);
    return result;
}
// 0x18d024: CCanBaoJunWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaoJunWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanBaoJunWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanBaoJunWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x18d818: CCanCcH1Wc::CarType(unsigned char)
extern "C" uint32_t native_command_CCanCcH1Wc_CarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanCcH1Wc7CarTypeEh");
extern "C" uint32_t native_command_CCanCcH1Wc_CarType([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((17u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, payload, 2u);
    return result;
}
// 0x18e4ee: CCanX40Wc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanX40Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN9CCanX40Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanX40Wc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, 15u);
    return result;
}
// 0x18ea4a: CCanB502016Wc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanB502016Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanB502016Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanB502016Wc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, 0u);
    return result;
}
// 0x18f02c: CCanX802017Wc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanX802017Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanX802017Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanX802017Wc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, 15u);
    return result;
}
// 0x18f048: CCanX802017Wc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanX802017Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanX802017Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanX802017Wc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x18f51a: CCanZtDmX5Wc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanZtDmX5Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanZtDmX5Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanZtDmX5Wc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, 32u);
    return result;
}
// 0x18f536: CCanZtDmX5Wc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanZtDmX5Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanZtDmX5Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanZtDmX5Wc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x18f96e: CCanHmV70Wc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanHmV70Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHmV70Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanHmV70Wc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, 0u);
    return result;
}
// 0x18f98a: CCanHmV70Wc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHmV70Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHmV70Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanHmV70Wc_AirKey([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x18f99c: CCanHmV70Wc::InfoKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHmV70Wc_InfoKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHmV70Wc7InfoKeyEhh");
extern "C" uint32_t native_command_CCanHmV70Wc_InfoKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 62u, arg1, arg2);
    return result;
}
// 0x18fc8c: CCanHmFmlWc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanHmFmlWc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHmFmlWc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanHmFmlWc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, 30u);
    return result;
}
// 0x18fca8: CCanHmFmlWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHmFmlWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHmFmlWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanHmFmlWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1909cc: CCanFordMondeo2013Wc::RemoveAirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_RemoveAirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanFordMondeo2013Wc12RemoveAirKeyEhh");
extern "C" uint32_t
native_command_CCanFordMondeo2013Wc_RemoveAirKey([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 59u, arg1, arg2);
    return result;
}
// 0x1909de: CCanFordMondeo2013Wc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanFordMondeo2013Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_AirKey([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1909f0: CCanFordMondeo2013Wc::TsSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_TsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanFordMondeo2013Wc5TsSetEhh");
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_TsSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 109u, arg1, arg2);
    return result;
}
// 0x190a02: CCanFordMondeo2013Wc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanFordMondeo2013Wc5QueryEhh");
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_Query([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 106u, arg1, arg2);
    return result;
}
// 0x190a60: CCanFordMondeo2013Wc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN20CCanFordMondeo2013Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                                   [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, 3u);
    return result;
}
// 0x191406: CCanHondaAccord9Wc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, arg1, arg2);
    return result;
}
// 0x191418: CCanHondaAccord9Wc::TpmsSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Wc_TpmsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc7TpmsSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_TpmsSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 75u, arg1, arg2);
    return result;
}
// 0x19142a: CCanHondaAccord9Wc::LightSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Wc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc8LightSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_LightSet([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 108u, arg1, arg2);
    return result;
}
// 0x19143c: CCanHondaAccord9Wc::RemoteSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Wc_RemoteSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc9RemoteSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_RemoteSet([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 107u, arg1, arg2);
    return result;
}
// 0x19144e: CCanHondaAccord9Wc::DoorSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Wc_DoorSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc7DoorSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_DoorSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 106u, arg1, arg2);
    return result;
}
// 0x191460: CCanHondaAccord9Wc::OtherSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Wc_OtherSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc8OtherSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_OtherSet([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 110u, arg1, arg2);
    return result;
}
// 0x191472: CCanHondaAccord9Wc::OutTempAdj(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Wc_OutTempAdj(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc10OutTempAdjEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_OutTempAdj([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1,
                                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 109u, arg1, arg2);
    return result;
}
// 0x191484: CCanHondaAccord9Wc::DistanceSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Wc_DistanceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc11DistanceSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_DistanceSet([[maybe_unused]] uint32_t arg0,
                                                                  [[maybe_unused]] uint32_t arg1,
                                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 122u, arg1, arg2);
    return result;
}
// 0x1914b2: CCanHondaAccord9Wc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Wc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc7LangSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_LangSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x192036: CCanBaicHsS6Wc::YbSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicHsS6Wc_YbSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicHsS6Wc5YbSetEhh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_YbSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 109u, arg1, arg2);
    return result;
}
// 0x192048: CCanBaicHsS6Wc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicHsS6Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicHsS6Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_AirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 107u, arg1, arg2);
    return result;
}
// 0x19205a: CCanBaicHsS6Wc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicHsS6Wc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicHsS6Wc6CarSetEhh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 108u, arg1, arg2);
    return result;
}
// 0x192082: CCanBaicHsS6Wc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanBaicHsS6Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanBaicHsS6Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, arg1, 12u);
    return result;
}
// 0x19209e: CCanBaicHsS6Wc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicHsS6Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicHsS6Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, arg1, arg2);
    return result;
}
// 0x192a34: CCanProscheOd::SendCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanProscheOd_SendCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanProscheOd7SendCmdEhh");
extern "C" uint32_t native_command_CCanProscheOd_SendCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x192b7a: CCanProscheOd::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanProscheOd_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanProscheOd9QueryDataEhh");
extern "C" uint32_t native_command_CCanProscheOd_QueryData([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x194240: CCanNissanRzc::AmpConfig(unsigned char)
extern "C" uint32_t native_command_CCanNissanRzc_AmpConfig(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanNissanRzc9AmpConfigEh");
extern "C" uint32_t native_command_CCanNissanRzc_AmpConfig([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((47u >> 0) & 255u)),
                          static_cast<uint8_t>(((arg1 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x194634: CCanNissanRzc::AirType(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanRzc_AirType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanNissanRzc7AirTypeEhh");
extern "C" uint32_t native_command_CCanNissanRzc_AirType([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 226u, arg1, arg2);
    return result;
}
// 0x194646: CCanNissanRzc::AuxCmd(unsigned char)
extern "C" uint32_t native_command_CCanNissanRzc_AuxCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanNissanRzc6AuxCmdEh");
extern "C" uint32_t native_command_CCanNissanRzc_AuxCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, arg1);
    return result;
}
// 0x194bf2: CCanBydS6Sr::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBydS6Sr_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBydS6Sr6AmpSetEhh");
extern "C" uint32_t native_command_CCanBydS6Sr_AmpSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 2u);
    return result;
}
// 0x194c64: CCanBydS6Sr::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBydS6Sr_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBydS6Sr5AcSetEhh");
extern "C" uint32_t native_command_CCanBydS6Sr_AcSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1959fe: CCanSciDst::TpmsSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSciDst_TpmsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSciDst7TpmsSetEhh");
extern "C" uint32_t native_command_CCanSciDst_TpmsSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x196a66: CCanLexusLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanLexusLz5QueryEhh");
extern "C" uint32_t native_command_CCanLexusLz_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x196abc: CCanLexusLz::UsbCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusLz_UsbCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanLexusLz6UsbCmdEhh");
extern "C" uint32_t native_command_CCanLexusLz_UsbCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 197u, arg1, arg2);
    return result;
}
// 0x196ace: CCanLexusLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanLexusLz6CarSetEhh");
extern "C" uint32_t native_command_CCanLexusLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x196ae0: CCanLexusLz::SwModeSet(unsigned char)
extern "C" uint32_t native_command_CCanLexusLz_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanLexusLz9SwModeSetEh");
extern "C" uint32_t native_command_CCanLexusLz_SwModeSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 227u, arg1);
    return result;
}
// 0x196aee: CCanLexusLz::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanLexusLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanLexusLz_AirKey([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x196b00: CCanLexusLz::SpeedCmd(unsigned char)
extern "C" uint32_t native_command_CCanLexusLz_SpeedCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanLexusLz8SpeedCmdEh");
extern "C" uint32_t native_command_CCanLexusLz_SpeedCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 137u, arg1);
    return result;
}
// 0x196b0e: CCanLexusLz::RpmCmd(unsigned char)
extern "C" uint32_t native_command_CCanLexusLz_RpmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanLexusLz6RpmCmdEh");
extern "C" uint32_t native_command_CCanLexusLz_RpmCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1);
    return result;
}
// 0x19761e: CCanLexus_ZMYT::KeyCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexus_ZMYT_KeyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexus_ZMYT6KeyCmdEhh");
extern "C" uint32_t native_command_CCanLexus_ZMYT_KeyCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 164u, payload, 2u);
    return result;
}
// 0x19769c: CCanLexus_ZMYT::AudioCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexus_ZMYT_AudioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexus_ZMYT8AudioCmdEhh");
extern "C" uint32_t native_command_CCanLexus_ZMYT_AudioCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 165u, payload, 2u);
    return result;
}
// 0x1976b4: CCanLexus_ZMYT::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanLexus_ZMYT_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanLexus_ZMYT10CarTypeSetEh");
extern "C" uint32_t native_command_CCanLexus_ZMYT_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {
        static_cast<uint8_t>(((160u >> 0) & 255u)), static_cast<uint8_t>(((87u >> 0) & 255u)),
        static_cast<uint8_t>(((arg1 >> 0) & 255u)), static_cast<uint8_t>(((0u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 152u, payload, 4u);
    return result;
}
// 0x199a88: CCanGM_Rzc::ACCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_ACCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGM_Rzc6ACCtrlEhh");
extern "C" uint32_t native_command_CCanGM_Rzc_ACCtrl([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, arg1, arg2);
    return result;
}
// 0x199a9a: CCanGM_Rzc::CarCtrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_CarCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGM_Rzc7CarCtrlEhh");
extern "C" uint32_t native_command_CCanGM_Rzc_CarCtrl([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x199adc: CCanGM_Rzc::OnStarCtrl(unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_OnStarCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc10OnStarCtrlEh");
extern "C" uint32_t native_command_CCanGM_Rzc_OnStarCtrl([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, arg1);
    return result;
}
// 0x199b96: CCanGM_Rzc::WarnVoiceCtrl(unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_WarnVoiceCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc13WarnVoiceCtrlEh");
extern "C" uint32_t native_command_CCanGM_Rzc_WarnVoiceCtrl([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 136u, arg1);
    return result;
}
// 0x199ba4: CCanGM_Rzc::LangCtrl(unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_LangCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc8LangCtrlEh");
extern "C" uint32_t native_command_CCanGM_Rzc_LangCtrl([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 135u, arg1);
    return result;
}
// 0x199bb4: CCanGM_Rzc::Query(unsigned char)
extern "C" uint32_t
native_command_CCanGM_Rzc_Query([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc5QueryEh");
extern "C" uint32_t native_command_CCanGM_Rzc_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x199bc2: CCanGM_Rzc::DealCarType(unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_DealCarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc11DealCarTypeEh");
extern "C" uint32_t native_command_CCanGM_Rzc_DealCarType([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 226u, arg1);
    return result;
}
// 0x199d2c: CCanGM_Rzc::CmdKey(unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_CmdKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc6CmdKeyEh");
extern "C" uint32_t native_command_CCanGM_Rzc_CmdKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1);
    return result;
}
// 0x199d62: CCanGM_Rzc::CameraCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_CameraCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN10CCanGM_Rzc9CameraCmdEhhhhhh");
extern "C" uint32_t
native_command_CCanGM_Rzc_CameraCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                    [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                    [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 153u, payload, 6u);
    return result;
}
// 0x199d96: CCanGM_Rzc::AudioCmd(unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_AudioCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc8AudioCmdEh");
extern "C" uint32_t native_command_CCanGM_Rzc_AudioCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 197u, arg1);
    return result;
}
// 0x199da4: CCanGM_Rzc::AmpCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGM_Rzc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGM_Rzc6AmpCmdEhh");
extern "C" uint32_t native_command_CCanGM_Rzc_AmpCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, payload, 2u);
    return result;
}
// 0x19a838: CCanHanTang_ElectCar::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHanTang_ElectCar_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanHanTang_ElectCar5AcSetEhh");
extern "C" uint32_t native_command_CCanHanTang_ElectCar_AcSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x19a850: CCanHanTang_ElectCar::LightYgSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHanTang_ElectCar_LightYgSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanHanTang_ElectCar10LightYgSetEhh");
extern "C" uint32_t native_command_CCanHanTang_ElectCar_LightYgSet([[maybe_unused]] uint32_t arg0,
                                                                   [[maybe_unused]] uint32_t arg1,
                                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x19a87c: CCanHanTang_ElectCar::WinLockSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHanTang_ElectCar_WinLockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanHanTang_ElectCar10WinLockSetEhh");
extern "C" uint32_t native_command_CCanHanTang_ElectCar_WinLockSet([[maybe_unused]] uint32_t arg0,
                                                                   [[maybe_unused]] uint32_t arg1,
                                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x19b7a0: CCanBencRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBencRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBencRzc5QueryEhh");
extern "C" uint32_t native_command_CCanBencRzc_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x19b7ee: CCanBencRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBencRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBencRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanBencRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x19b882: CCanBencRzc::CarSet2(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBencRzc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBencRzc7CarSet2Ehhh");
extern "C" uint32_t native_command_CCanBencRzc_CarSet2([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 3u);
    return result;
}
// 0x19bea4: CCanChanAWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanAWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanChanAWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 74u, arg1, arg2);
    return result;
}
// 0x19beb6: CCanChanAWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanAWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAWc6CarSetEhh");
extern "C" uint32_t native_command_CCanChanAWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, arg1, arg2);
    return result;
}
// 0x19d458: CCanRenaultWc::LangCmd(int, int)
extern "C" uint32_t native_command_CCanRenaultWc_LangCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanRenaultWc7LangCmdEii");
extern "C" uint32_t native_command_CCanRenaultWc_LangCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x19d46a: CCanRenaultWc::AirCmd(int, int)
extern "C" uint32_t native_command_CCanRenaultWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanRenaultWc6AirCmdEii");
extern "C" uint32_t native_command_CCanRenaultWc_AirCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x19d47c: CCanRenaultWc::AvmCmd(int, int)
extern "C" uint32_t native_command_CCanRenaultWc_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanRenaultWc6AvmCmdEii");
extern "C" uint32_t native_command_CCanRenaultWc_AvmCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x19d48e: CCanRenaultWc::AirPanelCmd(int, int)
extern "C" uint32_t native_command_CCanRenaultWc_AirPanelCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanRenaultWc11AirPanelCmdEii");
extern "C" uint32_t native_command_CCanRenaultWc_AirPanelCmd([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 42u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x19db44: CCanLuxgen_Od::CarSet(int, int)
extern "C" uint32_t native_command_CCanLuxgen_Od_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLuxgen_Od6CarSetEii");
extern "C" uint32_t native_command_CCanLuxgen_Od_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, payload, 2u);
    return result;
}
// 0x19dd18: CCanVenuciaM50vWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVenuciaM50vWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanVenuciaM50vWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanVenuciaM50vWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x19e548: CCanVenuciaM50fWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVenuciaM50fWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanVenuciaM50fWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanVenuciaM50fWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x19e9cc: CCanChanACx70Wc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanACx70Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACx70Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanChanACx70Wc_AirKey([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x19f108: CCanPorsCheLz::Query(unsigned char)
extern "C" uint32_t native_command_CCanPorsCheLz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanPorsCheLz5QueryEh");
extern "C" uint32_t native_command_CCanPorsCheLz_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, arg1);
    return result;
}
// 0x19f166: CCanPorsCheLz::CompassSet(unsigned char)
extern "C" uint32_t native_command_CCanPorsCheLz_CompassSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanPorsCheLz10CompassSetEh");
extern "C" uint32_t native_command_CCanPorsCheLz_CompassSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, 16u, arg1);
    return result;
}
// 0x19f202: CCanPorsCheLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPorsCheLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanPorsCheLz6CarSetEhh");
extern "C" uint32_t native_command_CCanPorsCheLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x19f214: CCanPorsCheLz::AvmSet(unsigned char)
extern "C" uint32_t native_command_CCanPorsCheLz_AvmSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanPorsCheLz6AvmSetEh");
extern "C" uint32_t native_command_CCanPorsCheLz_AvmSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 201u, arg1);
    return result;
}
// 0x19f8c8: CCanSenovaOd::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSenovaOd_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSenovaOd5AcSetEhh");
extern "C" uint32_t native_command_CCanSenovaOd_AcSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, payload, 2u);
    return result;
}
// 0x19f8e0: CCanSenovaOd::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSenovaOd_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSenovaOd9CameraSetEhh");
extern "C" uint32_t native_command_CCanSenovaOd_CameraSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 193u, payload, 2u);
    return result;
}
// 0x19f8f8: CCanSenovaOd::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSenovaOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSenovaOd5QueryEhh");
extern "C" uint32_t native_command_CCanSenovaOd_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1a0644: CCanJiangling_Myx::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJiangling_Myx_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanJiangling_Myx5AcSetEhh");
extern "C" uint32_t native_command_CCanJiangling_Myx_AcSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, payload, 2u);
    return result;
}
// 0x1a065c: CCanJiangling_Myx::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJiangling_Myx_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanJiangling_Myx6CarSetEhh");
extern "C" uint32_t native_command_CCanJiangling_Myx_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 200u, payload, 2u);
    return result;
}
// 0x1a0ad2: CCanTeanaOldDj::AudioSet(unsigned char)
extern "C" uint32_t native_command_CCanTeanaOldDj_AudioSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanTeanaOldDj8AudioSetEh");
extern "C" uint32_t native_command_CCanTeanaOldDj_AudioSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1);
    return result;
}
// 0x1a0ae0: CCanTeanaOldDj::AirSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOldDj_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldDj6AirSetEhh");
extern "C" uint32_t native_command_CCanTeanaOldDj_AirSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 218u, arg1, arg2);
    return result;
}
// 0x1a0af2: CCanTeanaOldDj::MKeySet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOldDj_MKeySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldDj7MKeySetEhh");
extern "C" uint32_t native_command_CCanTeanaOldDj_MKeySet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 116u, arg1, arg2);
    return result;
}
// 0x1a0cde: CCanTeanaOldDj::Query(unsigned char)
extern "C" uint32_t native_command_CCanTeanaOldDj_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanTeanaOldDj5QueryEh");
extern "C" uint32_t native_command_CCanTeanaOldDj_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x1a126a: CCanVolvoXfy::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVolvoXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanVolvoXfy5QueryEhh");
extern "C" uint32_t native_command_CCanVolvoXfy_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1a127c: CCanVolvoXfy::AudioChg(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVolvoXfy_AudioChg(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanVolvoXfy8AudioChgEhh");
extern "C" uint32_t native_command_CCanVolvoXfy_AudioChg([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, arg1, arg2);
    return result;
}
// 0x1a128e: CCanVolvoXfy::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanVolvoXfy_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanVolvoXfy10CarTypeSetEh");
extern "C" uint32_t native_command_CCanVolvoXfy_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 145u, arg1);
    return result;
}
// 0x1a1bee: CCanCcHfDj::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcHfDj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj6CarSetEhh");
extern "C" uint32_t native_command_CCanCcHfDj_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1a1c1a: CCanCcHfDj::MediaCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcHfDj_MediaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj8MediaCmdEhh");
extern "C" uint32_t native_command_CCanCcHfDj_MediaCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, payload, 2u);
    return result;
}
// 0x1a1c32: CCanCcHfDj::AcSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanCcHfDj_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj5AcSetEhh");
extern "C" uint32_t native_command_CCanCcHfDj_AcSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, payload, 2u);
    return result;
}
// 0x1a1c5e: CCanCcHfDj::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcHfDj_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj6AmpSetEhh");
extern "C" uint32_t native_command_CCanCcHfDj_AmpSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x1a1c76: CCanCcHfDj::MediaKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCcHfDj_MediaKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj8MediaKeyEhh");
extern "C" uint32_t native_command_CCanCcHfDj_MediaKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 116u, payload, 2u);
    return result;
}
// 0x1a25fc: CCanBYDS6S7::PmSet(unsigned char)
extern "C" uint32_t native_command_CCanBYDS6S7_PmSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBYDS6S75PmSetEh");
extern "C" uint32_t native_command_CCanBYDS6S7_PmSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 120u, arg1);
    return result;
}
// 0x1a260a: CCanBYDS6S7::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBYDS6S7_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBYDS6S76AirKeyEhh");
extern "C" uint32_t native_command_CCanBYDS6S7_AirKey([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x1a261c: CCanBYDS6S7::CarWinSet(unsigned char)
extern "C" uint32_t native_command_CCanBYDS6S7_CarWinSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBYDS6S79CarWinSetEh");
extern "C" uint32_t native_command_CCanBYDS6S7_CarWinSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 121u, arg1);
    return result;
}
// 0x1a262a: CCanBYDS6S7::FWHBSet(unsigned char)
extern "C" uint32_t native_command_CCanBYDS6S7_FWHBSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBYDS6S77FWHBSetEh");
extern "C" uint32_t native_command_CCanBYDS6S7_FWHBSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1);
    return result;
}
// 0x1a29a2: CCan_SGMW_Wc::CarTypeSet()
extern "C" uint32_t native_command_CCan_SGMW_Wc_CarTypeSet([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN12CCan_SGMW_Wc10CarTypeSetEv");
extern "C" uint32_t native_command_CCan_SGMW_Wc_CarTypeSet([[maybe_unused]] uint32_t arg0) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((8u >> 0) & 255u)),
                          static_cast<uint8_t>(((13u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, payload, 2u);
    return result;
}
// 0x1a29d2: CCan_SGMW_Wc::Query(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_SGMW_Wc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCan_SGMW_Wc5QueryEhhh");
extern "C" uint32_t native_command_CCan_SGMW_Wc_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 106u, payload, 3u);
    return result;
}
// 0x1a320a: CCanZHWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanZHWc_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanZHWc6CarSetEhh");
extern "C" uint32_t native_command_CCanZHWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {
        static_cast<uint8_t>(((33u >> 0) & 255u)), static_cast<uint8_t>(((0u >> 0) & 255u)),
        static_cast<uint8_t>(((arg1 >> 0) & 255u)), static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 126u, payload, 4u);
    return result;
}
// 0x1a322e: CCanZHWc::CarTypeSet(unsigned char)
extern "C" uint32_t native_command_CCanZHWc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN8CCanZHWc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanZHWc_CarTypeSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((33u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, payload, 2u);
    return result;
}
// 0x1a3254: CCanZHWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanZHWc_LangSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanZHWc7LangSetEhh");
extern "C" uint32_t native_command_CCanZHWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, payload, 2u);
    return result;
}
// 0x1a3c56: CCanNissanRich6Wc::AcKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanRich6Wc_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanRich6Wc5AcKeyEhh");
extern "C" uint32_t native_command_CCanNissanRich6Wc_AcKey([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1a4336: CCanSeDx7Rzc::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSeDx7Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSeDx7Rzc6CarSetEhhh");
extern "C" uint32_t native_command_CCanSeDx7Rzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 3u);
    return result;
}
// 0x1a4352: CCanSeDx7Rzc::CarSet2(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSeDx7Rzc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSeDx7Rzc7CarSet2Ehh");
extern "C" uint32_t native_command_CCanSeDx7Rzc_CarSet2([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1a436a: CCanSeDx7Rzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSeDx7Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSeDx7Rzc5QueryEhh");
extern "C" uint32_t native_command_CCanSeDx7Rzc_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1a474e: CCanGmCaptivaOd::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmCaptivaOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanGmCaptivaOd5QueryEhh");
extern "C" uint32_t native_command_CCanGmCaptivaOd_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1a513a: CCanSitechDevCw::AcKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSitechDevCw_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSitechDevCw5AcKeyEhh");
extern "C" uint32_t native_command_CCanSitechDevCw_AcKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 227u, arg1, arg2);
    return result;
}
// 0x1a5692: CCanBydM6Dj::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBydM6Dj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBydM6Dj6CarSetEhh");
extern "C" uint32_t native_command_CCanBydM6Dj_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1a60b2: CCanFordMondeoXfy::Query(unsigned char)
extern "C" uint32_t native_command_CCanFordMondeoXfy_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanFordMondeoXfy5QueryEh");
extern "C" uint32_t native_command_CCanFordMondeoXfy_Query([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x1a638c: CCanChryslerTxb::AmpScrSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerTxb_AmpScrSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChryslerTxb9AmpScrSetEhh");
extern "C" uint32_t native_command_CCanChryslerTxb_AmpScrSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1a6950: CCanFordEdgeXfy::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordEdgeXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanFordEdgeXfy5QueryEhh");
extern "C" uint32_t native_command_CCanFordEdgeXfy_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1a723e: CCanRenaulKoleosXfy::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanRenaulKoleosXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN19CCanRenaulKoleosXfy5QueryEhh");
extern "C" uint32_t native_command_CCanRenaulKoleosXfy_Query([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1a7676: CCanLuxgenWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLuxgenWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLuxgenWc6CarSetEhh");
extern "C" uint32_t native_command_CCanLuxgenWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 110u, arg1, arg2);
    return result;
}
// 0x1a7d18: CCanNissanXfy::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanNissanXfy5QueryEhh");
extern "C" uint32_t native_command_CCanNissanXfy_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1a7d2a: CCanNissanXfy::AvmCmd()
extern "C" uint32_t native_command_CCanNissanXfy_AvmCmd([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN13CCanNissanXfy6AvmCmdEv");
extern "C" uint32_t native_command_CCanNissanXfy_AvmCmd([[maybe_unused]] uint32_t arg0) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, 1u);
    return result;
}
// 0x1a848c: CCanMgZsWc::AvmSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMgZsWc_AvmSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanMgZsWc6AvmSetEhh");
extern "C" uint32_t native_command_CCanMgZsWc_AvmSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, arg1, arg2);
    return result;
}
// 0x1a919a: CCanFlatRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFlatRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFlatRzc5QueryEhh");
extern "C" uint32_t native_command_CCanFlatRzc_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1a91b2: CCanFlatRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFlatRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFlatRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanFlatRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 128u, payload, 2u);
    return result;
}
// 0x1a9fec: CCanChanACos1Wc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanACos1Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACos1Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanChanACos1Wc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 74u, arg1, arg2);
    return result;
}
// 0x1a9ffe: CCanChanACos1Wc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanACos1Wc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACos1Wc6CarSetEhh");
extern "C" uint32_t native_command_CCanChanACos1Wc_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, arg1, arg2);
    return result;
}
// 0x1aa07c: CCanChanACos1Wc::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanACos1Wc_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACos1Wc5AcSetEhh");
extern "C" uint32_t native_command_CCanChanACos1Wc_AcSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1aa08e: CCanChanACos1Wc::RecordCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanACos1Wc_RecordCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACos1Wc9RecordCmdEhh");
extern "C" uint32_t native_command_CCanChanACos1Wc_RecordCmd([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 252u, arg1, arg2);
    return result;
}
// 0x1aaac8: CCanMZD3_Cx4_Bnr::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD3_Cx4_Bnr_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanMZD3_Cx4_Bnr5QueryEhh");
extern "C" uint32_t native_command_CCanMZD3_Cx4_Bnr_Query([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1aab34: CCanMZD3_Cx4_Bnr::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD3_Cx4_Bnr_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanMZD3_Cx4_Bnr6CarSetEhh");
extern "C" uint32_t native_command_CCanMZD3_Cx4_Bnr_CarSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x1ab432: CCanVolvoXc60Lz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVolvoXc60Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanVolvoXc60Lz5QueryEhh");
extern "C" uint32_t native_command_CCanVolvoXc60Lz_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, arg1, arg2);
    return result;
}
// 0x1ab444: CCanVolvoXc60Lz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVolvoXc60Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanVolvoXc60Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanVolvoXc60Lz_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 145u, arg1, arg2);
    return result;
}
// 0x1ab456: CCanVolvoXc60Lz::Restor(unsigned char)
extern "C" uint32_t native_command_CCanVolvoXc60Lz_Restor(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanVolvoXc60Lz6RestorEh");
extern "C" uint32_t native_command_CCanVolvoXc60Lz_Restor([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 147u, arg1);
    return result;
}
// 0x1ab464: CCanVolvoXc60Lz::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVolvoXc60Lz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanVolvoXc60Lz6AmpSetEhh");
extern "C" uint32_t native_command_CCanVolvoXc60Lz_AmpSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 148u, arg1, arg2);
    return result;
}
// 0x1abd98: CCanDfJyX5Wc::LockSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanDfJyX5Wc_LockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanDfJyX5Wc7LockSetEhh");
extern "C" uint32_t native_command_CCanDfJyX5Wc_LockSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 107u, arg1, arg2);
    return result;
}
// 0x1abdaa: CCanDfJyX5Wc::LightSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanDfJyX5Wc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanDfJyX5Wc8LightSetEhh");
extern "C" uint32_t native_command_CCanDfJyX5Wc_LightSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 108u, arg1, arg2);
    return result;
}
// 0x1ac3aa: CCanBlsuOd::AvmTouch(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBlsuOd_AvmTouch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBlsuOd8AvmTouchEhh");
extern "C" uint32_t native_command_CCanBlsuOd_AvmTouch([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 147u, payload, 2u);
    return result;
}
// 0x1ad108: CCanMZD_Rzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc6CarSetEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1ad120: CCanMZD_Rzc::JsxsSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_Rzc_JsxsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc7JsxsSetEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_JsxsSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x1ad138: CCanMZD_Rzc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_Rzc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc6AmpSetEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 160u, payload, 2u);
    return result;
}
// 0x1ad150: CCanMZD_Rzc::AudioSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_Rzc_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc8AudioSetEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_AudioSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 161u, payload, 2u);
    return result;
}
// 0x1ad522: CCanMZD_Rzc::SafeSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_Rzc_SafeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanMZD_Rzc7SafeSetEhhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_SafeSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 164u, payload, 3u);
    return result;
}
// 0x1ad53e: CCanMZD_Rzc::ServiceSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_Rzc_ServiceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN11CCanMZD_Rzc10ServiceSetEhhhhhhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_ServiceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6, [[maybe_unused]] uint32_t arg7) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[7] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg7 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 7u);
    return result;
}
// 0x1ad57a: CCanMZD_Rzc::ServiceSet2(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_Rzc_ServiceSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN11CCanMZD_Rzc11ServiceSet2Ehhhhhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_ServiceSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, payload, 6u);
    return result;
}
// 0x1ad5ae: CCanMZD_Rzc::AvmCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMZD_Rzc_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc6AvmCmdEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_AvmCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 135u, payload, 2u);
    return result;
}
// 0x1adeea: CCanAccord8_Xbs::KeyCtl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccord8_Xbs_KeyCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanAccord8_Xbs6KeyCtlEhh");
extern "C" uint32_t native_command_CCanAccord8_Xbs_KeyCtl([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1ae2f8: CCanOldFiestaWc::CarSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanOldFiestaWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN15CCanOldFiestaWc6CarSetEhhhh");
extern "C" uint32_t native_command_CCanOldFiestaWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3,
                                                          [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 162u, payload, 4u);
    return result;
}
// 0x1af23a: CCanFiatAllWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFiatAllWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFiatAllWc6CarSetEhh");
extern "C" uint32_t native_command_CCanFiatAllWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 123u, arg1, arg2);
    return result;
}
// 0x1af24c: CCanFiatAllWc::CarSet2(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFiatAllWc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFiatAllWc7CarSet2Ehh");
extern "C" uint32_t native_command_CCanFiatAllWc_CarSet2([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 125u, arg1, arg2);
    return result;
}
// 0x1af25e: CCanFiatAllWc::LangSet(unsigned char)
extern "C" uint32_t native_command_CCanFiatAllWc_LangSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanFiatAllWc7LangSetEh");
extern "C" uint32_t native_command_CCanFiatAllWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, 1u, arg1);
    return result;
}
// 0x1af26e: CCanFiatAllWc::UnitSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFiatAllWc_UnitSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFiatAllWc7UnitSetEhh");
extern "C" uint32_t native_command_CCanFiatAllWc_UnitSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1, arg2);
    return result;
}
// 0x1af29c: CCanFiatAllWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFiatAllWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFiatAllWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFiatAllWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1afc8e: CCanMitSubishiRzc::AvmCtrl(unsigned char)
extern "C" uint32_t native_command_CCanMitSubishiRzc_AvmCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanMitSubishiRzc7AvmCtrlEh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_AvmCtrl([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, arg1);
    return result;
}
// 0x1afc9c: CCanMitSubishiRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMitSubishiRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMitSubishiRzc5QueryEhh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_Query([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1afcae: CCanMitSubishiRzc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMitSubishiRzc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMitSubishiRzc6AmpSetEhh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1afd04: CCanMitSubishiRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMitSubishiRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMitSubishiRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1afd16: CCanMitSubishiRzc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMitSubishiRzc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMitSubishiRzc6AirKeyEhh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_AirKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 168u, arg1, arg2);
    return result;
}
// 0x1b04c6: CCanToyotaDj::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaDj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaDj_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1b04d8: CCanToyotaDj::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaDj_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj6AmpSetEhh");
extern "C" uint32_t native_command_CCanToyotaDj_AmpSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1b04ea: CCanToyotaDj::MediaCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaDj_MediaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj8MediaCmdEhh");
extern "C" uint32_t native_command_CCanToyotaDj_MediaCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1, arg2);
    return result;
}
// 0x1b04fc: CCanToyotaDj::RearSystemSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaDj_RearSystemSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj13RearSystemSetEhh");
extern "C" uint32_t native_command_CCanToyotaDj_RearSystemSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, arg1, arg2);
    return result;
}
// 0x1b0560: CCanToyotaDj::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaDj_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaDj_AirKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 113u, arg1, arg2);
    return result;
}
// 0x1b0572: CCanToyotaDj::MKeySet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaDj_MKeySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj7MKeySetEhh");
extern "C" uint32_t native_command_CCanToyotaDj_MKeySet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 116u, arg1, arg2);
    return result;
}
// 0x1b0738: CCanToyotaDj::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaDj_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaDj_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1b0d1c: CCanFengshenAX7_Od::CameraKey(unsigned char)
extern "C" uint32_t native_command_CCanFengshenAX7_Od_CameraKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN18CCanFengshenAX7_Od9CameraKeyEh");
extern "C" uint32_t native_command_CCanFengshenAX7_Od_CameraKey([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, arg1);
    return result;
}
// 0x1b0eb6: CCanFengshenAX7_Od::AvmSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFengshenAX7_Od_AvmSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanFengshenAX7_Od6AvmSetEhh");
extern "C" uint32_t native_command_CCanFengshenAX7_Od_AvmSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, arg1, arg2);
    return result;
}
// 0x1b159a: CCanBydRsw::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBydRsw_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBydRsw6AirKeyEhh");
extern "C" uint32_t native_command_CCanBydRsw_AirKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 145u, arg1, arg2);
    return result;
}
// 0x1b15ac: CCanBydRsw::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBydRsw_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBydRsw6CarSetEhh");
extern "C" uint32_t native_command_CCanBydRsw_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 146u, arg1, arg2);
    return result;
}
// 0x1b15be: CCanBydRsw::Pm25Set(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBydRsw_Pm25Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBydRsw7Pm25SetEhh");
extern "C" uint32_t native_command_CCanBydRsw_Pm25Set([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 147u, arg1, arg2);
    return result;
}
// 0x1b1b88: CCanChanAOd::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanAOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAOd6CarSetEhh");
extern "C" uint32_t native_command_CCanChanAOd_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1b1ba0: CCanChanAOd::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanAOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAOd5QueryEhh");
extern "C" uint32_t native_command_CCanChanAOd_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1b1bb8: CCanChanAOd::CarType(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChanAOd_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAOd7CarTypeEhh");
extern "C" uint32_t native_command_CCanChanAOd_CarType([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 238u, payload, 2u);
    return result;
}
// 0x1b2068: CCanAccord_Bnr::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAccord_Bnr_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanAccord_Bnr9QueryDataEhh");
extern "C" uint32_t native_command_CCanAccord_Bnr_QueryData([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1b3660: CCanMzdHc::KeyCtl(unsigned char)
extern "C" uint32_t
native_command_CCanMzdHc_KeyCtl([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN9CCanMzdHc6KeyCtlEh");
extern "C" uint32_t native_command_CCanMzdHc_KeyCtl([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, arg1);
    return result;
}
// 0x1b3c62: CCanBMW_LZ::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanBMW_LZ_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBMW_LZ5QueryEhh");
extern "C" uint32_t native_command_CCanBMW_LZ_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[1] = {static_cast<uint8_t>(((arg1 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 1u);
    return result;
}
// 0x1b3c7a: CCanBMW_LZ::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBMW_LZ_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBMW_LZ6CarSetEhhh");
extern "C" uint32_t native_command_CCanBMW_LZ_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 3u);
    return result;
}
// 0x1b3cca: CCanBMW_LZ::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBMW_LZ_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN10CCanBMW_LZ7TimeSetEhhhhhh");
extern "C" uint32_t
native_command_CCanBMW_LZ_TimeSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                  [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                  [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                  [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 6u);
    return result;
}
// 0x1b3cfe: CCanBMW_LZ::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBMW_LZ_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBMW_LZ6AmpSetEhh");
extern "C" uint32_t native_command_CCanBMW_LZ_AmpSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 200u, payload, 2u);
    return result;
}
// 0x1b3d16: CCanBMW_LZ::MediaKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBMW_LZ_MediaKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBMW_LZ8MediaKeyEhh");
extern "C" uint32_t native_command_CCanBMW_LZ_MediaKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 201u, payload, 2u);
    return result;
}
// 0x1b3d2e: CCanBMW_LZ::CdcKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBMW_LZ_CdcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBMW_LZ6CdcKeyEhh");
extern "C" uint32_t native_command_CCanBMW_LZ_CdcKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, payload, 2u);
    return result;
}
// 0x1b4466: CCanLandWind_OD::AcSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandWind_OD_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN15CCanLandWind_OD5AcSetEhhhhhh");
extern "C" uint32_t
native_command_CCanLandWind_OD_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                     [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                     [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                     [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 6u);
    return result;
}
// 0x1b449a: CCanLandWind_OD::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandWind_OD_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanLandWind_OD6CarSetEhh");
extern "C" uint32_t native_command_CCanLandWind_OD_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 200u, payload, 2u);
    return result;
}
// 0x1b4fa2: CCanLexusH_ZMYT::ConfigSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusH_ZMYT_ConfigSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanLexusH_ZMYT9ConfigSetEhh");
extern "C" uint32_t native_command_CCanLexusH_ZMYT_ConfigSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 152u, payload, 2u);
    return result;
}
// 0x1b5132: CCanLexusH_ZMYT::SwStudyCmd(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusH_ZMYT_SwStudyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN15CCanLexusH_ZMYT10SwStudyCmdEhhhh");
extern "C" uint32_t native_command_CCanLexusH_ZMYT_SwStudyCmd([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3,
                                                              [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 156u, payload, 4u);
    return result;
}
// 0x1b5156: CCanLexusH_ZMYT::TouchKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusH_ZMYT_TouchKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanLexusH_ZMYT8TouchKeyEhh");
extern "C" uint32_t native_command_CCanLexusH_ZMYT_TouchKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 163u, payload, 2u);
    return result;
}
// 0x1b55c4: CCanBmw2_Lz::HostSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmw2_Lz_HostSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN11CCanBmw2_Lz7HostSetEhhhh");
extern "C" uint32_t native_command_CCanBmw2_Lz_HostSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3,
                                                       [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 152u, payload, 4u);
    return result;
}
// 0x1b5c96: CCanTaTaWc::CarSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTaTaWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN10CCanTaTaWc6CarSetEhhhh");
extern "C" uint32_t native_command_CCanTaTaWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3,
                                                     [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 111u, payload, 4u);
    return result;
}
// 0x1b5cba: CCanTaTaWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTaTaWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanTaTaWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanTaTaWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, payload, 2u);
    return result;
}
// 0x1b5ce8: CCanTaTaWc::CameraSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTaTaWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanTaTaWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanTaTaWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, payload, 2u);
    return result;
}
// 0x1b5fda: CCanEhs3T3::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanEhs3T3_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanEhs3T36CarSetEhh");
extern "C" uint32_t native_command_CCanEhs3T3_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1b659a: CCanMahindraWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMahindraWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanMahindraWc6CarSetEhh");
extern "C" uint32_t native_command_CCanMahindraWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {
        static_cast<uint8_t>(((arg1 >> 0) & 255u)), static_cast<uint8_t>(((arg2 >> 0) & 255u)),
        static_cast<uint8_t>(((255u >> 0) & 255u)), static_cast<uint8_t>(((255u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 111u, payload, 4u);
    return result;
}
// 0x1b6c1c: CCan_Iveco_Rzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Iveco_Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Iveco_Rzc5QueryEhh");
extern "C" uint32_t native_command_CCan_Iveco_Rzc_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1b6c34: CCan_Iveco_Rzc::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Iveco_Rzc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Iveco_Rzc6AirCmdEhh");
extern "C" uint32_t native_command_CCan_Iveco_Rzc_AirCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, payload, 2u);
    return result;
}
// 0x1b6c4c: CCan_Iveco_Rzc::SpeechCmd(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Iveco_Rzc_SpeechCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Iveco_Rzc9SpeechCmdEhhh");
extern "C" uint32_t native_command_CCan_Iveco_Rzc_SpeechCmd([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, payload, 3u);
    return result;
}
// 0x1b76f2: CCanSwmRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanSwmRzc_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSwmRzc5QueryEhh");
extern "C" uint32_t native_command_CCanSwmRzc_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1b770a: CCanSwmRzc::AirCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSwmRzc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN10CCanSwmRzc6AirCmdEhhhhhh");
extern "C" uint32_t
native_command_CCanSwmRzc_AirCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                 [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                 [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                 [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 6u);
    return result;
}
// 0x1b7f4a: CCanPsaScrRzc::KeyCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPsaScrRzc_KeyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanPsaScrRzc6KeyCmdEhh");
extern "C" uint32_t native_command_CCanPsaScrRzc_KeyCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 8u, payload, 2u);
    return result;
}
// 0x1b8dbc: CCanB30T3::CarSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanB30T3_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanB30T36CarSetEhh");
extern "C" uint32_t native_command_CCanB30T3_CarSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1b9200: CCanKaWeiWc::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanKaWeiWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanKaWeiWc6AirCmdEhh");
extern "C" uint32_t native_command_CCanKaWeiWc_AirCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1b9c6c: CCanHondaDARzc::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaDARzc_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc9QueryDataEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_QueryData([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1b9fe2: CCanHondaDARzc::SetCamViewMode(unsigned char)
extern "C" uint32_t native_command_CCanHondaDARzc_SetCamViewMode(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanHondaDARzc14SetCamViewModeEh");
extern "C" uint32_t native_command_CCanHondaDARzc_SetCamViewMode([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((64u >> 0) & 255u)),
                          static_cast<uint8_t>(((arg1 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1ba0b4: CCanHondaDARzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaDARzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc6CarSetEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1bac06: CCanHondaDARzc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaDARzc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc6AmpSetEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1bac18: CCanHondaDARzc::SpeakCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaDARzc_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_SpeakCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 135u, arg1, arg2);
    return result;
}
// 0x1bac2a: CCanHondaDARzc::FwdCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaDARzc_FwdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc6FwdCmdEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_FwdCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 200u, arg1, arg2);
    return result;
}
// 0x1bb9fa: CCanLandRoverZmyt::ReqContrl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRoverZmyt_ReqContrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRoverZmyt9ReqContrlEhh");
extern "C" uint32_t native_command_CCanLandRoverZmyt_ReqContrl([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 152u, payload, 2u);
    return result;
}
// 0x1bba9c: CCanLandRoverZmyt::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRoverZmyt_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN17CCanLandRoverZmyt7TimeSetEhhhh");
extern "C" uint32_t native_command_CCanLandRoverZmyt_TimeSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3,
                                                             [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 152u, payload, 4u);
    return result;
}
// 0x1bbb0c: CCanLandRoverZmyt::KeySend(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRoverZmyt_KeySend(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRoverZmyt7KeySendEhh");
extern "C" uint32_t native_command_CCanLandRoverZmyt_KeySend([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 165u, payload, 2u);
    return result;
}
// 0x1bbb24: CCanLandRoverZmyt::TouchCmd(unsigned char, int, int)
extern "C" uint32_t native_command_CCanLandRoverZmyt_TouchCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanLandRoverZmyt8TouchCmdEhii");
extern "C" uint32_t native_command_CCanLandRoverZmyt_TouchCmd([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 166u, payload, 3u);
    return result;
}
// 0x1bbb40: CCanLandRoverZmyt::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRoverZmyt_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanLandRoverZmyt6CarSetEhhh");
extern "C" uint32_t native_command_CCanLandRoverZmyt_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 185u, payload, 3u);
    return result;
}
// 0x1bc09c: CCanWeiChaiWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanWeiChaiWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanWeiChaiWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanWeiChaiWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1bc2d4: CCanIsuzuXp::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanIsuzuXp_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanIsuzuXp5QueryEhh");
extern "C" uint32_t native_command_CCanIsuzuXp_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1bc7de: CCanFordDj::NaviSta(unsigned char)
extern "C" uint32_t native_command_CCanFordDj_NaviSta(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordDj7NaviStaEh");
extern "C" uint32_t native_command_CCanFordDj_NaviSta([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, arg1);
    return result;
}
// 0x1bc820: CCanFordDj::CarSet(unsigned char)
extern "C" uint32_t native_command_CCanFordDj_CarSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordDj6CarSetEh");
extern "C" uint32_t native_command_CCanFordDj_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1);
    return result;
}
// 0x1bc82e: CCanFordDj::Query(unsigned char)
extern "C" uint32_t
native_command_CCanFordDj_Query([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordDj5QueryEh");
extern "C" uint32_t native_command_CCanFordDj_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x1bccae: CCanB70_DJ::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanB70_DJ_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanB70_DJ5QueryEhh");
extern "C" uint32_t native_command_CCanB70_DJ_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1bd270: CCanTeanaOldXc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOldXc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldXc6AirKeyEhh");
extern "C" uint32_t native_command_CCanTeanaOldXc_AirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 149u, arg1, arg2);
    return result;
}
// 0x1bd282: CCanTeanaOldXc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOldXc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldXc6CarSetEhh");
extern "C" uint32_t native_command_CCanTeanaOldXc_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 151u, arg1, arg2);
    return result;
}
// 0x1bd294: CCanTeanaOldXc::DvdCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOldXc_DvdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldXc6DvdCmdEhh");
extern "C" uint32_t native_command_CCanTeanaOldXc_DvdCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 162u, arg1, arg2);
    return result;
}
// 0x1bd2a6: CCanTeanaOldXc::AmpCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOldXc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldXc6AmpCmdEhh");
extern "C" uint32_t native_command_CCanTeanaOldXc_AmpCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 163u, arg1, arg2);
    return result;
}
// 0x1bd2b8: CCanTeanaOldXc::Query(unsigned char)
extern "C" uint32_t native_command_CCanTeanaOldXc_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanTeanaOldXc5QueryEh");
extern "C" uint32_t native_command_CCanTeanaOldXc_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 241u, arg1);
    return result;
}
// 0x1bdc30: CCanAudiRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAudiRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAudiRzc5QueryEhh");
extern "C" uint32_t native_command_CCanAudiRzc_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1bdc48: CCanAudiRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAudiRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAudiRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanAudiRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1bdf36: CCan_Iveco2_Rzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Iveco2_Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCan_Iveco2_Rzc5QueryEhh");
extern "C" uint32_t native_command_CCan_Iveco2_Rzc_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1bed0a: CCanAudiWithCd_Lz::AudioSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAudiWithCd_Lz_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanAudiWithCd_Lz8AudioSetEhh");
extern "C" uint32_t native_command_CCanAudiWithCd_Lz_AudioSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 165u, payload, 2u);
    return result;
}
// 0x1bf500: CCanT3Fl::PowerSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanT3Fl_PowerSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanT3Fl8PowerSetEhh");
extern "C" uint32_t native_command_CCanT3Fl_PowerSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 32u, payload, 2u);
    return result;
}
// 0x1bf518: CCanT3Fl::LedSet(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanT3Fl_LedSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanT3Fl6LedSetEhh");
extern "C" uint32_t native_command_CCanT3Fl_LedSet([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 34u, payload, 2u);
    return result;
}
// 0x1bf530: CCanT3Fl::SensorSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanT3Fl_SensorSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanT3Fl9SensorSetEhhh");
extern "C" uint32_t native_command_CCanT3Fl_SensorSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 35u, payload, 3u);
    return result;
}
// 0x1bf560: CCanT3Fl::Cmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanT3Fl_Cmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                            [[maybe_unused]] uint32_t arg4,
                            [[maybe_unused]] uint32_t arg5) __asm__("_ZN8CCanT3Fl3CmdEhhhhh");
extern "C" uint32_t
native_command_CCanT3Fl_Cmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                            [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, payload, 5u);
    return result;
}
// 0x1bf5ba: CCanT3Fl::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanT3Fl_AirCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanT3Fl6AirCmdEhh");
extern "C" uint32_t native_command_CCanT3Fl_AirCmd([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 41u, payload, 2u);
    return result;
}
// 0x1bffdc: CCanGmEnclaveWc::AirSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmEnclaveWc_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanGmEnclaveWc6AirSetEhh");
extern "C" uint32_t native_command_CCanGmEnclaveWc_AirSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 58u, arg1, arg2);
    return result;
}
// 0x1bffee: CCanGmEnclaveWc::FactorySet(unsigned char)
extern "C" uint32_t native_command_CCanGmEnclaveWc_FactorySet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanGmEnclaveWc10FactorySetEh");
extern "C" uint32_t native_command_CCanGmEnclaveWc_FactorySet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 26u, arg1);
    return result;
}
// 0x1bfffc: CCanGmEnclaveWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanGmEnclaveWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanGmEnclaveWc7LangSetEhh");
extern "C" uint32_t native_command_CCanGmEnclaveWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x1c05bc: CCanCheryTiggoXp::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCheryTiggoXp_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanCheryTiggoXp5QueryEhh");
extern "C" uint32_t native_command_CCanCheryTiggoXp_Query([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1c0c5e: CCanCrownhWc::AirSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCrownhWc_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanCrownhWc6AirSetEhh");
extern "C" uint32_t native_command_CCanCrownhWc_AirSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 225u, arg1, arg2);
    return result;
}
// 0x1c0c70: CCanCrownhWc::SourceSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCrownhWc_SourceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanCrownhWc9SourceSetEhh");
extern "C" uint32_t native_command_CCanCrownhWc_SourceSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 243u, arg1, arg2);
    return result;
}
// 0x1c17e0: CCanAudiWithCdXbs::AudioSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAudiWithCdXbs_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanAudiWithCdXbs8AudioSetEhh");
extern "C" uint32_t native_command_CCanAudiWithCdXbs_AudioSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 165u, payload, 2u);
    return result;
}
// 0x1c226c: CCanMitSubishiOutLanderWc::PcCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMitSubishiOutLanderWc_PcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN25CCanMitSubishiOutLanderWc5PcCmdEhh");
extern "C" uint32_t native_command_CCanMitSubishiOutLanderWc_PcCmd([[maybe_unused]] uint32_t arg0,
                                                                   [[maybe_unused]] uint32_t arg1,
                                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 27u, arg1, arg2);
    return result;
}
// 0x1c227e: CCanMitSubishiOutLanderWc::AvmCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMitSubishiOutLanderWc_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN25CCanMitSubishiOutLanderWc6AvmCmdEhh");
extern "C" uint32_t
native_command_CCanMitSubishiOutLanderWc_AvmCmd([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x1c2906: CCanVolvoRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanVolvoRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanVolvoRzc5QueryEhh");
extern "C" uint32_t native_command_CCanVolvoRzc_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1c2918: CCanVolvoRzc::AudioChg(unsigned char)
extern "C" uint32_t native_command_CCanVolvoRzc_AudioChg(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanVolvoRzc8AudioChgEh");
extern "C" uint32_t native_command_CCanVolvoRzc_AudioChg([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, arg1);
    return result;
}
// 0x1c3218: CCanRenaulKoleosBaogu::AcKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanRenaulKoleosBaogu_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanRenaulKoleosBaogu5AcKeyEhh");
extern "C" uint32_t native_command_CCanRenaulKoleosBaogu_AcKey([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1c3278: CCanRenaulKoleosBaogu::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanRenaulKoleosBaogu_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanRenaulKoleosBaogu5QueryEhh");
extern "C" uint32_t native_command_CCanRenaulKoleosBaogu_Query([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1c3922: CCanTaTaLz::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanTaTaLz_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanTaTaLz5QueryEhh");
extern "C" uint32_t native_command_CCanTaTaLz_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1c3934: CCanTaTaLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTaTaLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanTaTaLz6CarSetEhh");
extern "C" uint32_t native_command_CCanTaTaLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1c43f0: CCanBmwRzc::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwRzc_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBmwRzc9QueryDataEhh");
extern "C" uint32_t native_command_CCanBmwRzc_QueryData([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1c4530: CCanBmwRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBmwRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanBmwRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 166u, payload, 2u);
    return result;
}
// 0x1c4548: CCanBmwRzc::DevCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwRzc_DevCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBmwRzc6DevCmdEhh");
extern "C" uint32_t native_command_CCanBmwRzc_DevCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1c5054: CCanInfinitiWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanInfinitiWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanInfinitiWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanInfinitiWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1c5b72: CCanSubuarRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSubuarRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSubuarRzc5QueryEhh");
extern "C" uint32_t native_command_CCanSubuarRzc_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1c5b9a: CCanSubuarRzc::AmpCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSubuarRzc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSubuarRzc6AmpCmdEhh");
extern "C" uint32_t native_command_CCanSubuarRzc_AmpCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1c5c00: CCanSubuarRzc::VideoCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSubuarRzc_VideoCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSubuarRzc8VideoCmdEhh");
extern "C" uint32_t native_command_CCanSubuarRzc_VideoCmd([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 136u, arg1, arg2);
    return result;
}
// 0x1c5d40: CCan_Iveco_Xbs::Query(unsigned char)
extern "C" uint32_t native_command_CCan_Iveco_Xbs_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCan_Iveco_Xbs5QueryEh");
extern "C" uint32_t native_command_CCan_Iveco_Xbs_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, arg1);
    return result;
}
// 0x1c65e6: CCanAcuraOd::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAcuraOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAcuraOd5QueryEhh");
extern "C" uint32_t native_command_CCanAcuraOd_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1c7256: CCanSaicAllWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSaicAllWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSaicAllWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanSaicAllWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1c7268: CCanSaicAllWc::AirSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSaicAllWc_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSaicAllWc6AirSetEhh");
extern "C" uint32_t native_command_CCanSaicAllWc_AirSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 58u, arg1, arg2);
    return result;
}
// 0x1c727a: CCanSaicAllWc::LangSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSaicAllWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSaicAllWc7LangSetEhh");
extern "C" uint32_t native_command_CCanSaicAllWc_LangSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 154u, arg1, arg2);
    return result;
}
// 0x1c72a8: CCanSaicAllWc::SrcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSaicAllWc_SrcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSaicAllWc6SrcSetEhh");
extern "C" uint32_t native_command_CCanSaicAllWc_SrcSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 242u, arg1, arg2);
    return result;
}
// 0x1c782a: CCanMzdTs::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanMzdTs_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdTs5QueryEhh");
extern "C" uint32_t native_command_CCanMzdTs_Query([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, payload, 2u);
    return result;
}
// 0x1c7842: CCanMzdTs::SrcCmd(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanMzdTs_SrcCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdTs6SrcCmdEhh");
extern "C" uint32_t native_command_CCanMzdTs_SrcCmd([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1c80a8: CCanTeanaOld5Xc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOld5Xc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanTeanaOld5Xc6AirKeyEhh");
extern "C" uint32_t native_command_CCanTeanaOld5Xc_AirKey([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 113u, arg1, arg2);
    return result;
}
// 0x1c80ba: CCanTeanaOld5Xc::MediaKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOld5Xc_MediaKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanTeanaOld5Xc8MediaKeyEhh");
extern "C" uint32_t native_command_CCanTeanaOld5Xc_MediaKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 116u, arg1, arg2);
    return result;
}
// 0x1c80cc: CCanTeanaOld5Xc::MediaCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOld5Xc_MediaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanTeanaOld5Xc8MediaCmdEhh");
extern "C" uint32_t native_command_CCanTeanaOld5Xc_MediaCmd([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1, arg2);
    return result;
}
// 0x1c8152: CCanTeanaOld5Xc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanTeanaOld5Xc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanTeanaOld5Xc5QueryEhh");
extern "C" uint32_t native_command_CCanTeanaOld5Xc_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1c8986: CCanChryslerCnbt::SrcCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanChryslerCnbt_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanChryslerCnbt6SrcCmdEhh");
extern "C" uint32_t native_command_CCanChryslerCnbt_SrcCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 160u, arg1, arg2);
    return result;
}
// 0x1c9678: CCanFordXc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordXc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFordXc_AirKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 149u, arg1, arg2);
    return result;
}
// 0x1c968a: CCanFordXc::AirRearKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordXc_AirRearKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc10AirRearKeyEhh");
extern "C" uint32_t native_command_CCanFordXc_AirRearKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 150u, arg1, arg2);
    return result;
}
// 0x1c969c: CCanFordXc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordXc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc6CarSetEhh");
extern "C" uint32_t native_command_CCanFordXc_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 151u, arg1, arg2);
    return result;
}
// 0x1c96ae: CCanFordXc::AmpCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordXc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN10CCanFordXc6AmpCmdEhhhhhhh");
extern "C" uint32_t
native_command_CCanFordXc_AmpCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                 [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                 [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                 [[maybe_unused]] uint32_t arg6, [[maybe_unused]] uint32_t arg7) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[7] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg7 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 147u, payload, 7u);
    return result;
}
// 0x1c96ea: CCanFordXc::SrcCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordXc_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc6SrcCmdEhh");
extern "C" uint32_t native_command_CCanFordXc_SrcCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1c96fc: CCanFordXc::RadioCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordXc_RadioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc8RadioCmdEhh");
extern "C" uint32_t native_command_CCanFordXc_RadioCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 161u, arg1, arg2);
    return result;
}
// 0x1c970e: CCanFordXc::CdCmd(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanFordXc_CdCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc5CdCmdEhh");
extern "C" uint32_t native_command_CCanFordXc_CdCmd([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 163u, arg1, arg2);
    return result;
}
// 0x1c9720: CCanFordXc::ChairCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordXc_ChairCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc8ChairCmdEhh");
extern "C" uint32_t native_command_CCanFordXc_ChairCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 192u, arg1, arg2);
    return result;
}
// 0x1c9732: CCanFordXc::MimaCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordXc_MimaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN10CCanFordXc7MimaCmdEhhhhhh");
extern "C" uint32_t
native_command_CCanFordXc_MimaCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                  [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                  [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                  [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 193u, payload, 6u);
    return result;
}
// 0x1c9766: CCanFordXc::ParkCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordXc_ParkCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc7ParkCmdEhh");
extern "C" uint32_t native_command_CCanFordXc_ParkCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 208u, arg1, arg2);
    return result;
}
// 0x1c9778: CCanFordXc::Query(unsigned char)
extern "C" uint32_t
native_command_CCanFordXc_Query([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordXc5QueryEh");
extern "C" uint32_t native_command_CCanFordXc_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 241u, arg1);
    return result;
}
// 0x1c9e40: CCanVolvoOd::Query(unsigned char)
extern "C" uint32_t native_command_CCanVolvoOd_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanVolvoOd5QueryEh");
extern "C" uint32_t native_command_CCanVolvoOd_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x1ca9e8: CCanNeZaFl::AirKey(int, unsigned char)
extern "C" uint32_t native_command_CCanNeZaFl_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanNeZaFl6AirKeyEih");
extern "C" uint32_t native_command_CCanNeZaFl_AirKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {
        static_cast<uint8_t>(((1u >> 0) & 255u)), static_cast<uint8_t>(((0u >> 0) & 255u)),
        static_cast<uint8_t>(((2u >> 0) & 255u)), static_cast<uint8_t>(((arg1 >> 0) & 255u)),
        static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 96u, payload, 5u);
    return result;
}
// 0x1cb098: CCanNissanQuestOd::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanQuestOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanQuestOd6CarSetEhh");
extern "C" uint32_t native_command_CCanNissanQuestOd_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1cbdd0: CCanLexushLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexushLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexushLz5QueryEhh");
extern "C" uint32_t native_command_CCanLexushLz_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1cbe34: CCanLexushLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexushLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexushLz6CarSetEhh");
extern "C" uint32_t native_command_CCanLexushLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1cbe46: CCanLexushLz::SwModeSet(unsigned char)
extern "C" uint32_t native_command_CCanLexushLz_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLexushLz9SwModeSetEh");
extern "C" uint32_t native_command_CCanLexushLz_SwModeSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 227u, arg1);
    return result;
}
// 0x1cbe86: CCanLexushLz::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexushLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexushLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanLexushLz_AirKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x1cbe98: CCanLexushLz::TouchCmd(int, int)
extern "C" uint32_t native_command_CCanLexushLz_TouchCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexushLz8TouchCmdEii");
extern "C" uint32_t native_command_CCanLexushLz_TouchCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, (arg1 & 255u), (arg2 & 255u));
    return result;
}
// 0x1cbec8: CCanLexushLz::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexushLz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanLexushLz7TimeSetEhhhhhh");
extern "C" uint32_t
native_command_CCanLexushLz_TimeSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                    [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                    [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 6u);
    return result;
}
// 0x1cc5be: CCanOpelWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanOpelWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanOpelWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanOpelWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, payload, 2u);
    return result;
}
// 0x1ccac0: CCanFordEdgeExplorerWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordEdgeExplorerWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN22CCanFordEdgeExplorerWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFordEdgeExplorerWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1,
                                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 60u, arg1, arg2);
    return result;
}
// 0x1cd550: CCanToyotaXfy::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXfy_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaXfy6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaXfy_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1cd57e: CCanToyotaXfy::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaXfy5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaXfy_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1cd672: CCanToyotaXfy::XdpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXfy_XdpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaXfy6XdpSetEhh");
extern "C" uint32_t native_command_CCanToyotaXfy_XdpSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, arg1, arg2);
    return result;
}
// 0x1cd95a: CCanLuxgen_Rzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLuxgen_Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLuxgen_Rzc5QueryEhh");
extern "C" uint32_t native_command_CCanLuxgen_Rzc_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1cd96c: CCanLuxgen_Rzc::CarSet(int, int)
extern "C" uint32_t native_command_CCanLuxgen_Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLuxgen_Rzc6CarSetEii");
extern "C" uint32_t native_command_CCanLuxgen_Rzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1ce632: CCanPorsCheDj::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPorsCheDj_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanPorsCheDj6AirKeyEhh");
extern "C" uint32_t native_command_CCanPorsCheDj_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 113u, arg1, arg2);
    return result;
}
// 0x1ce644: CCanPorsCheDj::Query(unsigned char)
extern "C" uint32_t native_command_CCanPorsCheDj_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanPorsCheDj5QueryEh");
extern "C" uint32_t native_command_CCanPorsCheDj_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x1cf13c: CCanNissanBnr::SendCameraKey(unsigned char)
extern "C" uint32_t native_command_CCanNissanBnr_SendCameraKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanNissanBnr13SendCameraKeyEh");
extern "C" uint32_t native_command_CCanNissanBnr_SendCameraKey([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, 2u, arg1);
    return result;
}
// 0x1cfc94: CCanBenzLht::KeyCmd(unsigned char)
extern "C" uint32_t native_command_CCanBenzLht_KeyCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBenzLht6KeyCmdEh");
extern "C" uint32_t native_command_CCanBenzLht_KeyCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 143u, arg1);
    return result;
}
// 0x1cfca2: CCanBenzLht::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzLht_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBenzLht6CarSetEhh");
extern "C" uint32_t native_command_CCanBenzLht_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, arg1, arg2);
    return result;
}
// 0x1cfcb4: CCanBenzLht::AvmCmd(unsigned char)
extern "C" uint32_t native_command_CCanBenzLht_AvmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBenzLht6AvmCmdEh");
extern "C" uint32_t native_command_CCanBenzLht_AvmCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 158u, arg1);
    return result;
}
// 0x1d0bf6: CCanLexusBnr::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusBnr_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexusBnr5QueryEhh");
extern "C" uint32_t native_command_CCanLexusBnr_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1d0c08: CCanLexusBnr::UsbCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusBnr_UsbCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexusBnr6UsbCmdEhh");
extern "C" uint32_t native_command_CCanLexusBnr_UsbCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 197u, arg1, arg2);
    return result;
}
// 0x1d0c1a: CCanLexusBnr::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusBnr_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexusBnr6CarSetEhh");
extern "C" uint32_t native_command_CCanLexusBnr_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1d0c2c: CCanLexusBnr::SwModeSet(unsigned char)
extern "C" uint32_t native_command_CCanLexusBnr_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLexusBnr9SwModeSetEh");
extern "C" uint32_t native_command_CCanLexusBnr_SwModeSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 227u, arg1);
    return result;
}
// 0x1d0c3a: CCanLexusBnr::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLexusBnr_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexusBnr6AirKeyEhh");
extern "C" uint32_t native_command_CCanLexusBnr_AirKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x1d0c4c: CCanLexusBnr::SpeedCmd(unsigned char)
extern "C" uint32_t native_command_CCanLexusBnr_SpeedCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLexusBnr8SpeedCmdEh");
extern "C" uint32_t native_command_CCanLexusBnr_SpeedCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 137u, arg1);
    return result;
}
// 0x1d0c5a: CCanLexusBnr::RpmCmd(unsigned char)
extern "C" uint32_t native_command_CCanLexusBnr_RpmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLexusBnr6RpmCmdEh");
extern "C" uint32_t native_command_CCanLexusBnr_RpmCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1);
    return result;
}
// 0x1d1400: CCanLandRover_Lz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover_Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanLandRover_Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanLandRover_Lz_CarSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1d1418: CCanLandRover_Lz::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover_Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN16CCanLandRover_Lz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanLandRover_Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 6u);
    return result;
}
// 0x1d1936: CCanNissanInfinitiLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanInfinitiLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanNissanInfinitiLz5QueryEhh");
extern "C" uint32_t native_command_CCanNissanInfinitiLz_Query([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1d1948: CCanNissanInfinitiLz::SrcCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanInfinitiLz_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanNissanInfinitiLz6SrcCmdEhh");
extern "C" uint32_t native_command_CCanNissanInfinitiLz_SrcCmd([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 192u, arg1, arg2);
    return result;
}
// 0x1d1eec: CCanWingle6_Od::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanWingle6_Od_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanWingle6_Od6AirKeyEhh");
extern "C" uint32_t native_command_CCanWingle6_Od_AirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1d1efe: CCanWingle6_Od::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanWingle6_Od_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanWingle6_Od5QueryEhh");
extern "C" uint32_t native_command_CCanWingle6_Od_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1d279c: CCanFreemontXc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFreemontXc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanFreemontXc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFreemontXc_AirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 149u, arg1, arg2);
    return result;
}
// 0x1d27ae: CCanFreemontXc::AirRearKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFreemontXc_AirRearKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanFreemontXc10AirRearKeyEhh");
extern "C" uint32_t native_command_CCanFreemontXc_AirRearKey([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 150u, arg1, arg2);
    return result;
}
// 0x1d27c0: CCanFreemontXc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFreemontXc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanFreemontXc6CarSetEhh");
extern "C" uint32_t native_command_CCanFreemontXc_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 151u, arg1, arg2);
    return result;
}
// 0x1d27d2: CCanFreemontXc::AmpCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFreemontXc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN14CCanFreemontXc6AmpCmdEhhhhhhh");
extern "C" uint32_t native_command_CCanFreemontXc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6, [[maybe_unused]] uint32_t arg7) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[7] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg7 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 147u, payload, 7u);
    return result;
}
// 0x1d280e: CCanFreemontXc::Query(unsigned char)
extern "C" uint32_t native_command_CCanFreemontXc_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanFreemontXc5QueryEh");
extern "C" uint32_t native_command_CCanFreemontXc_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 241u, arg1);
    return result;
}
// 0x1d2a06: CCanSAABWc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSAABWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSAABWc6CarSetEhh");
extern "C" uint32_t native_command_CCanSAABWc_CarSet([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 145u, arg1, arg2);
    return result;
}
// 0x1d303c: CCanBwmMiniLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBwmMiniLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBwmMiniLz6CarSetEhh");
extern "C" uint32_t native_command_CCanBwmMiniLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1d3054: CCanBwmMiniLz::CarSet6(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBwmMiniLz_CarSet6(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanBwmMiniLz7CarSet6Ehhhhhh");
extern "C" uint32_t
native_command_CCanBwmMiniLz_CarSet6([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                     [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                     [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                     [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 6u);
    return result;
}
// 0x1d3e44: CCanToyotaXc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaXc_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1d3e56: CCanToyotaXc::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc6AmpSetEhh");
extern "C" uint32_t native_command_CCanToyotaXc_AmpSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1d3e68: CCanToyotaXc::MediaCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXc_MediaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc8MediaCmdEhh");
extern "C" uint32_t native_command_CCanToyotaXc_MediaCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1, arg2);
    return result;
}
// 0x1d3e7a: CCanToyotaXc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaXc_AirKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 113u, arg1, arg2);
    return result;
}
// 0x1d3e8c: CCanToyotaXc::RearAirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXc_RearAirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc10RearAirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaXc_RearAirKey([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 114u, arg1, arg2);
    return result;
}
// 0x1d3e9e: CCanToyotaXc::MKeySet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXc_MKeySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc7MKeySetEhh");
extern "C" uint32_t native_command_CCanToyotaXc_MKeySet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 116u, arg1, arg2);
    return result;
}
// 0x1d3eb0: CCanToyotaXc::CarSet3(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXc_CarSet3(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc7CarSet3Ehh");
extern "C" uint32_t native_command_CCanToyotaXc_CarSet3([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 140u, arg1, arg2);
    return result;
}
// 0x1d3f9a: CCanToyotaXc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaXc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaXc_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1d4656: CCanJaguarLz::Query(unsigned char)
extern "C" uint32_t native_command_CCanJaguarLz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanJaguarLz5QueryEh");
extern "C" uint32_t native_command_CCanJaguarLz_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, arg1);
    return result;
}
// 0x1d46e2: CCanJaguarLz::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJaguarLz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanJaguarLz7TimeSetEhhhhhh");
extern "C" uint32_t
native_command_CCanJaguarLz_TimeSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                    [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                    [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 6u);
    return result;
}
// 0x1d4716: CCanJaguarLz::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJaguarLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanJaguarLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanJaguarLz_AirKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, arg1, arg2);
    return result;
}
// 0x1d4728: CCanJaguarLz::AirSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJaguarLz_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanJaguarLz6AirSetEhh");
extern "C" uint32_t native_command_CCanJaguarLz_AirSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 135u, arg1, arg2);
    return result;
}
// 0x1d4e5e: CCanSubuarLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSubuarLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSubuarLz5QueryEhh");
extern "C" uint32_t native_command_CCanSubuarLz_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1d4e70: CCanSubuarLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSubuarLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSubuarLz6CarSetEhh");
extern "C" uint32_t native_command_CCanSubuarLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1d5b2e: CCanCadillacEscaladeOd::Query(unsigned char)
extern "C" uint32_t native_command_CCanCadillacEscaladeOd_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN22CCanCadillacEscaladeOd5QueryEh");
extern "C" uint32_t native_command_CCanCadillacEscaladeOd_Query([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1);
    return result;
}
// 0x1d6800: CCanSkyWorthRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSkyWorthRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSkyWorthRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 117u, payload, 2u);
    return result;
}
// 0x1d6818: CCanSkyWorthRzc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSkyWorthRzc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSkyWorthRzc6AirKeyEhh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_AirKey([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, payload, 2u);
    return result;
}
// 0x1d6830: CCanSkyWorthRzc::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSkyWorthRzc_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN15CCanSkyWorthRzc7TimeSetEhhhhhhh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6, [[maybe_unused]] uint32_t arg7) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[7] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg7 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 118u, payload, 7u);
    return result;
}
// 0x1d686c: CCanSkyWorthRzc::ParkCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSkyWorthRzc_ParkCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSkyWorthRzc7ParkCmdEhh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_ParkCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 136u, payload, 2u);
    return result;
}
// 0x1d6884: CCanSkyWorthRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSkyWorthRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSkyWorthRzc5QueryEhh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1d6e24: CCanBmwMiniOd::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwMiniOd_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBmwMiniOd9QueryDataEhh");
extern "C" uint32_t native_command_CCanBmwMiniOd_QueryData([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1d6f98: CCanBmwMiniOd::SystemSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwMiniOd_SystemSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN13CCanBmwMiniOd9SystemSetEhhhhh");
extern "C" uint32_t native_command_CCanBmwMiniOd_SystemSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3,
                                                           [[maybe_unused]] uint32_t arg4,
                                                           [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 5u);
    return result;
}
// 0x1d6fc4: CCanBmwMiniOd::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwMiniOd_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN13CCanBmwMiniOd7TimeSetEhhhhh");
extern "C" uint32_t native_command_CCanBmwMiniOd_TimeSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3,
                                                         [[maybe_unused]] uint32_t arg4,
                                                         [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 5u);
    return result;
}
// 0x1d6ff0: CCanBmwMiniOd::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBmwMiniOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBmwMiniOd6CarSetEhh");
extern "C" uint32_t native_command_CCanBmwMiniOd_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 192u, payload, 2u);
    return result;
}
// 0x1d7a22: CCanJiMaiFl::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJiMaiFl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanJiMaiFl6CarSetEhhh");
extern "C" uint32_t native_command_CCanJiMaiFl_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 3u);
    return result;
}
// 0x1d7a84: CCanJiMaiFl::CarSet2(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJiMaiFl_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanJiMaiFl7CarSet2Ehhh");
extern "C" uint32_t native_command_CCanJiMaiFl_CarSet2([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 146u, payload, 3u);
    return result;
}
// 0x1d7dec: CCanBusESSE::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBusESSE_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBusESSE5QueryEhh");
extern "C" uint32_t native_command_CCanBusESSE_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1d89c8: CCanJaguar2Lz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJaguar2Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJaguar2Lz5QueryEhh");
extern "C" uint32_t native_command_CCanJaguar2Lz_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1d8a26: CCanJaguar2Lz::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJaguar2Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanJaguar2Lz7TimeSetEhhhhhh");
extern "C" uint32_t
native_command_CCanJaguar2Lz_TimeSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                     [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                     [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                     [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 6u);
    return result;
}
// 0x1d8a5a: CCanJaguar2Lz::AmpSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJaguar2Lz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN13CCanJaguar2Lz6AmpSetEhhhhhhh");
extern "C" uint32_t native_command_CCanJaguar2Lz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6, [[maybe_unused]] uint32_t arg7) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[7] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg7 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 7u);
    return result;
}
// 0x1d8a96: CCanJaguar2Lz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJaguar2Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJaguar2Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanJaguar2Lz_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1d8dec: CCanIvecoOs48vRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanIvecoOs48vRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanIvecoOs48vRzc5QueryEhh");
extern "C" uint32_t native_command_CCanIvecoOs48vRzc_Query([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1d9bae: CCanToyotaRdw::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRdw_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRdw6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaRdw_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1d9bdc: CCanToyotaRdw::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRdw_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRdw5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaRdw_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1d9d64: CCanToyotaRdw::SpeakCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaRdw_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRdw8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanToyotaRdw_SpeakCmd([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 153u, arg1, arg2);
    return result;
}
// 0x1da55e: CCan_SGMW_Fl::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_SGMW_Fl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCan_SGMW_Fl6CarSetEhh");
extern "C" uint32_t native_command_CCan_SGMW_Fl_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 146u, payload, 2u);
    return result;
}
// 0x1dae28: CCanFiatDj::CarSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFiatDj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN10CCanFiatDj6CarSetEhhhhh");
extern "C" uint32_t
native_command_CCanFiatDj_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                 [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                 [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 5u);
    return result;
}
// 0x1dae54: CCanFiatDj::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFiatDj_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFiatDj6AirKeyEhh");
extern "C" uint32_t native_command_CCanFiatDj_AirKey([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 113u, payload, 2u);
    return result;
}
// 0x1dae6c: CCanFiatDj::RearAirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFiatDj_RearAirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFiatDj10RearAirKeyEhh");
extern "C" uint32_t native_command_CCanFiatDj_RearAirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 119u, payload, 2u);
    return result;
}
// 0x1db860: CCanToyotaPriusLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaPriusLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaPriusLz5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_Query([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1db8b6: CCanToyotaPriusLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaPriusLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaPriusLz6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1db8c8: CCanToyotaPriusLz::SwModeSet(unsigned char)
extern "C" uint32_t native_command_CCanToyotaPriusLz_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanToyotaPriusLz9SwModeSetEh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_SwModeSet([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 227u, arg1);
    return result;
}
// 0x1db8d6: CCanToyotaPriusLz::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaPriusLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaPriusLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_AirKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x1db8e8: CCanToyotaPriusLz::SpeedCmd(unsigned char)
extern "C" uint32_t native_command_CCanToyotaPriusLz_SpeedCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanToyotaPriusLz8SpeedCmdEh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_SpeedCmd([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 137u, arg1);
    return result;
}
// 0x1db8f6: CCanToyotaPriusLz::RpmCmd(unsigned char)
extern "C" uint32_t native_command_CCanToyotaPriusLz_RpmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanToyotaPriusLz6RpmCmdEh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_RpmCmd([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1);
    return result;
}
// 0x1db948: CCanToyotaPriusLz::TrafficCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaPriusLz_TrafficCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaPriusLz10TrafficCmdEhh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_TrafficCmd([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 229u, arg1, arg2);
    return result;
}
// 0x1dbff8: CCanHondaSpiriorLz::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaSpiriorLz_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaSpiriorLz9QueryDataEhh");
extern "C" uint32_t native_command_CCanHondaSpiriorLz_QueryData([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 145u, payload, 2u);
    return result;
}
// 0x1dd046: CCanToyotaBnr::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaBnr_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaBnr6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaBnr_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x1dd058: CCanToyotaBnr::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaBnr_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaBnr5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaBnr_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1dd23c: CCanToyotaBnr::AvmTouch(int, int, int)
extern "C" uint32_t native_command_CCanToyotaBnr_AvmTouch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanToyotaBnr8AvmTouchEiii");
extern "C" uint32_t native_command_CCanToyotaBnr_AvmTouch([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 3u);
    return result;
}
// 0x1ddc2c: CCanLandRover_Rzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover_Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRover_Rzc5QueryEhh");
extern "C" uint32_t native_command_CCanLandRover_Rzc_Query([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1ddc9c: CCanLandRover_Rzc::AcSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover_Rzc_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRover_Rzc5AcSetEhh");
extern "C" uint32_t native_command_CCanLandRover_Rzc_AcSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1ddcb4: CCanLandRover_Rzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover_Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRover_Rzc6CarSetEhh");
extern "C" uint32_t native_command_CCanLandRover_Rzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, payload, 2u);
    return result;
}
// 0x1ddccc: CCanLandRover_Rzc::AcCmd(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover_Rzc_AcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN17CCanLandRover_Rzc5AcCmdEhhhh");
extern "C" uint32_t native_command_CCanLandRover_Rzc_AcCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3,
                                                           [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 51u, payload, 4u);
    return result;
}
// 0x1de34e: CCanBzC200Lz::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBzC200Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanBzC200Lz7TimeSetEhhhhhh");
extern "C" uint32_t
native_command_CCanBzC200Lz_TimeSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                    [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                    [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 135u, payload, 6u);
    return result;
}
// 0x1de382: CCanBzC200Lz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBzC200Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanBzC200Lz5QueryEhh");
extern "C" uint32_t native_command_CCanBzC200Lz_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1dee1e: CCanFordTransitOd::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordTransitOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordTransitOd6CarSetEhh");
extern "C" uint32_t native_command_CCanFordTransitOd_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 200u, payload, 2u);
    return result;
}
// 0x1dee4a: CCanFordTransitOd::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordTransitOd_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordTransitOd6AirKeyEhh");
extern "C" uint32_t native_command_CCanFordTransitOd_AirKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, payload, 2u);
    return result;
}
// 0x1df246: CCanAudiXp::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanAudiXp_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanAudiXp5QueryEhh");
extern "C" uint32_t native_command_CCanAudiXp_Query([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1e0342: CCanFordRp3Xp::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordRp3Xp_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFordRp3Xp6CarSetEhh");
extern "C" uint32_t native_command_CCanFordRp3Xp_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1e0354: CCanFordRp3Xp::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordRp3Xp_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFordRp3Xp5QueryEhh");
extern "C" uint32_t native_command_CCanFordRp3Xp_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1e0614: CCanJnzq24VTS::CarSet(int, int)
extern "C" uint32_t native_command_CCanJnzq24VTS_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJnzq24VTS6CarSetEii");
extern "C" uint32_t native_command_CCanJnzq24VTS_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, payload, 2u);
    return result;
}
// 0x1e0a82: CCanBaicYuanbaoFl::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicYuanbaoFl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanBaicYuanbaoFl6CarSetEhh");
extern "C" uint32_t native_command_CCanBaicYuanbaoFl_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 200u, payload, 2u);
    return result;
}
// 0x1e0ad2: CCanBaicYuanbaoFl::AirKey(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicYuanbaoFl_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN17CCanBaicYuanbaoFl6AirKeyEhhhh");
extern "C" uint32_t native_command_CCanBaicYuanbaoFl_AirKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3,
                                                            [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 4u);
    return result;
}
// 0x1e0af6: CCanBaicYuanbaoFl::SpeakCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicYuanbaoFl_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanBaicYuanbaoFl8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanBaicYuanbaoFl_SpeakCmd([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 201u, payload, 2u);
    return result;
}
// 0x1e10c6: CCanHondaAccord9Dj::AudioCmd(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaAccord9Dj_AudioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN18CCanHondaAccord9Dj8AudioCmdEhhhh");
extern "C" uint32_t native_command_CCanHondaAccord9Dj_AudioCmd([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3,
                                                               [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, payload, 4u);
    return result;
}
// 0x1e15de: CCanLandRoverFreelander_Lz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRoverFreelander_Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN26CCanLandRoverFreelander_Lz6CarSetEhh");
extern "C" uint32_t
native_command_CCanLandRoverFreelander_Lz_CarSet([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1e15f6: CCanLandRoverFreelander_Lz::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRoverFreelander_Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN26CCanLandRoverFreelander_Lz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanLandRoverFreelander_Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 6u);
    return result;
}
// 0x1e22c0: CCanToyotaAlphaTy::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaAlphaTy_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanToyotaAlphaTy6CarSetEhhh");
extern "C" uint32_t native_command_CCanToyotaAlphaTy_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 146u, payload, 3u);
    return result;
}
// 0x1e22dc: CCanToyotaAlphaTy::WindowCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaAlphaTy_WindowCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaAlphaTy9WindowCmdEhh");
extern "C" uint32_t native_command_CCanToyotaAlphaTy_WindowCmd([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 161u, payload, 2u);
    return result;
}
// 0x1e22f4: CCanToyotaAlphaTy::SpeakCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaAlphaTy_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaAlphaTy8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanToyotaAlphaTy_SpeakCmd([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 162u, payload, 2u);
    return result;
}
// 0x1e2dc0: CCanAudi2Lz::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAudi2Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN11CCanAudi2Lz7TimeSetEhhhhhh");
extern "C" uint32_t
native_command_CCanAudi2Lz_TimeSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                   [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                   [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                   [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 192u, payload, 6u);
    return result;
}
// 0x1e2df4: CCanAudi2Lz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAudi2Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAudi2Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanAudi2Lz_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 192u, payload, 2u);
    return result;
}
// 0x1e37d2: CCanMaserati13_19Lz::Query(unsigned char)
extern "C" uint32_t native_command_CCanMaserati13_19Lz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN19CCanMaserati13_19Lz5QueryEh");
extern "C" uint32_t native_command_CCanMaserati13_19Lz_Query([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, arg1);
    return result;
}
// 0x1e3814: CCanMaserati13_19Lz::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMaserati13_19Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN19CCanMaserati13_19Lz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanMaserati13_19Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 6u);
    return result;
}
// 0x1e3848: CCanMaserati13_19Lz::AmpSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMaserati13_19Lz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN19CCanMaserati13_19Lz6AmpSetEhhhhhhh");
extern "C" uint32_t native_command_CCanMaserati13_19Lz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6, [[maybe_unused]] uint32_t arg7) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[7] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg7 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 7u);
    return result;
}
// 0x1e3884: CCanMaserati13_19Lz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMaserati13_19Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN19CCanMaserati13_19Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanMaserati13_19Lz_CarSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1e4118: CCanMaserati04_12Lz::Query(unsigned char)
extern "C" uint32_t native_command_CCanMaserati04_12Lz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN19CCanMaserati04_12Lz5QueryEh");
extern "C" uint32_t native_command_CCanMaserati04_12Lz_Query([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 255u, arg1);
    return result;
}
// 0x1e42f0: CCanMaserati04_12Lz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMaserati04_12Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN19CCanMaserati04_12Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanMaserati04_12Lz_CarSet([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1e4b44: CCanBenzVitoLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzVitoLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBenzVitoLz5QueryEhh");
extern "C" uint32_t native_command_CCanBenzVitoLz_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1e4bd4: CCanBenzVitoLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzVitoLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBenzVitoLz6CarSetEhh");
extern "C" uint32_t native_command_CCanBenzVitoLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1e4bec: CCanBenzVitoLz::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzVitoLz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN14CCanBenzVitoLz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanBenzVitoLz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 6u);
    return result;
}
// 0x1e6610: CCanBenzSpinterMrw::ClockCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzSpinterMrw_ClockCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanBenzSpinterMrw8ClockCmdEhh");
extern "C" uint32_t native_command_CCanBenzSpinterMrw_ClockCmd([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 160u, payload, 2u);
    return result;
}
// 0x1e6628: CCanBenzSpinterMrw::LbCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBenzSpinterMrw_LbCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanBenzSpinterMrw5LbCmdEhh");
extern "C" uint32_t native_command_CCanBenzSpinterMrw_LbCmd([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 161u, payload, 2u);
    return result;
}
// 0x1e7692: CCanBaicEleOd::CarSet2(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicEleOd_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBaicEleOd7CarSet2Ehhh");
extern "C" uint32_t native_command_CCanBaicEleOd_CarSet2([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, payload, 3u);
    return result;
}
// 0x1e76ae: CCanBaicEleOd::SpeechCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicEleOd_SpeechCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBaicEleOd9SpeechCmdEhh");
extern "C" uint32_t native_command_CCanBaicEleOd_SpeechCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 143u, payload, 2u);
    return result;
}
// 0x1e76c6: CCanBaicEleOd::AirKey(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicEleOd_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN13CCanBaicEleOd6AirKeyEhhhhh");
extern "C" uint32_t native_command_CCanBaicEleOd_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3,
                                                        [[maybe_unused]] uint32_t arg4,
                                                        [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, payload, 5u);
    return result;
}
// 0x1e833e: CCanLincolnOd::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd6AirKeyEhh");
extern "C" uint32_t native_command_CCanLincolnOd_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 149u, arg1, arg2);
    return result;
}
// 0x1e8350: CCanLincolnOd::AirRearKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_AirRearKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd10AirRearKeyEhh");
extern "C" uint32_t native_command_CCanLincolnOd_AirRearKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 150u, arg1, arg2);
    return result;
}
// 0x1e8362: CCanLincolnOd::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd6CarSetEhh");
extern "C" uint32_t native_command_CCanLincolnOd_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 151u, arg1, arg2);
    return result;
}
// 0x1e8374: CCanLincolnOd::AmpCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN13CCanLincolnOd6AmpCmdEhhhhhhh");
extern "C" uint32_t native_command_CCanLincolnOd_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6, [[maybe_unused]] uint32_t arg7) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[7] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg7 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 147u, payload, 7u);
    return result;
}
// 0x1e83b0: CCanLincolnOd::SrcCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd6SrcCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_SrcCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1e83c2: CCanLincolnOd::RadioCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_RadioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd8RadioCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_RadioCmd([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 161u, arg1, arg2);
    return result;
}
// 0x1e83d4: CCanLincolnOd::CdCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_CdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd5CdCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_CdCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 163u, arg1, arg2);
    return result;
}
// 0x1e83e6: CCanLincolnOd::ChairCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_ChairCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd8ChairCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_ChairCmd([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 192u, arg1, arg2);
    return result;
}
// 0x1e83f8: CCanLincolnOd::MimaCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_MimaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanLincolnOd7MimaCmdEhhhhhh");
extern "C" uint32_t
native_command_CCanLincolnOd_MimaCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                     [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                     [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                     [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 193u, payload, 6u);
    return result;
}
// 0x1e842c: CCanLincolnOd::ParkCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_ParkCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd7ParkCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_ParkCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 208u, arg1, arg2);
    return result;
}
// 0x1e843e: CCanLincolnOd::Query(unsigned char)
extern "C" uint32_t native_command_CCanLincolnOd_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanLincolnOd5QueryEh");
extern "C" uint32_t native_command_CCanLincolnOd_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 241u, arg1);
    return result;
}
// 0x1e88a2: CCanOpelOldXp::PowSta(unsigned char)
extern "C" uint32_t native_command_CCanOpelOldXp_PowSta(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanOpelOldXp6PowStaEh");
extern "C" uint32_t native_command_CCanOpelOldXp_PowSta([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, arg1);
    return result;
}
// 0x1e88da: CCanOpelOldXp::KeyCtl(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanOpelOldXp_KeyCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanOpelOldXp6KeyCtlEhh");
extern "C" uint32_t native_command_CCanOpelOldXp_KeyCtl([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1e88ec: CCanOpelOldXp::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanOpelOldXp_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanOpelOldXp5QueryEhh");
extern "C" uint32_t native_command_CCanOpelOldXp_Query([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1e8c7e: CCanSailSky32Ts::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSailSky32Ts_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSailSky32Ts6CarSetEhh");
extern "C" uint32_t native_command_CCanSailSky32Ts_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1e8c96: CCanSailSky32Ts::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSailSky32Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSailSky32Ts5QueryEhh");
extern "C" uint32_t native_command_CCanSailSky32Ts_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1e9a50: CCanPorscheMrw::CarSet(unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPorscheMrw_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN14CCanPorscheMrw6CarSetEhhhh");
extern "C" uint32_t native_command_CCanPorscheMrw_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3,
                                                         [[maybe_unused]] uint32_t arg4) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[4] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 4u);
    return result;
}
// 0x1e9a74: CCanPorscheMrw::AvmCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPorscheMrw_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanPorscheMrw6AvmCmdEhh");
extern "C" uint32_t native_command_CCanPorscheMrw_AvmCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 149u, payload, 2u);
    return result;
}
// 0x1e9a8c: CCanPorscheMrw::CarSet2(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPorscheMrw_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanPorscheMrw7CarSet2Ehhh");
extern "C" uint32_t native_command_CCanPorscheMrw_CarSet2([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 150u, payload, 3u);
    return result;
}
// 0x1ea1ec: CCanNissanBy::CarSet2(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanBy_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanBy7CarSet2Ehh");
extern "C" uint32_t native_command_CCanNissanBy_CarSet2([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1ea416: CCanNissanBy::CarSet3(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanBy_CarSet3(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanBy7CarSet3Ehh");
extern "C" uint32_t native_command_CCanNissanBy_CarSet3([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 228u, payload, 2u);
    return result;
}
// 0x1eaee2: CCanToyotaLandCruiserLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_Query([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1,
                                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1eaf38: CCanToyotaLandCruiserLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                                  [[maybe_unused]] uint32_t arg1,
                                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1eaf4a: CCanToyotaLandCruiserLz::SwModeSet(unsigned char)
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN23CCanToyotaLandCruiserLz9SwModeSetEh");
extern "C" uint32_t
native_command_CCanToyotaLandCruiserLz_SwModeSet([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 227u, arg1);
    return result;
}
// 0x1eaf58: CCanToyotaLandCruiserLz::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_AirKey([[maybe_unused]] uint32_t arg0,
                                                                  [[maybe_unused]] uint32_t arg1,
                                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x1eaf6a: CCanToyotaLandCruiserLz::SpeedCmd(unsigned char)
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_SpeedCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN23CCanToyotaLandCruiserLz8SpeedCmdEh");
extern "C" uint32_t
native_command_CCanToyotaLandCruiserLz_SpeedCmd([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 137u, arg1);
    return result;
}
// 0x1eaf78: CCanToyotaLandCruiserLz::RpmCmd(unsigned char)
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_RpmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN23CCanToyotaLandCruiserLz6RpmCmdEh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_RpmCmd([[maybe_unused]] uint32_t arg0,
                                                                  [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, arg1);
    return result;
}
// 0x1eafde: CCanToyotaLandCruiserLz::TrafficCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_TrafficCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz10TrafficCmdEhh");
extern "C" uint32_t
native_command_CCanToyotaLandCruiserLz_TrafficCmd([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 229u, arg1, arg2);
    return result;
}
// 0x1eaff0: CCanToyotaLandCruiserLz::AvmTouch(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_AvmTouch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz8AvmTouchEhh");
extern "C" uint32_t
native_command_CCanToyotaLandCruiserLz_AvmTouch([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 134u, arg1, arg2);
    return result;
}
// 0x1eb1de: CCanJnzqStcTS::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanJnzqStcTS_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJnzqStcTS6CarSetEhh");
extern "C" uint32_t native_command_CCanJnzqStcTS_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1eca94: CCanFordMustangLz::SendCmd(unsigned char)
extern "C" uint32_t native_command_CCanFordMustangLz_SendCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanFordMustangLz7SendCmdEh");
extern "C" uint32_t native_command_CCanFordMustangLz_SendCmd([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, 161u, arg1);
    return result;
}
// 0x1ed038: CCanFordMustangLz::AutoParkCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMustangLz_AutoParkCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz11AutoParkCmdEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_AutoParkCmd([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1,
                                                                 [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 197u, arg1, arg2);
    return result;
}
// 0x1ed04a: CCanFordMustangLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMustangLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz6CarSetEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1ed05c: CCanFordMustangLz::CdCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMustangLz_CdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz5CdCmdEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_CdCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 192u, arg1, arg2);
    return result;
}
// 0x1ed06e: CCanFordMustangLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMustangLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz5QueryEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_Query([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1ed170: CCanFordMustangLz::PanKeyCmd(unsigned char)
extern "C" uint32_t native_command_CCanFordMustangLz_PanKeyCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanFordMustangLz9PanKeyCmdEh");
extern "C" uint32_t native_command_CCanFordMustangLz_PanKeyCmd([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 201u, arg1);
    return result;
}
// 0x1ed17e: CCanFordMustangLz::ChairCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMustangLz_ChairCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz8ChairCmdEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_ChairCmd([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 196u, arg1, arg2);
    return result;
}
// 0x1ed190: CCanFordMustangLz::PassWordCmd(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFordMustangLz_PassWordCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN17CCanFordMustangLz11PassWordCmdEhhhhhh");
extern "C" uint32_t native_command_CCanFordMustangLz_PassWordCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 195u, payload, 6u);
    return result;
}
// 0x1edd3e: CCan_BaicQd_Fl::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_BaicQd_Fl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_BaicQd_Fl6CarSetEhh");
extern "C" uint32_t native_command_CCan_BaicQd_Fl_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 146u, payload, 2u);
    return result;
}
// 0x1ee74c: CCanAlfaRomeoLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAlfaRomeoLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanAlfaRomeoLz5QueryEhh");
extern "C" uint32_t native_command_CCanAlfaRomeoLz_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1ee7aa: CCanAlfaRomeoLz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanAlfaRomeoLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanAlfaRomeoLz6CarSetEhh");
extern "C" uint32_t native_command_CCanAlfaRomeoLz_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1eebf8: CCanBaicYxX5Ts::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicYxX5Ts_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicYxX5Ts6CarSetEhh");
extern "C" uint32_t native_command_CCanBaicYxX5Ts_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 2u);
    return result;
}
// 0x1eec10: CCanBaicYxX5Ts::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaicYxX5Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicYxX5Ts5QueryEhh");
extern "C" uint32_t native_command_CCanBaicYxX5Ts_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1ef426: CCan_WanXiang_Fl::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_WanXiang_Fl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCan_WanXiang_Fl6CarSetEhh");
extern "C" uint32_t native_command_CCan_WanXiang_Fl_CarSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 146u, payload, 2u);
    return result;
}
// 0x1eff40: CCanNissanInfiniti2Lz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanInfiniti2Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanNissanInfiniti2Lz5QueryEhh");
extern "C" uint32_t native_command_CCanNissanInfiniti2Lz_Query([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1effba: CCanNissanInfiniti2Lz::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanInfiniti2Lz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanNissanInfiniti2Lz6AirKeyEhh");
extern "C" uint32_t native_command_CCanNissanInfiniti2Lz_AirKey([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 197u, arg1, arg2);
    return result;
}
// 0x1f0616: CCanSLOutLanderYs::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSLOutLanderYs_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanSLOutLanderYs5QueryEhh");
extern "C" uint32_t native_command_CCanSLOutLanderYs_Query([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1f066c: CCanSLOutLanderYs::AMP_Set(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSLOutLanderYs_AMP_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanSLOutLanderYs7AMP_SetEhh");
extern "C" uint32_t native_command_CCanSLOutLanderYs_AMP_Set([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 132u, arg1, arg2);
    return result;
}
// 0x1f067e: CCanSLOutLanderYs::Car_Set(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSLOutLanderYs_Car_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanSLOutLanderYs7Car_SetEhh");
extern "C" uint32_t native_command_CCanSLOutLanderYs_Car_Set([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1f0690: CCanSLOutLanderYs::CarType_Set(unsigned char)
extern "C" uint32_t native_command_CCanSLOutLanderYs_CarType_Set(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanSLOutLanderYs11CarType_SetEh");
extern "C" uint32_t native_command_CCanSLOutLanderYs_CarType_Set([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1);
    return result;
}
// 0x1f1094: CCanLandRover2Lz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover2Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanLandRover2Lz5QueryEhh");
extern "C" uint32_t native_command_CCanLandRover2Lz_Query([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1f111c: CCanLandRover2Lz::SrcCmd(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover2Lz_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanLandRover2Lz6SrcCmdEhhh");
extern "C" uint32_t native_command_CCanLandRover2Lz_SrcCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 130u, payload, 3u);
    return result;
}
// 0x1f116e: CCanLandRover2Lz::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover2Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanLandRover2Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanLandRover2Lz_CarSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, arg1, arg2);
    return result;
}
// 0x1f1180: CCanLandRover2Lz::PankeyCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanLandRover2Lz_PankeyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanLandRover2Lz9PankeyCmdEhh");
extern "C" uint32_t native_command_CCanLandRover2Lz_PankeyCmd([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1f2e8c: CCanToyotaTs::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaTs_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTs6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaTs_CarSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1f2eec: CCanToyotaTs::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaTs_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTs6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaTs_AirKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 199u, arg1, arg2);
    return result;
}
// 0x1f2efe: CCanToyotaTs::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaTs_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTs5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaTs_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1f3156: CCanToyotaTs::SpeakCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaTs_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTs8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanToyotaTs_SpeakCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, arg1, arg2);
    return result;
}
// 0x1f3878: CCanPeroduaRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanPeroduaRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanPeroduaRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanPeroduaRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, arg1, arg2);
    return result;
}
// 0x1f3fa4: CCanMahinddaRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanMahinddaRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanMahinddaRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanMahinddaRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 128u, payload, 2u);
    return result;
}
// 0x1f4b94: CCan_NewGoNow_Fl::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_NewGoNow_Fl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCan_NewGoNow_Fl6CarSetEhh");
extern "C" uint32_t native_command_CCan_NewGoNow_Fl_CarSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 146u, payload, 2u);
    return result;
}
// 0x1f58e2: CCanNissanTeanaLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanTeanaLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanTeanaLz5QueryEhh");
extern "C" uint32_t native_command_CCanNissanTeanaLz_Query([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1f595c: CCanNissanTeanaLz::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanTeanaLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanTeanaLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanNissanTeanaLz_AirKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 197u, arg1, arg2);
    return result;
}
// 0x1f59c8: CCanNissanTeanaLz::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanTeanaLz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanTeanaLz6AmpSetEhh");
extern "C" uint32_t native_command_CCanNissanTeanaLz_AmpSet([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 201u, arg1, arg2);
    return result;
}
// 0x1f59da: CCanNissanTeanaLz::DevKey(unsigned char)
extern "C" uint32_t native_command_CCanNissanTeanaLz_DevKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanNissanTeanaLz6DevKeyEh");
extern "C" uint32_t native_command_CCanNissanTeanaLz_DevKey([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, arg1);
    return result;
}
// 0x1f5e22: CCanCayenneTd::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCayenneTd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanCayenneTd6CarSetEhh");
extern "C" uint32_t native_command_CCanCayenneTd_CarSet([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 2u);
    return result;
}
// 0x1f5e3a: CCanCayenneTd::TimeSet(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanCayenneTd_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanCayenneTd7TimeSetEhhhhhh");
extern "C" uint32_t
native_command_CCanCayenneTd_TimeSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                     [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                                     [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                                     [[maybe_unused]] uint32_t arg6) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[6] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg6 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 198u, payload, 6u);
    return result;
}
// 0x1f60a6: CCanSubuarWc::CarTypeSet()
extern "C" uint32_t native_command_CCanSubuarWc_CarTypeSet([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN12CCanSubuarWc10CarTypeSetEv");
extern "C" uint32_t native_command_CCanSubuarWc_CarTypeSet([[maybe_unused]] uint32_t arg0) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((1u >> 0) & 255u)),
                          static_cast<uint8_t>(((81u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, payload, 2u);
    return result;
}
// 0x1f60cc: CCanSubuarWc::CameraSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanSubuarWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSubuarWc9CameraSetEhhh");
extern "C" uint32_t native_command_CCanSubuarWc_CameraSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 250u, payload, 3u);
    return result;
}
// 0x1f68c2: CCanHondaCivicLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanHondaCivicLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanHondaCivicLz5QueryEhh");
extern "C" uint32_t native_command_CCanHondaCivicLz_Query([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1f6926: CCanHondaCivicLz::PankeyCmd(unsigned char)
extern "C" uint32_t native_command_CCanHondaCivicLz_PankeyCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN16CCanHondaCivicLz9PankeyCmdEh");
extern "C" uint32_t native_command_CCanHondaCivicLz_PankeyCmd([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 48u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result = reinterpret_cast<Fn>(uintptr_t(target))(arg0, 194u, arg1);
    return result;
}
// 0x1f7228: CCan_Naveco_Ts::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Naveco_Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Naveco_Ts5QueryEhh");
extern "C" uint32_t native_command_CCan_Naveco_Ts_Query([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1f72e6: CCan_Naveco_Ts::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Naveco_Ts_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Naveco_Ts6AirCmdEhh");
extern "C" uint32_t native_command_CCan_Naveco_Ts_AirCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, payload, 2u);
    return result;
}
// 0x1f72fe: CCan_Naveco_Ts::SpeechCmd(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Naveco_Ts_SpeechCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Naveco_Ts9SpeechCmdEhhh");
extern "C" uint32_t native_command_CCan_Naveco_Ts_SpeechCmd([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, payload, 3u);
    return result;
}
// 0x1f855a: CCanToyotaTd::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaTd_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTd6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaTd_AirKey([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 224u, arg1, arg2);
    return result;
}
// 0x1f856c: CCanToyotaTd::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaTd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTd5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaTd_Query([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1f8814: CCanToyotaTd::AvmTouch(int, int, int)
extern "C" uint32_t native_command_CCanToyotaTd_AvmTouch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanToyotaTd8AvmTouchEiii");
extern "C" uint32_t native_command_CCanToyotaTd_AvmTouch([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 133u, payload, 3u);
    return result;
}
// 0x1f8830: CCanToyotaTd::DriveMdeo(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaTd_DriveMdeo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTd9DriveMdeoEhh");
extern "C" uint32_t native_command_CCanToyotaTd_DriveMdeo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 139u, payload, 2u);
    return result;
}
// 0x1f8848: CCanToyotaTd::CanSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanToyotaTd_CanSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTd6CanSetEhh");
extern "C" uint32_t native_command_CCanToyotaTd_CanSet([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 141u, payload, 2u);
    return result;
}
// 0x1f8e02: CCanShacManRzc::QueryData(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanShacManRzc_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanShacManRzc9QueryDataEhh");
extern "C" uint32_t native_command_CCanShacManRzc_QueryData([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1f8e1a: CCanShacManRzc::AirKey(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanShacManRzc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN14CCanShacManRzc6AirKeyEhhhhh");
extern "C" uint32_t native_command_CCanShacManRzc_AirKey([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3,
                                                         [[maybe_unused]] uint32_t arg4,
                                                         [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 138u, payload, 5u);
    return result;
}
// 0x1f999e: CCanInfinitiRzc::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanInfinitiRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanInfinitiRzc5QueryEhh");
extern "C" uint32_t native_command_CCanInfinitiRzc_Query([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1f99fe: CCanInfinitiRzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanInfinitiRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanInfinitiRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanInfinitiRzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 131u, payload, 2u);
    return result;
}
// 0x1f9a2a: CCanInfinitiRzc::AirKey(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanInfinitiRzc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN15CCanInfinitiRzc6AirKeyEhhhhh");
extern "C" uint32_t native_command_CCanInfinitiRzc_AirKey([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3,
                                                          [[maybe_unused]] uint32_t arg4,
                                                          [[maybe_unused]] uint32_t arg5) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[5] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg4 >> 0) & 255u) << 0)) >> 0) & 255u)),
                          static_cast<uint8_t>(((((((arg5 >> 0) & 255u) << 0)) >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 225u, payload, 5u);
    return result;
}
// 0x1fa4fe: CCan_Zlzk_Yjy01_Ts::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Zlzk_Yjy01_Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts5QueryEhh");
extern "C" uint32_t native_command_CCan_Zlzk_Yjy01_Ts_Query([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1fa58e: CCan_Zlzk_Yjy01_Ts::CarSet(unsigned char, unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Zlzk_Yjy01_Ts_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts6CarSetEhhh");
extern "C" uint32_t native_command_CCan_Zlzk_Yjy01_Ts_CarSet([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[3] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg3 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 161u, payload, 3u);
    return result;
}
// 0x1fb010: CCanDffgSx5Xzc::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanDffgSx5Xzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanDffgSx5Xzc6CarSetEhh");
extern "C" uint32_t native_command_CCanDffgSx5Xzc_CarSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 32u, payload, 2u);
    return result;
}
// 0x1fb5c6: CCanG2Ts::Query(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanG2Ts_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanG2Ts5QueryEhh");
extern "C" uint32_t native_command_CCanG2Ts_Query([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1fb6b8: CCanG2Ts::KeyCmd(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanG2Ts_KeyCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanG2Ts6KeyCmdEhh");
extern "C" uint32_t native_command_CCanG2Ts_KeyCmd([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 160u, payload, 2u);
    return result;
}
// 0x1fb6d0: CCanG2Ts::AirCmd(unsigned char, unsigned char)
extern "C" uint32_t
native_command_CCanG2Ts_AirCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanG2Ts6AirCmdEhh");
extern "C" uint32_t native_command_CCanG2Ts_AirCmd([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 161u, payload, 2u);
    return result;
}
// 0x1fc0da: CCanNissanCimaLz::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanCimaLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanNissanCimaLz5QueryEhh");
extern "C" uint32_t native_command_CCanNissanCimaLz_Query([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, arg1, arg2);
    return result;
}
// 0x1fc12c: CCanNissanCimaLz::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanCimaLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanNissanCimaLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanNissanCimaLz_AirKey([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 197u, arg1, arg2);
    return result;
}
// 0x1fc154: CCanNissanCimaLz::AmpSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanNissanCimaLz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanNissanCimaLz6AmpSetEhh");
extern "C" uint32_t native_command_CCanNissanCimaLz_AmpSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 201u, arg1, arg2);
    return result;
}
// 0x1fc3b6: CCanDaFaWc::CameraCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanDaFaWc_CameraCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanDaFaWc9CameraCmdEhh");
extern "C" uint32_t native_command_CCanDaFaWc_CameraCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x1fd044: CCanBaoTengWc::CarType(unsigned char)
extern "C" uint32_t native_command_CCanBaoTengWc_CarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanBaoTengWc7CarTypeEh");
extern "C" uint32_t native_command_CCanBaoTengWc_CarType([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((49u >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 36u, payload, 2u);
    return result;
}
// 0x1fd0a0: CCanBaoTengWc::AirKey(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaoTengWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBaoTengWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanBaoTengWc_AirKey([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 61u, arg1, arg2);
    return result;
}
// 0x1fd0b2: CCanBaoTengWc::CameraCmd(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanBaoTengWc_CameraCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBaoTengWc9CameraCmdEhh");
extern "C" uint32_t native_command_CCanBaoTengWc_CameraCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 52u);
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 253u, arg1, arg2);
    return result;
}
// 0x1fd24c: CCan_Beiben_BB94_Ts::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Beiben_BB94_Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN19CCan_Beiben_BB94_Ts5QueryEhh");
extern "C" uint32_t native_command_CCan_Beiben_BB94_Ts_Query([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
// 0x1fd9be: CCanFotonOd::CarSet(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFotonOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFotonOd6CarSetEhh");
extern "C" uint32_t native_command_CCanFotonOd_CarSet([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 200u, payload, 2u);
    return result;
}
// 0x1fd9d6: CCanFotonOd::CarSet2(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCanFotonOd_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFotonOd7CarSet2Ehh");
extern "C" uint32_t native_command_CCanFotonOd_CarSet2([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 202u, payload, 2u);
    return result;
}
// 0x1fde4c: CCan_Shudu_8686_Ts::Query(unsigned char, unsigned char)
extern "C" uint32_t native_command_CCan_Shudu_8686_Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCan_Shudu_8686_Ts5QueryEhh");
extern "C" uint32_t native_command_CCan_Shudu_8686_Ts_Query([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2) {
    const auto target = read_pointer(read_pointer(arg0) + 44u);
    uint8_t payload[2] = {static_cast<uint8_t>(((arg1 >> 0) & 255u)),
                          static_cast<uint8_t>(((arg2 >> 0) & 255u))};
    using Fn = uint32_t (*)(uint32_t, uint32_t, uint8_t*, uint32_t);
    [[maybe_unused]] const auto result =
        reinterpret_cast<Fn>(uintptr_t(target))(arg0, 144u, payload, 2u);
    return result;
}
