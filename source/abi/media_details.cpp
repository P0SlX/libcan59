// Source-information senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/MediaDetails.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" unsigned __aeabi_uidiv(unsigned, unsigned);
static const uint8_t senderBytes_2429d4[] = {1, 2, 3, 3, 4, 4, 4};
static const uint8_t senderBytes_24338c[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_243394[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_243834[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_2445a0[] = {1, 2, 2, 2, 4, 5, 5};
static const uint8_t senderBytes_244948[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_244f33[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_2450e0[] = {1, 2, 2, 2, 4, 5, 5};
static const char* const senderLabels_248504[] = {"FM1 ", "FM2 ", "FM3 ", "OT  ", "AM1 ", "AM2 "};
static const char* const senderLabels_24851c[] = {"FM1 ", "FM2 ", "FM3 ", "OT  ", "AM1 ", "AM2 "};

[[maybe_unused]] static char* senderMutableText(const char* text) {
    return const_cast<char*>(text);
}
[[maybe_unused]] static uint64_t senderDoubleBits(double value) {
    uint64_t bits;
    std::memcpy(&bits, &value, 8);
    return bits;
}
template <class D, class F, class A = uint32_t, class B = uint32_t, class C = uint32_t,
          class E = uint32_t, class G = uint32_t>
static int senderFormat(D destination, F format, A a = 0, B b = 0, C c = 0, E e = 0, G g = 0) {
    auto dest = reinterpret_cast<char*>(destination);
    auto fmt = reinterpret_cast<const char*>(format);
    auto w2 = (uintptr_t)a, w3 = (uintptr_t)b, w4 = (uintptr_t)c, w5 = (uintptr_t)e,
         w6 = (uintptr_t)g;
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
    return std::sprintf(dest, fmt, int32_t(w2), int32_t(w3), int32_t(w4), int32_t(w5), int32_t(w6));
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
extern "C" void dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned int dependency_CCan_GetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned char dependency_GetCans(unsigned char) __asm__("_Z7GetCansh");
extern "C" unsigned int dependency_Can_GetBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned int
dependency_Can_GetMediaInfo(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned int dependency_Can_IsVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" unsigned int dependency_Gan_IsVolMute() __asm__("_Z13Gan_IsVolMutev");
// 0x125d82 CCanAccord::SendSrcInfo
extern "C" void media_details_CCanAccord_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v6 = 0;
    v7 = 0;
    v3 = dependency_Can_GetUIMode();
    v1 = senderPart<1, 3>(v6);
    switch (v3) {
    case 2:
        v6 = senderConcat<2, 2>(senderPart<2, 2>(v6), 0x1002);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_125e4e;
        if (((int32_t*)self)[0x1ef]) {
            v6 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0], senderPart<0, 3>(v6));
            v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), (int8_t)((unsigned short*)self)[0x3e1]);
        }
        goto label_125e08;
    case 3:
        v6 = senderConcat<2, 2>(senderPart<2, 2>(v6), 0x1108);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_125e4e;
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(
                v6, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v6));
            v6 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                    senderPart<0, 3>(v6));
        }
    label_125e08:
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v7, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v7));
            senderStore<0, 3>(v7, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v7));
            v7 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v7));
        }
        goto label_125e4e;
    default:
        v2 = 7;
        break;
    case 5:
        v2 = 0xb;
        break;
    case 9:
        v2 = 6;
        break;
    case 0xc:
        v6 = senderConcat<3, 1>(v1, 0x22);
        goto label_125e3c;
    case 0x11:
        v6 = (uint32_t)v1 << 8;
    label_125e3c:
        senderStore<0, 2>(v6, (uint16_t)(uint8_t)v6);
        goto label_125e4e;
    }
    senderStore<0, 2>(v6, senderConcat<1, 1>(0x30, v2));
