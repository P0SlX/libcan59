// Reconstructed amplifier methods; instruction evidence in reports/amplifier.json.
#include "can59/abi/Amplifier.hpp"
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
static void commandAmp(void* self, unsigned command, unsigned char first, unsigned char second) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x34), 4);
    reinterpret_cast<void (*)(void*, unsigned, unsigned char, unsigned char)>(target)(
        self, command, first, second);
}
static void transmitAmp(void* self, unsigned command, void* bytes, unsigned length) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x2c), 4);
    reinterpret_cast<unsigned (*)(void*, unsigned, void*, unsigned)>(target)(self, command, bytes,
                                                                             length);
}

extern "C" unsigned int
dependency_CCanHyundai_GetEQ(void*, void*) __asm__("_ZN11CCanHyundai5GetEQER9HyundaiEQ");
extern "C" unsigned int
dependency_CCanHyundai_SendEQ(void*, int, unsigned char) __asm__("_ZN11CCanHyundai6SendEQEih");
extern "C" void
dependency_CCanChrysler_AmpScrSet(void*, unsigned char,
                                  unsigned char) __asm__("_ZN12CCanChrysler9AmpScrSetEhh");
extern "C" unsigned int
dependency_CCanHyundaiXbs_GetEQ(void*, void*) __asm__("_ZN14CCanHyundaiXbs5GetEQER9HyundaiEQ");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" void dependency_CCanBydS6Sr_AmpSet(void*, unsigned char,
                                              unsigned char) __asm__("_ZN11CCanBydS6Sr6AmpSetEhh");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
