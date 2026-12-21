// Source-information senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/SourcePackets.hpp"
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
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void dependency_CCan_GetMediaStatus(void*) __asm__("_ZN4CCan14GetMediaStatusEv");
extern "C" void dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned int dependency_CCan_GetMediaInfo(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" void dependency_GetLocalTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" unsigned int dependency_Can_GetBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned int
dependency_Can_GetMediaInfo(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_GetVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned int dependency_Gan_IsVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Can_IsAvmCamMode() __asm__("_Z16Can_IsAvmCamModev");
extern "C" void dependency_CCanMG_GS_DealCarType(void*) __asm__("_ZN9CCanMG_GS11DealCarTypeEv");
extern "C" void
dependency_CCanGM_Rzc_DealInfoRzcUser(void*) __asm__("_ZN10CCanGM_Rzc15DealInfoRzcUserEv");
extern "C" void dependency_CCanGM_Rzc_SendTime(void*) __asm__("_ZN10CCanGM_Rzc8SendTimeEv");
extern "C" unsigned int
dependency_CCanGM_Rzc_SendHostInfo(void*) __asm__("_ZN10CCanGM_Rzc12SendHostInfoEv");
extern "C" void
dependency_CCanToyotaTs_SendPhoneNo(void*) __asm__("_ZN12CCanToyotaTs11SendPhoneNoEv");
extern "C" void
dependency_CCanToyotaTs_SendPhoneName(void*) __asm__("_ZN12CCanToyotaTs13SendPhoneNameEv");
// 0x11fa0e CCanToyota::SendSrcInfo
extern "C" void source_packet_CCanToyota_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint8_t v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v4 = 0;
    v5 = 0;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x101);
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8]) {
            v2 = 0x10;
        label_11fa56:
            senderStore<0, 3>(v4, senderConcat<1, 2>(v2, (unsigned short)v4));
        } else {
            if (((uint8_t*)self)[0xca8]) {
                v2 = 2;
                goto label_11fa56;
            }
            senderStore<0, 3>(v4, senderConcat<1, 2>(1, (unsigned short)v4));
        }
        v4 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v4));
        senderStore<0, 2>(
            v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_11fad2;
    case 2:
    case 3:
    case 4:
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x1308);
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v4, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v4));
                v4 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                        senderPart<0, 3>(v4));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v5, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v5));
                senderStore<0, 3>(v5, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v5));
                v5 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v5));
            }
        }
        goto label_11fad2;
    case 5:
        v2 = 0xb;
        break;
    default:
        v2 = 7;
        break;
    case 9:
        v2 = 6;
    }
    senderStore<0, 2>(v4, senderConcat<1, 1>(0x30, v2));
label_11fad2:
    v3 = ((uint8_t*)self)[0xbd0];
    if (2 <= v3) {
        v5 = 0;
        v4 = 0x4005;
        if (v3 != 2) {
            if (v3 != 3) {
                if (v3 != 4) {
                    senderTransmit(self, 0xc0, (void*)(&v4), 8);
                    return;
                }
                v3 = 2;
            }
        } else {
            v3 = 1;
        }
        senderStore<0, 3>(v4, senderConcat<1, 2>(v3, 0x4005));
        v4 = (uint32_t)senderPart<0, 3>(v4);
    }
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    return;
}
// 0x12efa0 CCanB70_14::SendSourceInfo
extern "C" unsigned int source_packet_CCanB70_14_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3c6] + 1000U)
        return 0;
    ((uint32_t*)self)[0x3c6] = v1;
    senderConnect(self);
    return 0;
}
// 0x130fc4 CCanMG_GS::SendSourceInfo
extern "C" unsigned int source_packet_CCanMG_GS_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[48];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    auto& v3 = *reinterpret_cast<uint16_t(*)[8]>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<char(*)[8]>(stackStorage + 16);
    auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 24);

    v1 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3fd] + 1000U < v2) {
        ((uint32_t*)self)[0x3fd] = v2;
        dependency_GetLocalTime(v3);
        if (2000 <= v3[0])
            v4[0] = (int8_t)v3[0] + '0';
        else {
            v4[0] = '\0';
        }
        v4[1] = (uint8_t)v3[1];
        v4[2] = (uint8_t)v3[3];
        v4[3] = (uint8_t)v3[4];
        v4[4] = (uint8_t)v3[5];
        senderTransmit(self, 0xa6, (void*)(v4), 5);
    }
    dependency_CCanMG_GS_DealCarType(self);
    if (v5 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x131bf8 CCanJACRefine::SendSrcInfo
extern "C" unsigned int source_packet_CCanJACRefine_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v6;
    auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v5 = 0;
    v7 = 0;
    v8 = *(&__stack_chk_guard);
    v6 = self;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 1);
        dependency_CCan_GetRadioInfo(self);
        v3 = ((unsigned int*)self)[0x32b];
        if (4 <= ((uint8_t*)self)[0xca8]) {
            senderStore<0, 2>(v5, senderConcat<1, 1>(3, (int8_t)v5));
            v5 = (uint32_t)(uint16_t)v5;
        } else {
            senderStore<0, 2>(v5, senderConcat<1, 1>(1, (int8_t)v5));
            v3 = __aeabi_uidiv(v3, 10);
        }
        senderStore<0, 3>(v5, senderConcat<1, 2>((int8_t)((uint32_t)v3 >> 8), (unsigned short)v5));
        v5 = senderConcat<1, 3>((int8_t)v3, senderPart<0, 3>(v5));
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), ((char*)self)[0xca9]);
        goto label_131c8e;
    case 2:
        v4 = 2;
        break;
    case 3:
    case 4:
        v4 = 4;
        break;
    default:
        v5 = (uint32_t)senderPart<1, 3>(v5) << 8;
        goto label_131c8e;
    }
    v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), v4);
    dependency_CCan_GetMediaInfo(self);
    if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1])) {
        senderStore<0, 2>(v7, senderConcat<1, 1>(((char*)self)[0x7c9], (int8_t)v7));
        senderStore<0, 3>(v7, senderConcat<1, 2>(((char*)self)[0x7ca], (unsigned short)v7));
    }
