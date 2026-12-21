// Profile initialization, including subtype-specific default state.
#include "can59/abi/ProfileInitializers.hpp"
#include "can59/abi/Vtables.hpp"
#include <cstring>
#include <cstdint>
static_assert(sizeof(void*) == 4);
extern "C" unsigned init_dependency_0() __asm__("_Z12GetTickCountv");
extern "C" void init_dependency_1(uintptr_t) __asm__("_ZN10CCanAccord10SetAdtDataEv");
extern "C" unsigned init_dependency_2() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" uintptr_t init_dependency_3(uintptr_t) __asm__("_ZN10CCanTypeFDC2Ev");
extern "C" void init_dependency_4(uintptr_t) __asm__("_ZN11CCanCheryWc7AdtInitEv");
extern "C" void init_dependency_5(uintptr_t) __asm__("_ZN11CCanFordRzc7InitAdtEv");
extern "C" void init_dependency_6(uintptr_t) __asm__("_ZN12CCanBMW_Mini17InvalidCarSrcModeEv");
extern "C" void init_dependency_7(uintptr_t) __asm__("_ZN12CCanChrOthRZ7CalcAdtEv");
extern "C" void init_dependency_8(uintptr_t,
                                  unsigned char) __asm__("_ZN12CCanGolfBase10AutoShowACEh");
extern "C" uintptr_t init_dependency_9(uintptr_t) __asm__("_ZN12CCanType5AA5C2Ev");
extern "C" void init_dependency_10(uintptr_t) __asm__("_ZN13CCanAccordXbs10SetAdtDataEv");
extern "C" void init_dependency_11(uintptr_t) __asm__("_ZN13CCanOldFiesta7GetDataEv");
extern "C" void init_dependency_12(uintptr_t) __asm__("_ZN13CCanToyotaRzc12AdaptiveInitEv");
extern "C" void init_dependency_13(uintptr_t) __asm__("_ZN14CCanAccord_Bnr10SetAdtDataEv");
extern "C" uintptr_t init_dependency_14(uintptr_t) __asm__("_ZN14CCanChrOthBaseC2Ev");
extern "C" void init_dependency_15(uintptr_t,
                                   unsigned char) __asm__("_ZN14CCanGolfBaseXp10AutoShowACEh");
extern "C" uintptr_t init_dependency_16(uintptr_t) __asm__("_ZN14CCanVolkswagenC1Ev");
extern "C" void init_dependency_17(uintptr_t) __asm__("_ZN16CCanAccordLowXbs10SetAdtDataEv");
extern "C" void init_dependency_18(uintptr_t) __asm__("_ZN17CCanChryslerOther7CalcAdtEv");
extern "C" void init_dependency_19(uintptr_t, unsigned) __asm__("_ZN4CCan10SetCanTypeEj");
extern "C" void init_dependency_20(uintptr_t, unsigned) __asm__("_ZN4CCan13SetSubTypeMaxEj");
extern "C" uintptr_t init_dependency_21(uintptr_t) __asm__("_ZN4CCanC2Ev");
extern "C" uintptr_t init_dependency_22(uintptr_t) __asm__("_ZN6CCanGMC1Ev");
extern "C" void init_dependency_23(uintptr_t, int) __asm__("_ZN7CCanMZD10SetKeyTypeEi");
extern "C" uintptr_t init_dependency_24(uintptr_t) __asm__("_ZN7CCanMZDC1Ev");
extern "C" void init_dependency_25(uintptr_t) __asm__("_ZN7CCanPSA11DealAdtInitEv");
extern "C" void init_dependency_26(uintptr_t) __asm__("_ZN8CCanFord7InitAdtEv");
extern "C" void init_dependency_27(uintptr_t) __asm__("_ZN9CCanRoewe7InitAdtEv");
extern "C" unsigned init_dependency_28(uintptr_t) __asm__("_ZNK4CCan13GetCanSubTypeEv");

// 0x11e838 CCanGolfBase::CCanGolfBase
extern "C" uintptr_t
profile_init_CCanGolfBase_CCanGolfBase(uintptr_t self) __asm__("_ZN12CCanGolfBaseC1Ev");
extern "C" uintptr_t profile_init_CCanGolfBase_CCanGolfBase(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_2486a8 + 2);
    std::memset(&words[0x592], 0, 8);
    std::memset(&words[0x3c6], 0, 6);
    std::memset((void*)((uintptr_t)words + 0xf1e), 0, 6);
    std::memset(&words[0x3c9], 0, 3);
    std::memset(&words[0x3ca], 0, 0x26);
    std::memset(&words[0x3d4], 0, 0x18);
    std::memset(&words[0x3da], 0, 0xf0);
    std::memset(&words[0x416], 0, 0x1c);
    std::memset(&words[0x41d], 0, 0x84);
    std::memset(&words[0x43e], 0, 0x158);
    std::memset(&words[0x494], 0, 0x14);
    std::memset(&words[0x499], 0, 0x68);
    std::memset(&words[0x4b3], 0, 0xb);
    std::memset(&words[0x3d4], 0, 0x18);
    *(char*)&words[0x594] = 0;
    std::memset(&words[0x4b6], 0, 0x10);
    std::memset(&words[0x4ba], 0, 0x18);
    std::memset(&words[0x4c0], 0, 0x14);
    std::memset(&words[0x4c5], 0, 0x24);
    std::memset(&words[0x4ce], 0, 0x24);
    std::memset(&words[0x4d7], 0, 0x2c);
    std::memset(&words[0x4e2], 0, 0x20);
    std::memset(&words[0x4ea], 0, 0x1c);
    std::memset(&words[0x4f1], 0, 0x18);
    std::memset(&words[0x4f7], 0, 0x30);
    std::memset(&words[0x503], 0, 0x20);
    std::memset(&words[0x50b], 0, 0xc);
    std::memset(&words[0x50e], 0, 0x2c);
    std::memset(&words[0x519], 0, 0x2c);
    std::memset(&words[0x524], 0, 0x1c);
    std::memset(&words[0x52b], 0, 0xc);
    std::memset(&words[0x537], 0, 0x2c);
    std::memset(&words[0x542], 0, 0x80);
    std::memset(&words[0x562], 0, 0xc0);
    init_dependency_19(self, 2);
    words[0x109] = 1;
    words[0x108] = 1;
    words[0x10b] = 1;
    ((char*)words)[0x1652] = 0;
    init_dependency_8(self, 1);
    init_dependency_20(self, 10);
    words[0x595] = 0;
    *(char*)&words[0x596] = 0;
    words[0x597] = 0;
    *(char*)&words[0x598] = 0;
    ((char*)words)[0x17f7] = 0;
    *(char*)&words[0x5fa] = 0;
    ((char*)words)[0x17e9] = 0;
    ((unsigned short*)words)[0xbf5] = 0;
    words[0x5fb] = 0;
    words[0x5fc] = 0;
    *(char*)&words[0x5fd] = 0;
    ((char*)words)[0x17f5] = 0;
    ((char*)words)[0x17f6] = 0;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanGolfBase_CCanGolfBase_alias0(uintptr_t) __asm__("_ZN12CCanGolfBaseC2Ev")
        __attribute__((alias("_ZN12CCanGolfBaseC1Ev")));

// 0x11eaf0 CCanToyota::CCanToyota
extern "C" uintptr_t
profile_init_CCanToyota_CCanToyota(uintptr_t self) __asm__("_ZN10CCanToyotaC1Ev");
extern "C" uintptr_t profile_init_CCanToyota_CCanToyota(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    unsigned int v1;

    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_248708 + 2);
    if (init_dependency_2() != 0xfc) {
        if (init_dependency_2() != 0x16c) {
            init_dependency_19(self, 3);
            v1 = 4;
        } else {
            init_dependency_19(self, 0x16c);
            v1 = 0;
        }
    } else {
        init_dependency_19(self, 0xfc);
        v1 = 7;
    }
    init_dependency_20(self, v1);
    std::memset(&words[0x3c6], 0, 0x94);
    std::memset(&words[0x3eb], 0, 0x30);
    std::memset(&words[0x3f7], 0, 0x84);
    std::memset(&words[0x422], 0, 0x20);
    std::memset(&words[0x418], 0, 0x28);
    std::memset(&words[0x42a], 0, 0x2c);
    std::memset(&words[0x435], 0, 0x6c);
    std::memset(&words[0x450], 0, 0x28);
    std::memset(&words[0x464], 0, 0x158);
    std::memset(&words[0x45b], 0, 0x18);
    words[0x4ba] = 0;
    *(char*)&words[0x4bb] = 0;
    ((char*)words)[0x12ed] = 0;
    *(char*)&words[0x4cf] = 0;
    words[0x4d0] = 0;
    if ((((init_dependency_28(self) == 1) && (init_dependency_2() != 7)) &&
         (init_dependency_2() != 0x79)) &&
        ((init_dependency_2() != 0xfc && (init_dependency_2() != 0x16c))))
        *(char*)&words[0x4cf] = 1;
    words[0x109] = 1;
    words[0x10b] = 1;
    words[0x108] = 1;
    words[0x4bd] = 0;
    words[0x4be] = 0;
    words[0x4bc] = 0;
    words[0x4bf] = 0;
    words[0x461] = 0;
    words[0x4c2] = 0xffffffff;
    words[0x4c1] = 0;
    words[0x4c0] = 0;
    words[0x4cd] = 0;
    words[0x45a] = 0;
    words[0x4ce] = 0;
    words[0x4d1] = 0;
    std::memset(&words[0x4d2], 0, 0x186);
    words[0x534] = 0;
    ((unsigned short*)words)[0xa6b] = 0;
    ((char*)words)[0x14d5] = 0;
    *(char*)&words[0x535] = 0;
    words[0x537] = 0;
    words[0x536] = 0;
    std::memset(&words[0x538], 0, 0x40);
    std::memset(&words[0x548], 0, 0x40);
    return self;
}
extern "C" uintptr_t
    profile_init_CCanToyota_CCanToyota_alias0(uintptr_t) __asm__("_ZN10CCanToyotaC2Ev")
        __attribute__((alias("_ZN10CCanToyotaC1Ev")));

// 0x12d748 CCanRoewe::CCanRoewe
extern "C" uintptr_t profile_init_CCanRoewe_CCanRoewe(uintptr_t self) __asm__("_ZN9CCanRoeweC1Ev");
extern "C" uintptr_t profile_init_CCanRoewe_CCanRoewe(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_248c48 + 2);
    init_dependency_19(self, 0x13);
    words[0x3ca] = 0xff;
    *(unsigned short*)&words[0x3cb] = 0xff;
    words[0x3c9] = 0;
    words[0x3cc] = 0;
    init_dependency_20(self, 2);
    *(char*)&words[0x3cd] = 0;
    std::memset(&words[0x3c6], 0, 0xc);
    init_dependency_27(self);
    std::memset((void*)((uintptr_t)words + 0xf35), 0, 8);
    std::memset((void*)((uintptr_t)words + 0xf3d), 0, 8);
    if ((!init_dependency_28(self)) || (init_dependency_28(self) == 1)) {
        words[0x108] = 1;
        words[0x109] = 1;
    }
    ((char*)words)[0xf45] = 0;
    return self;
}
extern "C" uintptr_t profile_init_CCanRoewe_CCanRoewe_alias0(uintptr_t) __asm__("_ZN9CCanRoeweC2Ev")
    __attribute__((alias("_ZN9CCanRoeweC1Ev")));

// 0x12e91c CCanMZD::CCanMZD
extern "C" uintptr_t profile_init_CCanMZD_CCanMZD(uintptr_t self) __asm__("_ZN7CCanMZDC1Ev");
extern "C" uintptr_t profile_init_CCanMZD_CCanMZD(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_3(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_248dc8 + 2);
    init_dependency_19(self, 0x15);
    words[0x3c8] = 0;
    words[0x3c9] = 0;
    std::memset(&words[0x3ca], 0, 0x10);
    init_dependency_23(self, 1);
    *(char*)&words[0x3cf] = 0;
    init_dependency_20(self, 2);
    return self;
}
extern "C" uintptr_t profile_init_CCanMZD_CCanMZD_alias0(uintptr_t) __asm__("_ZN7CCanMZDC2Ev")
    __attribute__((alias("_ZN7CCanMZDC1Ev")));

// 0x12eff4 CCanB70_14::CCanB70_14
extern "C" uintptr_t
profile_init_CCanB70_14_CCanB70_14(uintptr_t self) __asm__("_ZN10CCanB70_14C1Ev");
extern "C" uintptr_t profile_init_CCanB70_14_CCanB70_14(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    unsigned int v1;

    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_248e88 + 2);
    init_dependency_19(self, 0x17);
    words[0x10b] = 1;
    std::memset(&words[0x3c7], 0, 8);
    v1 = init_dependency_0();
    *(char*)&words[0x3c9] = 0;
    ((char*)words)[0xf25] = 0;
    words[0x3c6] = v1;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanB70_14_CCanB70_14_alias0(uintptr_t) __asm__("_ZN10CCanB70_14C2Ev")
        __attribute__((alias("_ZN10CCanB70_14C1Ev")));

// 0x1324b0 CCanChryslerOther::CCanChryslerOther
extern "C" uintptr_t profile_init_CCanChryslerOther_CCanChryslerOther(uintptr_t self) __asm__(
    "_ZN17CCanChryslerOtherC1Ev");
