// Profile queries from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/QuerySenders.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" unsigned __aeabi_uidiv(unsigned, unsigned);

template <unsigned Offset, unsigned Size, class T> static uint64_t senderPart(const T& value) {
    static_assert(Offset + Size <= sizeof(T));
    uint64_t out = 0;
    std::memcpy(&out, reinterpret_cast<const uint8_t*>(&value) + Offset, Size);
    return out;
}
template <unsigned Offset, unsigned Size, class T, class V>
static void senderStore(T& value, V part) {
    static_assert(Offset + Size <= sizeof(T));
    const uint64_t bits = static_cast<uint64_t>(part);
    std::memcpy(reinterpret_cast<uint8_t*>(&value) + Offset, &bits, Size);
}
template <unsigned High, unsigned Low, class H, class L>
static uint64_t senderConcat(H high, L low) {
    static_assert(High + Low <= 8);
    return ((uint64_t(high) & ((uint64_t(1) << (High * 8)) - 1)) << (Low * 8)) |
           (uint64_t(low) & ((uint64_t(1) << (Low * 8)) - 1));
}
template <unsigned Size, class T> static uint64_t senderSub(T value, unsigned offset) {
    uint64_t bits = 0;
    std::memcpy(&bits, &value, sizeof(T));
    return (bits >> (offset * 8)) & ((uint64_t(1) << (Size * 8)) - 1);
}
using SenderDataFn = unsigned (*)(void*, unsigned, void*, unsigned);
[[maybe_unused]] static SenderDataFn senderSendFunction(void* self) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x2c), 4);
    return reinterpret_cast<SenderDataFn>(target);
}
[[maybe_unused]] static unsigned senderIndirect(SenderDataFn function, void* self, unsigned command,
                                                void* data, unsigned length) {
    return function(self, command, data, length);
}
using SenderCommand2Fn = void (*)(void*, unsigned, unsigned char, unsigned char);
[[maybe_unused]] static SenderCommand2Fn senderCommand2Function(void* self) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x34), 4);
    return reinterpret_cast<SenderCommand2Fn>(target);
}
[[maybe_unused]] static void senderCommand2(void* self, unsigned command, unsigned char a,
                                            unsigned char b) {
    senderCommand2Function(self)(self, command, a, b);
}
[[maybe_unused]] static void senderCommand1(void* self, unsigned command, unsigned char a) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x30), 4);
    reinterpret_cast<void (*)(void*, unsigned, unsigned char)>(target)(self, command, a);
}
[[maybe_unused]] static void senderCommand3(void* self, unsigned command, unsigned char a,
                                            unsigned char b, unsigned char c) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x38), 4);
    reinterpret_cast<void (*)(void*, unsigned, unsigned char, unsigned char, unsigned char)>(
        target)(self, command, a, b, c);
}
[[maybe_unused]] static void senderCommand4(void* self, unsigned command, unsigned char a,
                                            unsigned char b, unsigned char c, unsigned char d) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x3c), 4);
    reinterpret_cast<void (*)(void*, unsigned, unsigned char, unsigned char, unsigned char,
                              unsigned char)>(target)(self, command, a, b, c, d);
}
[[maybe_unused]] static void senderVirtualQuery4(void* self, unsigned char a, unsigned char b,
                                                 unsigned char c, unsigned char d) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x58), 4);
    reinterpret_cast<void (*)(void*, unsigned char, unsigned char, unsigned char, unsigned char)>(
        target)(self, a, b, c, d);
}
[[maybe_unused]] static unsigned senderTransmit(void* self, unsigned command, void* data,
                                                unsigned length) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x2c), 4);
    return reinterpret_cast<unsigned (*)(void*, unsigned, void*, unsigned)>(target)(self, command,
                                                                                    data, length);
}
[[maybe_unused]] static unsigned senderConnect(void* self) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x18), 4);
    return reinterpret_cast<unsigned (*)(void*)>(target)(self);
}

extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Can_IsAvmCamMode() __asm__("_Z16Can_IsAvmCamModev");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" void
dependency_CCanHondaOldSys_Query(void*, unsigned char,
                                 unsigned char) __asm__("_ZN15CCanHondaOldSys5QueryEhh");
extern "C" void dependency_CCanPSA_Query(void*, unsigned char,
                                         unsigned char) __asm__("_ZN7CCanPSA5QueryEhh");
extern "C" void dependency_CCanFord_Query(void*, unsigned char,
                                          unsigned char) __asm__("_ZN8CCanFord5QueryEhh");
extern "C" void dependency_CCanHyundai_Query(void*, unsigned char,
                                             unsigned char) __asm__("_ZN11CCanHyundai5QueryEhh");
extern "C" void dependency_CCanChrysler_Query(void*, unsigned char,
                                              unsigned char) __asm__("_ZN12CCanChrysler5QueryEhh");
extern "C" void
dependency_CCanBenzSmart_Query(void*, unsigned char,
                               unsigned char) __asm__("_ZN13CCanBenzSmart5QueryEhh");
extern "C" void
dependency_CCanSLOutLander_Query(void*, unsigned char,
                                 unsigned char) __asm__("_ZN15CCanSLOutLander5QueryEhh");
extern "C" void dependency_CCanZHV3_Query(void*, unsigned char) __asm__("_ZN8CCanZHV35QueryEh");
extern "C" void
dependency_CCanBMW_Mini_QueryInfo(void*, unsigned char) __asm__("_ZN12CCanBMW_Mini9QueryInfoEh");
extern "C" void dependency_CCanGeelyEC7_Query(void*, unsigned char,
                                              unsigned char) __asm__("_ZN12CCanGeelyEC75QueryEhh");
extern "C" void dependency_CCanGMC_Query(void*, unsigned char,
                                         unsigned char) __asm__("_ZN7CCanGMC5QueryEhh");
extern "C" void
dependency_CCanTouaregWc_Query(void*, unsigned char, unsigned char,
                               unsigned char) __asm__("_ZN13CCanTouaregWc5QueryEhhh");
extern "C" void dependency_CCanHanT_OD_Query(void*,
                                             unsigned char) __asm__("_ZN11CCanHanT_OD5QueryEh");
extern "C" void dependency_CCanBenzHz_Query(void*, unsigned char,
                                            unsigned char) __asm__("_ZN10CCanBenzHz5QueryEhh");
