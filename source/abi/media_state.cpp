// Source-information senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/MediaState.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" unsigned __aeabi_uidiv(unsigned, unsigned);
static const uint8_t senderBytes_2419b4[] = {1, 1, 2};
static const uint8_t senderBytes_244780[] = {1, 1, 2};
static const uint8_t senderBytes_245cf0[] = {1, 1, 2};
static const uint8_t senderBytes_246398[] = {1, 2, 3, 0, 17, 18};

[[maybe_unused]] static char* senderMutableText(const char* text) {
    return const_cast<char*>(text);
}
[[maybe_unused]] static uint64_t senderDoubleBits(double value) {
    uint64_t bits;
    std::memcpy(&bits, &value, 8);
    return bits;
}
template <class D, class F, class A = uint32_t, class B = uint32_t, class C = uint32_t,
          class E = uint32_t>
static int senderFormat(D destination, F format, A a = 0, B b = 0, C c = 0, E e = 0) {
    auto dest = reinterpret_cast<char*>(destination);
    auto fmt = reinterpret_cast<const char*>(format);
    auto w2 = (uintptr_t)a, w3 = (uintptr_t)b, w4 = (uintptr_t)c, w5 = (uintptr_t)e;
    if (std::strstr(fmt, "%s") && std::strchr(fmt, 'f')) {
        uint64_t bits = uint64_t(w4) | (uint64_t(w5) << 32);
        double value;
        std::memcpy(&value, &bits, 8);
        return std::sprintf(dest, fmt, reinterpret_cast<const char*>(w2), value);
    }
    if (std::strstr(fmt, "%s"))
        return std::sprintf(dest, fmt, reinterpret_cast<const char*>(w2), int32_t(w3));
    if (std::strchr(fmt, 'f')) {
        uint64_t bits = uint64_t(w2) | (uint64_t(w3) << 32);
        double value;
        std::memcpy(&value, &bits, 8);
        return std::sprintf(dest, fmt, value);
    }
    return std::sprintf(dest, fmt, int32_t(w2), int32_t(w3), int32_t(w4), int32_t(w5));
}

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
[[maybe_unused]] static SenderDataFn senderSendTable(uintptr_t table) {
    uintptr_t target;
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x2c), 4);
    return reinterpret_cast<SenderDataFn>(target);
}
[[maybe_unused]] static uintptr_t senderHasCallback(void* self, unsigned offset) {
    uintptr_t target;
    std::memcpy(&target, static_cast<uint8_t*>(self) + offset, 4);
    return target;
}
[[maybe_unused]] static void senderUiCallback(void* self, int value) {
    reinterpret_cast<void (*)(int)>(senderHasCallback(self, 0xb30))(value);
}
[[maybe_unused]] static unsigned senderMetadataCallback(void* self, void* buffer) {
    return reinterpret_cast<unsigned (*)(void*)>(senderHasCallback(self, 0xb44))(buffer);
}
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
[[maybe_unused]] static unsigned senderTransmit(void* self, unsigned command, void* data,
                                                unsigned length) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x2c), 4);
    return reinterpret_cast<unsigned (*)(void*, unsigned, void*, unsigned)>(target)(self, command,
                                                                                    data, length);
}
[[maybe_unused]] static unsigned senderStart(void* self) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x1c), 4);
    return reinterpret_cast<unsigned (*)(void*)>(target)(self);
}
[[maybe_unused]] static unsigned senderConnect(void* self) {
    uintptr_t table, target;
    std::memcpy(&table, self, 4);
    std::memcpy(&target, reinterpret_cast<void*>(table + 0x18), 4);
    return reinterpret_cast<unsigned (*)(void*)>(target)(self);
}

extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
uint32_t mediaState_25ad98 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ad9c = static_cast<uint32_t>(4294967295u);
uint8_t mediaState_25adc8 = static_cast<uint8_t>(255u);
uint8_t mediaState_25adc9 = static_cast<uint8_t>(255u);
int32_t mediaState_25bbb8 = static_cast<int32_t>(0u);
uint32_t mediaState_25add0 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25add4 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25bbc8 = static_cast<uint32_t>(0u);
uint32_t mediaState_25bbd0 = static_cast<uint32_t>(0u);
uint8_t mediaState_25ae08 = static_cast<uint8_t>(255u);
uint8_t mediaState_25ae28 = static_cast<uint8_t>(255u);
uint32_t mediaState_25c12c = static_cast<uint32_t>(0u);
uint32_t mediaState_25ae00 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ae04 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ae64 = static_cast<uint32_t>(255u);
uint32_t mediaState_25c0ec = static_cast<uint32_t>(0u);
uint32_t mediaState_25bf64 = static_cast<uint32_t>(0u);
uint32_t mediaState_25adc0 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25adc4 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ae2c = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ae30 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ae50 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ae54 = static_cast<uint32_t>(4294967295u);
uint8_t mediaState_25ae35 = static_cast<uint8_t>(255u);
uint8_t mediaState_25bbb4 = static_cast<uint8_t>(0u);
uint8_t mediaState_25bed0 = static_cast<uint8_t>(0u);
uint8_t mediaState_25c04c = static_cast<uint8_t>(0u);
uint8_t mediaState_25add8 = static_cast<uint8_t>(255u);
uint32_t mediaState_25adfc = static_cast<uint32_t>(4294967295u);
int32_t mediaState_25bc08 = static_cast<int32_t>(0u);
uint8_t mediaState_25adf2 = static_cast<uint8_t>(255u);
uint8_t mediaState_25adf3 = static_cast<uint8_t>(255u);
int32_t mediaState_25bc24 = static_cast<int32_t>(0u);
int32_t mediaState_25c084 = static_cast<int32_t>(0u);
uint8_t mediaState_25bc20 = static_cast<uint8_t>(0u);
uint8_t mediaState_25bc28 = static_cast<uint8_t>(0u);
uint8_t mediaState_25bc5d = static_cast<uint8_t>(0u);
uint8_t mediaState_25c080 = static_cast<uint8_t>(0u);
uint8_t mediaState_25c088 = static_cast<uint8_t>(0u);
uint8_t mediaState_25c0bd = static_cast<uint8_t>(0u);
alignas(4) uint8_t mediaState_25bc29[20] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                            0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
alignas(4) uint8_t mediaState_25bc3d[32] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                            0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
alignas(4) uint8_t mediaState_25c089[20] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                            0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
alignas(4) uint8_t mediaState_25c09d[32] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                                            0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
uint32_t mediaState_25ada0 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ada4 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ada8 = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25adac = static_cast<uint32_t>(4294967295u);
uint32_t mediaState_25ba24 = static_cast<uint32_t>(0u);
uint32_t mediaState_25ba28 = static_cast<uint32_t>(0u);
uint8_t mediaState_25adb0 = static_cast<uint8_t>(255u);
uint8_t mediaState_25adec = static_cast<uint8_t>(255u);
uint8_t mediaState_25aded = static_cast<uint8_t>(255u);
uint8_t mediaState_25adee = static_cast<uint8_t>(255u);
uint8_t mediaState_25adef = static_cast<uint8_t>(255u);
uint8_t mediaState_25adf0 = static_cast<uint8_t>(1u);
uint8_t mediaState_25adf1 = static_cast<uint8_t>(1u);
alignas(4) uint8_t mediaState_25ba2c[390] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
alignas(4) uint8_t mediaState_25bbf8[6] = {0, 0, 0, 0, 0, 0};
extern "C" uint8_t g_PowerOff;
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void dependency_CCan_GetMediaStatus(void*) __asm__("_ZN4CCan14GetMediaStatusEv");
extern "C" void dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned int dependency_CCan_GetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned int dependency_CCan_CurrenPower(void*) __asm__("_ZN4CCan11CurrenPowerEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" void dependency_GetLocalTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" unsigned char dependency_GetCans(unsigned char) __asm__("_Z7GetCansh");
extern "C" unsigned int
dependency_Can_GetMediaInfo(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
extern "C" unsigned int
dependency_Can_GetIpodInfo(void*) __asm__("_Z15Can_GetIpodInfoR11CanIpodInfo");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned int dependency_Can_IsVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" unsigned int dependency_Gan_IsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned int dependency_Can_GetFad() __asm__("_Z10Can_GetFadv");
extern "C" unsigned int dependency_Can_GetBal() __asm__("_Z10Can_GetBalv");
extern "C" unsigned int dependency_Can_GetTre() __asm__("_Z10Can_GetTrev");
extern "C" unsigned int dependency_Can_GetBass() __asm__("_Z11Can_GetBassv");
extern "C" unsigned int dependency_Can_GetDiscSta() __asm__("_Z14Can_GetDiscStav");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Can_IsAvmCamMode() __asm__("_Z16Can_IsAvmCamModev");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" void dependency_CCanVolkswagen_QueryEPS(void*) __asm__("_ZN14CCanVolkswagen8QueryEPSEv");
extern "C" unsigned int
dependency_CCanVolkswagen_SendCompass(void*) __asm__("_ZN14CCanVolkswagen11SendCompassEv");
extern "C" void dependency_CCanHondaOldSys_PlayControl(void*, unsigned char) __asm__(
    "_ZN15CCanHondaOldSys11PlayControlEh");
extern "C" unsigned int dependency_CCanHondaOldSys_SendID3(
    void*, unsigned char, const unsigned short*) __asm__("_ZN15CCanHondaOldSys7SendID3EhPKt");
extern "C" void
dependency_CCanHondaOldSys_TimeCtrl(void*, unsigned char, unsigned char, unsigned char,
                                    unsigned char) __asm__("_ZN15CCanHondaOldSys8TimeCtrlEhhhh");
extern "C" void
dependency_CCanHondaOldSys_QueryEPS(void*) __asm__("_ZN15CCanHondaOldSys8QueryEPSEv");
extern "C" unsigned int dependency_CCanNissan_SendTime(void*) __asm__("_ZN10CCanNissan8SendTimeEv");
extern "C" unsigned int
dependency_CCanNissan_SendCompass(void*) __asm__("_ZN10CCanNissan11SendCompassEv");
extern "C" void dependency_CCanNissan_CalcKeyCnt(void*) __asm__("_ZN10CCanNissan10CalcKeyCntEv");
extern "C" void dependency_CCanNissan_SendQuery(void*) __asm__("_ZN10CCanNissan9SendQueryEv");
extern "C" void dependency_CCanNissan_SendPowMode(void*) __asm__("_ZN10CCanNissan11SendPowModeEv");
extern "C" void dependency_CCanHyundai_CalcKeyCnt(void*) __asm__("_ZN11CCanHyundai10CalcKeyCntEv");
extern "C" unsigned int
dependency_CCanHyundai_SendListInfo(void*) __asm__("_ZN11CCanHyundai12SendListInfoEv");
extern "C" void dependency_CCanHyundai_SendTime(void*) __asm__("_ZN11CCanHyundai8SendTimeEv");
extern "C" void
dependency_CCanHyundai_SendPowMode(void*) __asm__("_ZN11CCanHyundai11SendPowModeEv");
extern "C" unsigned int
dependency_CCanMZD_SendHostInfo(void*) __asm__("_ZN7CCanMZD12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanRzB70_SendHostInfo(void*) __asm__("_ZN9CCanRzB7012SendHostInfoEv");
extern "C" unsigned int
dependency_CCanPeugeot_GetArmSta(void*, void*) __asm__("_ZN11CCanPeugeot9GetArmStaEP8PgArmSta");
extern "C" unsigned int dependency_CCanPeugeot_SendSta(void*) __asm__("_ZN11CCanPeugeot7SendStaEv");
extern "C" void dependency_CCanToyotaSpy_QueryEPS(void*) __asm__("_ZN13CCanToyotaSpy8QueryEPSEv");
extern "C" unsigned int
dependency_CCanToyotaSpy_SendCompass(void*) __asm__("_ZN13CCanToyotaSpy11SendCompassEv");
extern "C" void
dependency_CCanLexusIs250_AudioSet(void*, unsigned char) __asm__("_ZN14CCanLexusIs2508AudioSetEh");
extern "C" void
dependency_CCanHondaOd_AudioSet(void*, unsigned char) __asm__("_ZN11CCanHondaOd8AudioSetEh");
extern "C" unsigned int
dependency_CCanNissanRzc_SendID3Info(void*) __asm__("_ZN13CCanNissanRzc11SendID3InfoEv");
extern "C" void
dependency_CCanNissanRzc_DealInfoRzcUser(void*) __asm__("_ZN13CCanNissanRzc15DealInfoRzcUserEv");
extern "C" unsigned int
dependency_CCanNissanRzc_SendTime(void*) __asm__("_ZN13CCanNissanRzc8SendTimeEv");
extern "C" void
dependency_CCanNissanRzc_CalcKeyCnt(void*) __asm__("_ZN13CCanNissanRzc10CalcKeyCntEv");
extern "C" void
dependency_CCanNissanRzc_AmpConfigTask(void*) __asm__("_ZN13CCanNissanRzc13AmpConfigTaskEv");
extern "C" void dependency_CCanNissanRzc_SendQuery(void*) __asm__("_ZN13CCanNissanRzc9SendQueryEv");
extern "C" void dependency_CCanNissanRzc_QueryEps(void*) __asm__("_ZN13CCanNissanRzc8QueryEpsEv");
extern "C" unsigned int
dependency_CCanNissanBnr_SendTime(void*) __asm__("_ZN13CCanNissanBnr8SendTimeEv");
extern "C" void
dependency_CCanNissanBnr_CalcKeyCnt(void*) __asm__("_ZN13CCanNissanBnr10CalcKeyCntEv");
extern "C" void dependency_CCanNissanBnr_QueryEPS(void*) __asm__("_ZN13CCanNissanBnr8QueryEPSEv");
extern "C" void dependency_CCanBzC200Lz_QueryEps(void*) __asm__("_ZN12CCanBzC200Lz8QueryEpsEv");
// 0xca2c4 CCanVolkswagen::SendSourceInfo
extern "C" unsigned int media_state_CCanVolkswagen_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] void* v8;
    SenderDataFn v9;

    dependency_CCanVolkswagen_QueryEPS(self);
    v8 = &((char*)self)[0xa1c];
    std::memset(v8, 0, 0x100);
    dependency_CCan_GetBtInfo(self);
    v3 = mediaState_25ad98;
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        ((char*)self)[0xa1c] = 5;
        ((char*)self)[0xa1d] = 0x40;
        senderTransmit(self, 0xc0, (void*)(v8), 2);
        v9 = senderSendFunction(self);
        v4 = 0xc3;
        ;
        v7 = 6;
        senderIndirect(v9, self, v4, (void*)((uintptr_t)self + 0xa2c), v7);
        return 0;
    }
    v2 = dependency_Gan_IsVolMute();
    v1 = mediaState_25ad9c;
    if (((v3 != v2) || (v1 != dependency_Can_GetVol())) && (dependency_Can_IsVolShow())) {
        mediaState_25ad9c = dependency_Can_GetVol();
        mediaState_25ad98 = dependency_Gan_IsVolMute();
        v3 = dependency_Can_GetVol();
        ((int32_t*)self)[0x246] = (uintptr_t)self + 0xbcc;
        ((char*)self)[0xbcc] = (int8_t)v3;
        if (dependency_Gan_IsVolMute())
            *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] | 0x80;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
    }
    dependency_CCanVolkswagen_SendCompass(self);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        ((char*)self)[0xa1c] = 1;
        ((char*)self)[0xa1d] = 1;
        dependency_CCan_GetRadioInfo(self);
        ((char*)self)[0xa2f] = ((char*)self)[0xca9];
        v5 = ((uint8_t*)self)[0xca8];
        if (4 <= v5)
            v5 += 0xd;
        else if (v5 != 3)
            v5 += 1;
        ((char*)self)[0xa2d] = (int8_t)((unsigned int*)self)[0x32b];
        ((uint8_t*)self)[0xa2c] = v5;
        ((char*)self)[0xa2e] = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        goto label_ca454;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v6 = 2;
        goto label_ca3fe;
    case 3:
        dependency_CCan_GetMediaInfo(self);
        v6 = 8;
        goto label_ca3fe;
    case 4:
        dependency_CCan_GetMediaInfo(self);
        v6 = 9;
    label_ca3fe:
        ((char*)self)[0xa1c] = v6;
        ((char*)self)[0xa1d] = 0x10;
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef])
                ((char*)self)[0xa2d] = (int8_t)((unsigned short*)self)[0x3e0];
            if (((int32_t*)self)[0x1f1]) {
                ((char*)self)[0xa30] = ((char*)self)[0x7c9];
                ((char*)self)[0xa31] = ((char*)self)[0x7ca];
            }
        }
        goto label_ca454;
    case 5:
        v6 = 0xb;
        break;
    case 6:
        v6 = 10;
        break;
    case 7:
        v6 = 7;
        break;
    default:
        v6 = 0xc;
        break;
    case 0x11:
        v6 = 0;
        ((char*)self)[0xa1c] = 0;
        goto label_ca450;
    }
    ((char*)self)[0xa1c] = v6;
    v6 = 0x30;
label_ca450:
    ((char*)self)[0xa1d] = v6;