extern "C" uintptr_t profile_init_CCanChryslerOther_CCanChryslerOther(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_14(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_249068 + 2);
    init_dependency_20(self, 8);
    init_dependency_18(self);
    words[0x53b6] = 0;
    words[0x108] = 1;
    words[0x109] = 1;
    *(char*)&words[0x53b7] = 0;
    words[0x53b8] = 0;
    words[0x53b9] = 0;
    std::memset(&words[0x53ba], 0, 10);
    return self;
}
extern "C" uintptr_t profile_init_CCanChryslerOther_CCanChryslerOther_alias0(uintptr_t) __asm__(
    "_ZN17CCanChryslerOtherC2Ev") __attribute__((alias("_ZN17CCanChryslerOtherC1Ev")));

// 0x13587c CCanChrOthRZ::CCanChrOthRZ
extern "C" uintptr_t
profile_init_CCanChrOthRZ_CCanChrOthRZ(uintptr_t self) __asm__("_ZN12CCanChrOthRZC1Ev");
extern "C" uintptr_t profile_init_CCanChrOthRZ_CCanChrOthRZ(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_14(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_249448 + 2);
    init_dependency_19(self, 0x26);
    init_dependency_20(self, 0xc);
    init_dependency_7(self);
    std::memset(&words[0x53fd], 0, 0x28);
    std::memset(&words[0x5407], 0, 8);
    words[0x108] = 1;
    words[0x109] = 1;
    words[0x5409] = 0;
    words[0x540a] = 0;
    std::memset(&words[0x53b6], 0, 0x2c);
    std::memset(&words[0x53e7], 0, 0xc);
    std::memset(&words[0x53c1], 0, 0x30);
    words[0x540b] = 0;
    words[0x540c] = 0;
    words[0x540d] = 0;
    words[0x540e] = 0;
    std::memset(&words[0x540f], 0, 0x186);
    words[0x5471] = 0;
    ((unsigned short*)words)[0xa8e5] = 0;
    ((char*)words)[0x151c9] = 0;
    *(char*)&words[0x5472] = 0;
    std::memset(&words[0x5473], 0, 0x40);
    std::memset(&words[0x5483], 0, 0x40);
    std::memset(&words[0x53ea], 0, 0x10);
    return self;
}
extern "C" uintptr_t
    profile_init_CCanChrOthRZ_CCanChrOthRZ_alias0(uintptr_t) __asm__("_ZN12CCanChrOthRZC2Ev")
        __attribute__((alias("_ZN12CCanChrOthRZC1Ev")));

// 0x138d24 CCanBZ::CCanBZ
extern "C" uintptr_t profile_init_CCanBZ_CCanBZ(uintptr_t self) __asm__("_ZN6CCanBZC1Ev");
extern "C" uintptr_t profile_init_CCanBZ_CCanBZ(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_2496f8 + 2);
    init_dependency_19(self, 0x2c);
    words[0x109] = 1;
    std::memset((void*)((uintptr_t)words + 0x4abe), 0, 0x39fe);
    std::memset(&words[0x3c6], 0, 0x5c);
    std::memset(&words[0x11a4], 0, 0x42e);
    std::memset(&words[0x3dd], 0, 0x371c);
    std::memset(&words[0x212f], 0, 0xbc);
    std::memset(&words[0x215e], 0, 0x34);
    std::memset(&words[0x216b], 0, 0x4c);
    std::memset(&words[0x217e], 0, 0x50);
    std::memset(&words[0x2192], 0, 0xc);
    words[0x2195] = 0;
    *(char*)&words[0x2196] = 0;
    ((char*)words)[0x8659] = 0;
    ((char*)words)[0x865a] = 0;
    words[0x2197] = 0;
    init_dependency_20(self, 6);
    switch (init_dependency_28(self)) {
    case 0:
    case 3:
        words[0x2194] = 1;
        words[0x2193] = 1;
        goto label_138dfc;
    case 4:
    label_138dfc:
        words[0x2192] = 1;
        break;
    case 1:
    case 2:
        words[0x2194] = 1;
    }
    *(char*)&words[0x2198] = 0;
    return self;
}
extern "C" uintptr_t profile_init_CCanBZ_CCanBZ_alias0(uintptr_t) __asm__("_ZN6CCanBZC2Ev")
    __attribute__((alias("_ZN6CCanBZC1Ev")));

// 0x13a210 CCanHmM3::CCanHmM3
extern "C" uintptr_t profile_init_CCanHmM3_CCanHmM3(uintptr_t self) __asm__("_ZN8CCanHmM3C1Ev");
extern "C" uintptr_t profile_init_CCanHmM3_CCanHmM3(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_2497b8 + 2);
    init_dependency_19(self, 0x2e);
    std::memset(&words[0x3c6], 0, 8);
    words[0x10b] = 1;
    init_dependency_20(self, 1);
    return self;
}
extern "C" uintptr_t profile_init_CCanHmM3_CCanHmM3_alias0(uintptr_t) __asm__("_ZN8CCanHmM3C2Ev")
    __attribute__((alias("_ZN8CCanHmM3C1Ev")));

// 0x1236f4 CCanGM::CCanGM
extern "C" uintptr_t profile_init_CCanGM_CCanGM(uintptr_t self) __asm__("_ZN6CCanGMC1Ev");
extern "C" uintptr_t profile_init_CCanGM_CCanGM(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_248888 + 2);
    init_dependency_19(self, 8);
    words[0x109] = 1;
    words[0x108] = 1;
    words[0x10b] = 1;
    std::memset(&words[0x3c6], 0, 0xd8);
    std::memset(&words[0x3fc], 0, 0x6c);
    std::memset(&words[0x417], 0, 0x10);
    std::memset(&words[0x41b], 0, 0xc);
    std::memset(&words[0x41e], 0, 0xc);
    std::memset(&words[0x421], 0, 0x2c);
    std::memset(&words[0x42c], 0, 0xc);
    std::memset(&words[0x42f], 0, 0xc);
    std::memset(&words[0x432], 0, 0x80);
    std::memset(&words[0x452], 0, 0x14);
    std::memset(&words[0x457], 0, 0x30);
    std::memset(&words[0x474], 0, 0x3c);
    std::memset(&words[0x483], 0, 0x30);
    std::memset(&words[0x48f], 0, 0x48);
    std::memset(&words[0x4a1], 0, 0x14);
    std::memset(&words[0x4a6], 0, 0x20);
    std::memset(&words[0x4ae], 0, 0x34);
    std::memset(&words[0x4bb], 0, 0x24);
    std::memset(&words[0x4c4], 0, 0x38);
    std::memset(&words[0x4d3], 0, 8);
    *(char*)&words[0x4d6] = 0;
    words[0x4d5] = 0;
    words[0x4d7] = 0;
    init_dependency_20(self, 0xc);
    *(char*)&words[0x4d8] = 0;
    if (init_dependency_28(self) == 4) {
        words[0x4bb] = 1;
        words[0x4bc] = 1;
        words[0x4bd] = 1;
        words[0x4c1] = 1;
        words[0x4c2] = 1;
        words[0x4c0] = 1;
        words[0x474] = 1;
        words[0x475] = 1;
        words[0x47b] = 1;
        words[0x4a1] = 1;
        words[0x4a2] = 1;
        words[0x4a4] = 1;
        words[0x4a6] = 1;
        words[0x4a7] = 1;
        words[0x4ab] = 1;
        words[0x4aa] = 1;
        words[0x4ae] = 1;
        words[0x4af] = 1;
        words[0x4b1] = 1;
        words[0x4b2] = 1;
    }
    if (init_dependency_28(self) == 9) {
        words[0x4bb] = 1;
        words[0x4bc] = 1;
        words[0x4c0] = 1;
        words[0x4c1] = 1;
        words[0x4c2] = 1;
        words[0x4be] = 1;
        words[0x4bd] = 1;
        words[0x4bf] = 1;
        words[0x4a4] = 1;
        words[0x4a5] = 1;
        words[0x4af] = 1;
        words[0x4a1] = 1;
        words[0x4a2] = 1;
        words[0x4a6] = 1;
        words[0x4a7] = 1;
        words[0x4aa] = 1;
        words[0x4a9] = 1;
        words[0x4ab] = 1;
        words[0x4ae] = 1;
        words[0x4b3] = 1;
        words[0x4b9] = 1;
        words[0x4b6] = 1;
        words[0x4b5] = 1;
        words[0x4b1] = 1;
        words[0x4b2] = 1;
        words[0x483] = 1;
        words[0x484] = 1;
        words[0x487] = 1;
        words[0x48a] = 1;
        words[0x488] = 1;
        words[0x474] = 1;
        words[0x475] = 1;
        words[0x47f] = 1;
        words[0x480] = 1;
        words[0x478] = 1;
        words[0x477] = 1;
        words[0x482] = 1;
        words[0x481] = 1;
        words[0x47b] = 1;
        words[0x48f] = 1;
        words[0x490] = 1;
        words[0x492] = 1;
        words[0x498] = 1;
    }
    if (init_dependency_28(self) == 10) {
        words[0x4bb] = 1;
        words[0x4bc] = 1;
        words[0x4bd] = 1;
        words[0x4c1] = 1;
        words[0x4c2] = 1;
        words[0x4c0] = 1;
        words[0x4bf] = 1;
        words[0x4be] = 1;
        words[0x474] = 1;
        words[0x475] = 1;
        words[0x476] = 1;
        words[0x477] = 1;
        words[0x478] = 1;
        words[0x47c] = 1;
        words[0x47b] = 1;
        words[0x47a] = 1;
        words[0x479] = 1;
        words[0x47d] = 1;
        words[0x4a6] = 1;
        words[0x4a7] = 1;
        words[0x4a8] = 1;
        words[0x4ac] = 1;
        words[0x4ab] = 1;
        words[0x4aa] = 1;
        words[0x4a9] = 1;
        words[0x4a1] = 1;
        words[0x4a2] = 1;
        words[0x4a4] = 1;
        words[0x4a5] = 1;
        words[0x4ae] = 1;
        words[0x4af] = 1;
        words[0x4ba] = 1;
        words[0x4b3] = 1;
        words[0x4b1] = 1;
        words[0x4b2] = 1;
        words[0x4b7] = 1;
        words[0x4b4] = 1;
        words[0x4b6] = 1;
        words[0x4b5] = 1;
        words[0x48f] = 1;
        words[0x490] = 1;
        words[0x492] = 1;
        words[0x493] = 1;
        words[0x494] = 1;
        words[0x495] = 1;
        words[0x496] = 1;
        words[0x497] = 1;
        words[0x483] = 1;
        words[0x484] = 1;
        words[0x487] = 1;
    }
    if (init_dependency_28(self) == 0xb) {
        words[0x4bb] = 1;
        words[0x4bc] = 1;
        words[0x4c2] = 1;
        words[0x4bf] = 1;
        words[0x4be] = 1;
        words[0x4bd] = 1;
        words[0x4c1] = 1;
        words[0x4c0] = 1;
        words[0x474] = 1;
        words[0x475] = 1;
        words[0x476] = 1;
        words[0x477] = 1;
        words[0x478] = 1;
        words[0x47c] = 1;
        words[0x47b] = 1;
        words[0x47a] = 1;
        words[0x479] = 1;
        words[0x47d] = 1;
        words[0x4a1] = 1;
        words[0x4a2] = 1;
        words[0x4a4] = 1;
        words[0x4a5] = 1;
        words[0x4a6] = 1;
        words[0x4a7] = 1;
        words[0x4aa] = 1;
        words[0x4a9] = 1;
        words[0x4ab] = 1;
        words[0x4ac] = 1;
        words[0x4b1] = 1;
        words[0x4ae] = 1;
        words[0x4af] = 1;
        words[0x4b5] = 1;
        words[0x4b6] = 1;
        words[0x4b4] = 1;
        words[0x4b7] = 1;
        words[0x4b8] = 1;
        words[0x4b2] = 1;
        words[0x4b3] = 1;
        words[0x4b9] = 1;
        words[0x4ba] = 1;
        words[0x48f] = 1;
        words[0x490] = 1;
        words[0x493] = 1;
        words[0x498] = 1;
        words[0x499] = 1;
        words[0x49a] = 1;
        words[0x492] = 1;
        words[0x494] = 1;
        words[0x495] = 1;
        words[0x496] = 1;
        words[0x497] = 1;
        words[0x49b] = 1;
        words[0x49c] = 1;
        words[0x49d] = 1;
        words[0x49e] = 1;
        words[0x49f] = 1;
        words[0x4a0] = 1;
        words[0x483] = 1;
        words[0x484] = 1;
        words[0x487] = 1;
        words[0x488] = 1;
        words[0x489] = 1;
        words[0x48a] = 1;
        words[0x48b] = 1;
        words[0x48c] = 1;
        words[0x48d] = 1;
        words[0x48e] = 1;
    }
    return self;
}
extern "C" uintptr_t profile_init_CCanGM_CCanGM_alias0(uintptr_t) __asm__("_ZN6CCanGMC2Ev")
    __attribute__((alias("_ZN6CCanGMC1Ev")));

