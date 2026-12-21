// GolfWc native methods recovered from typed Kuna and original ARM instructions.
#include "can59/abi/GolfWcProfile.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
namespace {
void transmit(void* self, unsigned command, void* data, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, void*, unsigned)>(target)(self, command, data,
                                                                             length);
}
} // namespace
// 0x16ceb8 CCanGolfWc::DealVehiclePage1
extern "C" void golfWcProfile_CCanGolfWc_DealVehiclePage1([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;
    char v3;

    ((char*)self)[0x1030] = 1;
    ((char*)self)[0x1031] = 1;
    ((char*)self)[0x1032] = 0;
    ((double*)self)[0x207] = (double)((uint32_t)param1[1] + (uint32_t)*param1 * 0x100);
    if (*param1 != 0xff)
        v3 = 1;
    else {
        v3 = 0;
        if (param1[1] != 0xff)
            v3 = 1;
    }
    ((char*)self)[0x1033] = v3;
    ((char*)self)[0xfd0] = 1;
    ((char*)self)[0xfd1] = 1;
    v1 = param1[2];
    v2 = param1[3];
    ((char*)self)[0xfd6] = 1;
    ((char*)self)[0xfd7] = 1;
    ((int16_t*)self)[0x7e9] = (uint16_t)v2 + (uint16_t)v1 * 0x100;
    ((unsigned short*)self)[0x7ea] = 0;
    v1 = param1[2];
    v2 = param1[3];
    ((unsigned short*)self)[0x7ed] = 0;
    ((int16_t*)self)[0x7ec] = (uint16_t)v2 + (uint16_t)v1 * 0x100;
    ((char*)self)[0x1000] = 1;
    ((char*)self)[0x1001] = 1;
    ((char*)self)[0x1002] = 0;
    ((double*)self)[0x201] = (double)((uint32_t)param1[5] + (uint32_t)param1[4] * 0x100);
    ((char*)self)[0x10c0] = 1;
    ((char*)self)[0x10c1] = 1;
    ((int32_t*)self)[0x431] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
    ((char*)self)[0x1090] = 1;
    ((char*)self)[0x1091] = 1;
    ((char*)self)[0x1092] = 0;
    v1 = param1[8];
    ((char*)self)[0x1093] = 1;
    ((double*)self)[0x213] = (double)v1;
    return;
}
// 0x16cf78 CCanGolfWc::DealVehiclePage2
extern "C" void golfWcProfile_CCanGolfWc_DealVehiclePage2([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    char v2;

    v2 = 1;
    ((char*)self)[0x1050] = 1;
    ((char*)self)[0x1051] = 1;
    ((char*)self)[0x1052] = 0;
    ((double*)self)[0x20b] = (double)((uint32_t)param1[1] + (uint32_t)*param1 * 0x100);
    if ((*param1 == 0xff) && (v2 = 0, param1[1] != 0xff))
        v2 = 1;
    ((char*)self)[0x1053] = v2;
    ((char*)self)[0xfe2] = 1;
    ((char*)self)[0xfe3] = 1;
    ((int16_t*)self)[0x7f2] = (uint16_t)param1[3] + (uint16_t)param1[2] * 0x100;
    ((unsigned short*)self)[0x7f3] = 0;
    ((char*)self)[0x1020] = 1;
    ((char*)self)[0x1021] = 1;
    ((char*)self)[0x1022] = 0;
    ((double*)self)[0x205] = (double)((uint32_t)param1[5] + (uint32_t)param1[4] * 0x100);
    ((char*)self)[0x10d0] = 1;
    ((char*)self)[0x10d1] = 1;
    ((int32_t*)self)[0x435] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
    ((char*)self)[0x10b0] = 1;
    ((char*)self)[0x10b1] = 1;
    ((char*)self)[0x10b2] = 0;
    v1 = param1[8];
    ((char*)self)[0x10b3] = 1;
    ((double*)self)[0x217] = (double)v1;
    return;
}
// 0x16d028 CCanGolfWc::DealVehiclePage3
extern "C" void golfWcProfile_CCanGolfWc_DealVehiclePage3([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    char v2;

    v2 = 1;
    ((char*)self)[0x1040] = 1;
    ((char*)self)[0x1041] = 1;
    ((char*)self)[0x1042] = 0;
    ((double*)self)[0x209] = (double)((uint32_t)param1[1] + (uint32_t)*param1 * 0x100);
    if ((*param1 == 0xff) && (v2 = 0, param1[1] != 0xff))
        v2 = 1;
    ((char*)self)[0x1043] = v2;
    ((char*)self)[0xfdc] = 1;
    ((char*)self)[0xfdd] = 1;
    ((int16_t*)self)[0x7ef] = (uint16_t)param1[3] + (uint16_t)param1[2] * 0x100;
    ((unsigned short*)self)[0x7f0] = 0;
    ((char*)self)[0x1010] = 1;
    ((char*)self)[0x1011] = 1;
    ((char*)self)[0x1012] = 0;
    ((double*)self)[0x203] = (double)((uint32_t)param1[5] + (uint32_t)param1[4] * 0x100);
    ((char*)self)[0x10c8] = 1;
    ((char*)self)[0x10c9] = 1;
    ((int32_t*)self)[0x433] = (uint32_t)param1[7] + (uint32_t)param1[6] * 0x100;
    ((char*)self)[0x10a0] = 1;
    ((char*)self)[0x10a1] = 1;
    ((char*)self)[0x10a2] = 0;
    v1 = param1[8];
    ((char*)self)[0x10a3] = 1;
    ((double*)self)[0x215] = (double)v1;
    return;
}
// 0x16d0d2 CCanGolfWc::DealVehiclePage4
extern "C" void golfWcProfile_CCanGolfWc_DealVehiclePage4([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint8_t v2;

    ((char*)self)[0x1060] = 1;
    ((char*)self)[0x1061] = 1;
    ((char*)self)[0x1062] = 0;
    v1 = *param1;
    v2 = param1[1];
    ((char*)self)[0x1063] = 1;
    ((double*)self)[0x20d] = (double)(int64_t)(int16_t)((uint16_t)v2 + (uint16_t)v1 * 0x100);
    ((char*)self)[0xfe8] = 1;
    ((char*)self)[0xfe9] = 1;
    v1 = param1[2];
    v2 = param1[3];
    ((unsigned short*)self)[0x7f6] = 0;
    ((int16_t*)self)[0x7f5] = (uint16_t)v2 + (uint16_t)v1 * 0x100;
    ((char*)self)[0x1080] = 1;
    ((char*)self)[0x1081] = 1;
    ((char*)self)[0x1082] = 0;
    ((double*)self)[0x211] =
        (double)(int64_t)(int16_t)((uint16_t)param1[5] + (uint16_t)param1[4] * 0x100);
    ((char*)self)[0xff4] = 1;
    ((char*)self)[0xff5] = 1;
    v1 = param1[6];
    v2 = param1[7];
    ((unsigned short*)self)[0x7fc] = 0;
    ((int16_t*)self)[0x7fb] = (uint16_t)v2 + (uint16_t)v1 * 0x100;
    ((char*)self)[0x1070] = 1;
    ((char*)self)[0x1071] = 1;
    ((char*)self)[0x1072] = 0;
    v1 = param1[8];
    v2 = param1[9];
    ((char*)self)[0x1073] = 1;
    ((double*)self)[0x20f] = (double)(int64_t)(int16_t)((uint16_t)v2 + (uint16_t)v1 * 0x100);
    ((char*)self)[0xfee] = 1;
    ((char*)self)[0xfef] = 1;
    v1 = param1[10];
    v2 = param1[0xb];
    ((unsigned short*)self)[0x7f9] = 0;
    ((int16_t*)self)[0x7f8] = (uint16_t)v2 + (uint16_t)v1 * 0x100;
    return;
}
// 0x16d1ea CCanGolfWc::DealCarId
extern "C" void golfWcProfile_CCanGolfWc_DealCarId([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] unsigned char param2) {
    ((char*)self)[0xfc8] = 1;
    ((char*)self)[0xfc9] = 1;
    std::memset((void*)((uintptr_t)self + 0xf64), 0, 0x42);
    ((char*)self)[0xf64] = 1;
    ((char*)self)[0xf65] = 1;
    ((char*)self)[0xfc9] = 1;
    if (param2) {
        if (0x3f <= param2)
            param2 = 0x3f;
        std::memcpy(static_cast<uint8_t*>(self) + 0xf66, param1, param2);
        return;
    }
    return;
}
// 0x16e14a CCanGolfWc::Deal_CarTime
extern "C" void golfWcProfile_CCanGolfWc_Deal_CarTime([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;
    bool v2;

    std::memset((void*)((uintptr_t)self + 0x12b4), 0, 0x26);
    ((char*)self)[0x12b4] = 1;
    ((char*)self)[0x12b5] = 1;
    v1 = param1[1];
    v2 = v1 != 0xff;
    if (v2)
        v1 = (uintptr_t)self + 0x12c0;
    if (v2) {
        *(unsigned short*)(v1 + 8) = 1;
        *(uint16_t*)(v1 + 6) = param1[1] & 0x1f;
    }
    if (param1[2] != 0xff) {
        ((unsigned short*)self)[0x966] = 1;
        ((uint16_t*)self)[0x965] = (uint16_t)param1[2];
    }
    ((unsigned short*)self)[0x96c] = 1;
    ((uint16_t*)self)[0x96b] = (uint16_t)(param1[3] >> 7);
    ((uint16_t*)self)[0x961] = (uint16_t)param1[5];
    ((unsigned short*)self)[0x962] = 1;
    v1 = param1[6];
    v2 = v1 != 0xff;
    if (v2)
        v1 = (uintptr_t)self + 0x1280;
    if (v2) {
        *(unsigned short*)(v1 + 0x38) = 1;
        *(uint16_t*)(v1 + 0x36) = param1[6] + 2000;
    }
    if (param1[7] != 0xff) {
        ((unsigned short*)self)[0x95e] = 1;
        ((uint16_t*)self)[0x95d] = (uint16_t)param1[7];
    }
    if (param1[8] != 0xff) {
        ((unsigned short*)self)[0x960] = 1;
        ((uint16_t*)self)[0x95f] = (uint16_t)param1[8];
    }
    ((unsigned short*)self)[0x96a] = 1;
    ((uint16_t*)self)[0x969] = param1[9] & 3;
    return;
}
// 0x16e1f8 CCanGolfWc::DealVehicleWarn
extern "C" void golfWcProfile_CCanGolfWc_DealVehicleWarn([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x12dc), 0, 0x48);
    ((char*)self)[0x12dc] = 1;
    ((char*)self)[0x12dd] = 1;
    v1 = *param1;
    ((uint8_t*)self)[0x12de] = v1;
    if (0x11 <= v1)
        ((char*)self)[0x12de] = 0x10;
    v1 = ((uint8_t*)self)[0x12de];
    for (v2 = 0; v2 < (int32_t)v1; v2 = v2 + 1) {
        param1 = &param1[1];
        *(uint32_t*)((uintptr_t)self + v2 * 4 + 0x12e0) = (uint32_t)*param1;
    }
    return;
}
// 0x16e23c CCanGolfWc::DealStartStopWarn
extern "C" void golfWcProfile_CCanGolfWc_DealStartStopWarn([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x1324), 0, 0x20);
    ((char*)self)[0x1324] = 1;
    ((char*)self)[0x1325] = 1;
    v1 = *param1;
    ((uint8_t*)self)[0x1326] = v1;
    if (8 <= v1)
        ((char*)self)[0x1326] = 7;
    v1 = ((uint8_t*)self)[0x1326];
    for (v2 = 0; v2 < (int32_t)v1; v2 = v2 + 1) {
        param1 = &param1[1];
        *(uint32_t*)((uintptr_t)self + v2 * 4 + 0x1328) = (uint32_t)*param1;
    }
    return;
}
// 0x16e28a CCanGolfWc::DealConvWarn
extern "C" void golfWcProfile_CCanGolfWc_DealConvWarn([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x1344), 0, 0x20);
    ((char*)self)[0x1344] = 1;
    ((char*)self)[0x1345] = 1;
    v1 = *param1;
    ((uint8_t*)self)[0x1346] = v1;
    if (8 <= v1)
        ((char*)self)[0x1346] = 7;
    v1 = ((uint8_t*)self)[0x1346];
    for (v2 = 0; v2 < (int32_t)v1; v2 = v2 + 1) {
        param1 = &param1[1];
        *(uint32_t*)((uintptr_t)self + v2 * 4 + 0x1348) = (uint32_t)*param1;
    }
    return;
}
// 0x16edba CCanGolfWc::SetDefault
extern "C" void golfWcProfile_CCanGolfWc_SetDefault([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1) {
    uint8_t packet = param1;
    transmit(self, 0x1a, &packet, 1);
}
// 0x16ef0c CCanGolfWc::SetCarTime
extern "C" unsigned long long golfWcProfile_CCanGolfWc_SetCarTime([[maybe_unused]] void* self,
                                                                  [[maybe_unused]] void* param1) {
    const int32_t guard = __stack_chk_guard;
    const auto& time = *static_cast<const can59::abi::GolfTimeLayout*>(param1);
    uint8_t packet[11]{};
    packet[0] = 0x40;
    packet[1] = uint8_t(time.hour.value);
    packet[2] = uint8_t(time.minute.value);
    if (time.ast.value)
        packet[3] = 0x80;
    if (time.timeMode.value)
        packet[5] = 1;
    if (time.year.value >= 2000)
        packet[6] = uint8_t(time.year.value - 2000);
    packet[7] = uint8_t(time.month.value);
    packet[8] = uint8_t(time.day.value);
    packet[9] = uint8_t(time.dateFormat.value);
    transmit(self, 0xcb, packet, 10);
    if (guard != __stack_chk_guard)
        __stack_chk_fail();
    // POP {r0,r1,...} reloads these bytes after the virtual call.
    uint64_t result;
    std::memcpy(&result, packet, sizeof result);
    return result;
}
