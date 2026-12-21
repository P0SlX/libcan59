// Source-information senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/FormattedSources.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" unsigned __aeabi_uidiv(unsigned, unsigned);
static const uint8_t senderBytes_241f54[] = {17, 18, 19, 16, 20, 21, 16};
static const uint8_t senderBytes_2427e8[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_242de5[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_242f0c[] = {1, 2, 3, 3, 4, 5, 6};
static const uint8_t senderBytes_242f23[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_24330f[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_2436c4[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_243e14[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_243f88[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_244118[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_244773[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_244f68[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_2455e2[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_24585c[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_245e60[] = {1, 2, 3, 0, 17, 18};
static const uint8_t senderBytes_246384[] = {1, 2, 3, 3, 4, 5, 5};
static const uint8_t senderBytes_246565[] = {1, 2, 3, 3, 4, 5, 5};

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
extern "C" unsigned int dependency_CCan_IsDevExist(void*, int) __asm__("_ZN4CCan10IsDevExistEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned int dependency_CCan_GetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" void dependency_GetLocalTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" unsigned int dependency_Can_GetBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned int
dependency_Can_GetMediaInfo(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned int dependency_Can_IsVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" unsigned int dependency_Gan_IsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned int
dependency_CCanWwM20_SendPWROff(void*) __asm__("_ZN9CCanWwM2010SendPWROffEv");
// 0x138a30 CCanAudiA3::SendSourceInfo
extern "C" unsigned int formatted_source_CCanAudiA3_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 12);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[13]>(stackStorage + 15);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char*>(stackStorage + 13);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 14);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    std::memset(&v4, 0, 0x10);
    std::memcpy(((char*)(stackStorage + 4)), senderBytes_241f54, 7);
    v9 = 8;
    if (dependency_Gan_IsVolMute())
        v8 = 0;
    else {
        v8 = (int8_t)dependency_Can_GetVol();
    }
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        v4 = (((char*)(stackStorage + 4)))[v2 & 7];
        low = ((uint32_t*)self)[0x32b];
        if (v2 <= 3) {
            if (10000 <= low)
                v3 = senderMutableText("%.1fMHZ");
            else {
                v3 = senderMutableText("%.1fMHZ ");
            }
            senderFormat(v5, v3, senderSub<4>((double)low / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
            goto label_138b68;
        }
        if (1000 <= low)
            v3 = senderMutableText("%dKHZ ");
        else {
            v3 = senderMutableText("%dKHZ  ");
        }
        goto label_138b30;
    case 2:
    case 3:
    case 4:
        v4 = 0x54;
        if ((v2 != 3) && (v4 = 0x20, v2 == 4))
            v4 = 0x55;
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        v2 = ((uint32_t*)self)[0x1ef];
        if (!v2)
            break;
        low = ((uint16_t*)self)[0x3e0];
        v3 = senderMutableText("TR%03d   ");
    label_138b30:
        senderFormat(v5, v3, low, v2);
        goto label_138b68;
    default:
        v4 = 0x53;
        break;
    case 6:
    case 10:
        v4 = 0x51;
        break;
    case 9:
        v4 = 0x52;
    }
    std::strcpy(v5, senderMutableText("        "));
label_138b68:
    senderTransmit(self, 0, (void*)(&v4), 0xc);
    if (v10 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x158b48 CCanWwM20::SendSourceInfo
extern "C" unsigned int formatted_source_CCanWwM20_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char*>(stackStorage + 20);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char*>(stackStorage + 21);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<uint8_t*>(stackStorage + 22);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<char*>(stackStorage + 25);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] uint32_t v7;
    [[maybe_unused]] auto& v8 = *reinterpret_cast<char(*)[16]>(stackStorage + 12);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = (&__stack_chk_guard);
    v15 = *(&__stack_chk_guard);
    if (((int32_t*)self)[0x3c6]) {
    label_158c96:
        dependency_CCanWwM20_SendPWROff(self);
        goto label_158d0e;
    }
    std::memset(v8, 0, 0x10);
    v2 = dependency_Can_GetUIMode();
    if (dependency_Can_IsVolShow()) {
        if (!dependency_Gan_IsVolMute()) {
            v3 = dependency_Can_GetVol();
            v4 = senderMutableText(" VOL %02d ");
            v2 = 0;
            goto label_158c08;
        }
        v4 = senderMutableText(" MUTE   ");
        goto label_158ca2;
    }
    switch (v2) {
    default:
        v4 = senderMutableText("   AUX  ");
    label_158ca2:
        std::strcpy(v8, v4);
        break;
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v5 = ((uint8_t*)self)[0xca8];
        if (4 <= v5) {
            v2 = ((uint8_t*)self)[0xca9];
            v13 = v5 + 0xd;
            v14 = 0x20;
            v3 = ((uint32_t*)self)[0x32b];
            if (!v2) {
                if (0x3e9 <= v3)
                    v4 = senderMutableText("    %d");
                else {
                    v4 = senderMutableText("     %d");
                }
                v2 = v3;
                goto label_158c08;
            }
            if (0x3e9 <= v3)
                v4 = senderMutableText("CH%d-%d");
            else {
                v4 = senderMutableText("CH%d- %d");
            }
        label_158c3c:
            senderFormat(v8, v4, v2, v3);
        } else {
            if (v5 != 3)
                v5 += 0x21;
            else {
                v5 = 0x23;
            }
            v2 = ((uint8_t*)self)[0xca9];
            v3 = ((uint32_t*)self)[0x32b];
            v14 = 0x10;
            v13 = v5;
            if (v2) {
                if (0x2711 <= v3)
                    v4 = senderMutableText("CH%d-%d");
                else {
                    v4 = senderMutableText("CH%d- %d");
                }
                v3 = __aeabi_uidiv(v3, 10);
                goto label_158c3c;
            }
            if (0x2711 <= v3)
                v4 = senderMutableText("    %d");
            else {
                v4 = senderMutableText("     %d");
            }
            v3 = __aeabi_uidiv(v3, 10);
            v2 = 0;
        label_158c08:
            senderFormat(v8, v4, v3, v2);
        }
        break;
    case 2:
        dependency_CCan_GetMediaInfo(self);
    label_158c80:
        senderFormat(v8, senderMutableText("T%02d-%02d%02d"), ((uint16_t*)self)[0x3e0],
                     ((uint8_t*)self)[0x7c9], ((uint8_t*)self)[0x7ca]);
        break;
    case 3:
        dependency_CCan_GetMediaInfo(self);
        if ((((int32_t*)self)[0x1ef]) && (((int32_t*)self)[0x1f1]))
            goto label_158c80;
        v4 = senderMutableText("   USB  ");
        goto label_158ca2;
    case 0x11:
        goto label_158c96;
    }
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3c7] + 1000U < v2) {
        ((uint32_t*)self)[0x3c7] = v2;
        dependency_GetLocalTime((void*)((uintptr_t)self + 0xf20));
    }
    v11 = (int8_t)((unsigned short*)self)[0x795];
    v12 = (int8_t)((unsigned short*)self)[0x794];
    v5 = v13;
    if (dependency_CCan_IsDevExist(self, 1))
        v5 = v13 | 0x80;
    v13 = v5;
    v5 = v13;
    if (dependency_CCan_IsDevExist(self, 0))
        v5 = v13 | 0x40;
    v13 = v5;
    senderTransmit(self, 0x83, (void*)(v8), 0xe);
label_158d0e:
    if (v15 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x165e58 CCanTouaregWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanTouaregWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char*>(stackStorage + 12);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[15]>(stackStorage + 13);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3fb] + 800U) {
        v2 = 0;
        goto label_165fb4;
    }
    ((uint32_t*)self)[0x3fb] = v2;
    std::memset(&v4, 0, 0x10);
    std::memcpy(((char*)(stackStorage + 4)), senderBytes_2427e8, 7);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        v4 = (((char*)(stackStorage + 4)))[v2 & 7];
        low = ((uint32_t*)self)[0x32b];
        if (4 <= v2) {
            if (1000 <= low)
                v3 = senderMutableText("%dKHZ ");
            else {
                v3 = senderMutableText("%dKHZ  ");
            }
        label_165f5c:
            senderFormat(v5, v3, low, v2);
        } else {
            if (10000 <= low)
                v3 = senderMutableText("%.1fMHZ");
            else {
                v3 = senderMutableText("%.1fMHZ ");
            }
            senderFormat(v5, v3, senderSub<4>((double)low / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
        }
        goto label_165fa6;
    case 2:
    case 3:
    case 4:
        v4 = 0xd;
        if ((v2 != 3) && (v4 = 7, v2 == 4))
            v4 = 0xe;
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        v2 = ((uint32_t*)self)[0x1ef];
        if (v2) {
            low = ((uint16_t*)self)[0x3e0];
            v3 = senderMutableText("TR%03d   ");
            goto label_165f5c;
        }
        break;
    default:
        v4 = 0xc;
        break;
    case 6:
    case 10:
        v4 = 8;
        break;
    case 9:
        v4 = 0xb;
        break;
    case 0x11:
        v4 = 0;
    }
    std::strcpy(v5, senderMutableText("        "));
label_165fa6:
    v2 = senderTransmit(self, 0xe1, (void*)(&v4), 0xd);
label_165fb4:
    if (v8 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x170a68 CCanToyotaWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanToyotaWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 28);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] uint32_t v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x4c6] + 800U) {
        v2 = 0;
        goto label_170bec;
    }
    ((uint32_t*)self)[0x4c6] = v2;
    v4 = 0;
    do {
        v7[v4] = ' ';
        v4 += 1;
    } while (v4 != 0x14);
    std::memcpy(((char*)(stackStorage + 0)), senderBytes_242de5, 7);
    if (dependency_Can_IsVolShow()) {
        v7[0] = ' ';
        v3 = &v7[1];
        if (dependency_Gan_IsVolMute()) {
            low = 0;
            v2 = 0;
        } else {
            low = dependency_Can_GetVol();
            v2 = 0;
        }
    label_170b6e:
        senderFormat(v3, senderMutableText("%d"), low);
    } else {
        v2 = dependency_Can_GetUIMode();
        switch (v2) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v2 = ((uint8_t*)self)[0xca8];
            v7[0] = (((char*)(stackStorage + 0)))[v2 & 7];
            v7[1] = 0x30;
            if (((char*)self)[0xca9])
                v7[2] = ((char*)self)[0xca9] + '0';
            low = ((uint32_t*)self)[0x32b];
            if (3 < v2) {
                if (1000 <= low)
                    v3 = &v7[9];
                else {
                    v3 = &v7[10];
                }
                goto label_170b6e;
            }
            if (10000 <= low)
                v3 = senderMutableText("%.1f");
            else {
                v3 = senderMutableText("0%.1f");
            }
            senderFormat(&v7[8], v3, senderSub<4>((double)low / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
            goto label_170bba;
        case 2:
        case 3:
        case 4:
            v7[0] = '\r';
            if ((v2 != 3) && (v7[0] = '\a', v2 == 4))
                v7[0] = '\x0e';
            break;
        default:
            v7[0] = '\f';
            break;
        case 6:
        case 10:
            v7[0] = '\b';
            break;
        case 9:
            v7[0] = '\v';
        }
        std::strcpy(&v7[1], senderMutableText("            "));
    }
label_170bba:
    if (std::memcmp((void*)((uintptr_t)self + 0x1321), v7, 0xd)) {
        std::memcpy((void*)((uintptr_t)self + 0x1321), v7, 0xd);
        senderTransmit(self, 0x91, (void*)(v7), 0xd);
    }
    v2 = 1;
label_170bec:
    if (v10 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x175310 CCanPsaWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanPsaWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 2);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<char*>(stackStorage + 3);
    [[maybe_unused]] auto& v12 = *reinterpret_cast<char*>(stackStorage + 4);
    [[maybe_unused]] auto& v13 = *reinterpret_cast<char*>(stackStorage + 5);
    [[maybe_unused]] auto& v14 = *reinterpret_cast<char*>(stackStorage + 6);
    [[maybe_unused]] auto& v15 = *reinterpret_cast<char*>(stackStorage + 7);
    [[maybe_unused]] auto& v16 = *reinterpret_cast<char*>(stackStorage + 8);
    [[maybe_unused]] auto& v17 = *reinterpret_cast<char*>(stackStorage + 9);
    [[maybe_unused]] auto& v18 = *reinterpret_cast<char*>(stackStorage + 10);
    [[maybe_unused]] auto& v19 = *reinterpret_cast<char*>(stackStorage + 11);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] auto& v20 = *reinterpret_cast<char*>(stackStorage + 12);
    [[maybe_unused]] auto& v21 = *reinterpret_cast<int32_t*>(stackStorage + 220);
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    SenderDataFn v5;
    uint8_t v6[8];
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 16);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 1);

    v1 = (&__stack_chk_guard);
    v21 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x48e] + 800U) {
        v2 = 0;
        goto label_17552e;
    }
    ((uint32_t*)self)[0x48e] = v2;
    std::memset(&v7, 0, 0xf);
    v7 = 0xc0;
    if (dependency_Can_IsVolShow())
        v7 |= 0x20;
    v2 = dependency_Can_GetUIMode();
    if ((v2 != 1) && (v2 != 2)) {
        if (2 <= v2 - 3) {
            v9 = 8;
            if ((v2 != 10) && (v9 = 3, v2 == 9))
                goto label_17537c;
        } else {
            v9 = 6;
        }
    } else {
    label_17537c:
        v9 = (int8_t)v2;
    }
    std::memset(v8, 0, 0xcc);
    dependency_Can_GetBtInfo(v8);
    if (2 <= v8[0])
        v9 = 7;
    if (dependency_Gan_IsVolMute())
        v10 = 0;
    else {
        v10 = (int8_t)dependency_Can_GetVol();
    }
    senderTransmit(self, 0xa1, (void*)(&v7), 3);
    std::memcpy(v6, senderBytes_242f0c, 7);
    if (v2 != 1) {
        if ((1 <= (int32_t)v2) && ((int32_t)v2 <= 4)) {
            std::memset(&v7, 0, 0xf);
            v7 = 0xf;
            v9 = 1;
            dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
            if (((char*)self)[0x7b8]) {
                v11 = (int8_t)((unsigned short*)self)[0x3e0];
                v12 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
                if (((int32_t*)self)[0x1f1]) {
                    v13 = ((char*)self)[0x7c9];
                    v14 = ((char*)self)[0x7ca];
                }
                v17 = (int8_t)((unsigned short*)self)[0x3e1];
                v18 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e1] >> 8);
            }
            v3 = 0xa4;
            v5 = senderSendFunction(self);
            v4 = 0xb;
            senderIndirect(v5, self, v3, (void*)(&v7), v4);
        }
    } else {
        std::memset(&v7, 0, 0xf);
        dependency_CCan_GetRadioInfo(self);
        v7 = v6[((uint8_t*)self)[0xca8] & 7];
        v9 = (int8_t)((unsigned int*)self)[0x32b];
        v10 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v11 = ((char*)self)[0xca9];
        v12 = 0;
        if (((char*)self)[0xcaa])
            v12 = 0x80;
        v13 = 0;
        senderTransmit(self, 0xa2, (void*)(&v7), 6);
        std::memset(&v7, 0, 0xf);
        v3 = 0xa3;
        v7 = (4 <= ((uint8_t*)self)[0xca8]) ? 1 : 2;
        ;
        v9 = (int8_t)((unsigned int*)self)[0x32c];
        v10 = (int8_t)((uint32_t)((unsigned int*)self)[0x32c] >> 8);
        v11 = (int8_t)((unsigned int*)self)[0x32d];
        v12 = (int8_t)((uint32_t)((unsigned int*)self)[0x32d] >> 8);
        v13 = (int8_t)((unsigned int*)self)[0x32e];
        v14 = (int8_t)((uint32_t)((unsigned int*)self)[0x32e] >> 8);
        v15 = (int8_t)((unsigned int*)self)[0x32f];
        v16 = (int8_t)((uint32_t)((unsigned int*)self)[0x32f] >> 8);
        v17 = (int8_t)((unsigned int*)self)[0x330];
        v18 = (int8_t)((uint32_t)((unsigned int*)self)[0x330] >> 8);
        v19 = (int8_t)((unsigned int*)self)[0x331];
        v20 = (int8_t)((uint32_t)((unsigned int*)self)[0x331] >> 8);
        v5 = senderSendFunction(self);
        v4 = 0xd;
        senderIndirect(v5, self, v3, (void*)(&v7), v4);
    }
    v2 = 1;
label_17552e:
    if (v21 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1775c0 CCanNissanWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanNissanWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64];
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[20]>(stackStorage + 16);
    char v6[8];
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 36);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3f3] + 0x1c2U) {
        v2 = 0;
        goto label_177718;
    }
    v4 = 0;
    ((uint32_t*)self)[0x3f3] = v2;
    do {
        v5[v4] = ' ';
        v4 += 1;
    } while (v4 != 0x14);
    std::memcpy(v6, senderBytes_242f23, 7);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        v5[0] = v6[v2 & 7];
        v5[1] = 0x30;
        if (((char*)self)[0xca9])
            v5[2] = ((char*)self)[0xca9] + '0';
        else {
            v5[2] = '0';
        }
        low = ((uint32_t*)self)[0x32b];
        if (4 <= v2)
            senderFormat(&v5[4], senderMutableText("%d"), low);
        else {
            if (10000 <= low)
                v3 = &v5[4];
            else {
                v3 = &v5[5];
            }
            senderFormat(v3, senderMutableText("%.1f"), senderSub<4>((double)low / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
        }
        goto label_177704;
    case 2:
    case 3:
    case 4:
        v5[0] = '\r';
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (((int32_t*)self)[0x1f1])
            senderFormat(&v5[1], senderMutableText("%03d %02d%02d"), ((uint16_t*)self)[0x3e0],
                         ((uint8_t*)self)[0x7c9], ((uint8_t*)self)[0x7ca]);
        goto label_177704;
    case 5:
        v5[0] = '\n';
        v3 = senderMutableText("        ");
        break;
    case 6:
    case 10:
        v5[0] = '\b';
        v3 = senderMutableText("            ");
        break;
    default:
        v5[0] = '\f';
        v3 = senderMutableText("            ");
        break;
    case 9:
        v5[0] = '\v';
        v3 = senderMutableText("            ");
    }
    std::strcpy(&v5[1], v3);
label_177704:
    senderTransmit(self, 0xd2, (void*)(v5), 0xd);
    v2 = 1;
label_177718:
    if (v9 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x17ad40 CCanHyundaiWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanHyundaiWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 36);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[20]>(stackStorage + 16);
    char v7[8];
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3ec] + 800U) {
        v2 = 0;
        goto label_17aec6;
    }
    v4 = 0;
    ((uint32_t*)self)[0x3ec] = v2;
    do {
        v6[v4] = ' ';
        v4 += 1;
    } while (v4 != 0x14);
    std::memcpy(v7, senderBytes_24330f, 7);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v5 = ((uint8_t*)self)[0xca8];
        v6[0] = v7[v5 & 7];
        v2 = ((uint32_t*)self)[0x32b];
        if (4 <= v5) {
            if (1000 <= v2)
                v3 = &v6[2];
            else {
                v3 = &v6[3];
            }
            senderFormat(v3, senderMutableText("%dKHZ "), v2);
        } else {
            if (10000 <= v2)
                v3 = &v6[1];
            else {
                v3 = &v6[2];
            }
            senderFormat(v3, senderMutableText("%.2fMHZ"), senderSub<4>((double)v2 / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)v2 / 100.0) >> 0x20));
        }
        v6[10] = '0';
        if (((char*)self)[0xca9])
            v6[10] = ((char*)self)[0xca9] + '0';
        goto label_17aeb2;
    case 2:
    case 3:
    case 4:
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (v2 != 3) {
            v5 = ((uint32_t*)self)[0x1ef];
            if (v2 != 4) {
                v6[0] = '\a';
                if (v5)
                    senderFormat(&v6[1], senderMutableText("0%02d%02d%04d   "),
                                 ((uint8_t*)self)[0x7c9], ((uint8_t*)self)[0x7ca],
                                 ((uint16_t*)self)[0x3e0]);
                goto label_17aeb2;
            }
            v6[0] = '\x0e';
        } else {
            v6[0] = '\r';
            v5 = ((uint32_t*)self)[0x1ef];
        }
        if (v5)
            senderFormat(&v6[6], senderMutableText("%04d   "), ((uint16_t*)self)[0x3e0]);
        goto label_17aeb2;
    default:
        v6[0] = '\f';
        break;
    case 6:
    case 10:
        v6[0] = '\b';
        break;
    case 9:
        v6[0] = '\v';
    }
    std::strcpy(&v6[1], senderMutableText("            "));