// 0x125f16 CCanAccord::SetAdtData
extern "C" void
profile_init_CCanAccord_SetAdtData(uintptr_t self) __asm__("_ZN10CCanAccord10SetAdtDataEv");
extern "C" void profile_init_CCanAccord_SetAdtData(uintptr_t self) {
    std::uint32_t v1;

    v1 = init_dependency_28(self) == 1;
    *(unsigned int*)(self + 0x11dc) = 1;
    *(unsigned int*)(self + 0x11e0) = 1;
    *(unsigned int*)(self + 0x11e4) = 1;
    *(unsigned int*)(self + 0x11e8) = 1;
    *(unsigned int*)(self + 0x11ec) = 1;
    *(unsigned int*)(self + 0x11f0) = 1;
    *(std::uint32_t*)(self + 0x11f4) = v1;
    *(unsigned int*)(self + 0x11f8) = 1;
    *(unsigned int*)(self + 0x11fc) = 1;
    *(unsigned int*)(self + 0x1200) = 1;
    *(std::uint32_t*)(self + 0x1204) = v1;
    *(unsigned int*)(self + 0x1208) = 1;
    *(std::uint32_t*)(self + 0x120c) = v1;
    *(std::uint32_t*)(self + 0x1210) = v1;
    *(std::uint32_t*)(self + 0x1214) = v1;
    *(std::uint32_t*)(self + 0x1218) = v1;
    *(std::uint32_t*)(self + 0x121c) = v1;
    *(std::uint32_t*)(self + 0x1220) = v1;
    return;
}

// 0x125f64 CCanAccord::CCanAccord
extern "C" uintptr_t
profile_init_CCanAccord_CCanAccord(uintptr_t self) __asm__("_ZN10CCanAccordC1Ev");
extern "C" uintptr_t profile_init_CCanAccord_CCanAccord(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_2488e8 + 2);
    std::memset(&words[0x10e], 0, 8);
    std::memset(&words[0x496], 0, 8);
    std::memset(&words[0x3e0], 0, 0x7c);
    std::memset(&words[0x3ff], 0, 0x14);
    std::memset(&words[0x404], 0, 0x10);
    std::memset(&words[0x3c6], 0, 0x38);
    std::memset(&words[0x3d4], 0, 0x30);
    init_dependency_19(self, 9);
    std::memset(&words[0x408], 0, 0x19c);
    std::memset(&words[0x46f], 0, 0x10);
    std::memset(&words[0x473], 0, 0x10);
    *(char*)&words[0x498] = 0;
    ((char*)words)[0x1261] = 0;
    ((unsigned short*)words)[0x931] = 0;
    std::memset(&words[0x499], 0, 0x186);
    words[0x4fb] = 0;
    *(unsigned short*)&words[0x4fd] = 0;
    words[0x4fc] = 0;
    ((char*)words)[0x13f6] = 0;
    ((char*)words)[0x13f7] = 0;
    *(char*)&words[0x4fe] = 0;
    ((char*)words)[0x13f9] = 0;
    words[0x4ff] = 0;
    *(char*)&words[0x500] = 0;
    init_dependency_20(self, 3);
    std::memset(&words[0x477], 0, 0x7c);
    if (init_dependency_28(self) != 2) {
        words[0x109] = 1;
        words[0x10b] = 1;
    }
    init_dependency_1(self);
    return self;
}
extern "C" uintptr_t
    profile_init_CCanAccord_CCanAccord_alias0(uintptr_t) __asm__("_ZN10CCanAccordC2Ev")
        __attribute__((alias("_ZN10CCanAccordC1Ev")));

// 0x127216 CCanPSA::DealAdtInit
extern "C" void
profile_init_CCanPSA_DealAdtInit(uintptr_t self) __asm__("_ZN7CCanPSA11DealAdtInitEv");
extern "C" void profile_init_CCanPSA_DealAdtInit(uintptr_t self) {
    if (init_dependency_28(self) == 8) {
        *(unsigned int*)(self + 0x18a0) = 1;
        *(unsigned int*)(self + 0x18a4) = 1;
        *(unsigned int*)(self + 0x18a8) = 1;
        *(unsigned int*)(self + 0x18d0) = 1;
        *(unsigned int*)(self + 0x18d4) = 1;
        *(unsigned int*)(self + 0x18d8) = 1;
        *(unsigned int*)(self + 0x18dc) = 1;
        return;
    }
    if (init_dependency_28(self) != 9)
        return;
    *(unsigned int*)(self + 0x18a0) = 1;
    *(unsigned int*)(self + 0x18a4) = 1;
    *(unsigned int*)(self + 0x18a8) = 1;
    *(unsigned int*)(self + 0x18b8) = 1;
    *(unsigned int*)(self + 0x18e0) = 1;
    *(unsigned int*)(self + 0x18e4) = 1;
    *(unsigned int*)(self + 0x18e8) = 1;
    *(unsigned int*)(self + 0x18ec) = 1;
    return;
}

// 0x127270 CCanPSA::CCanPSA
extern "C" uintptr_t profile_init_CCanPSA_CCanPSA(uintptr_t self) __asm__("_ZN7CCanPSAC1Ev");
extern "C" uintptr_t profile_init_CCanPSA_CCanPSA(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_2489a8 + 2);
    init_dependency_19(self, 0xb);
    words[0x109] = 1;
    words[0x108] = 1;
    words[0x10b] = 1;
    std::memset(&words[0x4fd], 0, 0x330);
    std::memset(&words[0x3c6], 0, 0x5c);
    std::memset(&words[0x4a9], 0, 0x150);
    std::memset(&words[0x3dd], 0, 0x330);
    std::memset(&words[0x5c9], 0, 0x3c);
    std::memset(&words[0x5d8], 0, 0x3c);
    std::memset(&words[0x5e7], 0, 0x3c);
    std::memset(&words[0x5f6], 0, 0xbc);
    std::memset(&words[0x625], 0, 0xc);
    std::memset(&words[0x628], 0, 0x50);
    std::memset(&words[0x63c], 0, 0xc);
    std::memset(&words[0x63f], 0, 0xc);
    std::memset(&words[0x642], 0, 0x2c);
    std::memset(&words[0x665], 0, 800);
    std::memset(&words[0x72d], 0, 0x140);
    words[0x64d] = 0;
    *(char*)&words[0x64e] = 0;
    ((char*)words)[0x1939] = 0;
    ((char*)words)[0x193a] = 0;
    words[0x652] = 0;
    *(char*)&words[0x653] = 0;
    std::memset((void*)((uintptr_t)words + 0x194d), 0, 5);
    std::memset((void*)((uintptr_t)words + 0x1952), 0, 0x40);
    init_dependency_20(self, 0xc);
    words[0x77e] = 0;
    switch (init_dependency_28(self)) {
    case 0:
    case 1:
    case 2:
    case 7:
    case 8:
        words[0x627] = 1;
        break;
    case 3:
    case 4:
    case 10:
        words[0x627] = 1;
        words[0x626] = 1;
        words[0x625] = 1;
        break;
    case 5:
    case 6:
    case 0xb:
        words[0x77e] = 1;
        break;
    case 9:
        words[0x627] = 1;
        words[0x625] = 1;
        words[0x109] = 0;
        words[0x108] = 0;
    }
    words[0x77d] = 0;
    *(char*)&words[0x77f] = 0;
    init_dependency_25(self);
    return self;
}
extern "C" uintptr_t profile_init_CCanPSA_CCanPSA_alias0(uintptr_t) __asm__("_ZN7CCanPSAC2Ev")
    __attribute__((alias("_ZN7CCanPSAC1Ev")));

// 0x13bea4 CCan_Jiangling::CCan_Jiangling
extern "C" uintptr_t
profile_init_CCan_Jiangling_CCan_Jiangling(uintptr_t self) __asm__("_ZN14CCan_JianglingC1Ev");
extern "C" uintptr_t profile_init_CCan_Jiangling_CCan_Jiangling(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_249938 + 2);
    init_dependency_19(self, 0x1c);
    std::memset(&words[0x420], 0, 10);
    std::memset(&words[0x3c6], 0, 0x34);
    std::memset(&words[0x3d3], 0, 0x18);
    std::memset(&words[0x3d9], 0, 0x18);
    std::memset(&words[0x3df], 0, 0x7c);
    std::memset(&words[0x3fe], 0, 0x20);
    *(char*)&words[0x424] = 0;
    std::memset(&words[0xd3], 0, 0x50);
    std::memset(&words[0x406], 0, 0xc);
    std::memset(&words[0x409], 0, 0x48);
    std::memset(&words[0x41b], 0, 0x14);
    if (init_dependency_2() == 0x4f)
        init_dependency_20(self, 1);
    return self;
}
extern "C" uintptr_t
    profile_init_CCan_Jiangling_CCan_Jiangling_alias0(uintptr_t) __asm__("_ZN14CCan_JianglingC2Ev")
        __attribute__((alias("_ZN14CCan_JianglingC1Ev")));

// 0x13ce78 CCanMondeoChiax::CCanMondeoChiax
extern "C" uintptr_t
profile_init_CCanMondeoChiax_CCanMondeoChiax(uintptr_t self) __asm__("_ZN15CCanMondeoChiaxC1Ev");
extern "C" uintptr_t profile_init_CCanMondeoChiax_CCanMondeoChiax(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_16(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_2499f8 + 2);
    init_dependency_19(self, 0x33);
    words[0x108] = 1;
    words[0x109] = 1;
    std::memset(&words[0x42a], 0, 8);
    return self;
}
extern "C" uintptr_t profile_init_CCanMondeoChiax_CCanMondeoChiax_alias0(uintptr_t) __asm__(
    "_ZN15CCanMondeoChiaxC2Ev") __attribute__((alias("_ZN15CCanMondeoChiaxC1Ev")));

// 0x13e254 CCanOldFiesta::CCanOldFiesta
extern "C" uintptr_t
profile_init_CCanOldFiesta_CCanOldFiesta(uintptr_t self) __asm__("_ZN13CCanOldFiestaC1Ev");
extern "C" uintptr_t profile_init_CCanOldFiesta_CCanOldFiesta(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_249ab8 + 2);
    init_dependency_19(self, 0x35);
    std::memset(&words[0x3c8], 0, 0x78);
    std::memset(&words[0x3c6], 0, 7);
    words[999] = 0;
    words[1000] = 0;
    words[0x3e9] = 0;
    init_dependency_11(self);
    ((char*)words)[0xfa9] = 0;
    *(char*)&words[0x3ea] = 0xff;
    ((char*)words)[0xfaa] = 0;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanOldFiesta_CCanOldFiesta_alias0(uintptr_t) __asm__("_ZN13CCanOldFiestaC2Ev")
        __attribute__((alias("_ZN13CCanOldFiestaC1Ev")));

// 0x144b20 CCanBMW_Mini::CCanBMW_Mini
extern "C" uintptr_t
profile_init_CCanBMW_Mini_CCanBMW_Mini(uintptr_t self) __asm__("_ZN12CCanBMW_MiniC1Ev");
extern "C" uintptr_t profile_init_CCanBMW_Mini_CCanBMW_Mini(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_249ed8 + 2);
    init_dependency_19(self, 0x41);
    std::memset(&words[0x3c6], 0, 0xd);
    words[0x109] = 1;
    words[0x10b] = 1;
    words[0x108] = 1;
    *(char*)&words[0x55b] = 0;
    ((char*)words)[0x156d] = 0;
    ((char*)words)[0x156e] = 0;
    ((char*)words)[0x156f] = 0;
    *(char*)&words[0x55c] = 0;
    ((char*)words)[0x1571] = 0;
    words[0x55d] = 0;
    words[0x55e] = 0;
    std::memset(&words[0x55f], 0, 0x40000);
    words[0x10560] = 0;
    words[0x1055f] = 0;
    words[0x10581] = 0;
    words[0x3ca] = 0;
    words[0x10582] = 1;
    std::memset(&words[0x3cb], 0, 100);
    std::memset(&words[0x3e4], 0, 0x14);
    std::memset(&words[0x400], 0, 0x18);
    std::memset(&words[0x3e9], 0, 0x5c);
    std::memset(&words[0x406], 0, 0x130);
    std::memset(&words[0x452], 0, 0x410);
    std::memset(&words[0x556], 0, 8);
    std::memset(&words[0x558], 0, 4);
    words[0x10583] = 0;
    init_dependency_6(self);
    *(char*)&words[0x10584] = 0;
    words[0x10585] = 0;
    std::memset(&words[0x559], 0, 8);
    *(char*)&words[0x10586] = 0;
    words[0x10587] = 0;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanBMW_Mini_CCanBMW_Mini_alias0(uintptr_t) __asm__("_ZN12CCanBMW_MiniC2Ev")
        __attribute__((alias("_ZN12CCanBMW_MiniC1Ev")));

// 0x14bd34 CCanMZD_CX7::CCanMZD_CX7
extern "C" uintptr_t
profile_init_CCanMZD_CX7_CCanMZD_CX7(uintptr_t self) __asm__("_ZN11CCanMZD_CX7C1Ev");
extern "C" uintptr_t profile_init_CCanMZD_CX7_CCanMZD_CX7(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_24(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24a3b8 + 2);
    init_dependency_19(self, 0x4d);
    std::memset((void*)((uintptr_t)words + 0xf3d), 0, 8);
    return self;
}
extern "C" uintptr_t
    profile_init_CCanMZD_CX7_CCanMZD_CX7_alias0(uintptr_t) __asm__("_ZN11CCanMZD_CX7C2Ev")
        __attribute__((alias("_ZN11CCanMZD_CX7C1Ev")));