label_131c8e:
    v2 = dependency_Gan_IsVolMute();
    if (v2)
        v4 = 2;
    else {
        v4 = 1;
    }
    v7 = senderConcat<1, 3>(v4, senderPart<0, 3>(v7));
    senderTransmit(self, 0x75, (void*)(&v5), 8);
    if (v8 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x133c1c CCanBenzB200::SendSourceInfo
extern "C" unsigned int source_packet_CCanBenzB200_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] char v3;

    std::memset((void*)((uintptr_t)self + 0xf18), 0xff, 0xc);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        ((char*)self)[0xf18] = 1;
        dependency_CCan_GetRadioInfo(self);
        v2 = ((uint8_t*)self)[0xca8];
        if (4 <= v2)
            v2 = v2 - 3 | 0x20;
        else if (v2 != 3)
            v2 = v2 + 1 | 0x10;
        else {
            v2 = 0x13;
        }
        ((uint8_t*)self)[0xf1a] = v2;
        ((char*)self)[0xf1c] = (int8_t)((unsigned int*)self)[0x32b];
        ((char*)self)[0xf1b] = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        ((char*)self)[0xf1d] = ((char*)self)[0xca9];
        goto label_133cf2;
    case 2:
    case 3:
    case 4:
        v1 = dependency_Can_GetUIMode();
        if (v1 != 3) {
            if (v1 == 4) {
                v3 = 3;
                goto label_133ca8;
            }
            if (v1 == 2)
                ((char*)self)[0xf18] = 2;
        } else {
            v3 = 4;
        label_133ca8:
            ((char*)self)[0xf18] = v3;
        }
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                ((char*)self)[0xf1c] = (int8_t)((unsigned short*)self)[0x3e0];
                ((char*)self)[0xf1b] = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
            }
            if (((int32_t*)self)[0x1f1]) {
                ((char*)self)[0xf1f] = ((char*)self)[0x7c9];
                ((char*)self)[0xf20] = ((char*)self)[0x7ca];
            }
        }
        goto label_133cf2;
    default:
        v3 = 7;
        break;
    case 6:
    case 10:
        v3 = 10;
        break;
    case 9:
        v3 = 5;
    }
    ((char*)self)[0xf18] = v3;
label_133cf2:
    ((int32_t*)self)[0x246] = (uintptr_t)self + 0xf1e;
    v1 = dependency_Gan_IsVolMute();
    v2 = *((uint8_t**)self)[0x246];
    if (v1)
        v2 |= 8;
    else {
        v2 &= 0xf7;
    }
    *((uint8_t**)self)[0x246] = v2;
    dependency_CCan_GetBtInfo(self);
    v2 = *((uint8_t**)self)[0x246];
    if (((char*)self)[0xbd0])
        v2 |= 4;
    else {
        v2 &= 0xfb;
    }
    *((uint8_t**)self)[0x246] = v2;
    senderTransmit(self, 0x82, (void*)((void*)((uintptr_t)self + 0xf18)), 9);
    return 0;
}
// 0x133f60 CCanHcBZCommon::SendSrcInfo
extern "C" void source_packet_CCanHcBZCommon_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    auto& v10 = *reinterpret_cast<char*>(stackStorage + 7);
    auto& v11 = *reinterpret_cast<char*>(stackStorage + 8);
    auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 16);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;
    auto& v5 = *reinterpret_cast<char*>(stackStorage + 0);
    auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    auto& v7 = *reinterpret_cast<char*>(stackStorage + 3);
    auto& v8 = *reinterpret_cast<char*>(stackStorage + 4);
    auto& v9 = *reinterpret_cast<char*>(stackStorage + 5);

    v2 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    std::memset(stackStorage + 1, 0xff, 10);
    v3 = dependency_Can_GetUIMode();
    switch (v3) {
    case 1:
        v5 = 1;
        dependency_CCan_GetRadioInfo(self);
        v1 = ((uint8_t*)self)[0xca8];
        if (4 <= v1)
            v6 = v1 - 3 | 0x20;
        else if (v1 != 3)
            v6 = v1 + 1 | 0x10;
        else {
            v6 = 0x13;
        }
        v8 = (int8_t)((unsigned int*)self)[0x32b];
        v9 = ((char*)self)[0xca9];
        v7 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
    case 3:
    case 4:
        v5 = 4;
        if ((v3 != 3) && (v5 = 2, v3 == 4))
            v5 = 3;
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1ef]) {
            v8 = (int8_t)((unsigned short*)self)[0x3e0];
            v7 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        if (((int32_t*)self)[0x1f1]) {
            v10 = ((char*)self)[0x7c9];
            v11 = ((char*)self)[0x7ca];
        } else {
            v10 = 0;
            v11 = 0;
        }
        break;
    default:
        v5 = 0xf;
        break;
    case 6:
    case 10:
        v5 = 10;
        break;
    case 7:
    case 8:
        v5 = 7;
        break;
    case 0x11:
        v5 = 0;
    }
    senderTransmit(self, 0x82, (void*)(&v5), 9);
    if (v12 == *v2)
        return;
    __stack_chk_fail();
}
// 0x13421a CCanFIAT::SendSourceInfo
extern "C" unsigned int source_packet_CCanFIAT_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] char v5;
    auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v7 = *reinterpret_cast<uint32_t*>(stackStorage + 4);

    v6 = 0;
    v7 = 0;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 1);
        dependency_CCan_GetRadioInfo(self);
        v4 = ((uint8_t*)self)[0xca8];
        v2 = ((unsigned int*)self)[0x32b];
        if (4 <= v4)
            senderStore<0, 2>(v6, senderConcat<1, 1>(6, (int8_t)v6));
        else {
            if (v4 == 3)
                v4 = 2;
            senderStore<0, 2>(v6, senderConcat<1, 1>(v4, (int8_t)v6));
            v2 = __aeabi_uidiv(v2, 10);
        }
        v7 = senderConcat<3, 1>(senderConcat<2, 1>(senderPart<2, 2>(v7), (int8_t)v2),
                                (int8_t)((uint32_t)v2 >> 8));
        senderTransmit(self, 0x93, (void*)(&v6), 6);
        return 0;
    case 2:
        v5 = 2;
        goto label_134280;
    case 3:
    case 0xc:
        v5 = 5;
        break;
    case 4:
        v5 = 4;
    label_134280:
        v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), v5);
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef])
                senderStore<0, 3>(v6, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v6));
            dependency_CCan_GetMediaStatus(self);
            if (((int32_t*)self)[0x327] == 1)
                v6 = senderConcat<1, 3>(2, senderPart<0, 3>(v6));
        }
        senderTransmit(self, 0x93, (void*)(&v6), 6);
        return 0;
    default:
        v5 = 0xf;
        break;
    case 7:
    case 8:
        v5 = 3;
    }
    v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), v5);
    senderTransmit(self, 0x93, (void*)(&v6), 6);
    return 0;
}
// 0x15421a CCanAccordXbs::SendSrcInfo
extern "C" void source_packet_CCanAccordXbs_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] char v1;
    auto& v2 = *reinterpret_cast<void*(*)[3]>(stackStorage + 0);

    v2[0] = self;
    std::memset(v2, 0, 7);
    switch (dependency_Can_GetUIMode()) {
    case 1:
    case 0xc:
        v1 = 1;
        break;
    case 2:
        v1 = 2;
        break;
    case 3:
        v1 = 4;
        break;
    default:
        v1 = 3;
        break;
    case 5:
        v1 = 6;
        break;
    case 9:
        v1 = 7;
        break;
    case 0x11:
        v1 = 0;
    }
    senderStore<0, 1>(v2[0], v1);
    dependency_CCan_GetBtInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        std::memset(v2, 0, 7);
        senderStore<0, 1>(v2[0], 5);
    }
    senderTransmit(self, 0x82, (void*)(v2), 1);
    return;
}
// 0x15610e CCanAccordLowXbs::SendSrcInfo
extern "C" void source_packet_CCanAccordLowXbs_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] int32_t v1;
    auto& v2 = *reinterpret_cast<void*(*)[3]>(stackStorage + 0);

    v2[0] = self;
    std::memset(v2, 0, 7);
    v1 = dependency_Can_GetUIMode();
    if (v1 == 3) {
        senderStore<0, 1>(v2[0], 4);
        goto label_156150;
    }
    if (4 <= v1) {
        senderStore<0, 1>(v2[0], 6);
        if (v1 == 5)
            goto label_156150;
        if (v1 == 0x11) {
            senderStore<0, 1>(v2[0], 0);
            goto label_156150;
        }
    } else if ((v1 == 1) || (v1 == 2)) {
        senderStore<0, 1>(v2[0], (int8_t)v1);
        goto label_156150;
    }
    senderStore<0, 1>(v2[0], 3);