label_125e4e:
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        v7 = 0;
        v6 = 0x4005;
        if (((uint8_t*)self)[0xbd0] == 4) {
            v5 = ((unsigned int*)self)[0x2f5];
            v2 = __aeabi_idiv(v5, 0x3c);
            v6 = senderConcat<1, 3>(v2, senderPart<0, 3>(v6));
            v4 = (int32_t)v5 % 60;
            v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), v4);
        }
    }
    senderTransmit(self, 0xc0, (void*)(&v6), 8);
    return;
}
// 0x14e47c CCanHM_FML::SendSrcInfo
extern "C" void media_details_CCanHM_FML_SendSrcInfo([[maybe_unused]] void* self) {
    uint8_t bt[204];
    char packet[20];
    std::memset(bt, 0, 204);
    dependency_Can_GetBtInfo(bt);
    uint32_t length = std::strlen((char*)bt + 8);
    std::memset(packet, 32, 20);
    if (length && bt[0] >= 2 && length <= 12) {
        packet[0] = 5;
        packet[1] = 0;
        for (uint32_t index = 0; index < length; ++index)
            packet[index + 2] = bt[index + 8];
    } else {
        uint32_t mode = dependency_Can_GetUIMode();
        packet[1] = 0;
        switch (mode) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            packet[0] = ((uint8_t*)self)[0xca8] > 3 ? 4 : 1;
            packet[2] = ((uint32_t*)self)[0x32b] >> 8;
            packet[3] = ((uint32_t*)self)[0x32b];
            break;
        case 2:
        case 3:
        case 4:
            packet[0] = 9;
            dependency_CCan_GetMediaInfo(self);
            if (((int32_t*)self)[0x1ef])
                senderFormat(packet + 2, senderMutableText("%2d:%2d"), ((uint8_t*)self)[0x7c9],
                             ((uint8_t*)self)[0x7ca]);
            break;
        case 5:
            packet[0] = 11;
            break;
        default:
            packet[0] = 12;
            break;
        }
    }
    senderTransmit(self, 0xc4, (void*)(packet), 10);
}
// 0x165520 CCanToyotaRzc::SendSrcInfo
extern "C" void media_details_CCanToyotaRzc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[104];
    [[maybe_unused]] char* v1;

    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 76);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] int32_t v5;
    char v6[36];
    double v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v2 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    if (600 <= dependency_Z12GetTickCountv()) {
        std::memset(((char*)(stackStorage + 4)), 0, 0x21);
        std::memset(v6, 0, 0x21);
        v9 = 7;
        v3 = dependency_Can_GetUIMode();
        if (v3 != 1) {
            if ((1 <= v3) && (v3 <= 4)) {
                v9 = 3;
                dependency_CCan_GetMediaInfo(self);
                if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef]))
                    senderFormat(v6, senderMutableText("%2d:%2d"), ((uint8_t*)self)[0x7c9],
                                 ((uint8_t*)self)[0x7ca]);
            }
        } else {
            dependency_CCan_GetRadioInfo(self);

            if (4 <= ((uint8_t*)self)[0xca8]) {
                v9 = 2;
                senderFormat(v6, senderMutableText("%d Khz"), ((uint32_t*)self)[0x32b]);
            } else {
                v9 = 1;
                v7 = (double)((uint32_t*)self)[0x32b] / 100.0;
                senderFormat(v6, senderMutableText("%.1f Mhz"), senderSub<4>(v7, 0),
                             (uint32_t)(senderDoubleBits(v7) >> 0x20));
            }
        }
        v4 = ((char*)(stackStorage + 4));
        v5 = 0;
        do {
            v1 = &v6[v5];
            v5 += 1;
            v4[1] = *v1;
            v4 = &v4[2];
        } while (v5 != 0x10);
        if (std::memcmp(((char*)(stackStorage + 4)), (void*)((uintptr_t)self + 0x145c), 0x21)) {
            std::memcpy((void*)((uintptr_t)self + 0x145c), ((char*)(stackStorage + 4)), 0x21);
            senderTransmit(self, 0x99, (void*)(((char*)(stackStorage + 4))), 0x21);
        }
    }
    if (v11 == *v2)
        return;
    __stack_chk_fail();
}
// 0x16ac98 CCanMondeoChiaxWc::SendSrcInfo
extern "C" void media_details_CCanMondeoChiaxWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[256];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint8_t(*)[7]>(stackStorage + 24);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char(*)[196]>(stackStorage + 32);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char*>(stackStorage + 31);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<int32_t*>(stackStorage + 228);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] char* v5;
    [[maybe_unused]] int32_t v6;
    [[maybe_unused]] uint32_t v7;
    [[maybe_unused]] uint32_t v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char(*)[16]>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v15 = *(&__stack_chk_guard);
    std::memset(v9, 0, 0x10);
    std::memcpy(((char*)(stackStorage + 0)), senderBytes_2429d4, 7);
    std::memset(v10, 0, 0xcc);
    dependency_Can_GetBtInfo(v10);
    v2 = std::strlen(v11);
    v6 = 0;
    do {
        v9[v6] = ' ';
        v6 += 1;
    } while (v6 != 0x10);
    if (dependency_Can_IsVolShow()) {
        v9[0] = '\x16';
        v4 = &v9[1];
        if (dependency_Gan_IsVolMute()) {
            v4 = senderMutableText("MUTE");
            goto label_16ae40;
        }
        v3 = dependency_Can_GetVol();
        v5 = senderMutableText("%d");
        v2 = 0;
        goto label_16adc8;
    }
    if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
        v9[0] = '\x17';
        v4 = &v12;
        v3 = 0;
        do {
            v3 += 1;
            v4 = &v4[1];
            v9[v3] = *v4;
        } while (v3 < v2);
        goto label_16ae44;
    }
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        v9[0] = (((char*)(stackStorage + 0)))[v2 & 7];
        v3 = ((uint32_t*)self)[0x32b];
        if (v2 <= 3) {
            if (10000 <= v3) {
                v4 = &v9[1];
                v5 = senderMutableText("%.2fMHZ");
            } else {
                v4 = &v9[2];
                v5 = senderMutableText("%.2fMHZ ");
            }
            senderFormat(v4, v5, senderSub<4>((double)v3 / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)v3 / 100.0) >> 0x20));
            goto label_16ae44;
        }
        if (1000 <= v3) {
            v4 = &v9[2];
            v5 = senderMutableText("%dKHZ ");
        } else {
            v4 = &v9[3];
            v5 = senderMutableText("%dKHZ  ");
        }
        goto label_16adc8;
    case 2:
    case 3:
    case 4:
        v9[0] = '\r';
        if ((v2 != 3) && (v9[0] = '\a', v2 == 4))
            v9[0] = '\x0e';
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (!((int32_t*)self)[0x1ef]) {
            v4 = senderMutableText("        ");
            break;
        }
        std::strcpy(&v9[1], senderMutableText("TRA"));
        v4 = &v9[7];
        v3 = ((uint16_t*)self)[0x3e0];
        v5 = senderMutableText("%03d");
        v2 = 0;
    label_16adc8:
        senderFormat(v4, v5, v3, v2);
        goto label_16ae44;
    default:
        v9[0] = '\f';
        v4 = senderMutableText("        ");
        break;
    case 6:
    case 10:
        v9[0] = '\b';
        v4 = senderMutableText("        ");
        break;
    case 9:
        v9[0] = '\v';
        v4 = senderMutableText("        ");
        break;
    case 0x11:
        v9[0] = '\0';
        v4 = senderMutableText("        ");
    }