label_17aeb2:
    senderTransmit(self, 0xd2, (void*)(v6), 0xd);
    v2 = 1;
label_17aec6:
    if (v10 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x182f58 CCanBmwX1Wc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanBmwX1Wc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d5] + 800U <= v2) {
        v4 = 0;
        ((uint32_t*)self)[0x3d5] = v2;
        do {
            v5[v4] = ' ';
            v4 += 1;
        } while (v4 != 0x14);
        std::memcpy(((char*)(stackStorage + 0)), senderBytes_2436c4, 7);
        switch (dependency_Can_GetUIMode()) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v2 = ((uint8_t*)self)[0xca8];
            v5[0] = (((char*)(stackStorage + 0)))[v2 & 7];
            v5[1] = 0x30;
            v5[2] = '0';
            if (((char*)self)[0xca9])
                v5[2] = ((char*)self)[0xca9] + '0';
            low = ((uint32_t*)self)[0x32b];
            if (4 <= v2) {
                if (1000 <= low)
                    v3 = &v5[4];
                else {
                    v2 = 0x30;
                    v3 = &v5[5];
                    v5[4] = 0x30;
                }
                senderFormat(v3, senderMutableText("%d     "), low);
            } else {
                if (10000 <= low)
                    v3 = &v5[4];
                else {
                    v3 = &v5[5];
                }
                senderFormat(v3, senderMutableText("%.1f    "),
                             senderSub<4>((double)low / 100.0, 0),
                             (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
            }
            break;
        default:
            v5[0] = '\x06';
            break;
        case 7:
        case 8:
            v5[0] = '\f';
        }
        senderTransmit(self, 0x91, (void*)(v5), 0xd);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v8 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x187cc8 CCanCcH6Wc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanCcH6Wc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64];
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[20]>(stackStorage + 16);
    char v5[8];
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 36);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x40b] + 800U <= v2) {
        ((uint32_t*)self)[0x40b] = v2;
        v3 = 0;
        do {
            v4[v3] = ' ';
            v3 += 1;
        } while (v3 != 0x14);
        std::memcpy(v5, senderBytes_243e14, 7);
        v2 = dependency_Can_GetUIMode();
        switch (v2) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v2 = ((uint8_t*)self)[0xca8];
            v4[0] = v5[v2 & 7];
            v4[1] = 0x30;
            v4[2] = '0';
            if (((char*)self)[0xca9])
                v4[2] = ((char*)self)[0xca9] + '0';
            low = ((uint32_t*)self)[0x32b];
            if (4 <= v2) {
                v3 = (1000 <= low) ? 8 : 9;
                ;
                senderFormat(&v4[v3], senderMutableText("%d      "), low);
            } else {
                v3 = (10000 <= low) ? 8 : 9;
                ;
                senderFormat(&v4[v3], senderMutableText("%.1f    "),
                             senderSub<4>((double)low / 100.0, 0),
                             (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
            }
            break;
        case 2:
        case 3:
        case 4:
            v4[0] = '\a';
            if ((v2 != 2) && (v4[0] = '\r', v2 != 3))
                v4[0] = '\x0e';
            dependency_CCan_GetMediaInfo(self);
            if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
                senderFormat(&v4[1], senderMutableText("%03d%04d %04d    "),
                             ((uint16_t*)self)[0x3e0], ((uint32_t*)self)[500],
                             ((uint32_t*)self)[0x1f5]);
            break;
        case 5:
            v4[0] = '\x85';
            break;
        default:
            v4[0] = '\f';
        }
        if (std::memcmp((void*)((uintptr_t)self + 0x11f0), v4, 0xd)) {
            std::memcpy((void*)((uintptr_t)self + 0x11f0), v4, 0xd);
            senderTransmit(self, 0x91, (void*)(v4), 0xd);
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v8 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x18bd08 CCanCheryWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanCheryWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x40c] + 800U <= v2) {
        ((uint32_t*)self)[0x40c] = v2;
        v4 = 0;
        do {
            v5[v4] = ' ';
            v4 += 1;
        } while (v4 != 0x14);
        std::memcpy(((char*)(stackStorage + 0)), senderBytes_243f88, 7);
        v2 = dependency_Can_GetUIMode();
        switch (v2) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v2 = ((uint8_t*)self)[0xca8];
            v5[0] = (((char*)(stackStorage + 0)))[v2 & 7];
            v5[1] = 0x30;
            v5[2] = '0';
            if (((char*)self)[0xca9])
                v5[2] = ((char*)self)[0xca9] + '0';
            low = ((uint32_t*)self)[0x32b];
            if (4 <= v2) {
                if (1000 <= low)
                    v3 = &v5[4];
                else {
                    v2 = 0x30;
                    v3 = &v5[5];
                    v5[4] = 0x30;
                }
                senderFormat(v3, senderMutableText("%d     "), low);
            } else {
                if (10000 <= low)
                    v3 = &v5[4];
                else {
                    v3 = &v5[5];
                }
                senderFormat(v3, senderMutableText("%.1f    "),
                             senderSub<4>((double)low / 100.0, 0),
                             (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
            }
            break;
        case 2:
        case 3:
        case 4:
            v5[0] = '\r';
            if (v2 == 4)
                v5[0] = '\x19';
            break;
        case 5:
            v5[0] = '\x85';
            break;
        default:
            v5[0] = '\f';
            break;
        case 9:
            v5[0] = '\x16';
        }
        senderTransmit(self, 0x91, (void*)(v5), 0xd);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v8 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x18cbd8 CCanBaoJunWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanBaoJunWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64];
    char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[20]>(stackStorage + 16);
    char v5[8];
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 36);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d9] + 800U <= v2) {
        v3 = 0;
        ((uint32_t*)self)[0x3d9] = v2;
        do {
            v4[v3] = ' ';
            v3 += 1;
        } while (v3 != 0x14);
        std::memcpy(v5, senderBytes_244118, 7);
        v2 = dependency_Can_GetUIMode();
        switch (v2) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v2 = ((uint8_t*)self)[0xca8];
            v4[0] = v5[v2 & 7];
            v4[1] = 0x30;
            if (((char*)self)[0xca9])
                v4[2] = ((char*)self)[0xca9] + '0';
            low = ((uint32_t*)self)[0x32b];
            if (4 <= v2)
                senderFormat(&v4[4], senderMutableText("%d"), low);
            else {
                if (10000 <= low)
                    dest = &v4[4];
                else {
                    dest = &v4[5];
                }
                senderFormat(dest, senderMutableText("%.1f"), senderSub<4>((double)low / 100.0, 0),
                             (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
            }
            break;
        case 2:
        case 3:
        case 4:
            v4[0] = '\r';
            if ((v2 != 3) && (v4[0] = '\a', v2 == 4))
                v4[0] = '\x0e';
            dependency_CCan_GetMediaInfo(self);
            if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
                senderFormat(&v4[1], senderMutableText("%03d %02d:%02d"), ((uint16_t*)self)[0x3e0],
                             ((uint8_t*)self)[0x7c9], ((uint8_t*)self)[0x7ca]);
            break;
        default:
            v4[0] = '\f';
            break;
        case 6:
        case 10:
            v4[0] = '\b';
            break;
        case 9:
            v4[0] = '\v';
        }
        senderTransmit(self, 0x91, (void*)(v4), 0xd);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v8 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x191c50 CCanBaicHsS6Wc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanBaicHsS6Wc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272];
    char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] unsigned int v4;
    SenderDataFn v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[20]>(stackStorage + 20);
    char v7[204];
    char v8[8];
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x405] + 800U <= v2) {
        ((uint32_t*)self)[0x405] = v2;
        v3 = 0;
        do {
            v6[v3] = ' ';
            v3 += 1;
        } while (v3 != 0x14);
        std::memset(v7, 0, 0xcc);
        dependency_Can_GetBtInfo(v7);
        if (((char*)self)[0xbd0] != '\x04') {
            std::memcpy(v8, senderBytes_244773, 7);
            v2 = dependency_Can_GetUIMode();
            switch (v2) {
            case 1:
                dependency_CCan_GetRadioInfo(self);
                v2 = ((uint8_t*)self)[0xca8];
                v6[0] = v8[v2 & 7];
                v6[1] = 0x30;
                v6[2] = '0';
                if (((char*)self)[0xca9])
                    v6[2] = ((char*)self)[0xca9] + '0';
                low = ((uint32_t*)self)[0x32b];
                if (4 <= v2)
                    senderFormat(&v6[4], senderMutableText("%d      "), low);
                else {
                    if (10000 <= low)
                        dest = &v6[4];
                    else {
                        dest = &v6[5];
                    }
                    senderFormat(dest, senderMutableText("%.1f    "),
                                 senderSub<4>((double)low / 100.0, 0),
                                 (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
                }
                break;
            case 2:
            case 3:
            case 4:
                v6[0] = '\a';
                if ((v2 != 2) && (v6[0] = '\r', v2 != 3))
                    v6[0] = '\x0e';
                dependency_CCan_GetMediaInfo(self);
                if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
                    senderFormat(&v6[1], senderMutableText("%03d %02d%02d    "),
                                 ((uint16_t*)self)[0x3e0], ((uint8_t*)self)[0x7c9],
                                 ((uint8_t*)self)[0x7ca]);
                break;
            case 5:
                v6[0] = '\x85';
                break;
            default:
                v6[0] = '\f';
            }
            v5 = senderSendFunction(self);
            v4 = 0xd;
        } else {
            v6[0] = '\n';
            v5 = senderSendFunction(self);
            v4 = 0xe;
        }
        senderIndirect(v5, self, 0x91, (void*)(v6), v4);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v11 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1a5b30 CCanFordMondeoXfy::SendSrcInfo
extern "C" unsigned int
formatted_source_CCanFordMondeoXfy_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<char*>(stackStorage + 3);
    [[maybe_unused]] auto& v11 = *reinterpret_cast<int32_t*>(stackStorage + 20);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 1);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<char*>(stackStorage + 2);

    v1 = (&__stack_chk_guard);
    v11 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x42f] + 900U)
        goto label_1a5c9a;
    ((uint32_t*)self)[0x42f] = v2;
    std::memset(&v7, 0, 0x14);
    std::memset(&v7, 0, 0x14);
    dependency_CCan_GetBtInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        v7 = 5;
        v8 = 0x40;
        v3 = 0xc0;
        v6 = senderSendFunction(self);
        goto label_1a5c94;
    }
    switch (dependency_Can_GetUIMode()) {
    case 1:
        v7 = 1;
        dependency_CCan_GetRadioInfo(self);
        v8 = ((uint8_t*)self)[0xca8];
        if (4 <= v8)
            v8 = 5;
        else if (v8 != 3)
            v8 += 1;
        goto label_1a5bf6;
    case 2:
        v7 = 2;
        goto label_1a5bd6;
    case 3:
        v7 = 8;
        goto label_1a5bd6;
    case 4:
        v7 = 9;
    label_1a5bd6:
        v8 = 0x10;
        goto label_1a5bf6;
    case 5:
        v7 = 0xb;
        break;
    case 6:
        v7 = 10;
        break;
    case 7:
        v7 = 7;
        break;
    default:
        v7 = 0xc;
        break;
    case 0x11:
        v7 = 0;
    }
    v8 = 0x30;