label_156150:
    dependency_CCan_GetBtInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0]) {
        std::memset(v2, 0, 7);
        senderStore<0, 1>(v2[0], 5);
    }
    senderTransmit(self, 0x86, (void*)(v2), 1);
    return;
}
// 0x163670 CCanPSARzc::SendSrcInfo
extern "C" void source_packet_CCanPSARzc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[240];
    [[maybe_unused]] int32_t* v1;
    auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 216);
    [[maybe_unused]] uint16_t v2;
    auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<uint8_t(*)[204]>(stackStorage + 12);
    auto& v5 = *reinterpret_cast<char*>(stackStorage + 1);
    auto& v6 = *reinterpret_cast<char*>(stackStorage + 2);
    auto& v7 = *reinterpret_cast<char*>(stackStorage + 3);
    auto& v8 = *reinterpret_cast<char*>(stackStorage + 4);
    auto& v9 = *reinterpret_cast<char*>(stackStorage + 5);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0xc);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        v3 = 1;
        v5 = 1;
        dependency_CCan_GetRadioInfo(self);
        v6 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v8 = (int8_t)((unsigned int*)self)[0x32b];
        v7 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        v2 = ((uint8_t*)self)[0xca9];
        goto label_16370a;
    case 2:
        v3 = 2;
        goto label_1636d8;
    case 3:
    case 4:
        v3 = 8;
    label_1636d8:
        v5 = 1;
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef])) {
            v7 = (int8_t)((unsigned short*)self)[0x3e1];
            v2 = ((uint16_t*)self)[0x3e0];
            v6 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e1] >> 8);
            v8 = (int8_t)(v2 >> 8);
        label_16370a:
            v9 = (int8_t)v2;
        }
        goto label_163726;
    case 5:
        v3 = 0xb;
        break;
    default:
        v3 = 7;
        break;
    case 9:
        v3 = 6;
    }
    v5 = 1;
label_163726:
    std::memset(v4, 0, 0xcc);
    dependency_Can_GetBtInfo(v4);
    if (2 <= v4[0]) {
        std::memset(&v3, 0, 0xc);
        v3 = 5;
        v5 = 1;
    }
    senderTransmit(self, 0xc0, (void*)(&v3), 0xc);
    if (v10 == *v1)
        return;
    __stack_chk_fail();
}
// 0x167b5c CCanQorosBnr::SendSrcInfo
extern "C" unsigned int source_packet_CCanQorosBnr_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    [[maybe_unused]] unsigned int v5;
    auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    auto& v9 = *reinterpret_cast<int32_t*>(stackStorage + 12);

    v1 = (&__stack_chk_guard);
    v9 = *(&__stack_chk_guard);
    v7 = 0;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v4 = 1;
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 1);
        break;
    case 2:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 2);
        v4 = 0x10;
        break;
    case 3:
    case 4:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 8);
        v4 = 0x13;
        break;
    case 5:
        v4 = 0xb;
        goto label_167bac;
    default:
        v4 = 7;
        goto label_167bac;
    case 9:
        v4 = 6;
    label_167bac:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), v4);
        v4 = 0x30;
    }
    senderStore<0, 2>(v7, senderConcat<1, 1>(v4, (int8_t)v7));
    senderTransmit(self, 0xc0, (void*)(&v7), 2);
    v6 = 0;
    v8 = 0;
    switch (dependency_Can_GetUIMode()) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8])
            v4 = 0x10;
        else {
            v4 = (((uint8_t*)self)[0xca8]) ? 2 : 1;
            ;
        }
        senderStore<0, 2>(v6, senderConcat<1, 1>((int8_t)((unsigned int*)self)[0x32b], v4));
        senderStore<0, 3>(v6,
                          senderConcat<1, 2>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8),
                                             (unsigned short)v6));
        v6 = senderConcat<1, 3>(((char*)self)[0xca9], senderPart<0, 3>(v6));
        goto label_167c64;
    case 2:
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_167c64;
        if (((int32_t*)self)[0x1ef])
            senderStore<0, 2>(
                v6, senderConcat<1, 1>((int8_t)((unsigned short*)self)[0x3e0], (int8_t)v6));
        break;
    case 3:
    case 4:
        dependency_CCan_GetMediaInfo(self);
        if (!((char*)self)[0x7b8])
            goto label_167c64;
        if (((int32_t*)self)[0x1ef]) {
            senderStore<0, 3>(
                v6, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0], (unsigned short)v6));
            v6 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                    senderPart<0, 3>(v6));
        }
        break;
    default:
        goto label_167c64;
    }
    if (((int32_t*)self)[0x1f1])
        v8 = senderConcat<2, 2>(senderPart<2, 2>(v8), *(unsigned short*)((uintptr_t)self + 0x7c9));