label_ca454:
    senderTransmit(self, 0xc0, (void*)(v8), 2);
    v3 = dependency_Can_GetUIMode();
    v9 = senderSendFunction(self);
    if (v3 != 1) {
        v4 = 0xc3;
        v7 = 6;
    } else {
        v4 = 0xc2;
        v7 = 4;
    }
    senderIndirect(v9, self, v4, (void*)((uintptr_t)self + 0xa2c), v7);
    return 0;
}
// 0x120a14 CCanHondaOldSys::SendSourceInfo
extern "C" unsigned int media_state_CCanHondaOldSys_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t arg1;
    [[maybe_unused]] bool v1;
    [[maybe_unused]] int32_t v10;
    [[maybe_unused]] uint32_t v11;
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char(*)[16]>(stackStorage + 0);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<int32_t*>(stackStorage + 8);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] void* v8;
    SenderDataFn v9;

    dependency_CCanHondaOldSys_QueryEPS(self);
    v3 = dependency_Z12GetTickCountv();
    v8 = &((char*)self)[0xa1c];
    v10 = (uintptr_t)self + 0xa2c;
    ((uint32_t*)self)[0x3d9] = v3;
    if (((int32_t*)self)[0x3da] + 1000U < v3) {
        ((uint32_t*)self)[0x3da] = v3;
        dependency_GetLocalTime(v12);
        dependency_CCanHondaOldSys_TimeCtrl(self, (uint8_t)v14, senderPart<2, 1>(v14), 0, 0);
    }
    std::memset(v8, 0, 0x100);
    dependency_CCan_GetBtInfo(self);
    v3 = mediaState_25ada0;
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        ((char*)self)[0xa1c] = 5;
        ((char*)self)[0xa1d] = 0x40;
        goto label_120e26;
    }
    v4 = dependency_Gan_IsVolMute();
    v2 = mediaState_25ada4;
    if ((v3 != v4) || (v2 != dependency_Can_GetVol())) {
        mediaState_25ada4 = dependency_Can_GetVol();
        mediaState_25ada0 = dependency_Gan_IsVolMute();
        if (dependency_Gan_IsVolMute())
            ((char*)self)[0xbcc] = 0;
        else {
            ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        }
        v10 = (uintptr_t)self + 0xbcc;
        v5 = 0xc4;
        v9 = senderSendFunction(self);
        v7 = 1;
        senderIndirect(v9, self, v5, (void*)(v10), v7);
        return 0;
    }
    mediaState_25ada8 = dependency_Can_GetUIMode();
    if (mediaState_25ada8 != mediaState_25adac) {
        if (mediaState_25ada8 != 0xc) {
            v1 = 0;
            if (mediaState_25adac == 0xc) {
                arg1 = 2;
                dependency_CCanHondaOldSys_PlayControl(self, arg1);
                v1 = 1;
            }
        } else {
            arg1 = 1;
            dependency_CCanHondaOldSys_PlayControl(self, arg1);
            v1 = 1;
        }
        v3 = mediaState_25ada8;
        if (mediaState_25ada8 - 2 <= 2) {
            mediaState_25ba24 = 0;
            mediaState_25ba28 = 0;
            std::memset(mediaState_25ba2c, 0, 0x186);
        }
        mediaState_25adac = v3;
        if (v1)
            return 0;
    } else {
        v3 = ((uint32_t*)self)[0x3c8];
        if ((mediaState_25adb0 != v3) && (mediaState_25adb0 = (uint8_t)v3, v3 == 3)) {
            if (dependency_Can_GetUIMode() != 0xc) {
                if (senderHasCallback(self, 0xb30))
                    senderUiCallback(self, 0x31);
            } else {
                dependency_CCanHondaOldSys_PlayControl(self, 1);
            }
        }
    }
    switch (dependency_Can_GetUIMode()) {
    case 1:
        ((char*)self)[0xa1c] = 1;
        ((char*)self)[0xa1d] = 1;
        dependency_CCan_GetRadioInfo(self);
        ((char*)self)[0xa2f] = ((char*)self)[0xca9];
        v6 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        ((char*)self)[0xa2c] = v6;
        ((char*)self)[0xa2d] = (int8_t)((unsigned int*)self)[0x32b];
        ((char*)self)[0xa2e] = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v6 = 2;
        goto label_120c2a;
    case 3:
        dependency_CCan_GetMediaInfo(self);
        ((char*)self)[0xa1c] = 8;
        ((char*)self)[0xa1d] = 0x13;
        if (((int32_t*)self)[0x1f1]) {
            if (((int32_t*)self)[0x1f5]) {
                v11 = ((int32_t*)self)[500];
                ((char*)self)[0xa2d] = __aeabi_idiv(v11 * 100, ((int32_t*)self)[0x1f5]);
            } else {
                ((char*)self)[0xa2d] = 0;
            }
            ((char*)self)[0xa30] = ((char*)self)[0x7c9];
            ((char*)self)[0xa31] = ((char*)self)[0x7ca];
        }
        if (((int32_t*)self)[0x1ef]) {
            ((char*)self)[0xa2e] = (int8_t)((unsigned short*)self)[0x3e0];
            ((char*)self)[0xa2f] = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        break;
    case 4:
        dependency_CCan_GetMediaInfo(self);
        v6 = 9;
    label_120c2a:
        ((char*)self)[0xa1c] = v6;
        ((char*)self)[0xa1d] = 0x10;
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef])
                ((char*)self)[0xa2d] = (int8_t)((unsigned short*)self)[0x3e0];
            if (((int32_t*)self)[0x1f1]) {
                ((char*)self)[0xa30] = ((char*)self)[0x7c9];
                v6 = ((char*)self)[0x7ca];
            label_120d24:
                ((char*)self)[0xa31] = v6;
            }
        }
        break;
    case 5:
        v6 = 0xb;
        goto label_120d5a;
    case 6:
        v6 = 10;
        goto label_120d5a;
    case 7:
        v6 = 7;
        goto label_120d5a;
    default:
        v6 = 0xc;
    label_120d5a:
        ((char*)self)[0xa1c] = v6;
        v6 = 0x30;
    label_120d60:
        ((char*)self)[0xa1d] = v6;
        break;
    case 9:
        dependency_Can_GetIpodInfo(v12);
        ((char*)self)[0xa1c] = 6;
        ((char*)self)[0xa1d] = 0x12;
        ((char*)self)[0xa2c] = (int8_t)senderPart<0, 2>(v12);
        ((char*)self)[0xa2d] = senderSub<1>(senderPart<0, 2>(v12), 1);
        ((char*)self)[0xa2e] = (int8_t)senderPart<2, 2>(v12);
        ((char*)self)[0xa2f] = senderSub<1>(senderPart<2, 2>(v12), 1);
        if (((1 <= (int32_t)v13) && (1 <= v14)) && ((int32_t)v13 <= v14))
            ((char*)self)[0xa30] = __aeabi_idiv((v13 & 0xffff) * 100, v14);
        break;
    case 0xc:
        if (((int32_t*)self)[0x3c9] != 2) {
            ((char*)self)[0xa1c] = 6;
            v6 = 0x12;
        } else {
            ((char*)self)[0xa1c] = 8;
            v6 = 0x13;
        }
        ((char*)self)[0xa1d] = v6;
        v11 = ((int32_t*)self)[0x3d1];
        if ((v11 + 1000U <= dependency_Z12GetTickCountv()) ||
            (1 < (uint32_t)(((int32_t*)self)[0x3c9] - 1U)))
            goto label_120d64;
        if (((int32_t*)self)[0x3c9] != 2) {
            ((char*)self)[0xa2c] = (int8_t)((unsigned int*)self)[0x3cd];
            ((char*)self)[0xa2d] = (int8_t)((uint32_t)((unsigned int*)self)[0x3cd] >> 8);
            ((char*)self)[0xa2e] = (int8_t)((unsigned int*)self)[0x3ce];
            ((char*)self)[0xa2f] = (int8_t)((uint32_t)((unsigned int*)self)[0x3ce] >> 8);
            ((char*)self)[0xa30] = (int8_t)((unsigned int*)self)[0x3d0];
            goto label_120d64;
        }
        ((char*)self)[0xa2c] = (int8_t)((unsigned int*)self)[0x3cf];
        ((char*)self)[0xa2d] = (int8_t)((unsigned int*)self)[0x3d0];
        ((char*)self)[0xa2e] = (int8_t)((unsigned int*)self)[0x3cd];
        ((char*)self)[0xa2f] = (int8_t)((uint32_t)((unsigned int*)self)[0x3cd] >> 8);
        ((char*)self)[0xa30] = (int8_t)((unsigned int*)self)[0x3cb];
        v6 = (int8_t)((unsigned int*)self)[0x3cc];
        goto label_120d24;
    case 0x11:
        v6 = 0;
        ((char*)self)[0xa1c] = 0;
        goto label_120d60;
    }
label_120d64:
    v3 = dependency_Can_GetUIMode();
    if (v3 != 1) {
        if ((1 <= (int32_t)v3) && ((int32_t)v3 <= 4)) {
            switch (mediaState_25ba24) {
            case 0:
                goto label_120da2;
            case 1:
                dependency_CCanHondaOldSys_SendID3(
                    self, 2, reinterpret_cast<const unsigned short*>(mediaState_25ba2c + 0));
                mediaState_25ba24 = 2;
                return 0;
            case 2:
                dependency_CCanHondaOldSys_SendID3(
                    self, 3, reinterpret_cast<const unsigned short*>(mediaState_25ba2c + 130));
                mediaState_25ba24 = 3;
                return 0;
            case 3:
                dependency_CCanHondaOldSys_SendID3(
                    self, 4, reinterpret_cast<const unsigned short*>(mediaState_25ba2c + 260));
                mediaState_25ba24 = 0;
                mediaState_25ba28 = 0;
                return 0;
            default:
                return 0;
            }
        }
    label_120e26:
        senderTransmit(self, 0xc0, (void*)(v8), 2);
        v5 = 0xc3;
        v9 = senderSendFunction(self);
        v7 = 6;
    } else {
        senderTransmit(self, 0xc0, (void*)(v8), 2);
        v5 = 0xc2;
        v9 = senderSendFunction(self);
        v7 = 4;
    }
    senderIndirect(v9, self, v5, (void*)(v10), v7);
    return 0;
label_120da2:
    senderTransmit(self, 0xc0, (void*)(v8), 2);
    senderTransmit(self, 0xc3, (void*)(v10), 6);
    if ((!mediaState_25ba28) && (senderHasCallback(self, 0xb44)))
        mediaState_25ba28 = senderMetadataCallback(self, mediaState_25ba2c);
    if (!mediaState_25ba28)
        return 0;
    mediaState_25ba24 = 1;
    return 0;
}
// 0x1233ac CCanNissan::SendSourceInfo
extern "C" unsigned int media_state_CCanNissan_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[88];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 56);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] char v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[48]>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    dependency_CCanNissan_CalcKeyCnt(self);
    dependency_CCanNissan_SendQuery(self);
    dependency_CCanNissan_SendPowMode(self);
    dependency_CCanNissan_SendCompass(self);
    v4 = mediaState_25adc0;
    v3 = dependency_Gan_IsVolMute();
    v2 = mediaState_25adc4;
    if (((v4 != v3) || (v2 != dependency_Can_GetVol())) && (dependency_Can_IsVolShow())) {
        mediaState_25adc4 = dependency_Can_GetVol();
        mediaState_25adc0 = dependency_Gan_IsVolMute();
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
    }
    v8 = '\0';
    dependency_CCan_GetBtInfo(self);
    v4 = (uint32_t)((uint8_t*)self)[0xbd0] - 2 & 0xff;
    if (v4 <= 2)
        v8 = senderBytes_2419b4[v4];
    mediaState_25bbb4 = v8;
    std::memset(v9, 0, 0x30);
    std::memset(v9, 0, 0x30);
    v9[1] = 1;
    v4 = 0;
    v9[0] = v8;
    if (v8) {
        v4 = std::strlen(&((char*)self)[0xbd8]);
        v5 = &v9[1];
        for (v7 = 0; v7 < (int32_t)v4; v7 = v7 + 1) {
            v5 = &v5[1];
            *v5 = ((char*)self)[v7 + 0xbd8];
        }
    }
    if (std::memcmp((void*)((uintptr_t)self + 0xfa6), v9, 0x30)) {
        std::memcpy((void*)((uintptr_t)self + 0xfa6), v9, 0x30);
        ((unsigned int*)self)[0x3fa] = 0;
    }
    if (((int32_t*)self)[0x3fa] <= 2) {
        ((int32_t*)self)[0x3fa] = ((int32_t*)self)[0x3fa] + 1;
        senderTransmit(self, 0xc5, (void*)(v9), v4 + 2);
    }
    dependency_CCanNissan_SendTime(self);
    v10 = 0;
    v11 = 0;
    v4 = dependency_Can_GetUIMode();
    switch (v4) {
    case 1:
        v10 = senderConcat<2, 2>(senderPart<2, 2>(v10), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v6 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v10, senderConcat<1, 2>(v6, (unsigned short)v10));
        v10 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v10));
        senderStore<0, 2>(
            v11, senderConcat<1, 1>(((char*)self)[0xca9],
                                    (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1235c8;
    case 2:
        v10 = senderConcat<2, 2>(senderPart<2, 2>(v10), 0x1002);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_1235c8;
        if (((int32_t*)self)[0x1ef]) {
            v10 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0], senderPart<0, 3>(v10));
            v11 = senderConcat<3, 1>(senderPart<1, 3>(v11), (int8_t)((unsigned short*)self)[0x3e1]);
        }
        goto label_123590;
    case 3:
    case 4:
        v10 = senderConcat<2, 2>(senderPart<2, 2>(v10), 0x1308);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_1235c8;
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(v10, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                      (unsigned short)v10));
            v10 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                     senderPart<0, 3>(v10));
        }
    label_123590:
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v11, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v11));
            senderStore<0, 3>(v11, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v11));
            v11 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v11));
        }
        goto label_1235c8;
    case 5:
        v6 = 0xb;
        break;
    case 6:
    case 10:
        v6 = 3;
        break;
    default:
        v6 = 7;
        break;
    case 9:
        v6 = 6;
    }
    senderStore<0, 2>(v10, senderConcat<1, 1>(0x30, v6));