label_1a5bf6:
    senderTransmit(self, 0xc0, (void*)(&v7), 2);
    std::memset(&v7, 0, 0x14);
    v2 = dependency_Can_GetUIMode();
    if (v2 != 1) {
        if (((int32_t)v2 < 1) || (4 < (int32_t)v2))
            goto label_1a5c9a;
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1])) {
            v8 = (uint8_t)((unsigned int*)self)[500];
            v7 = (uint8_t)((uint32_t)((unsigned int*)self)[500] >> 8);
        }
        v3 = 0xc3;
        v6 = senderSendFunction(self);
    label_1a5c94:
        v4 = 2;
    } else {
        dependency_CCan_GetRadioInfo(self);
        v5 = ((uint8_t*)self)[0xca8];
        v4 = ((unsigned int*)self)[0x32b];
        if (4 <= v5)
            v7 = 5;
        else {
            v4 = __aeabi_uidiv(v4, 10);
            if (v5 != 3)
                v5 += 1;
            v7 = v5;
        }
        v8 = (uint8_t)((uint32_t)v4 >> 8);
        v10 = ((char*)self)[0xca9];
        v3 = 0xc2;
        v9 = (int8_t)v4;
        v6 = senderSendFunction(self);
        v4 = 4;
    }
    senderIndirect(v6, self, v3, (void*)(&v7), v4);