label_167c64:
    v2 = dependency_Can_GetUIMode();
    if (v2 != 1) {
        v3 = 0xc3;
        v5 = 6;
    } else {
        v3 = 0xc2;
        v5 = 4;
    }
    senderTransmit(self, v3, (void*)(&v6), v5);
    if (v9 != *v1)
        __stack_chk_fail();
    return v7;
}
// 0x16875a CCanRenaulKoleos::SendSrcInfo
extern "C" void source_packet_CCanRenaulKoleos_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint8_t v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v4 = 0;
    v5 = 0;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x101);
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8]) {
            v2 = 0x10;
        label_1687a2:
            senderStore<0, 3>(v4, senderConcat<1, 2>(v2, (unsigned short)v4));
        } else {
            if (((uint8_t*)self)[0xca8]) {
                v2 = 2;
                goto label_1687a2;
            }
            senderStore<0, 3>(v4, senderConcat<1, 2>(1, (unsigned short)v4));
        }
        v4 = senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b], senderPart<0, 3>(v4));
        senderStore<0, 2>(
            v5, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_16881e;
    case 2:
    case 3:
    case 4:
        v4 = senderConcat<2, 2>(senderPart<2, 2>(v4), 0x1308);
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v4, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v4));
                v4 = senderConcat<1, 3>((int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
                                        senderPart<0, 3>(v4));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v5, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v5));
                senderStore<0, 3>(v5, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v5));
                v5 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v5));
            }
        }
        goto label_16881e;
    case 5:
        v2 = 0xb;
        break;
    default:
        v2 = 7;
        break;
    case 9:
        v2 = 6;
    }
    senderStore<0, 2>(v4, senderConcat<1, 1>(0x30, v2));