extern "C" void dependency_CCanBC_ZMYT_Query(void*,
                                             unsigned char) __asm__("_ZN11CCanBC_ZMYT5QueryEh");
extern "C" void dependency_CCanAudi_ZMYT_Query(void*,
                                               unsigned char) __asm__("_ZN13CCanAudi_ZMYT5QueryEh");
extern "C" void dependency_CCanVolvoLz_Query(void*,
                                             unsigned char) __asm__("_ZN11CCanVolvoLz5QueryEh");
extern "C" void dependency_CCanBMW_ZMYT_Query(void*,
                                              unsigned char) __asm__("_ZN12CCanBMW_ZMYT5QueryEh");
extern "C" void
dependency_CCanNissanRzc_Query(void*, unsigned char,
                               unsigned char) __asm__("_ZN13CCanNissanRzc5QueryEhh");
extern "C" void dependency_CCanLexusLz_Query(void*, unsigned char,
                                             unsigned char) __asm__("_ZN11CCanLexusLz5QueryEhh");
extern "C" void
dependency_CCanLexus_ZMYT_Query(void*, unsigned char) __asm__("_ZN14CCanLexus_ZMYT5QueryEh");
extern "C" void dependency_CCanBencRzc_Query(void*, unsigned char,
                                             unsigned char) __asm__("_ZN11CCanBencRzc5QueryEhh");
extern "C" void dependency_CCanPorsCheLz_Query(void*,
                                               unsigned char) __asm__("_ZN13CCanPorsCheLz5QueryEh");
extern "C" void
dependency_CCanLexusH_ZMYT_Query(void*, unsigned char) __asm__("_ZN15CCanLexusH_ZMYT5QueryEh");
extern "C" void dependency_CCanSubuarXp_Query(void*, unsigned char,
                                              unsigned char) __asm__("_ZN12CCanSubuarXp5QueryEhh");
extern "C" void
dependency_CCanLandRoverZmyt_Query(void*, unsigned char) __asm__("_ZN17CCanLandRoverZmyt5QueryEh");
extern "C" void
dependency_CCanCheryTiggoXp_Query(void*, unsigned char,
                                  unsigned char) __asm__("_ZN16CCanCheryTiggoXp5QueryEhh");
extern "C" void dependency_CCanRenaulKoleosBaogu_Query(void*, unsigned char, unsigned char) __asm__(
    "_ZN21CCanRenaulKoleosBaogu5QueryEhh");
extern "C" void dependency_CCanLexushLz_Query(void*, unsigned char,
                                              unsigned char) __asm__("_ZN12CCanLexushLz5QueryEhh");
extern "C" void dependency_CCanNissanBnr_Query(void*,
                                               unsigned char) __asm__("_ZN13CCanNissanBnr5QueryEh");
extern "C" void dependency_CCanBwmMiniLz_Query(void*,
                                               unsigned char) __asm__("_ZN13CCanBwmMiniLz5QueryEh");
extern "C" void dependency_CCanJaguarLz_Query(void*,
                                              unsigned char) __asm__("_ZN12CCanJaguarLz5QueryEh");
extern "C" void dependency_CCanCadillacEscaladeOd_Query(void*, unsigned char) __asm__(
    "_ZN22CCanCadillacEscaladeOd5QueryEh");
extern "C" void
dependency_CCan_CCPoer_Lz_Query(void*, unsigned char) __asm__("_ZN14CCan_CCPoer_Lz5QueryEh");
extern "C" void
dependency_CCanBmwMiniOd_QueryData(void*, unsigned char,
                                   unsigned char) __asm__("_ZN13CCanBmwMiniOd9QueryDataEhh");
extern "C" void
dependency_CCanJaguar2Lz_Query(void*, unsigned char,
                               unsigned char) __asm__("_ZN13CCanJaguar2Lz5QueryEhh");
extern "C" void
dependency_CCanToyotaRdw_Query(void*, unsigned char,
                               unsigned char) __asm__("_ZN13CCanToyotaRdw5QueryEhh");
extern "C" void dependency_CCanFiatDj_Query(void*,
                                            unsigned char) __asm__("_ZN10CCanFiatDj5QueryEh");
extern "C" void
dependency_CCanToyotaPriusLz_Query(void*, unsigned char,
                                   unsigned char) __asm__("_ZN17CCanToyotaPriusLz5QueryEhh");
extern "C" void
dependency_CCanToyotaBnr_Query(void*, unsigned char,
                               unsigned char) __asm__("_ZN13CCanToyotaBnr5QueryEhh");
extern "C" void
dependency_CCanLandRover_Rzc_Query(void*, unsigned char,
                                   unsigned char) __asm__("_ZN17CCanLandRover_Rzc5QueryEhh");
extern "C" void dependency_CCanBzC200Lz_Query(void*, unsigned char,
                                              unsigned char) __asm__("_ZN12CCanBzC200Lz5QueryEhh");
extern "C" void
dependency_CCanFordRp3Xp_Query(void*, unsigned char,
                               unsigned char) __asm__("_ZN13CCanFordRp3Xp5QueryEhh");
extern "C" void dependency_CCanLandRoverFreelander_Lz_Query(void*, unsigned char) __asm__(
    "_ZN26CCanLandRoverFreelander_Lz5QueryEh");
extern "C" void
dependency_CCanToyotaAlphaTy_Query(void*, unsigned char) __asm__("_ZN17CCanToyotaAlphaTy5QueryEh");
extern "C" void dependency_CCanAudi2Lz_Query(void*,
                                             unsigned char) __asm__("_ZN11CCanAudi2Lz5QueryEh");
extern "C" void
dependency_CCanMaserati13_19Lz_Query(void*,
                                     unsigned char) __asm__("_ZN19CCanMaserati13_19Lz5QueryEh");
extern "C" void
dependency_CCanMaserati04_12Lz_Query(void*,
                                     unsigned char) __asm__("_ZN19CCanMaserati04_12Lz5QueryEh");
extern "C" void
dependency_CCanBenzVitoLz_Query(void*, unsigned char,
                                unsigned char) __asm__("_ZN14CCanBenzVitoLz5QueryEhh");
extern "C" void
dependency_CCanBenzVitoMrw_Query(void*, unsigned char) __asm__("_ZN15CCanBenzVitoMrw5QueryEh");
extern "C" void dependency_CCanToyotaMrw_Query(void*,
                                               unsigned char) __asm__("_ZN13CCanToyotaMrw5QueryEh");