label_1a5c9a:
    if (v11 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1abbd0 CCanDfJyX5Wc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanDfJyX5Wc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t high_00;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[20]>(stackStorage + 0);
    char v6[8];
    [[maybe_unused]] uint32_t v7;
    [[maybe_unused]] uint32_t v8;
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 20);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d8] + 300U <= v2) {
        v4 = 0;
        ((uint32_t*)self)[0x3d8] = v2;
        do {
            v5[v4] = ' ';
            v4 += 1;
        } while (v4 != 0x14);
        std::memcpy(v6, senderBytes_244f68, 7);
        v2 = dependency_Can_GetUIMode();
        switch (v2) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            high = ((uint8_t*)self)[0xca8];
            v5[0] = v6[high & 7];
            v5[1] = 0x30;
            v5[2] = 0x30;
            v2 = ((uint32_t*)self)[0x32b];
            if (4 <= high) {
                if (1000 <= v2)
                    v3 = &v5[2];
                else {
                    v3 = &v5[3];
                }
                senderFormat(v3, senderMutableText("%dKHZ "), v2);
            } else {
                if (10000 <= v2)
                    v3 = &v5[1];
                else {
                    v3 = &v5[2];
                }
                senderFormat(v3, senderMutableText("%.2fMHZ"), senderSub<4>((double)v2 / 100.0, 0),
                             (uint32_t)(senderDoubleBits((double)v2 / 100.0) >> 0x20));
            }
            v5[10] = '0';
            if (((char*)self)[0xca9])
                v5[10] = ((char*)self)[0xca9] + '0';
            break;
        case 2:
        case 3:
        case 4:
            v5[0] = '\r';
            if ((v2 != 3) && (v5[0] = '\a', v2 == 4))
                v5[0] = '\x0e';
            dependency_CCan_GetMediaInfo(self);
            if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1])) {
                v7 = ((uint8_t*)self)[0x7ca];
                v8 = ((uint16_t*)self)[0x3e0];
                senderFormat(&v5[1], senderMutableText("%d%02d%02d%04d   "),
                             ((uint8_t*)self)[0x7c8], ((uint8_t*)self)[0x7c9], v7, v8);
            }
            break;
        case 5:
            v5[0] = '\x15';
            break;
        case 6:
        case 10:
            v5[0] = '\b';
            break;
        default:
            v5[0] = '\f';
            break;
        case 9:
            v5[0] = '\v';
        }
        if (dependency_Can_IsVolShow()) {
            v5[0] = ' ';
            senderFormat(&v5[1], senderMutableText("%02d"), dependency_Can_GetVol());
        }
        senderTransmit(self, 0x91, (void*)(v5), 0xd);
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v9 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1bfd00 CCanGmEnclaveWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanGmEnclaveWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[56];
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] char* v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] auto& v6 = *reinterpret_cast<char(*)[20]>(stackStorage + 8);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 28);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3f8] + 800U) {
        v2 = 0;
        goto label_1bfe7c;
    }
    v5 = 0;
    ((uint32_t*)self)[0x3f8] = v2;
    do {
        v6[v5] = '\0';
        v5 += 1;
    } while (v5 != 0x14);
    std::memcpy(((char*)(stackStorage + 0)), senderBytes_2455e2, 7);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        high = ((uint8_t*)self)[0xca8];
        v6[0] = (((char*)(stackStorage + 0)))[high & 7];
        low = ((uint32_t*)self)[0x32b];
        if (4 <= high) {
            if (1000 <= low)
                v3 = senderMutableText("%dKHZ ");
            else {
                v3 = senderMutableText("%dKHZ  ");
            }
        label_1bfdee:
            senderFormat(&v6[3], v3, low, high);
        } else {
            if (10000 <= low)
                v3 = senderMutableText("%.1fMHZ");
            else {
                v3 = senderMutableText("%.1fMHZ ");
            }
            senderFormat(&v6[3], v3, senderSub<4>((double)low / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
        }
        goto label_1bfe20;
    case 2:
    case 3:
    case 4:
        v6[0] = '\r';
        if ((v2 != 3) && (v6[0] = '\a', v2 == 4))
            v6[0] = '\x0e';
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        high = ((uint32_t*)self)[0x1ef];
        v3 = &v6[3];
        if (high) {
            low = ((uint16_t*)self)[0x3e0];
            v3 = senderMutableText("TR%03d   ");
            goto label_1bfdee;
        }
        v4 = senderMutableText("        ");
        break;
    default:
        v3 = &v6[1];
        v6[0] = '\f';
        v4 = senderMutableText("            ");
        break;
    case 6:
    case 10:
        v3 = &v6[1];
        v6[0] = '\b';
        v4 = senderMutableText("            ");
        break;
    case 9:
        v3 = &v6[1];
        v6[0] = '\v';
        v4 = senderMutableText("            ");
    }
    std::strcpy(v3, v4);
label_1bfe20:
    if (*(uint8_t*)((uintptr_t)self + 0x1000) != v2) {
        *(uint8_t*)((uintptr_t)self + 0x1000) = (uint8_t)v2;
        ((unsigned int*)self)[0x3ff] = 2;
    }
    v6[1] = 0;
    if (((int32_t*)self)[0x3ff]) {
        ((int32_t*)self)[0x3ff] = ((int32_t*)self)[0x3ff] + -1;
        v6[1] = 2;
    }
    if (std::memcmp((void*)((uintptr_t)self + 0x1008), v6, 0xd)) {
        std::memcpy((void*)((uintptr_t)self + 0x1008), v6, 0xd);
        senderTransmit(self, 0x91, (void*)(v6), 0xd);
    }
    v2 = 1;
label_1bfe7c:
    if (v9 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1c4db0 CCanInfinitiWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanInfinitiWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[272];
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 244);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char* v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] auto& v5 = *reinterpret_cast<char(*)[20]>(stackStorage + 20);
    char v6[8];
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 40);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v9 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3d5] + 800U) {
        v2 = 0;
        goto label_1c4f56;
    }
    v4 = 0;
    ((uint32_t*)self)[0x3d5] = v2;
    do {
        v5[v4] = ' ';
        v4 += 1;
    } while (v4 != 0x14);
    std::memcpy(v6, senderBytes_24585c, 7);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        v5[0] = v6[v2 & 7];
        v5[1] = 0x30;
        if (((char*)self)[0xca9])
            v5[2] = ((char*)self)[0xca9] + '0';
        else {
            v5[2] = '0';
        }
        low = ((uint32_t*)self)[0x32b];
        if (4 <= v2)
            senderFormat(&v5[4], senderMutableText("%d"), low);
        else {
            if (10000 <= low)
                v3 = &v5[4];
            else {
                v3 = &v5[5];
            }
            senderFormat(v3, senderMutableText("%.1f"), senderSub<4>((double)low / 100.0, 0),
                         (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
        }
        goto label_1c4efa;
    case 2:
    case 3:
    case 4:
        v5[0] = '\r';
        if ((v2 != 3) && (v5[0] = '\a', v2 == 4))
            v5[0] = '\x0e';
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (!((int32_t*)self)[0x1ef]) {
            v3 = senderMutableText("        ");
            break;
        }
        senderFormat(&v5[1], senderMutableText("%03d %02d%02d"), ((uint16_t*)self)[0x3e0],
                     ((uint8_t*)self)[0x7c9], ((uint8_t*)self)[0x7ca]);
        goto label_1c4efa;
    default:
        v5[0] = '\f';
        v3 = senderMutableText("            ");
        break;
    case 6:
    case 10:
        v5[0] = '\b';
        v3 = senderMutableText("            ");
        break;
    case 9:
        v5[0] = '\v';
        v3 = senderMutableText("            ");
    }
    std::strcpy(&v5[1], v3);
label_1c4efa:
    std::memset(v7, 0, 0xcc);
    dependency_Can_GetBtInfo(v7);
    if (2 <= v7[0]) {
        v4 = 0;
        do {
            v5[v4] = ' ';
            v4 += 1;
        } while (v4 != 0x14);
        v5[0] = '\n';
    }
    if (std::memcmp((void*)((uintptr_t)self + 0xf58), v5, 0xd)) {
        std::memcpy((void*)((uintptr_t)self + 0xf58), v5, 0xd);
        senderTransmit(self, 0x91, (void*)(v5), 0xd);
    }
    v2 = 1;
label_1c4f56:
    if (v10 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1dc110 CCanHondaSpiriorLz::SendSrcInfo
extern "C" void formatted_source_CCanHondaSpiriorLz_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 8);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] unsigned int v5;
    SenderDataFn v6;
    [[maybe_unused]] auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    char v8[8];
    [[maybe_unused]] auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    if (dependency_Z12GetTickCountv() <= 599)
        goto label_1dc248;
    v7 = 0;
    v9 = 0;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v4 = 1;
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 1);
        goto label_1dc18a;
    case 2:
        v4 = 2;
        break;
    case 3:
        v4 = 8;
        break;
    case 4:
        v4 = 9;
        break;
    case 5:
        v4 = 0xb;
        break;
    case 6:
    case 10:
        v4 = 3;
        break;
    case 7:
    case 8:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 7);
        v4 = 0x30;
        goto label_1dc18a;
    case 9:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 6);
        v4 = 0x12;
        goto label_1dc18a;
    default:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 0xc);
        v4 = 0x22;
        goto label_1dc18a;
    }
    v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), v4);
    v4 = 0x10;