// 0x150348 CCanGmSb::CCanGmSb
extern "C" uintptr_t profile_init_CCanGmSb_CCanGmSb(uintptr_t self) __asm__("_ZN8CCanGmSbC1Ev");
extern "C" uintptr_t profile_init_CCanGmSb_CCanGmSb(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_22(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24a778 + 2);
    init_dependency_19(self, 0x58);
    words[0x109] = 1;
    words[0x10b] = 1;
    words[0x108] = 1;
    std::memset((void*)((uintptr_t)words + 0x139a), 0, 8);
    init_dependency_20(self, 0xb);
    ((char*)words)[0x13a2] = 0;
    ((char*)words)[0x13a3] = 0;
    *(char*)&words[0x4e9] = 0;
    std::memset((void*)((uintptr_t)words + 0x1361), 0, 0x12);
    std::memset(&words[0x474], 0, 0x3c);
    std::memset(&words[0x483], 0, 0x30);
    std::memset(&words[0x48f], 0, 0x48);
    std::memset(&words[0x4a1], 0, 0x14);
    std::memset(&words[0x4a6], 0, 0x20);
    std::memset(&words[0x4ae], 0, 0x34);
    std::memset(&words[0x4bb], 0, 0x24);
    std::memset((void*)((uintptr_t)words + 0x1373), 0, 0x12);
    std::memset(&words[0x463], 0, 0xc);
    std::memset(&words[0x466], 0, 0xc);
    std::memset(&words[0x469], 0, 0x14);
    std::memset(&words[0x46e], 0, 0xc);
    std::memset(&words[0x471], 0, 0xc);
    std::memset((void*)((uintptr_t)words + 0x1385), 0, 4);
    std::memset((void*)((uintptr_t)words + 0x1397), 0, 3);
    words[0x4bb] = 1;
    words[0x4bc] = 1;
    words[0x4bd] = 1;
    words[0x4c0] = 1;
    words[0x4c1] = 1;
    words[0x4c2] = 1;
    words[0x4bf] = 1;
    words[0x4be] = 1;
    words[0x4c3] = 1;
    words[0x474] = 1;
    words[0x475] = 1;
    words[0x477] = 1;
    words[0x478] = 1;
    words[0x47c] = 1;
    words[0x479] = 1;
    words[0x481] = 1;
    words[0x482] = 1;
    words[0x47b] = 1;
    words[0x47a] = 1;
    words[0x47f] = 1;
    words[0x480] = 1;
    words[0x4a1] = 1;
    words[0x4a2] = 1;
    words[0x4a4] = 1;
    words[0x4a5] = 1;
    words[0x4a6] = 1;
    words[0x4a7] = 1;
    words[0x4a9] = 1;
    words[0x4aa] = 1;
    words[0x4ab] = 1;
    words[0x4ac] = 1;
    words[0x4ad] = 1;
    words[0x4ae] = 1;
    words[0x4af] = 1;
    words[0x4b1] = 1;
    words[0x4b2] = 1;
    words[0x4b3] = 1;
    words[0x4b9] = 1;
    words[0x4ba] = 1;
    words[0x4b6] = 1;
    words[0x4b5] = 1;
    words[0x48f] = 1;
    words[0x490] = 1;
    words[0x492] = 1;
    words[0x483] = 1;
    words[0x484] = 1;
    words[0x487] = 1;
    ((char*)words)[0x1373] = 1;
    *(char*)&words[0x4dd] = 1;
    ((char*)words)[0x1375] = 1;
    ((char*)words)[0x1376] = 1;
    ((char*)words)[0x1377] = 1;
    *(char*)&words[0x4de] = 1;
    ((char*)words)[0x1379] = 1;
    ((char*)words)[0x137a] = 1;
    ((char*)words)[0x137b] = 1;
    *(char*)&words[0x4df] = 1;
    ((char*)words)[0x137d] = 1;
    ((char*)words)[0x137e] = 1;
    ((char*)words)[0x137f] = 1;
    *(char*)&words[0x4e0] = 1;
    ((char*)words)[0x1381] = 1;
    ((char*)words)[0x1382] = 1;
    ((char*)words)[0x1383] = 1;
    *(char*)&words[0x4e1] = 1;
    words[7] = 1;
    if (init_dependency_28(self) != 3) {
        if (init_dependency_28(self) != 10)
            goto label_150576;
    } else {
        words[0x10b] = 0;
    }
    words[0x108] = 0;
label_150576:
    ((char*)words)[0x13a5] = 0;
    ((char*)words)[0x13a6] = 0;
    ((char*)words)[0x13a7] = 0;
    return self;
}
extern "C" uintptr_t profile_init_CCanGmSb_CCanGmSb_alias0(uintptr_t) __asm__("_ZN8CCanGmSbC2Ev")
    __attribute__((alias("_ZN8CCanGmSbC1Ev")));

// 0x1542e4 CCanAccordXbs::CCanAccordXbs
extern "C" uintptr_t
profile_init_CCanAccordXbs_CCanAccordXbs(uintptr_t self) __asm__("_ZN13CCanAccordXbsC1Ev");
extern "C" uintptr_t profile_init_CCanAccordXbs_CCanAccordXbs(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24aa78 + 2);
    std::memset(&words[0x3e0], 0, 0x10);
    std::memset(&words[0x3e4], 0, 0x19c);
    std::memset(&words[0x3c6], 0, 0x38);
    std::memset(&words[0x3d4], 0, 0x30);
    std::memset(&words[1099], 0, 0x7c);
    std::memset(&words[0x48f], 0, 8);
    std::memset(&words[0x10e], 0, 8);
    std::memset(&words[0x46a], 0, 0x7c);
    std::memset(&words[0x489], 0, 0x18);
    init_dependency_10(self);
    words[0x10b] = 1;
    words[0x109] = 1;
    init_dependency_19(self, 0x60);
    words[0x491] = 0;
    *(char*)&words[0x492] = 0;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanAccordXbs_CCanAccordXbs_alias0(uintptr_t) __asm__("_ZN13CCanAccordXbsC2Ev")
        __attribute__((alias("_ZN13CCanAccordXbsC1Ev")));

// 0x1561d4 CCanAccordLowXbs::CCanAccordLowXbs
extern "C" uintptr_t
profile_init_CCanAccordLowXbs_CCanAccordLowXbs(uintptr_t self) __asm__("_ZN16CCanAccordLowXbsC1Ev");
extern "C" uintptr_t profile_init_CCanAccordLowXbs_CCanAccordLowXbs(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24abf8 + 2);
    std::memset(&words[0x3e0], 0, 0x10);
    std::memset(&words[0x3c6], 0, 0x38);
    std::memset(&words[0x3d4], 0, 0x30);
    std::memset(&words[0x3e4], 0, 0x7c);
    std::memset(&words[0x428], 0, 8);
    std::memset(&words[0x10e], 0, 8);
    std::memset(&words[0x403], 0, 0x7c);
    std::memset(&words[0x422], 0, 0x18);
    init_dependency_17(self);
    words[0x10b] = 1;
    words[0x109] = 1;
    init_dependency_19(self, 100);
    words[0x42a] = 0;
    *(char*)&words[0x42b] = 0;
    return self;
}
extern "C" uintptr_t profile_init_CCanAccordLowXbs_CCanAccordLowXbs_alias0(uintptr_t) __asm__(
    "_ZN16CCanAccordLowXbsC2Ev") __attribute__((alias("_ZN16CCanAccordLowXbsC1Ev")));

// 0x15c854 CCanAccord8::CCanAccord8
extern "C" uintptr_t
profile_init_CCanAccord8_CCanAccord8(uintptr_t self) __asm__("_ZN11CCanAccord8C1Ev");
extern "C" uintptr_t profile_init_CCanAccord8_CCanAccord8(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24b1a8 + 2);
    init_dependency_19(self, 0x74);
    std::memset(&words[0x449], 0, 8);
    std::memset(&words[0x3c6], 0, 0x14);
    std::memset(&words[0x3cf], 0, 0x1c);
    std::memset(&words[0x3d6], 0, 0x28);
    std::memset(&words[0x3e0], 0, 0x20);
    std::memset(&words[1000], 0, 0xd4);
    std::memset(&words[0x41d], 0, 0x38);
    std::memset(&words[0x42b], 0, 0x3c);
    std::memset(&words[0x43a], 0, 0x14);
    std::memset(&words[0x43f], 0, 0x28);
    std::memset(&words[0x3cb], 0, 0x10);
    *(char*)&words[1099] = 0;
    ((char*)words)[0x112d] = 0;
    if (init_dependency_2() == 0xd0) {
        words[0x10b] = 1;
        words[0x109] = 1;
        words[0x108] = 1;
    }
    ((char*)words)[0x112e] = 0;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanAccord8_CCanAccord8_alias0(uintptr_t) __asm__("_ZN11CCanAccord8C2Ev")
        __attribute__((alias("_ZN11CCanAccord8C1Ev")));

// 0x120ec4 CCanHondaDA::CCanHondaDA
extern "C" uintptr_t
profile_init_CCanHondaDA_CCanHondaDA(uintptr_t self) __asm__("_ZN11CCanHondaDAC1Ev");
extern "C" uintptr_t profile_init_CCanHondaDA_CCanHondaDA(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    char v1;

    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_2487c8 + 2);
    std::memset(&words[0x10e], 0, 8);
    init_dependency_19(self, 5);
    std::memset(&words[0x3c6], 0, 0x38);
    std::memset(&words[0x3d4], 0, 0x30);
    words[0x109] = 1;
    words[0x108] = 1;
    std::memset(&words[0x4ae], 0, 0x10);
    words[0x10b] = 1;
    words[0x4ab] = 0;
    words[0x4ac] = 0;
    std::memset(&words[0x4ad], 0, 4);
    std::memset(&words[0x3e0], 0, 0x14);
    std::memset(&words[0x3e5], 0, 0x18);
    std::memset(&words[0x3eb], 0, 0x17c);
    *(char*)&words[0x4b2] = 0;
    ((char*)words)[0x12c9] = 0;
    ((char*)words)[0x12ca] = 0;
    ((char*)words)[0x12cb] = 0;
    *(char*)&words[0x4b3] = 0;
    ((char*)words)[0x12cd] = 0;
    ((char*)words)[0x12ce] = 0;
    ((char*)words)[0x12cf] = 0;
    *(char*)&words[0x4b4] = 0;
    ((char*)words)[0x12d1] = 0;
    ((char*)words)[0x12d2] = 0;
    ((char*)words)[0x12d3] = 0;
    *(char*)&words[0x4b5] = 0;
    ((char*)words)[0x12d5] = 0;
    std::memset(&words[0x44a], 0, 0xdc);
    std::memset(&words[0x481], 0, 0x2c);
    std::memset(&words[0x48c], 0, 0x10);
    *(char*)&words[0x4b7] = 0xff;
    std::memset(&words[0x490], 0, 0x2c);
    std::memset(&words[0x49b], 0, 0x20);
    std::memset(&words[0x4a3], 0, 0x20);
    std::memset(&words[0x4bb], 0, 0x186);
    words[0x4b8] = 0;
    *(unsigned short*)&words[0x4ba] = 0;
    words[0x4b9] = 0;
    ((char*)words)[0x12ea] = 0;
    ((char*)words)[0x12eb] = 0;
    ((char*)words)[0x1472] = 0;
    init_dependency_20(self, 0xd);
    ((char*)words)[0x12dd] = 0;
    if ((((init_dependency_28(self) != 6) && (init_dependency_28(self) != 7)) &&
         (init_dependency_28(self) != 0xb)) &&
        ((init_dependency_28(self) != 0xc && (init_dependency_28(self) != 0xd)))) {
        if ((init_dependency_28(self) != 8) && (init_dependency_28(self) != 9))
            return self;
        v1 = 2;
    } else {
        v1 = 1;
    }
    ((char*)words)[0x12dd] = v1;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanHondaDA_CCanHondaDA_alias0(uintptr_t) __asm__("_ZN11CCanHondaDAC2Ev")
        __attribute__((alias("_ZN11CCanHondaDAC1Ev")));

// 0x122740 CCanNissan::CCanNissan
extern "C" uintptr_t
profile_init_CCanNissan_CCanNissan(uintptr_t self) __asm__("_ZN10CCanNissanC1Ev");
extern "C" uintptr_t profile_init_CCanNissan_CCanNissan(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_248828 + 2);
    init_dependency_19(self, 6);
    words[999] = 0;
    *(char*)&words[0x3e9] = 0xff;
    ((char*)words)[0xfa5] = 0xff;
    words[1000] = 0;
    init_dependency_20(self, 0xc);
    std::memset((void*)((uintptr_t)words + 0xfa6), 0, 0x40);
    std::memset((void*)((uintptr_t)words + 0xffa), 0, 8);
    std::memset(&words[0x3c6], 0, 0x4c);
    std::memset(&words[0x3e4], 0, 0xc);
    words[0x3fa] = 0;
    *(char*)&words[0x3fb] = 0xff;
    words[0x3fc] = 0;
    words[0x3fd] = 0;
    *(char*)&words[0x3fe] = 0;
    ((char*)words)[0xff9] = 0;
    ((char*)words)[0x1002] = 0;
    if ((init_dependency_28(self) != 7) && (init_dependency_28(self) != 0xb)) {
        words[0x109] = 1;
        words[0x108] = 1;
        words[0x10b] = 1;
    }
    words[0x401] = 0;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanNissan_CCanNissan_alias0(uintptr_t) __asm__("_ZN10CCanNissanC2Ev")
        __attribute__((alias("_ZN10CCanNissanC1Ev")));