extern "C" void
dependency_CCanBenzSpinterMrw_Query(void*,
                                    unsigned char) __asm__("_ZN18CCanBenzSpinterMrw5QueryEh");
extern "C" void
dependency_CCanGeelyBoyOd_Query(void*, unsigned char,
                                unsigned char) __asm__("_ZN14CCanGeelyBoyOd5QueryEhh");
extern "C" void
dependency_CCanPorscheMrw_Query(void*, unsigned char) __asm__("_ZN14CCanPorscheMrw5QueryEh");
extern "C" void dependency_CCanNissanBy_Query(void*, unsigned char,
                                              unsigned char) __asm__("_ZN12CCanNissanBy5QueryEhh");
extern "C" void dependency_CCanToyotaLandCruiserLz_Query(
    void*, unsigned char, unsigned char) __asm__("_ZN23CCanToyotaLandCruiserLz5QueryEhh");
extern "C" void
dependency_CCanFordMustangLz_Query(void*, unsigned char,
                                   unsigned char) __asm__("_ZN17CCanFordMustangLz5QueryEhh");
extern "C" void
dependency_CCan_BaicQd_Fl_Query(void*, unsigned char) __asm__("_ZN14CCan_BaicQd_Fl5QueryEh");
extern "C" void
dependency_CCanAlfaRomeoLz_Query(void*, unsigned char,
                                 unsigned char) __asm__("_ZN15CCanAlfaRomeoLz5QueryEhh");
extern "C" void
dependency_CCanBaicYxX5Ts_Query(void*, unsigned char,
                                unsigned char) __asm__("_ZN14CCanBaicYxX5Ts5QueryEhh");
extern "C" void dependency_CCanNissanInfiniti2Lz_Query(void*, unsigned char, unsigned char) __asm__(
    "_ZN21CCanNissanInfiniti2Lz5QueryEhh");
extern "C" void
dependency_CCanSLOutLanderYs_Query(void*, unsigned char,
                                   unsigned char) __asm__("_ZN17CCanSLOutLanderYs5QueryEhh");
extern "C" void
dependency_CCanLandRover2Lz_Query(void*, unsigned char,
                                  unsigned char) __asm__("_ZN16CCanLandRover2Lz5QueryEhh");
extern "C" void dependency_CCanToyotaTs_Query(void*, unsigned char,
                                              unsigned char) __asm__("_ZN12CCanToyotaTs5QueryEhh");
extern "C" void
dependency_CCanNissanTeanaLz_Query(void*, unsigned char,
                                   unsigned char) __asm__("_ZN17CCanNissanTeanaLz5QueryEhh");
extern "C" void
dependency_CCanHondaCivicLz_Query(void*, unsigned char,
                                  unsigned char) __asm__("_ZN16CCanHondaCivicLz5QueryEhh");
extern "C" void
dependency_CCan_Naveco_Ts_Query(void*, unsigned char,
                                unsigned char) __asm__("_ZN14CCan_Naveco_Ts5QueryEhh");
extern "C" void dependency_CCanToyotaTd_Query(void*, unsigned char,
                                              unsigned char) __asm__("_ZN12CCanToyotaTd5QueryEhh");
extern "C" void
dependency_CCanInfinitiRzc_Query(void*, unsigned char,
                                 unsigned char) __asm__("_ZN15CCanInfinitiRzc5QueryEhh");
extern "C" void dependency_CCanZxAutoOD_Query(void*,
                                              unsigned char) __asm__("_ZN12CCanZxAutoOD5QueryEh");
extern "C" void
dependency_CCanNissanCimaLz_Query(void*, unsigned char,
                                  unsigned char) __asm__("_ZN16CCanNissanCimaLz5QueryEhh");
extern "C" void dependency_CCanFotonOd_Query(void*,
                                             unsigned char) __asm__("_ZN11CCanFotonOd5QueryEh");
// 0xca110 CCanVolkswagen::QueryEPS
extern "C" void query_sender_CCanVolkswagen_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x424] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x424] = v1;
        v3 = 0x26;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x11e7b2 CCanGolfBase::QueryEPS
extern "C" void query_sender_CCanGolfBase_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 0x29;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x1209bc CCanHondaOldSys::Query
extern "C" void query_sender_CCanHondaOldSys_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2) {
    ((uint8_t*)self)[0xa1d] = param2;
    ((uint8_t*)self)[0xa1c] = param1;
    senderTransmit(self, 0x90, (void*)((uintptr_t)self + 0xa1c), 2);
    return;
}
// 0x1209d8 CCanHondaOldSys::QueryEPS
extern "C" void query_sender_CCanHondaOldSys_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x3e1] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x3e1] = v1;
        dependency_CCanHondaOldSys_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x121e40 CCanHondaDA::QueryEPS
