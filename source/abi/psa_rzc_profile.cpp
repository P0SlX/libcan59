// Reconstructed from typed Kuna and original Thumb instructions; no reference ELF dependency.
#include "can59/abi/PsaRzcProfile.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/CommonBridge.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" void dependency_CCanPSARzc_AddFunc(void*, int, int,
                                              int) __asm__("_ZN10CCanPSARzc7AddFuncEiii");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void dependency_CCanPSARzc_AddCheck(void*, int) __asm__("_ZN10CCanPSARzc8AddCheckEi");
extern "C" void dependency_CCanPSARzc_Query(void*, unsigned char,
                                            unsigned char) __asm__("_ZN10CCanPSARzc5QueryEhh");
extern "C" void
dependency_CCanPSARzc_SpeedSetBase(void*, void*, int,
                                   int) __asm__("_ZN10CCanPSARzc12SpeedSetBaseER10PeugMemTabii");
extern "C" unsigned int
dependency_CCanPSARzc_IsDataValid(void*, int, int, int) __asm__("_ZN10CCanPSARzc11IsDataValidEiii");
namespace {
uint32_t& word(void* self, size_t offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
void transmit(void* self, unsigned command, uint8_t* packet, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                packet, length);
}

} // namespace
namespace can59::abi {
uint8_t psaRzcCruiseDisplay[2]{};
}
namespace {
constexpr bool checkEnabled[256] = {
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  false, false, false, false, false, false, false,
    false, false, false, false, false, false, false, false, false, false, false, false, false,
    false, false, false, false, false, false, false, false, false, false, false, false, false,
    false, false, false, false, false, false, false, false, false, false, false, false, false,
    false, false, false, false, false, false, false, false, false, false, false, false, false,
    false, false, false, false, false, true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  false, true,  true,  true,  false, false, false, false};
}
// 0x1630b6 CCanPSARzc::AddFunc
extern "C" void psaRzcProfile_CCanPSARzc_AddFunc([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1,
                                                 [[maybe_unused]] int param2,
                                                 [[maybe_unused]] int param3) {
    int32_t v1;

    if (param1 != param2)
        return;
    v1 = ((int32_t*)self)[0x4ad];
    *(int32_t*)((uintptr_t)self + (v1 + 0x4a0) * 4 + 0x3c) = param3;
    ((int32_t*)self)[0x4ad] = v1 + 1;
    return;
}
// 0x1630d2 CCanPSARzc::DealFuncInfo
extern "C" void psaRzcProfile_CCanPSARzc_DealFuncInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x12ac), 0, 0x150);
    ((unsigned int*)self)[0x4ab] = 1;
    ((unsigned int*)self)[0x4ac] = 1;
    v1 = *param1;
    dependency_CCanPSARzc_AddFunc(self, v1 & 3, 1, 0);
    dependency_CCanPSARzc_AddFunc(self, v1 & 3, 2, 1);
    v2 = (*param1 & 0xf) >> 2;
    dependency_CCanPSARzc_AddFunc(self, v2, 1, 2);
    dependency_CCanPSARzc_AddFunc(self, v2, 2, 3);
    v2 = (*param1 & 0x3f) >> 4;
    dependency_CCanPSARzc_AddFunc(self, v2, 1, 4);
    dependency_CCanPSARzc_AddFunc(self, v2, 2, 5);
    v1 = *param1;
    dependency_CCanPSARzc_AddFunc(self, (uint32_t)(v1 >> 6), 1, 6);
    dependency_CCanPSARzc_AddFunc(self, (uint32_t)(v1 >> 6), 2, 7);
    v1 = param1[1];
    dependency_CCanPSARzc_AddFunc(self, v1 & 3, 1, 8);
    dependency_CCanPSARzc_AddFunc(self, v1 & 3, 2, 9);
    v2 = (param1[1] & 0xf) >> 2;
    dependency_CCanPSARzc_AddFunc(self, v2, 1, 10);
    dependency_CCanPSARzc_AddFunc(self, v2, 2, 0xb);
    v2 = (param1[1] & 0x7f) >> 4;
    dependency_CCanPSARzc_AddFunc(self, v2, 1, 0xc);
    dependency_CCanPSARzc_AddFunc(self, v2, 2, 0xd);
    dependency_CCanPSARzc_AddFunc(self, v2, 3, 0xe);
    dependency_CCanPSARzc_AddFunc(self, v2, 4, 0xf);
    v1 = param1[2];
    dependency_CCanPSARzc_AddFunc(self, v1 & 3, 1, 0x10);
    dependency_CCanPSARzc_AddFunc(self, v1 & 3, 2, 0x11);
    v2 = (param1[2] & 0xf) >> 2;
    dependency_CCanPSARzc_AddFunc(self, v2, 1, 0x12);
    dependency_CCanPSARzc_AddFunc(self, v2, 2, 0x13);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1bf8), (void*)((uintptr_t)self + 0x12bc),
                     0x118)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x1bf8), (void*)((uintptr_t)self + 0x12bc), 0x118),
         1 <= ((int32_t*)self)[0x4ad])) {
        dependency_CCan_GotoWin(self, 0xc1);
        return;
    }
    return;
}
// 0x163256 CCanPSARzc::DealMemTab
extern "C" void psaRzcProfile_CCanPSARzc_DealMemTab([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    ((unsigned int*)self)[0x5cb] = 1;
    ((unsigned int*)self)[0x5cc] = 1;
    ((uint32_t*)self)[0x5cd] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x5d2] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x5d1] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x5d0] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x5cf] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x5ce] = (*param1 & 0x7f) >> 6;
    v1 = 0;
    do {
        param1 = &param1[1];
        v2 = v1 + 4;
        *(uint32_t*)((uintptr_t)self + v1 + 0x1750) = (uint32_t)*param1;
        v1 = v2;
    } while (v2 != 0x14);
    return;
}
// 0x1632aa CCanPSARzc::DealCruiseLimit
extern "C" void psaRzcProfile_CCanPSARzc_DealCruiseLimit([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    int32_t v2;
    int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x1768), 0, 0x3c);
    ((unsigned int*)self)[0x5da] = 1;
    ((unsigned int*)self)[0x5db] = 1;
    v2 = 0;
    do {
        v3 = v2 * 4;
        v1 = &param1[v2];
        v2 += 1;
        *(uint32_t*)((uintptr_t)self + v3 + 0x178c) = (uint32_t)*v1;
    } while (v2 != 6);
    std::memset((void*)((uintptr_t)self + 0x17a4), 0, 0x3c);
    ((unsigned int*)self)[0x5e9] = 1;
    ((unsigned int*)self)[0x5ea] = 1;
    v2 = 0;
    do {
        v3 = v2 + 1;
        *(uint32_t*)((uintptr_t)self + v2 * 4 + 0x17c8) = (uint32_t)param1[v2 + 6];
        v2 = v3;
    } while (v3 != 6);
    return;
}
// 0x163308 CCanPSARzc::DealCruiseDisp
extern "C" void psaRzcProfile_CCanPSARzc_DealCruiseDisp([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    auto& state = can59::abi::psaRzcCruiseDisplay;
    const uint8_t cruise = param1[0] >> 7;
    if (state[0] != cruise) {
        state[0] = cruise;
        if (cruise)
            dependency_CCan_GotoWin(self, 0xcb);
    }
    // Original reload after the first UI callback.
    const uint8_t limit = (param1[0] >> 6) & 1;
    if (state[1] != limit) {
        state[1] = limit;
        if (limit)
            dependency_CCan_GotoWin(self, 0xca);
    }
}
// 0x16336c CCanPSARzc::DealCheckInfo
extern "C" void psaRzcProfile_CCanPSARzc_DealCheckInfo([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    std::memset(static_cast<uint8_t*>(self) + 0x13fc, 0, 0x330);
    word(self, 0x13fc) = 1;
    word(self, 0x1400) = 1;
    word(self, 0x1408) = 0xff;
    unsigned count = param1[0];
    if (count > 40)
        count = 40;
    for (unsigned i = 0; i < count; ++i) {
        const uint8_t alert = param1[i + 1];
        if (checkEnabled[alert])
            dependency_CCanPSARzc_AddCheck(self, alert);
    }
}
// 0x1634c6 CCanPSARzc::SetDis
extern "C" void psaRzcProfile_CCanPSARzc_SetDis([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    uint8_t packet[]{0x80, uint8_t(uint32_t(param1) >> 8), uint8_t(param1)};
    transmit(self, 0x82, packet, 3);
}
// 0x1634e6 CCanPSARzc::ClearPage
extern "C" void psaRzcProfile_CCanPSARzc_ClearPage([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    uint8_t packet[]{uint8_t(param1 ? 0x41 : 0x22), 0, 0};
    transmit(self, 0x82, packet, 3);
}
// 0x163524 CCanPSARzc::SetPage
extern "C" void psaRzcProfile_CCanPSARzc_SetPage([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    if (param1 >= 3)
        return;
    if (!word(self, 0xf24 + param1 * 20u)) {
        dependency_CCanPSARzc_Query(self, uint8_t(param1 + 0x33), 0);
        Sleep(5);
    }
    uint8_t packet[]{param1, 0, 0};
    transmit(self, 0x82, packet, 3);
}
// 0x163568 CCanPSARzc::MemTabSet
extern "C" void psaRzcProfile_CCanPSARzc_MemTabSet([[maybe_unused]] void* self,
                                                   [[maybe_unused]] void* param1,
                                                   [[maybe_unused]] int param2) {
    const int32_t guard = __stack_chk_guard;
    const auto& table = *static_cast<const can59::abi::PsaMemoryTable*>(param1);
    uint8_t packet[8]{};
    packet[0] = param2 ? 0x80 : uint8_t((table.tableValid & 1u) << 6);
    for (unsigned i = 0; i < 5; ++i)
        packet[0] |= uint8_t((table.slotValid[4 - i] & 1u) << (i + 1));
    for (unsigned i = 0; i < 5; ++i)
        packet[i + 1] = uint8_t(table.values[i]);
    transmit(self, 0x88, packet, 6);
    if (guard != __stack_chk_guard)
        __stack_chk_fail();
}
// 0x163608 CCanPSARzc::SpeedSetBase
extern "C" void psaRzcProfile_CCanPSARzc_SpeedSetBase([[maybe_unused]] void* self,
                                                      [[maybe_unused]] void* param1,
                                                      [[maybe_unused]] int param2,
                                                      [[maybe_unused]] int param3) {
    const int32_t guard = __stack_chk_guard;
    const auto& table = *static_cast<const can59::abi::PsaMemoryTable*>(param1);
    uint8_t packet[8]{};
    packet[0] = uint8_t((param3 ? 0x40 : 0x80) | (param2 ? 0x20 : 0x10));
    for (unsigned i = 0; i < 6; ++i)
        packet[i + 1] = uint8_t(table.values[i]);
    transmit(self, 0x89, packet, 7);
    if (guard != __stack_chk_guard)
        __stack_chk_fail();
}
// 0x163934 CCanPSARzc::SpeedLimitSet
extern "C" void psaRzcProfile_CCanPSARzc_SpeedLimitSet([[maybe_unused]] void* self,
                                                       [[maybe_unused]] void* param1,
                                                       [[maybe_unused]] int param2) {
    dependency_CCanPSARzc_SpeedSetBase(self, param1, param2, 0);
    return;
}
// 0x16393a CCanPSARzc::CruiseSpeedSet
extern "C" void psaRzcProfile_CCanPSARzc_CruiseSpeedSet([[maybe_unused]] void* self,
                                                        [[maybe_unused]] void* param1,
                                                        [[maybe_unused]] int param2) {
    dependency_CCanPSARzc_SpeedSetBase(self, param1, param2, 1);
    return;
}
// 0x163940 CCanPSARzc::IsDataValid
extern "C" unsigned int psaRzcProfile_CCanPSARzc_IsDataValid([[maybe_unused]] void* self,
                                                             [[maybe_unused]] int param1,
                                                             [[maybe_unused]] int param2,
                                                             [[maybe_unused]] int param3) {
    if (param1 < 0 || param1 > 2 || param2 < 0 || param2 > 2)
        return 0;
    // Signed comparisons: the original accepts negative values.
    const int32_t limits[2][3] = {{300, 2000, 6000}, {300, 250, 9999}};
    return param3 <= limits[param1 != 0][param2];
}
// 0x163992 CCanPSARzc::DealPage
extern "C" void psaRzcProfile_CCanPSARzc_DealPage([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1,
                                                  [[maybe_unused]] unsigned char param2) {
    uint32_t param1_00;
    int32_t param2_00;
    int32_t v1;
    int32_t* v2;
    int32_t* v3;

    param1_00 = param2;
    v1 = param1_00 * 0x14;
    param2_00 = 0;
    *(unsigned int*)((uintptr_t)self + v1 + 0xf20) = 1;
    *(unsigned int*)((uintptr_t)self + v1 + 0xf24) = 1;
    *(uint32_t*)((uintptr_t)self + v1 + 0xf28) =
        (uint32_t)((uint16_t(*param1) << 8) | uint16_t(param1[1]));
    *(uint32_t*)((uintptr_t)self + v1 + 0xf2c) =
        (uint32_t)((uint16_t(param1[2]) << 8) | uint16_t(param1[3]));
    *(uint32_t*)((uintptr_t)self + v1 + 0xf30) =
        (uint32_t)((uint16_t(param1[4]) << 8) | uint16_t(param1[5]));
    v2 = (int32_t*)((uintptr_t)self + v1 + 0xf28);
    do {
        v3 = &v2[1];
        v1 = *v2;
        if (!dependency_CCanPSARzc_IsDataValid(self, param1_00, param2_00, v1))
            *v2 = -1;
        param2_00 += 1;
        v2 = v3;
    } while (param2_00 != 3);
    if ((!param1_00) && (9 <= ((uint8_t*)self)[0x18c9])) {
        ((unsigned int*)self)[0x3da] = 1;
        ((unsigned int*)self)[0x3db] = 1;
        ((uint32_t*)self)[0x3dc] = (uint32_t)param1[6];
        ((uint32_t*)self)[0x3dd] = (uint32_t)param1[7];
        ((uint32_t*)self)[0x3de] = (uint32_t)param1[8];
    }
    return;
}
// 0x163bfe CCanPSARzc::SendSrcTimer
extern "C" void psaRzcProfile_CCanPSARzc_SendSrcTimer([[maybe_unused]] void* self) {
    const uint32_t tick = GetTickCount();
    if (tick < word(self, 0x18d4) + 800u)
        return;
    word(self, 0x18d4) = GetTickCount();
    _SYSTEMTIME time{};
    GetLocalTime(&time);
    const uint16_t year = uint16_t(time.year - 2000u);
    uint8_t packet[]{uint8_t(year < 100 ? year : 0), uint8_t(time.month), uint8_t(time.day),
                     uint8_t(time.hour), uint8_t(time.minute)};
    transmit(self, 0xa6, packet, 5);
}
// 0x163c92 CCanPSARzc::AvmSet
extern "C" void psaRzcProfile_CCanPSARzc_AvmSet([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1) {
    uint8_t packet[]{param1};
    transmit(self, 0xa8, packet, 1);
}