label_1dc18a:
    senderStore<0, 2>(v7, senderConcat<1, 1>(v4, (int8_t)v7));
    dependency_CCan_GetBtInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0])
        senderStore<0, 2>(v7, 0x4005);
    senderTransmit(self, 0xc0, (void*)(&v7), 2);
    v7 = 0;
    v9 = 0;
    std::memcpy(v8, senderBytes_245e60, 6);
    if (v2 != 1) {
        if (((1 <= (int32_t)v2) && ((int32_t)v2 <= 4)) &&
            (dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8)),
             ((int32_t*)self)[0x1f1])) {
            senderStore<0, 2>(
                v7, senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v7));
            v9 = senderConcat<2, 2>(senderPart<2, 2>(v9),
                                    *(unsigned short*)((uintptr_t)self + 0x7c9));
        }
        v3 = 0xc3;
        v6 = senderSendFunction(self);
        v5 = 6;
    } else {
        dependency_CCan_GetRadioInfo(self);
        v3 = 0xc2;
        senderStore<0, 2>(v7, senderConcat<1, 1>((int8_t)((unsigned int*)self)[0x32b],
                                                 v8[((uint8_t*)self)[0xca8] & 7]));
        senderStore<0, 3>(v7,
                          senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                             (unsigned short)v7));
        v7 = senderConcat<1, 3>(((char*)self)[0xca9], senderPart<0, 3>(v7));
        v6 = senderSendFunction(self);
        v5 = 4;
    }
    senderIndirect(v6, self, v3, (void*)(&v7), v5);