label_1235c8:
    senderTransmit(self, 0xc0, (void*)(&v10), 8);
    if (v12 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x12366c CCanGM::SendSourceInfo
extern "C" unsigned int media_state_CCanGM_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int* v4;
    SenderDataFn v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v7;

    if (mediaState_25bbb8 <= 2) {
        mediaState_25bbb8 += 1;
        return 0;
    }
    v7 = self;
    v6[0] = 0;
    mediaState_25adc8 = dependency_Can_GetDiscSta() == 2;
    if (mediaState_25adc9 != mediaState_25adc8) {
        v4 = (unsigned int*)&mediaState_25adc9;
        v3 = 0x8b;
        v5 = senderSendFunction(self);
        mediaState_25adc9 = mediaState_25adc8;
    } else {
        if ((!dependency_Can_IsCamMode()) && (!dependency_Can_IsAvmCamMode()))
            return 0;
        v1 = dependency_Z12GetTickCountv();
        if (v1 <= ((int32_t*)self)[0x112] + 400U)
            return 0;
        if (v1 <= ((int32_t*)self)[0x113] + 300U)
            return 0;
        ((uint32_t*)self)[0x113] = v1;
        v3 = 0x90;
        v4 = v6;
        v6[0] = senderConcat<3, 1>(senderPart<1, 3>(v6[0]), 0x26);
        v5 = senderSendFunction(self);
    }
    senderIndirect(v5, self, v3, (void*)(v4), 1);
    return 0;
}
// 0x12b640 CCanHyundai::SendSourceInfo
extern "C" unsigned int media_state_CCanHyundai_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] void* v10;
    [[maybe_unused]] auto& v11 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] char v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v10 = self;
    v8 = 0;
    dependency_CCanHyundai_SendPowMode(self);
    dependency_CCanHyundai_CalcKeyCnt(self);
    if (0 <= (int32_t)((uint32_t)dependency_GetCans(0) << 0x18)) {
        v3 = dependency_CCan_GetCanSubType(self);
        v5 = mediaState_25add0;
        if ((v3 != 4) && (((v4 = dependency_Gan_IsVolMute(), v3 = mediaState_25add4,
                            v5 != v4 || (v3 != dependency_Can_GetVol())) &&
                           (dependency_Can_IsVolShow())))) {
            mediaState_25add4 = dependency_Can_GetVol();
            mediaState_25add0 = dependency_Gan_IsVolMute();
            ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
            if (dependency_Gan_IsVolMute())
                ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
            senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
            dependency_Sleep(2);
        }
    } else {
        if (((int32_t*)self)[1000])
            ((int32_t*)self)[1000] = ((int32_t*)self)[1000] + -1;
        if (!((int32_t*)self)[1000]) {
            ((unsigned int*)self)[1000] = 10;
            v2 = dependency_GetCans(0);
            v8 = senderConcat<3, 1>(senderPart<1, 3>(v8), v2) & 0xffffff7f;
            senderTransmit(self, 0xc4, (void*)(&v8), 1);
        }
    }
    v9 = 0;
    v11 = 0;
    if (dependency_CCan_GetCanSubType(self) != 3) {
        dependency_CCan_GetBtInfo(self);
        v1 = v9;
        v2 = ((uint8_t*)self)[0xbd0];
        if (2 <= v2) {
            v9 = senderConcat<2, 2>(senderPart<2, 2>(v9), 0x4005);
            if (v2 != 3) {
                if (v2 != 4) {
                    if (v2 != 2) {
                        senderTransmit(self, 0xc0, (void*)(&v9), 8);
                        return 0;
                    }
                    goto label_12b72e;
                }
                v7 = 2;
            } else {
            label_12b72e:
                v7 = 1;
            }
            senderStore<3, 1>(v9, senderSub<1>(v1, 3));
            senderStore<0, 3>(v9, senderConcat<1, 2>(v7, 0x4005));
            senderTransmit(self, 0xc0, (void*)(&v9), 8);
            return 0;
        }
    }
    v5 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d9] + 1000U < v5) {
        ((uint32_t*)self)[0x3d9] = v5;
        dependency_CCanHyundai_SendTime(self);
    }
    v5 = dependency_Can_GetUIMode();
    switch (v5) {
    case 1:
        v9 = senderConcat<2, 2>(senderPart<2, 2>(v9), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v7 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v9, senderConcat<1, 2>(v7, (unsigned short)v9));
        v9 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v9));
        senderStore<0, 2>(
            v11, senderConcat<1, 1>(((char*)self)[0xca9],
                                    (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_12b80e;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v7 = 2;
        break;
    case 3:
        dependency_CCan_GetMediaInfo(self);
        v7 = 8;
        break;
    default:
        v7 = 7;
        goto label_12b804;
    case 5:
        v7 = 0xb;
    label_12b804:
        senderStore<0, 2>(v9, senderConcat<1, 1>(0x30, v7));
        goto label_12b80e;
    }
    v1 = v9;
    senderStore<0, 2>(v9, senderConcat<1, 1>(0x13, v7));
    if (((char*)self)[0x7b8]) {
        if (((int32_t*)self)[0x1ef]) {
            senderStore<3, 1>(v9, senderSub<1>(v1, 3));
            senderStore<0, 3>(
                v9, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v9));
        }
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v11, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v11));
            senderStore<0, 3>(v11, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v11));
            v11 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v11));
        }
    }