// 0x12d71e CCanRoewe::InitAdt
extern "C" void profile_init_CCanRoewe_InitAdt(uintptr_t self) __asm__("_ZN9CCanRoewe7InitAdtEv");
extern "C" void profile_init_CCanRoewe_InitAdt(uintptr_t self) {
    void* object = reinterpret_cast<void*>(self);
    std::uint32_t v1;

    ((unsigned int*)object)[0x3c6] = 1;
    ((unsigned int*)object)[0x3c7] = 1;
    v1 = init_dependency_28(self);
    if (v1 <= 1) {
        ((unsigned int*)object)[0x3c8] = 1;
        return;
    }
    if (v1 != 2)
        return;
    ((unsigned int*)object)[0x10b] = 1;
    return;
}

// 0x1321ae CCanChryslerOther::CalcAdt
extern "C" void
profile_init_CCanChryslerOther_CalcAdt(uintptr_t self) __asm__("_ZN17CCanChryslerOther7CalcAdtEv");
extern "C" void profile_init_CCanChryslerOther_CalcAdt(uintptr_t self) {
    std::uint32_t v1;

    v1 = init_dependency_28(self);
    *(unsigned int*)(self + 0x12c0) = 1;
    *(unsigned int*)(self + 0x12c4) = 1;
    *(unsigned int*)(self + 0x14dc) = 1;
    switch (v1) {
    case 0:
    case 1:
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x1328) = 1;
        *(unsigned int*)(self + 0x13d4) = 1;
        *(unsigned int*)(self + 0x1330) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1360) = 1;
        *(unsigned int*)(self + 0x1378) = 1;
        *(unsigned int*)(self + 0x1380) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x1398) = 1;
        *(unsigned int*)(self + 0x139c) = 1;
        *(unsigned int*)(self + 0x13a0) = 1;
        *(unsigned int*)(self + 0x13e0) = 1;
        *(unsigned int*)(self + 0x13e4) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x13f4) = 1;
        *(unsigned int*)(self + 0x1400) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x1410) = 1;
        *(unsigned int*)(self + 0x141c) = 1;
        *(unsigned int*)(self + 0x1418) = 1;
        *(unsigned int*)(self + 0x140c) = 1;
        *(unsigned int*)(self + 0x13dc) = 1;
        *(unsigned int*)(self + 0x1414) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x1424) = 1;
        *(unsigned int*)(self + 0x14d4) = 1;
        *(unsigned int*)(self + 0x143c) = 1;
        *(unsigned int*)(self + 0x1474) = 1;
        *(unsigned int*)(self + 0x1478) = 1;
        *(unsigned int*)(self + 0x147c) = 1;
        *(unsigned int*)(self + 0x1480) = 1;
        *(unsigned int*)(self + 0x1484) = 1;
        *(unsigned int*)(self + 0x148c) = 1;
        *(unsigned int*)(self + 0x1490) = 1;
        *(unsigned int*)(self + 0x1494) = 1;
        *(unsigned int*)(self + 0x1488) = 1;
        if (v1 != 1) {
            *(unsigned int*)(self + 0x1464) = 1;
            *(unsigned int*)(self + 0x1468) = 1;
            *(unsigned int*)(self + 0x146c) = 1;
            *(unsigned int*)(self + 0x1470) = 1;
            return;
        }
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x13fc) = 1;
        return;
    case 2:
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12e8) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1338) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x1328) = 1;
        *(unsigned int*)(self + 0x1334) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x1360) = 1;
        *(unsigned int*)(self + 5000) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x1384) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x1398) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x1474) = 1;
        *(unsigned int*)(self + 0x1478) = 1;
        *(unsigned int*)(self + 0x147c) = 1;
        return;
    case 3:
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1338) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1328) = 1;
        *(unsigned int*)(self + 0x1334) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x1398) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x141c) = 1;
        *(unsigned int*)(self + 0x1418) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x143c) = 1;
        break;
    case 4:
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x12fc) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        break;
    case 5:
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12ec) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x13d4) = 1;
        *(unsigned int*)(self + 0x1340) = 1;
        *(unsigned int*)(self + 0x133c) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1378) = 1;
        *(unsigned int*)(self + 0x137c) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x1398) = 1;
        *(unsigned int*)(self + 0x139c) = 1;
        *(unsigned int*)(self + 0x13a0) = 1;
        *(unsigned int*)(self + 0x13e0) = 1;
        *(unsigned int*)(self + 0x13e4) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x1400) = 1;
        *(unsigned int*)(self + 0x13dc) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x1428) = 1;
        *(unsigned int*)(self + 0x142c) = 1;
        *(unsigned int*)(self + 0x13cc) = 1;
        *(unsigned int*)(self + 0x13f4) = 1;
        *(unsigned int*)(self + 0x1480) = 1;
        *(unsigned int*)(self + 0x1484) = 1;
        *(unsigned int*)(self + 0x148c) = 1;
        *(unsigned int*)(self + 0x1490) = 1;
        *(unsigned int*)(self + 0x1494) = 1;
        *(unsigned int*)(self + 0x1488) = 1;
        *(unsigned int*)(self + 0x1498) = 1;
        return;
    case 6:
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12e8) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x1328) = 1;
        *(unsigned int*)(self + 0x1334) = 1;
        *(unsigned int*)(self + 0x1338) = 1;
        *(unsigned int*)(self + 0x1348) = 1;
        *(unsigned int*)(self + 0x134c) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1360) = 1;
        *(unsigned int*)(self + 5000) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x1410) = 1;
        *(unsigned int*)(self + 0x141c) = 1;
        *(unsigned int*)(self + 0x1418) = 1;
        *(unsigned int*)(self + 0x140c) = 1;
        *(unsigned int*)(self + 0x1414) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x143c) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x1398) = 1;
        *(unsigned int*)(self + 0x1474) = 1;
        *(unsigned int*)(self + 0x1478) = 1;
        *(unsigned int*)(self + 0x147c) = 1;
        *(unsigned int*)(self + 0x1430) = 1;
        *(unsigned int*)(self + 0x1434) = 1;
        return;
    case 7:
    case 8:
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x12ec) = 1;
        *(unsigned int*)(self + 0x12e8) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x13fc) = 1;
        *(unsigned int*)(self + 0x1400) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x13d4) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x1360) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x1398) = 1;
        return;
    default:
        return;
    }
    *(unsigned int*)(self + 0x12f0) = 1;
    return;
}

