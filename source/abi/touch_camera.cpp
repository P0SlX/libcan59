// Reconstructed touch/camera methods; instruction evidence in reports/touch-camera.json.
#include "can59/abi/TouchCamera.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();

struct Packet24 {
    uint8_t bytes[3];
    operator uint32_t() const {
        return uint32_t(bytes[0]) | (uint32_t(bytes[1]) << 8) | (uint32_t(bytes[2]) << 16);
    }
    Packet24& operator=(uint32_t value) {
        for (unsigned i = 0; i < 3; ++i)
            bytes[i] = uint8_t(value >> (i * 8));
        return *this;
    }
};
static_assert(sizeof(Packet24) == 3 && alignof(Packet24) == 1);
template <unsigned High, unsigned Low, class H, class L>
static uint64_t packetConcat(H high, L low) {
    static_assert(High + Low <= 8);
    return ((uint64_t(high) & ((uint64_t(1) << (High * 8)) - 1)) << (Low * 8)) |
           (uint64_t(low) & ((uint64_t(1) << (Low * 8)) - 1));
}
template <unsigned Offset, unsigned Size, class T> static uint64_t packetPart(const T& value) {
    static_assert(Offset + Size <= sizeof(T));
    uint64_t result = 0;
    std::memcpy(&result, reinterpret_cast<const uint8_t*>(&value) + Offset, Size);
    return result;
}
template <unsigned Offset, unsigned Size, class T, class V>
static void packetStore(T& value, V part) {
    static_assert(Offset + Size <= sizeof(T));
    const uint64_t bits = static_cast<uint64_t>(part);
    std::memcpy(reinterpret_cast<uint8_t*>(&value) + Offset, &bits, Size);
}
static void transmitTouch(void* self, unsigned command, void* bytes, unsigned length) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x2c), 4);
    reinterpret_cast<unsigned (*)(void*, unsigned, void*, unsigned)>(target)(self, command, bytes,
                                                                             length);
}