label_12b80e:
    if (dependency_CCan_GetCanSubType(self) != 3)
        senderTransmit(self, 0xc0, (void*)(&v9), 8);
    dependency_CCanHyundai_SendListInfo(self);
    return 0;
}
// 0x12c430 CCanBaojun::SendSrcInfo
extern "C" void media_state_CCanBaojun_SendSrcInfo([[maybe_unused]] void* self) {
    uint8_t packet[20];
    char text[20];
    std::memset(text, 0, 20);
    std::memset(packet, 0, 20);
    uint32_t mode = dependency_Can_GetUIMode();
    if (mode == 1) {
        packet[0] = 1;
        dependency_CCan_GetRadioInfo(self);
        packet[1] = ((uint8_t*)self)[0xca8] > 3 ? 16 : 0;
        packet[2] = ((uint32_t*)self)[0x32b];
        packet[3] = ((uint32_t*)self)[0x32b] >> 8;
        packet[4] = ((uint8_t*)self)[0xca9];
    } else if (mode >= 2 && mode <= 4) {
        packet[0] = 8;
        packet[1] = 18;
        packet[2] = 1;
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1ef]) {
            if (mode == 2)
                senderFormat(text, senderMutableText("DISC TRACK%d"), ((uint16_t*)self)[0x3e0]);
            else if (mode == 3)
                senderFormat(text, senderMutableText("VEDIO TRACK%d"), ((uint16_t*)self)[0x3e0]);
            else
                senderFormat(text, senderMutableText("MUSIC TRACK%d"), ((uint16_t*)self)[0x3e0]);
        } else {
            if (mode == 2)
                std::strcpy(text, senderMutableText("DISC"));
            else if (mode == 3)
                std::strcpy(text, senderMutableText("VEDIO"));
            else
                std::strcpy(text, senderMutableText("MUSIC"));
        }
        packet[3] = std::strlen(text);
    } else {
        packet[0] = mode == 5 ? 11 : 7;
        packet[1] = 18;
    }
    uint32_t length = std::strlen(text);
    for (uint32_t index = 0; index < length; ++index)
        packet[index + 4] = text[index];
    dependency_CCan_GetBtInfo(self);
    uint8_t state = ((uint8_t*)self)[0xbd0];
    if (mediaState_25add8 != state || state == 2 || state == 3 || state == 4) {
        mediaState_25add8 = state;
        std::memset(packet, 0, 20);
        packet[0] = 5;
        packet[2] = 18;
        packet[3] = 1;
        if (state == 2 || state == 3 || state == 4) {
            packet[1] = state == 2 ? 1 : state == 4 ? 2 : 3;
            uint32_t phoneLength = std::strlen((char*)self + 0xbd8);
            if (phoneLength && phoneLength <= 12) {
                for (uint32_t index = 0; index < phoneLength; ++index)
                    packet[index + 5] = ((uint8_t*)self)[0xbd8 + index];
                packet[4] = phoneLength;
            }
        } else if (state == 0) {
            ((uint8_t*)self)[0xf85] = 0;
            packet[1] = 128;
        } else if (state == 1) {
            if (!((uint8_t*)self)[0xf85])
                packet[1] = 129;
            ((uint8_t*)self)[0xf85] = 1;
        }
    }
    if (std::memcmp((uint8_t*)self + 0xf71, packet, 20)) {
        std::memcpy((uint8_t*)self + 0xf71, packet, 20);
        senderTransmit(self, 0xc0, (void*)(packet), 20);
    }
}
// 0x12eb90 CCanMZD::SendSourceInfo
extern "C" unsigned int media_state_CCanMZD_SendSourceInfo([[maybe_unused]] void* self) {
    ((uint32_t*)self)[0x3c9] = dependency_Z12GetTickCountv();
    g_PowerOff = dependency_Can_GetUIMode() == 0x11;
    if (dependency_CCan_GetCanSubType(self) == 2)
        g_PowerOff = '\0';
    if ((!g_PowerOff) && (((int32_t*)self)[0x3c8] + 300U < ((uint32_t*)self)[0x3c9])) {
        ((uint32_t*)self)[0x3c8] = ((uint32_t*)self)[0x3c9];
        dependency_CCanMZD_SendHostInfo(self);
    }
    if (((uint32_t*)self)[0x3c9] <= mediaState_25bbc8 + 0x15e)
        return 0;
    mediaState_25bbc8 = ((uint32_t*)self)[0x3c9];
    senderTransmit(self, 4, (void*)(&g_PowerOff), 1);
    return 0;
}
// 0x12ef38 CCanRzB70::SendSourceInfo
extern "C" unsigned int media_state_CCanRzB70_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] bool v1;

    ((uint32_t*)self)[0x3c9] = dependency_Z12GetTickCountv();
    v1 = dependency_Can_GetUIMode() == 0x11;
    ((bool*)self)[0xf3d] = v1;
    if ((!v1) && (((int32_t*)self)[0x3c8] + 300U < ((uint32_t*)self)[0x3c9])) {
        ((uint32_t*)self)[0x3c8] = ((uint32_t*)self)[0x3c9];
        dependency_CCanRzB70_SendHostInfo(self);
    }
    if (((uint32_t*)self)[0x3c9] <= mediaState_25bbd0 + 0x15e)
        return 0;
    mediaState_25bbd0 = ((uint32_t*)self)[0x3c9];
    senderTransmit(self, 4, (void*)((uintptr_t)self + 0xf3d), 1);
    return 0;
}
// 0x139bbc CCanPg3008Scr::SendSourceInfo
extern "C" unsigned int media_state_CCanPg3008Scr_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char* v10;
    [[maybe_unused]] unsigned int v11;
    SenderDataFn v12;
    [[maybe_unused]] unsigned int v13;
    [[maybe_unused]] int32_t v14;
    [[maybe_unused]] auto& v15 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<char(*)[32]>(stackStorage + 32);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<char*>(stackStorage + 16);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] auto& v20 = *reinterpret_cast<uint8_t*>(stackStorage + 3);
    [[maybe_unused]] auto& v21 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v22 = *reinterpret_cast<char*>(stackStorage + 17);
    [[maybe_unused]] auto& v23 = *reinterpret_cast<char*>(stackStorage + 18);
    [[maybe_unused]] auto& v24 = *reinterpret_cast<char*>(stackStorage + 19);
    [[maybe_unused]] auto& v25 = *reinterpret_cast<uint8_t*>(stackStorage + 20);
    [[maybe_unused]] auto& v26 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v27 = *reinterpret_cast<char*>(stackStorage + 37);
    [[maybe_unused]] auto& v28 = *reinterpret_cast<int32_t*>(stackStorage + 64);
    [[maybe_unused]] int32_t* v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] uint32_t v7;
    [[maybe_unused]] char v8;
    [[maybe_unused]] unsigned int v9;

    v3 = (&__stack_chk_guard);
    v28 = *(&__stack_chk_guard);
    v4 = dependency_Can_GetFad();
    v5 = dependency_Can_GetBal();
    v6 = dependency_Can_GetBass();
    v7 = dependency_Can_GetTre();
    std::memset(&v15, 0, 0x10);
    v18 = __aeabi_idiv((v5 & 0xff) * 0x12, 0xe);
    v19 = __aeabi_idiv((v4 & 0xff) * 0x12, 0xe);
    v1 = (uint8_t)v6;
    v2 = (uint8_t)v7;
    v20 = v1;
    v21 = v2;
    if ((uint32_t)mediaState_25adec != (v5 & 0xff)) {
        mediaState_25adec = (uint8_t)v5;
        v15 = 1;
        senderTransmit(self, 0x98, (void*)(&v15), 8);
        dependency_Sleep(1);
    }
    if ((uint32_t)mediaState_25aded != (v4 & 0xff)) {
        mediaState_25aded = (uint8_t)v4;
        v15 = 2;
        senderTransmit(self, 0x98, (void*)(&v15), 8);
        dependency_Sleep(1);
    }
    if ((uint32_t)mediaState_25adee != (v6 & 0xff)) {
        v15 = 3;
        mediaState_25adee = v1;
        senderTransmit(self, 0x98, (void*)(&v15), 8);
        dependency_Sleep(1);
    }
    if ((uint32_t)mediaState_25adef != (v7 & 0xff)) {
        v15 = 4;
        mediaState_25adef = v2;
        senderTransmit(self, 0x98, (void*)(&v15), 8);
        dependency_Sleep(1);
    }
    if (((char*)self)[0xf1a])
        goto label_139df4;
    std::memset(v16, 0, 0x20);
    dependency_CCan_GetBtInfo(self);
    switch (((char*)self)[0xbd0]) {
    case 0:
        mediaState_25adf0 = '\x01';
        goto label_139cfe;
    case 1:
        v16[0] = 0xc0;
    label_139cfe:
        mediaState_25adf1 = '\x01';
        break;
    case 2:
        v16[0] = 0xc6;
        break;
    case 3:
        v16[0] = 0xc5;
        break;
    case 4:
        v13 = ((unsigned int*)self)[0x2f5];
        v16[0] = 199;
        v16[3] = __aeabi_idiv(v13, 0xe10);
        v9 = (int32_t)v13 % 3600;
        v16[4] = __aeabi_idiv(v9, 0x3c);
        v8 = (int32_t)v13 % 60;
        v27 = v8;
    }
    if (std::memcmp(&mediaState_25bbf8, v16, 6)) {
        std::memcpy(&mediaState_25bbf8, v16, 6);
        senderTransmit(self, 0xa5, (void*)(v16), 6);
    }
    std::memset(v16, 0, 0x20);
    if ((mediaState_25adf0) && (((char*)self)[0xbf8])) {
        v4 = std::strlen(&((char*)self)[0xbf8]);
        if (0x12 <= (int32_t)v4)
            v4 = 0x12;
        std::memcpy(&v16[1], &((char*)self)[0xbf8], v4);
        mediaState_25adf0 = '\0';
    label_139de4:
        senderTransmit(self, 0xa6, (void*)(v16), 0x15);
        goto label_139fec;
    }
    if ((mediaState_25adf1) && (((char*)self)[0xbd8])) {
        v14 = 0;
        mediaState_25adf1 = '\0';
        v16[0] = 3;
        v4 = std::strlen(&((char*)self)[0xbd8]);
        if (0x14 <= (int32_t)v4)
            v4 = 0x14;
        for (; v14 < (int32_t)v4; v14 = v14 + 1) {
            v16[v14 + 1] = ((char*)self)[v14 + 0xbd8];
        }
        goto label_139de4;
    }
label_139df4:
    v4 = dependency_Can_GetUIMode();
    std::memset(&v15, 0, 0x10);
    v18 = (uint8_t)dependency_Can_GetVol();
    if (dependency_Gan_IsVolMute())
        v18 |= 0x80;
    std::memset(&v17, 0, 0x10);
    v14 = *(int32_t*)self;
    switch (v4 & 0xff) {
    case 1:
        v15 = 1;
        senderIndirect(senderSendTable(v14), self, 0x99, (void*)(&v15), 2);
        dependency_CCan_GetRadioInfo(self);
        v13 = 0x9a;
        v17 = (4 <= ((uint8_t*)self)[0xca8]) ? 5 : 1;
        ;
        v22 = ((char*)self)[0xca9];
        v24 = (int8_t)((unsigned int*)self)[0x32b];
        v23 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v12 = senderSendFunction(self);
        break;
    case 2:
        v15 = 2;
        senderIndirect(senderSendTable(v14), self, 0x99, (void*)(&v15), 2);
        dependency_CCan_GetMediaInfo(self);
        dependency_CCan_GetMediaStatus(self);
        if (((int32_t*)self)[0x1ef]) {
            v17 = (int8_t)((unsigned short*)self)[0x3e1];
            v22 = (int8_t)((unsigned short*)self)[0x3e0];
        }
        if (((int32_t*)self)[0x1f1]) {
            v23 = ((char*)self)[0x7c9];
            v24 = ((char*)self)[0x7ca];
        }
        if (((int32_t*)self)[0x327] != 1)
            v25 = 3;
        if (((int32_t*)self)[0x328])
            v25 |= 0x20;
        if (((int32_t*)self)[0x329])
            v25 |= 0x10;
        v13 = 0x9c;
        v12 = senderSendFunction(self);
        break;
    case 3:
        v14 = *(int32_t*)self;
        if (((char*)self)[0xf1a]) {
        label_139fc8:
            v15 = 4;
            v12 = senderSendTable(v14);
            goto label_139fe8;
        }
        v15 = 6;
        senderIndirect(senderSendTable(v14), self, 0x99, (void*)(&v15), 2);
        dependency_CCan_GetMediaInfo(self);
        dependency_CCan_GetMediaStatus(self);
        if (((int32_t*)self)[0x1ef]) {
            v22 = (int8_t)((unsigned short*)self)[0x3e1];
            v17 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e1] >> 8);
            v24 = (int8_t)((unsigned short*)self)[0x3e0];
            v23 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        if (((int32_t*)self)[0x1f1]) {
            v25 = ((uint8_t*)self)[0x7c9];
            v26 = ((char*)self)[0x7ca];
        }
        if (((int32_t*)self)[0x327] != 1)
            v25 = 9;
        if (((int32_t*)self)[0x328])
            v25 |= 0x20;
        if (((int32_t*)self)[0x329])
            v25 |= 0x10;
        v13 = 0x9f;
        v10 = &v17;
        v12 = senderSendFunction(self);
        v11 = 7;
        goto label_139fea;
    default:
        v12 = senderSendTable(v14);
        v15 = 4;
        goto label_139fe8;
    case 5:
        v14 = *(int32_t*)self;
        if (((char*)self)[0xf1a])
            goto label_139fc8;
        v12 = senderSendTable(v14);
        v15 = 7;
    label_139fe8:
        v10 = &v15;
        v13 = 0x99;
        v11 = 2;
        goto label_139fea;
    }
    v10 = &v17;
    v11 = 5;
label_139fea:
    senderIndirect(v12, self, v13, (void*)(v10), v11);