label_16ae40:
    std::strcpy(&v9[1], v4);
label_16ae44:
    senderTransmit(self, 0xd2, (void*)(v9), 0xd);
    if (v15 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1716c8 CCanSciRzc::SendSrcInfo
extern "C" void media_details_CCanSciRzc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t high_00;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    char v5[16];
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned long long*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(v5, 0, 0x10);
    v4 = 0;
    do {
        v5[v4] = ' ';
        v4 += 1;
    } while (v4 != 0x10);
    if (dependency_Can_IsVolShow()) {
        if (!dependency_Gan_IsVolMute()) {
            v2 = dependency_Can_GetVol();
            senderFormat(v5, senderMutableText("%d"), v2);
            goto label_1717e4;
        }
        v3 = senderMutableText("MUTE");
        goto label_1717de;
    }
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        high_00 = ((uint32_t*)self)[0x32b];
        if (v2 <= 3) {
            if (10000 <= high_00)
                v3 = senderMutableText("%s%.2fMHZ");
            else {
                v3 = senderMutableText("%s%.2fMHZ ");
            }
            senderFormat(v5, v3, senderLabels_248504[v2], 0x248504,
                         senderSub<4>((double)high_00 / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)high_00 / 100.0) >> 0x20));
            goto label_1717e4;
        }
        v3 = senderMutableText("%s%dKHZ");
        v2 = (uint32_t)(uintptr_t)senderLabels_248504[v2];
        goto label_1717bc;
    case 2:
    case 3:
    case 4:
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (!((int32_t*)self)[0x1f1]) {
            v3 = senderMutableText("00:00");
            break;
        }
        v2 = ((uint8_t*)self)[0x7c9];
        high_00 = ((uint8_t*)self)[0x7ca];
        v3 = senderMutableText("%02d:%02d");
    label_1717bc:
        senderFormat(v5, v3, v2, high_00, (uint32_t)v6, (uint32_t)((uint64_t)v6 >> 0x20));
        goto label_1717e4;
    default:
        v3 = senderMutableText("AUX        ");
        break;
    case 6:
    case 10:
        v3 = senderMutableText("TV          ");
        break;
    case 9:
        v3 = senderMutableText("IPOD        ");
        break;
    case 0x11:
        v3 = senderMutableText("AUDIO OFF   ");
    }
label_1717de:
    std::strcpy(v5, v3);