// 0x1352bc CCanChrOthRZ::CalcAdt
extern "C" void
profile_init_CCanChrOthRZ_CalcAdt(uintptr_t self) __asm__("_ZN12CCanChrOthRZ7CalcAdtEv");
extern "C" void profile_init_CCanChrOthRZ_CalcAdt(uintptr_t self) {
    std::uint32_t v1;
    std::uint32_t v2;

    v1 = init_dependency_28(self);
    v2 = 1;
    *(unsigned int*)(self + 0x12c0) = 1;
    *(unsigned int*)(self + 0x12c4) = 1;
    switch (v1) {
    case 0:
    case 1:
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12d0) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x1398) = 1;
        *(unsigned int*)(self + 0x139c) = 1;
        *(unsigned int*)(self + 0x13e0) = 1;
        *(unsigned int*)(self + 0x13e4) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1400) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x1474) = 1;
        *(unsigned int*)(self + 0x1478) = 1;
        *(unsigned int*)(self + 0x147c) = 1;
        *(unsigned int*)(self + 0x13c0) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        if (v1 != 1) {
            *(unsigned int*)(self + 0x1464) = 1;
            *(unsigned int*)(self + 0x1468) = 1;
            *(unsigned int*)(self + 0x146c) = 1;
            *(unsigned int*)(self + 0x1470) = 1;
        } else {
            *(unsigned int*)(self + 0x13f8) = 1;
            *(unsigned int*)(self + 0x13fc) = 1;
            *(unsigned int*)(self + 0x13d4) = 1;
            *(unsigned int*)(self + 0x1330) = 1;
            *(unsigned int*)(self + 0x132c) = 1;
            *(unsigned int*)(self + 0x1380) = 1;
            *(unsigned int*)(self + 0x140c) = 1;
            *(unsigned int*)(self + 0x1410) = 1;
            *(unsigned int*)(self + 0x1414) = 1;
            *(unsigned int*)(self + 0x141c) = 1;
        }
        *(unsigned int*)(self + 0x14dc) = 1;
        break;
    case 2:
        *(unsigned int*)(self + 0x12d0) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12e8) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1330) = 1;
        *(unsigned int*)(self + 0x14cc) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x14d0) = 1;
        *(unsigned int*)(self + 0x138c) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1410) = 1;
        *(unsigned int*)(self + 0x1414) = 1;
        *(unsigned int*)(self + 0x140c) = 1;
        *(unsigned int*)(self + 0x1454) = 1;
        *(unsigned int*)(self + 0x144c) = 1;
        *(unsigned int*)(self + 0x1450) = 1;
        *(unsigned int*)(self + 0x145c) = 1;
        *(unsigned int*)(self + 0x1458) = 1;
        *(unsigned int*)(self + 0x1460) = 1;
        *(unsigned int*)(self + 0x1438) = 1;
        *(unsigned int*)(self + 0x143c) = 1;
        *(unsigned int*)(self + 0x1440) = 1;
        *(unsigned int*)(self + 0x14b0) = 1;
        *(unsigned int*)(self + 0x14b8) = 1;
        *(unsigned int*)(self + 0x14bc) = 1;
        *(unsigned int*)(self + 0x14c0) = 1;
        *(unsigned int*)(self + 0x13c0) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x13cc) = 1;
        *(unsigned int*)(self + 0x1474) = 1;
        *(unsigned int*)(self + 0x147c) = 1;
        *(unsigned int*)(self + 0x14dc) = 1;
        break;
    case 3:
        *(unsigned int*)(self + 0x12d0) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x12e8) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x14b8) = 1;
        *(unsigned int*)(self + 0x14bc) = 1;
        *(unsigned int*)(self + 0x14cc) = 1;
        *(unsigned int*)(self + 0x14b0) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x14d0) = 1;
        *(unsigned int*)(self + 0x14c0) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x14c8) = 1;
        *(unsigned int*)(self + 0x14d4) = 1;
        *(unsigned int*)(self + 0x14d8) = 1;
        *(unsigned int*)(self + 0x1420) = 1;
        *(unsigned int*)(self + 0x1410) = 1;
        *(unsigned int*)(self + 0x1414) = 1;
        *(unsigned int*)(self + 0x140c) = 1;
        *(unsigned int*)(self + 0x1450) = 1;
        *(unsigned int*)(self + 0x1460) = 1;
        *(unsigned int*)(self + 0x1438) = 1;
        *(unsigned int*)(self + 0x143c) = 1;
        *(unsigned int*)(self + 0x1440) = 1;
        *(unsigned int*)(self + 0x1464) = 1;
        *(unsigned int*)(self + 0x1468) = 1;
        *(unsigned int*)(self + 0x146c) = 1;
        *(unsigned int*)(self + 0x1470) = 1;
        *(unsigned int*)(self + 0x13c0) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x14dc) = 1;
        break;
    case 4:
    case 10:
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        if (v1 == 10)
            v2 = self + 0x14c0;
        else {
            *(unsigned int*)(self + 0x12d0) = 1;
        }
        if (v1 == 10) {
            *(unsigned int*)(v2 + 0x3c) = 1;
            *(unsigned int*)(self + 0x1500) = 1;
        }
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12ec) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12e8) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x1398) = 1;
        *(unsigned int*)(self + 0x139c) = 1;
        *(unsigned int*)(self + 0x13a4) = 1;
        *(unsigned int*)(self + 0x13e0) = 1;
        *(unsigned int*)(self + 0x13e4) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1400) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x14c8) = 1;
        *(unsigned int*)(self + 0x1420) = 1;
        *(unsigned int*)(self + 0x1474) = 1;
        *(unsigned int*)(self + 0x1478) = 1;
        *(unsigned int*)(self + 0x14d4) = 1;
        *(unsigned int*)(self + 0x13c0) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x13fc) = 1;
        *(unsigned int*)(self + 0x13d4) = 1;
        *(unsigned int*)(self + 0x1330) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x1380) = 1;
        *(unsigned int*)(self + 0x140c) = 1;
        *(unsigned int*)(self + 0x1410) = 1;
        *(unsigned int*)(self + 0x1414) = 1;
        *(unsigned int*)(self + 0x1438) = 1;
        *(unsigned int*)(self + 0x143c) = 1;
        *(unsigned int*)(self + 0x1464) = 1;
        *(unsigned int*)(self + 0x1468) = 1;
        *(unsigned int*)(self + 0x146c) = 1;
        *(unsigned int*)(self + 0x1470) = 1;
        *(unsigned int*)(self + 0x14dc) = 1;
        break;
    case 5:
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1370) = 1;
        *(unsigned int*)(self + 0x1378) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x1380) = 1;
        *(unsigned int*)(self + 0x14c0) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x13a0) = 1;
        *(unsigned int*)(self + 0x139c) = 1;
        *(unsigned int*)(self + 0x1480) = 1;
        *(unsigned int*)(self + 0x1484) = 1;
        *(unsigned int*)(self + 0x1488) = 1;
        *(unsigned int*)(self + 0x148c) = 1;
        *(unsigned int*)(self + 0x1490) = 1;
        *(unsigned int*)(self + 0x1494) = 1;
        *(unsigned int*)(self + 0x142c) = 1;
        *(unsigned int*)(self + 0x1428) = 1;
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x1400) = 1;
        *(unsigned int*)(self + 0x14c8) = 1;
        *(unsigned int*)(self + 0x13dc) = 1;
        *(unsigned int*)(self + 0x14dc) = 1;
        *(unsigned int*)(self + 0x1424) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1330) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12e8) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x12ec) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x12d0) = 1;
        *(unsigned int*)(self + 0x13e0) = 1;
        *(unsigned int*)(self + 0x13e4) = 1;
        *(unsigned int*)(self + 0x13c0) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x13cc) = 1;
        break;
    case 6:
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x1400) = 1;
        *(unsigned int*)(self + 0x140c) = 1;
        *(unsigned int*)(self + 0x14c8) = 1;
        *(unsigned int*)(self + 0x14dc) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x14d0) = 1;
        *(unsigned int*)(self + 0x1360) = 1;
        *(unsigned int*)(self + 0x1370) = 1;
        *(unsigned int*)(self + 0x14c0) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x139c) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12d0) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12e8) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x12ec) = 1;
        *(unsigned int*)(self + 0x13c0) = 1;
        *(unsigned int*)(self + 0x13d4) = 1;
        *(unsigned int*)(self + 0x14e0) = 1;
        *(unsigned int*)(self + 0x14e4) = 1;
        *(unsigned int*)(self + 0x14e8) = 1;
        *(unsigned int*)(self + 0x14ec) = 1;
        *(unsigned int*)(self + 0x14f0) = 1;
        *(unsigned int*)(self + 0x14f4) = 1;
        *(unsigned int*)(self + 0x14f8) = 1;
        break;
    case 7:
    case 9:
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x1400) = 1;
        *(unsigned int*)(self + 0x13fc) = 1;
        *(unsigned int*)(self + 0x14dc) = 1;
        *(unsigned int*)(self + 0x1410) = 1;
        *(unsigned int*)(self + 0x1414) = 1;
        *(unsigned int*)(self + 0x140c) = 1;
        *(unsigned int*)(self + 0x14c8) = 1;
        *(unsigned int*)(self + 0x1438) = 1;
        *(unsigned int*)(self + 0x143c) = 1;
        *(unsigned int*)(self + 0x1440) = 1;
        *(unsigned int*)(self + 0x1424) = 1;
        *(unsigned int*)(self + 0x1444) = 1;
        *(unsigned int*)(self + 0x1474) = 1;
        *(unsigned int*)(self + 0x1478) = 1;
        *(unsigned int*)(self + 0x14d4) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1330) = 1;
        *(unsigned int*)(self + 0x133c) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x1378) = 1;
        *(unsigned int*)(self + 0x14d0) = 1;
        *(unsigned int*)(self + 0x138c) = 1;
        *(unsigned int*)(self + 0x1360) = 1;
        *(unsigned int*)(self + 0x1370) = 1;
        *(unsigned int*)(self + 0x14c0) = 1;
        goto label_135834;
    case 8:
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x13fc) = 1;
        *(unsigned int*)(self + 0x1410) = 1;
        *(unsigned int*)(self + 0x14c8) = 1;
        *(unsigned int*)(self + 0x1438) = 1;
        *(unsigned int*)(self + 0x143c) = 1;
        *(unsigned int*)(self + 0x1440) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x135c) = 1;
        *(unsigned int*)(self + 0x1360) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x14d0) = 1;
        *(unsigned int*)(self + 0x1370) = 1;
        *(unsigned int*)(self + 0x14c0) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12d0) = 1;
        *(unsigned int*)(self + 0x13e0) = 1;
        *(unsigned int*)(self + 0x13e4) = 1;
        *(unsigned int*)(self + 0x14d4) = 1;
        *(unsigned int*)(self + 0x14d8) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x13d0) = 1;
        *(unsigned int*)(self + 0x14dc) = 1;
        *(unsigned int*)(self + 0x13c0) = 1;
        break;
    case 0xb:
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x13fc) = 1;
        *(unsigned int*)(self + 0x14c8) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x1330) = 1;
        *(unsigned int*)(self + 0x1344) = 1;
        *(unsigned int*)(self + 0x1390) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x14c0) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x14d0) = 1;
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x13a0) = 1;
        *(unsigned int*)(self + 0x139c) = 1;
        *(unsigned int*)(self + 0x1488) = 1;
        *(unsigned int*)(self + 0x1490) = 1;
        *(unsigned int*)(self + 0x1480) = 1;
        *(unsigned int*)(self + 0x148c) = 1;
        *(unsigned int*)(self + 0x142c) = 1;
        *(unsigned int*)(self + 0x1428) = 1;
        *(unsigned int*)(self + 0x149c) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12d0) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x13c0) = 1;
        *(unsigned int*)(self + 0x13d4) = 1;
        *(unsigned int*)(self + 0x14dc) = 1;
        break;
    case 0xc:
        *(unsigned int*)(self + 0x13ec) = 1;
        *(unsigned int*)(self + 0x13f0) = 1;
        *(unsigned int*)(self + 0x1404) = 1;
        *(unsigned int*)(self + 0x1408) = 1;
        *(unsigned int*)(self + 0x13f8) = 1;
        *(unsigned int*)(self + 0x1400) = 1;
        *(unsigned int*)(self + 0x13fc) = 1;
        *(unsigned int*)(self + 0x14dc) = 1;
        *(unsigned int*)(self + 0x1410) = 1;
        *(unsigned int*)(self + 0x1414) = 1;
        *(unsigned int*)(self + 0x140c) = 1;
        *(unsigned int*)(self + 0x14c8) = 1;
        *(unsigned int*)(self + 0x1438) = 1;
        *(unsigned int*)(self + 0x143c) = 1;
        *(unsigned int*)(self + 0x1440) = 1;
        *(unsigned int*)(self + 0x1424) = 1;
        *(unsigned int*)(self + 0x1444) = 1;
        *(unsigned int*)(self + 0x1474) = 1;
        *(unsigned int*)(self + 0x1478) = 1;
        *(unsigned int*)(self + 0x14d4) = 1;
        *(unsigned int*)(self + 0x1310) = 1;
        *(unsigned int*)(self + 0x1318) = 1;
        *(unsigned int*)(self + 0x1320) = 1;
        *(unsigned int*)(self + 0x132c) = 1;
        *(unsigned int*)(self + 0x1324) = 1;
        *(unsigned int*)(self + 0x131c) = 1;
        *(unsigned int*)(self + 0x1330) = 1;
        *(unsigned int*)(self + 0x133c) = 1;
        *(unsigned int*)(self + 0x1350) = 1;
        *(unsigned int*)(self + 0x1358) = 1;
        *(unsigned int*)(self + 0x136c) = 1;
        *(unsigned int*)(self + 0x1364) = 1;
        *(unsigned int*)(self + 0x1378) = 1;
        *(unsigned int*)(self + 0x14d0) = 1;
        *(unsigned int*)(self + 0x138c) = 1;
        *(unsigned int*)(self + 0x1360) = 1;
        *(unsigned int*)(self + 0x1370) = 1;
        *(unsigned int*)(self + 0x14c0) = 1;
        *(unsigned int*)(self + 0x1354) = 1;
    label_135834:
        *(unsigned int*)(self + 0x1394) = 1;
        *(unsigned int*)(self + 0x13a0) = 1;
        *(unsigned int*)(self + 0x12c8) = 1;
        *(unsigned int*)(self + 0x12cc) = 1;
        *(unsigned int*)(self + 0x13e0) = 1;
        *(unsigned int*)(self + 0x13e4) = 1;
        *(unsigned int*)(self + 0x12d4) = 1;
        *(unsigned int*)(self + 0x12d8) = 1;
        *(unsigned int*)(self + 0x12e8) = 1;
        *(unsigned int*)(self + 0x12e4) = 1;
        *(unsigned int*)(self + 0x12e0) = 1;
        *(unsigned int*)(self + 0x12dc) = 1;
        *(unsigned int*)(self + 0x12ec) = 1;
        *(unsigned int*)(self + 0x12d0) = 1;
        *(unsigned int*)(self + 0x13c0) = 1;
        *(unsigned int*)(self + 0x13dc) = 1;
        *(unsigned int*)(self + 0x13d8) = 1;
        *(unsigned int*)(self + 0x13cc) = 1;
        *(unsigned int*)(self + 0x13d0) = 1;
    }
    *(unsigned int*)(self + 0x14a0) = 1;
    *(unsigned int*)(self + 0x14a4) = 1;
    *(unsigned int*)(self + 0x14a8) = 1;
    return;
}

// 0x15da7c CCanCadillacWithCD::CCanCadillacWithCD
extern "C" uintptr_t profile_init_CCanCadillacWithCD_CCanCadillacWithCD(uintptr_t self) __asm__(
    "_ZN18CCanCadillacWithCDC1Ev");
extern "C" uintptr_t profile_init_CCanCadillacWithCD_CCanCadillacWithCD(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    unsigned int v1;

    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24b268 + 2);
    if (init_dependency_2() != 0x88) {
        init_dependency_19(self, 0x76);
        v1 = 9;
    } else {
        init_dependency_19(self, 0x88);
        v1 = 2;
    }
    init_dependency_20(self, v1);
    words[0x109] = 1;
    *(char*)&words[0x3f1] = 1;
    words[0x10b] = 1;
    std::memset(&words[0x3c6], 0, 4);
    ((char*)words)[0xfc5] = 0xff;
    ((char*)words)[0xfc6] = 0xff;
    std::memset(&words[0x3c7], 0, 5);
    std::memset(&words[0x3c9], 0, 0x1c);
    std::memset(&words[0x3d0], 0, 0xc);
    std::memset(&words[0x3d3], 0, 0x10);
    std::memset(&words[0x3d7], 0, 8);
    std::memset(&words[0x3d9], 0, 8);
    std::memset(&words[0x3db], 0, 0x58);
    ((char*)words)[0xfc7] = 0;
    *(char*)&words[0x3f2] = 0;
    ((char*)words)[0xfc9] = 0xfe;
    std::memset((void*)((uintptr_t)words + 0xfca), 0, 8);
    words[0x3f5] = 0;
    return self;
}
extern "C" uintptr_t profile_init_CCanCadillacWithCD_CCanCadillacWithCD_alias0(uintptr_t) __asm__(
    "_ZN18CCanCadillacWithCDC2Ev") __attribute__((alias("_ZN18CCanCadillacWithCDC1Ev")));

// 0x16108c CCanGolfBaseXp::CCanGolfBaseXp
extern "C" uintptr_t
profile_init_CCanGolfBaseXp_CCanGolfBaseXp(uintptr_t self) __asm__("_ZN14CCanGolfBaseXpC1Ev");
extern "C" uintptr_t profile_init_CCanGolfBaseXp_CCanGolfBaseXp(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24b388 + 2);
    std::memset(&words[0x52e], 0, 8);
    std::memset(&words[0x3c6], 0, 6);
    std::memset((void*)((uintptr_t)words + 0xf1e), 0, 6);
    std::memset(&words[0x3c9], 0, 3);
    std::memset(&words[0x3ca], 0, 0x26);
    std::memset(&words[0x3d4], 0, 0x18);
    std::memset(&words[0x3da], 0, 0xf0);
    std::memset(&words[0x416], 0, 0x1c);
    std::memset(&words[0x41d], 0, 0x84);
    std::memset(&words[0x43e], 0, 0x158);
    std::memset(&words[0x494], 0, 0x14);
    std::memset(&words[0x499], 0, 0x68);
    std::memset(&words[0x4b3], 0, 0xb);
    std::memset(&words[0x3d4], 0, 0x18);
    *(char*)&words[0x530] = 0;
    std::memset(&words[0x4b6], 0, 0x10);
    std::memset(&words[0x4ba], 0, 0x18);
    std::memset(&words[0x4c0], 0, 0x14);
    std::memset(&words[0x4c5], 0, 0x24);
    std::memset(&words[0x4ce], 0, 0x24);
    std::memset(&words[0x4d7], 0, 0x2c);
    std::memset(&words[0x4e2], 0, 0x20);
    std::memset(&words[0x4ea], 0, 0x1c);
    std::memset(&words[0x4f1], 0, 0x18);
    std::memset(&words[0x4f7], 0, 0x30);
    std::memset(&words[0x503], 0, 0x20);
    std::memset(&words[0x50b], 0, 0xc);
    std::memset(&words[0x50e], 0, 0x2c);
    std::memset(&words[0x519], 0, 0x2c);
    std::memset(&words[0x524], 0, 0x1c);
    std::memset(&words[0x52b], 0, 0xc);
    init_dependency_19(self, 0x7a);
    words[0x109] = 1;
    words[0x108] = 1;
    words[0x10b] = 1;
    ((char*)words)[0x14c2] = 0;
    init_dependency_15(self, 1);
    ((char*)words)[0x14c3] = 0xff;
    init_dependency_20(self, 4);
    return self;
}
extern "C" uintptr_t
    profile_init_CCanGolfBaseXp_CCanGolfBaseXp_alias0(uintptr_t) __asm__("_ZN14CCanGolfBaseXpC2Ev")
        __attribute__((alias("_ZN14CCanGolfBaseXpC1Ev")));