extern "C" void query_sender_CCanHondaDA_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 0x29;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x1232ee CCanNissan::Query
extern "C" void query_sender_CCanNissan_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x90, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x12640e CCanAccord::QueryEPS
extern "C" void query_sender_CCanAccord_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 0x29;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x12789c CCanPSA::QueryEPS
extern "C" void query_sender_CCanPSA_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanPSA_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x12a3a0 CCanFord::QueryEPS
extern "C" void query_sender_CCanFord_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_CCan_GetCanSubType(self) == 0xd) &&
         (((dependency_Can_IsCamMode() || (dependency_Can_IsAvmCamMode())) &&
           (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)))) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanFord_Query(self, 0x66, 0);
        return;
    }
    return;
}
// 0x12b46e CCanHyundai::QueryEPS
extern "C" void query_sender_CCanHyundai_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_CCan_GetCanSubType(self) == 8) &&
         (((dependency_Can_IsCamMode() || (dependency_Can_IsAvmCamMode())) &&
           (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)))) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanHyundai_Query(self, 0x26, 0);
        return;
    }
    return;
}
// 0x12bd28 CCanChrysler::QueryEPS
extern "C" void query_sender_CCanChrysler_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanChrysler_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x13104c CCanMG_GS::Query
extern "C" void query_sender_CCanMG_GS_Query([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1) {
    uint8_t packet = param1;
    senderTransmit(self, 0x90, (void*)(&packet), 1);
    return;
}
// 0x131df2 CCanChryslerOther::Query
extern "C" void query_sender_CCanChryslerOther_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2,
                                                     [[maybe_unused]] unsigned char param3,
                                                     [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x90, param1, param2, param3, param4);
    return;
}
// 0x131ef6 CCanChryslerOther::QueryEPS
extern "C" void query_sender_CCanChryslerOther_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x53b2] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x53b2] = v1;
        senderVirtualQuery4(self, 0x29, 0, 0, 0);
    }
    return;
}
// 0x135204 CCanChrOthRZ::QueryEPS
extern "C" void query_sender_CCanChrOthRZ_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x53b2] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x53b2] = v1;
        senderVirtualQuery4(self, 9, 0, 0, 0);
    }
    return;
}
// 0x137eb8 CCanBenzSmart::QueryEps
extern "C" void query_sender_CCanBenzSmart_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x113] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBenzSmart_Query(self, 0x26, 0);
        return;
    }
    return;
}
// 0x13ce2a CCanHM_M5::Query
extern "C" void query_sender_CCanHM_M5_Query([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x82, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x1404b0 CCanSLOutLander::QueryEps
extern "C" void query_sender_CCanSLOutLander_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanSLOutLander_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x14205c CCanZHV3::QueryEPS
extern "C" void query_sender_CCanZHV3_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanZHV3_Query(self, 10);
        return;
    }
    return;
}
// 0x1441d6 CCanDoblo::Query
extern "C" void query_sender_CCanDoblo_Query([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2,
                                             [[maybe_unused]] unsigned char param3,
                                             [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x90, param1, param2, param3, param4);
    return;
}
// 0x1451bc CCanBMW_Mini::QueryEps
extern "C" void query_sender_CCanBMW_Mini_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((!*(char*)((uintptr_t)self + 0x41618)) && (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBMW_Mini_QueryInfo(self, 0x24);
        return;
    }
    return;
}
// 0x147656 CCanDffg::Query
extern "C" void query_sender_CCanDffg_Query([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1495fc CCanGeelyEC7::Query
extern "C" void query_sender_CCanGeelyEC7_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x90, (void*)(&v1), 2);
    dependency_Sleep(0x14);
    return;
}
// 0x14961a CCanGeelyEC7::QueryEps
extern "C" void query_sender_CCanGeelyEC7_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanGeelyEC7_Query(self, 0x30, 0);
        return;
    }
    return;
}
// 0x14e7b4 CCanHM_FML::Query
extern "C" void query_sender_CCanHM_FML_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x14fe98 CCanHT_X7::Query
extern "C" void query_sender_CCanHT_X7_Query([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1512e6 CCanGmSb::QueryEps
extern "C" void query_sender_CCanGmSb_QueryEps([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<uint32_t(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        v3[0] = 0;
        senderTransmit(self, 0x8a, (void*)(v3), 1);
    }
    return;
}
// 0x152722 CCanGeelyBoy::Query
extern "C" void query_sender_CCanGeelyBoy_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x90, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x152ffc CCanDfJyX5::Query
extern "C" void query_sender_CCanDfJyX5_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1544fa CCanAccordXbs::QueryEPS
extern "C" void query_sender_CCanAccordXbs_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 5;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x8d, (void*)(&v3), 2);
    }
    return;
}
// 0x155492 CCanBaicEC180::Query
extern "C" void query_sender_CCanBaicEC180_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x15634a CCanAccordLowXbs::QueryEPS
extern "C" void query_sender_CCanAccordLowXbs_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 6;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x83, (void*)(&v3), 2);
    }
    return;
}
// 0x15a452 CCanMZD_CX5::Query
extern "C" void query_sender_CCanMZD_CX5_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x15a990 CCanToyotaSpy::QueryEPS
extern "C" void query_sender_CCanToyotaSpy_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x453] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x453] = v1;
        v3 = 0x26;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x15e212 CCanCadillacWithCD::Query