label_139fec:
    if (v28 != *v3)
        __stack_chk_fail();
    return 0;
}
// 0x13db5c CCanOldFiesta::SendSourceInfo
extern "C" unsigned int media_state_CCanOldFiesta_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    if (3 <= mediaState_25bc08) {
        mediaState_25adf2 = dependency_Can_GetDiscSta() == 2;
        if (mediaState_25adf3 != mediaState_25adf2) {
            ((uint8_t*)self)[0xa1c] = mediaState_25adf2 * '@' | 0x80;
            mediaState_25adf3 = mediaState_25adf2;
            senderTransmit(self, 0x82, (void*)((uintptr_t)self + 0xa1c), 1);
        } else if (!((int32_t*)self)[1000]) {
            v1 = ((int32_t*)self)[0x3e9] + 1;
            ((uint32_t*)self)[0x3e9] = v1;
            if ((v1 <= 99) && (v1 % 5 == 0))
                senderStart(self);
        }
    } else {
        mediaState_25bc08 += 1;
    }
    return 0;
}
// 0x1435b8 CCanBZC200::SendSourceInfo
extern "C" unsigned int media_state_CCanBZC200_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 32);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint8_t*>(stackStorage + 33);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<char*>(stackStorage + 13);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<char*>(stackStorage + 15);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<int32_t*>(stackStorage + 64);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint8_t* v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] unsigned int v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 12);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 14);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 11);

    v1 = (&__stack_chk_guard);
    v15 = *(&__stack_chk_guard);
    if (((int32_t*)self)[0x3c6])
        goto label_1437b2;
    v2 = dependency_Can_GetUIMode();
    v9 = (int8_t)v2;
    if (v2 != 1) {
        if (v2 != 2) {
            v9 = '\a';
            v2 = 0;
            v6 = 0;
        } else {
            dependency_CCan_GetMediaInfo(self);
            std::memset(&v7, 0, 0x14);
            if (((int32_t*)self)[0x1ef]) {
                v13 = (int8_t)((unsigned short*)self)[0x3e0];
                v7 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
            }
            v6 = 0x84;
            v2 = 2;
            if (((int32_t*)self)[0x1f1]) {
                v6 = 0x84;
                senderFormat(&v8, senderMutableText("%02d:%02d:%02d"), ((uint8_t*)self)[0x7c8],
                             ((uint8_t*)self)[0x7c9], ((uint8_t*)self)[0x7ca]);
                v2 = 10;
            }
        }
    } else {
        dependency_CCan_GetRadioInfo(self);
        v7 = 4 <= ((uint8_t*)self)[0xca8];
        v6 = 0x83;
        v13 = ((char*)self)[0xca9];
        v2 = 4;
        v14 = (int8_t)((unsigned int*)self)[0x32b];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
    }
    if (mediaState_25bc20 != v9) {
        mediaState_25bc20 = v9;
        mediaState_25bc24 = 0;
    }
    if (mediaState_25bc28 != v2) {
        mediaState_25bc28 = (uint8_t)v2;
        mediaState_25bc24 = 0;
    }
    if ((v2) && (std::memcmp(&v7, &mediaState_25bc29, v2))) {
        std::memcpy(&mediaState_25bc29, &v7, v2);
        mediaState_25bc24 = 0;
    }
    if (mediaState_25bc24 <= 2) {
        mediaState_25bc24 += 1;
        senderTransmit(self, 0x82, (void*)(&v9), 1);
        dependency_Sleep(0x32);
        if (v2) {
            senderTransmit(self, v6, (void*)(&v7), v2);
            dependency_Sleep(0x32);
        }
    }
    std::memset(&v10, 0, 0x20);
    dependency_CCan_GetBtInfo(self);
    if ((2 <= ((uint8_t*)self)[0xbd0]) && (((char*)self)[0xbd8])) {
        v10 = 1;
        v3 = std::strlen(&((char*)self)[0xbd8]) & 0xff;
        if (0x1f <= v3) {
            v3 = 0x1e;
        label_143738:
            v11 = (int8_t)v3 - 0xfU | 0xf0;
        } else {
            v11 = (uint8_t)(v3 << 4);
            if (0x10 <= v3)
                goto label_143738;
        }
        v4 = &v11;
        v2 = v3 + 2 & 0xff;
        for (v5 = 0; v5 < (int32_t)v3; v5 = v5 + 1) {
            v4 = &v4[1];
            *v4 = ((uint8_t*)self)[v5 + 0xbd8];
        }
    } else {
        v2 = 1;
        v10 = 0;
    }
    if (std::memcmp(&v10, &mediaState_25bc3d, v2)) {
        std::memcpy(&mediaState_25bc3d, &v10, v2);
        mediaState_25bc5d = 0;
    }
    if (mediaState_25bc5d <= 2) {
        senderTransmit(self, 0x85, (void*)(&v10), v2);
        mediaState_25bc5d += 1;
    }
label_1437b2:
    if (v15 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x15662c CCanPeugeot::SendSourceInfo
extern "C" unsigned int media_state_CCanPeugeot_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 4);
    [[maybe_unused]] char v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] char v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] void* v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<void**>(stackStorage + 0);

    v9 = self;
    v10 = 0;
    dependency_CCanPeugeot_GetArmSta(self, &v9);
    v1 = std::memcmp(&v9, (void*)((uintptr_t)self + 0xf38), 5);
    v6 = mediaState_25adfc;
    if (v1) {
        ((void**)self)[0x3ce] = v9;
        ((char*)self)[0xf3c] = v10;
        dependency_CCanPeugeot_SendSta(self);
        return 0;
    }
    if (v6 != dependency_Can_GetVol()) {
        mediaState_25adfc = dependency_Can_GetVol();
        ((char*)self)[0xa1c] = 0xf;
        ((char*)self)[0xa1d] = (int8_t)mediaState_25adfc;
        senderTransmit(self, 9, (void*)((uintptr_t)self + 0xa1c), 2);
    }
    v8 = &((char*)self)[0xf4d];
    std::memset(v8, 0, 0x10);
    ((char*)self)[0xf54] = 0;
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v4 = ((uint8_t*)self)[0xca8];
        v7 = ((unsigned int*)self)[0x32b];
        if (4 <= v4) {
            v4 -= 1;
            ((char*)self)[0xf4d] = 9;
        label_1566ec:
            ((uint8_t*)self)[0xf4e] = v4;
        } else {
            ((char*)self)[0xf4d] = 2;
            if (v4 != 3)
                goto label_1566ec;
            ((char*)self)[0xf4e] = 2;
        }
        ((char*)self)[0xf4f] = __aeabi_uidiv(v7, 100);
        v3 = v7 % 100;
        v5 = 4;
        ((char*)self)[0xf50] = v3;
        goto label_156772;
    case 2:
        v5 = 1;
        goto label_156716;
    case 3:
        v5 = 0xd;
        goto label_156716;
    case 4:
        v5 = 0xc;
    label_156716:
        ((char*)self)[0xf4d] = v5;
        ((char*)self)[0xf54] = 5;
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                ((char*)self)[0xf4e] = (int8_t)((unsigned short*)self)[0x3e1];
                ((char*)self)[0xf4f] = (int8_t)((unsigned short*)self)[0x3e0];
            }
            if (((int32_t*)self)[0x1f1]) {
                ((char*)self)[0xf50] = ((char*)self)[0x7c9];
                ((char*)self)[0xf51] = ((char*)self)[0x7ca];
            }
        }
        goto label_156776;
    case 5:
    case 0xb:
    case 0xf:
    case 0x10:
        v5 = 0xe;
        break;
    case 6:
    case 10:
        v5 = 5;
        break;
    case 7:
        v5 = 3;
        break;
    case 8:
        v5 = 4;
        break;
    case 9:
        v5 = 8;
        break;
    default:
        goto label_156776;
    }
    ((char*)self)[0xf4d] = v5;
    v5 = 1;
label_156772:
    ((char*)self)[0xf54] = v5;
label_156776:
    if (std::memcmp(v8, (void*)((uintptr_t)self + 0xf3d), 0x10)) {
        std::memcpy((void*)((uintptr_t)self + 0xf3d), v8, 0x10);
        ((unsigned int*)self)[0x3d8] = 0;
    } else {
        v6 = ((int32_t*)self)[0x3d8] + 1;
        ((uint32_t*)self)[0x3d8] = v6;
        if (1 < v6)
            return 0;
    }
    if (((char*)self)[0xf54]) {
        senderTransmit(self, 9, (void*)(v8), ((uint8_t*)self)[0xf54]);
        return 0;
    }
    return 0;
}
// 0x15aa8c CCanToyotaSpy::SendSourceInfo
extern "C" unsigned int media_state_CCanToyotaSpy_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] void* v8;
    SenderDataFn v9;

    dependency_CCanToyotaSpy_QueryEPS(self);
    v8 = &((char*)self)[0xa1c];
    std::memset(v8, 0, 0x100);
    dependency_CCan_GetBtInfo(self);
    v3 = mediaState_25ae00;
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        ((char*)self)[0xa1c] = 5;
        ((char*)self)[0xa1d] = 0x40;
        senderTransmit(self, 0xc0, (void*)(v8), 2);
        v9 = senderSendFunction(self);
        v4 = 0xc3;
        ;
        v7 = 6;
        senderIndirect(v9, self, v4, (void*)((uintptr_t)self + 0xa2c), v7);
        return 0;
    }
    v2 = dependency_Gan_IsVolMute();
    v1 = mediaState_25ae04;
    if (((v3 != v2) || (v1 != dependency_Can_GetVol())) && (dependency_Can_IsVolShow())) {
        mediaState_25ae04 = dependency_Can_GetVol();
        mediaState_25ae00 = dependency_Gan_IsVolMute();
        v3 = dependency_Can_GetVol();
        ((int32_t*)self)[0x246] = (uintptr_t)self + 0xbcc;
        ((char*)self)[0xbcc] = (int8_t)v3;
        if (dependency_Gan_IsVolMute())
            *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] | 0x80;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
    }
    dependency_CCanToyotaSpy_SendCompass(self);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        ((char*)self)[0xa1c] = 1;
        ((char*)self)[0xa1d] = 1;
        dependency_CCan_GetRadioInfo(self);
        ((char*)self)[0xa2f] = ((char*)self)[0xca9];
        v5 = ((uint8_t*)self)[0xca8];
        if (4 <= v5)
            v5 += 0xd;
        else if (v5 != 3)
            v5 += 1;
        ((char*)self)[0xa2d] = (int8_t)((unsigned int*)self)[0x32b];
        ((uint8_t*)self)[0xa2c] = v5;
        ((char*)self)[0xa2e] = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        goto label_15ac1c;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        v6 = 2;
        goto label_15abc6;
    case 3:
        dependency_CCan_GetMediaInfo(self);
        v6 = 8;
        goto label_15abc6;
    case 4:
        dependency_CCan_GetMediaInfo(self);
        v6 = 9;
    label_15abc6:
        ((char*)self)[0xa1c] = v6;
        ((char*)self)[0xa1d] = 0x10;
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef])
                ((char*)self)[0xa2d] = (int8_t)((unsigned short*)self)[0x3e0];
            if (((int32_t*)self)[0x1f1]) {
                ((char*)self)[0xa30] = ((char*)self)[0x7c9];
                ((char*)self)[0xa31] = ((char*)self)[0x7ca];
            }
        }
        goto label_15ac1c;
    case 5:
        v6 = 0xb;
        break;
    case 6:
        v6 = 10;
        break;
    case 7:
        v6 = 7;
        break;
    default:
        v6 = 0xc;
        break;
    case 0x11:
        v6 = 0;
        ((char*)self)[0xa1c] = 0;
        goto label_15ac18;
    }
    ((char*)self)[0xa1c] = v6;
    v6 = 0x30;