// 0x164a5c CCanToyotaRzc::CCanToyotaRzc
extern "C" uintptr_t
profile_init_CCanToyotaRzc_CCanToyotaRzc(uintptr_t self) __asm__("_ZN13CCanToyotaRzcC1Ev");
extern "C" uintptr_t profile_init_CCanToyotaRzc_CCanToyotaRzc(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24b628 + 2);
    init_dependency_19(self, 0x80);
    init_dependency_20(self, 0x11);
    std::memset(&words[0x3c6], 0, 0x94);
    std::memset(&words[0x3eb], 0, 0x30);
    std::memset(&words[0x3f7], 0, 0x84);
    std::memset(&words[0x422], 0, 0x20);
    std::memset(&words[0x418], 0, 0x28);
    std::memset(&words[0x42a], 0, 0x2c);
    std::memset(&words[0x435], 0, 0x6c);
    std::memset(&words[0x450], 0, 0x28);
    std::memset(&words[0x45b], 0, 7);
    std::memset((void*)((uintptr_t)words + 0x1173), 0, 0xe);
    std::memset(&words[0x461], 0, 0x20);
    std::memset(&words[0x469], 0, 0xd8);
    std::memset(&words[0x4a2], 0, 0x158);
    std::memset(&words[0x511], 0, 8);
    std::memset(&words[0x517], 0, 0x21);
    words[0x4f8] = 0;
    *(char*)&words[0x4f9] = 0;
    ((char*)words)[0x13e5] = 0;
    *(char*)&words[0x50d] = 0;
    words[0x50e] = 0;
    words[0x109] = 1;
    words[0x10b] = 1;
    words[0x108] = 1;
    words[0x4fa] = 0;
    words[0x4fb] = 0;
    words[0x4fc] = 0;
    words[0x4fd] = 0;
    words[0x49f] = 0;
    words[0x4ff] = 0;
    words[0x4fe] = 0;
    words[0x50b] = 0;
    words[0x500] = 0xffffffff;
    words[0x45a] = 0;
    words[0x50c] = 0;
    init_dependency_12(self);
    *(char*)&words[0x50f] = 0;
    words[0x510] = 0;
    words[0x513] = 0;
    words[0x515] = 0;
    words[0x516] = 0;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanToyotaRzc_CCanToyotaRzc_alias0(uintptr_t) __asm__("_ZN13CCanToyotaRzcC2Ev")
        __attribute__((alias("_ZN13CCanToyotaRzcC1Ev")));

// 0x172b10 CCanFordRzc::CCanFordRzc
extern "C" uintptr_t
profile_init_CCanFordRzc_CCanFordRzc(uintptr_t self) __asm__("_ZN11CCanFordRzcC1Ev");
extern "C" uintptr_t profile_init_CCanFordRzc_CCanFordRzc(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    char v1;

    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24bda8 + 2);
    init_dependency_19(self, 0x92);
    std::memset(&words[0x3c6], 0, 0x18);
    std::memset(&words[0x3cc], 0, 0x18);
    std::memset(&words[0x3d2], 0, 0x28);
    std::memset(&words[0x3dc], 0, 0x63c);
    std::memset(&words[0x56b], 0, 0x78);
    std::memset(&words[0x589], 0, 0x2c);
    std::memset(&words[0x594], 0, 0xc);
    std::memset(&words[0x597], 0, 0xc);
    std::memset(&words[0x59b], 0, 0x14);
    std::memset(&words[0x5a0], 0, 0x18);
    std::memset(&words[0x5a6], 0, 0x18);
    std::memset(&words[0x5ac], 0, 0x20);
    std::memset(&words[0x5b4], 0, 0x10);
    std::memset(&words[0x5b8], 0, 0x10);
    std::memset(&words[0x5bc], 0, 0x14);
    std::memset(&words[0x5c1], 0, 0xb8);
    std::memset(&words[0x5ef], 0, 0x80c);
    std::memset(&words[0x7f2], 0, 0xa4);
    std::memset(&words[0x81b], 0, 0x14);
    std::memset(&words[0x820], 0, 0x2c);
    std::memset(&words[0x82b], 0, 0x4c);
    std::memset(&words[0x83e], 0, 0x3c);
    std::memset(&words[0x84d], 0, 0x30);
    std::memset(&words[0x859], 0, 0x20);
    std::memset(&words[0x861], 0, 0x18);
    std::memset(&words[0x867], 0, 0xf4c);
    std::memset(&words[0xc3a], 0, 0x2c);
    std::memset(&words[0xc45], 0, 0x20);
    std::memset(&words[0xc4d], 0, 0x10);
    std::memset(&words[0xc51], 0, 0xc0);
    std::memset(&words[0xc81], 0, 0x18);
    std::memset(&words[0xce2], 0, 0x2c);
    v1 = 0;
    words[0xcdf] = 0;
    words[0xce0] = 0;
    words[0xce1] = 0;
    words[0x59a] = 0;
    *(char*)&words[0xced] = 0;
    words[0xcf6] = 0;
    ((char*)words)[0x33b5] = 0;
    *(char*)&words[0xcfa] = 0;
    ((char*)words)[0x33e9] = 0;
    words[0xcfb] = 0;
    words[0x109] = 1;
    words[0x108] = 1;
    words[0x10b] = 1;
    words[0xc87] = 0;
    init_dependency_20(self, 0x11);
    std::memset(&words[0xcf7], 0, 8);
    std::memset((void*)((uintptr_t)words + 0x33b6), 0, 0x10);
    init_dependency_5(self);
    words[0xcfd] = 0;
    words[0xcff] = 0;
    words[0xd00] = 0;
    words[0xcfe] = 0;
    if (((init_dependency_28(self) == 7) || (init_dependency_28(self) == 8)) ||
        (init_dependency_28(self) == 9))
        v1 = 1;
    *(char*)&words[0xd01] = v1;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanFordRzc_CCanFordRzc_alias0(uintptr_t) __asm__("_ZN11CCanFordRzcC2Ev")
        __attribute__((alias("_ZN11CCanFordRzcC1Ev")));

// 0x185130 CCanDtV80::CCanDtV80
extern "C" uintptr_t profile_init_CCanDtV80_CCanDtV80(uintptr_t self) __asm__("_ZN9CCanDtV80C1Ev");
extern "C" uintptr_t profile_init_CCanDtV80_CCanDtV80(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    std::uint32_t v1;
    std::uint32_t v2;

    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24c588 + 2);
    init_dependency_19(self, 0xa7);
    init_dependency_20(self, 2);
    std::memset(&words[0x3c6], 0, 0x1c);
    std::memset(&words[0x3cd], 0, 0x14);
    std::memset(&words[0x3d2], 0, 0x5c4);
    std::memset(&words[0x543], 0, 0x1a4);
    std::memset(&words[0x5ac], 0, 0x38);
    std::memset(&words[0x5ba], 0, 0x14);
    std::memset(&words[0x5bf], 0, 0x44);
    std::memset(&words[0x5d0], 0, 0x10);
    v1 = 0;
    do {
        v2 = v1 + 4;
        *(unsigned int*)((uintptr_t)words + v1 + 0x14ec) = 0xffff;
        *(unsigned int*)((uintptr_t)words + v1 + 0x14fc) = 0xff;
        *(unsigned int*)((uintptr_t)words + v1 + 0x1690) = 0xff;
        *(unsigned int*)((uintptr_t)words + v1 + 0x16a0) = 0xff;
        v1 = v2;
    } while (v2 != 0x10);
    v1 = 0;
    do {
        v2 = v1 + 4;
        *(unsigned int*)((uintptr_t)words + v1 + 0xf4c) = 0xffff;
        *(unsigned int*)((uintptr_t)words + v1 + 0x10ac) = 0xffff;
        *(unsigned int*)((uintptr_t)words + v1 + 0x120c) = 0xffff;
        *(unsigned int*)((uintptr_t)words + v1 + 0x136c) = 0xffff;
        v1 = v2;
    } while (v2 != 0x160);
    v1 = 0;
    do {
        v2 = v1 + 4;
        *(unsigned int*)((uintptr_t)words + v1 + 0x1510) = 0xff;
        *(unsigned int*)((uintptr_t)words + v1 + 0x1568) = 0xff;
        *(unsigned int*)((uintptr_t)words + v1 + 0x15c0) = 0xff;
        *(unsigned int*)((uintptr_t)words + v1 + 0x1618) = 0xff;
        v1 = v2;
    } while (v2 != 0x58);
    *(char*)&words[0x5d4] = 0;
    return self;
}
extern "C" uintptr_t profile_init_CCanDtV80_CCanDtV80_alias0(uintptr_t) __asm__("_ZN9CCanDtV80C2Ev")
    __attribute__((alias("_ZN9CCanDtV80C1Ev")));

// 0x18b6a0 CCanCheryWc::CCanCheryWc
extern "C" uintptr_t
profile_init_CCanCheryWc_CCanCheryWc(uintptr_t self) __asm__("_ZN11CCanCheryWcC1Ev");
extern "C" uintptr_t profile_init_CCanCheryWc_CCanCheryWc(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_9(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24ca68 + 2);
    init_dependency_19(self, 0xb4);
    init_dependency_20(self, 0xb);
    *(char*)&words[0x407] = 0;
    words[0x10b] = 1;
    std::memset((void*)((uintptr_t)words + 0x101d), 0, 10);
    ((char*)words)[0x1027] = 0;
    *(char*)&words[0x40a] = 0;
    words[0x109] = 1;
    words[0x108] = 1;
    std::memset(&words[0x3c8], 0, 0x78);
    std::memset(&words[0x3e6], 0, 0x78);
    std::memset(&words[0x404], 0, 0xc);
    words[0x40b] = 0;
    words[0x40c] = 0;
    *(char*)&words[0x470] = 0;
    ((char*)words)[0x11c1] = 0;
    ((unsigned short*)words)[0x8e1] = 0;
    words[0x471] = 0;
    std::memset(&words[0x40d], 0, 0x186);
    init_dependency_4(self);
    *(char*)&words[0x472] = 0;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanCheryWc_CCanCheryWc_alias0(uintptr_t) __asm__("_ZN11CCanCheryWcC2Ev")
        __attribute__((alias("_ZN11CCanCheryWcC1Ev")));

// 0x1b27a8 CCanAccord_Bnr::CCanAccord_Bnr
extern "C" uintptr_t
profile_init_CCanAccord_Bnr_CCanAccord_Bnr(uintptr_t self) __asm__("_ZN14CCanAccord_BnrC1Ev");
extern "C" uintptr_t profile_init_CCanAccord_Bnr_CCanAccord_Bnr(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24e9e8 + 2);
    std::memset(&words[0x10e], 0, 8);
    std::memset(&words[0x49c], 0, 8);
    std::memset(&words[0x3e0], 0, 0x7c);
    std::memset(&words[0x3ff], 0, 0x14);
    std::memset(&words[0x404], 0, 0x10);
    std::memset(&words[0x3c6], 0, 0x38);
    std::memset(&words[0x3d4], 0, 0x30);
    init_dependency_19(self, 0x10e);
    std::memset(&words[0x408], 0, 0x19c);
    std::memset(&words[0x46f], 0, 0x10);
    std::memset(&words[0x473], 0, 0x10);
    *(char*)&words[0x49e] = 0;
    ((char*)words)[0x1279] = 0;
    ((unsigned short*)words)[0x93d] = 0;
    std::memset(&words[0x49f], 0, 0x186);
    words[0x501] = 0;
    *(unsigned short*)&words[0x503] = 0;
    words[0x502] = 0;
    ((char*)words)[0x140e] = 0;
    ((char*)words)[0x140f] = 0;
    *(char*)&words[0x504] = 0;
    ((char*)words)[0x1411] = 0;
    words[0x505] = 0;
    *(char*)&words[0x507] = 0;
    init_dependency_20(self, 3);
    std::memset(&words[0x477], 0, 0x7c);
    if (init_dependency_28(self) != 2) {
        words[0x109] = 1;
        words[0x10b] = 1;
    }
    init_dependency_13(self);
    return self;
}
extern "C" uintptr_t
    profile_init_CCanAccord_Bnr_CCanAccord_Bnr_alias0(uintptr_t) __asm__("_ZN14CCanAccord_BnrC2Ev")
        __attribute__((alias("_ZN14CCanAccord_BnrC1Ev")));

// 0x1b5d58 CCanEhs3T3::CCanEhs3T3
extern "C" uintptr_t
profile_init_CCanEhs3T3_CCanEhs3T3(uintptr_t self) __asm__("_ZN10CCanEhs3T3C1Ev");
extern "C" uintptr_t profile_init_CCanEhs3T3_CCanEhs3T3(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    std::uint32_t v1;

    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_24ed48 + 2);
    v1 = init_dependency_2();
    if (v1 != 0x117)
        v1 = 0x11b;
    init_dependency_19(self, v1);
    std::memset(&words[0x3c6], 0, 0x10);
    std::memset(&words[0x3ca], 0, 0x28);
    std::memset(&words[0x3d7], 0, 9);
    std::memset(&words[0x3d4], 0, 5);
    words[0x3d6] = 0;
    return self;
}
extern "C" uintptr_t
    profile_init_CCanEhs3T3_CCanEhs3T3_alias0(uintptr_t) __asm__("_ZN10CCanEhs3T3C2Ev")
        __attribute__((alias("_ZN10CCanEhs3T3C1Ev")));