label_1dc248:
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1e9788 CCanPorscheMrw::SendSrcInfo
extern "C" unsigned int formatted_source_CCanPorscheMrw_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v5 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v3 = *(&__stack_chk_guard);
    std::memset(((char*)(stackStorage + 0)), 0, 0x12);
    if (dependency_Can_IsVolShow()) {
        if (!dependency_Gan_IsVolMute()) {
            senderFormat(((char*)(stackStorage + 0)), senderMutableText("VOL %d"),
                         dependency_Can_GetVol());
            goto label_1e9842;
        }
        v2 = senderMutableText("MUTE");
    } else {
        switch (dependency_Can_GetUIMode()) {
        case 1:
            v2 = senderMutableText("RADIO");
            break;
        case 2:
        case 3:
        case 4:
            dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
            if (((int32_t*)self)[0x1f1]) {
                senderFormat(((char*)(stackStorage + 0)), senderMutableText("%02d:%02d"),
                             ((uint8_t*)self)[0x7c9], ((uint8_t*)self)[0x7ca]);
                goto label_1e9842;
            }
            v2 = senderMutableText("00:00");
            break;
        case 5:
            v2 = senderMutableText("A2DP");
            break;
        case 6:
            v2 = senderMutableText("TV");
            break;
        case 7:
            v2 = senderMutableText("AUX");
            break;
        case 8:
            v2 = senderMutableText("AV-IN");
            break;
        case 9:
            v2 = senderMutableText("IPOD");
            break;
        case 10:
            v2 = senderMutableText("TV");
            break;
        case 0xb:
            v2 = senderMutableText("DVR");
            break;
        default:
            v2 = senderMutableText("OTHER");
        }
    }
    std::strcpy(((char*)(stackStorage + 0)), v2);