label_1717e4:
    senderTransmit(self, 7, (void*)(v5), 0xc);
    if (v7 != *v1)
        __stack_chk_fail();
    return;
}
// 0x17ce48 CCanHondaWc::SendSrcInfo
extern "C" unsigned int media_details_CCanHondaWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272];
    char* format;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<unsigned int*>(stackStorage + 36);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 236);
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] uint32_t v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[20]>(stackStorage + 12);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint8_t(*)[4]>(stackStorage + 32);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < ((int32_t*)self)[0x4ad] + 800U) {
        v3 = 0;
        goto label_17d040;
    }
    ((uint32_t*)self)[0x4ad] = v3;
    v5 = 0;
    do {
        v8[v5] = ' ';
        v5 += 1;
    } while (v5 != 0x14);
    std::memcpy(((char*)(stackStorage + 4)), senderBytes_24338c, 7);
    std::memset(v9, 0, 0xcc);
    dependency_Can_GetBtInfo(v9);
    if (dependency_Can_IsVolShow()) {
        v8[0] = ' ';
        v4 = &v8[1];
        if (dependency_Gan_IsVolMute()) {
            low = 0;
            format = senderMutableText("VOL %d");
            v3 = 0;
        } else {
            low = dependency_Can_GetVol();
            format = senderMutableText("VOL %d");
            v3 = 0;
        }
    label_17cec6:
        senderFormat(v4, format, low);
        goto label_17d00e;
    }
    if (2 <= v9[0]) {
        v8[0] = '\n';
        v2 = __aeabi_idiv(v12, 0x3c);
        high = (int32_t)v12 % 60;
        senderFormat(&v8[5], senderMutableText("%2d%2d"), v2, high);
        goto label_17d00e;
    }
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v3 = ((uint8_t*)self)[0xca8];
        v8[0] = (((char*)(stackStorage + 4)))[v3 & 7];
        v8[1] = 0x30;
        v8[2] = '0';
        if (((char*)self)[0xca9])
            v8[2] = ((char*)self)[0xca9] + '0';
        low = ((uint32_t*)self)[0x32b];
        if (3 < v3) {
            v4 = &v8[4];
            format = (1000 <= low) ? senderMutableText("%d") : senderMutableText("%d");
            ;
            goto label_17cec6;
        }
        if (10000 <= low)
            v4 = senderMutableText("%.1f");
        else {
            v4 = senderMutableText("0%.1f");
        }
        senderFormat(&v8[4], v4, senderSub<4>((double)low / 100.0, 0),
                     (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
        goto label_17d00e;
    case 2:
    case 3:
    case 4:
        v8[0] = '\r';
        if (((char*)self)[0x7b8]) {
            v8[1] = 0;
            v8[3] = (int8_t)((unsigned short*)self)[0x3e0];
            v8[2] = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        goto label_17d00e;
    case 5:
        v8[0] = '\x85';
        v4 = senderMutableText("        ");
        break;
    case 6:
    case 10:
        v8[0] = '\b';
        v4 = senderMutableText("            ");
        break;
    default:
        v8[0] = '\f';
        v4 = senderMutableText("            ");
        break;
    case 9:
        v8[0] = '\v';
        v4 = senderMutableText("            ");
        break;
    case 0xc:
        v8[0] = (((char*)self)[0x1282] != '\x0e') ? '\x15' : '\x16';
        ;
        goto label_17d00e;
    }
    std::strcpy(&v8[1], v4);
label_17d00e:
    if (std::memcmp((void*)((uintptr_t)self + 0x1454), v8, 0xd)) {
        std::memcpy((void*)((uintptr_t)self + 0x1454), v8, 0xd);
        senderTransmit(self, 0xe1, (void*)(v8), 0xd);
    }
    v3 = 1;
label_17d040:
    if (v13 == *v1)
        return v3;
    __stack_chk_fail();
}
// 0x17e808 CCanFordWc::SendSrcInfo
extern "C" unsigned int media_details_CCanFordWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[280];
    char* format;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<unsigned int*>(stackStorage + 36);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 236);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[20]>(stackStorage + 12);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[4]>(stackStorage + 32);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v2 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    v4 = dependency_Z12GetTickCountv();
    if (v4 < ((int32_t*)self)[0x651] + 800U) {
        v4 = 0;
        goto label_17e9d6;
    }
    ((uint32_t*)self)[0x651] = v4;
    v5 = 0;
    do {
        v6[v5] = ' ';
        v5 += 1;
    } while (v5 != 0x14);
    if (dependency_CCan_GetCanSubType(self) == 1) {
        std::memset(v7, 0, 0xcc);
        dependency_Can_GetBtInfo(v7);
        if (v7[0] == '\x04') {
            v6[0] = '\n';
            v6[1] = 2;
            v3 = __aeabi_idiv(v10, 0x3c);
            high = (int32_t)v10 % 60;
            senderFormat(&v6[6], senderMutableText("%02d%02d"), v3, high);
            senderTransmit(self, 0x91, (void*)(v6), 0xe);
            v4 = 1;
            goto label_17e9d6;
        }
    }
    std::memcpy(((char*)(stackStorage + 4)), senderBytes_243394, 7);
    v4 = dependency_Can_GetUIMode();
    switch (v4) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v4 = ((uint8_t*)self)[0xca8];
        v6[0] = (((char*)(stackStorage + 4)))[v4 & 7];
        v6[2] = 0x30;
        v6[3] = '0';
        if (((char*)self)[0xca9])
            v6[3] = ((char*)self)[0xca9] + '0';
        low = ((uint32_t*)self)[0x32b];
        if (4 <= v4) {
            if (1000 <= low)
                format = senderMutableText("%d");
            else
                format = senderMutableText("%d ");
            senderFormat(&v6[5], format, low);
        } else {
            if (10000 <= low)
                v1 = ((char*)(stackStorage + 261));
            else {
                v1 = ((char*)(stackStorage + 262));
            }
            senderFormat(&v1[-0xf4], senderMutableText("%.1f"),
                         senderSub<4>((double)low / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
        }
        break;
    case 2:
    case 3:
    case 4:
        v6[0] = '\r';
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
            senderFormat(&v6[2], senderMutableText("%03d      %03d"), ((uint16_t*)self)[0x3e0],
                         ((uint16_t*)self)[0x3e1]);
        goto label_17e9a4;
    default:
        v6[0] = '\f';
        goto label_17e9a4;
    case 6:
    case 10:
        v6[0] = '\b';
    label_17e9a4:
        if (v4 == 0xd) {
            v6[0] = (((int32_t*)self)[0x5b9] != 2) ? '\xff' : '\xfe';
            ;
        }
        break;
    case 9:
        v6[0] = '\v';
        break;
    case 0xc:
        v6[0] = '\xfc';
        if (dependency_GetCans(0x2c) != 1)
            v6[0] = '\xfd';
    }
    v6[1] = 2;
    senderTransmit(self, 0x91, (void*)(v6), 0xe);
    v4 = 1;
label_17e9d6:
    if (v11 == *v2)
        return v4;
    __stack_chk_fail();
}
// 0x183c20 CCanMzdWc::SendSrcInfo
extern "C" unsigned int media_details_CCanMzdWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64];
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    double v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x4d2] + 0x96U) {
        v2 = 0;
        goto label_183dbc;
    }
    ((uint32_t*)self)[0x4d2] = v2;
    v4 = 0;
    do {
        v6[v4] = ' ';
        v4 += 1;
    } while (v4 != 0x14);
    std::memcpy(((char*)(stackStorage + 0)), senderBytes_243834, 7);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        v6[0] = (((char*)(stackStorage + 0)))[v2 & 7];
        if (4 <= v2)
            senderFormat(&v6[1], senderMutableText("%dKHZ"), ((uint32_t*)self)[0x32b]);
        else {
            v7 = (double)((uint32_t*)self)[0x32b] / 100.0;
            senderFormat(&v6[1], senderMutableText("%.2fMHZ"), senderSub<4>(v7, 0),
                         (uint32_t)(senderDoubleBits(v7) >> 0x20));
        }
        break;
    case 2:
    case 3:
    case 4:
        v6[0] = '\r';
        if ((v2 != 3) && (v6[0] = '\a', v2 == 4))
            v6[0] = '\x0e';
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1])) {
            low = ((uint8_t*)self)[0x7c9];
            v2 = ((uint8_t*)self)[0x7ca];
        label_183d5e:
            senderFormat(&v6[1], senderMutableText("%02d:%02d"), low, v2);
        }
        break;
    default:
        v6[0] = '\f';
        goto label_183d70;
    case 6:
    case 10:
        v6[0] = '\b';
        goto label_183d70;
    case 9:
        v6[0] = '\v';
    label_183d70:
        std::strcpy(&v6[1], senderMutableText("            "));
        break;
    case 0xc:
        v6[0] = '\x06';
        if ((((int32_t*)self)[0x450]) && ((uint32_t)(((int32_t*)self)[0x454] - 1U) <= 8)) {
            v5 = ((unsigned int*)self)[0x45b];
            low = __aeabi_idiv(v5, 0x3c);
            v3 = (int32_t)v5 % 60;
            v2 = v3;
            goto label_183d5e;
        }
    }
    if (((char*)self)[0x1347])
        v6[0] = ((char*)self)[0x1347];
    if (dependency_Can_IsVolShow()) {
        if (dependency_Gan_IsVolMute())
            std::strcpy(&v6[1], senderMutableText("MUTE"));
        else {
            senderFormat(&v6[1], senderMutableText("%d"), dependency_Can_GetVol());
        }
    }
    senderTransmit(self, 0x91, (void*)(v6), 0xd);
    v2 = 1;