label_16881e:
    v3 = ((uint8_t*)self)[0xbd0];
    if (2 <= v3) {
        v5 = 0;
        v4 = 0x4005;
        if (v3 != 2) {
            if (v3 != 3) {
                if (v3 != 4) {
                    senderTransmit(self, 0xc0, (void*)(&v4), 8);
                    return;
                }
                v3 = 2;
            }
        } else {
            v3 = 1;
        }
        senderStore<0, 3>(v4, senderConcat<1, 2>(v3, 0x4005));
        v4 = (uint32_t)senderPart<0, 3>(v4);
    }
    senderTransmit(self, 0xc0, (void*)(&v4), 8);
    return;
}
// 0x169b84 CCanBenzHz::SendSrcInfo
extern "C" void source_packet_CCanBenzHz_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] int32_t* v1;
    auto& v10 = *reinterpret_cast<char*>(stackStorage + 5);
    auto& v11 = *reinterpret_cast<char*>(stackStorage + 7);
    auto& v12 = *reinterpret_cast<char*>(stackStorage + 8);
    auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 16);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] int32_t v5;
    auto& v6 = *reinterpret_cast<char*>(stackStorage + 0);
    auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    auto& v8 = *reinterpret_cast<char*>(stackStorage + 3);
    auto& v9 = *reinterpret_cast<char*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    std::memset(stackStorage + 1, 0xff, 10);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v6 = 1;
        dependency_CCan_GetRadioInfo(self);
        v3 = ((uint8_t*)self)[0xca8];
        if (4 <= v3)
            v7 = v3 - 3 | 0x20;
        else if (v3 != 3)
            v7 = v3 + 1 | 0x10;
        else {
            v7 = 0x13;
        }
        v9 = (int8_t)((unsigned int*)self)[0x32b];
        v10 = ((char*)self)[0xca9];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
    case 3:
    case 4:
        v6 = 4;
        if ((v2 != 3) && (v6 = 2, v2 == 4))
            v6 = 3;
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1ef]) {
            v9 = (int8_t)((unsigned short*)self)[0x3e0];
            v8 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        if (((int32_t*)self)[0x1f1]) {
            v11 = ((char*)self)[0x7c9];
            v12 = ((char*)self)[0x7ca];
        } else {
            v11 = 0;
            v12 = 0;
        }
        break;
    default:
        v6 = 0xf;
        break;
    case 6:
    case 10:
        v6 = 10;
        break;
    case 7:
    case 8:
        v6 = 7;
        break;
    case 0x11:
        v6 = 0;
    }
    ((char**)self)[0x246] = (char*)(stackStorage + 6);
    v2 = dependency_Gan_IsVolMute();
    v3 = *((uint8_t**)self)[0x246];
    if (v2)
        v3 |= 8;
    else {
        v3 &= 0xf7;
    }
    *((uint8_t**)self)[0x246] = v3;
    dependency_CCan_GetBtInfo(self);
    v3 = *((uint8_t**)self)[0x246];
    if (((char*)self)[0xbd0])
        v3 |= 4;
    else {
        v3 &= 0xfb;
    }
    *((uint8_t**)self)[0x246] = v3;
    senderTransmit(self, 0x82, (void*)(&v6), 9);
    if (v13 == *v1)
        return;
    __stack_chk_fail();
}
// 0x199a30 CCanGM_Rzc::SendSourceInfo
extern "C" unsigned int source_packet_CCanGM_Rzc_SendSourceInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);

    v3[0] = 0;
    dependency_CCanGM_Rzc_SendTime(self);
    dependency_CCanGM_Rzc_SendHostInfo(self);
    dependency_CCanGM_Rzc_DealInfoRzcUser(self);
    if ((((dependency_Can_IsCamMode()) || (dependency_Can_IsAvmCamMode())) &&
         (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x112] + 400U < v1)) &&
        (((int32_t*)self)[0x113] + 300U < v1)) {
        ((uint32_t*)self)[0x113] = v1;
        v3[0] = senderConcat<3, 1>(senderPart<1, 3>(v3[0]), 0x26);
        senderTransmit(self, 0x90, (void*)(v3), 1);
    }
    return 0;
}
// 0x19a160 CCanBydS_Od::SendSrcInfo
extern "C" void source_packet_CCanBydS_Od_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    auto& v10 = *reinterpret_cast<char*>(stackStorage + 7);
    auto& v11 = *reinterpret_cast<char*>(stackStorage + 8);
    auto& v12 = *reinterpret_cast<int32_t*>(stackStorage + 16);
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;
    auto& v5 = *reinterpret_cast<char*>(stackStorage + 0);
    auto& v6 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    auto& v7 = *reinterpret_cast<char*>(stackStorage + 3);
    auto& v8 = *reinterpret_cast<char*>(stackStorage + 4);
    auto& v9 = *reinterpret_cast<char*>(stackStorage + 5);

    v2 = (&__stack_chk_guard);
    v12 = *(&__stack_chk_guard);
    std::memset(stackStorage + 1, 0xff, 10);
    v3 = dependency_Can_GetUIMode();
    switch (v3) {
    case 1:
        v5 = 1;
        dependency_CCan_GetRadioInfo(self);
        v1 = ((uint8_t*)self)[0xca8];
        if (4 <= v1)
            v6 = v1 - 3 | 0x20;
        else if (v1 != 3)
            v6 = v1 + 1 | 0x10;
        else {
            v6 = 0x13;
        }
        v8 = (int8_t)((unsigned int*)self)[0x32b];
        v9 = ((char*)self)[0xca9];
        v7 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
    case 3:
    case 4:
        v5 = 4;
        if ((v3 != 3) && (v5 = 2, v3 == 4))
            v5 = 3;
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1ef]) {
            v8 = (int8_t)((unsigned short*)self)[0x3e0];
            v7 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        if (((int32_t*)self)[0x1f1]) {
            v10 = ((char*)self)[0x7c9];
            v11 = ((char*)self)[0x7ca];
        } else {
            v10 = 0;
            v11 = 0;
        }
        break;
    default:
        v5 = 0xf;
        break;
    case 6:
    case 10:
        v5 = 10;
        break;
    case 7:
    case 8:
        v5 = 7;
        break;
    case 0x11:
        v5 = 0;
    }
    senderTransmit(self, 0x82, (void*)(&v5), 9);
    if (v12 == *v2)
        return;
    __stack_chk_fail();
}
// 0x19ef34 CCanPorsCheLz::SendSrcInfo
extern "C" unsigned int source_packet_CCanPorsCheLz_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<char*>(stackStorage + 1);
    auto& v5 = *reinterpret_cast<char*>(stackStorage + 2);
    auto& v6 = *reinterpret_cast<char*>(stackStorage + 3);
    auto& v7 = *reinterpret_cast<char*>(stackStorage + 4);
    auto& v8 = *reinterpret_cast<int32_t*>(stackStorage + 16);

    v1 = (&__stack_chk_guard);
    v8 = *(&__stack_chk_guard);
    std::memset(&v3, 0, 0x10);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v3 = 1;
        v4 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v6 = (int8_t)((unsigned int*)self)[0x32b];
        v7 = ((char*)self)[0xca9];
        v5 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
    case 3:
    case 4:
        v3 = (v2 != 2) ? 8 : 2;
        ;
        dependency_Can_GetMediaInfo((void*)((uintptr_t)self + 0x7b8));
        if (((int32_t*)self)[0x1ef])
            v4 = (int8_t)((unsigned short*)self)[0x3e0];
        break;
    default:
        v3 = 0xc;
        break;
    case 7:
    case 8:
        v3 = 7;
    }
    senderTransmit(self, 0xc0, (void*)(&v3), 5);
    if (v8 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1a8ff8 CCanFlatRzc::SendSrcInfo
extern "C" unsigned int source_packet_CCanFlatRzc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] int32_t* v1;
    auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 8);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] uint8_t v5;
    [[maybe_unused]] char v6;
    auto& v7 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v8;
    auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v8 = self;
    v7 = 0;
    v9 = 0;
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3f7] + 1000U)
        goto label_1a90ce;
    v7 = 0;
    v9 = 0;
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        dependency_CCan_GetRadioInfo(self);
        v5 = ((uint8_t*)self)[0xca8];
        if (4 <= v5) {
            v5 -= 4;
            senderStore<0, 1>(v7, 2);
        } else {
            senderStore<0, 1>(v7, 1);
        }
        v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), v5);
        senderStore<0, 2>(
            v7,
            senderConcat<1, 1>((int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8), (int8_t)v7));
        senderStore<0, 3>(
            v7, senderConcat<1, 2>((int8_t)((unsigned int*)self)[0x32b], (unsigned short)v7));
        v7 = senderConcat<1, 3>(((char*)self)[0xca9], senderPart<0, 3>(v7));
        v6 = 0;
        goto label_1a90a4;
    case 2:
        v6 = 3;
        break;
    case 3:
    case 4:
        v6 = 4;
        break;
    case 5:
        v6 = 5;
        goto label_1a90b4;
    default:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), 7);
        goto label_1a90c0;
    case 7:
    case 8:
        v6 = 9;
    label_1a90b4:
        v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), v6);
        goto label_1a90a2;
    }
    v7 = senderConcat<3, 1>(senderPart<1, 3>(v7), v6);
    dependency_CCan_GetMediaInfo(self);
    if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef])) {
        senderStore<0, 2>(
            v7, senderConcat<1, 1>((int8_t)((uint16_t)((unsigned short*)self)[0x3e1] >> 8),
                                   (int8_t)v7));
        v9 = senderConcat<3, 1>(senderPart<1, 3>(v9), (int8_t)((unsigned short*)self)[0x3e0]);
        v7 = senderConcat<1, 3>(
            (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8),
            senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e1], (unsigned short)v7));
    }