label_15ac18:
    ((char*)self)[0xa1d] = v6;
label_15ac1c:
    senderTransmit(self, 0xc0, (void*)(v8), 2);
    v3 = dependency_Can_GetUIMode();
    v9 = senderSendFunction(self);
    if (v3 != 1) {
        v4 = 0xc3;
        v7 = 6;
    } else {
        v4 = 0xc2;
        v7 = 4;
    }
    senderIndirect(v9, self, v4, (void*)((uintptr_t)self + 0xa2c), v7);
    return 0;
}
// 0x15c654 CCanLexusIs250::SendSourceInfo
extern "C" unsigned int media_state_CCanLexusIs250_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t arg1;
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint32_t v2;

    dependency_CCan_GetBtInfo(self);
    v1 = ((char*)self)[0xbd0];
    if (mediaState_25ae08 != v1) {
        mediaState_25ae08 = v1;
        arg1 = !((3 <= (uint8_t)(v1 - 2U)) && (dependency_Can_GetUIMode() == 0xc));
        dependency_CCanLexusIs250_AudioSet(self, arg1);
    }
    v2 = dependency_Can_GetUIMode();
    if ((((v2 != ((uint8_t*)self)[0xfa8]) && (v1 = ((char*)self)[0xbd0], v1 != '\x02')) &&
         (v1 != '\x03')) &&
        (v1 != '\x04')) {
        v2 = dependency_Can_GetUIMode();
        ((char*)self)[0xfa8] = (int8_t)v2;
        dependency_CCanLexusIs250_AudioSet(self, (v2 & 0xff) != 0xc);
    }
    return 0;
}
// 0x18c4f4 CCanHondaOd::SendSourceInfo
extern "C" unsigned int media_state_CCanHondaOd_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t arg1;
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint32_t v2;

    dependency_CCan_GetBtInfo(self);
    v1 = ((char*)self)[0xbd0];
    if (mediaState_25ae28 != v1) {
        mediaState_25ae28 = v1;
        arg1 = !((3 <= (uint8_t)(v1 - 2U)) && (dependency_Can_GetUIMode() == 0xc));
        dependency_CCanHondaOd_AudioSet(self, arg1);
    }
    v2 = dependency_Can_GetUIMode();
    if ((((v2 != ((uint8_t*)self)[0xf66]) && (v1 = ((char*)self)[0xbd0], v1 != '\x02')) &&
         (v1 != '\x03')) &&
        (v1 != '\x04')) {
        v2 = dependency_Can_GetUIMode();
        ((char*)self)[0xf66] = (int8_t)v2;
        dependency_CCanHondaOd_AudioSet(self, (v2 & 0xff) != 0xc);
    }
    return 0;
}
// 0x194314 CCanNissanRzc::SendSourceInfo
extern "C" unsigned int media_state_CCanNissanRzc_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[88];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char(*)[48]>(stackStorage + 8);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 56);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] char* v6;
    [[maybe_unused]] char v7;
    [[maybe_unused]] int32_t v8;
    [[maybe_unused]] char v9;

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    dependency_CCanNissanRzc_DealInfoRzcUser(self);
    dependency_CCanNissanRzc_QueryEps(self);
    dependency_CCanNissanRzc_SendID3Info(self);
    dependency_CCanNissanRzc_SendQuery(self);
    dependency_CCanNissanRzc_CalcKeyCnt(self);
    dependency_CCanNissanRzc_AmpConfigTask(self);
    v5 = mediaState_25ae2c;
    v4 = dependency_Gan_IsVolMute();
    v2 = mediaState_25ae30;
    if (((v5 != v4) || (v2 != dependency_Can_GetVol())) && (dependency_Can_IsVolShow())) {
        mediaState_25ae30 = dependency_Can_GetVol();
        mediaState_25ae2c = dependency_Gan_IsVolMute();
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
    }
    v9 = '\0';
    dependency_CCan_GetBtInfo(self);
    v5 = (uint32_t)((uint8_t*)self)[0xbd0] - 2 & 0xff;
    if (v5 <= 2)
        v9 = senderBytes_244780[v5];
    mediaState_25bed0 = v9;
    std::memset(v10, 0, 0x30);
    std::memset(v10, 0, 0x30);
    v10[1] = 1;
    v5 = 0;
    v10[0] = v9;
    if (v9) {
        v5 = std::strlen(&((char*)self)[0xbd8]);
        v6 = &v10[1];
        for (v8 = 0; v8 < (int32_t)v5; v8 = v8 + 1) {
            v6 = &v6[1];
            *v6 = ((char*)self)[v8 + 0xbd8];
        }
    }
    if (std::memcmp((void*)((uintptr_t)self + 0x105e), v10, 0x30)) {
        std::memcpy((void*)((uintptr_t)self + 0x105e), v10, 0x30);
        ((unsigned int*)self)[0x428] = 0;
    }
    v8 = *(int32_t*)((uintptr_t)self + 0x10a0);
    if (v8 <= 2) {
        *(int32_t*)((uintptr_t)self + 0x10a0) = v8 + 1;
        senderTransmit(self, 0xc5, (void*)(v10), v5 + 2);
    }
    dependency_CCanNissanRzc_SendTime(self);
    v11 = 0;
    v12 = 0;
    v5 = dependency_Can_GetUIMode();
    v3 = senderPart<1, 3>(v11);
    switch (v5) {
    case 1:
        v11 = senderConcat<2, 2>(senderPart<2, 2>(v11), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v7 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v11, senderConcat<1, 2>(v7, (unsigned short)v11));
        v11 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v11));
        senderStore<0, 2>(
            v12, senderConcat<1, 1>(((char*)self)[0xca9],
                                    (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_194556;
    case 2:
        v11 = senderConcat<2, 2>(senderPart<2, 2>(v11), 0x1002);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_194556;
        if (((int32_t*)self)[0x1ef])
            goto label_1944e6;
        goto label_19451e;
    case 3:
    case 4:
        v11 = senderConcat<3, 1>(v3, 8);
        v5 = dependency_CCan_GetCanSubType(self);
        if (v5 != 10) {
            senderStore<0, 2>(v11, senderConcat<1, 1>(0x13, (int8_t)v11));
            dependency_CCan_GetMediaInfo(self);
            if (!((char*)self)[0x7b8])
                goto label_194556;
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v11, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                          (unsigned short)v11));
                v11 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                         senderPart<0, 3>(v11));
            }
        } else {
            senderStore<0, 2>(v11, senderConcat<1, 1>(0x10, (int8_t)v11));
            dependency_CCan_GetMediaInfo(self);
        label_1944e6:
            v11 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0], senderPart<0, 3>(v11));
            v12 = senderConcat<3, 1>(senderPart<1, 3>(v12), (int8_t)((unsigned short*)self)[0x3e1]);
        }
    label_19451e:
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v12, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v12));
            senderStore<0, 3>(v12, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v12));
            v12 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v12));
        }
        goto label_194556;
    case 5:
        v7 = 0xb;
        break;
    case 6:
    case 10:
        v7 = 3;
        break;
    default:
        v7 = 7;
        break;
    case 9:
        v7 = 6;
    }
    senderStore<0, 2>(v11, senderConcat<1, 1>(0x30, v7));
label_194556:
    senderTransmit(self, 0xc0, (void*)(&v11), 8);
    if (v13 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x1afae0 CCanMitSubishiRzc::SendSrcInfo
extern "C" void media_state_CCanMitSubishiRzc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 20);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char*>(stackStorage + 1);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 3);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 4);

    v2 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < mediaState_25bf64 + 1000)
        goto label_1afbd8;
    mediaState_25bf64 = v3;
    std::memset(&v5, 0, 0x14);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        v5 = 1;
        dependency_CCan_GetRadioInfo(self);
        v6 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v7 = (int8_t)((unsigned int*)self)[0x32b];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v9 = ((char*)self)[0xca9];
        break;
    case 2:
    case 3:
    case 4:
        v5 = 8;
        goto label_1afb5c;
    case 5:
        v5 = 0xb;
    label_1afb5c:
        v6 = 0x10;
        v7 = 0;
        break;
    default:
        v5 = 7;
    }
    dependency_CCan_GetBtInfo(self);
    v1 = ((uint8_t*)self)[0xbd0];
    if (2 <= v1) {
        std::memset(&v5, 0, 0x14);
        v5 = 5;
        v4 = 1;
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 == 4) {
                    v4 = (mediaState_25ae35 != 2) ? 4 : 2;
                    ;
                    v6 = v4;
                    ;
                }
            } else {
                v6 = 3;
            }
        } else {
            v6 = v4;
        }
        v7 = 0x10;
        v8 = 0;
        mediaState_25ae35 = v1;
    }
    senderTransmit(self, 0xc0, (void*)(&v5), 5);