label_183dbc:
    if (v10 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1904f0 CCanFordMondeo2013Wc::SendSrcInfo
extern "C" unsigned int
media_details_CCanFordMondeo2013Wc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[288];
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint32_t*>(stackStorage + 8);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<unsigned int*>(stackStorage + 52);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 252);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[20]>(stackStorage + 28);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[4]>(stackStorage + 48);
    char v8[8];
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v2 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    v4 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3dd] + 800U <= v4) {
        v5 = 0;
        v1 = v6;
        ((uint32_t*)self)[0x3dd] = v4;
        do {
            v1[v5] = ' ';
            v5 += 1;
        } while (v5 != 0x14);
        std::memset(v7, 0, 0xcc);
        dependency_Can_GetBtInfo(v7);
        if (v7[0] != '\x04') {
            std::memcpy(v8, senderBytes_2445a0, 7);
            switch (dependency_Can_GetUIMode()) {
            case 1:
                dependency_CCan_GetRadioInfo(self);
                v4 = ((uint8_t*)self)[0xca8];
                v6[0] = v8[v4 & 7];
                v6[1] = 0x30;
                v6[2] = '0';
                if (((char*)self)[0xca9])
                    v6[2] = ((char*)self)[0xca9] + '0';
                low = ((uint32_t*)self)[0x32b];
                if (4 <= v4)
                    senderFormat(&v6[4], senderMutableText("%d"), low);
                else {

                    senderFormat(&v6[(low <= 9999) ? 5 : 4], senderMutableText("%.1f"),
                                 senderSub<4>((double)low / 100.0, 0),
                                 (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
                }
                break;
            case 2:
            case 3:
            case 4:
                v6[0] = '\r';
                dependency_CCan_GetMediaInfo(self);
                if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1])) {
                    v4 = 0;
                    if ((((int16_t*)self)[0x3e6]) &&
                        (v4 = __aeabi_idiv(((uint32_t)((uint8_t*)self)[0x7c9] * 0x3c +
                                            (uint32_t)((uint8_t*)self)[0x7ca]) *
                                               100,
                                           (uint32_t)((uint8_t*)self)[0x7cc] * 0x3c +
                                               (uint32_t)((uint8_t*)self)[0x7cd]),
                         100 <= (int32_t)v4))
                        v4 = 0;
                    senderFormat(&v6[1], senderMutableText("%03d%02d%02d%02d%03d"),
                                 ((uint16_t*)self)[0x3e0], ((uint8_t*)self)[0x7c9],
                                 ((uint8_t*)self)[0x7ca], v4, ((uint16_t*)self)[0x3e1]);
                }
                break;
            case 5:
                v6[0] = '\x85';
                break;
            default:
                v6[0] = '\0';
            }
        } else {
            v6[0] = '\n';
            v3 = __aeabi_idiv(v12, 0x3c);
            high = (int32_t)v12 % 60;
            senderFormat(&v6[5], senderMutableText("%d,%d"), v3, high);
        }
        senderTransmit(self, 0x91, (void*)(v1), 0xd);
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v13 == *v2)
        return v4;
    __stack_chk_fail();
}
// 0x195f70 CCanSciLz::SendSrcInfo
extern "C" void media_details_CCanSciLz_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t high_00;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    char v5[16];
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned long long*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    std::memset(v5, 0, 0x10);
    v4 = 0;
    do {
        v5[v4] = ' ';
        v4 += 1;
    } while (v4 != 0x10);
    if (dependency_Can_IsVolShow()) {
        if (!dependency_Gan_IsVolMute()) {
            v2 = dependency_Can_GetVol();
            senderFormat(v5, senderMutableText("%d"), v2);
            goto label_19608c;
        }
        v3 = senderMutableText("MUTE");
        goto label_196086;
    }
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        high_00 = ((uint32_t*)self)[0x32b];
        if (v2 <= 3) {
            senderFormat(v5, senderMutableText("%s%.2f"), senderLabels_24851c[v2], 0,
                         senderSub<4>((double)high_00 / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)high_00 / 100.0) >> 0x20));
            goto label_19608c;
        }
        v3 = senderMutableText("%s%d");
        v2 = (uint32_t)(uintptr_t)senderLabels_24851c[v2];
        goto label_196064;
    case 2:
    case 3:
    case 4:
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (!((int32_t*)self)[0x1f1]) {
            v3 = senderMutableText("00:00");
            break;
        }
        v2 = ((uint8_t*)self)[0x7c9];
        high_00 = ((uint8_t*)self)[0x7ca];
        v3 = senderMutableText("%02d:%02d");
    label_196064:
        senderFormat(v5, v3, v2, high_00);
        goto label_19608c;
    default:
        v3 = senderMutableText("AUX        ");
        break;
    case 6:
    case 10:
        v3 = senderMutableText("TV          ");
        break;
    case 9:
        v3 = senderMutableText("IPOD        ");
        break;
    case 0x11:
        v3 = senderMutableText("AUDIO OFF   ");
    }