// 0x11f182 CCanToyota::DealAMP
extern "C" void amplifier_CCanToyota_DealAMP([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x418] = 1;
    ((unsigned int*)self)[0x419] = 1;
    ((uint32_t*)self)[0x41a] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x41b] = *param1 & 0xf;
    ((uint32_t*)self)[0x41c] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x41d] = param1[1] & 0xf;
    ((uint32_t*)self)[0x41e] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x420] = (uint32_t)((param1[2] & 0xf) == 8);
    ((uint32_t*)self)[0x41f] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x421] = param1[4] & 1;
    return;
}
// 0x11ffe0 CCanToyota::AmpSet
extern "C" void amplifier_CCanToyota_AmpSet([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2) {
    if (param1 == 3) {
        param2 = (param2) ? 8 : 1;
    }
    commandAmp(self, 0x84, param1, param2);
    return;
}
// 0x12119e CCanHondaDA::DealAmp
extern "C" void amplifier_CCanHondaDA_DealAmp([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    if (((char*)self)[0x12dd] != '\x02')
        return;
    ((unsigned int*)self)[0x490] = 1;
    ((unsigned int*)self)[0x491] = 1;
    ((uint32_t*)self)[0x492] = (uint32_t)*param1;
    ((uint32_t*)self)[0x493] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x494] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x495] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x496] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x497] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x498] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x499] = (uint32_t)param1[7];
    ((uint32_t*)self)[0x49a] = (uint32_t)param1[8];
    return;
}
// 0x12a5b0 CCanHyundai::SendEQ
extern "C" unsigned int amplifier_CCanHyundai_SendEQ([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1,
                                                     [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t scratch[32]{};
    void* param1_00;
    auto& v1 = *reinterpret_cast<void**>(scratch + 0);
    auto& v2 = *reinterpret_cast<int32_t*>(scratch + 4);
    auto& v3 = *reinterpret_cast<uint32_t*>(scratch + 8);

    v3 = param2;
    if ((((char*)self)[0xf61]) && (!((char*)self)[0xf60]))
        return 0;
    param1_00 = &((char*)self)[0xf68];
    v1 = self;
    v2 = param1;
    if (param1) {
        dependency_CCanHyundai_GetEQ(self, param1_00);
        ((uint8_t*)self)[0xf68] = param2;
    } else {
        dependency_CCanHyundai_GetEQ(self, &v1);
        v1 = (void*)packetConcat<3, 1>(packetPart<1, 3>(v1), param2);
        if (!memcmp(&v1, param1_00, 6))
            return 1;
        ((void**)self)[0x3da] = v1;
        ((unsigned short*)self)[0x7b6] = (int16_t)v2;
    }
    transmitAmp(self, 199, param1_00, 6);
    return 1;
}
// 0x12b072 CCanHyundai::DealAmp
extern "C" void amplifier_CCanHyundai_DealAmp([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((char*)self)[0xf61] = 1;
    v1 = *param1;
    ((uint8_t*)self)[0xf60] = v1 & 1;
    if (v1 & 1) {
        dependency_CCanHyundai_SendEQ(self, 1, 0);
        return;
    }
    return;
}
// 0x12bcba CCanChrysler::DealAmp
extern "C" void amplifier_CCanChrysler_DealAmp([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    v1 = *param1;
    if (((uint32_t)((uint8_t*)self)[0xf28] != (v1 & 1)) &&
        (((uint8_t*)self)[0xf28] = (uint8_t)(((uint32_t)v1 << 0x1f) >> 0x1f), v1 & 1)) {
        dependency_CCanChrysler_AmpScrSet(self, 8, 0xaa);
        return;
    }
    return;
}
// 0x15b168 CCanChrOthXbs::DealAmp
extern "C" void amplifier_CCanChrOthXbs_DealAmp([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    v1 = *param1;
    ((uint8_t*)self)[0x14ee0] = (uint8_t)(((uint32_t)v1 << 0x1f) >> 0x1f);
    if ((v1 & 1) && (!*(int32_t*)((uintptr_t)self + 0x14a0))) {
        ((unsigned int*)self)[0x4b0] = 1;
        ((unsigned int*)self)[0x4b1] = 1;
        *(int32_t*)((uintptr_t)self + 0x14a0) = 1;
        ((unsigned int*)self)[0x529] = 1;
        ((unsigned int*)self)[0x52a] = 1;
    }
    return;
}
// 0x15c10a CCanChrOthXbs::AmpSet
extern "C" void amplifier_CCanChrOthXbs_AmpSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t scratch[16]{};
    uint32_t v1;
    uint32_t v2;
    uint8_t v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(scratch + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(scratch + 4);

    v2 = param1;
    if (v2 != 1) {
        v4 = (uintptr_t)self;
        if (v2 == 2) {
            packetStore<2, 2>(v4, (unsigned short)((uintptr_t)self >> 0x10));
            v4 = (uint32_t)((uint32_t)packetConcat<2, 1>(packetPart<2, 2>(v4), param2) << 8);
        }
        v4 = (unsigned int)packetConcat<3, 1>(packetPart<1, 3>(v4),
                                              (int8_t)((unsigned int*)self)[0x53a6]);
        if (v2 != 2)
            goto label_15c12c;
    label_15c142:
        if (v2 == 4)
            v4 = (unsigned int)packetConcat<1, 3>(param2, (uint32_t)v4);
        packetStore<0, 3>(
            v4, packetConcat<1, 2>((int8_t)((unsigned int*)self)[0x53a5], (unsigned short)v4));
        if (v2 != 4)
            goto label_15c158;
    label_15c16e:
        v1 = 0;
        if (v2 == 6)
            v1 = param2;
        v5 = packetConcat<3, 1>(v1, (int8_t)((unsigned int*)self)[0x53a2]);
        if (v2 != 6)
            goto label_15c184;
    label_15c1c0:
        packetStore<0, 3>(v5, packetConcat<1, 2>(((uint8_t)((unsigned int*)self)[0x47f] & 1) |
                                                     (uint8_t)((((uint32_t*)self)[0x47e] & 3) << 1),
                                                 (unsigned short)v5));
    } else {
        packetStore<1, 3>(v4, (uint32_t)((uintptr_t)self >> 8));
        v4 = (unsigned int)packetConcat<3, 1>(packetPart<1, 3>(v4), param2);
    label_15c12c:
        if (v2 == 3)
            packetStore<0, 3>(v4, packetConcat<1, 2>(param2, (unsigned short)v4));
        packetStore<0, 2>(v4,
                          packetConcat<1, 1>((int8_t)((unsigned int*)self)[0x53a3], (int8_t)v4));
        if (v2 != 3)
            goto label_15c142;
    label_15c158:
        v5 = v2;
        if (v2 == 5)
            v5 = param2;
        v4 = (unsigned int)packetConcat<1, 3>((int8_t)((unsigned int*)self)[0x53a4], (uint32_t)v4);
        if (v2 != 5)
            goto label_15c16e;
    label_15c184:
        packetStore<0, 2>(v5,
                          packetConcat<1, 1>((int8_t)((unsigned int*)self)[0x53a1], (int8_t)v5));
        if (v2 != 7) {
            if (v2 != 8)
                goto label_15c1c0;
            v3 = (param2 & 1) | (uint8_t)((((uint32_t*)self)[0x47e] & 3) << 1);
        } else {
            param2 &= 3;
            v3 = ((uint8_t)((unsigned int*)self)[0x47f] & 1) | (param2 << 1);
        }
        packetStore<0, 3>(v5, packetConcat<1, 2>(v3, (unsigned short)v5));
    }
    v5 = (uint32_t)(uint32_t)v5;
    transmitAmp(self, 0x83, &v4, 7);
    return;
}
// 0x15c4da CCanLexusIs250::DealAmp
extern "C" void amplifier_CCanLexusIs250_DealAmp([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3db] = 1;
    ((unsigned int*)self)[0x3dc] = 1;
    ((uint32_t*)self)[0x3dd] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3de] = *param1 & 0xf;
    ((uint32_t*)self)[0x3df] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x3e0] = param1[1] & 0xf;
    ((uint32_t*)self)[0x3e1] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x3e2] = (uint32_t)((param1[2] & 0xf) == 8);
    if (param1[3] <= 3)
        ((uint32_t*)self)[0x3e3] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3e4] = (uint32_t)param1[4];
    return;
}
// 0x163ca8 CCanPSARzc::AmpSet
extern "C" void amplifier_CCanPSARzc_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6, [[maybe_unused]] unsigned char param7,
    [[maybe_unused]] unsigned char param8) {
    alignas(8) uint8_t scratch[32]{};
    int32_t* v1;
    auto& v10 = *reinterpret_cast<int32_t*>(scratch + 12);
    auto& v2 = *reinterpret_cast<uint8_t*>(scratch + 4);
    auto& v3 = *reinterpret_cast<uint8_t*>(scratch + 5);
    auto& v4 = *reinterpret_cast<uint8_t*>(scratch + 6);
    auto& v5 = *reinterpret_cast<uint8_t*>(scratch + 7);
    auto& v6 = *reinterpret_cast<uint8_t*>(scratch + 8);
    auto& v7 = *reinterpret_cast<uint8_t*>(scratch + 9);
    auto& v8 = *reinterpret_cast<uint8_t*>(scratch + 10);
    auto& v9 = *reinterpret_cast<uint8_t*>(scratch + 11);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v5 = param4;
    v6 = param5;
    v7 = param6;
    v8 = param7;
    v9 = param8;
    v2 = param1;
    v3 = param2;
    v4 = param3;
    transmitAmp(self, 0xc5, &v2, 8);
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1648fc CCanToyotaRzc::DealAMP
extern "C" void amplifier_CCanToyotaRzc_DealAMP([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x418] = 1;
    ((unsigned int*)self)[0x419] = 1;
    ((uint32_t*)self)[0x41a] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x41b] = *param1 & 0xf;
    ((uint32_t*)self)[0x41c] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x41d] = param1[1] & 0xf;
    ((uint32_t*)self)[0x41e] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x420] = (uint32_t)((param1[2] & 0xf) == 8);
    ((uint32_t*)self)[0x41f] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x421] = param1[4] & 1;
    return;
}
// 0x1659ee CCanToyotaRzc::AmpSet
extern "C" void amplifier_CCanToyotaRzc_AmpSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    if (param1 == 3) {
        param2 = (param2) ? 8 : 1;
    }
    commandAmp(self, 0x84, param1, param2);
    return;
}
// 0x16c468 CCanHyundaiXbs::SendEQ
extern "C" unsigned int amplifier_CCanHyundaiXbs_SendEQ([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1,
                                                        [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t scratch[32]{};
    void* param1_00;
    uint32_t v1;
    uint8_t v2;
    auto& v3 = *reinterpret_cast<void**>(scratch + 0);
    auto& v4 = *reinterpret_cast<int32_t*>(scratch + 4);
    auto& v5 = *reinterpret_cast<uint32_t*>(scratch + 8);

    v1 = param2;
    param1_00 = &((char*)self)[0xf28];
    v3 = self;
    v4 = param1;
    v5 = v1;
    if (param1) {
        dependency_CCanHyundaiXbs_GetEQ(self, param1_00);
        v2 = 0x21;
        if (v1)
            v2 = ((uint8_t*)self)[0xf28] | 0x80;
        ((uint8_t*)self)[0xf28] = v2;
    } else {
        dependency_CCanHyundaiXbs_GetEQ(self, &v3);
        v2 = 0x21;
        if (v1)
            v2 = ((uint8_t*)self)[0xf28] | 0x80;
        ((uint8_t*)self)[0xf28] = v2;
        if (!memcmp(&v3, param1_00, 6))
            return 1;
        ((void**)self)[0x3ca] = v3;
        ((unsigned short*)self)[0x796] = (int16_t)v4;
    }
    transmitAmp(self, 0x85, param1_00, 6);
    return 1;
}
// 0x194c0a CCanBydS6Sr::DealAmp
extern "C" void amplifier_CCanBydS6Sr_DealAmp([[maybe_unused]] void* self) {
    uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3cd] + 0x4b0U <= v1) {
        ((uint32_t*)self)[0x3cd] = dependency_Z12GetTickCountv();
        dependency_CCanBydS6Sr_AmpSet(self, 1, 1);
        return;
    }
    return;
}
// 0x196868 CCanLexusLz::DealAmp
extern "C" void amplifier_CCanLexusLz_DealAmp([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3d3] = *param1 & 0xf;
    ((uint32_t*)self)[0x3d4] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x3d5] = param1[1] & 0xf;
    ((uint32_t*)self)[0x3d6] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x3d7] = (uint32_t)((param1[2] & 0xf) == 8);
    v1 = param1[3];
    ((uint32_t*)self)[0x3d8] = (uint32_t)v1;
    if ((uint32_t)((uint8_t*)self)[0x1079] != (uint32_t)v1) {
        ((uint8_t*)self)[0x1079] = v1;
        dependency_CCan_GotoWin(self, 0xd5);
    }
    ((uint32_t*)self)[0x3d9] = (param1[4] & 0x3f) >> 4;
    return;
}
// 0x1b8a78 CCanSubuarXp::AmpSet
extern "C" void amplifier_CCanSubuarXp_AmpSet([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t scratch[16]{};
    auto& v1 = *reinterpret_cast<unsigned int*>(scratch + 4);

    packetStore<0, 2>(v1, packetConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    transmitAmp(self, 0x84, &v1, 2);
    dependency_Sleep(0x32);
    return;
}
// 0x1cbc80 CCanLexushLz::DealAMP
extern "C" void amplifier_CCanLexushLz_DealAMP([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3eb] = 1;
    ((unsigned int*)self)[0x3ec] = 1;
    ((uint32_t*)self)[0x3ed] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3ee] = *param1 & 0xf;
    ((uint32_t*)self)[0x3ef] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x3f0] = param1[1] & 0xf;
    ((uint32_t*)self)[0x3f1] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x3f3] = (uint32_t)((param1[2] & 0xf) == 8);
    ((uint32_t*)self)[0x3f2] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x3f4] = param1[4] & 1;
    return;
}
// 0x1cbeaa CCanLexushLz::AmpSet
extern "C" void amplifier_CCanLexushLz_AmpSet([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    if (param1 == 3) {
        param2 = (param2) ? 8 : 1;
    }
    commandAmp(self, 0x84, param1, param2);
    return;
}
// 0x1cd026 CCanToyotaXfy::DealAMP
extern "C" void amplifier_CCanToyotaXfy_DealAMP([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x420] = 1;
    ((unsigned int*)self)[0x421] = 1;
    ((uint32_t*)self)[0x422] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x423] = *param1 & 0xf;
    ((uint32_t*)self)[0x424] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x425] = param1[1] & 0xf;
    ((uint32_t*)self)[0x426] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x428] = (uint32_t)((param1[2] & 0xf) == 8);
    ((uint32_t*)self)[0x427] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x429] = param1[4] & 1;
    return;
}
// 0x1cd654 CCanToyotaXfy::AmpSet
extern "C" void amplifier_CCanToyotaXfy_AmpSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    if (param1 == 3) {
        param2 = (param2) ? 8 : 1;
    }
    commandAmp(self, 0x84, param1, param2);
    return;
}
// 0x1d0a78 CCanLexusBnr::DealAmp
extern "C" void amplifier_CCanLexusBnr_DealAmp([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x3d0] = 1;
    ((unsigned int*)self)[0x3d1] = 1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3d3] = *param1 & 0xf;
    ((uint32_t*)self)[0x3d4] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x3d5] = param1[1] & 0xf;
    ((uint32_t*)self)[0x3d6] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x3d7] = (uint32_t)((param1[2] & 0xf) == 8);
    v1 = param1[3];
    ((uint32_t*)self)[0x3d8] = (uint32_t)v1;
    if ((uint32_t)((uint8_t*)self)[0x1079] != (uint32_t)v1) {
        ((uint8_t*)self)[0x1079] = v1;
        dependency_CCan_GotoWin(self, 0xd5);
    }
    ((uint32_t*)self)[0x3d9] = (param1[4] & 0x3f) >> 4;
    return;
}
// 0x1d9406 CCanToyotaRdw::DealAMP
extern "C" void amplifier_CCanToyotaRdw_DealAMP([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x420] = 1;
    ((unsigned int*)self)[0x421] = 1;
    ((uint32_t*)self)[0x422] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x423] = *param1 & 0xf;
    ((uint32_t*)self)[0x424] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x425] = param1[1] & 0xf;
    ((uint32_t*)self)[0x426] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x428] = (uint32_t)((param1[2] & 0xf) == 8);
    ((uint32_t*)self)[0x427] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x429] = param1[4] & 1;
    return;
}
// 0x1d9d1e CCanToyotaRdw::AmpSet
extern "C" void amplifier_CCanToyotaRdw_AmpSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    if (param1 == 3) {
        param2 = (param2) ? 8 : 1;
    }
    commandAmp(self, 0x84, param1, param2);
    return;
}
// 0x1daee8 CCanFiatDj::AmpSet
extern "C" void amplifier_CCanFiatDj_AmpSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6, [[maybe_unused]] unsigned char param7,
    [[maybe_unused]] unsigned char param8) {
    alignas(8) uint8_t scratch[32]{};
    int32_t* v1;
    auto& v10 = *reinterpret_cast<int32_t*>(scratch + 12);
    auto& v2 = *reinterpret_cast<uint8_t*>(scratch + 4);
    auto& v3 = *reinterpret_cast<uint8_t*>(scratch + 5);
    auto& v4 = *reinterpret_cast<uint8_t*>(scratch + 6);
    auto& v5 = *reinterpret_cast<uint8_t*>(scratch + 7);
    auto& v6 = *reinterpret_cast<uint8_t*>(scratch + 8);
    auto& v7 = *reinterpret_cast<uint8_t*>(scratch + 9);
    auto& v8 = *reinterpret_cast<uint8_t*>(scratch + 10);
    auto& v9 = *reinterpret_cast<uint8_t*>(scratch + 11);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v5 = param4;
    v6 = param5;
    v7 = param6;
    v8 = param7;
    v9 = param8;
    v2 = param1;
    v3 = param2;
    v4 = param3;
    transmitAmp(self, 0xc4, &v2, 8);
    if (v10 != *v1)
        __stack_chk_fail();
    return;
}
// 0x1db668 CCanToyotaPriusLz::DealAmp
extern "C" void amplifier_CCanToyotaPriusLz_DealAmp([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3c9] = *param1 & 0xf;
    ((uint32_t*)self)[0x3ca] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x3cb] = param1[1] & 0xf;
    ((uint32_t*)self)[0x3cc] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x3cd] = (uint32_t)((param1[2] & 0xf) == 8);
    v1 = param1[3];
    ((uint32_t*)self)[0x3ce] = (uint32_t)v1;
    if ((uint32_t)((uint8_t*)self)[0x1079] != (uint32_t)v1) {
        ((uint8_t*)self)[0x1079] = v1;
        dependency_CCan_GotoWin(self, 0xd5);
    }
    ((uint32_t*)self)[0x3cf] = (param1[4] & 0x3f) >> 4;
    return;
}
// 0x1dc980 CCanToyotaBnr::DealAMP
extern "C" void amplifier_CCanToyotaBnr_DealAMP([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x418] = 1;
    ((unsigned int*)self)[0x419] = 1;
    ((uint32_t*)self)[0x41a] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x41b] = *param1 & 0xf;
    ((uint32_t*)self)[0x41c] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x41d] = param1[1] & 0xf;
    ((uint32_t*)self)[0x41e] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x420] = (uint32_t)((param1[2] & 0xf) == 8);
    ((uint32_t*)self)[0x41f] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x421] = param1[4] & 1;
    return;
}
// 0x1dd06a CCanToyotaBnr::AmpSet
extern "C" void amplifier_CCanToyotaBnr_AmpSet([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2) {
    if (param1 == 3) {
        param2 = (param2) ? 8 : 1;
    }
    commandAmp(self, 0x84, param1, param2);
    return;
}
// 0x1ead34 CCanToyotaLandCruiserLz::DealAmp
extern "C" void amplifier_CCanToyotaLandCruiserLz_DealAmp([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x3c9] = *param1 & 0xf;
    ((uint32_t*)self)[0x3ca] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x3cb] = param1[1] & 0xf;
    ((uint32_t*)self)[0x3cc] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x3cd] = (uint32_t)((param1[2] & 0xf) == 8);
    v1 = param1[3];
    ((uint32_t*)self)[0x3ce] = (uint32_t)v1;
    if ((uint32_t)((uint8_t*)self)[0x1054] != (uint32_t)v1) {
        ((uint8_t*)self)[0x1054] = v1;
        dependency_CCan_GotoWin(self, 0xd5);
    }
    ((uint32_t*)self)[0x3cf] = (param1[4] & 0x3f) >> 4;
    return;
}
// 0x1f7a1c CCanToyotaTd::DealAMP
extern "C" void amplifier_CCanToyotaTd_DealAMP([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x418] = 1;
    ((unsigned int*)self)[0x419] = 1;
    ((uint32_t*)self)[0x41a] = (uint32_t)(*param1 >> 4);
    ((uint32_t*)self)[0x41b] = *param1 & 0xf;
    ((uint32_t*)self)[0x41c] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x41d] = param1[1] & 0xf;
    ((uint32_t*)self)[0x41e] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x420] = (uint32_t)((param1[2] & 0xf) == 8);
    ((uint32_t*)self)[0x41f] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x421] = param1[4] & 1;
    return;
}
// 0x1f857e CCanToyotaTd::AmpSet
extern "C" void amplifier_CCanToyotaTd_AmpSet([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    if (param1 == 3) {
        param2 = (param2) ? 8 : 1;
    }
    commandAmp(self, 0x84, param1, param2);
    return;
}