extern "C" void query_sender_CCanCadillacWithCD_Query([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    uint8_t packet = param1;
    senderTransmit(self, 0x90, (void*)(&packet), 1);
    return;
}
// 0x15eafa CCanObd::Query
extern "C" void query_sender_CCanObd_Query([[maybe_unused]] void* self,
                                           [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x161024 CCanGolfBaseXp::QueryEPS
extern "C" void query_sender_CCanGolfBaseXp_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 0x29;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x161d40 CCanGMC::QueryEPS
extern "C" void query_sender_CCanGMC_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanGMC_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x166856 CCanTouaregWc::QueryEps
extern "C" void query_sender_CCanTouaregWc_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x113] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanTouaregWc_Query(self, 5, 1, 0x11);
        return;
    }
    return;
}
// 0x166e16 CCanQorosDj::Query
extern "C" void query_sender_CCanQorosDj_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1695d8 CCanHanT_OD::Query
extern "C" void query_sender_CCanHanT_OD_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1695ec CCanHanT_OD::QueryEps
extern "C" void query_sender_CCanHanT_OD_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x113] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanHanT_OD_Query(self, 0x29);
        return;
    }
    return;
}
// 0x169e5c CCanBenzHz::QueryEps
extern "C" void query_sender_CCanBenzHz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBenzHz_Query(self, 0x24, 0);
        return;
    }
    return;
}
// 0x16bf36 CCanBC_ZMYT::Query
extern "C" void query_sender_CCanBC_ZMYT_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x16bf4a CCanBC_ZMYT::QueryEps
extern "C" void query_sender_CCanBC_ZMYT_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((!((char*)self)[0x1099]) && (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBC_ZMYT_Query(self, 10);
        return;
    }
    return;
}
// 0x174430 CCanLandWindRzc::Query
extern "C" void query_sender_CCanLandWindRzc_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x179748 CCanGmWc::Query
extern "C" void query_sender_CCanGmWc_Query([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2,
                                            [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x60, param1, param2, param3);
    return;
}
// 0x17a322 CCanAudi_ZMYT::Query
extern "C" void query_sender_CCanAudi_ZMYT_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x17a336 CCanAudi_ZMYT::QueryEps
extern "C" void query_sender_CCanAudi_ZMYT_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((!((char*)self)[0xf95]) && (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanAudi_ZMYT_Query(self, 5);
        return;
    }
    return;
}
// 0x17b9ec CCanCCWc::Query
extern "C" void query_sender_CCanCCWc_Query([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2,
                                            [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x17bfbc CCanDffgS560::Query
extern "C" void query_sender_CCanDffgS560_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x17d78c CCanHondaWc::Query
extern "C" void query_sender_CCanHondaWc_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2,
                                               [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x17f4aa CCanFordWc::Query
extern "C" void query_sender_CCanFordWc_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x17fb14 CCanBJ20Wc::Query
extern "C" void query_sender_CCanBJ20Wc_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x180234 CCanDFWc::Query
extern "C" void query_sender_CCanDFWc_Query([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2,
                                            [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x180a02 CCanChanACs75Wc::Query
extern "C" void query_sender_CCanChanACs75Wc_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2,
                                                   [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x183f98 CCanMzdWc::Query
extern "C" void query_sender_CCanMzdWc_Query([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2,
                                             [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1850b0 CCanVenuciaWc::Query
extern "C" void query_sender_CCanVenuciaWc_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x188e8c CCanChryslerCompassWc::Query
extern "C" void query_sender_CCanChryslerCompassWc_Query([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char param1,
                                                         [[maybe_unused]] unsigned char param2) {
    senderCommand3(self, 0x6a, 5, param1, param2);
    return;
}
// 0x1895bc CCanCcH2Wc::Query
extern "C" void query_sender_CCanCcH2Wc_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x189904 CCanVolvoLz::QueryEPS
extern "C" void query_sender_CCanVolvoLz_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanVolvoLz_Query(self, 10);
        return;
    }
    return;
}
// 0x18a0c0 CCanBMW_ZMYT::Query
extern "C" void query_sender_CCanBMW_ZMYT_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x18a0d4 CCanBMW_ZMYT::QueryEps
extern "C" void query_sender_CCanBMW_ZMYT_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((!((char*)self)[0xf39]) && (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBMW_ZMYT_Query(self, 0x18);
        return;
    }
    return;
}
// 0x18aaba CCanSailRwMgWc::Query
extern "C" void query_sender_CCanSailRwMgWc_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18b4a8 CCanBydWc::Query
extern "C" void query_sender_CCanBydWc_Query([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2,
                                             [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18c15a CCanCheryWc::Query
extern "C" void query_sender_CCanCheryWc_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2,
                                               [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18d00e CCanBaoJunWc::Query
extern "C" void query_sender_CCanBaoJunWc_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2,
                                                [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18d56a CCanTeanaOldWc::Query
extern "C" void query_sender_CCanTeanaOldWc_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18d802 CCanCcH1Wc::Query
extern "C" void query_sender_CCanCcH1Wc_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18e4d8 CCanX40Wc::Query
extern "C" void query_sender_CCanX40Wc_Query([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2,
                                             [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18ea34 CCanB502016Wc::Query
extern "C" void query_sender_CCanB502016Wc_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18f016 CCanX802017Wc::Query
extern "C" void query_sender_CCanX802017Wc_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18f958 CCanHmV70Wc::Query
extern "C" void query_sender_CCanHmV70Wc_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2,
                                               [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x18fc76 CCanHmFmlWc::Query
extern "C" void query_sender_CCanHmFmlWc_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2,
                                               [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x19206c CCanBaicHsS6Wc::Query
extern "C" void query_sender_CCanBaicHsS6Wc_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x192c88 CCanProscheOd::QueryEPS
extern "C" void query_sender_CCanProscheOd_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 0x29;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x194294 CCanNissanRzc::Query
extern "C" void query_sender_CCanNissanRzc_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x90, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x1942da CCanNissanRzc::QueryEps
extern "C" void query_sender_CCanNissanRzc_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanNissanRzc_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x196a78 CCanLexusLz::QueryEps
extern "C" void query_sender_CCanLexusLz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanLexusLz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x197636 CCanLexus_ZMYT::Query
extern "C" void query_sender_CCanLexus_ZMYT_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x19764a CCanLexus_ZMYT::QueryEps
extern "C" void query_sender_CCanLexus_ZMYT_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((!((char*)self)[0x1054]) && (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanLexus_ZMYT_Query(self, 0x24);
        return;
    }
    return;
}
// 0x19a868 CCanHanTang_ElectCar::Query
extern "C" void query_sender_CCanHanTang_ElectCar_Query([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x19b7b8 CCanBencRzc::QueryEps
extern "C" void query_sender_CCanBencRzc_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBencRzc_Query(self, 0x26, 0);
        return;
    }
    return;
}
// 0x19be8e CCanChanAWc::Query
extern "C" void query_sender_CCanChanAWc_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2,
                                               [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x19dcf2 CCanVenuciaM50vWc::Query
extern "C" void query_sender_CCanVenuciaM50vWc_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2,
                                                     [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x19e532 CCanVenuciaM50fWc::Query
extern "C" void query_sender_CCanVenuciaM50fWc_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2,
                                                     [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x19e9b6 CCanChanACx70Wc::Query
extern "C" void query_sender_CCanChanACx70Wc_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2,
                                                   [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x19f222 CCanPorsCheLz::QueryEPS
extern "C" void query_sender_CCanPorsCheLz_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanPorsCheLz_Query(self, 10);
        return;
    }
    return;
}
// 0x1a0674 CCanJiangling_Myx::Query
extern "C" void query_sender_CCanJiangling_Myx_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1a1c4a CCanCcHfDj::Query
extern "C" void query_sender_CCanCcHfDj_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1a326c CCanZHWc::Query
extern "C" void query_sender_CCanZHWc_Query([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1,
                                            [[maybe_unused]] unsigned char param2,
                                            [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1a3c24 CCanNissanRich6Wc::Query
extern "C" void query_sender_CCanNissanRich6Wc_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2,
                                                     [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1a567e CCanBydM6Dj::Query
extern "C" void query_sender_CCanBydM6Dj_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1a8442 CCanMgZsWc::Query
extern "C" void query_sender_CCanMgZsWc_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1a9fd6 CCanChanACos1Wc::Query
extern "C" void query_sender_CCanChanACos1Wc_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1,
                                                   [[maybe_unused]] unsigned char param2,
                                                   [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1abd82 CCanDfJyX5Wc::Query
extern "C" void query_sender_CCanDfJyX5Wc_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2,
                                                [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1ac3c2 CCanBlsuOd::Query
extern "C" void query_sender_CCanBlsuOd_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1ad02c CCanMZD_Rzc::Query
extern "C" void query_sender_CCanMZD_Rzc_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1adeae CCanAccord8_Xbs::Query
extern "C" void query_sender_CCanAccord8_Xbs_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1b157e CCanBydRsw::Query
extern "C" void query_sender_CCanBydRsw_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3,
                                              [[maybe_unused]] unsigned char param4) {
    senderCommand4(self, 0x90, param1, param2, param3, param4);
    return;
}
// 0x1b2ce6 CCanAccord_Bnr::QueryEPS
extern "C" void query_sender_CCanAccord_Bnr_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 0x29;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x1b44b2 CCanLandWind_OD::Query
extern "C" void query_sender_CCanLandWind_OD_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1b506c CCanLexusH_ZMYT::Query
extern "C" void query_sender_CCanLexusH_ZMYT_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1b5080 CCanLexusH_ZMYT::QueryEps
extern "C" void query_sender_CCanLexusH_ZMYT_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((!((char*)self)[0xf98]) && (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanLexusH_ZMYT_Query(self, 0x24);
        return;
    }
    return;
}
// 0x1b55b0 CCanBmw2_Lz::Query
extern "C" void query_sender_CCanBmw2_Lz_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1b5cd2 CCanTaTaWc::Query
extern "C" void query_sender_CCanTaTaWc_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1b5ff2 CCanEhs3T3::Query
extern "C" void query_sender_CCanEhs3T3_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1b65bc CCanMahindraWc::Query
extern "C" void query_sender_CCanMahindraWc_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1) {
    senderCommand3(self, 0x6a, 5, 1, param1);
    return;
}
// 0x1b7f62 CCanPsaScrRzc::Query
extern "C" void query_sender_CCanPsaScrRzc_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x8f, (void*)(&v1), 1);
    return;
}
// 0x1b89e2 CCanSubuarXp::Query
extern "C" void query_sender_CCanSubuarXp_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x90, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x1b8a00 CCanSubuarXp::QueryEPS
extern "C" void query_sender_CCanSubuarXp_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanSubuarXp_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1b8dd4 CCanB30T3::Query
extern "C" void query_sender_CCanB30T3_Query([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1b91ea CCanKaWeiWc::Query
extern "C" void query_sender_CCanKaWeiWc_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1,
                                               [[maybe_unused]] unsigned char param2,
                                               [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1b9ffc CCanHondaDARzc::QueryEPS
extern "C" void query_sender_CCanHondaDARzc_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        v3 = 0x29;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x1bb9a4 CCanLandRoverZmyt::Query
extern "C" void query_sender_CCanLandRoverZmyt_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1bb9b8 CCanLandRoverZmyt::QueryEps
extern "C" void query_sender_CCanLandRoverZmyt_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((!((char*)self)[0x10a5]) && (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanLandRoverZmyt_Query(self, 0x24);
        return;
    }
    return;
}
// 0x1bc086 CCanWeiChaiWc::Query
extern "C" void query_sender_CCanWeiChaiWc_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1becaa CCanAudiWithCd_Lz::Query
extern "C" void query_sender_CCanAudiWithCd_Lz_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1bf54c CCanT3Fl::Query
extern "C" void query_sender_CCanT3Fl_Query([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x25, (void*)(&v1), 1);
    return;
}
// 0x1c05ce CCanCheryTiggoXp::QueryEPS
extern "C" void query_sender_CCanCheryTiggoXp_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanCheryTiggoXp_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1c0c82 CCanCrownhWc::Query
extern "C" void query_sender_CCanCrownhWc_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2,
                                                [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1c176a CCanAudiWithCdXbs::Query
extern "C" void query_sender_CCanAudiWithCdXbs_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1c2224 CCanMitSubishiOutLanderWc::Query
extern "C" void query_sender_CCanMitSubishiOutLanderWc_Query(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1c328a CCanRenaulKoleosBaogu::QueryEPS
extern "C" void query_sender_CCanRenaulKoleosBaogu_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanRenaulKoleosBaogu_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1c5082 CCanInfinitiWc::Query
extern "C" void query_sender_CCanInfinitiWc_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2,
                                                  [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1c7240 CCanSaicAllWc::Query
extern "C" void query_sender_CCanSaicAllWc_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1ca95e CCanNeZaFl::Query
extern "C" void query_sender_CCanNeZaFl_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] int param1,
                                              [[maybe_unused]] int param2) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v2 = *reinterpret_cast<char*>(stackStorage + 3);

    v1 = senderConcat<1, 1>((int8_t)param2, (int8_t)param1);
    v2 = (int8_t)((uint32_t)param1 >> 0x18);
    v1 = senderConcat<1, 2>((int8_t)((uint32_t)param2 >> 8), v1);
    senderTransmit(self, 99, (void*)(&v1), 3);
    return;
}
// 0x1cbde2 CCanLexushLz::QueryEps
extern "C" void query_sender_CCanLexushLz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanLexushLz_Query(self, 0x35, 0);
        return;
    }
    return;
}
// 0x1cf190 CCanNissanBnr::Query
extern "C" void query_sender_CCanNissanBnr_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    dependency_Sleep(0x32);
    return;
}
// 0x1cf1aa CCanNissanBnr::QueryEPS
extern "C" void query_sender_CCanNissanBnr_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanNissanBnr_Query(self, 0x29);
        return;
    }
    return;
}
// 0x1d036e CCanOpelAntaraLz::Query
extern "C" void query_sender_CCanOpelAntaraLz_Query([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1d13ca CCanLandRover_Lz::Query
extern "C" void query_sender_CCanLandRover_Lz_Query([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1d3088 CCanBwmMiniLz::Query
extern "C" void query_sender_CCanBwmMiniLz_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1d309c CCanBwmMiniLz::QueryEps
extern "C" void query_sender_CCanBwmMiniLz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBwmMiniLz_Query(self, 0x23);
        return;
    }
    return;
}
// 0x1d4664 CCanJaguarLz::QueryEps
extern "C" void query_sender_CCanJaguarLz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanJaguarLz_Query(self, 10);
        return;
    }
    return;
}
// 0x1d558a CCanUazWc::Query
extern "C" void query_sender_CCanUazWc_Query([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char param1,
                                             [[maybe_unused]] unsigned char param2,
                                             [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1d5b3c CCanCadillacEscaladeOd::QueryEps
extern "C" void query_sender_CCanCadillacEscaladeOd_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanCadillacEscaladeOd_Query(self, 0x26);
        return;
    }
    return;
}
// 0x1d6026 CCan_CCPoer_Lz::Query
extern "C" void query_sender_CCan_CCPoer_Lz_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1d603a CCan_CCPoer_Lz::QueryEps
extern "C" void query_sender_CCan_CCPoer_Lz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCan_CCPoer_Lz_Query(self, 5);
        return;
    }
    return;
}
// 0x1d6f4e CCanBmwMiniOd::QueryEPS
extern "C" void query_sender_CCanBmwMiniOd_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBmwMiniOd_QueryData(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1d7a3e CCanJiMaiFl::Query
extern "C" void query_sender_CCanJiMaiFl_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1d89da CCanJaguar2Lz::QueryEps
extern "C" void query_sender_CCanJaguar2Lz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanJaguar2Lz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1d9bee CCanToyotaRdw::QueryEps
extern "C" void query_sender_CCanToyotaRdw_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanToyotaRdw_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1da576 CCan_SGMW_Fl::Query
extern "C" void query_sender_CCan_SGMW_Fl_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1dadca CCanFiatDj::Query
extern "C" void query_sender_CCanFiatDj_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1dadde CCanFiatDj::QueryEps
extern "C" void query_sender_CCanFiatDj_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanFiatDj_Query(self, 0x26);
        return;
    }
    return;
}
// 0x1db872 CCanToyotaPriusLz::QueryEps
extern "C" void query_sender_CCanToyotaPriusLz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanToyotaPriusLz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1dc340 CCanHondaSpiriorLz::QueryEPS
extern "C" void query_sender_CCanHondaSpiriorLz_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 0x6404;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x91, (void*)(&v3), 2);
    }
    return;
}
// 0x1dd100 CCanToyotaBnr::QueryEPS
extern "C" void query_sender_CCanToyotaBnr_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanToyotaBnr_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1ddc44 CCanLandRover_Rzc::QueryEPS
extern "C" void query_sender_CCanLandRover_Rzc_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanLandRover_Rzc_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1de39a CCanBzC200Lz::QueryEps
extern "C" void query_sender_CCanBzC200Lz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBzC200Lz_Query(self, 0xd, 0);
        return;
    }
    return;
}
// 0x1dee36 CCanFordTransitOd::Query
extern "C" void query_sender_CCanFordTransitOd_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1e0366 CCanFordRp3Xp::QueryEPS
extern "C" void query_sender_CCanFordRp3Xp_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanFordRp3Xp_Query(self, 0x26, 0);
        return;
    }
    return;
}
// 0x1e0a9a CCanBaicYuanbaoFl::Query
extern "C" void query_sender_CCanBaicYuanbaoFl_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1e1068 CCanHondaAccord9Dj::QueryEPS
extern "C" void query_sender_CCanHondaAccord9Dj_QueryEPS([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v4 = self;
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        v3 = 0x26;
        ((uint32_t*)self)[0x113] = v1;
        senderTransmit(self, 0x90, (void*)(&v3), 2);
    }
    return;
}
// 0x1e158c CCanLandRoverFreelander_Lz::Query
extern "C" void
query_sender_CCanLandRoverFreelander_Lz_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1e15a0 CCanLandRoverFreelander_Lz::QueryEps
extern "C" void query_sender_CCanLandRoverFreelander_Lz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanLandRoverFreelander_Lz_Query(self, 10);
        return;
    }
    return;
}
// 0x1e21d4 CCanToyotaAlphaTy::Query
extern "C" void query_sender_CCanToyotaAlphaTy_Query([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1e223c CCanToyotaAlphaTy::QueryEps
extern "C" void query_sender_CCanToyotaAlphaTy_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanToyotaAlphaTy_Query(self, 5);
        return;
    }
    return;
}
// 0x1e2d3a CCanAudi2Lz::Query
extern "C" void query_sender_CCanAudi2Lz_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1e2d4e CCanAudi2Lz::QueryEps
extern "C" void query_sender_CCanAudi2Lz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanAudi2Lz_Query(self, 5);
        return;
    }
    return;
}
// 0x1e37e0 CCanMaserati13_19Lz::QueryEps
extern "C" void query_sender_CCanMaserati13_19Lz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanMaserati13_19Lz_Query(self, 10);
        return;
    }
    return;
}
// 0x1e4126 CCanMaserati04_12Lz::QueryEps
extern "C" void query_sender_CCanMaserati04_12Lz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanMaserati04_12Lz_Query(self, 10);
        return;
    }
    return;
}
// 0x1e4b5c CCanBenzVitoLz::QueryEps
extern "C" void query_sender_CCanBenzVitoLz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBenzVitoLz_Query(self, 0x24, 0);
        return;
    }
    return;
}
// 0x1e5808 CCanBenzVitoMrw::Query
extern "C" void query_sender_CCanBenzVitoMrw_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1e584a CCanBenzVitoMrw::QueryEps
extern "C" void query_sender_CCanBenzVitoMrw_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBenzVitoMrw_Query(self, 7);
        return;
    }
    return;
}
// 0x1e5f4a CCanToyotaMrw::Query
extern "C" void query_sender_CCanToyotaMrw_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1e5f8c CCanToyotaMrw::QueryEps
extern "C" void query_sender_CCanToyotaMrw_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanToyotaMrw_Query(self, 7);
        return;
    }
    return;
}
// 0x1e6640 CCanBenzSpinterMrw::Query
extern "C" void query_sender_CCanBenzSpinterMrw_Query([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1e6682 CCanBenzSpinterMrw::QueryEps
extern "C" void query_sender_CCanBenzSpinterMrw_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBenzSpinterMrw_Query(self, 5);
        return;
    }
    return;
}
// 0x1e6c80 CCanGeelyBoyOd::Query
extern "C" void query_sender_CCanGeelyBoyOd_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1,
                                                  [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x90, (void*)(&v1), 2);
    dependency_Sleep(0x14);
    return;
}
// 0x1e6c9e CCanGeelyBoyOd::QueryEps
extern "C" void query_sender_CCanGeelyBoyOd_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanGeelyBoyOd_Query(self, 0x30, 0);
        return;
    }
    return;
}
// 0x1e767e CCanBaicEleOd::Query
extern "C" void query_sender_CCanBaicEleOd_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1e994c CCanPorscheMrw::Query
extern "C" void query_sender_CCanPorscheMrw_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1e99b4 CCanPorscheMrw::QueryEps
extern "C" void query_sender_CCanPorscheMrw_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanPorscheMrw_Query(self, 5);
        return;
    }
    return;
}
// 0x1ea154 CCanNissanBy::Query
extern "C" void query_sender_CCanNissanBy_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1,
                                                [[maybe_unused]] unsigned char param2) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    senderStore<0, 2>(v1, senderConcat<1, 1>(param2, param1));
    v1 = (uint32_t)(uint16_t)v1;
    senderTransmit(self, 0x90, (void*)(&v1), 2);
    dependency_Sleep(0x32);
    return;
}
// 0x1ea172 CCanNissanBy::QueryEps
extern "C" void query_sender_CCanNissanBy_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanNissanBy_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1eaef4 CCanToyotaLandCruiserLz::QueryEps
extern "C" void query_sender_CCanToyotaLandCruiserLz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanToyotaLandCruiserLz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1eb534 CCanPeroduaWc::Query
extern "C" void query_sender_CCanPeroduaWc_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1ebc4c CCanNissanPatrolMrw::Query
extern "C" void query_sender_CCanNissanPatrolMrw_Query([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xff, (void*)(&v1), 1);
    return;
}
// 0x1ed080 CCanFordMustangLz::QueryEPS
extern "C" void query_sender_CCanFordMustangLz_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanFordMustangLz_Query(self, 0x35, 0);
        return;
    }
    return;
}
// 0x1edd56 CCan_BaicQd_Fl::Query
extern "C" void query_sender_CCan_BaicQd_Fl_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1edd6a CCan_BaicQd_Fl::QueryEps
extern "C" void query_sender_CCan_BaicQd_Fl_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCan_BaicQd_Fl_Query(self, 0x30);
        return;
    }
    return;
}
// 0x1ee75e CCanAlfaRomeoLz::QueryEps
extern "C" void query_sender_CCanAlfaRomeoLz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanAlfaRomeoLz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1eec28 CCanBaicYxX5Ts::QueryEps
extern "C" void query_sender_CCanBaicYxX5Ts_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanBaicYxX5Ts_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1ef43e CCan_WanXiang_Fl::Query
extern "C" void query_sender_CCan_WanXiang_Fl_Query([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1eff52 CCanNissanInfiniti2Lz::QueryEPS
extern "C" void query_sender_CCanNissanInfiniti2Lz_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x113] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanNissanInfiniti2Lz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1f0628 CCanSLOutLanderYs::QueryEps
extern "C" void query_sender_CCanSLOutLanderYs_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanSLOutLanderYs_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1f10a6 CCanLandRover2Lz::QueryEps
extern "C" void query_sender_CCanLandRover2Lz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanLandRover2Lz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1f2f10 CCanToyotaTs::QueryEps
extern "C" void query_sender_CCanToyotaTs_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsAvmCamMode()) || (dependency_Can_IsCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanToyotaTs_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1f34d8 CCanDfXnyOd::Query
extern "C" void query_sender_CCanDfXnyOd_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1f3ef8 CCanMahinddaRzc::Query
extern "C" void query_sender_CCanMahinddaRzc_Query([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1f470a CCanAudiWc::Query
extern "C" void query_sender_CCanAudiWc_Query([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char param1,
                                              [[maybe_unused]] unsigned char param2,
                                              [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1f4bac CCan_NewGoNow_Fl::Query
extern "C" void query_sender_CCan_NewGoNow_Fl_Query([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1f58f4 CCanNissanTeanaLz::QueryEPS
extern "C" void query_sender_CCanNissanTeanaLz_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x113] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanNissanTeanaLz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1f68d4 CCanHondaCivicLz::QueryEps
extern "C" void query_sender_CCanHondaCivicLz_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanHondaCivicLz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1f7240 CCan_Naveco_Ts::QueryEps
extern "C" void query_sender_CCan_Naveco_Ts_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsAvmCamMode()) || (dependency_Can_IsCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCan_Naveco_Ts_Query(self, 2, 0);
        return;
    }
    return;
}
// 0x1f859c CCanToyotaTd::QueryEPS
extern "C" void query_sender_CCanToyotaTd_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanToyotaTd_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1f99b6 CCanInfinitiRzc::QueryEps
extern "C" void query_sender_CCanInfinitiRzc_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanInfinitiRzc_Query(self, 0x30, 0);
        return;
    }
    return;
}
// 0x1faa0e CCanZxAutoOD::Query
extern "C" void query_sender_CCanZxAutoOD_Query([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1faa22 CCanZxAutoOD::QueryEps
extern "C" void query_sender_CCanZxAutoOD_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x113] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanZxAutoOD_Query(self, 0x29);
        return;
    }
    return;
}
// 0x1faffc CCanDffgSx5Xzc::Query
extern "C" void query_sender_CCanDffgSx5Xzc_Query([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    return;
}
// 0x1fc0ec CCanNissanCimaLz::QueryEPS
extern "C" void query_sender_CCanNissanCimaLz_QueryEPS([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x46U < v1)) &&
        (((int32_t*)self)[0x113] + 0x3cU < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanNissanCimaLz_Query(self, 0x29, 0);
        return;
    }
    return;
}
// 0x1fd08a CCanBaoTengWc::Query
extern "C" void query_sender_CCanBaoTengWc_Query([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1,
                                                 [[maybe_unused]] unsigned char param2,
                                                 [[maybe_unused]] unsigned char param3) {
    senderCommand3(self, 0x6a, param1, param2, param3);
    return;
}
// 0x1fd958 CCanFotonOd::Query
extern "C" void query_sender_CCanFotonOd_Query([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    [[maybe_unused]] auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0x90, (void*)(&v1), 1);
    dependency_Sleep(0x14);
    return;
}
// 0x1fd972 CCanFotonOd::QueryEps
extern "C" void query_sender_CCanFotonOd_QueryEps([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((dependency_Can_IsAvmCamMode()) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 0x82U < v1)) &&
        (((int32_t*)self)[0x113] + 100U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        dependency_CCanFotonOd_Query(self, 0x29);
        return;
    }
    return;
}