// 0x172ab0 CCanFordRzc::InitAdt
extern "C" void
profile_init_CCanFordRzc_InitAdt(uintptr_t self) __asm__("_ZN11CCanFordRzc7InitAdtEv");
extern "C" void profile_init_CCanFordRzc_InitAdt(uintptr_t self) {
    *(unsigned int*)(self + 0x1fc8) = 1;
    *(unsigned int*)(self + 0x1fcc) = 1;
    *(unsigned int*)(self + 0x1fd0) = 1;
    if (init_dependency_28(self) != 5) {
        *(unsigned int*)(self + 0x201c) = 1;
        *(unsigned int*)(self + 0x1fe4) = 1;
        *(unsigned int*)(self + 0x1fe8) = 1;
        *(unsigned int*)(self + 0x1fec) = 1;
        *(unsigned int*)(self + 0x1ff0) = 1;
        *(unsigned int*)(self + 0x1ff4) = 1;
        *(unsigned int*)(self + 0x2010) = 1;
        *(unsigned int*)(self + 0x2020) = 1;
        *(unsigned int*)(self + 0x2000) = 1;
        *(unsigned int*)(self + 0x2024) = 1;
        *(unsigned int*)(self + 0x2028) = 1;
        *(unsigned int*)(self + 0x202c) = 1;
        *(unsigned int*)(self + 0x2030) = 1;
    } else {
        *(unsigned int*)(self + 0x2034) = 1;
        *(unsigned int*)(self + 0x2038) = 1;
        *(unsigned int*)(self + 0x203c) = 1;
        *(unsigned int*)(self + 0x2040) = 1;
        *(unsigned int*)(self + 0x2044) = 1;
        *(unsigned int*)(self + 0x2048) = 1;
        *(unsigned int*)(self + 0x204c) = 1;
        *(unsigned int*)(self + 0x2050) = 1;
        *(unsigned int*)(self + 0x2054) = 1;
        *(unsigned int*)(self + 0x2058) = 1;
    }
    *(unsigned int*)(self + 0x205c) = 1;
    *(unsigned int*)(self + 0x2060) = 1;
    *(unsigned int*)(self + 0x2064) = 1;
    return;
}

// 0x18b686 CCanCheryWc::AdtInit
extern "C" void
profile_init_CCanCheryWc_AdtInit(uintptr_t self) __asm__("_ZN11CCanCheryWc7AdtInitEv");
extern "C" void profile_init_CCanCheryWc_AdtInit(uintptr_t self) {
    void* object = reinterpret_cast<void*>(self);
    if (init_dependency_28(self) != 7)
        return;
    ((unsigned int*)object)[0x3f8] = 1;
    ((unsigned int*)object)[0x3f9] = 1;
    return;
}

// 0x1b274a CCanAccord_Bnr::SetAdtData
extern "C" void
profile_init_CCanAccord_Bnr_SetAdtData(uintptr_t self) __asm__("_ZN14CCanAccord_Bnr10SetAdtDataEv");
extern "C" void profile_init_CCanAccord_Bnr_SetAdtData(uintptr_t self) {
    std::uint32_t v1;

    v1 = init_dependency_28(self) == 1;
    *(unsigned int*)(self + 0x11dc) = 1;
    *(unsigned int*)(self + 0x11e0) = 1;
    *(unsigned int*)(self + 0x11f0) = 1;
    *(unsigned int*)(self + 0x11f8) = 1;
    *(unsigned int*)(self + 0x11e4) = 1;
    *(unsigned int*)(self + 0x11e8) = 1;
    *(unsigned int*)(self + 0x11ec) = 1;
    *(std::uint32_t*)(self + 0x11f4) = v1;
    *(unsigned int*)(self + 0x11fc) = 1;
    *(unsigned int*)(self + 0x1200) = 1;
    *(std::uint32_t*)(self + 0x1204) = v1;
    *(unsigned int*)(self + 0x1208) = 1;
    *(std::uint32_t*)(self + 0x120c) = v1;
    *(std::uint32_t*)(self + 0x1210) = v1;
    *(std::uint32_t*)(self + 0x1214) = v1;
    *(std::uint32_t*)(self + 0x1218) = v1;
    *(std::uint32_t*)(self + 0x121c) = v1;
    *(std::uint32_t*)(self + 0x1220) = v1;
    *(unsigned int*)(self + 0x1230) = 1;
    *(unsigned int*)(self + 0x1238) = 1;
    *(unsigned int*)(self + 0x1240) = 1;
    *(unsigned int*)(self + 0x1244) = 1;
    *(unsigned int*)(self + 0x1248) = 1;
    *(unsigned int*)(self + 0x124c) = 1;
    *(unsigned int*)(self + 0x1254) = 1;
    return;
}

// 0x144b14 CCanBMW_Mini::InvalidCarSrcMode
extern "C" void profile_init_CCanBMW_Mini_InvalidCarSrcMode(uintptr_t self) __asm__(
    "_ZN12CCanBMW_Mini17InvalidCarSrcModeEv");
extern "C" void profile_init_CCanBMW_Mini_InvalidCarSrcMode(uintptr_t self) {
    std::memset(reinterpret_cast<void*>(self + 0x41608u), 0, 4);
}

// 0x129904 CCanFord::InitAdt
extern "C" void profile_init_CCanFord_InitAdt(uintptr_t self) __asm__("_ZN8CCanFord7InitAdtEv");
extern "C" void profile_init_CCanFord_InitAdt(uintptr_t self) {
    *(unsigned int*)(self + 0x1fc8) = 1;
    *(unsigned int*)(self + 0x1fcc) = 1;
    switch (init_dependency_28(self)) {
    case 0:
    case 1:
    case 4:
    case 5:
        *(unsigned int*)(self + 0x1fd0) = 1;
        break;
    case 2:
    case 0xb:
    case 0xc:
        *(unsigned int*)(self + 0x1fd0) = 1;
        *(unsigned int*)(self + 0x1fd4) = 1;
        *(unsigned int*)(self + 0x1fe4) = 1;
        *(unsigned int*)(self + 0x1fe8) = 1;
        *(unsigned int*)(self + 0x1fec) = 1;
        *(unsigned int*)(self + 0x1ff0) = 1;
        *(unsigned int*)(self + 0x1ff4) = 1;
        *(unsigned int*)(self + 0x2010) = 1;
        break;
    case 3:
        *(unsigned int*)(self + 0x1fd0) = 1;
        *(unsigned int*)(self + 0x1fd4) = 1;
        *(unsigned int*)(self + 0x1fd8) = 1;
        *(unsigned int*)(self + 0x1fe4) = 1;
        *(unsigned int*)(self + 0x1fe8) = 1;
        *(unsigned int*)(self + 0x1fec) = 1;
        *(unsigned int*)(self + 0x1ff0) = 1;
        *(unsigned int*)(self + 0x1ff4) = 1;
        *(unsigned int*)(self + 0x2004) = 1;
        *(unsigned int*)(self + 0x2068) = 1;
        *(unsigned int*)(self + 0x1ff8) = 1;
        *(unsigned int*)(self + 0x1ffc) = 1;
        *(unsigned int*)(self + 0x200c) = 1;
        *(unsigned int*)(self + 0x2008) = 1;
        break;
    case 6:
        *(unsigned int*)(self + 0x2000) = 1;
        *(unsigned int*)(self + 0x1fd0) = 1;
        break;
    case 7:
        *(unsigned int*)(self + 0x1fd0) = 1;
        *(unsigned int*)(self + 0x201c) = 1;
        *(unsigned int*)(self + 0x1fe4) = 1;
        *(unsigned int*)(self + 0x1fe8) = 1;
        *(unsigned int*)(self + 0x1fec) = 1;
        *(unsigned int*)(self + 0x1ff0) = 1;
        *(unsigned int*)(self + 0x1ff4) = 1;
        *(unsigned int*)(self + 0x2010) = 1;
        return;
    case 8:
        *(unsigned int*)(self + 0x1fd0) = 1;
        *(unsigned int*)(self + 0x201c) = 1;
        *(unsigned int*)(self + 0x1ff4) = 1;
        *(unsigned int*)(self + 0x2020) = 1;
        return;
    case 9:
        *(unsigned int*)(self + 0x1fd0) = 1;
        *(unsigned int*)(self + 0x1fd4) = 1;
        *(unsigned int*)(self + 0x1fe8) = 1;
        *(unsigned int*)(self + 0x1fec) = 1;
        *(unsigned int*)(self + 0x1ff0) = 1;
        *(unsigned int*)(self + 0x1ff4) = 1;
        *(unsigned int*)(self + 0x202c) = 1;
        return;
    default:
        return;
    case 0xe:
        *(unsigned int*)(self + 0x2000) = 1;
        *(unsigned int*)(self + 0x1fd0) = 1;
        *(unsigned int*)(self + 0x201c) = 1;
        return;
    }
    *(unsigned int*)(self + 0x201c) = 1;
    return;
}

// 0x1299c0 CCanFord::CCanFord
extern "C" uintptr_t profile_init_CCanFord_CCanFord(uintptr_t self) __asm__("_ZN8CCanFordC1Ev");
extern "C" uintptr_t profile_init_CCanFord_CCanFord(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    std::uint32_t v1;

    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_248a68 + 2);
    init_dependency_19(self, 0xd);
    std::memset(&words[0x3c6], 0, 0x18);
    std::memset(&words[0x3cc], 0, 0x18);
    std::memset(&words[0x3d2], 0, 0x28);
    std::memset(&words[0x3dc], 0, 0x63c);
    std::memset(&words[0x56b], 0, 0x78);
    std::memset(&words[0x589], 0, 0x2c);
    std::memset(&words[0x594], 0, 0xc);
    std::memset(&words[0x597], 0, 0xc);
    std::memset(&words[0x59b], 0, 0x14);
    std::memset(&words[0x5a0], 0, 0x18);
    std::memset(&words[0x5a6], 0, 0x18);
    std::memset(&words[0x5ac], 0, 0x20);
    std::memset(&words[0x5b4], 0, 0x10);
    std::memset(&words[0x5b8], 0, 0x10);
    std::memset(&words[0x5bc], 0, 0x14);
    std::memset(&words[0x5c1], 0, 0xb8);
    std::memset(&words[0x5ef], 0, 0x80c);
    std::memset(&words[0x7f2], 0, 0xa4);
    std::memset(&words[0x81b], 0, 0x54);
    std::memset(&words[0x830], 0, 0xc);
    std::memset(&words[0x88e], 0, 0x2c);
    words[0x88b] = 0;
    words[0x88c] = 0;
    words[0x88d] = 0;
    words[0x59a] = 0;
    *(char*)&words[0x899] = 0;
    words[0x8a2] = 0;
    ((char*)words)[0x2265] = 0;
    words[0x8a9] = 0;
    *(char*)&words[0x8a6] = 0;
    ((char*)words)[0x2299] = 0;
    words[0x8a7] = 0;
    words[0x109] = 1;
    words[0x108] = 1;
    words[0x833] = 0;
    init_dependency_20(self, 0xe);
    std::memset(&words[0x8a3], 0, 8);
    std::memset((void*)((uintptr_t)words + 0x2266), 0, 0x10);
    words[0x8a5] = 0;
    v1 = init_dependency_28(self);
    if (v1 <= 0xe) {
        v1 = 1 << (v1 & 0xff);
        if (v1 & 0x4870)
            words[0x8a5] = 1;
        else if (v1 & 0x3100)
            words[0x10b] = 1;
    }
    init_dependency_26(self);
    return self;
}
extern "C" uintptr_t profile_init_CCanFord_CCanFord_alias0(uintptr_t) __asm__("_ZN8CCanFordC2Ev")
    __attribute__((alias("_ZN8CCanFordC1Ev")));

// 0xc9d98 CCanVolkswagen::CCanVolkswagen
extern "C" uintptr_t
profile_init_CCanVolkswagen_CCanVolkswagen(uintptr_t self) __asm__("_ZN14CCanVolkswagenC1Ev");
extern "C" uintptr_t profile_init_CCanVolkswagen_CCanVolkswagen(uintptr_t self) {
    auto* words = reinterpret_cast<std::uint32_t*>(self);
    init_dependency_21(self);
    *words = reinterpret_cast<uintptr_t>(can59::abi::vtable_248648 + 2);
    init_dependency_19(self, 1);
    std::memset(&words[0x3ce], 0, 0x158);
    std::memset(&words[0x10e], 0, 8);
    std::memset(&words[0x3c6], 0, 8);
    std::memset(&words[0x3c8], 0, 0x14);
    std::memset(&words[0x110], 0, 0x10);
    std::memset(&words[0x3cd], 0, 4);
    ((char*)words)[0x109d] = 0;
    ((char*)words)[0x109e] = 0;
    words[0x109] = 1;
    words[0x108] = 1;
    *(char*)&words[0x425] = 0;
    words[0x426] = 0;
    words[0x424] = 0;
    words[0x10b] = 1;
    *(char*)&words[0x427] = 0;
    words[7] = 1;
    if (init_dependency_2() == 1) {
        words[0x10d] = 1;
        init_dependency_20(self, 1);
    }
    return self;
}
extern "C" uintptr_t
    profile_init_CCanVolkswagen_CCanVolkswagen_alias0(uintptr_t) __asm__("_ZN14CCanVolkswagenC2Ev")
        __attribute__((alias("_ZN14CCanVolkswagenC1Ev")));
