// Scalar accessors and small native interface operations.
// ABI: ARM32 AAPCS core-register arguments; no host-pointer widening.
#include <stdint.h>
#include <string.h>
static_assert(sizeof(void*) == 4, "This file implements the original ARM32 ABI");
namespace {
template <class T> T read_value(uint32_t base, uint32_t offset) {
    T value;
    memcpy(&value, reinterpret_cast<const void*>(uintptr_t(base + offset)), sizeof value);
    return value;
}
template <class T> void write_value(uint32_t base, uint32_t offset, T value) {
    memcpy(reinterpret_cast<void*>(uintptr_t(base + offset)), &value, sizeof value);
}
} // namespace

// Original: 0xc7f80, 4 bytes; CSimpleFile::Read(void*, unsigned int)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CSimpleFile_Read([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CSimpleFile4ReadEPvj");
extern "C" uint32_t can59_leaf_CSimpleFile_Read([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0xc7f84, 4 bytes; CSimpleFile::Write(void*, unsigned int)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CSimpleFile_Write([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CSimpleFile5WriteEPvj");
extern "C" uint32_t can59_leaf_CSimpleFile_Write([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0xc7f88, 4 bytes; CSimpleFile::Seek(long, unsigned int)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CSimpleFile_Seek([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CSimpleFile4SeekElj");
extern "C" uint32_t can59_leaf_CSimpleFile_Seek([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0xc7fae, 4 bytes; CCom::GetAvalidList(char**)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCom_GetAvalidList(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN4CCom13GetAvalidListEPPc");
extern "C" uint32_t can59_leaf_CCom_GetAvalidList([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0xc7fb2, 4 bytes; CCom::Open(char const*, unsigned int)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCom_Open([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                     [[maybe_unused]] uint32_t arg2,
                     [[maybe_unused]] uint32_t arg3) __asm__("_ZN4CCom4OpenEPKcj");
extern "C" uint32_t can59_leaf_CCom_Open([[maybe_unused]] uint32_t arg0,
                                         [[maybe_unused]] uint32_t arg1,
                                         [[maybe_unused]] uint32_t arg2,
                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0xc7fda, 4 bytes; CCom::SendData(unsigned char*, unsigned int)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCom_SendData([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN4CCom8SendDataEPhj");
extern "C" uint32_t can59_leaf_CCom_SendData([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0xc7fde, 4 bytes; CCom::GetData(unsigned char*, unsigned int)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCom_GetData([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                        [[maybe_unused]] uint32_t arg2,
                        [[maybe_unused]] uint32_t arg3) __asm__("_ZN4CCom7GetDataEPhj");
extern "C" uint32_t can59_leaf_CCom_GetData([[maybe_unused]] uint32_t arg0,
                                            [[maybe_unused]] uint32_t arg1,
                                            [[maybe_unused]] uint32_t arg2,
                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0xca490, 2 bytes; CCanVolkswagen::SendCmd(unsigned char, unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVolkswagen_SendCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanVolkswagen7SendCmdEhh");
extern "C" uint32_t can59_leaf_CCanVolkswagen_SendCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x11baf4, 4 bytes; CCanGolfBase::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGolfBase_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanGolfBase4StopEv");
extern "C" uint32_t can59_leaf_CCanGolfBase_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x11fefe, 2 bytes; CCanToyota::VolSet()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanToyota_VolSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanToyota6VolSetEv");
extern "C" uint32_t can59_leaf_CCanToyota_VolSet([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x12361a, 2 bytes; CCanGM::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGM_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                       [[maybe_unused]] uint32_t arg2,
                       [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanGM4StopEv");
extern "C" uint32_t can59_leaf_CCanGM_Stop([[maybe_unused]] uint32_t arg0,
                                           [[maybe_unused]] uint32_t arg1,
                                           [[maybe_unused]] uint32_t arg2,
                                           [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x124444, 2 bytes; CCanGM::DealVer(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGM_DealVer([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanGM7DealVerEPh");
extern "C" uint32_t can59_leaf_CCanGM_DealVer([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x124446, 2 bytes; CCanGM::DealCarInfo1(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGM_DealCarInfo1(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanGM12DealCarInfo1EPh");
extern "C" uint32_t can59_leaf_CCanGM_DealCarInfo1([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x124448, 2 bytes; CCanGM::DealCarInfo2(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGM_DealCarInfo2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanGM12DealCarInfo2EPh");
extern "C" uint32_t can59_leaf_CCanGM_DealCarInfo2([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x125f14, 2 bytes; CCanAccord::AjustUnicode(char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAccord_AjustUnicode(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanAccord12AjustUnicodeEPc");
extern "C" uint32_t can59_leaf_CCanAccord_AjustUnicode([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x12647c, 4 bytes; CCanSailWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSailWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSailWc4StopEv");
extern "C" uint32_t can59_leaf_CCanSailWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1266d8, 4 bytes; CCanPSA::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanPSA_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                        [[maybe_unused]] uint32_t arg2,
                        [[maybe_unused]] uint32_t arg3) __asm__("_ZN7CCanPSA4StopEv");
extern "C" uint32_t can59_leaf_CCanPSA_Stop([[maybe_unused]] uint32_t arg0,
                                            [[maybe_unused]] uint32_t arg1,
                                            [[maybe_unused]] uint32_t arg2,
                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12755e, 2 bytes; CCanPSA::DealVer(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanPSA_DealVer([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN7CCanPSA7DealVerEPh");
extern "C" uint32_t can59_leaf_CCanPSA_DealVer([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x127560, 2 bytes; CCanPSA::DealACCMode(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanPSA_DealACCMode(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN7CCanPSA11DealACCModeEPh");
extern "C" uint32_t can59_leaf_CCanPSA_DealACCMode([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x127fbc, 4 bytes; CCanTS::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTS_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                       [[maybe_unused]] uint32_t arg2,
                       [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanTS4StopEv");
extern "C" uint32_t can59_leaf_CCanTS_Stop([[maybe_unused]] uint32_t arg0,
                                           [[maybe_unused]] uint32_t arg1,
                                           [[maybe_unused]] uint32_t arg2,
                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x127fc0, 4 bytes; CCanTS::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTS_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanTS14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanTS_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12869e, 2 bytes; CCanTS::DealRadar(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTS_DealRadar([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanTS9DealRadarEPh");
extern "C" uint32_t can59_leaf_CCanTS_DealRadar([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x128864, 4 bytes; CCanTS::CalcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTS_CalcRadar([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanTS9CalcRadarEh");
extern "C" uint32_t can59_leaf_CCanTS_CalcRadar([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12a5a0, 16 bytes; CCanHyundai::GetEQ(HyundaiEQ&)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHyundai_GetEQ(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHyundai5GetEQER9HyundaiEQ");
extern "C" uint32_t can59_leaf_CCanHyundai_GetEQ([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg3 = 10u;
    arg0 = 1u;
    write_value<uint8_t>(arg1, 1u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg1, 2u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg1, 3u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg1, 4u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg1, 5u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x12b070, 2 bytes; CCanHyundai::DealOutTemp(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHyundai_DealOutTemp(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHyundai11DealOutTempEPh");
extern "C" uint32_t can59_leaf_CCanHyundai_DealOutTemp([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x12b08c, 2 bytes; CCanHyundai::DealBlueLink(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHyundai_DealBlueLink(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHyundai12DealBlueLinkEPh");
extern "C" uint32_t can59_leaf_CCanHyundai_DealBlueLink([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x12b08e, 2 bytes; CCanHyundai::DealTpms(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHyundai_DealTpms(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHyundai8DealTpmsEPh");
extern "C" uint32_t can59_leaf_CCanHyundai_DealTpms([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x12b948, 2 bytes; CCanChrysler::DealRadar(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChrysler_DealRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanChrysler9DealRadarEPh");
extern "C" uint32_t can59_leaf_CCanChrysler_DealRadar([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x12bb98, 4 bytes; CCanChrysler::CalcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChrysler_CalcRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanChrysler9CalcRadarEh");
extern "C" uint32_t can59_leaf_CCanChrysler_CalcRadar([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12bd80, 4 bytes; CCanBaojun::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBaojun_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBaojun4StopEv");
extern "C" uint32_t can59_leaf_CCanBaojun_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12cbfc, 16 bytes; CCanTrumpchi::DealCamMode(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTrumpchi_DealCamMode(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanTrumpchi11DealCamModeEh");
extern "C" uint32_t can59_leaf_CCanTrumpchi_DealCamMode([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg1));
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x12d618, 4 bytes; CCanRoewe::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanRoewe_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanRoewe4StopEv");
extern "C" uint32_t can59_leaf_CCanRoewe_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12dbfa, 2 bytes; CCanRoewe::DealRadarSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRoewe_DealRadarSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanRoewe12DealRadarStaEPh");
extern "C" uint32_t can59_leaf_CCanRoewe_DealRadarSta([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x12dd1e, 4 bytes; CCanRW550::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanRW550_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanRW5504StopEv");
extern "C" uint32_t can59_leaf_CCanRW550_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12ddc8, 6 bytes; CCanRW550::SetLangCallBack(unsigned long (*)())
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRW550_SetLangCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanRW55015SetLangCallBackEPFmvE");
extern "C" uint32_t can59_leaf_CCanRW550_SetLangCallBack([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x12e67c, 4 bytes; CCanTypeFD::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTypeFD_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanTypeFD5StartEv");
extern "C" uint32_t can59_leaf_CCanTypeFD_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12e680, 4 bytes; CCanTypeFD::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTypeFD_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanTypeFD4StopEv");
extern "C" uint32_t can59_leaf_CCanTypeFD_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12e684, 4 bytes; CCanTypeFD::HandleCanCmd(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeFD_HandleCanCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanTypeFD12HandleCanCmdEPh");
extern "C" uint32_t can59_leaf_CCanTypeFD_HandleCanCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12e688, 4 bytes; CCanTypeFD::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeFD_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanTypeFD14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanTypeFD_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12e68c, 4 bytes; CCanTypeFD::Connect()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTypeFD_Connect([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanTypeFD7ConnectEv");
extern "C" uint32_t can59_leaf_CCanTypeFD_Connect([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12e914, 8 bytes; CCanMZD::SetKeyType(int)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMZD_SetKeyType([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN7CCanMZD10SetKeyTypeEi");
extern "C" uint32_t can59_leaf_CCanMZD_SetKeyType([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg1));
    arg0 = 0u;
    return arg0;
}

// Original: 0x12e96c, 6 bytes; CCanMZD::GetKeyType()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMZD_GetKeyType([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN7CCanMZD10GetKeyTypeEv");
extern "C" uint32_t can59_leaf_CCanMZD_GetKeyType([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = static_cast<uint32_t>(read_value<uint32_t>(arg0, 3896u));
    return arg0;
}

// Original: 0x12f41e, 6 bytes; CCanB70_14::IsPhoneActive()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB70_14_IsPhoneActive(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanB70_1413IsPhoneActiveEv");
extern "C" uint32_t can59_leaf_CCanB70_14_IsPhoneActive([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = static_cast<uint32_t>(read_value<uint8_t>(arg0, 3877u));
    return arg0;
}

// Original: 0x12f430, 4 bytes; CCanBX80::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBX80_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanBX8014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBX80_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12f990, 4 bytes; CCanRoewe950::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanRoewe950_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanRoewe9504StopEv");
extern "C" uint32_t can59_leaf_CCanRoewe950_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x12f994, 4 bytes; CCanRoewe950::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRoewe950_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanRoewe95014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanRoewe950_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x130076, 4 bytes; CCanMG_GS::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMG_GS_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMG_GS4StopEv");
extern "C" uint32_t can59_leaf_CCanMG_GS_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x130cda, 18 bytes; CCanMG_GS::DealCarPm25(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMG_GS_DealCarPm25(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMG_GS11DealCarPm25EPh");
extern "C" uint32_t can59_leaf_CCanMG_GS_DealCarPm25([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3937u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3938u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3939u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x1310e0, 4 bytes; CCanJACRefine::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanJACRefine_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanJACRefine4StopEv");
extern "C" uint32_t can59_leaf_CCanJACRefine_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13197c, 24 bytes; CCanJACRefine::DealDriveData(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanJACRefine_DealDriveData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanJACRefine13DealDriveDataEPh");
extern "C" uint32_t can59_leaf_CCanJACRefine_DealDriveData([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3996u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 4000u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 4004u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 4008u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x131ddc, 4 bytes; CCanChryslerOther::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChryslerOther_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanChryslerOther4StopEv");
extern "C" uint32_t can59_leaf_CCanChryslerOther_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x132b6a, 2 bytes; CCanChryslerOther::DealCarTime(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChryslerOther_DealCarTime(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanChryslerOther11DealCarTimeEPh");
extern "C" uint32_t can59_leaf_CCanChryslerOther_DealCarTime([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x133342, 4 bytes; CCanZTClound100::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanZTClound100_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanZTClound1004StopEv");
extern "C" uint32_t can59_leaf_CCanZTClound100_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x133346, 4 bytes; CCanZTClound100::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanZTClound100_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanZTClound10014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanZTClound100_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x133af8, 4 bytes; CCanB30_16::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanB30_16_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanB30_164StopEv");
extern "C" uint32_t can59_leaf_CCanB30_16_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x133afc, 4 bytes; CCanB30_16::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB30_16_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanB30_1614SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanB30_16_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x133c18, 4 bytes; CCanBenzB200::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBenzB200_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBenzB2004StopEv");
extern "C" uint32_t can59_leaf_CCanBenzB200_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x134424, 18 bytes; CCanFIAT::DealCarType(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFIAT_DealCarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanFIAT11DealCarTypeEPh");
extern "C" uint32_t can59_leaf_CCanFIAT_DealCarType([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3873u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3874u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3875u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x134558, 4 bytes; CCanBravo::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBravo_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanBravo14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBravo_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x134a30, 4 bytes; CCanFluence::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFluence_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanFluence5StartEv");
extern "C" uint32_t can59_leaf_CCanFluence_Start([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x134a34, 4 bytes; CCanFluence::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFluence_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanFluence4StopEv");
extern "C" uint32_t can59_leaf_CCanFluence_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x134a38, 4 bytes; CCanFluence::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFluence_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanFluence14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanFluence_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x134cb8, 4 bytes; CCanChrOthRZ::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanChrOthRZ_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanChrOthRZ4StopEv");
extern "C" uint32_t can59_leaf_CCanChrOthRZ_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13742e, 4 bytes; CCanMZD3_Axela::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMZD3_Axela_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanMZD3_Axela4StopEv");
extern "C" uint32_t can59_leaf_CCanMZD3_Axela_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x137432, 4 bytes; CCanMZD3_Axela::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMZD3_Axela_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanMZD3_Axela14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanMZD3_Axela_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x137abe, 6 bytes; CCanMZD3_Axela::SetCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMZD3_Axela_SetCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanMZD3_Axela11SetCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanMZD3_Axela_SetCallBack([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 4012u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x137ae0, 4 bytes; CCanBenzSmart::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBenzSmart_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBenzSmart4StopEv");
extern "C" uint32_t can59_leaf_CCanBenzSmart_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x137cb8, 2 bytes; CCanBenzSmart::DealCarInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzSmart_DealCarInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBenzSmart11DealCarInfoEPh");
extern "C" uint32_t can59_leaf_CCanBenzSmart_DealCarInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x13834c, 4 bytes; CCanBMWHc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBMWHc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanBMWHc4StopEv");
extern "C" uint32_t can59_leaf_CCanBMWHc_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x138418, 42 bytes; CCanBMWHc::DealTime(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBMWHc_DealTime([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanBMWHc8DealTimeEPh");
extern "C" uint32_t can59_leaf_CCanBMWHc_DealTime([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3872u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3873u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint16_t>(arg0, 3874u, static_cast<uint16_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint16_t>(arg0, 3876u, static_cast<uint16_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint16_t>(arg0, 3882u, static_cast<uint16_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint16_t>(arg0, 3880u, static_cast<uint16_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint16_t>(arg0, 3878u, static_cast<uint16_t>(arg3));
    return arg0;
}

// Original: 0x1388c2, 2 bytes; CCanTypeXpAA55::DealCmd(unsigned char, unsigned char*, unsigned char)
extern "C" __attribute__((visibility("default"), weak)) uint32_t can59_leaf_CCanTypeXpAA55_DealCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTypeXpAA557DealCmdEhPhh");
extern "C" __attribute__((weak)) uint32_t
can59_leaf_CCanTypeXpAA55_DealCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                  [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1388c4, 4 bytes; CCanTypeXpAA55::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeXpAA55_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTypeXpAA555StartEv");
extern "C" uint32_t can59_leaf_CCanTypeXpAA55_Start([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1388c8, 4 bytes; CCanTypeXpAA55::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeXpAA55_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTypeXpAA554StopEv");
extern "C" uint32_t can59_leaf_CCanTypeXpAA55_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1388e4, 4 bytes; CCanTypeXpAA55::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeXpAA55_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTypeXpAA5514SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanTypeXpAA55_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x138a28, 4 bytes; CCanAudiA3::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanAudiA3_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanAudiA35StartEv");
extern "C" uint32_t can59_leaf_CCanAudiA3_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x138cf0, 4 bytes; CCanBZ::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBZ_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                       [[maybe_unused]] uint32_t arg2,
                       [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanBZ4StopEv");
extern "C" uint32_t can59_leaf_CCanBZ_Stop([[maybe_unused]] uint32_t arg0,
                                           [[maybe_unused]] uint32_t arg1,
                                           [[maybe_unused]] uint32_t arg2,
                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x139680, 2 bytes; CCanBZ::DealVer(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBZ_DealVer([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN6CCanBZ7DealVerEPh");
extern "C" uint32_t can59_leaf_CCanBZ_DealVer([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x13a1d4, 4 bytes; CCanHmM3::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHmM3_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanHmM35StartEv");
extern "C" uint32_t can59_leaf_CCanHmM3_Start([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13a1d8, 4 bytes; CCanHmM3::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHmM3_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanHmM34StopEv");
extern "C" uint32_t can59_leaf_CCanHmM3_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13a1dc, 4 bytes; CCanHmM3::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHmM3_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanHmM314SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanHmM3_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13a6d0, 4 bytes; CCanVenucia::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVenucia_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVenucia4StopEv");
extern "C" uint32_t can59_leaf_CCanVenucia_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13a8ac, 2 bytes; CCanVenucia::DealRadar(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenucia_DealRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVenucia9DealRadarEPh");
extern "C" uint32_t can59_leaf_CCanVenucia_DealRadar([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x13ab64, 4 bytes; CCanVenucia::CalcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenucia_CalcRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVenucia9CalcRadarEh");
extern "C" uint32_t can59_leaf_CCanVenucia_CalcRadar([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13ad26, 4 bytes; CCanB50_2013::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB50_2013_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanB50_201314SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanB50_2013_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13aefe, 4 bytes; CCanSenova::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSenova_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSenova4StopEv");
extern "C" uint32_t can59_leaf_CCanSenova_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13b77a, 30 bytes; CCanSenova::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSenova_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSenova11DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanSenova_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x13be66, 4 bytes; CCan_Jiangling::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_Jiangling_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Jiangling5StartEv");
extern "C" uint32_t can59_leaf_CCan_Jiangling_Start([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13be6a, 4 bytes; CCan_Jiangling::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_Jiangling_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Jiangling4StopEv");
extern "C" uint32_t can59_leaf_CCan_Jiangling_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13be6e, 4 bytes; CCan_Jiangling::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_Jiangling_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Jiangling14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCan_Jiangling_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13c780, 4 bytes; CCanHM_M5::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHM_M5_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanHM_M54StopEv");
extern "C" uint32_t can59_leaf_CCanHM_M5_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13c784, 4 bytes; CCanHM_M5::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHM_M5_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanHM_M514SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanHM_M5_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13d04c, 4 bytes; CCanFengshenAX7::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFengshenAX7_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanFengshenAX74StopEv");
extern "C" uint32_t can59_leaf_CCanFengshenAX7_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13d8e8, 18 bytes; CCanFengshenAX7::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFengshenAX7_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanFengshenAX711DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanFengshenAX7_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3911u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3912u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3913u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x13dbdc, 6 bytes; CCanOldFiesta::GetUpdateTimes()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanOldFiesta_GetUpdateTimes(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanOldFiesta14GetUpdateTimesEv");
extern "C" uint32_t can59_leaf_CCanOldFiesta_GetUpdateTimes([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = static_cast<uint32_t>(read_value<uint32_t>(arg0, 3996u));
    return arg0;
}

// Original: 0x13e300, 4 bytes; CCanCheryTiggo::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCheryTiggo_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanCheryTiggo4StopEv");
extern "C" uint32_t can59_leaf_CCanCheryTiggo_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13e89c, 4 bytes; CCanKadjar::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanKadjar_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanKadjar4StopEv");
extern "C" uint32_t can59_leaf_CCanKadjar_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13ebb0, 18 bytes; CCanKadjar::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKadjar_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanKadjar11DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanKadjar_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 4007u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 4008u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 4009u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x13ef20, 42 bytes; CCanKadjar::DealAmpInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKadjar_DealAmpInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanKadjar11DealAmpInfoEPh");
extern "C" uint32_t can59_leaf_CCanKadjar_DealAmpInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 1828u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 1832u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 1860u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 1848u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 1856u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 1844u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 1840u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x13f226, 2 bytes; CCanKadjar::DealVer(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanKadjar_DealVer([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanKadjar7DealVerEPh");
extern "C" uint32_t can59_leaf_CCanKadjar_DealVer([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x13f8f0, 4 bytes; CCanSLOutLander::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSLOutLander_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanSLOutLander4StopEv");
extern "C" uint32_t can59_leaf_CCanSLOutLander_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x13ff68, 2 bytes; CCanSLOutLander::DealSetAnswer(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSLOutLander_DealSetAnswer(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanSLOutLander13DealSetAnswerEPh");
extern "C" uint32_t can59_leaf_CCanSLOutLander_DealSetAnswer([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x140540, 4 bytes; CCanCheryAiRuize::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCheryAiRuize_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanCheryAiRuize4StopEv");
extern "C" uint32_t can59_leaf_CCanCheryAiRuize_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14186c, 4 bytes; CCanZHV3::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanZHV3_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanZHV34StopEv");
extern "C" uint32_t can59_leaf_CCanZHV3_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x142104, 4 bytes; CCanZtDMx5::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanZtDMx5_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanZtDMx54StopEv");
extern "C" uint32_t can59_leaf_CCanZtDMx5_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x143be0, 4 bytes; CCanBenzVito::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBenzVito_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBenzVito4StopEv");
extern "C" uint32_t can59_leaf_CCanBenzVito_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x143be4, 4 bytes; CCanBenzVito::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzVito_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBenzVito14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBenzVito_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x143d7c, 4 bytes; CCanDoblo::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDoblo_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanDoblo4StopEv");
extern "C" uint32_t can59_leaf_CCanDoblo_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1441f2, 4 bytes; CCanBMW_Mini::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBMW_Mini_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBMW_Mini4StopEv");
extern "C" uint32_t can59_leaf_CCanBMW_Mini_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1444a8, 2 bytes; CCanBMW_Mini::DealLight(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBMW_Mini_DealLight(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBMW_Mini9DealLightEPh");
extern "C" uint32_t can59_leaf_CCanBMW_Mini_DealLight([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x14460c, 2 bytes; CCanBMW_Mini::DealDriveInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBMW_Mini_DealDriveInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBMW_Mini13DealDriveInfoEPh");
extern "C" uint32_t can59_leaf_CCanBMW_Mini_DealDriveInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x144644, 2 bytes; CCanBMW_Mini::DealAssistInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBMW_Mini_DealAssistInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBMW_Mini14DealAssistInfoEPh");
extern "C" uint32_t can59_leaf_CCanBMW_Mini_DealAssistInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x145374, 4 bytes; CCanVenuciaEr70::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenuciaEr70_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanVenuciaEr705StartEv");
extern "C" uint32_t can59_leaf_CCanVenuciaEr70_Start([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x145378, 4 bytes; CCanVenuciaEr70::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenuciaEr70_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanVenuciaEr704StopEv");
extern "C" uint32_t can59_leaf_CCanVenuciaEr70_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14537c, 4 bytes; CCanVenuciaEr70::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVenuciaEr70_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanVenuciaEr7014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanVenuciaEr70_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x145936, 4 bytes; CCanType5AA5::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanType5AA5_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanType5AA55StartEv");
extern "C" uint32_t can59_leaf_CCanType5AA5_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14593a, 4 bytes; CCanType5AA5::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanType5AA5_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanType5AA54StopEv");
extern "C" uint32_t can59_leaf_CCanType5AA5_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14593e, 4 bytes; CCanType5AA5::Connect()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanType5AA5_Connect(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanType5AA57ConnectEv");
extern "C" uint32_t can59_leaf_CCanType5AA5_Connect([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x145942, 4 bytes; CCanType5AA5::HandleCanCmd(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanType5AA5_HandleCanCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanType5AA512HandleCanCmdEPh");
extern "C" uint32_t can59_leaf_CCanType5AA5_HandleCanCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x145946, 4 bytes; CCanType5AA5::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanType5AA5_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanType5AA514SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanType5AA5_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x145a8c, 4 bytes; CCanDfFg580::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDfFg580_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanDfFg5804StopEv");
extern "C" uint32_t can59_leaf_CCanDfFg580_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x145a90, 4 bytes; CCanDfFg580::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanDfFg580_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanDfFg58014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanDfFg580_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14600c, 4 bytes; CCanSLOutLanderOld::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSLOutLanderOld_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanSLOutLanderOld4StopEv");
extern "C" uint32_t can59_leaf_CCanSLOutLanderOld_Stop([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x146010, 4 bytes; CCanSLOutLanderOld::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSLOutLanderOld_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanSLOutLanderOld14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSLOutLanderOld_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1,
                                                                 [[maybe_unused]] uint32_t arg2,
                                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x146134, 4 bytes; CCanMZD3_Cx4::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMZD3_Cx4_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanMZD3_Cx44StopEv");
extern "C" uint32_t can59_leaf_CCanMZD3_Cx4_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x146138, 4 bytes; CCanMZD3_Cx4::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMZD3_Cx4_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanMZD3_Cx414SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanMZD3_Cx4_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x146a1e, 4 bytes; CCanDffg::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDffg_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanDffg4StopEv");
extern "C" uint32_t can59_leaf_CCanDffg_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x146d18, 18 bytes; CCanDffg::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanDffg_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanDffg11DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanDffg_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x147800, 18 bytes; CCanB50_2016::CameraMode(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB50_2016_CameraMode(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanB50_201610CameraModeEPh");
extern "C" uint32_t can59_leaf_CCanB50_2016_CameraMode([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3864u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3865u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3866u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x14811a, 4 bytes; CCanGeelyEC7::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGeelyEC7_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanGeelyEC74StopEv");
extern "C" uint32_t can59_leaf_CCanGeelyEC7_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1482a8, 6 bytes; CCanGeelyEC7::SetSlideCam(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGeelyEC7_SetSlideCam(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanGeelyEC711SetSlideCamEPFimE");
extern "C" uint32_t can59_leaf_CCanGeelyEC7_SetSlideCam([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 4048u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x1488dc, 18 bytes; CCanGeelyEC7::DealLang(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGeelyEC7_DealLang(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanGeelyEC78DealLangEPh");
extern "C" uint32_t can59_leaf_CCanGeelyEC7_DealLang([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3988u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3989u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3990u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x148ad4, 18 bytes; CCanGeelyEC7::DealCharge(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGeelyEC7_DealCharge(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanGeelyEC710DealChargeEPh");
extern "C" uint32_t can59_leaf_CCanGeelyEC7_DealCharge([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 4040u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 4041u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 4042u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x149698, 4 bytes; CCanCS75::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCS75_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanCS754StopEv");
extern "C" uint32_t can59_leaf_CCanCS75_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14aef8, 4 bytes; CCanLifanAll::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLifanAll_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLifanAll4StopEv");
extern "C" uint32_t can59_leaf_CCanLifanAll_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14aefc, 4 bytes; CCanLifanAll::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLifanAll_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLifanAll14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanLifanAll_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14b130, 18 bytes; CCanLifanAll::DealWarnVoice(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLifanAll_DealWarnVoice(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLifanAll13DealWarnVoiceEPh");
extern "C" uint32_t can59_leaf_CCanLifanAll_DealWarnVoice([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3864u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3865u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3866u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x14b554, 4 bytes; CCanAccord7::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAccord7_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanAccord714SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanAccord7_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14bada, 4 bytes; CCanBydAs::CalcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBydAs_CalcRadar([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2,
                               [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanBydAs9CalcRadarEh");
extern "C" uint32_t can59_leaf_CCanBydAs_CalcRadar([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = arg1;
    return arg0;
}

// Original: 0x14bd90, 32 bytes; CCanMZD_CX7::Resume()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMZD_CX7_Resume([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanMZD_CX76ResumeEv");
extern "C" uint32_t can59_leaf_CCanMZD_CX7_Resume([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg3 = 16u;
    write_value<uint8_t>(arg0, 3903u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3904u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3906u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3905u, static_cast<uint8_t>(arg3));
    arg3 = 32u;
    write_value<uint8_t>(arg0, 3907u, static_cast<uint8_t>(arg3));
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3908u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x14be32, 4 bytes; CCanCcH2::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCcH2_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanCcH24StopEv");
extern "C" uint32_t can59_leaf_CCanCcH2_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14c252, 42 bytes; CCanCcH2::DealCarInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCcH2_DealCarInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanCcH211DealCarInfoEPh");
extern "C" uint32_t can59_leaf_CCanCcH2_DealCarInfo([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3868u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3869u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3870u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3871u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint8_t>(arg0, 3872u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint8_t>(arg0, 3873u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint8_t>(arg0, 3874u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x14d2dc, 4 bytes; CCanCC_H6::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCC_H6_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanCC_H64StopEv");
extern "C" uint32_t can59_leaf_CCanCC_H6_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14da76, 4 bytes; CCanBC_VITO::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBC_VITO_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBC_VITO4StopEv");
extern "C" uint32_t can59_leaf_CCanBC_VITO_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14db60, 18 bytes; CCanBC_VITO::DealSpeed(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBC_VITO_DealSpeed(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBC_VITO9DealSpeedEPh");
extern "C" uint32_t can59_leaf_CCanBC_VITO_DealSpeed([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x14db72, 18 bytes; CCanBC_VITO::DealFdjSpeed(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBC_VITO_DealFdjSpeed(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBC_VITO12DealFdjSpeedEPh");
extern "C" uint32_t can59_leaf_CCanBC_VITO_DealFdjSpeed([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x14dfd0, 4 bytes; CCanHM_FML::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHM_FML_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanHM_FML4StopEv");
extern "C" uint32_t can59_leaf_CCanHM_FML_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14e7c8, 4 bytes; CCanCytS6::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCytS6_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanCytS65StartEv");
extern "C" uint32_t can59_leaf_CCanCytS6_Start([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14e7cc, 4 bytes; CCanCytS6::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCytS6_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanCytS64StopEv");
extern "C" uint32_t can59_leaf_CCanCytS6_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14e7e8, 4 bytes; CCanCytS6::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCytS6_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanCytS614SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanCytS6_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14e9d4, 4 bytes; CCanRwRx5::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanRwRx5_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanRwRx55StartEv");
extern "C" uint32_t can59_leaf_CCanRwRx5_Start([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14e9d8, 4 bytes; CCanRwRx5::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanRwRx5_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanRwRx54StopEv");
extern "C" uint32_t can59_leaf_CCanRwRx5_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14ef5e, 4 bytes; CCanBMW_X1::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBMW_X1_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBMW_X14StopEv");
extern "C" uint32_t can59_leaf_CCanBMW_X1_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14ef62, 4 bytes; CCanBMW_X1::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBMW_X1_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBMW_X114SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBMW_X1_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x14fec4, 4 bytes; CCanChryslerOne::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChryslerOne_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanChryslerOne4StopEv");
extern "C" uint32_t can59_leaf_CCanChryslerOne_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x150312, 4 bytes; CCanGmSb::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGmSb_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanGmSb4StopEv");
extern "C" uint32_t can59_leaf_CCanGmSb_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15163a, 4 bytes; CCanKaiYi3X::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanKaiYi3X_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanKaiYi3X4StopEv");
extern "C" uint32_t can59_leaf_CCanKaiYi3X_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15163e, 4 bytes; CCanKaiYi3X::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKaiYi3X_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanKaiYi3X14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanKaiYi3X_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x151c80, 2 bytes; CCanKaiYi3X::DealRadar(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKaiYi3X_DealRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanKaiYi3X9DealRadarEPh");
extern "C" uint32_t can59_leaf_CCanKaiYi3X_DealRadar([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x151d46, 4 bytes; CCanKaiYi3X::CalcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKaiYi3X_CalcRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanKaiYi3X9CalcRadarEh");
extern "C" uint32_t can59_leaf_CCanKaiYi3X_CalcRadar([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x151e2c, 4 bytes; CCanBydF6::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBydF6_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanBydF614SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBydF6_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x152036, 4 bytes; CCanGeelyBoy::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGeelyBoy_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanGeelyBoy4StopEv");
extern "C" uint32_t can59_leaf_CCanGeelyBoy_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15274c, 4 bytes; CCanDfJyX5::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDfJyX5_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanDfJyX54StopEv");
extern "C" uint32_t can59_leaf_CCanDfJyX5_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15303e, 4 bytes; CCanBlsu::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBlsu_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanBlsu14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBlsu_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x153530, 18 bytes; CCanBlsu::DealCamerSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBlsu_DealCamerSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanBlsu12DealCamerStaEPh");
extern "C" uint32_t can59_leaf_CCanBlsu_DealCamerSta([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x153604, 4 bytes; CCanFawB50::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFawB50_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFawB5014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanFawB50_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x1537f0, 4 bytes; CCanFamily::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFamily_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFamily5StartEv");
extern "C" uint32_t can59_leaf_CCanFamily_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1537f4, 4 bytes; CCanFamily::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFamily_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFamily4StopEv");
extern "C" uint32_t can59_leaf_CCanFamily_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1537f8, 4 bytes; CCanFamily::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFamily_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFamily14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanFamily_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15455e, 4 bytes; CCanBlsuM3::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBlsuM3_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBlsuM34StopEv");
extern "C" uint32_t can59_leaf_CCanBlsuM3_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x154562, 4 bytes; CCanBlsuM3::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBlsuM3_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBlsuM314SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBlsuM3_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x154b62, 4 bytes; CCanBaicEC180::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBaicEC180_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBaicEC1804StopEv");
extern "C" uint32_t can59_leaf_CCanBaicEC180_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x155542, 4 bytes; CCanAlsvinV7::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanAlsvinV7_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanAlsvinV74StopEv");
extern "C" uint32_t can59_leaf_CCanAlsvinV7_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x155546, 4 bytes; CCanAlsvinV7::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAlsvinV7_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanAlsvinV714SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanAlsvinV7_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x157826, 24 bytes; CCanKrSeries::DealAvm(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKrSeries_DealAvm(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanKrSeries7DealAvmEPh");
extern "C" uint32_t can59_leaf_CCanKrSeries_DealAvm([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3968u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3969u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3970u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3971u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x157872, 24 bytes; CCanKrSeries::DealRearCamera(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKrSeries_DealRearCamera(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanKrSeries14DealRearCameraEPh");
extern "C" uint32_t can59_leaf_CCanKrSeries_DealRearCamera([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3978u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3979u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3980u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3981u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x1580c6, 4 bytes; CCanPg2x::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanPg2x_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanPg2x14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanPg2x_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1587bc, 4 bytes; CCanCcWingle::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCcWingle_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanCcWingle4StopEv");
extern "C" uint32_t can59_leaf_CCanCcWingle_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1587c0, 4 bytes; CCanCcWingle::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCcWingle_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanCcWingle14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanCcWingle_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x158a7e, 4 bytes; CCanWwM20::HandleCanCmd(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanWwM20_HandleCanCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanWwM2012HandleCanCmdEPh");
extern "C" uint32_t can59_leaf_CCanWwM20_HandleCanCmd([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x158d74, 4 bytes; CCanTeanaOld::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTeanaOld_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanTeanaOld4StopEv");
extern "C" uint32_t can59_leaf_CCanTeanaOld_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x159324, 4 bytes; CCanSailDtT60::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSailDtT60_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanSailDtT604StopEv");
extern "C" uint32_t can59_leaf_CCanSailDtT60_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x159328, 4 bytes; CCanSailDtT60::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSailDtT60_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanSailDtT6014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSailDtT60_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x159652, 4 bytes; CCanJACRefineWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanJACRefineWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanJACRefineWc4StopEv");
extern "C" uint32_t can59_leaf_CCanJACRefineWc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15a134, 4 bytes; CCanMZD_CX5::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMZD_CX5_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanMZD_CX54StopEv");
extern "C" uint32_t can59_leaf_CCanMZD_CX5_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15a138, 4 bytes; CCanMZD_CX5::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMZD_CX5_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanMZD_CX514SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanMZD_CX5_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15ac58, 2 bytes; CCanToyotaSpy::SendCmd(unsigned char, unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanToyotaSpy_SendCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanToyotaSpy7SendCmdEhh");
extern "C" uint32_t can59_leaf_CCanToyotaSpy_SendCmd([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x15b096, 4 bytes; CCanChrOthXbs::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanChrOthXbs_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanChrOthXbs4StopEv");
extern "C" uint32_t can59_leaf_CCanChrOthXbs_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15c1f8, 4 bytes; CCanLexusIs250::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLexusIs250_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanLexusIs2504StopEv");
extern "C" uint32_t can59_leaf_CCanLexusIs250_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15c5c4, 18 bytes; CCanLexusIs250::DealRadioArea(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLexusIs250_DealRadioArea(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanLexusIs25013DealRadioAreaEPh");
extern "C" uint32_t can59_leaf_CCanLexusIs250_DealRadioArea([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3988u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3992u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3996u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x15c816, 4 bytes; CCanAccord8::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAccord8_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanAccord814SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanAccord8_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15d150, 4 bytes; CCanRenaul::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanRenaul_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanRenaul4StopEv");
extern "C" uint32_t can59_leaf_CCanRenaul_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15d63a, 18 bytes; CCanRenaul::DealLang(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRenaul_DealLang(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanRenaul8DealLangEPh");
extern "C" uint32_t can59_leaf_CCanRenaul_DealLang([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3924u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3928u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3932u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x15d6b4, 24 bytes; CCanRenaul::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRenaul_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanRenaul11DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanRenaul_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3908u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3912u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3916u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3920u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x15dda8, 30 bytes; CCanCadillacWithCD::DealConfig(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCadillacWithCD_DealConfig(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanCadillacWithCD10DealConfigEPh");
extern "C" uint32_t can59_leaf_CCanCadillacWithCD_DealConfig([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3868u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3869u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3870u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3871u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint8_t>(arg0, 3872u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x15e23e, 18 bytes; CCanCadillacWithCD::DealUpdate(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCadillacWithCD_DealUpdate(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanCadillacWithCD10DealUpdateEPh");
extern "C" uint32_t can59_leaf_CCanCadillacWithCD_DealUpdate([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3932u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3933u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3936u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x15e3a6, 6 bytes; CCanCadillacWithCD::SetType(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCadillacWithCD_SetType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanCadillacWithCD7SetTypeEh");
extern "C" uint32_t can59_leaf_CCanCadillacWithCD_SetType([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    write_value<uint8_t>(arg0, 4037u, static_cast<uint8_t>(arg1));
    return arg0;
}

// Original: 0x15e4be, 4 bytes; CCanObd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanObd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                        [[maybe_unused]] uint32_t arg2,
                        [[maybe_unused]] uint32_t arg3) __asm__("_ZN7CCanObd4StopEv");
extern "C" uint32_t can59_leaf_CCanObd_Stop([[maybe_unused]] uint32_t arg0,
                                            [[maybe_unused]] uint32_t arg1,
                                            [[maybe_unused]] uint32_t arg2,
                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15e888, 18 bytes; CCanObd::DealStaInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanObd_DealStaInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN7CCanObd11DealStaInfoEPh");
extern "C" uint32_t can59_leaf_CCanObd_DealStaInfo([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 4004u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 4008u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 4012u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x15ebb6, 4 bytes; CCanVenuciaD60::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenuciaD60_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanVenuciaD604StopEv");
extern "C" uint32_t can59_leaf_CCanVenuciaD60_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15ebba, 4 bytes; CCanVenuciaD60::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenuciaD60_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanVenuciaD6014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanVenuciaD60_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15ed18, 2 bytes; CCanVenuciaD60::DealRadar(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenuciaD60_DealRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanVenuciaD609DealRadarEPh");
extern "C" uint32_t can59_leaf_CCanVenuciaD60_DealRadar([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x15ef98, 4 bytes; CCanVenuciaD60::CalcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenuciaD60_CalcRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanVenuciaD609CalcRadarEh");
extern "C" uint32_t can59_leaf_CCanVenuciaD60_CalcRadar([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x15efc0, 4 bytes; CCanGolfBaseXp::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGolfBaseXp_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanGolfBaseXp4StopEv");
extern "C" uint32_t can59_leaf_CCanGolfBaseXp_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x161298, 4 bytes; CCanGeelyGC7::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGeelyGC7_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanGeelyGC75StartEv");
extern "C" uint32_t can59_leaf_CCanGeelyGC7_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16129c, 4 bytes; CCanGeelyGC7::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGeelyGC7_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanGeelyGC74StopEv");
extern "C" uint32_t can59_leaf_CCanGeelyGC7_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1612a0, 4 bytes; CCanGeelyGC7::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGeelyGC7_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanGeelyGC714SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanGeelyGC7_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16158c, 4 bytes; CCanMZD6_Xbs::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMZD6_Xbs_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanMZD6_Xbs4StopEv");
extern "C" uint32_t can59_leaf_CCanMZD6_Xbs_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x161a60, 4 bytes; CCanGMC::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGMC_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                        [[maybe_unused]] uint32_t arg2,
                        [[maybe_unused]] uint32_t arg3) __asm__("_ZN7CCanGMC4StopEv");
extern "C" uint32_t can59_leaf_CCanGMC_Stop([[maybe_unused]] uint32_t arg0,
                                            [[maybe_unused]] uint32_t arg1,
                                            [[maybe_unused]] uint32_t arg2,
                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x161d8a, 4 bytes; CCanSailDtT60Rzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSailDtT60Rzc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanSailDtT60Rzc4StopEv");
extern "C" uint32_t can59_leaf_CCanSailDtT60Rzc_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1621f4, 24 bytes; CCanSailDtT60Rzc::DealTpmsInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSailDtT60Rzc_DealTpmsInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanSailDtT60Rzc12DealTpmsInfoEPh");
extern "C" uint32_t can59_leaf_CCanSailDtT60Rzc_DealTpmsInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 20u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 24u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 56u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 60u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 64u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 68u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x16253c, 4 bytes; CCanTypeFD2::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTypeFD2_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanTypeFD25StartEv");
extern "C" uint32_t can59_leaf_CCanTypeFD2_Start([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x162540, 4 bytes; CCanTypeFD2::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTypeFD2_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanTypeFD24StopEv");
extern "C" uint32_t can59_leaf_CCanTypeFD2_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x162544, 4 bytes; CCanTypeFD2::HandleCanCmd(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeFD2_HandleCanCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanTypeFD212HandleCanCmdEPh");
extern "C" uint32_t can59_leaf_CCanTypeFD2_HandleCanCmd([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x162548, 4 bytes; CCanTypeFD2::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeFD2_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanTypeFD214SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanTypeFD2_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16254c, 4 bytes; CCanTypeFD2::Connect()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeFD2_Connect(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanTypeFD27ConnectEv");
extern "C" uint32_t can59_leaf_CCanTypeFD2_Connect([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x162684, 4 bytes; CCanPSARzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanPSARzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanPSARzc4StopEv");
extern "C" uint32_t can59_leaf_CCanPSARzc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1633cc, 2 bytes; CCanPSARzc::DealVer(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanPSARzc_DealVer([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanPSARzc7DealVerEPh");
extern "C" uint32_t can59_leaf_CCanPSARzc_DealVer([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1659da, 2 bytes; CCanToyotaRzc::VolSet()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanToyotaRzc_VolSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanToyotaRzc6VolSetEv");
extern "C" uint32_t can59_leaf_CCanToyotaRzc_VolSet([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x165d3c, 4 bytes; CCanTouaregWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTouaregWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanTouaregWc4StopEv");
extern "C" uint32_t can59_leaf_CCanTouaregWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1668e0, 4 bytes; CCanQorosDj::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanQorosDj_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanQorosDj4StopEv");
extern "C" uint32_t can59_leaf_CCanQorosDj_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x166e2a, 4 bytes; CCanAlsvinV7Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAlsvinV7Wc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanAlsvinV7Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanAlsvinV7Wc_Start([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x166e2e, 4 bytes; CCanAlsvinV7Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAlsvinV7Wc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanAlsvinV7Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanAlsvinV7Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1672ce, 4 bytes; CCanQorosBnr::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanQorosBnr_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanQorosBnr4StopEv");
extern "C" uint32_t can59_leaf_CCanQorosBnr_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x167f2a, 4 bytes; CCanRenaulKoleos::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRenaulKoleos_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanRenaulKoleos4StopEv");
extern "C" uint32_t can59_leaf_CCanRenaulKoleos_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1691d8, 60 bytes; CCanHanT_OD::DealTpmsData(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHanT_OD_DealTpmsData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHanT_OD12DealTpmsDataEPh");
extern "C" uint32_t can59_leaf_CCanHanT_OD_DealTpmsData([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 7u);
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x169ed2, 4 bytes; CCanSailDtG10::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSailDtG10_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanSailDtG104StopEv");
extern "C" uint32_t can59_leaf_CCanSailDtG10_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x169ed6, 4 bytes; CCanSailDtG10::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSailDtG10_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanSailDtG1014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSailDtG10_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a0ea, 4 bytes; CCanType2D::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanType2D_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanType2D5StartEv");
extern "C" uint32_t can59_leaf_CCanType2D_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a0ee, 4 bytes; CCanType2D::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanType2D_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanType2D4StopEv");
extern "C" uint32_t can59_leaf_CCanType2D_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a0f2, 4 bytes; CCanType2D::HandleCanCmd(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanType2D_HandleCanCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanType2D12HandleCanCmdEPh");
extern "C" uint32_t can59_leaf_CCanType2D_HandleCanCmd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a0f6, 4 bytes; CCanType2D::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanType2D_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanType2D14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanType2D_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a0fa, 4 bytes; CCanType2D::Connect()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanType2D_Connect([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanType2D7ConnectEv");
extern "C" uint32_t can59_leaf_CCanType2D_Connect([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a1f0, 4 bytes; CCanBmwWithCD::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBmwWithCD_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBmwWithCD4StopEv");
extern "C" uint32_t can59_leaf_CCanBmwWithCD_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a1f4, 4 bytes; CCanBmwWithCD::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBmwWithCD_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBmwWithCD14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBmwWithCD_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a8e6, 4 bytes; CCanTypeWcAA55::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeWcAA55_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTypeWcAA555StartEv");
extern "C" uint32_t can59_leaf_CCanTypeWcAA55_Start([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a8ea, 4 bytes; CCanTypeWcAA55::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeWcAA55_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTypeWcAA554StopEv");
extern "C" uint32_t can59_leaf_CCanTypeWcAA55_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a8ee, 4 bytes; CCanTypeWcAA55::Connect()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeWcAA55_Connect(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTypeWcAA557ConnectEv");
extern "C" uint32_t can59_leaf_CCanTypeWcAA55_Connect([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a8f2, 4 bytes; CCanTypeWcAA55::HandleCanCmd(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeWcAA55_HandleCanCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTypeWcAA5512HandleCanCmdEPh");
extern "C" uint32_t can59_leaf_CCanTypeWcAA55_HandleCanCmd([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16a8f6, 4 bytes; CCanTypeWcAA55::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeWcAA55_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTypeWcAA5514SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanTypeWcAA55_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16aa40, 4 bytes; CCanMondeoChiaxWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMondeoChiaxWc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanMondeoChiaxWc5StartEv");
extern "C" uint32_t can59_leaf_CCanMondeoChiaxWc_Start([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16aa44, 4 bytes; CCanMondeoChiaxWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMondeoChiaxWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanMondeoChiaxWc4StopEv");
extern "C" uint32_t can59_leaf_CCanMondeoChiaxWc_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16b088, 4 bytes; CCanBC_ZMYT::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBC_ZMYT_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBC_ZMYT4StopEv");
extern "C" uint32_t can59_leaf_CCanBC_ZMYT_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16b9ba, 24 bytes; CCanBC_ZMYT::DealAudioReq(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBC_ZMYT_DealAudioReq(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBC_ZMYT12DealAudioReqEPh");
extern "C" uint32_t can59_leaf_CCanBC_ZMYT_DealAudioReq([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x16c458, 16 bytes; CCanHyundaiXbs::GetEQ(HyundaiEQ&)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHyundaiXbs_GetEQ(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanHyundaiXbs5GetEQER9HyundaiEQ");
extern "C" uint32_t can59_leaf_CCanHyundaiXbs_GetEQ([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg3 = 10u;
    arg0 = 1u;
    write_value<uint8_t>(arg1, 1u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg1, 2u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg1, 3u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg1, 4u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg1, 5u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x16cb78, 4 bytes; CCanGolfWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGolfWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanGolfWc5StartEv");
extern "C" uint32_t can59_leaf_CCanGolfWc_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16cb7c, 4 bytes; CCanGolfWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGolfWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanGolfWc4StopEv");
extern "C" uint32_t can59_leaf_CCanGolfWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16efa4, 4 bytes; CCanVwWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVwWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanVwWc5StartEv");
extern "C" uint32_t can59_leaf_CCanVwWc_Start([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x16efa8, 4 bytes; CCanVwWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVwWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanVwWc4StopEv");
extern "C" uint32_t can59_leaf_CCanVwWc_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1710bc, 4 bytes; CCanTypeFDFC::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTypeFDFC_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanTypeFDFC5StartEv");
extern "C" uint32_t can59_leaf_CCanTypeFDFC_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1710c0, 4 bytes; CCanTypeFDFC::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTypeFDFC_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanTypeFDFC4StopEv");
extern "C" uint32_t can59_leaf_CCanTypeFDFC_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1710c4, 4 bytes; CCanTypeFDFC::HandleCanCmd(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeFDFC_HandleCanCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanTypeFDFC12HandleCanCmdEPh");
extern "C" uint32_t can59_leaf_CCanTypeFDFC_HandleCanCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1710c8, 4 bytes; CCanTypeFDFC::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeFDFC_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanTypeFDFC14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanTypeFDFC_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1710cc, 4 bytes; CCanTypeFDFC::Connect()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTypeFDFC_Connect(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanTypeFDFC7ConnectEv");
extern "C" uint32_t can59_leaf_CCanTypeFDFC_Connect([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x171240, 4 bytes; CCanSciRzc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSciRzc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSciRzc5StartEv");
extern "C" uint32_t can59_leaf_CCanSciRzc_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x171244, 4 bytes; CCanSciRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSciRzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSciRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanSciRzc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x171f74, 2 bytes; CCanFordRzc::DealMediaCtl(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordRzc_DealMediaCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanFordRzc12DealMediaCtlEPh");
extern "C" uint32_t can59_leaf_CCanFordRzc_DealMediaCtl([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1742b0, 36 bytes; CCanLandWindRzc::DealTpmsWarn(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLandWindRzc_DealTpmsWarn(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanLandWindRzc12DealTpmsWarnEPh");
extern "C" uint32_t can59_leaf_CCanLandWindRzc_DealTpmsWarn([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3904u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3908u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3912u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3916u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3920u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3924u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1744ae, 4 bytes; CCanPsaWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanPsaWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanPsaWc4StopEv");
extern "C" uint32_t can59_leaf_CCanPsaWc_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x176944, 4 bytes; CCanNissanWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanNissanWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanNissanWc4StopEv");
extern "C" uint32_t can59_leaf_CCanNissanWc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x177d04, 4 bytes; CCanJACRefineOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanJACRefineOd_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanJACRefineOd4StopEv");
extern "C" uint32_t can59_leaf_CCanJACRefineOd_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1783be, 48 bytes; CCanJACRefineOd::DealCarSet(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanJACRefineOd_DealCarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanJACRefineOd10DealCarSetEPh");
extern "C" uint32_t can59_leaf_CCanJACRefineOd_DealCarSet([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3928u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3932u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3936u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3940u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3944u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3948u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3952u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3956u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x17853a, 4 bytes; CCanGmWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGmWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanGmWc5StartEv");
extern "C" uint32_t can59_leaf_CCanGmWc_Start([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17853e, 4 bytes; CCanGmWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGmWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanGmWc4StopEv");
extern "C" uint32_t can59_leaf_CCanGmWc_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x178984, 18 bytes; CCanGmWc::DealPanType(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGmWc_DealPanType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanGmWc11DealPanTypeEPh");
extern "C" uint32_t can59_leaf_CCanGmWc_DealPanType([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3872u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3873u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3874u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x179464, 4 bytes; CCanGmWc::SendSrcInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGmWc_SendSrcInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanGmWc11SendSrcInfoEv");
extern "C" uint32_t can59_leaf_CCanGmWc_SendSrcInfo([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x1797dc, 4 bytes; CCanAudi_ZMYT::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanAudi_ZMYT_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanAudi_ZMYT4StopEv");
extern "C" uint32_t can59_leaf_CCanAudi_ZMYT_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17a552, 4 bytes; CCanHyundaiWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHyundaiWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanHyundaiWc4StopEv");
extern "C" uint32_t can59_leaf_CCanHyundaiWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17a774, 54 bytes; CCanHyundaiWc::DealAmpInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHyundaiWc_DealAmpInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanHyundaiWc11DealAmpInfoEPh");
extern "C" uint32_t can59_leaf_CCanHyundaiWc_DealAmpInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint32_t>(arg0, 3904u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x17b2ea, 4 bytes; CCanCCWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCCWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanCCWc4StopEv");
extern "C" uint32_t can59_leaf_CCanCCWc_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17b862, 6 bytes; CCanCCWc::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCCWc_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanCCWc16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanCCWc_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3992u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x17ba96, 4 bytes; CCanDffgS560::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDffgS560_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanDffgS5604StopEv");
extern "C" uint32_t can59_leaf_CCanDffgS560_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17ba9a, 4 bytes; CCanDffgS560::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanDffgS560_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanDffgS56014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanDffgS560_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17bfd0, 4 bytes; CCanHondaWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHondaWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHondaWc4StopEv");
extern "C" uint32_t can59_leaf_CCanHondaWc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17d8be, 4 bytes; CCanFordWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFordWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFordWc4StopEv");
extern "C" uint32_t can59_leaf_CCanFordWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17f60a, 4 bytes; CCanBJ20Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBJ20Wc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBJ20Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanBJ20Wc_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17f60e, 4 bytes; CCanBJ20Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBJ20Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBJ20Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanBJ20Wc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17f612, 4 bytes; CCanBJ20Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBJ20Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBJ20Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBJ20Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x17fb2a, 4 bytes; CCanDFWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDFWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanDFWc4StopEv");
extern "C" uint32_t can59_leaf_CCanDFWc_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x180300, 4 bytes; CCanChanACs75Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChanACs75Wc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanChanACs75Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanChanACs75Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x180304, 4 bytes; CCanChanACs75Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanChanACs75Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanChanACs75Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanChanACs75Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18060e, 6 bytes; CCanChanACs75Wc::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanChanACs75Wc_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanChanACs75Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanChanACs75Wc_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3996u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x180a70, 4 bytes; CCanTrumpchiWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTrumpchiWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTrumpchiWc4StopEv");
extern "C" uint32_t can59_leaf_CCanTrumpchiWc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x180dea, 18 bytes; CCanTrumpchiWc::DealCameraSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTrumpchiWc_DealCameraSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTrumpchiWc13DealCameraStaEPh");
extern "C" uint32_t can59_leaf_CCanTrumpchiWc_DealCameraSta([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 4040u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 4044u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 4048u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1814de, 4 bytes; CCanChryslerWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChryslerWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanChryslerWc4StopEv");
extern "C" uint32_t can59_leaf_CCanChryslerWc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x182898, 4 bytes; CCanBmwX1Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBmwX1Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBmwX1Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanBmwX1Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x182de2, 48 bytes; CCanBmwX1Wc::DealZctf(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBmwX1Wc_DealZctf(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBmwX1Wc8DealZctfEPh");
extern "C" uint32_t can59_leaf_CCanBmwX1Wc_DealZctf([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3880u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3881u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3904u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1830f4, 4 bytes; CCanMzdWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMzdWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMzdWc4StopEv");
extern "C" uint32_t can59_leaf_CCanMzdWc_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x184012, 4 bytes; CCanBenzWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBenzWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBenzWc4StopEv");
extern "C" uint32_t can59_leaf_CCanBenzWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x184cbc, 4 bytes; CCanVenuciaWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVenuciaWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanVenuciaWc4StopEv");
extern "C" uint32_t can59_leaf_CCanVenuciaWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x184cc0, 4 bytes; CCanVenuciaWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenuciaWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanVenuciaWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanVenuciaWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1850d8, 4 bytes; CCanDtV80::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanDtV80_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanDtV8014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanDtV80_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x185798, 4 bytes; CCanCrownWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCrownWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanCrownWc5StartEv");
extern "C" uint32_t can59_leaf_CCanCrownWc_Start([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18579c, 4 bytes; CCanCrownWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCrownWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanCrownWc4StopEv");
extern "C" uint32_t can59_leaf_CCanCrownWc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1857a0, 4 bytes; CCanCrownWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCrownWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanCrownWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanCrownWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1860b6, 4 bytes; CCanJeepWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanJeepWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanJeepWc4StopEv");
extern "C" uint32_t can59_leaf_CCanJeepWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1861e8, 48 bytes; CCanJeepWc::DealAmpInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanJeepWc_DealAmpInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanJeepWc11DealAmpInfoEPh");
extern "C" uint32_t can59_leaf_CCanJeepWc_DealAmpInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3864u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3865u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3866u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3867u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint8_t>(arg0, 3868u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint8_t>(arg0, 3869u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint8_t>(arg0, 3870u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint8_t>(arg0, 3871u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x186492, 4 bytes; CCanElysionWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanElysionWc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanElysionWc5StartEv");
extern "C" uint32_t can59_leaf_CCanElysionWc_Start([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x186496, 4 bytes; CCanElysionWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanElysionWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanElysionWc4StopEv");
extern "C" uint32_t can59_leaf_CCanElysionWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18649a, 4 bytes; CCanElysionWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanElysionWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanElysionWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanElysionWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1871e2, 4 bytes; CCanCcH6Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCcH6Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcH6Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanCcH6Wc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1883dc, 4 bytes; CCanChryslerCompassWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChryslerCompassWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN21CCanChryslerCompassWc4StopEv");
extern "C" uint32_t can59_leaf_CCanChryslerCompassWc_Stop([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x188f2c, 4 bytes; CCanCcH2Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCcH2Wc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcH2Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanCcH2Wc_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x188f30, 4 bytes; CCanCcH2Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCcH2Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcH2Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanCcH2Wc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1891b8, 26 bytes; CCanCcH2Wc::DealCarInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCcH2Wc_DealCarInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcH2Wc11DealCarInfoEPh");
extern "C" uint32_t can59_leaf_CCanCcH2Wc_DealCarInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 20u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 24u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 28u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint32_t>(arg0, 96u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 9u);
    write_value<uint32_t>(arg0, 156u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 12u);
    write_value<uint32_t>(arg0, 180u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x189502, 6 bytes; CCanCcH2Wc::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCcH2Wc_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcH2Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanCcH2Wc_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x189640, 4 bytes; CCanVolvoLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVolvoLz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVolvoLz4StopEv");
extern "C" uint32_t can59_leaf_CCanVolvoLz_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x189798, 2 bytes; CCanVolvoLz::DealBaseInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVolvoLz_DealBaseInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVolvoLz12DealBaseInfoEPh");
extern "C" uint32_t can59_leaf_CCanVolvoLz_DealBaseInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x18994c, 4 bytes; CCanBMW_ZMYT::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBMW_ZMYT_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBMW_ZMYT4StopEv");
extern "C" uint32_t can59_leaf_CCanBMW_ZMYT_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18a2d6, 4 bytes; CCanSailRwMgWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSailRwMgWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanSailRwMgWc4StopEv");
extern "C" uint32_t can59_leaf_CCanSailRwMgWc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18ab10, 4 bytes; CCanB50OldWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanB50OldWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanB50OldWc5StartEv");
extern "C" uint32_t can59_leaf_CCanB50OldWc_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18ab14, 4 bytes; CCanB50OldWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanB50OldWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanB50OldWc4StopEv");
extern "C" uint32_t can59_leaf_CCanB50OldWc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18ab18, 4 bytes; CCanB50OldWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB50OldWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanB50OldWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanB50OldWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18ad62, 4 bytes; CCanBydWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBydWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanBydWc4StopEv");
extern "C" uint32_t can59_leaf_CCanBydWc_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18b2a8, 6 bytes; CCanBydWc::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBydWc_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanBydWc16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanBydWc_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 4064u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x18b4da, 4 bytes; CCanCheryWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCheryWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanCheryWc4StopEv");
extern "C" uint32_t can59_leaf_CCanCheryWc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18b684, 2 bytes; CCanCheryWc::CalcKeyCnt()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCheryWc_CalcKeyCnt(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanCheryWc10CalcKeyCntEv");
extern "C" uint32_t can59_leaf_CCanCheryWc_CalcKeyCnt([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x18c1e8, 4 bytes; CCanHondaOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHondaOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHondaOd4StopEv");
extern "C" uint32_t can59_leaf_CCanHondaOd_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18c436, 18 bytes; CCanHondaOd::DealAudio(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHondaOd_DealAudio(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHondaOd9DealAudioEPh");
extern "C" uint32_t can59_leaf_CCanHondaOd_DealAudio([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3928u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3932u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3936u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x18c57e, 4 bytes; CCanBaoJunWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBaoJunWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBaoJunWc4StopEv");
extern "C" uint32_t can59_leaf_CCanBaoJunWc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18d052, 4 bytes; CCanTeanaOldWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTeanaOldWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTeanaOldWc4StopEv");
extern "C" uint32_t can59_leaf_CCanTeanaOldWc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18d056, 4 bytes; CCanTeanaOldWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTeanaOldWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTeanaOldWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanTeanaOldWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18d580, 4 bytes; CCanCcH1Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCcH1Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcH1Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanCcH1Wc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18d584, 4 bytes; CCanCcH1Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCcH1Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcH1Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanCcH1Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18d772, 6 bytes; CCanCcH1Wc::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCcH1Wc_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcH1Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanCcH1Wc_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x18d83e, 4 bytes; CCanGeelyVisionWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGeelyVisionWc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanGeelyVisionWc5StartEv");
extern "C" uint32_t can59_leaf_CCanGeelyVisionWc_Start([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18d842, 4 bytes; CCanGeelyVisionWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGeelyVisionWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanGeelyVisionWc4StopEv");
extern "C" uint32_t can59_leaf_CCanGeelyVisionWc_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18d846, 4 bytes; CCanGeelyVisionWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGeelyVisionWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanGeelyVisionWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanGeelyVisionWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18daec, 4 bytes; CCanB502013Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB502013Wc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanB502013Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanB502013Wc_Start([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18daf0, 4 bytes; CCanB502013Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanB502013Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanB502013Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanB502013Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18daf4, 4 bytes; CCanB502013Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB502013Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanB502013Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanB502013Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18dd66, 4 bytes; CCanX802013Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanX802013Wc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanX802013Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanX802013Wc_Start([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18dd6a, 4 bytes; CCanX802013Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanX802013Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanX802013Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanX802013Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18e31a, 4 bytes; CCanX40Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanX40Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanX40Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanX40Wc_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18e31e, 4 bytes; CCanX40Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanX40Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanX40Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanX40Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18e50a, 4 bytes; CCanB502016Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanB502016Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanB502016Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanB502016Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18e50e, 4 bytes; CCanB502016Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB502016Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanB502016Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanB502016Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18ea66, 4 bytes; CCanX802017Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanX802017Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanX802017Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanX802017Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18ea6a, 4 bytes; CCanX802017Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanX802017Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanX802017Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanX802017Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18ef44, 42 bytes; CCanX802017Wc::DealCameraSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanX802017Wc_DealCameraSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanX802017Wc13DealCameraStaEPh");
extern "C" uint32_t can59_leaf_CCanX802017Wc_DealCameraSta([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x18f05a, 4 bytes; CCanZtDmX5Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanZtDmX5Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanZtDmX5Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanZtDmX5Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18f59c, 4 bytes; CCanHmV70Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHmV70Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHmV70Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanHmV70Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18f5a0, 4 bytes; CCanHmV70Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHmV70Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHmV70Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanHmV70Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18f9ae, 4 bytes; CCanHmFmlWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHmFmlWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHmFmlWc4StopEv");
extern "C" uint32_t can59_leaf_CCanHmFmlWc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18f9b2, 4 bytes; CCanHmFmlWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHmFmlWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHmFmlWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanHmFmlWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x18fcba, 4 bytes; CCanFordMondeo2013Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordMondeo2013Wc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN20CCanFordMondeo2013Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanFordMondeo2013Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1900ac, 18 bytes; CCanFordMondeo2013Wc::DealCarInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFordMondeo2013Wc_DealCarInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN20CCanFordMondeo2013Wc11DealCarInfoEPh");
extern "C" uint32_t can59_leaf_CCanFordMondeo2013Wc_DealCarInfo([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3912u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3913u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3916u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x190aaa, 4 bytes; CCanHmM3S7Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHmM3S7Wc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanHmM3S7Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanHmM3S7Wc_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x190aae, 4 bytes; CCanHmM3S7Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHmM3S7Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanHmM3S7Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanHmM3S7Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x190ab2, 4 bytes; CCanHmM3S7Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHmM3S7Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanHmM3S7Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanHmM3S7Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x190cd0, 4 bytes; CCanHondaAccord9Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHondaAccord9Wc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanHondaAccord9Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanHondaAccord9Wc_Start([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x190cd4, 4 bytes; CCanHondaAccord9Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHondaAccord9Wc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanHondaAccord9Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanHondaAccord9Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1914c4, 4 bytes; CCanBaicHsS6Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBaicHsS6Wc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanBaicHsS6Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanBaicHsS6Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1920b0, 4 bytes; CCanProscheOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanProscheOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanProscheOd4StopEv");
extern "C" uint32_t can59_leaf_CCanProscheOd_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x194c7c, 4 bytes; CCanHondaAccord7Cyt::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHondaAccord7Cyt_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN19CCanHondaAccord7Cyt4StopEv");
extern "C" uint32_t can59_leaf_CCanHondaAccord7Cyt_Stop([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x194c80, 4 bytes; CCanHondaAccord7Cyt::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHondaAccord7Cyt_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN19CCanHondaAccord7Cyt14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanHondaAccord7Cyt_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                  [[maybe_unused]] uint32_t arg1,
                                                                  [[maybe_unused]] uint32_t arg2,
                                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1953ac, 4 bytes; CCanSciDst::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSciDst_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSciDst4StopEv");
extern "C" uint32_t can59_leaf_CCanSciDst_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1953b0, 4 bytes; CCanSciDst::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSciDst_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSciDst14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSciDst_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x195a16, 4 bytes; CCanSciLz::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSciLz_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanSciLz5StartEv");
extern "C" uint32_t can59_leaf_CCanSciLz_Start([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x195a1a, 4 bytes; CCanSciLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSciLz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanSciLz4StopEv");
extern "C" uint32_t can59_leaf_CCanSciLz_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19615c, 4 bytes; CCanLexusLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLexusLz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanLexusLz4StopEv");
extern "C" uint32_t can59_leaf_CCanLexusLz_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x196b5e, 4 bytes; CCanRw550Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanRw550Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanRw550Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanRw550Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x196e16, 4 bytes; CCanLexus_ZMYT::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLexus_ZMYT_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanLexus_ZMYT4StopEv");
extern "C" uint32_t can59_leaf_CCanLexus_ZMYT_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1977d0, 4 bytes; CCanObdBnr::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanObdBnr_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanObdBnr4StopEv");
extern "C" uint32_t can59_leaf_CCanObdBnr_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1977d4, 4 bytes; CCanObdBnr::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanObdBnr_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanObdBnr14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanObdBnr_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x197ac8, 14 bytes; CCanObdBnr::DealFdjLqywd(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanObdBnr_DealFdjLqywd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanObdBnr12DealFdjLqywdEPh");
extern "C" uint32_t can59_leaf_CCanObdBnr_DealFdjLqywd([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 20u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 24u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 156u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x197ccc, 2 bytes; CCanGM_Rzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGM_Rzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanGM_Rzc4StopEv");
extern "C" uint32_t can59_leaf_CCanGM_Rzc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x199bb2, 2 bytes; CCanGM_Rzc::LangForceCtrl(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGM_Rzc_LangForceCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanGM_Rzc13LangForceCtrlEh");
extern "C" uint32_t can59_leaf_CCanGM_Rzc_LangForceCtrl([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x19a3e8, 4 bytes; CCanHanTang_ElectCar::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHanTang_ElectCar_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN20CCanHanTang_ElectCar4StopEv");
extern "C" uint32_t can59_leaf_CCanHanTang_ElectCar_Stop([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19a3ec, 4 bytes; CCanHanTang_ElectCar::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHanTang_ElectCar_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN20CCanHanTang_ElectCar14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanHanTang_ElectCar_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                   [[maybe_unused]] uint32_t arg1,
                                                                   [[maybe_unused]] uint32_t arg2,
                                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19b89e, 4 bytes; CCanChanAWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanChanAWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanChanAWc4StopEv");
extern "C" uint32_t can59_leaf_CCanChanAWc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19b8a2, 4 bytes; CCanChanAWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChanAWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanChanAWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanChanAWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19beee, 4 bytes; CCanDffg_Od::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDffg_Od_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanDffg_Od4StopEv");
extern "C" uint32_t can59_leaf_CCanDffg_Od_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19bef2, 4 bytes; CCanDffg_Od::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanDffg_Od_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanDffg_Od14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanDffg_Od_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19c4f6, 4 bytes; CCanRenaultWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanRenaultWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanRenaultWc4StopEv");
extern "C" uint32_t can59_leaf_CCanRenaultWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19d244, 24 bytes; CCanRenaultWc::DealDrivePage0(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRenaultWc_DealDrivePage0(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanRenaultWc14DealDrivePage0EPh");
extern "C" uint32_t can59_leaf_CCanRenaultWc_DealDrivePage0([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 8u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 9u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x19d30c, 24 bytes; CCanRenaultWc::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRenaultWc_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanRenaultWc11DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanRenaultWc_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3924u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3928u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3932u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3936u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x19d4a0, 4 bytes; CCanLuxgen_Od::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLuxgen_Od_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanLuxgen_Od4StopEv");
extern "C" uint32_t can59_leaf_CCanLuxgen_Od_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19d4a4, 4 bytes; CCanLuxgen_Od::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLuxgen_Od_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanLuxgen_Od14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanLuxgen_Od_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19db5c, 4 bytes; CCanVenuciaM50vWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenuciaM50vWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanVenuciaM50vWc4StopEv");
extern "C" uint32_t can59_leaf_CCanVenuciaM50vWc_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19dc74, 24 bytes; CCanVenuciaM50vWc::DealCameraSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVenuciaM50vWc_DealCameraSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanVenuciaM50vWc13DealCameraStaEPh");
extern "C" uint32_t can59_leaf_CCanVenuciaM50vWc_DealCameraSta([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x19dd74, 4 bytes; CCanVenuciaM50fWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVenuciaM50fWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanVenuciaM50fWc4StopEv");
extern "C" uint32_t can59_leaf_CCanVenuciaM50fWc_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19e55a, 4 bytes; CCanChanACx70Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChanACx70Wc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanChanACx70Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanChanACx70Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19e55e, 4 bytes; CCanChanACx70Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanChanACx70Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanChanACx70Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanChanACx70Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19e8fc, 6 bytes; CCanChanACx70Wc::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanChanACx70Wc_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanChanACx70Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanChanACx70Wc_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x19ea04, 4 bytes; CCanPorsCheLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanPorsCheLz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanPorsCheLz4StopEv");
extern "C" uint32_t can59_leaf_CCanPorsCheLz_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19f27e, 4 bytes; CCanSenovaOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSenovaOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSenovaOd4StopEv");
extern "C" uint32_t can59_leaf_CCanSenovaOd_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19f802, 18 bytes; CCanSenovaOd::DealCameraSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSenovaOd_DealCameraSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSenovaOd13DealCameraStaEPh");
extern "C" uint32_t can59_leaf_CCanSenovaOd_DealCameraSta([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x19f910, 4 bytes; CCanX80Rzc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanX80Rzc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanX80Rzc5StartEv");
extern "C" uint32_t can59_leaf_CCanX80Rzc_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19f914, 4 bytes; CCanX80Rzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanX80Rzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanX80Rzc4StopEv");
extern "C" uint32_t can59_leaf_CCanX80Rzc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19f918, 4 bytes; CCanX80Rzc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanX80Rzc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanX80Rzc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanX80Rzc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19fc92, 4 bytes; CCanZH_H530::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanZH_H530_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanZH_H5304StopEv");
extern "C" uint32_t can59_leaf_CCanZH_H530_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19fc96, 4 bytes; CCanZH_H530::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanZH_H530_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanZH_H53014SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanZH_H530_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19fe60, 4 bytes; CCanBenzSmartOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzSmartOd_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanBenzSmartOd4StopEv");
extern "C" uint32_t can59_leaf_CCanBenzSmartOd_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x19fe64, 4 bytes; CCanBenzSmartOd::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBenzSmartOd_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanBenzSmartOd14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBenzSmartOd_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a002c, 2 bytes; CCanBenzSmartOd::DealCarInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzSmartOd_DealCarInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanBenzSmartOd11DealCarInfoEPh");
extern "C" uint32_t can59_leaf_CCanBenzSmartOd_DealCarInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1a021c, 2 bytes; CCanBenzSmartOd::Query(unsigned char, unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzSmartOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanBenzSmartOd5QueryEhh");
extern "C" uint32_t can59_leaf_CCanBenzSmartOd_Query([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1a021e, 4 bytes; CCanJiangling_Myx::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanJiangling_Myx_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanJiangling_Myx4StopEv");
extern "C" uint32_t can59_leaf_CCanJiangling_Myx_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a0222, 4 bytes; CCanJiangling_Myx::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanJiangling_Myx_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanJiangling_Myx14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanJiangling_Myx_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a0688, 4 bytes; CCanTeanaOldDj::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTeanaOldDj_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTeanaOldDj4StopEv");
extern "C" uint32_t can59_leaf_CCanTeanaOldDj_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a068c, 4 bytes; CCanTeanaOldDj::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTeanaOldDj_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTeanaOldDj14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanTeanaOldDj_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a0cec, 4 bytes; CCanVolvoXfy::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVolvoXfy_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanVolvoXfy4StopEv");
extern "C" uint32_t can59_leaf_CCanVolvoXfy_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a0cf0, 4 bytes; CCanVolvoXfy::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVolvoXfy_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanVolvoXfy14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanVolvoXfy_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a12d2, 4 bytes; CCanCcHfDj::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCcHfDj_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcHfDj4StopEv");
extern "C" uint32_t can59_leaf_CCanCcHfDj_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a1986, 60 bytes; CCanCcHfDj::DealAmpInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCcHfDj_DealAmpInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanCcHfDj11DealAmpInfoEPh");
extern "C" uint32_t can59_leaf_CCanCcHfDj_DealAmpInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3930u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3931u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3932u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3933u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint8_t>(arg0, 3934u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint8_t>(arg0, 3935u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint8_t>(arg0, 3936u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint8_t>(arg0, 3937u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint8_t>(arg0, 3938u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 7u);
    write_value<uint8_t>(arg0, 3939u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x1a264e, 4 bytes; CCanFlatWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFlatWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFlatWc5StartEv");
extern "C" uint32_t can59_leaf_CCanFlatWc_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a2652, 4 bytes; CCanFlatWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFlatWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFlatWc4StopEv");
extern "C" uint32_t can59_leaf_CCanFlatWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a2656, 4 bytes; CCanFlatWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFlatWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFlatWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanFlatWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a26f6, 4 bytes; CCan_SGMW_Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCan_SGMW_Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCan_SGMW_Wc4StopEv");
extern "C" uint32_t can59_leaf_CCan_SGMW_Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a26fa, 4 bytes; CCan_SGMW_Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_SGMW_Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCan_SGMW_Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCan_SGMW_Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a29ee, 4 bytes; CCanLieBaoWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLieBaoWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLieBaoWc5StartEv");
extern "C" uint32_t can59_leaf_CCanLieBaoWc_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a29f2, 4 bytes; CCanLieBaoWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLieBaoWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLieBaoWc4StopEv");
extern "C" uint32_t can59_leaf_CCanLieBaoWc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a2c66, 4 bytes; CCanZHWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanZHWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanZHWc4StopEv");
extern "C" uint32_t can59_leaf_CCanZHWc_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a3282, 4 bytes; CCanChryslerOneHc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChryslerOneHc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanChryslerOneHc4StopEv");
extern "C" uint32_t can59_leaf_CCanChryslerOneHc_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a36ca, 4 bytes; CCanNissanRich6Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNissanRich6Wc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanNissanRich6Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanNissanRich6Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a36ce, 4 bytes; CCanNissanRich6Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanNissanRich6Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanNissanRich6Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanNissanRich6Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a3caa, 4 bytes; CCanSeDx7Rzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSeDx7Rzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSeDx7Rzc4StopEv");
extern "C" uint32_t can59_leaf_CCanSeDx7Rzc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a4052, 30 bytes; CCanSeDx7Rzc::DealSetInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSeDx7Rzc_DealSetInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSeDx7Rzc11DealSetInfoEPh");
extern "C" uint32_t can59_leaf_CCanSeDx7Rzc_DealSetInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3904u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1a40ea, 12 bytes; CCanSeDx7Rzc::DealSpeedInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSeDx7Rzc_DealSpeedInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSeDx7Rzc13DealSpeedInfoEPh");
extern "C" uint32_t can59_leaf_CCanSeDx7Rzc_DealSpeedInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 20u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 24u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 40u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1a4382, 4 bytes; CCanGmCaptivaOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGmCaptivaOd_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanGmCaptivaOd4StopEv");
extern "C" uint32_t can59_leaf_CCanGmCaptivaOd_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a4386, 4 bytes; CCanGmCaptivaOd::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanGmCaptivaOd_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanGmCaptivaOd14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanGmCaptivaOd_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a4766, 4 bytes; CCanSitechDevCw::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSitechDevCw_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanSitechDevCw5StartEv");
extern "C" uint32_t can59_leaf_CCanSitechDevCw_Start([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a476a, 4 bytes; CCanSitechDevCw::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSitechDevCw_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanSitechDevCw4StopEv");
extern "C" uint32_t can59_leaf_CCanSitechDevCw_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a476e, 4 bytes; CCanSitechDevCw::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSitechDevCw_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanSitechDevCw14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSitechDevCw_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a4e10, 4 bytes; CCanSitechDevCw::CalcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSitechDevCw_CalcRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanSitechDevCw9CalcRadarEh");
extern "C" uint32_t can59_leaf_CCanSitechDevCw_CalcRadar([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = arg1;
    return arg0;
}

// Original: 0x1a5158, 4 bytes; CCanBydM6Dj::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBydM6Dj_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBydM6Dj14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBydM6Dj_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a5530, 6 bytes; CCanBydM6Dj::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBydM6Dj_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBydM6Dj16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanBydM6Dj_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x1a56aa, 4 bytes; CCanFordMondeoXfy::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordMondeoXfy_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanFordMondeoXfy5StartEv");
extern "C" uint32_t can59_leaf_CCanFordMondeoXfy_Start([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a56ae, 4 bytes; CCanFordMondeoXfy::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordMondeoXfy_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanFordMondeoXfy4StopEv");
extern "C" uint32_t can59_leaf_CCanFordMondeoXfy_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a5b2c, 2 bytes; CCanFordMondeoXfy::DealHostQuery(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFordMondeoXfy_DealHostQuery(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanFordMondeoXfy13DealHostQueryEPh");
extern "C" uint32_t can59_leaf_CCanFordMondeoXfy_DealHostQuery([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1a641a, 4 bytes; CCanFordEdgeXfy::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordEdgeXfy_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanFordEdgeXfy4StopEv");
extern "C" uint32_t can59_leaf_CCanFordEdgeXfy_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a641e, 4 bytes; CCanFordEdgeXfy::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFordEdgeXfy_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanFordEdgeXfy14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanFordEdgeXfy_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a6962, 4 bytes; CCanRenaulKoleosXfy::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRenaulKoleosXfy_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN19CCanRenaulKoleosXfy4StopEv");
extern "C" uint32_t can59_leaf_CCanRenaulKoleosXfy_Stop([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a7250, 4 bytes; CCanLuxgenWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLuxgenWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLuxgenWc5StartEv");
extern "C" uint32_t can59_leaf_CCanLuxgenWc_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a7254, 4 bytes; CCanLuxgenWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLuxgenWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLuxgenWc4StopEv");
extern "C" uint32_t can59_leaf_CCanLuxgenWc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a7258, 4 bytes; CCanLuxgenWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLuxgenWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLuxgenWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanLuxgenWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a7588, 6 bytes; CCanLuxgenWc::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLuxgenWc_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLuxgenWc16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanLuxgenWc_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3932u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x1a7688, 4 bytes; CCanNissanXfy::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNissanXfy_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanNissanXfy5StartEv");
extern "C" uint32_t can59_leaf_CCanNissanXfy_Start([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a768c, 4 bytes; CCanNissanXfy::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanNissanXfy_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanNissanXfy4StopEv");
extern "C" uint32_t can59_leaf_CCanNissanXfy_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a7d38, 4 bytes; CCanMgZsWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMgZsWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanMgZsWc4StopEv");
extern "C" uint32_t can59_leaf_CCanMgZsWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a82e0, 18 bytes; CCanMgZsWc::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMgZsWc_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanMgZsWc11DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanMgZsWc_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3988u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3992u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3996u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1a849e, 4 bytes; CCanFordEscortLy::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFordEscortLy_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanFordEscortLy14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanFordEscortLy_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a86a0, 12 bytes; CCanFordEscortLy::DealLifeBelt(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordEscortLy_DealLifeBelt(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanFordEscortLy12DealLifeBeltEPh");
extern "C" uint32_t can59_leaf_CCanFordEscortLy_DealLifeBelt([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 20u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 24u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 108u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1a86d6, 12 bytes; CCanFordEscortLy::DealWaterTempInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFordEscortLy_DealWaterTempInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanFordEscortLy17DealWaterTempInfoEPh");
extern "C" uint32_t can59_leaf_CCanFordEscortLy_DealWaterTempInfo([[maybe_unused]] uint32_t arg0,
                                                                  [[maybe_unused]] uint32_t arg1,
                                                                  [[maybe_unused]] uint32_t arg2,
                                                                  [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 20u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 24u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 48u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1a8756, 4 bytes; CCanFlatRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFlatRzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanFlatRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanFlatRzc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1a91ca, 4 bytes; CCanChanACos1Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChanACos1Wc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanChanACos1Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanChanACos1Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1aa0a0, 4 bytes; CCanType2E_S::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanType2E_S_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanType2E_S5StartEv");
extern "C" uint32_t can59_leaf_CCanType2E_S_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1aa0a4, 4 bytes; CCanType2E_S::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanType2E_S_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanType2E_S4StopEv");
extern "C" uint32_t can59_leaf_CCanType2E_S_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1aa0a8, 4 bytes; CCanType2E_S::HandleCanCmd(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanType2E_S_HandleCanCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanType2E_S12HandleCanCmdEPh");
extern "C" uint32_t can59_leaf_CCanType2E_S_HandleCanCmd([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1aa0ac, 4 bytes; CCanType2E_S::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanType2E_S_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanType2E_S14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanType2E_S_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1aa1f4, 4 bytes; CCanMZD3_Cx4_Bnr::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMZD3_Cx4_Bnr_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanMZD3_Cx4_Bnr4StopEv");
extern "C" uint32_t can59_leaf_CCanMZD3_Cx4_Bnr_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1aa1f8, 4 bytes; CCanMZD3_Cx4_Bnr::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMZD3_Cx4_Bnr_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanMZD3_Cx4_Bnr14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanMZD3_Cx4_Bnr_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1aa4a6, 12 bytes; CCanMZD3_Cx4_Bnr::DealWaterTemp(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMZD3_Cx4_Bnr_DealWaterTemp(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanMZD3_Cx4_Bnr13DealWaterTempEPh");
extern "C" uint32_t can59_leaf_CCanMZD3_Cx4_Bnr_DealWaterTemp([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 20u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 24u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 48u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1aabaa, 4 bytes; CCanVolvoXc60Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVolvoXc60Lz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanVolvoXc60Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanVolvoXc60Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ab29c, 42 bytes; CCanVolvoXc60Lz::DealAmpInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVolvoXc60Lz_DealAmpInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanVolvoXc60Lz11DealAmpInfoEPh");
extern "C" uint32_t can59_leaf_CCanVolvoXc60Lz_DealAmpInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 4036u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 4040u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 4044u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 4048u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 4052u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 4056u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 4060u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1ab476, 4 bytes; CCanDfJyX5Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDfJyX5Wc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanDfJyX5Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanDfJyX5Wc_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ab47a, 4 bytes; CCanDfJyX5Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDfJyX5Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanDfJyX5Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanDfJyX5Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1abdc8, 4 bytes; CCanBlsuOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBlsuOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBlsuOd4StopEv");
extern "C" uint32_t can59_leaf_CCanBlsuOd_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1abdcc, 4 bytes; CCanBlsuOd::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBlsuOd_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBlsuOd14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBlsuOd_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ac2d4, 18 bytes; CCanBlsuOd::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBlsuOd_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBlsuOd11DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanBlsuOd_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1ac3d6, 4 bytes; CCanMZD_Rzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMZD_Rzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanMZD_Rzc4StopEv");
extern "C" uint32_t can59_leaf_CCanMZD_Rzc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ac3da, 4 bytes; CCanMZD_Rzc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMZD_Rzc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanMZD_Rzc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanMZD_Rzc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ac550, 24 bytes; CCanMZD_Rzc::DealTpmsInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMZD_Rzc_DealTpmsInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanMZD_Rzc12DealTpmsInfoEPh");
extern "C" uint32_t can59_leaf_CCanMZD_Rzc_DealTpmsInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 20u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 24u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 56u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 60u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 64u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 68u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1adf02, 4 bytes; CCanOldFiestaWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanOldFiestaWc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanOldFiestaWc5StartEv");
extern "C" uint32_t can59_leaf_CCanOldFiestaWc_Start([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1adf06, 4 bytes; CCanOldFiestaWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanOldFiestaWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanOldFiestaWc4StopEv");
extern "C" uint32_t can59_leaf_CCanOldFiestaWc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1adf0a, 4 bytes; CCanOldFiestaWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanOldFiestaWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanOldFiestaWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanOldFiestaWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ae31c, 4 bytes; CCanFiatAllWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFiatAllWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanFiatAllWc4StopEv");
extern "C" uint32_t can59_leaf_CCanFiatAllWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1aea1a, 18 bytes; CCanFiatAllWc::DealLang(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFiatAllWc_DealLang(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanFiatAllWc8DealLangEPh");
extern "C" uint32_t can59_leaf_CCanFiatAllWc_DealLang([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 4024u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 4028u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 4032u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1af2ae, 4 bytes; CCanMitSubishiRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMitSubishiRzc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanMitSubishiRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanMitSubishiRzc_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1afd28, 4 bytes; CCanToyotaDj::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanToyotaDj_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanToyotaDj14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanToyotaDj_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b080c, 4 bytes; CCanFengshenAX7_Od::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFengshenAX7_Od_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanFengshenAX7_Od4StopEv");
extern "C" uint32_t can59_leaf_CCanFengshenAX7_Od_Stop([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b130c, 6 bytes; CCanBydRsw::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBydRsw_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBydRsw16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanBydRsw_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3976u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x1b15d0, 4 bytes; CCanChanAOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanChanAOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanChanAOd4StopEv");
extern "C" uint32_t can59_leaf_CCanChanAOd_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b1ae2, 6 bytes; CCanChanAOd::SetRtCamCallBack(int (*)(unsigned long))
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChanAOd_SetRtCamCallBack(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanChanAOd16SetRtCamCallBackEPFimE");
extern "C" uint32_t can59_leaf_CCanChanAOd_SetRtCamCallBack([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    write_value<uint32_t>(arg0, 3924u, static_cast<uint32_t>(arg1));
    return arg0;
}

// Original: 0x1b2748, 2 bytes; CCanAccord_Bnr::AjustUnicode(char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAccord_Bnr_AjustUnicode(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanAccord_Bnr12AjustUnicodeEPc");
extern "C" uint32_t can59_leaf_CCanAccord_Bnr_AjustUnicode([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1b2d54, 4 bytes; CCanAlfaRomeo::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanAlfaRomeo_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanAlfaRomeo4StopEv");
extern "C" uint32_t can59_leaf_CCanAlfaRomeo_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b301a, 4 bytes; CCanRenaulBg::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanRenaulBg_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanRenaulBg4StopEv");
extern "C" uint32_t can59_leaf_CCanRenaulBg_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b366e, 4 bytes; CCanBMW_LZ::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBMW_LZ_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBMW_LZ4StopEv");
extern "C" uint32_t can59_leaf_CCanBMW_LZ_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b41f0, 60 bytes; CCanLandWind_OD::DealTpmsData(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLandWind_OD_DealTpmsData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanLandWind_OD12DealTpmsDataEPh");
extern "C" uint32_t can59_leaf_CCanLandWind_OD_DealTpmsData([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 7u);
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1b44c6, 4 bytes; CCanLexusH_ZMYT::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLexusH_ZMYT_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanLexusH_ZMYT4StopEv");
extern "C" uint32_t can59_leaf_CCanLexusH_ZMYT_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b516e, 4 bytes; CCanBmw2_Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBmw2_Lz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBmw2_Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanBmw2_Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b561a, 4 bytes; CCanTaTaWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTaTaWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanTaTaWc5StartEv");
extern "C" uint32_t can59_leaf_CCanTaTaWc_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b561e, 4 bytes; CCanTaTaWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTaTaWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanTaTaWc4StopEv");
extern "C" uint32_t can59_leaf_CCanTaTaWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b6006, 4 bytes; CCanMahindraWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMahindraWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanMahindraWc4StopEv");
extern "C" uint32_t can59_leaf_CCanMahindraWc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b6cfc, 4 bytes; CCanSwmRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSwmRzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSwmRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanSwmRzc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b7174, 18 bytes; CCanSwmRzc::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSwmRzc_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSwmRzc11DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanSwmRzc_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3956u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3960u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3964u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1b773e, 4 bytes; CCanPsaScrRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanPsaScrRzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanPsaScrRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanPsaScrRzc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b8a96, 4 bytes; CCanB30T3::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB30T3_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanB30T314SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanB30T3_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b8de8, 4 bytes; CCanKaWeiWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanKaWeiWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanKaWeiWc5StartEv");
extern "C" uint32_t can59_leaf_CCanKaWeiWc_Start([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b8dec, 4 bytes; CCanKaWeiWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanKaWeiWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanKaWeiWc4StopEv");
extern "C" uint32_t can59_leaf_CCanKaWeiWc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1b8df0, 4 bytes; CCanKaWeiWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKaWeiWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanKaWeiWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanKaWeiWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bac3c, 4 bytes; CCanLandRoverZmyt::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLandRoverZmyt_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanLandRoverZmyt4StopEv");
extern "C" uint32_t can59_leaf_CCanLandRoverZmyt_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bb5d4, 24 bytes; CCanLandRoverZmyt::DealWorkMode(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLandRoverZmyt_DealWorkMode(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanLandRoverZmyt12DealWorkModeEPh");
extern "C" uint32_t can59_leaf_CCanLandRoverZmyt_DealWorkMode([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3920u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3924u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3928u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3932u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1bbb5c, 4 bytes; CCanWeiChaiWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanWeiChaiWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanWeiChaiWc4StopEv");
extern "C" uint32_t can59_leaf_CCanWeiChaiWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bbb60, 4 bytes; CCanWeiChaiWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanWeiChaiWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanWeiChaiWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanWeiChaiWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bc0ca, 4 bytes; CCanIsuzuXp::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanIsuzuXp_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanIsuzuXp14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanIsuzuXp_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bc2e6, 4 bytes; CCanFordDj::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordDj_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFordDj14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanFordDj_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bc83c, 4 bytes; CCanB70_DJ::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB70_DJ_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanB70_DJ14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanB70_DJ_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bc95a, 42 bytes; CCanB70_DJ::DealCdInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB70_DJ_DealCdInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanB70_DJ10DealCdInfoEPh");
extern "C" uint32_t can59_leaf_CCanB70_DJ_DealCdInfo([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3908u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3912u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3916u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3920u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3924u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3928u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3932u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1bc984, 24 bytes; CCanB70_DJ::DealVolInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB70_DJ_DealVolInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanB70_DJ11DealVolInfoEPh");
extern "C" uint32_t can59_leaf_CCanB70_DJ_DealVolInfo([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3936u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3940u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3944u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3948u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1bc9b8, 18 bytes; CCanB70_DJ::DealOtherInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanB70_DJ_DealOtherInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanB70_DJ13DealOtherInfoEPh");
extern "C" uint32_t can59_leaf_CCanB70_DJ_DealOtherInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3992u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3996u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 4000u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1bccc6, 4 bytes; CCanTeanaOldXc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTeanaOldXc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTeanaOldXc4StopEv");
extern "C" uint32_t can59_leaf_CCanTeanaOldXc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bccca, 4 bytes; CCanTeanaOldXc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTeanaOldXc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanTeanaOldXc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanTeanaOldXc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bd2c6, 4 bytes; CCanAudiRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanAudiRzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanAudiRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanAudiRzc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x1bdf4e, 4 bytes; CCanGmExcelleWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGmExcelleWc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanGmExcelleWc5StartEv");
extern "C" uint32_t can59_leaf_CCanGmExcelleWc_Start([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bdf52, 4 bytes; CCanGmExcelleWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGmExcelleWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanGmExcelleWc4StopEv");
extern "C" uint32_t can59_leaf_CCanGmExcelleWc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1be3c8, 4 bytes; CCanAudiWithCd_Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAudiWithCd_Lz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanAudiWithCd_Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanAudiWithCd_Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1be944, 24 bytes; CCanAudiWithCd_Lz::DealCarSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAudiWithCd_Lz_DealCarSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanAudiWithCd_Lz10DealCarStaEPh");
extern "C" uint32_t can59_leaf_CCanAudiWithCd_Lz_DealCarSta([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3864u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3865u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1be9b6, 2 bytes; CCanAudiWithCd_Lz::DealReportMsg(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanAudiWithCd_Lz_DealReportMsg(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanAudiWithCd_Lz13DealReportMsgEPh");
extern "C" uint32_t can59_leaf_CCanAudiWithCd_Lz_DealReportMsg([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1bed68, 4 bytes; CCanT3Fl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanT3Fl_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                         [[maybe_unused]] uint32_t arg2,
                         [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanT3Fl4StopEv");
extern "C" uint32_t can59_leaf_CCanT3Fl_Stop([[maybe_unused]] uint32_t arg0,
                                             [[maybe_unused]] uint32_t arg1,
                                             [[maybe_unused]] uint32_t arg2,
                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bf1e8, 18 bytes; CCanT3Fl::DealSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanT3Fl_DealSta([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanT3Fl7DealStaEPh");
extern "C" uint32_t can59_leaf_CCanT3Fl_DealSta([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3882u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3883u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3884u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x1bf5d2, 4 bytes; CCanGmEnclaveWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGmEnclaveWc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanGmEnclaveWc5StartEv");
extern "C" uint32_t can59_leaf_CCanGmEnclaveWc_Start([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1bf5d6, 4 bytes; CCanGmEnclaveWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGmEnclaveWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanGmEnclaveWc4StopEv");
extern "C" uint32_t can59_leaf_CCanGmEnclaveWc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c000e, 4 bytes; CCanCheryTiggoXp::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCheryTiggoXp_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanCheryTiggoXp4StopEv");
extern "C" uint32_t can59_leaf_CCanCheryTiggoXp_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c0148, 4 bytes; CCanCheryTiggoXp::CalcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCheryTiggoXp_CalcRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanCheryTiggoXp9CalcRadarEh");
extern "C" uint32_t can59_leaf_CCanCheryTiggoXp_CalcRadar([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = arg1;
    return arg0;
}

// Original: 0x1c02ce, 2 bytes; CCanCheryTiggoXp::DealOutTemp(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCheryTiggoXp_DealOutTemp(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanCheryTiggoXp11DealOutTempEPh");
extern "C" uint32_t can59_leaf_CCanCheryTiggoXp_DealOutTemp([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1c062c, 4 bytes; CCanCrownhWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCrownhWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanCrownhWc5StartEv");
extern "C" uint32_t can59_leaf_CCanCrownhWc_Start([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c0630, 4 bytes; CCanCrownhWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCrownhWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanCrownhWc4StopEv");
extern "C" uint32_t can59_leaf_CCanCrownhWc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c0634, 4 bytes; CCanCrownhWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCrownhWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanCrownhWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanCrownhWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c0c98, 4 bytes; CCanAudiWithCdXbs::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAudiWithCdXbs_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanAudiWithCdXbs4StopEv");
extern "C" uint32_t can59_leaf_CCanAudiWithCdXbs_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c1398, 2 bytes; CCanAudiWithCdXbs::DealCarSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAudiWithCdXbs_DealCarSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanAudiWithCdXbs10DealCarStaEPh");
extern "C" uint32_t can59_leaf_CCanAudiWithCdXbs_DealCarSta([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1c1918, 4 bytes; CCanMitSubishiOutLanderWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMitSubishiOutLanderWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN25CCanMitSubishiOutLanderWc4StopEv");
extern "C" uint32_t can59_leaf_CCanMitSubishiOutLanderWc_Stop([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c1d64, 2 bytes; CCanMitSubishiOutLanderWc::DealCarType(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMitSubishiOutLanderWc_DealCarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN25CCanMitSubishiOutLanderWc11DealCarTypeEPh");
extern "C" uint32_t can59_leaf_CCanMitSubishiOutLanderWc_DealCarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1c22be, 4 bytes; CCanVolvoRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVolvoRzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanVolvoRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanVolvoRzc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c2926, 4 bytes; CCanRenaulKoleosBaogu::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanRenaulKoleosBaogu_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN21CCanRenaulKoleosBaogu4StopEv");
extern "C" uint32_t can59_leaf_CCanRenaulKoleosBaogu_Stop([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c32e2, 4 bytes; CCanTaTaLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanTaTaLz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanTaTaLz4StopEv");
extern "C" uint32_t can59_leaf_CCanTaTaLz_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c3946, 4 bytes; CCanHmmerOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHmmerOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHmmerOd4StopEv");
extern "C" uint32_t can59_leaf_CCanHmmerOd_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c394a, 4 bytes; CCanHmmerOd::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHmmerOd_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanHmmerOd14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanHmmerOd_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c3a98, 4 bytes; CCanBmwRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBmwRzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBmwRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanBmwRzc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x1c3dda, 4 bytes; CCanBmwRzc::CalcRadarValue(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBmwRzc_CalcRadarValue(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBmwRzc14CalcRadarValueEh");
extern "C" uint32_t can59_leaf_CCanBmwRzc_CalcRadarValue([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = arg1;
    return arg0;
}

// Original: 0x1c4560, 4 bytes; CCanMjbFl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanMjbFl_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMjbFl4StopEv");
extern "C" uint32_t can59_leaf_CCanMjbFl_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c4564, 4 bytes; CCanMjbFl::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMjbFl_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMjbFl14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanMjbFl_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c45d8, 24 bytes; CCanMjbFl::DealLightSensorInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMjbFl_DealLightSensorInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMjbFl19DealLightSensorInfoEPh");
extern "C" uint32_t can59_leaf_CCanMjbFl_DealLightSensorInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3864u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3865u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3866u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3867u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x1c4608, 4 bytes; CCanInfinitiWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanInfinitiWc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanInfinitiWc5StartEv");
extern "C" uint32_t can59_leaf_CCanInfinitiWc_Start([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c460c, 4 bytes; CCanInfinitiWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanInfinitiWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanInfinitiWc4StopEv");
extern "C" uint32_t can59_leaf_CCanInfinitiWc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c5098, 4 bytes; CCanSubuarRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSubuarRzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanSubuarRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanSubuarRzc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c5c12, 4 bytes; CCan_Iveco_Xbs::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_Iveco_Xbs_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Iveco_Xbs14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCan_Iveco_Xbs_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c5da8, 4 bytes; CCanOpelAntaraOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanOpelAntaraOd_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanOpelAntaraOd4StopEv");
extern "C" uint32_t can59_leaf_CCanOpelAntaraOd_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c5dac, 4 bytes; CCanOpelAntaraOd::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanOpelAntaraOd_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanOpelAntaraOd14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanOpelAntaraOd_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c65f8, 4 bytes; CCanSaicAllWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSaicAllWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanSaicAllWc4StopEv");
extern "C" uint32_t can59_leaf_CCanSaicAllWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c75dc, 18 bytes; CCanMzdTs::DealObdBaseInfo2(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMzdTs_DealObdBaseInfo2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMzdTs16DealObdBaseInfo2EPh");
extern "C" uint32_t can59_leaf_CCanMzdTs_DealObdBaseInfo2([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 20u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 24u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 80u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 168u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1c78b6, 4 bytes; CCanSuzukiOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSuzukiOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSuzukiOd4StopEv");
extern "C" uint32_t can59_leaf_CCanSuzukiOd_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c78ba, 4 bytes; CCanSuzukiOd::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSuzukiOd_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSuzukiOd14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSuzukiOd_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c7a76, 4 bytes; CCanTeanaOld5Xc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanTeanaOld5Xc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanTeanaOld5Xc4StopEv");
extern "C" uint32_t can59_leaf_CCanTeanaOld5Xc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c8164, 4 bytes; CCanChryslerCnbt::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChryslerCnbt_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanChryslerCnbt5StartEv");
extern "C" uint32_t can59_leaf_CCanChryslerCnbt_Start([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c8168, 4 bytes; CCanChryslerCnbt::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanChryslerCnbt_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanChryslerCnbt4StopEv");
extern "C" uint32_t can59_leaf_CCanChryslerCnbt_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c89ec, 4 bytes; CCanFordXc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFordXc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanFordXc4StopEv");
extern "C" uint32_t can59_leaf_CCanFordXc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c9786, 4 bytes; CCan_SGMW_Rzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCan_SGMW_Rzc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCan_SGMW_Rzc4StopEv");
extern "C" uint32_t can59_leaf_CCan_SGMW_Rzc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c978a, 4 bytes; CCan_SGMW_Rzc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_SGMW_Rzc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCan_SGMW_Rzc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCan_SGMW_Rzc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c9890, 4 bytes; CCanVolvoOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVolvoOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVolvoOd4StopEv");
extern "C" uint32_t can59_leaf_CCanVolvoOd_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c9894, 4 bytes; CCanVolvoOd::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVolvoOd_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVolvoOd14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanVolvoOd_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1c9e4e, 4 bytes; CCanNeZaFl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanNeZaFl_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanNeZaFl4StopEv");
extern "C" uint32_t can59_leaf_CCanNeZaFl_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ca876, 18 bytes; CCanNeZaFl::DealVolSpeedInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNeZaFl_DealVolSpeedInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanNeZaFl16DealVolSpeedInfoEPh");
extern "C" uint32_t can59_leaf_CCanNeZaFl_DealVolSpeedInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3976u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3977u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3989u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x1caa42, 4 bytes; CCanBmwE39Od::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBmwE39Od_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBmwE39Od4StopEv");
extern "C" uint32_t can59_leaf_CCanBmwE39Od_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1caa46, 4 bytes; CCanBmwE39Od::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBmwE39Od_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBmwE39Od14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBmwE39Od_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cab38, 2 bytes; CCanBmwE39Od::DealDriveInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBmwE39Od_DealDriveInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanBmwE39Od13DealDriveInfoEPh");
extern "C" uint32_t can59_leaf_CCanBmwE39Od_DealDriveInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1cab5e, 4 bytes; CCanNissanQuestOd::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanNissanQuestOd_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanNissanQuestOd14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanNissanQuestOd_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1caf7c, 30 bytes; CCanNissanQuestOd::DealSET(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNissanQuestOd_DealSET(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanNissanQuestOd7DealSETEPh");
extern "C" uint32_t can59_leaf_CCanNissanQuestOd_DealSET([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1caf9a, 24 bytes; CCanNissanQuestOd::DealSET2(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNissanQuestOd_DealSET2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanNissanQuestOd8DealSET2EPh");
extern "C" uint32_t can59_leaf_CCanNissanQuestOd_DealSET2([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1cb0b0, 4 bytes; CCanLexushLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLexushLz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLexushLz4StopEv");
extern "C" uint32_t can59_leaf_CCanLexushLz_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cbefc, 4 bytes; CCanOpelWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanOpelWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanOpelWc4StopEv");
extern "C" uint32_t can59_leaf_CCanOpelWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cc5d6, 4 bytes; CCanFordEdgeExplorerWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordEdgeExplorerWc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN22CCanFordEdgeExplorerWc5StartEv");
extern "C" uint32_t can59_leaf_CCanFordEdgeExplorerWc_Start([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cc5da, 4 bytes; CCanFordEdgeExplorerWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordEdgeExplorerWc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN22CCanFordEdgeExplorerWc4StopEv");
extern "C" uint32_t can59_leaf_CCanFordEdgeExplorerWc_Stop([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cc5de, 4 bytes; CCanFordEdgeExplorerWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFordEdgeExplorerWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN22CCanFordEdgeExplorerWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanFordEdgeExplorerWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cd684, 4 bytes; CCanLuxgen_Rzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLuxgen_Rzc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanLuxgen_Rzc4StopEv");
extern "C" uint32_t can59_leaf_CCanLuxgen_Rzc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cd984, 4 bytes; CCanBmwE39E46Xp::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBmwE39E46Xp_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanBmwE39E46Xp4StopEv");
extern "C" uint32_t can59_leaf_CCanBmwE39E46Xp_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cd988, 4 bytes; CCanBmwE39E46Xp::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBmwE39E46Xp_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanBmwE39E46Xp14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBmwE39E46Xp_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cda8e, 4 bytes; CCanBenzVitoKx::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzVitoKx_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanBenzVitoKx4StopEv");
extern "C" uint32_t can59_leaf_CCanBenzVitoKx_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cda92, 4 bytes; CCanBenzVitoKx::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzVitoKx_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanBenzVitoKx14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBenzVitoKx_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ce1d6, 4 bytes; CCanPorsCheDj::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanPorsCheDj_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanPorsCheDj14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanPorsCheDj_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ce708, 4 bytes; CCanVolvoWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVolvoWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVolvoWc5StartEv");
extern "C" uint32_t can59_leaf_CCanVolvoWc_Start([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ce70c, 4 bytes; CCanVolvoWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanVolvoWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVolvoWc4StopEv");
extern "C" uint32_t can59_leaf_CCanVolvoWc_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ce710, 4 bytes; CCanVolvoWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanVolvoWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanVolvoWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanVolvoWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cf456, 4 bytes; CCanBenzLht::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBenzLht_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBenzLht4StopEv");
extern "C" uint32_t can59_leaf_CCanBenzLht_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cf544, 18 bytes; CCanBenzLht::DealIapSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzLht_DealIapSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBenzLht10DealIapStaEPh");
extern "C" uint32_t can59_leaf_CCanBenzLht_DealIapSta([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1cf556, 18 bytes; CCanBenzLht::DealIapDataSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzLht_DealIapDataSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBenzLht14DealIapDataStaEPh");
extern "C" uint32_t can59_leaf_CCanBenzLht_DealIapDataSta([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1cfcc2, 4 bytes; CCanOpelAntaraLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanOpelAntaraLz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanOpelAntaraLz4StopEv");
extern "C" uint32_t can59_leaf_CCanOpelAntaraLz_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1cfcc6, 4 bytes; CCanOpelAntaraLz::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanOpelAntaraLz_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanOpelAntaraLz14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanOpelAntaraLz_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d0382, 4 bytes; CCanLexusBnr::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLexusBnr_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLexusBnr4StopEv");
extern "C" uint32_t can59_leaf_CCanLexusBnr_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d0386, 4 bytes; CCanLexusBnr::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLexusBnr_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanLexusBnr14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanLexusBnr_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d0caa, 4 bytes; CCanLandRover_Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLandRover_Lz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanLandRover_Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanLandRover_Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d0e48, 4 bytes; CCanLandRover_Lz::calcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLandRover_Lz_calcRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanLandRover_Lz9calcRadarEh");
extern "C" uint32_t can59_leaf_CCanLandRover_Lz_calcRadar([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = arg1;
    return arg0;
}

// Original: 0x1d144c, 4 bytes; CCanNissanInfinitiLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNissanInfinitiLz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN20CCanNissanInfinitiLz4StopEv");
extern "C" uint32_t can59_leaf_CCanNissanInfinitiLz_Stop([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d1450, 4 bytes; CCanNissanInfinitiLz::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanNissanInfinitiLz_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN20CCanNissanInfinitiLz14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanNissanInfinitiLz_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                   [[maybe_unused]] uint32_t arg1,
                                                                   [[maybe_unused]] uint32_t arg2,
                                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d195a, 4 bytes; CCanWingle6_Od::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanWingle6_Od_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanWingle6_Od4StopEv");
extern "C" uint32_t can59_leaf_CCanWingle6_Od_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d195e, 4 bytes; CCanWingle6_Od::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanWingle6_Od_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanWingle6_Od14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanWingle6_Od_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d1f10, 4 bytes; CCanFreemontXc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFreemontXc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanFreemontXc4StopEv");
extern "C" uint32_t can59_leaf_CCanFreemontXc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d2272, 18 bytes; CCanFreemontXc::DealCompassInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFreemontXc_DealCompassInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanFreemontXc15DealCompassInfoEPh");
extern "C" uint32_t can59_leaf_CCanFreemontXc_DealCompassInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3912u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3916u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3920u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1d281c, 4 bytes; CCanSAABWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSAABWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSAABWc4StopEv");
extern "C" uint32_t can59_leaf_CCanSAABWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d2820, 4 bytes; CCanSAABWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSAABWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSAABWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSAABWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d2a26, 4 bytes; CCanBwmMiniLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBwmMiniLz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBwmMiniLz4StopEv");
extern "C" uint32_t can59_leaf_CCanBwmMiniLz_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d3fac, 4 bytes; CCanJaguarLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanJaguarLz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanJaguarLz4StopEv");
extern "C" uint32_t can59_leaf_CCanJaguarLz_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d4750, 4 bytes; CCanSubuarLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSubuarLz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSubuarLz4StopEv");
extern "C" uint32_t can59_leaf_CCanSubuarLz_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d4754, 4 bytes; CCanSubuarLz::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSubuarLz_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSubuarLz14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSubuarLz_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d4e82, 4 bytes; CCanUazWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanUazWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanUazWc5StartEv");
extern "C" uint32_t can59_leaf_CCanUazWc_Start([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d4e86, 4 bytes; CCanUazWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanUazWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                          [[maybe_unused]] uint32_t arg2,
                          [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanUazWc4StopEv");
extern "C" uint32_t can59_leaf_CCanUazWc_Stop([[maybe_unused]] uint32_t arg0,
                                              [[maybe_unused]] uint32_t arg1,
                                              [[maybe_unused]] uint32_t arg2,
                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d55bc, 4 bytes; CCanCadillacEscaladeOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCadillacEscaladeOd_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN22CCanCadillacEscaladeOd4StopEv");
extern "C" uint32_t can59_leaf_CCanCadillacEscaladeOd_Stop([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d56ec, 4 bytes; CCanCadillacEscaladeOd::CalcRadar(unsigned char)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCadillacEscaladeOd_CalcRadar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN22CCanCadillacEscaladeOd9CalcRadarEh");
extern "C" uint32_t can59_leaf_CCanCadillacEscaladeOd_CalcRadar([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = arg1;
    return arg0;
}

// Original: 0x1d5b7e, 4 bytes; CCan_CCPoer_Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_CCPoer_Lz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_CCPoer_Lz4StopEv");
extern "C" uint32_t can59_leaf_CCan_CCPoer_Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d607c, 4 bytes; CCanSkyWorthRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSkyWorthRzc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanSkyWorthRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanSkyWorthRzc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d6080, 4 bytes; CCanSkyWorthRzc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSkyWorthRzc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanSkyWorthRzc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSkyWorthRzc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d68ea, 4 bytes; CCanBmwMiniOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBmwMiniOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBmwMiniOd4StopEv");
extern "C" uint32_t can59_leaf_CCanBmwMiniOd_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x1d6c58, 48 bytes; CCanBmwMiniOd::Deal_SystemSetInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBmwMiniOd_Deal_SystemSetInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBmwMiniOd18Deal_SystemSetInfoEPh");
extern "C" uint32_t can59_leaf_CCanBmwMiniOd_Deal_SystemSetInfo([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1d6c88, 60 bytes; CCanBmwMiniOd::Deal_SetInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBmwMiniOd_Deal_SetInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBmwMiniOd12Deal_SetInfoEPh");
extern "C" uint32_t can59_leaf_CCanBmwMiniOd_Deal_SetInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3904u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3908u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3912u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3916u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3920u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3924u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint32_t>(arg0, 3928u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 7u);
    write_value<uint32_t>(arg0, 3932u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1d7008, 4 bytes; CCanSsangYongRzc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSsangYongRzc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanSsangYongRzc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSsangYongRzc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d71de, 4 bytes; CCanJiMaiFl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanJiMaiFl_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanJiMaiFl4StopEv");
extern "C" uint32_t can59_leaf_CCanJiMaiFl_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d71e2, 4 bytes; CCanJiMaiFl::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanJiMaiFl_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanJiMaiFl14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanJiMaiFl_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d7aa0, 4 bytes; CCanBusESSE::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBusESSE_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBusESSE4StopEv");
extern "C" uint32_t can59_leaf_CCanBusESSE_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d7d58, 2 bytes; CCanBusESSE::DealBaseInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBusESSE_DealBaseInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBusESSE12DealBaseInfoEPh");
extern "C" uint32_t can59_leaf_CCanBusESSE_DealBaseInfo([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1d7dfe, 4 bytes; CCanJaguar2Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanJaguar2Lz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanJaguar2Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanJaguar2Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d8af6, 4 bytes; CCanIvecoOs48vRzc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanIvecoOs48vRzc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanIvecoOs48vRzc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanIvecoOs48vRzc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1d9d76, 4 bytes; CCan_SGMW_Fl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCan_SGMW_Fl_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCan_SGMW_Fl4StopEv");
extern "C" uint32_t can59_leaf_CCan_SGMW_Fl_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1daf4c, 4 bytes; CCanToyotaPriusLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanToyotaPriusLz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanToyotaPriusLz4StopEv");
extern "C" uint32_t can59_leaf_CCanToyotaPriusLz_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1db95a, 4 bytes; CCanNissanQrvLz::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanNissanQrvLz_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanNissanQrvLz14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanNissanQrvLz_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1dd264, 4 bytes; CCanYuTongFl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanYuTongFl_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanYuTongFl4StopEv");
extern "C" uint32_t can59_leaf_CCanYuTongFl_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1dd268, 4 bytes; CCanYuTongFl::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanYuTongFl_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanYuTongFl14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanYuTongFl_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1dd4dc, 4 bytes; CCanLandRover_Rzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLandRover_Rzc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanLandRover_Rzc4StopEv");
extern "C" uint32_t can59_leaf_CCanLandRover_Rzc_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ddab0, 30 bytes; CCanLandRover_Rzc::DealAcSet(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLandRover_Rzc_DealAcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanLandRover_Rzc9DealAcSetEPh");
extern "C" uint32_t can59_leaf_CCanLandRover_Rzc_DealAcSet([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3896u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3897u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3898u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3899u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint8_t>(arg0, 3900u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x1ddcf0, 4 bytes; CCanCcTankTs::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanCcTankTs_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanCcTankTs4StopEv");
extern "C" uint32_t can59_leaf_CCanCcTankTs_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ddcf4, 4 bytes; CCanCcTankTs::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanCcTankTs_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanCcTankTs14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanCcTankTs_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1deb54, 60 bytes; CCanFordTransitOd::DealTpmsData(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFordTransitOd_DealTpmsData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanFordTransitOd12DealTpmsDataEPh");
extern "C" uint32_t can59_leaf_CCanFordTransitOd_DealTpmsData([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 7u);
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1dfa9c, 18 bytes; CCanFordRp3Xp::DealLang(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFordRp3Xp_DealLang(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanFordRp3Xp8DealLangEPh");
extern "C" uint32_t can59_leaf_CCanFordRp3Xp_DealLang([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3908u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3912u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3916u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1e062c, 4 bytes; CCanBaicYuanbaoFl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBaicYuanbaoFl_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanBaicYuanbaoFl4StopEv");
extern "C" uint32_t can59_leaf_CCanBaicYuanbaoFl_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e0630, 4 bytes; CCanBaicYuanbaoFl::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBaicYuanbaoFl_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanBaicYuanbaoFl14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanBaicYuanbaoFl_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                [[maybe_unused]] uint32_t arg1,
                                                                [[maybe_unused]] uint32_t arg2,
                                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e1130, 4 bytes; CCanLandRoverFreelander_Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLandRoverFreelander_Lz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN26CCanLandRoverFreelander_Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanLandRoverFreelander_Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e1a7c, 4 bytes; CCanToyotaAlphaTy::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanToyotaAlphaTy_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanToyotaAlphaTy4StopEv");
extern "C" uint32_t can59_leaf_CCanToyotaAlphaTy_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e2068, 60 bytes; CCanToyotaAlphaTy::DealSet(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanToyotaAlphaTy_DealSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanToyotaAlphaTy7DealSetEPh");
extern "C" uint32_t can59_leaf_CCanToyotaAlphaTy_DealSet([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3864u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3865u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3866u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3867u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint8_t>(arg0, 3868u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint8_t>(arg0, 3869u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint8_t>(arg0, 3870u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint8_t>(arg0, 3871u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint8_t>(arg0, 3872u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 7u);
    write_value<uint8_t>(arg0, 3873u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x1e230c, 4 bytes; CCanAudi2Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanAudi2Lz_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanAudi2Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanAudi2Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e2e0c, 4 bytes; CCanMaserati13_19Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMaserati13_19Lz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN19CCanMaserati13_19Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanMaserati13_19Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e397e, 4 bytes; CCanMaserati04_12Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMaserati04_12Lz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN19CCanMaserati04_12Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanMaserati04_12Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e4c20, 4 bytes; CCanHondaAccord7Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHondaAccord7Wc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanHondaAccord7Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanHondaAccord7Wc_Start([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e4c24, 4 bytes; CCanHondaAccord7Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHondaAccord7Wc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanHondaAccord7Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanHondaAccord7Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e4c28, 4 bytes; CCanHondaAccord7Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanHondaAccord7Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanHondaAccord7Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanHondaAccord7Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                 [[maybe_unused]] uint32_t arg1,
                                                                 [[maybe_unused]] uint32_t arg2,
                                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e51f2, 4 bytes; CCanBenzVitoMrw::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzVitoMrw_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanBenzVitoMrw4StopEv");
extern "C" uint32_t can59_leaf_CCanBenzVitoMrw_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e58aa, 4 bytes; CCanToyotaMrw::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanToyotaMrw_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanToyotaMrw4StopEv");
extern "C" uint32_t can59_leaf_CCanToyotaMrw_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e6024, 4 bytes; CCanBenzSpinterMrw::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBenzSpinterMrw_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCanBenzSpinterMrw4StopEv");
extern "C" uint32_t can59_leaf_CCanBenzSpinterMrw_Stop([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e66ea, 4 bytes; CCanGeelyBoyOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanGeelyBoyOd_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanGeelyBoyOd4StopEv");
extern "C" uint32_t can59_leaf_CCanGeelyBoyOd_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e6cf2, 4 bytes; CCanBaicEleOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBaicEleOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBaicEleOd4StopEv");
extern "C" uint32_t can59_leaf_CCanBaicEleOd_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e771a, 4 bytes; CCanLincolnOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLincolnOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanLincolnOd4StopEv");
extern "C" uint32_t can59_leaf_CCanLincolnOd_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e88fe, 4 bytes; CCanSailSky32Ts::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSailSky32Ts_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanSailSky32Ts4StopEv");
extern "C" uint32_t can59_leaf_CCanSailSky32Ts_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e8cae, 4 bytes; CCan_Iveco_Import_Od::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCan_Iveco_Import_Od_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN20CCan_Iveco_Import_Od14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCan_Iveco_Import_Od_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                                   [[maybe_unused]] uint32_t arg1,
                                                                   [[maybe_unused]] uint32_t arg2,
                                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e8e1a, 4 bytes; CCanPorscheMrw::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanPorscheMrw_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanPorscheMrw4StopEv");
extern "C" uint32_t can59_leaf_CCanPorscheMrw_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1e93f8, 48 bytes; CCanPorscheMrw::DealCarInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanPorscheMrw_DealCarInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanPorscheMrw11DealCarInfoEPh");
extern "C" uint32_t can59_leaf_CCanPorscheMrw_DealCarInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3900u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3901u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3902u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint8_t>(arg0, 3903u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint8_t>(arg0, 3904u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint8_t>(arg0, 3905u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint8_t>(arg0, 3906u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint8_t>(arg0, 3907u, static_cast<uint8_t>(arg3));
    return arg0;
}

// Original: 0x1e94c0, 18 bytes; CCanPorscheMrw::DealAvmInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanPorscheMrw_DealAvmInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanPorscheMrw11DealAvmInfoEPh");
extern "C" uint32_t can59_leaf_CCanPorscheMrw_DealAvmInfo([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 1964u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 1968u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 1972u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1ea442, 4 bytes; CCanToyotaLandCruiserLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanToyotaLandCruiserLz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN23CCanToyotaLandCruiserLz4StopEv");
extern "C" uint32_t can59_leaf_CCanToyotaLandCruiserLz_Stop([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1eb002, 4 bytes; CCanJnzqStcTS::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanJnzqStcTS_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanJnzqStcTS4StopEv");
extern "C" uint32_t can59_leaf_CCanJnzqStcTS_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1eb1f6, 4 bytes; CCanPeroduaWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanPeroduaWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanPeroduaWc4StopEv");
extern "C" uint32_t can59_leaf_CCanPeroduaWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1eb1fa, 4 bytes; CCanPeroduaWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanPeroduaWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanPeroduaWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanPeroduaWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1eb54a, 4 bytes; CCanNissanPatrolMrw::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNissanPatrolMrw_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN19CCanNissanPatrolMrw4StopEv");
extern "C" uint32_t can59_leaf_CCanNissanPatrolMrw_Stop([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ed1c4, 4 bytes; CCanDayunTS::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDayunTS_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanDayunTS4StopEv");
extern "C" uint32_t can59_leaf_CCanDayunTS_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ed702, 4 bytes; CCan_BaicQd_Fl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_BaicQd_Fl_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_BaicQd_Fl4StopEv");
extern "C" uint32_t can59_leaf_CCan_BaicQd_Fl_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ede02, 4 bytes; CCanAlfaRomeoLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanAlfaRomeoLz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanAlfaRomeoLz4StopEv");
extern "C" uint32_t can59_leaf_CCanAlfaRomeoLz_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ee7bc, 4 bytes; CCanBaicYxX5Ts::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanBaicYxX5Ts_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanBaicYxX5Ts4StopEv");
extern "C" uint32_t can59_leaf_CCanBaicYxX5Ts_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1eec76, 4 bytes; CCan_WanXiang_Fl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_WanXiang_Fl_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCan_WanXiang_Fl4StopEv");
extern "C" uint32_t can59_leaf_CCan_WanXiang_Fl_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1eec7a, 4 bytes; CCan_WanXiang_Fl::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCan_WanXiang_Fl_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCan_WanXiang_Fl14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCan_WanXiang_Fl_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1ef47c, 4 bytes; CCanNissanInfiniti2Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNissanInfiniti2Lz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN21CCanNissanInfiniti2Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanNissanInfiniti2Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                          [[maybe_unused]] uint32_t arg1,
                                                          [[maybe_unused]] uint32_t arg2,
                                                          [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1efc50, 30 bytes; CCanNissanInfiniti2Lz::DealGravityInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanNissanInfiniti2Lz_DealGravityInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN21CCanNissanInfiniti2Lz15DealGravityInfoEPh");
extern "C" uint32_t can59_leaf_CCanNissanInfiniti2Lz_DealGravityInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1effe2, 4 bytes; CCanSLOutLanderYs::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSLOutLanderYs_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanSLOutLanderYs4StopEv");
extern "C" uint32_t can59_leaf_CCanSLOutLanderYs_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f055a, 2 bytes; CCanSLOutLanderYs::DealSetAnswer(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSLOutLanderYs_DealSetAnswer(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanSLOutLanderYs13DealSetAnswerEPh");
extern "C" uint32_t can59_leaf_CCanSLOutLanderYs_DealSetAnswer([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    return arg0;
}

// Original: 0x1f069e, 4 bytes; CCanLandRover2Lz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanLandRover2Lz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanLandRover2Lz4StopEv");
extern "C" uint32_t can59_leaf_CCanLandRover2Lz_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f0fa0, 18 bytes; CCanLandRover2Lz::DealUpdateSta(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanLandRover2Lz_DealUpdateSta(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanLandRover2Lz13DealUpdateStaEPh");
extern "C" uint32_t can59_leaf_CCanLandRover2Lz_DealUpdateSta([[maybe_unused]] uint32_t arg0,
                                                              [[maybe_unused]] uint32_t arg1,
                                                              [[maybe_unused]] uint32_t arg2,
                                                              [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3884u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3885u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1f31b0, 4 bytes; CCanDfXnyOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDfXnyOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanDfXnyOd4StopEv");
extern "C" uint32_t can59_leaf_CCanDfXnyOd_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f34ec, 4 bytes; CCanPeroduaRzc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanPeroduaRzc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanPeroduaRzc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanPeroduaRzc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f38b4, 4 bytes; CCanMahinddaRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanMahinddaRzc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanMahinddaRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanMahinddaRzc_Stop([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f3fbc, 4 bytes; CCanAudiWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanAudiWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanAudiWc4StopEv");
extern "C" uint32_t can59_leaf_CCanAudiWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f4720, 4 bytes; CCan_NewGoNow_Fl::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_NewGoNow_Fl_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCan_NewGoNow_Fl4StopEv");
extern "C" uint32_t can59_leaf_CCan_NewGoNow_Fl_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f4724, 4 bytes; CCan_NewGoNow_Fl::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCan_NewGoNow_Fl_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCan_NewGoNow_Fl14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCan_NewGoNow_Fl_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f4c14, 4 bytes; CCan_Fl_Common::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_Fl_Common_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Fl_Common5StartEv");
extern "C" uint32_t can59_leaf_CCan_Fl_Common_Start([[maybe_unused]] uint32_t arg0,
                                                    [[maybe_unused]] uint32_t arg1,
                                                    [[maybe_unused]] uint32_t arg2,
                                                    [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f4c18, 4 bytes; CCan_Fl_Common::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_Fl_Common_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Fl_Common4StopEv");
extern "C" uint32_t can59_leaf_CCan_Fl_Common_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f4c1c, 4 bytes; CCan_Fl_Common::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCan_Fl_Common_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Fl_Common14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCan_Fl_Common_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f4c8c, 4 bytes; CCanNissanTeanaLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNissanTeanaLz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanNissanTeanaLz4StopEv");
extern "C" uint32_t can59_leaf_CCanNissanTeanaLz_Stop([[maybe_unused]] uint32_t arg0,
                                                      [[maybe_unused]] uint32_t arg1,
                                                      [[maybe_unused]] uint32_t arg2,
                                                      [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f5e6e, 4 bytes; CCanSubuarWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanSubuarWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2,
                             [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSubuarWc4StopEv");
extern "C" uint32_t can59_leaf_CCanSubuarWc_Stop([[maybe_unused]] uint32_t arg0,
                                                 [[maybe_unused]] uint32_t arg1,
                                                 [[maybe_unused]] uint32_t arg2,
                                                 [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f5e72, 4 bytes; CCanSubuarWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanSubuarWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSubuarWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanSubuarWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                           [[maybe_unused]] uint32_t arg1,
                                                           [[maybe_unused]] uint32_t arg2,
                                                           [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f6116, 4 bytes; CCanHondaCivicLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanHondaCivicLz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanHondaCivicLz4StopEv");
extern "C" uint32_t can59_leaf_CCanHondaCivicLz_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f8874, 4 bytes; CCanKey5aa5Wc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKey5aa5Wc_Start(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanKey5aa5Wc5StartEv");
extern "C" uint32_t can59_leaf_CCanKey5aa5Wc_Start([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f8878, 4 bytes; CCanKey5aa5Wc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanKey5aa5Wc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanKey5aa5Wc4StopEv");
extern "C" uint32_t can59_leaf_CCanKey5aa5Wc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f887c, 4 bytes; CCanKey5aa5Wc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanKey5aa5Wc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanKey5aa5Wc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanKey5aa5Wc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1f89e8, 4 bytes; CCanShacManRzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanShacManRzc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanShacManRzc4StopEv");
extern "C" uint32_t can59_leaf_CCanShacManRzc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x1f89ec, 4 bytes; CCanShacManRzc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanShacManRzc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanShacManRzc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanShacManRzc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 1u;
    return arg0;
}

// Original: 0x1f95dc, 30 bytes; CCanInfinitiRzc::DealSet1Info(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanInfinitiRzc_DealSet1Info(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanInfinitiRzc12DealSet1InfoEPh");
extern "C" uint32_t can59_leaf_CCanInfinitiRzc_DealSet1Info([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1f95fa, 24 bytes; CCanInfinitiRzc::DealSet2Info(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanInfinitiRzc_DealSet2Info(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanInfinitiRzc12DealSet2InfoEPh");
extern "C" uint32_t can59_leaf_CCanInfinitiRzc_DealSet2Info([[maybe_unused]] uint32_t arg0,
                                                            [[maybe_unused]] uint32_t arg1,
                                                            [[maybe_unused]] uint32_t arg2,
                                                            [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1fa82c, 60 bytes; CCanZxAutoOD::DealTpmsData(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanZxAutoOD_DealTpmsData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanZxAutoOD12DealTpmsDataEPh");
extern "C" uint32_t can59_leaf_CCanZxAutoOD_DealTpmsData([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 4u);
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 5u);
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 6u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 7u);
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1faa68, 4 bytes; CCanDffgSx5Xzc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanDffgSx5Xzc_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanDffgSx5Xzc4StopEv");
extern "C" uint32_t can59_leaf_CCanDffgSx5Xzc_Stop([[maybe_unused]] uint32_t arg0,
                                                   [[maybe_unused]] uint32_t arg1,
                                                   [[maybe_unused]] uint32_t arg2,
                                                   [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1faa6c, 4 bytes; CCanDffgSx5Xzc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanDffgSx5Xzc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanDffgSx5Xzc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanDffgSx5Xzc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                             [[maybe_unused]] uint32_t arg1,
                                                             [[maybe_unused]] uint32_t arg2,
                                                             [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1fb6e8, 4 bytes; CCanNissanCimaLz::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanNissanCimaLz_Stop(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanNissanCimaLz4StopEv");
extern "C" uint32_t can59_leaf_CCanNissanCimaLz_Stop([[maybe_unused]] uint32_t arg0,
                                                     [[maybe_unused]] uint32_t arg1,
                                                     [[maybe_unused]] uint32_t arg2,
                                                     [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1fc166, 4 bytes; CCanDaFaWc::Start()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDaFaWc_Start([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanDaFaWc5StartEv");
extern "C" uint32_t can59_leaf_CCanDaFaWc_Start([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1fc16a, 4 bytes; CCanDaFaWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanDaFaWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                           [[maybe_unused]] uint32_t arg2,
                           [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanDaFaWc4StopEv");
extern "C" uint32_t can59_leaf_CCanDaFaWc_Stop([[maybe_unused]] uint32_t arg0,
                                               [[maybe_unused]] uint32_t arg1,
                                               [[maybe_unused]] uint32_t arg2,
                                               [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1fc16e, 4 bytes; CCanDaFaWc::SendSourceInfo()
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanDaFaWc_SendSourceInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanDaFaWc14SendSourceInfoEv");
extern "C" uint32_t can59_leaf_CCanDaFaWc_SendSourceInfo([[maybe_unused]] uint32_t arg0,
                                                         [[maybe_unused]] uint32_t arg1,
                                                         [[maybe_unused]] uint32_t arg2,
                                                         [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1fc3c8, 4 bytes; CCanBaoTengWc::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanBaoTengWc_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBaoTengWc4StopEv");
extern "C" uint32_t can59_leaf_CCanBaoTengWc_Stop([[maybe_unused]] uint32_t arg0,
                                                  [[maybe_unused]] uint32_t arg1,
                                                  [[maybe_unused]] uint32_t arg2,
                                                  [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1fd2d0, 4 bytes; CCanFotonOd::Stop()
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCanFotonOd_Stop([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2,
                            [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanFotonOd4StopEv");
extern "C" uint32_t can59_leaf_CCanFotonOd_Stop([[maybe_unused]] uint32_t arg0,
                                                [[maybe_unused]] uint32_t arg1,
                                                [[maybe_unused]] uint32_t arg2,
                                                [[maybe_unused]] uint32_t arg3) {
    arg0 = 0u;
    return arg0;
}

// Original: 0x1fd5c2, 36 bytes; CCanFotonOd::DealSetInfo(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFotonOd_DealSetInfo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanFotonOd11DealSetInfoEPh");
extern "C" uint32_t can59_leaf_CCanFotonOd_DealSetInfo([[maybe_unused]] uint32_t arg0,
                                                       [[maybe_unused]] uint32_t arg1,
                                                       [[maybe_unused]] uint32_t arg2,
                                                       [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3864u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3868u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3872u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3876u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 2u);
    write_value<uint32_t>(arg0, 3880u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 3u);
    write_value<uint32_t>(arg0, 3884u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1fd5e6, 24 bytes; CCanFotonOd::DealSet2Info(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t can59_leaf_CCanFotonOd_DealSet2Info(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanFotonOd12DealSet2InfoEPh");
extern "C" uint32_t can59_leaf_CCanFotonOd_DealSet2Info([[maybe_unused]] uint32_t arg0,
                                                        [[maybe_unused]] uint32_t arg1,
                                                        [[maybe_unused]] uint32_t arg2,
                                                        [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint32_t>(arg0, 3888u, static_cast<uint32_t>(arg3));
    write_value<uint32_t>(arg0, 3892u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint32_t>(arg0, 3896u, static_cast<uint32_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 1u);
    write_value<uint32_t>(arg0, 3900u, static_cast<uint32_t>(arg3));
    return arg0;
}

// Original: 0x1fdbc6, 18 bytes; CCan_Shudu_8686_Ts::DealCarInfo2(unsigned char*)
extern "C" __attribute__((visibility("default"))) uint32_t
can59_leaf_CCan_Shudu_8686_Ts_DealCarInfo2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCan_Shudu_8686_Ts12DealCarInfo2EPh");
extern "C" uint32_t can59_leaf_CCan_Shudu_8686_Ts_DealCarInfo2([[maybe_unused]] uint32_t arg0,
                                                               [[maybe_unused]] uint32_t arg1,
                                                               [[maybe_unused]] uint32_t arg2,
                                                               [[maybe_unused]] uint32_t arg3) {
    arg3 = 1u;
    write_value<uint8_t>(arg0, 3880u, static_cast<uint8_t>(arg3));
    write_value<uint8_t>(arg0, 3881u, static_cast<uint8_t>(arg3));
    arg3 = read_value<uint8_t>(arg1, 0u);
    write_value<uint8_t>(arg0, 3882u, static_cast<uint8_t>(arg3));
    return arg0;
}