label_1e9842:
    if (std::memcmp((void*)((uintptr_t)self + 0xf78), ((char*)(stackStorage + 0)), 0x12)) {
        std::memcpy((void*)((uintptr_t)self + 0xf78), ((char*)(stackStorage + 0)), 0x12);
        senderTransmit(self, 0x93, (void*)(((char*)(stackStorage + 0))), 0x12);
    }
    if (v3 == *v1)
        return 0;
    __stack_chk_fail();
}
// 0x1f4568 CCanAudiWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanAudiWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64];
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[20]>(stackStorage + 16);
    char v5[8];
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 36);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3ce] + 800U <= v2) {
        v3 = 0;
        ((uint32_t*)self)[0x3ce] = v2;
        do {
            v4[v3] = ' ';
            v3 += 1;
        } while (v3 != 0x14);
        std::memcpy(v5, senderBytes_246384, 7);
        v2 = dependency_Can_GetUIMode();
        if (v2 != 1) {
            if ((1 <= (int32_t)v2) && ((int32_t)v2 <= 4)) {
                if (v2 != 2) {
                    v4[0] = '\r';
                    if (v2 != 3)
                        v4[0] = '\x0e';
                } else {
                    v4[0] = '\a';
                }
                dependency_CCan_GetMediaInfo(self);
                if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
                    senderFormat(&v4[1], senderMutableText("%03d%04d %04d    "),
                                 ((uint16_t*)self)[0x3e0], ((uint32_t*)self)[500],
                                 ((uint32_t*)self)[0x1f5]);
            } else {
                v4[0] = '\f';
            }
        } else {
            dependency_CCan_GetRadioInfo(self);
            v2 = ((uint8_t*)self)[0xca8];
            v4[0] = v5[v2 & 7];
            v4[1] = 0x30;
            v4[2] = '0';
            if (((char*)self)[0xca9])
                v4[2] = ((char*)self)[0xca9] + '0';
            low = ((uint32_t*)self)[0x32b];
            if (4 <= v2) {
                v3 = (1000 <= low) ? 8 : 9;
                ;
                senderFormat(&v4[v3], senderMutableText("%d      "), low);
            } else {
                v3 = (10000 <= low) ? 8 : 9;
                ;
                senderFormat(&v4[v3], senderMutableText("%.1f    "),
                             senderSub<4>((double)low / 100.0, 0),
                             (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
            }
        }
        if (std::memcmp((void*)((uintptr_t)self + 0xf23), v4, 0xd)) {
            std::memcpy((void*)((uintptr_t)self + 0xf23), v4, 0xd);
            senderTransmit(self, 0xd2, (void*)(v4), 0xd);
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v8 != *v1)
        __stack_chk_fail();
    return v2;
}
// 0x1fcc58 CCanBaoTengWc::SendSrcInfo
extern "C" unsigned int formatted_source_CCanBaoTengWc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[64];
    char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] auto& v4 = *reinterpret_cast<char(*)[20]>(stackStorage + 16);
    char v5[8];
    [[maybe_unused]] auto& v6 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 4);
    [[maybe_unused]] auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 36);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3d7] + 800U <= v2) {
        v3 = 0;
        ((uint32_t*)self)[0x3d7] = v2;
        do {
            v4[v3] = ' ';
            v3 += 1;
        } while (v3 != 0x14);
        std::memcpy(v5, senderBytes_246565, 7);
        v2 = dependency_Can_GetUIMode();
        switch (v2) {
        case 1:
            dependency_CCan_GetRadioInfo(self);
            v2 = ((uint8_t*)self)[0xca8];
            v4[0] = v5[v2 & 7];
            if (((char*)self)[0xca9]) {
                v4[1] = 0x30;
                v4[2] = ((char*)self)[0xca9] + '0';
            }
            low = ((uint32_t*)self)[0x32b];
            if (4 <= v2)
                senderFormat(&v4[4], senderMutableText("%d"), low);
            else {
                if (10000 <= low)
                    dest = &v4[4];
                else {
                    dest = &v4[5];
                }
                senderFormat(dest, senderMutableText("%.1f"), senderSub<4>((double)low / 100.0, 0),
                             (uint32_t)(senderDoubleBits((double)low / 100.0) >> 0x20));
            }
            break;
        case 2:
        case 3:
        case 4:
            v4[0] = '\r';
            if ((v2 != 3) && (v4[0] = '\a', v2 == 4))
                v4[0] = '\x0e';
            dependency_CCan_GetMediaInfo(self);
            if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1]))
                senderFormat(&v4[1], senderMutableText("%03d %02d:%02d"), ((uint16_t*)self)[0x3e0],
                             ((uint8_t*)self)[0x7c9], ((uint8_t*)self)[0x7ca]);
            break;
        case 5:
            v4[0] = '\x17';
            break;
        case 6:
        case 10:
            v4[0] = '\b';
            break;
        default:
            v4[0] = '\f';
            break;
        case 9:
            v4[0] = '\v';
        }
        if (std::memcmp((void*)((uintptr_t)self + 0xf6a), v4, 0xd)) {
            std::memcpy((void*)((uintptr_t)self + 0xf6a), v4, 0xd);
            senderTransmit(self, 0x91, (void*)(v4), 0xd);
        }
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v8 == *v1)
        return v2;
    __stack_chk_fail();
}
