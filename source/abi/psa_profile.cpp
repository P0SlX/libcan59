// Reconstructed from typed Kuna and original Thumb instructions; no reference ELF dependency.
#include "can59/abi/PsaProfile.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void dependency_CCanPSA_AddFunc(void*, int, int, int) __asm__("_ZN7CCanPSA7AddFuncEiii");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" void dependency_CCanPSA_AddCheck(void*, int) __asm__("_ZN7CCanPSA8AddCheckEi");
extern "C" void dependency_CCanPSA_Query(void*, unsigned char,
                                         unsigned char) __asm__("_ZN7CCanPSA5QueryEhh");
extern "C" void
dependency_CCanPSA_SpeedSetBase(void*, void*, int,
                                int) __asm__("_ZN7CCanPSA12SpeedSetBaseER10PeugMemTabii");
extern "C" unsigned int dependency_CCanPSA_IsDataValid(void*, int, int,
                                                       int) __asm__("_ZN7CCanPSA11IsDataValidEiii");
extern "C" void dependency_CCanPSA_SendSrc(void*) __asm__("_ZN7CCanPSA7SendSrcEv");
extern "C" void dependency_CCanPSA_SendVol(void*) __asm__("_ZN7CCanPSA7SendVolEv");
extern "C" void dependency_CCanPSA_SendPhone(void*) __asm__("_ZN7CCanPSA9SendPhoneEv");
extern "C" unsigned int dependency_Can_SaveLang(int) __asm__("_Z12Can_SaveLangi");
extern "C" unsigned int dependency_Can_GetLang() __asm__("_Z11Can_GetLangv");
extern "C" void dependency_CCanPSA_CarSet(void*, unsigned char,
                                          unsigned char) __asm__("_ZN7CCanPSA6CarSetEhh");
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
namespace {
constexpr bool checkEnabled[168] = {
    true,  true,  true,  true,  true,  false, false, false, true,  true,  true,  true,  true,
    true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  true,  false, false,
    false, false, false, true,  true,  true,  true,  true,  false, false, true,  false, false,
    false, false, true,  true,  true,  false, true,  true,  true,  true,  true,  true,  true,
    true,  true,  false, false, false, false, false, false, false, true,  true,  true,  false,
    true,  true,  true,  true,  false, false, false, false, false, true,  false, false, false,
    false, false, false, true,  true,  false, false, false, false, false, true,  true,  true,
    true,  false, false, false, false, true,  false, true,  true,  false, false, true,  true,
    true,  true,  true,  false, true,  true,  true,  true,  false, true,  true,  false, true,
    false, true,  true,  true,  false, true,  true,  true,  true,  false, true,  true,  true,
    true,  true,  false, true,  true,  true,  true,  false, true,  false, true,  true,  true,
    false, true,  false, true,  true,  true,  true,  true,  true,  true,  true,  true,  true,
    true,  true,  true,  true,  false, false, false, true,  false, true,  true,  false};
}
// 0x126fa8 CCanPSA::AddFunc
extern "C" void psaProfile_CCanPSA_AddFunc([[maybe_unused]] void* self, [[maybe_unused]] int param1,
                                           [[maybe_unused]] int param2,
                                           [[maybe_unused]] int param3) {
    int32_t v1;

    if (param1 != param2)
        return;
    v1 = ((int32_t*)self)[0x4ab];
    *(int32_t*)((uintptr_t)self + (v1 + 0x4a0) * 4 + 0x34) = param3;
    ((int32_t*)self)[0x4ab] = v1 + 1;
    return;
}
// 0x126fc4 CCanPSA::DealFuncInfo
extern "C" void psaProfile_CCanPSA_DealFuncInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;
    uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x12a4), 0, 0x150);
    ((unsigned int*)self)[0x4a9] = 1;
    ((unsigned int*)self)[0x4aa] = 1;
    v1 = *param1;
    dependency_CCanPSA_AddFunc(self, v1 & 3, 1, 0);
    dependency_CCanPSA_AddFunc(self, v1 & 3, 2, 1);
    v2 = (*param1 & 0xf) >> 2;
    dependency_CCanPSA_AddFunc(self, v2, 1, 2);
    dependency_CCanPSA_AddFunc(self, v2, 2, 3);
    v2 = (*param1 & 0x3f) >> 4;
    dependency_CCanPSA_AddFunc(self, v2, 1, 4);
    dependency_CCanPSA_AddFunc(self, v2, 2, 5);
    v1 = *param1;
    dependency_CCanPSA_AddFunc(self, (uint32_t)(v1 >> 6), 1, 6);
    dependency_CCanPSA_AddFunc(self, (uint32_t)(v1 >> 6), 2, 7);
    v1 = param1[1];
    dependency_CCanPSA_AddFunc(self, v1 & 3, 1, 8);
    dependency_CCanPSA_AddFunc(self, v1 & 3, 2, 9);
    v2 = (param1[1] & 0xf) >> 2;
    dependency_CCanPSA_AddFunc(self, v2, 1, 10);
    dependency_CCanPSA_AddFunc(self, v2, 2, 0xb);
    v2 = (param1[1] & 0x7f) >> 4;
    dependency_CCanPSA_AddFunc(self, v2, 1, 0xc);
    dependency_CCanPSA_AddFunc(self, v2, 2, 0xd);
    dependency_CCanPSA_AddFunc(self, v2, 3, 0xe);
    dependency_CCanPSA_AddFunc(self, v2, 4, 0xf);
    v1 = param1[2];
    dependency_CCanPSA_AddFunc(self, v1 & 3, 1, 0x10);
    dependency_CCanPSA_AddFunc(self, v1 & 3, 2, 0x11);
    v2 = (param1[2] & 0xf) >> 2;
    dependency_CCanPSA_AddFunc(self, v2, 1, 0x12);
    dependency_CCanPSA_AddFunc(self, v2, 2, 0x13);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1cb4), (void*)((uintptr_t)self + 0x12b4),
                     0x118)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x1cb4), (void*)((uintptr_t)self + 0x12b4), 0x118),
         1 <= ((int32_t*)self)[0x4ab])) {
        dependency_CCan_GotoWin(self, 0xc1);
        return;
    }
    return;
}
// 0x127148 CCanPSA::DealMemTab
extern "C" void psaProfile_CCanPSA_DealMemTab([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    int32_t v2;
    int32_t v3;

    ((unsigned int*)self)[0x5c9] = 1;
    ((unsigned int*)self)[0x5ca] = 1;
    ((uint32_t*)self)[0x5cb] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x5d0] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x5cf] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x5ce] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x5cd] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x5cc] = (*param1 & 0x7f) >> 6;
    v1 = param1;
    v2 = 0;
    do {
        v1 = &v1[1];
        v3 = v2 + 4;
        *(uint32_t*)((uintptr_t)self + v2 + 0x1748) = (uint32_t)*v1;
        v2 = v3;
    } while (v3 != 0x14);
    if (*param1 & 2) {
        dependency_CCan_GotoWin(self, 0xc3);
        return;
    }
    return;
}
// 0x1271b2 CCanPSA::DealCruiseLimit
extern "C" void psaProfile_CCanPSA_DealCruiseLimit([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    uint8_t* v1;
    int32_t v2;
    int32_t v3;

    std::memset((unsigned int*)((uintptr_t)self + 0x1760), 0, 0x3c);
    *(unsigned int*)((uintptr_t)self + 0x1760) = 1;
    ((unsigned int*)self)[0x5d9] = 1;
    v2 = 0;
    do {
        v3 = v2 * 4;
        v1 = &param1[v2];
        v2 += 1;
        *(uint32_t*)((uintptr_t)self + v3 + 0x1784) = (uint32_t)*v1;
    } while (v2 != 6);
    std::memset((void*)((uintptr_t)self + 0x179c), 0, 0x3c);
    ((unsigned int*)self)[0x5e7] = 1;
    ((unsigned int*)self)[0x5e8] = 1;
    v2 = 0;
    do {
        v3 = v2 + 1;
        *(uint32_t*)((uintptr_t)self + v2 * 4 + 0x17c0) = (uint32_t)param1[v2 + 6];
        v2 = v3;
    } while (v3 != 6);
    return;
}
// 0x127418 CCanPSA::DealSelfAdt
extern "C" void psaProfile_CCanPSA_DealSelfAdt([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    if (dependency_CCan_GetCanSubType(self) == 8)
        return;
    if (dependency_CCan_GetCanSubType(self) != 9) {
        std::memset((unsigned int*)((uintptr_t)self + 0x18a0), 0, 0x50);
        *(unsigned int*)((uintptr_t)self + 0x18a0) = 1;
        ((unsigned int*)self)[0x629] = 1;
        v1 = *param1;
        ((uint32_t*)self)[0x62a] = (uint32_t)(v1 >> 7);
        if (!(v1 >> 7))
            return;
        ((uint32_t*)self)[0x62b] = (*param1 & 0x7f) >> 6;
        ((uint32_t*)self)[0x62c] = (*param1 & 0x3f) >> 5;
        ((uint32_t*)self)[0x62d] = (*param1 & 0x1f) >> 4;
        ((uint32_t*)self)[0x62e] = (*param1 & 0xf) >> 3;
        ((uint32_t*)self)[0x62f] = (*param1 & 7) >> 2;
        ((uint32_t*)self)[0x630] = (*param1 & 3) >> 1;
        ((uint32_t*)self)[0x631] = *param1 & 1;
        ((uint32_t*)self)[0x632] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x633] = (param1[1] & 0x7f) >> 6;
        return;
    }
    return;
}
// 0x1274cc CCanPSA::DealCheckInfo
extern "C" void psaProfile_CCanPSA_DealCheckInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    std::memset(static_cast<uint8_t*>(self) + 0x13f4, 0, 0x330);
    word(self, 0x13f4) = 1;
    word(self, 0x13f8) = 1;
    word(self, 0x1400) = 0xff;
    for (unsigned byte = 0; byte < 21; ++byte)
        for (unsigned bit = 0; bit < 8; ++bit)
            if ((param1[byte] & (1u << bit)) && checkEnabled[byte * 8 + bit])
                dependency_CCanPSA_AddCheck(self, int(byte * 8 + bit));
}
// 0x12753c CCanPSA::DealEcoMode
extern "C" void psaProfile_CCanPSA_DealEcoMode([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    uint32_t v1;

    ((unsigned int*)self)[0x63f] = 1;
    ((unsigned int*)self)[0x640] = 1;
    v1 = *param1;
    if ((((uint32_t*)self)[0x641] != v1) && (((uint32_t*)self)[0x641] = v1, v1)) {
        dependency_CCan_GotoWin(self, 0xc5);
        return;
    }
    return;
}
// 0x1275a4 CCanPSA::SetDis
extern "C" void psaProfile_CCanPSA_SetDis([[maybe_unused]] void* self,
                                          [[maybe_unused]] int param1) {
    uint8_t packet[]{0, 0, 0, 0x80, uint8_t(uint32_t(param1) >> 8), uint8_t(param1)};
    transmit(self, 0x82, packet, 6);
}
// 0x1275c8 CCanPSA::ClearPage
extern "C" void psaProfile_CCanPSA_ClearPage([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1) {
    uint8_t packet[]{0, 0, 0, uint8_t(param1 ? 0x41 : 0x22), 0, 0};
    transmit(self, 0x82, packet, 6);
}
// 0x12760e CCanPSA::SetPage
extern "C" void psaProfile_CCanPSA_SetPage([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1) {
    if (param1 >= 3)
        return;
    if (!word(self, 0xf1c + param1 * 20u)) {
        dependency_CCanPSA_Query(self, uint8_t(param1 + 0x33), 0);
        Sleep(5);
    }
    uint8_t packet[]{0, 0, 0, param1, 0, 0};
    transmit(self, 0x82, packet, 6);
}
// 0x127650 CCanPSA::MemTabSet
extern "C" void psaProfile_CCanPSA_MemTabSet([[maybe_unused]] void* self,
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
// 0x1276f0 CCanPSA::SpeedSetBase
extern "C" void psaProfile_CCanPSA_SpeedSetBase([[maybe_unused]] void* self,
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
// 0x127758 CCanPSA::SpeedLimitSet
extern "C" void psaProfile_CCanPSA_SpeedLimitSet([[maybe_unused]] void* self,
                                                 [[maybe_unused]] void* param1,
                                                 [[maybe_unused]] int param2) {
    dependency_CCanPSA_SpeedSetBase(self, param1, param2, 0);
    return;
}
// 0x12775e CCanPSA::CruiseSpeedSet
extern "C" void psaProfile_CCanPSA_CruiseSpeedSet([[maybe_unused]] void* self,
                                                  [[maybe_unused]] void* param1,
                                                  [[maybe_unused]] int param2) {
    dependency_CCanPSA_SpeedSetBase(self, param1, param2, 1);
    return;
}
// 0x127764 CCanPSA::IsDataValid
extern "C" unsigned int psaProfile_CCanPSA_IsDataValid([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1,
                                                       [[maybe_unused]] int param2,
                                                       [[maybe_unused]] int param3) {
    if (param1 < 0 || param1 > 2 || param2 < 0 || param2 > 2)
        return 0;
    // Signed comparisons: the original accepts negative values.
    const int32_t limits[2][3] = {{300, 2000, 6000}, {300, 250, 9999}};
    return param3 <= limits[param1 != 0][param2];
}
// 0x1277b6 CCanPSA::DealPage
extern "C" void psaProfile_CCanPSA_DealPage([[maybe_unused]] void* self,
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
    *(unsigned int*)((uintptr_t)self + v1 + 0xf18) = 1;
    *(unsigned int*)((uintptr_t)self + v1 + 0xf1c) = 1;
    *(uint32_t*)((uintptr_t)self + v1 + 0xf20) =
        (uint32_t)((uint16_t(*param1) << 8) | uint16_t(param1[1]));
    *(uint32_t*)((uintptr_t)self + v1 + 0xf24) =
        (uint32_t)((uint16_t(param1[2]) << 8) | uint16_t(param1[3]));
    *(uint32_t*)((uintptr_t)self + v1 + 0xf28) =
        (uint32_t)((uint16_t(param1[4]) << 8) | uint16_t(param1[5]));
    v2 = (int32_t*)((uintptr_t)self + v1 + 0xf20);
    do {
        v3 = &v2[1];
        v1 = *v2;
        if (!dependency_CCanPSA_IsDataValid(self, param1_00, param2_00, v1))
            *v2 = -1;
        param2_00 += 1;
        v2 = v3;
    } while (param2_00 != 3);
    if ((!param1_00) && (9 <= ((uint8_t*)self)[0x193a])) {
        ((unsigned int*)self)[0x3d8] = 1;
        ((unsigned int*)self)[0x3d9] = 1;
        ((uint32_t*)self)[0x3da] = (uint32_t)param1[6];
        ((uint32_t*)self)[0x3db] = (uint32_t)param1[7];
        ((uint32_t*)self)[0x3dc] = (uint32_t)param1[8];
    }
    return;
}
// 0x127b9c CCanPSA::SendSrcTimer
extern "C" void psaProfile_CCanPSA_SendSrcTimer([[maybe_unused]] void* self) {
    uint32_t v1;

    v1 = GetTickCount();
    if (((int32_t*)self)[0x652] + 300U <= v1) {
        ((uint32_t*)self)[0x652] = v1;
        dependency_CCanPSA_SendVol(self);
        dependency_CCanPSA_SendPhone(self);
        dependency_CCanPSA_SendSrc(self);
        return;
    }
    return;
}
// 0x127bde CCanPSA::DealSetCarCheck
extern "C" void psaProfile_CCanPSA_DealSetCarCheck([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    uint8_t packet[]{param1};
    transmit(self, 0xca, packet, 1);
}
// 0x127bf2 CCanPSA::SaveLang
extern "C" void psaProfile_CCanPSA_SaveLang([[maybe_unused]] void* self,
                                            [[maybe_unused]] int param1) {
    if (((int32_t*)self)[0x77e]) {
        ((int32_t*)self)[0x77d] = param1;
        dependency_Can_SaveLang(param1 + 1);
        return;
    }
    return;
}
// 0x127c2e CCanPSA::GetLang
extern "C" void psaProfile_CCanPSA_GetLang([[maybe_unused]] void* self) {
    uint32_t v1;
    uint32_t v2;

    if (!((int32_t*)self)[0x77e])
        return;
    v1 = dependency_Can_GetLang();
    v2 = v1 - 1;
    ((uint32_t*)self)[0x77d] = v1;
    if (0xc <= v2) {
        ((unsigned int*)self)[0x77d] = 0xff;
        return;
    }
    ((uint32_t*)self)[0x77d] = v2;
    dependency_CCanPSA_CarSet(self, 0xb, (uint8_t)v2);
    return;
}