label_1afbd8:
    if (v10 != *v2)
        __stack_chk_fail();
    return;
}
// 0x1cf1e8 CCanNissanBnr::SendSourceInfo
extern "C" unsigned int media_state_CCanNissanBnr_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[88];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 56);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] int32_t v7;
    [[maybe_unused]] char v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[48]>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    dependency_CCanNissanBnr_CalcKeyCnt(self);
    dependency_CCanNissanBnr_QueryEPS(self);
    v4 = mediaState_25ae50;
    v3 = dependency_Gan_IsVolMute();
    v2 = mediaState_25ae54;
    if (((v4 != v3) || (v2 != dependency_Can_GetVol())) && (dependency_Can_IsVolShow())) {
        mediaState_25ae54 = dependency_Can_GetVol();
        mediaState_25ae50 = dependency_Gan_IsVolMute();
        ((char*)self)[0xbcc] = (int8_t)dependency_Can_GetVol();
        if (dependency_Gan_IsVolMute())
            ((uint8_t*)self)[0xbcc] = ((uint8_t*)self)[0xbcc] | 0x80;
        senderTransmit(self, 0xc4, (void*)((uintptr_t)self + 0xbcc), 1);
        dependency_Sleep(2);
    }
    v8 = '\0';
    dependency_CCan_GetBtInfo(self);
    v4 = (uint32_t)((uint8_t*)self)[0xbd0] - 2 & 0xff;
    if (v4 <= 2)
        v8 = senderBytes_245cf0[v4];
    mediaState_25c04c = v8;
    std::memset(v9, 0, 0x30);
    std::memset(v9, 0, 0x30);
    v9[1] = 1;
    v4 = 0;
    v9[0] = v8;
    if (v8) {
        v4 = std::strlen(&((char*)self)[0xbd8]);
        v5 = &v9[1];
        for (v7 = 0; v7 < (int32_t)v4; v7 = v7 + 1) {
            v5 = &v5[1];
            *v5 = ((char*)self)[v7 + 0xbd8];
        }
    }
    if (std::memcmp((void*)((uintptr_t)self + 0xf6b), v9, 0x30)) {
        std::memcpy((void*)((uintptr_t)self + 0xf6b), v9, 0x30);
        ((unsigned int*)self)[0x3eb] = 0;
    }
    if (((int32_t*)self)[0x3eb] <= 2) {
        ((int32_t*)self)[0x3eb] = ((int32_t*)self)[0x3eb] + 1;
        senderTransmit(self, 0xc5, (void*)(v9), v4 + 2);
    }
    dependency_CCanNissanBnr_SendTime(self);
    v10 = 0;
    v11 = 0;
    v4 = dependency_Can_GetUIMode();
    switch (v4) {
    case 1:
        v10 = senderConcat<2, 2>(senderPart<2, 2>(v10), 0x101);
        dependency_CCan_GetRadioInfo(self);
        v6 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        senderStore<0, 3>(v10, senderConcat<1, 2>(v6, (unsigned short)v10));
        v10 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v10));
        senderStore<0, 2>(
            v11, senderConcat<1, 1>(((char*)self)[0xca9],
                                    (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1cf3f8;
    case 2:
        v10 = senderConcat<2, 2>(senderPart<2, 2>(v10), 0x1002);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_1cf3f8;
        if (((int32_t*)self)[0x1ef]) {
            v10 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0], senderPart<0, 3>(v10));
            v11 = senderConcat<3, 1>(senderPart<1, 3>(v11), (int8_t)((unsigned short*)self)[0x3e1]);
        }
        goto label_1cf3c0;
    case 3:
    case 4:
        v10 = senderConcat<2, 2>(senderPart<2, 2>(v10), 0x1308);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_1cf3f8;
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(v10, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                      (unsigned short)v10));
            v10 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                     senderPart<0, 3>(v10));
        }
    label_1cf3c0:
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v11, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v11));
            senderStore<0, 3>(v11, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v11));
            v11 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v11));
        }
        goto label_1cf3f8;
    case 5:
        v6 = 0xb;
        break;
    case 6:
    case 10:
        v6 = 3;
        break;
    default:
        v6 = 7;
        break;
    case 9:
        v6 = 6;
    }
    senderStore<0, 2>(v10, senderConcat<1, 1>(0x30, v6));
label_1cf3f8:
    senderTransmit(self, 0xc0, (void*)(&v10), 8);
    if (v12 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x1de3d4 CCanBzC200Lz::SendSourceInfo
extern "C" unsigned int media_state_CCanBzC200Lz_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 11);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char*>(stackStorage + 32);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<uint8_t*>(stackStorage + 33);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<char*>(stackStorage + 13);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<char*>(stackStorage + 15);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<int32_t*>(stackStorage + 64);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    unsigned short v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] unsigned int v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 12);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 14);

    v1 = (&__stack_chk_guard);
    v16 = *(&__stack_chk_guard);
    if (((int32_t*)self)[0x3c6])
        goto label_1de608;
    dependency_CCanBzC200Lz_QueryEps(self);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        v10 = '\x01';
        dependency_CCan_GetRadioInfo(self);
        v8 = 4 <= ((uint8_t*)self)[0xca8];
        v7 = 0x83;
        v14 = ((char*)self)[0xca9];
        v6 = 4;
        v15 = (int8_t)((unsigned int*)self)[0x32b];
        v9 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
        v10 = '\x02';
        dependency_CCan_GetMediaInfo(self);
        std::memset(&v8, 0, 0x14);
        if (((int32_t*)self)[0x1ef]) {
            v14 = (int8_t)((unsigned short*)self)[0x3e0];
            v8 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        v7 = 0x84;
        if (!((int32_t*)self)[0x1f1])
            goto label_1de4cc;
        v7 = 0x84;
        senderFormat(&v9, senderMutableText("%02d:%02d:%02d"), ((uint8_t*)self)[0x7c8],
                     ((uint8_t*)self)[0x7c9], ((uint8_t*)self)[0x7ca]);
        v6 = 10;
        break;
    case 3:
    case 4:
        v10 = '\x03';
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1ef]) {
            v4 = ((unsigned short*)self)[0x3e0];
            v8 = (int8_t)((uint16_t)v4 >> 8);
        } else {
            v8 = 0;
            v4 = 0;
        }
        v14 = (int8_t)v4;
        v7 = 0x86;
    label_1de4cc:
        v6 = 2;
        break;
    default:
        v7 = 0;
        v10 = '\a';
        v6 = 0;
    }
    if (mediaState_25c080 != v10) {
        mediaState_25c080 = v10;
        mediaState_25c084 = 0;
    }
    if (mediaState_25c088 != v6) {
        mediaState_25c088 = (uint8_t)v6;
        mediaState_25c084 = 0;
    }
    if ((v6) && (std::memcmp(&v8, &mediaState_25c089, v6))) {
        std::memcpy(&mediaState_25c089, &v8, v6);
        mediaState_25c084 = 0;
    }
    if (mediaState_25c084 <= 2) {
        mediaState_25c084 += 1;
        senderTransmit(self, 0x82, (void*)(&v10), 1);
        dependency_Sleep(0x32);
        if (v6) {
            senderTransmit(self, v7, (void*)(&v8), v6);
            dependency_Sleep(0x32);
        }
    }
    std::memset(&v11, 0, 0x20);
    dependency_CCan_GetBtInfo(self);
    if ((2 <= ((uint8_t*)self)[0xbd0]) && (((char*)self)[0xbd8])) {
        v11 = 1;
        v2 = std::strlen(&((char*)self)[0xbd8]) & 0xff;
        if (0x1f <= v2) {
            v2 = 0x1e;
        label_1de58e:
            v12 = (int8_t)v2 - 0xfU | 0xf0;
        } else {
            v12 = (uint8_t)(v2 << 4);
            if (0x10 <= v2)
                goto label_1de58e;
        }
        v3 = &v12;
        v6 = v2 + 2 & 0xff;
        for (v5 = 0; v5 < (int32_t)v2; v5 = v5 + 1) {
            v3 = &v3[1];
            *v3 = ((uint8_t*)self)[v5 + 0xbd8];
        }
    } else {
        v6 = 1;
        v11 = 0;
    }
    if (std::memcmp(&v11, &mediaState_25c09d, v6)) {
        std::memcpy(&mediaState_25c09d, &v11, v6);
        mediaState_25c0bd = 0;
    }
    if (mediaState_25c0bd <= 2) {
        senderTransmit(self, 0x85, (void*)(&v11), v6);
        mediaState_25c0bd += 1;
    }
label_1de608:
    if (v16 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x1ed668 CCanDayunTS::SendSrcInfo
extern "C" void media_state_CCanDayunTS_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v1 = mediaState_25ae64;
    v4 = self;
    v3 = 0;
    if (v1 != dependency_CCan_CurrenPower(self)) {
        mediaState_25ae64 = dependency_CCan_CurrenPower(self);
        v1 = dependency_CCan_CurrenPower(self);
        v3 = (uint32_t)senderPart<2, 2>(v3) << 0x10;
        v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), v1 == 3);
        senderTransmit(self, 0x82, (void*)(&v3), 2);
    }
    v1 = dependency_Z12GetTickCountv();
    if (v1 < mediaState_25c0ec + 0x4b0)
        return;
    mediaState_25c0ec = v1;
    v3 = senderConcat<3, 1>((uint32_t)(v3 >> 8), dependency_CCan_CurrenPower(self) == 3) &
         0xffff00ff;
    senderTransmit(self, 0x82, (void*)(&v3), 2);
    return;
}
// 0x1f85dc CCanToyotaTd::SendSrcInfo
extern "C" void media_state_CCanToyotaTd_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    char v4[8];
    [[maybe_unused]] auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < mediaState_25c12c + 600)
        goto label_1f86e0;
    v5 = 0;
    v6 = 0;
    mediaState_25c12c = v2;
    std::memcpy(v4, senderBytes_246398, 6);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v5 = senderConcat<2, 2>(senderPart<2, 2>(v5), 0x101);
        senderStore<0, 3>(v5, senderConcat<1, 2>(v4[((uint8_t*)self)[0xca8] & 7], 0x101));
        v5 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v5));
        senderStore<0, 2>(
            v6, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1f86b6;
    case 2:
    case 3:
        v3 = 3;
        break;
    case 4:
        v3 = 8;
        break;
    case 5:
        v3 = 0xb;
        goto label_1f86b2;
    default:
        v3 = 7;
    label_1f86b2:
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v3);
        goto label_1f86b6;
    }
    senderStore<0, 2>(v5, senderConcat<1, 1>(0x21, v3));
    dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
    if (((int32_t*)self)[0x1f1]) {
        senderStore<0, 3>(
            v5, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v5));
        v5 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e1], senderPart<0, 3>(v5));
        senderStore<0, 2>(v6, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v6));
        senderStore<0, 3>(v6, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v6));
        v6 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v6));
    }
label_1f86b6:
    if (std::memcmp(&v5, (void*)((uintptr_t)self + 0x13f0), 8)) {
        std::memcpy((void*)((uintptr_t)self + 0x13f0), &v5, 8);
        senderTransmit(self, 0xc0, (void*)(&v5), 8);
    }
label_1f86e0:
    if (v7 == *v1)
        return;
    __stack_chk_fail();
}