// 0x12052a CCanToyota::AvmTouch
extern "C" void touchCamera_CCanToyota_AvmTouch([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1,
                                                [[maybe_unused]] int param2,
                                                [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<unsigned int*>(scratch + 0);
    auto& v2 = *reinterpret_cast<Packet24*>(scratch + 5);
    auto& v6 = *reinterpret_cast<unsigned int*>(scratch + 4);

    v2 = (uint32_t)((uint32_t)param1 >> 8);
    v6 = packetConcat<3, 1>(v2, (int8_t)param3);
    v1 = packetConcat<1, 1>((int8_t)param1, (int8_t)((uint32_t)param1 >> 8));
    v1 = packetConcat<1, 2>((int8_t)((uint32_t)param2 >> 8), v1);
    v1 = packetConcat<1, 3>((int8_t)param2, v1);
    transmitTouch(self, 0x85, &v1, 5);
    return;
}
// 0x121ef2 CCanHondaDA::SetRtCamCallBack
extern "C" void touchCamera_CCanHondaDA_SetRtCamCallBack([[maybe_unused]] void* self,
                                                         [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x4b6] = param1;
    return;
}
// 0x121f1a CCanHondaDA::CallRCamer
extern "C" void touchCamera_CCanHondaDA_CallRCamer([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x4b6])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x4b6])(param1);
    return;
}
// 0x1221d6 CCanHondaDA::AvmTouch
extern "C" void touchCamera_CCanHondaDA_AvmTouch([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] int param2,
                                                 [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x98, v1, 6);
    return;
}
// 0x12e674 CCanCrosstour14::SetRtCamCallBack
extern "C" void
touchCamera_CCanCrosstour14_SetRtCamCallBack([[maybe_unused]] void* self,
                                             [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x44c] = param1;
    return;
}
// 0x14d1ae CCanCcH2::SetRtCamCallBack
extern "C" void touchCamera_CCanCcH2_SetRtCamCallBack([[maybe_unused]] void* self,
                                                      [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x400] = param1;
    return;
}
// 0x14d1b6 CCanCcH2::CallRCamer
extern "C" void touchCamera_CCanCcH2_CallRCamer([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x400])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x400])(param1);
    return;
}
// 0x15551a CCanBaicEC180::TouchCmd
extern "C" void touchCamera_CCanBaicEC180_TouchCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x98, v1, 5);
    return;
}
// 0x15a104 CCanJACRefineWc::AvmTouch
extern "C" void touchCamera_CCanJACRefineWc_AvmTouch([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] int param2,
                                                     [[maybe_unused]] int param3,
                                                     [[maybe_unused]] unsigned char param4) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    v3 = packetConcat<1, 1>(param4, (int8_t)param3);
    transmitTouch(self, 0x2c, v1, 6);
    return;
}
// 0x164952 CCanToyotaRzc::SetRtCamCallBack
extern "C" void touchCamera_CCanToyotaRzc_SetRtCamCallBack([[maybe_unused]] void* self,
                                                           [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x514] = param1;
    return;
}
// 0x16495a CCanToyotaRzc::CallRCamer
extern "C" void touchCamera_CCanToyotaRzc_CallRCamer([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x514])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x514])(param1);
    return;
}
// 0x165caa CCanToyotaRzc::TouchCmd
extern "C" void touchCamera_CCanToyotaRzc_TouchCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x98, v1, 6);
    return;
}
// 0x16c1aa CCanBC_ZMYT::TouchCmd
extern "C" void touchCamera_CCanBC_ZMYT_TouchCmd([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] int param2,
                                                 [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0xb8, v1, 5);
    return;
}
// 0x171058 CCanToyotaWc::TouchCmd
extern "C" void touchCamera_CCanToyotaWc_TouchCmd([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] int param2,
                                                  [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x2c, v1, 6);
    return;
}
// 0x177cd6 CCanNissanWc::AvmTouch
extern "C" void touchCamera_CCanNissanWc_AvmTouch([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] int param2,
                                                  [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x2c, v1, 6);
    return;
}
// 0x17a3f6 CCanAudi_ZMYT::TouchCmd
extern "C" void touchCamera_CCanAudi_ZMYT_TouchCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2,
                                                   [[maybe_unused]] int param3,
                                                   [[maybe_unused]] int param4) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<unsigned int*>(scratch + 4);

    packetStore<0, 3>(v1, (uint32_t)((uint32_t)param2 << 8));
    v2 = (int8_t)param3;
    v1[0] = param1;
    v1[2] = (int8_t)((uint32_t)param3 >> 8);
    packetStore<0, 2>(v3, packetConcat<1, 1>((int8_t)param4, (int8_t)((uint32_t)param4 >> 8)));
    v3 = (uint32_t)(uint16_t)v3;
    transmitTouch(self, 0xa0, v1, 6);
    return;
}
// 0x17b298 CCanHyundaiWc::AvmTouch
extern "C" void touchCamera_CCanHyundaiWc_AvmTouch([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x2c, v1, 6);
    return;
}
// 0x17b868 CCanCCWc::CallRCamer
extern "C" void touchCamera_CCanCCWc_CallRCamer([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x3e6])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x3e6])(param1);
    return;
}
// 0x17c5aa CCanHondaWc::SetRtCamCallBack
extern "C" void touchCamera_CCanHondaWc_SetRtCamCallBack([[maybe_unused]] void* self,
                                                         [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x519] = param1;
    return;
}
// 0x17c5b2 CCanHondaWc::CallRCamer
extern "C" void touchCamera_CCanHondaWc_CallRCamer([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x519])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x519])(param1);
    return;
}
// 0x17d832 CCanHondaWc::TouchCmd
extern "C" void touchCamera_CCanHondaWc_TouchCmd([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] int param2,
                                                 [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x2c, v1, 6);
    return;
}
// 0x180614 CCanChanACs75Wc::CallRCamer
extern "C" void touchCamera_CCanChanACs75Wc_CallRCamer([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[999])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[999])(param1);
    return;
}
// 0x182868 CCanChryslerWc::TouchCmd
extern "C" void touchCamera_CCanChryslerWc_TouchCmd([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] int param2,
                                                    [[maybe_unused]] int param3,
                                                    [[maybe_unused]] unsigned char param4) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    v3 = packetConcat<1, 1>(param4, (int8_t)param3);
    transmitTouch(self, 0x2c, v1, 6);
    return;
}
// 0x187a94 CCanCcH6Wc::SetRtCamCallBack
extern "C" void touchCamera_CCanCcH6Wc_SetRtCamCallBack([[maybe_unused]] void* self,
                                                        [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x40a] = param1;
    return;
}
// 0x187a9c CCanCcH6Wc::CallRCamer
extern "C" void touchCamera_CCanCcH6Wc_CallRCamer([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x40a])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x40a])(param1);
    return;
}
// 0x189508 CCanCcH2Wc::CallRCamer
extern "C" void touchCamera_CCanCcH2Wc_CallRCamer([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x3cf])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x3cf])(param1);
    return;
}
// 0x18a2ae CCanBMW_ZMYT::TouchCmd
extern "C" void touchCamera_CCanBMW_ZMYT_TouchCmd([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] int param2,
                                                  [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0xa0, v1, 5);
    return;
}
// 0x18b2ae CCanBydWc::CallRCamer
extern "C" void touchCamera_CCanBydWc_CallRCamer([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x3f8])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x3f8])(param1);
    return;
}
// 0x18d778 CCanCcH1Wc::CallRCamer
extern "C" void touchCamera_CCanCcH1Wc_CallRCamer([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x3c8])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x3c8])(param1);
    return;
}
// 0x191028 CCanHondaAccord9Wc::SetRtCamCallBack
extern "C" void
touchCamera_CCanHondaAccord9Wc_SetRtCamCallBack([[maybe_unused]] void* self,
                                                [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x416] = param1;
    return;
}
// 0x191030 CCanHondaAccord9Wc::CallRCamer
extern "C" void touchCamera_CCanHondaAccord9Wc_CallRCamer([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x416])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x416])(param1);
    return;
}
// 0x194654 CCanNissanRzc::TouchCmd
extern "C" void touchCamera_CCanNissanRzc_TouchCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x8c, v1, 5);
    return;
}
// 0x199d3a CCanGM_Rzc::TouchCmd
extern "C" void touchCamera_CCanGM_Rzc_TouchCmd([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] int param2,
                                                [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x98, v1, 5);
    return;
}
// 0x19e902 CCanChanACx70Wc::CallRCamer
extern "C" void touchCamera_CCanChanACx70Wc_CallRCamer([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x3c9])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x3c9])(param1);
    return;
}
// 0x1a5536 CCanBydM6Dj::CallRCamer
extern "C" void touchCamera_CCanBydM6Dj_CallRCamer([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x3cd])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x3cd])(param1);
    return;
}
// 0x1a758e CCanLuxgenWc::CallRCamer
extern "C" void touchCamera_CCanLuxgenWc_CallRCamer([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x3d7])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x3d7])(param1);
    return;
}
// 0x1a981c CCanChanACos1Wc::SetRtCamCallBack
extern "C" void
touchCamera_CCanChanACos1Wc_SetRtCamCallBack([[maybe_unused]] void* self,
                                             [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x41d] = param1;
    return;
}
// 0x1a9824 CCanChanACos1Wc::CallRCamer
extern "C" void touchCamera_CCanChanACos1Wc_CallRCamer([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x41d])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x41d])(param1);
    return;
}
// 0x1b1312 CCanBydRsw::CallRCamer
extern "C" void touchCamera_CCanBydRsw_CallRCamer([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x3e2])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x3e2])(param1);
    return;
}
// 0x1b2be6 CCanAccord_Bnr::SetRtCamCallBack
extern "C" void
touchCamera_CCanAccord_Bnr_SetRtCamCallBack([[maybe_unused]] void* self,
                                            [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x506] = param1;
    return;
}
// 0x1b2bee CCanAccord_Bnr::CallRCamer
extern "C" void touchCamera_CCanAccord_Bnr_CallRCamer([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x506])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x506])(param1);
    return;
}
// 0x1b510a CCanLexusH_ZMYT::TouchCmd
extern "C" void touchCamera_CCanLexusH_ZMYT_TouchCmd([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] int param2,
                                                     [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0xb8, v1, 5);
    return;
}
// 0x1ba0ac CCanHondaDARzc::SetRtCamCallBack
extern "C" void
touchCamera_CCanHondaDARzc_SetRtCamCallBack([[maybe_unused]] void* self,
                                            [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x475] = param1;
    return;
}
// 0x1ba0c6 CCanHondaDARzc::CallRCamer
extern "C" void touchCamera_CCanHondaDARzc_CallRCamer([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x475])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x475])(param1);
    return;
}
// 0x1ba136 CCanHondaDARzc::AvmTouch
extern "C" void touchCamera_CCanHondaDARzc_AvmTouch([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1,
                                                    [[maybe_unused]] int param2,
                                                    [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x98, v1, 6);
    return;
}
// 0x1c2290 CCanMitSubishiOutLanderWc::AvmTouch
extern "C" void touchCamera_CCanMitSubishiOutLanderWc_AvmTouch(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x2c, v1, 6);
    return;
}
// 0x1c788e CCanMzdTs::TouchCmd
extern "C" void touchCamera_CCanMzdTs_TouchCmd([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] int param2,
                                               [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x83, v1, 5);
    return;
}
// 0x1cfc6c CCanBenzLht::TouchCmd
extern "C" void touchCamera_CCanBenzLht_TouchCmd([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] int param2,
                                                 [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x88, v1, 5);
    return;
}
// 0x1d3f6c CCanToyotaXc::TouchCmd
extern "C" void touchCamera_CCanToyotaXc_TouchCmd([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] int param2,
                                                  [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x98, v1, 6);
    return;
}
// 0x1d8ace CCanJaguar2Lz::TouchCmd
extern "C" void touchCamera_CCanJaguar2Lz_TouchCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0xa7, v1, 5);
    return;
}
// 0x1d9d3c CCanToyotaRdw::TouchCmd
extern "C" void touchCamera_CCanToyotaRdw_TouchCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0xe3, v1, 5);
    return;
}
// 0x1e0230 CCanFordRp3Xp::SetRtCamCallBack
extern "C" void touchCamera_CCanFordRp3Xp_SetRtCamCallBack([[maybe_unused]] void* self,
                                                           [[maybe_unused]] CameraCallback param1) {
    reinterpret_cast<CameraCallback*>(self)[0x48b] = param1;
    return;
}
// 0x1e0238 CCanFordRp3Xp::CallRCamer
extern "C" void touchCamera_CCanFordRp3Xp_CallRCamer([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    if (!reinterpret_cast<CameraCallback*>(self)[0x48b])
        return;
    (*reinterpret_cast<CameraCallback*>(self)[0x48b])(param1);
    return;
}
// 0x1e05ec CCanJnzq24VTS::AvmTouch
extern "C" void touchCamera_CCanJnzq24VTS_AvmTouch([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<unsigned int*>(scratch + 0);
    auto& v2 = *reinterpret_cast<Packet24*>(scratch + 5);
    auto& v6 = *reinterpret_cast<unsigned int*>(scratch + 4);

    v2 = (uint32_t)((uint32_t)param1 >> 8);
    v6 = packetConcat<3, 1>(v2, (int8_t)param3);
    v1 = packetConcat<1, 1>((int8_t)param1, (int8_t)((uint32_t)param1 >> 8));
    v1 = packetConcat<1, 2>((int8_t)((uint32_t)param2 >> 8), v1);
    v1 = packetConcat<1, 3>((int8_t)param2, v1);
    transmitTouch(self, 0x82, &v1, 5);
    return;
}
// 0x1e218c CCanToyotaAlphaTy::TouchCmd
extern "C" void touchCamera_CCanToyotaAlphaTy_TouchCmd([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1,
                                                       [[maybe_unused]] int param2,
                                                       [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[32]{};
    int32_t* v1;
    auto& v2 = *reinterpret_cast<char*>(scratch + 4);
    auto& v3 = *reinterpret_cast<char*>(scratch + 5);
    auto& v4 = *reinterpret_cast<char*>(scratch + 6);
    auto& v5 = *reinterpret_cast<char*>(scratch + 7);
    auto& v6 = *reinterpret_cast<char*>(scratch + 8);
    auto& v7 = *reinterpret_cast<int32_t*>(scratch + 12);

    v1 = (&__stack_chk_guard);
    v6 = (int8_t)param3;
    v3 = (int8_t)param1;
    v7 = *(&__stack_chk_guard);
    v5 = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param1 >> 8);
    v4 = (int8_t)((uint32_t)param2 >> 8);
    transmitTouch(self, 0x85, &v2, 5);
    if (v7 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1e5fdc CCanToyotaMrw::TouchCmd
extern "C" void touchCamera_CCanToyotaMrw_TouchCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[32]{};
    int32_t* v1;
    auto& v2 = *reinterpret_cast<char*>(scratch + 4);
    auto& v3 = *reinterpret_cast<char*>(scratch + 5);
    auto& v4 = *reinterpret_cast<char*>(scratch + 6);
    auto& v5 = *reinterpret_cast<char*>(scratch + 7);
    auto& v6 = *reinterpret_cast<char*>(scratch + 8);
    auto& v7 = *reinterpret_cast<int32_t*>(scratch + 12);

    v1 = (&__stack_chk_guard);
    v6 = (int8_t)param3;
    v3 = (int8_t)param1;
    v7 = *(&__stack_chk_guard);
    v5 = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param1 >> 8);
    v4 = (int8_t)((uint32_t)param2 >> 8);
    transmitTouch(self, 0x85, &v2, 5);
    if (v7 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1e76f2 CCanBaicEleOd::TouchCmd
extern "C" void touchCamera_CCanBaicEleOd_TouchCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x98, v1, 5);
    return;
}
// 0x1eff92 CCanNissanInfiniti2Lz::TouchCmd
extern "C" void touchCamera_CCanNissanInfiniti2Lz_TouchCmd([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1,
                                                           [[maybe_unused]] int param2,
                                                           [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<unsigned int*>(scratch + 0);
    auto& v2 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v1 = (param2 & 0xffU) << 8;
    v1 = packetConcat<1, 3>((int8_t)param3, (uint32_t)v1);
    v1 = packetConcat<3, 1>(packetPart<1, 3>(v1), (int8_t)((uint32_t)param2 >> 8));
    packetStore<0, 3>(v1, packetConcat<1, 2>((int8_t)((uint32_t)param3 >> 8), (unsigned short)v1));
    v1 = packetConcat<1, 3>((int8_t)param3, (uint32_t)v1);
    v2 = param1;
    transmitTouch(self, 199, &v1, 5);
    return;
}
// 0x1f10f4 CCanLandRover2Lz::TouchCmd
extern "C" void touchCamera_CCanLandRover2Lz_TouchCmd([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1,
                                                      [[maybe_unused]] int param2,
                                                      [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0xa7, v1, 5);
    return;
}
// 0x1f3168 CCanToyotaTs::TouchCmd
extern "C" void touchCamera_CCanToyotaTs_TouchCmd([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1,
                                                  [[maybe_unused]] int param2,
                                                  [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[32]{};
    int32_t* v1;
    auto& v2 = *reinterpret_cast<char*>(scratch + 4);
    auto& v3 = *reinterpret_cast<char*>(scratch + 5);
    auto& v4 = *reinterpret_cast<char*>(scratch + 6);
    auto& v5 = *reinterpret_cast<char*>(scratch + 7);
    auto& v6 = *reinterpret_cast<char*>(scratch + 8);
    auto& v7 = *reinterpret_cast<int32_t*>(scratch + 12);

    v1 = (&__stack_chk_guard);
    v6 = (int8_t)param3;
    v3 = (int8_t)param1;
    v7 = *(&__stack_chk_guard);
    v5 = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param1 >> 8);
    v4 = (int8_t)((uint32_t)param2 >> 8);
    transmitTouch(self, 0x86, &v2, 5);
    if (v7 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1f5934 CCanNissanTeanaLz::TouchCmd
extern "C" void touchCamera_CCanNissanTeanaLz_TouchCmd([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1,
                                                       [[maybe_unused]] int param2,
                                                       [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<unsigned int*>(scratch + 0);
    auto& v2 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v1 = (param2 & 0xffU) << 8;
    v1 = packetConcat<1, 3>((int8_t)param3, (uint32_t)v1);
    v1 = packetConcat<3, 1>(packetPart<1, 3>(v1), (int8_t)((uint32_t)param2 >> 8));
    packetStore<0, 3>(v1, packetConcat<1, 2>((int8_t)((uint32_t)param3 >> 8), (unsigned short)v1));
    v1 = packetConcat<1, 3>((int8_t)param3, (uint32_t)v1);
    v2 = param1;
    transmitTouch(self, 199, &v1, 5);
    return;
}
// 0x1f60e8 CCanSubuarWc::TouchCmd
extern "C" void touchCamera_CCanSubuarWc_TouchCmd([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] int param2,
                                                  [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x2c, v1, 6);
    return;
}
// 0x1fa566 CCan_Zlzk_Yjy01_Ts::TouchCmd
extern "C" void touchCamera_CCan_Zlzk_Yjy01_Ts_TouchCmd([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1,
                                                        [[maybe_unused]] int param2,
                                                        [[maybe_unused]] unsigned char param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<unsigned int*>(scratch + 0);
    auto& v2 = *reinterpret_cast<Packet24*>(scratch + 5);
    auto& v3 = *reinterpret_cast<uint8_t*>(scratch + 4);

    v2 = (uint32_t)((uint32_t)param1 >> 8);
    v3 = packetConcat<3, 1>(v2, param3);
    v1 = packetConcat<1, 3>((int8_t)((uint32_t)param2 >> 8),
                            packetConcat<1, 2>((int8_t)param2, (int16_t)param1));
    transmitTouch(self, 0xa0, &v1, 5);
    return;
}
// 0x1fd0c4 CCanBaoTengWc::TouchCmd
extern "C" void touchCamera_CCanBaoTengWc_TouchCmd([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] int param2,
                                                   [[maybe_unused]] int param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<char(*)[3]>(scratch + 0);
    auto& v2 = *reinterpret_cast<char*>(scratch + 3);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 4);

    v3 = param3 & 0xff;
    v1[1] = (int8_t)((uint32_t)param2 >> 8);
    v1[0] = param1;
    v1[2] = (int8_t)param2;
    v2 = (int8_t)((uint32_t)param3 >> 8);
    transmitTouch(self, 0x2c, v1, 6);
    return;
}
// 0x1fd2a8 CCan_Beiben_BB94_Ts::TouchCmd
extern "C" void touchCamera_CCan_Beiben_BB94_Ts_TouchCmd([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1,
                                                         [[maybe_unused]] int param2,
                                                         [[maybe_unused]] unsigned char param3) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<unsigned int*>(scratch + 0);
    auto& v2 = *reinterpret_cast<Packet24*>(scratch + 5);
    auto& v3 = *reinterpret_cast<uint8_t*>(scratch + 4);

    v2 = (uint32_t)((uint32_t)param1 >> 8);
    v3 = packetConcat<3, 1>(v2, param3);
    v1 = packetConcat<1, 3>((int8_t)((uint32_t)param2 >> 8),
                            packetConcat<1, 2>((int8_t)param2, (int16_t)param1));
    transmitTouch(self, 0xa0, &v1, 5);
    return;
}