label_196086:
    std::strcpy(v5, v3);
label_19608c:
    senderTransmit(self, 7, (void*)(v5), 0xc);
    if (v7 != *v1)
        __stack_chk_fail();
    return;
}
// 0x19c808 CCanRenaultWc::SendSrcInfo
extern "C" unsigned int media_details_CCanRenaultWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[280];
    char* dest;
    char* format;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<unsigned int*>(stackStorage + 44);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[20]>(stackStorage + 20);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[4]>(stackStorage + 40);
    char v9[8];

    v2 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    v4 = dependency_Z12GetTickCountv();
    if (v4 < ((int32_t*)self)[0x49a] + 800U) {
        v4 = 0;
        goto label_19c994;
    }
    ((uint32_t*)self)[0x49a] = v4;
    v5 = 0;
    do {
        v7[v5] = ' ';
        v5 += 1;
    } while (v5 != 0x14);
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    if (v8[0] != '\x04') {
        if (dependency_Can_IsVolShow()) {
            v7[0] = ' ';
            low = dependency_Can_GetVol();
            format = senderMutableText("VOL %02d");
            dest = &v7[1];
            v4 = 0;
        label_19c93e:
            senderFormat(dest, format, low);
        } else {
            std::memcpy(v9, senderBytes_244948, 7);
            switch (dependency_Can_GetUIMode()) {
            case 1:
                dependency_CCan_GetRadioInfo(self);
                v4 = ((uint8_t*)self)[0xca8];
                v7[0] = v9[v4 & 7];
                v7[1] = 0x30;
                v7[2] = '0';
                if (((char*)self)[0xca9])
                    v7[2] = ((char*)self)[0xca9] + '0';
                low = ((uint32_t*)self)[0x32b];
                if (3 < v4) {
                    dest = &v7[4];
                    format = (1000 <= low) ? senderMutableText("%d") : senderMutableText("%d");
                    ;
                    goto label_19c93e;
                }
                if (10000 <= low)
                    v1 = ((char*)(stackStorage + 272));
                else {
                    v1 = ((char*)(stackStorage + 273));
                }
                senderFormat(&v1[-0xf8], senderMutableText("%.1f"),
                             senderSub<4>((double)low / 100.0, 0),
                             (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
                break;
            case 2:
            case 3:
            case 4:
                v7[0] = '\r';
                dependency_CCan_GetMediaInfo(self);
                if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
                    senderFormat(&v7[1], senderMutableText("%03d %02d%02d"),
                                 ((uint16_t*)self)[0x3e0], ((uint8_t*)self)[0x7c9],
                                 ((uint8_t*)self)[0x7ca]);
                break;
            case 5:
                v7[0] = '\x85';
                break;
            default:
                v7[0] = '\0';
            }
        }
    } else {
        v7[0] = '\n';
        v3 = __aeabi_idiv(v12, 0x3c);
        high = (int32_t)v12 % 60;
        senderFormat(&v7[5], senderMutableText("%02d%02d"), v3, high);
    }
    senderTransmit(self, 0xe1, (void*)(v7), 0xd);
    v4 = 1;
label_19c994:
    if (v13 != *v2)
        __stack_chk_fail();
    return v4;
}
// 0x1a9ca0 CCanChanACos1Wc::SendSrcInfo
extern "C" unsigned int media_details_CCanChanACos1Wc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272];
    char* dest;
    char* format;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<unsigned int*>(stackStorage + 36);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 236);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[20]>(stackStorage + 12);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[4]>(stackStorage + 32);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v2 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v3 = dependency_Z12GetTickCountv();
    if (v3 < ((int32_t*)self)[0x41e] + 800U) {
        v3 = 0;
        goto label_1a9e12;
    }
    ((uint32_t*)self)[0x41e] = v3;
    v5 = 0;
    do {
        v7[v5] = ' ';
        v5 += 1;
    } while (v5 != 0x14);
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    if (v8[0] != '\x04') {
        std::memcpy(((char*)(stackStorage + 4)), senderBytes_244f33, 7);
        switch (dependency_Can_GetUIMode()) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v3 = ((uint8_t*)self)[0xca8];
            v7[0] = (((char*)(stackStorage + 4)))[v3 & 7];
            v7[1] = 0x30;
            v7[2] = '0';
            if (((char*)self)[0xca9])
                v7[2] = ((char*)self)[0xca9] + '0';
            v6 = ((uint32_t*)self)[0x32b];
            if (4 <= v3) {
                if (1000 <= v6)
                    v1 = ((char*)(stackStorage + 256));
                else {
                    v3 = 0x30;
                    v1 = ((char*)(stackStorage + 257));
                    v7[4] = 0x30;
                }
                senderFormat(&v1[-0xf0], senderMutableText("%d     "), v6);
            } else {
                if (10000 <= v6)
                    v1 = ((char*)(stackStorage + 256));
                else {
                    v1 = ((char*)(stackStorage + 257));
                }
                senderFormat(&v1[-0xf0], senderMutableText("%.1f    "),
                             senderSub<4>((double)v6 / 100.0, 0),
                             (uint32_t)(senderDoubleBits((double)v6 / 100.0) >> 0x20));
            }
            break;
        case 2:
        case 3:
        case 4:
            v7[0] = '\r';
            dependency_CCan_GetMediaInfo(self);
            if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1])) {
                dest = &v7[1];
                v6 = ((uint16_t*)self)[0x3e0];
                v3 = ((uint16_t*)self)[0x3e1];
                format = senderMutableText("%03d      %03d");
                goto label_1a9dee;
            }
            break;
        case 5:
            v7[0] = '\x85';
            break;
        default:
            v7[0] = '\f';
        }
    } else {
        v7[0] = '\n';
        dest = &v7[5];
        format = senderMutableText("%d,%d");
        v6 = (uint8_t)__aeabi_idiv(v11, 0x3c);
        v4 = (int32_t)v11 % 60;
        v3 = v4;
    label_1a9dee:
        senderFormat(dest, format, v6, v3);
    }
    senderTransmit(self, 0x91, (void*)(v7), 0xd);
    v3 = 1;