label_1a90a2:
    v6 = 1;
label_1a90a4:
    senderStore<0, 2>(v9, senderConcat<1, 1>(v6, (int8_t)v9));
label_1a90c0:
    senderTransmit(self, 0xc0, (void*)(&v7), 6);
label_1a90ce:
    if (v10 != *v1)
        __stack_chk_fail();
    return 0;
}
// 0x1b33c0 CCanMzdHc::SendSrcInfo
extern "C" void source_packet_CCanMzdHc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] int32_t* v1;
    auto& v10 = *reinterpret_cast<char*>(stackStorage + 5);
    auto& v11 = *reinterpret_cast<char*>(stackStorage + 7);
    auto& v12 = *reinterpret_cast<char*>(stackStorage + 8);
    auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 16);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] int32_t v4;
    auto& v5 = *reinterpret_cast<char*>(stackStorage + 6);
    auto& v6 = *reinterpret_cast<char*>(stackStorage + 0);
    auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    auto& v8 = *reinterpret_cast<char*>(stackStorage + 3);
    auto& v9 = *reinterpret_cast<char*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    std::memset(stackStorage + 1, 0xff, 10);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v6 = 1;
        dependency_CCan_GetRadioInfo(self);
        v3 = ((uint8_t*)self)[0xca8];
        if (4 <= v3)
            v7 = v3 - 3 | 0x20;
        else if (v3 != 3)
            v7 = v3 + 1 | 0x10;
        else {
            v7 = 0x13;
        }
        v9 = (int8_t)((unsigned int*)self)[0x32b];
        v10 = ((char*)self)[0xca9];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
    case 3:
    case 4:
        v6 = 4;
        if ((v2 != 3) && (v6 = 2, v2 == 4))
            v6 = 3;
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1ef]) {
            v9 = (int8_t)((unsigned short*)self)[0x3e0];
            v8 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        if (((int32_t*)self)[0x1f1]) {
            v11 = ((char*)self)[0x7c9];
            v12 = ((char*)self)[0x7ca];
        } else {
            v11 = 0;
            v12 = 0;
        }
        break;
    default:
        v6 = 7;
        break;
    case 6:
    case 10:
        v6 = 10;
    }
    v5 = 0;
    ((char**)self)[0x246] = &v5;
    v2 = dependency_Gan_IsVolMute();
    v3 = *((uint8_t**)self)[0x246];
    if (v2)
        v3 |= 8;
    else {
        v3 &= 0xf7;
    }
    *((uint8_t**)self)[0x246] = v3;
    senderTransmit(self, 0x82, (void*)(&v6), 9);
    if (v13 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1c28b8 CCanVolvoRzc::SendSrcInfo
extern "C" unsigned int source_packet_CCanVolvoRzc_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    auto& v4 = *reinterpret_cast<int32_t*>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v4 = 0;
    v5 = self;
    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3c9] + 800U <= v2) {
        ((uint32_t*)self)[0x3c9] = v2;
        v2 = dependency_Can_GetUIMode();
        v4 = (uint32_t)senderPart<2, 2>(v4) << 0x10;
        v1 = (2 <= v2 - 7) ? 0xc : 7;
        ;
        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v1);
        v2 = senderTransmit(self, 0xc0, (void*)(&v4), 2);
    } else {
        v2 = 0;
    }
    return v2;
}
// 0x1cd464 CCanToyotaXfy::SendSrcInfo
extern "C" void source_packet_CCanToyotaXfy_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v3 = (uintptr_t)self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x43c] + 300U)
        return;
    v1 = dependency_Z12GetTickCountv();
    v3 = 0;
    v4 = 0;
    ((uint32_t*)self)[0x43c] = v1;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v3 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v3), 0x101);
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8]) {
            v2 = 0x10;
        label_1cd4c4:
            senderStore<0, 3>(v3, senderConcat<1, 2>(v2, (unsigned short)v3));
        } else {
            if (((uint8_t*)self)[0xca8]) {
                v2 = 2;
                goto label_1cd4c4;
            }
            senderStore<0, 3>(v3, senderConcat<1, 2>(1, (unsigned short)v3));
        }
        v3 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v3));
        senderStore<0, 2>(
            v4, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        senderTransmit(self, 0xc0, (void*)(&v3), 8);
        return;
    case 2:
    case 3:
    case 4:
        v3 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v3), 0x1308);
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v3, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v3));
                v3 = (unsigned int)senderConcat<1, 3>(
                    (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8), senderPart<0, 3>(v3));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v4, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v4));
                senderStore<0, 3>(v4, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v4));
                v4 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v4));
            }
        }
        senderTransmit(self, 0xc0, (void*)(&v3), 8);
        return;
    case 5:
        v2 = 0xb;
        break;
    default:
        v2 = 7;
        break;
    case 9:
        v2 = 6;
    }
    senderStore<0, 2>(v3, senderConcat<1, 1>(0x30, v2));
    senderTransmit(self, 0xc0, (void*)(&v3), 8);
    return;
}
// 0x1d99f4 CCanToyotaRdw::SendSrcInfo
extern "C" void source_packet_CCanToyotaRdw_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v3 = (uintptr_t)self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x446] + 300U)
        return;
    v1 = dependency_Z12GetTickCountv();
    v3 = 0;
    v4 = 0;
    ((uint32_t*)self)[0x446] = v1;
    v1 = dependency_Can_GetUIMode();
    switch (v1) {
    case 1:
        v3 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v3), 0x101);
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8]) {
            v2 = 0x10;
        label_1d9a54:
            senderStore<0, 3>(v3, senderConcat<1, 2>(v2, (unsigned short)v3));
        } else {
            if (((uint8_t*)self)[0xca8]) {
                v2 = 2;
                goto label_1d9a54;
            }
            senderStore<0, 3>(v3, senderConcat<1, 2>(1, (unsigned short)v3));
        }
        v3 = (unsigned int)senderConcat<1, 3>((int8_t)((unsigned int*)self)[0x32b],
                                              senderPart<0, 3>(v3));
        senderStore<0, 2>(
            v4, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        senderTransmit(self, 0xc0, (void*)(&v3), 8);
        return;
    case 2:
    case 3:
    case 4:
        v3 = (unsigned int)senderConcat<2, 2>(senderPart<2, 2>(v3), 0x1308);
        dependency_CCan_GetMediaInfo(self);
        if (((char*)self)[0x7b8]) {
            if (((int32_t*)self)[0x1ef]) {
                senderStore<0, 3>(v3, senderConcat<1, 2>((int8_t)((unsigned short*)self)[0x3e0],
                                                         (unsigned short)v3));
                v3 = (unsigned int)senderConcat<1, 3>(
                    (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8), senderPart<0, 3>(v3));
            }
            if (((int32_t*)self)[0x1f1]) {
                senderStore<0, 2>(v4, senderConcat<1, 1>(((char*)self)[0x7c8], (int8_t)v4));
                senderStore<0, 3>(v4, senderConcat<1, 2>(((char*)self)[0x7c9], (unsigned short)v4));
                v4 = senderConcat<1, 3>(((char*)self)[0x7ca], senderPart<0, 3>(v4));
            }
        }
        senderTransmit(self, 0xc0, (void*)(&v3), 8);
        return;
    case 5:
        v2 = 0xb;
        break;
    default:
        v2 = 7;
        break;
    case 9:
        v2 = 6;
    }
    senderStore<0, 2>(v3, senderConcat<1, 1>(0x30, v2));
    senderTransmit(self, 0xc0, (void*)(&v3), 8);
    return;
}
// 0x1e4900 CCanBenzVitoLz::SendSrcInfo
extern "C" void source_packet_CCanBenzVitoLz_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] int32_t* v1;
    auto& v10 = *reinterpret_cast<char*>(stackStorage + 5);
    auto& v11 = *reinterpret_cast<char*>(stackStorage + 7);
    auto& v12 = *reinterpret_cast<char*>(stackStorage + 8);
    auto& v13 = *reinterpret_cast<int32_t*>(stackStorage + 16);
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] int32_t v5;
    auto& v6 = *reinterpret_cast<char*>(stackStorage + 0);
    auto& v7 = *reinterpret_cast<uint8_t*>(stackStorage + 2);
    auto& v8 = *reinterpret_cast<char*>(stackStorage + 3);
    auto& v9 = *reinterpret_cast<char*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v13 = *(&__stack_chk_guard);
    std::memset(stackStorage + 1, 0xff, 10);
    v2 = dependency_Can_GetUIMode();
    switch (v2) {
    case 1:
        v6 = 1;
        dependency_CCan_GetRadioInfo(self);
        v3 = ((uint8_t*)self)[0xca8];
        if (4 <= v3)
            v7 = v3 - 3 | 0x20;
        else if (v3 != 3)
            v7 = v3 + 1 | 0x10;
        else {
            v7 = 0x13;
        }
        v9 = (int8_t)((unsigned int*)self)[0x32b];
        v10 = ((char*)self)[0xca9];
        v8 = (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8);
        break;
    case 2:
    case 3:
    case 4:
        v6 = 4;
        if ((v2 != 3) && (v6 = 2, v2 == 4))
            v6 = 3;
        dependency_CCan_GetMediaInfo(self);
        if (((int32_t*)self)[0x1ef]) {
            v9 = (int8_t)((unsigned short*)self)[0x3e0];
            v8 = (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8);
        }
        if (((int32_t*)self)[0x1f1]) {
            v11 = ((char*)self)[0x7c9];
            v12 = ((char*)self)[0x7ca];
        } else {
            v11 = 0;
            v12 = 0;
        }
        break;
    default:
        v6 = 0xf;
        break;
    case 6:
    case 10:
        v6 = 10;
        break;
    case 7:
    case 8:
        v6 = 7;
        break;
    case 0x11:
        v6 = 0;
    }
    ((char**)self)[0x246] = (char*)(stackStorage + 6);
    v2 = dependency_Gan_IsVolMute();
    v3 = *((uint8_t**)self)[0x246];
    if (v2)
        v3 |= 8;
    else {
        v3 &= 0xf7;
    }
    *((uint8_t**)self)[0x246] = v3;
    dependency_CCan_GetBtInfo(self);
    v3 = *((uint8_t**)self)[0x246];
    if (((char*)self)[0xbd0])
        v3 |= 4;
    else {
        v3 &= 0xfb;
    }
    *((uint8_t**)self)[0x246] = v3;
    senderTransmit(self, 0x82, (void*)(&v6), 9);
    if (v13 == *v1)
        return;
    __stack_chk_fail();
}
// 0x1e8a5c CCanSailSky32Ts::SendSrcInfo
extern "C" unsigned int source_packet_CCanSailSky32Ts_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[248];
    [[maybe_unused]] int32_t* v1;
    auto& v10 = *reinterpret_cast<int32_t*>(stackStorage + 224);
    [[maybe_unused]] uint32_t v2;
    auto& v3 = *reinterpret_cast<char*>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<char(*)[204]>(stackStorage + 20);
    auto& v5 = *reinterpret_cast<char*>(stackStorage + 1);
    auto& v6 = *reinterpret_cast<char*>(stackStorage + 2);
    auto& v7 = *reinterpret_cast<char*>(stackStorage + 3);
    auto& v8 = *reinterpret_cast<uint8_t*>(stackStorage + 4);
    auto& v9 = *reinterpret_cast<char*>(stackStorage + 5);

    v1 = (&__stack_chk_guard);
    v10 = *(&__stack_chk_guard);
    v2 = dependency_Z12GetTickCountv();
    if (v2 < ((int32_t*)self)[0x3cf] + 800U) {
        v2 = 0;
        goto label_1e8b6c;
    }
    ((uint32_t*)self)[0x3cf] = v2;
    std::memset(&v3, 0, 0x14);
    v2 = dependency_Can_GetUIMode();
    if (v2 != 1) {
        if ((1 <= (int32_t)v2) && ((int32_t)v2 <= 4)) {
            v3 = 5;
            if ((v2 != 2) && (v3 = 2, v2 != 3))
                v3 = 3;
            dependency_CCan_GetMediaInfo(self);
            if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1f1])) {
                v5 = (((int32_t*)self)[0x1f6]) ? 2 : 1;
                ;
                v2 = ((uint16_t*)self)[0x3e0];
                v6 = (int8_t)(((uint16_t*)self)[0x3e0] >> 8);
                v7 = (int8_t)v2;
                ;
            }
        } else {
            v3 = 4;
        }
    } else {
        dependency_CCan_GetRadioInfo(self);
        v3 = 0;
        v5 = (4 <= ((uint8_t*)self)[0xca8]) ? 0x10 : 0;
        ;
        v2 = ((uint32_t*)self)[0x32b];
        v6 = (int8_t)(v2 >> 8);
        v7 = (int8_t)v2;
    }
    v8 = (uint8_t)dependency_Can_GetVol() & 0x7f;
    if (dependency_Gan_IsVolMute())
        v8 |= 0x80;
    std::memset(v4, 0, 0xcc);
    dependency_Can_GetBtInfo(v4);
    if (v4[0] != '\x04') {
        if (v4[0] != '\x03') {
            v9 = (v4[0] != '\x02') ? 3 : 0;
            ;
        } else {
            v9 = 2;
        }
    } else {
        v9 = 1;
    }
    senderTransmit(self, 0x82, (void*)(&v3), 7);
    v2 = 1;
label_1e8b6c:
    if (v10 == *v1)
        return v2;
    __stack_chk_fail();
}
// 0x1f2bdc CCanToyotaTs::SendSrcInfo
extern "C" unsigned int source_packet_CCanToyotaTs_SendSrcInfo([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint8_t v1;
    auto& v10 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] unsigned int v4;
    [[maybe_unused]] unsigned int v5;
    [[maybe_unused]] unsigned int v6;
    auto& v7 = *reinterpret_cast<char(*)[9]>(stackStorage + 0);
    auto& v8 = *reinterpret_cast<unsigned short*>(stackStorage + 2);
    auto& v9 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v8 = 0;
    v9 = 0;
    v10 = 0;
    std::memset(v7, 0, 9);
    switch (dependency_Can_GetUIMode()) {
    case 1:
        senderStore<0, 2>(v7, 0x101);
        dependency_CCan_GetRadioInfo(self);
        if (4 <= ((uint8_t*)self)[0xca8]) {
            senderStore<0, 1>(v8, 0x10);
        label_1f2c28:;
        } else {
            if (((uint8_t*)self)[0xca8]) {
                senderStore<0, 1>(v8, 2);
                goto label_1f2c28;
            }
            senderStore<0, 1>(v8, 1);
        }
        senderStore<1, 1>(v8, (int8_t)((unsigned int*)self)[0x32b]);
        senderStore<0, 2>(
            v9, senderConcat<1, 1>(((char*)self)[0xca9],
                                   (int8_t)((uint32_t)((unsigned int*)self)[0x32b] >> 8)));
        goto label_1f2c92;
    case 2:
        v7[0] = 2;
        goto label_1f2c4e;
    case 3:
        v7[0] = 8;
        goto label_1f2c4e;
    case 4:
        v7[0] = 9;
    label_1f2c4e:
        v7[1] = 0x13;
        dependency_CCan_GetMediaInfo(self);
        if ((((char*)self)[0x7b8]) && (((int32_t*)self)[0x1ef])) {
            senderStore<0, 1>(v8, (int8_t)((unsigned short*)self)[0x3e0]);
            senderStore<1, 1>(v8, (int8_t)((uint16_t)((unsigned short*)self)[0x3e0] >> 8));
        }
        goto label_1f2c92;
    case 5:
        v7[0] = 0xb;
        break;
    default:
        v7[0] = 0xc;
        break;
    case 7:
    case 8:
        v7[0] = 7;
        break;
    case 9:
        v7[0] = 6;
    }
    v7[1] = 0x30;
label_1f2c92:
    dependency_CCan_GetBtInfo(self);
    v1 = ((uint8_t*)self)[0xbd0];
    v3 = senderPart<0, 4>(v7);
    if (v1 <= 1)
        goto label_1f2cd0;
    std::memset(v7, 0, 9);
    v2 = senderPart<0, 4>(v7);
    senderStore<0, 2>(v7, 0x4005);
    v3 = senderPart<0, 4>(v7);
    senderStore<0, 1>(v8, 1);
    senderStore<1, 1>(v8, senderSub<1>(v2, 3));
    if (v1 != 2) {
        if (v1 == 3) {
            senderStore<0, 3>(v7, 0x34005);
            v3 = senderPart<0, 4>(v7);
            goto label_1f2cd0;
        }
        if (v1 != 4)
            goto label_1f2cd0;
        senderStore<0, 1>(v8, 2);
    }
    senderStore<0, 2>(v7, 0x4005);
    v3 = senderPart<0, 4>(v7);
label_1f2cd0:
    senderStore<0, 4>(v7, v3);
    if (((uint8_t*)self)[0x1490] != v1) {
        ((uint8_t*)self)[0x1490] = v1;
        dependency_CCanToyotaTs_SendPhoneNo(self);
        dependency_CCanToyotaTs_SendPhoneName(self);
    }
    if (std::memcmp((void*)((uintptr_t)self + 0x118c), v7, 8)) {
        if (((int32_t*)self)[0x466])
            v10 = senderConcat<3, 1>(senderPart<1, 3>(v10), 1);
        std::memcpy((void*)((uintptr_t)self + 0x118c), v7, 8);
        senderTransmit(self, 0xc0, (void*)(v7), 9);
    }
    return (uintptr_t)self;
}