label_1a9e12:
    if (v12 != *v2)
        __stack_chk_fail();
    return v3;
}
// 0x1aef10 CCanFiatAllWc::SendSrcInfo
extern "C" unsigned int media_details_CCanFiatAllWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[280];
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<unsigned int*>(stackStorage + 44);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[20]>(stackStorage + 20);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[4]>(stackStorage + 40);
    char v8[8];
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v2 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    v4 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x45f] + 800U <= v4) {
        ((uint32_t*)self)[0x45f] = v4;
        v5 = 0;
        do {
            v6[v5] = ' ';
            v5 += 1;
        } while (v5 != 0x14);
        std::memset(v7, 0, 0xcc);
        dependency_Can_GetBtInfo(v7);
        if (v7[0] != '\x04') {
            std::memcpy(v8, senderBytes_2450e0, 7);
            switch (dependency_Can_GetUIMode()) {
            case 1:
                dependency_CCan_GetRadioInfo(self);
                v4 = ((uint8_t*)self)[0xca8];
                v6[0] = v8[v4 & 7];
                v6[1] = 0x30;
                v6[2] = '0';
                if (((char*)self)[0xca9])
                    v6[2] = ((char*)self)[0xca9] + '0';
                low = ((uint32_t*)self)[0x32b];
                if (4 <= v4)
                    senderFormat(&v6[4], senderMutableText("%d"), low);
                else {
                    if (10000 <= low)
                        v1 = ((char*)(stackStorage + 272));
                    else {
                        v1 = ((char*)(stackStorage + 273));
                    }
                    senderFormat(&v1[-0xf8], senderMutableText("%.1f"),
                                 senderSub<4>((double)low / 100.0, 0),
                                 (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
                }
                break;
            case 2:
            case 3:
            case 4:
                v6[0] = '\r';
                dependency_CCan_GetMediaInfo(self);
                if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
                    senderFormat(&v6[1], senderMutableText("%03d %02d%02d"),
                                 ((uint16_t*)self)[0x3e0], ((uint8_t*)self)[0x7c9],
                                 ((uint8_t*)self)[0x7ca]);
                break;
            case 5:
                v6[0] = '\x85';
                break;
            default:
                v6[0] = '\0';
            }
        } else {
            v6[0] = '\n';
            v3 = __aeabi_idiv(v11, 0x3c);
            high = (int32_t)v11 % 60;
            senderFormat(&v6[5], senderMutableText("%d,%d"), v3, high);
        }
        senderTransmit(self, 0xe1, (void*)(v6), 0xd);
        v4 = 1;
    } else {
        v4 = 0;
    }
    if (v12 == *v2)
        return v4;
    __stack_chk_fail();
}
// 0x1b25b6 CCanAccord_Bnr::SendSrcInfo
extern "C" void media_details_CCanAccord_Bnr_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v6 = 0;
    v7 = 0;
    v3 = dependency_Can_GetUIMode();
    v1 = senderPart<1, 3>(v6);
    switch (v3) {
    case 2:
        v6 = senderConcat<2, 2>(senderPart<2, 2>(v6), 0x1002);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_1b2682;
        if (((int32_t*)self)[0x1ef]) {
            v6 = senderConcat<1, 3>((int8_t)((unsigned short*)self)[0x3e0], senderPart<0, 3>(v6));
            v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), (int8_t)((unsigned short*)self)[0x3e1]);
        }
        goto label_1b263c;
    case 3:
        v6 = senderConcat<2, 2>(senderPart<2, 2>(v6), 0x1108);
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_1b2682;
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(
                v6, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v6));
            v6 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                    senderPart<0, 3>(v6));
        }
    label_1b263c:
        if (((int32_t*)self)[0x1f1]) {
            senderStore<0, 2>(v7, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v7));
            senderStore<0, 3>(v7, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v7));
            v7 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v7));
        }
        goto label_1b2682;
    default:
        v2 = 7;
        break;
    case 5:
        v2 = 0xb;
        break;
    case 9:
        v2 = 6;
        break;
    case 0xc:
        v6 = senderConcat<3, 1>(v1, 0x22);
        goto label_1b2670;
    case 0x11:
        v6 = (uint32_t)v1 << 8;
    label_1b2670:
        senderStore<0, 2>(v6, (uint16_t)(uint8_t)v6);
        goto label_1b2682;
    }
    senderStore<0, 2>(v6, senderConcat<1, 1>(0x30, v2));
label_1b2682:
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        v7 = 0;
        v6 = 0x4005;
        if (((uint8_t*)self)[0xbd0] == 4) {
            v5 = ((unsigned int*)self)[0x2f5];
            v2 = __aeabi_idiv(v5, 0x3c);
            v6 = senderConcat<1, 3>(v2, senderPart<0, 3>(v6));
            v4 = (int32_t)v5 % 60;
            v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), v4);
        }
    }
    senderTransmit(self, 0xc0, (void*)(&v6), 8);
    return;
}
