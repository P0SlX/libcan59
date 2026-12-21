// Source-information senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/SourceControl.hpp"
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
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void dependency_CCan_GetMediaStatus(void*) __asm__("_ZN4CCan14GetMediaStatusEv");
extern "C" void dependency_CCan_GetRadioInfo(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned char dependency_GetCans(unsigned char) __asm__("_Z7GetCansh");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" void
dependency_CCanNissan_SendCameraKey(void*,
                                    unsigned char) __asm__("_ZN10CCanNissan13SendCameraKeyEh");
extern "C" void dependency_CCanMG_GS_CarTypeSet(void*) __asm__("_ZN9CCanMG_GS10CarTypeSetEv");
extern "C" void
dependency_CCanCheryAiRuize_TimeSet(void*) __asm__("_ZN16CCanCheryAiRuize7TimeSetEv");
extern "C" void
dependency_CCanCheryAiRuize_SendSRC(void*) __asm__("_ZN16CCanCheryAiRuize7SendSRCEv");
extern "C" unsigned int
dependency_CCanCheryAiRuize_SendID3Info(void*) __asm__("_ZN16CCanCheryAiRuize11SendID3InfoEv");
extern "C" void
dependency_CCanCheryAiRuize_DealCarType(void*) __asm__("_ZN16CCanCheryAiRuize11DealCarTypeEv");
extern "C" unsigned int dependency_CCanCheryAiRuize_CarVedioSet(void*, unsigned char) __asm__(
    "_ZN16CCanCheryAiRuize11CarVedioSetEh");
extern "C" unsigned int
dependency_CCanCheryAiRuize_CalcKeyCnt(void*) __asm__("_ZN16CCanCheryAiRuize10CalcKeyCntEv");
extern "C" void dependency_CCanCS75_AvmCtl(void*) __asm__("_ZN8CCanCS756AvmCtlEv");
extern "C" void
dependency_CCanNissanWc_CameraKey(void*, unsigned char,
                                  unsigned char) __asm__("_ZN12CCanNissanWc9CameraKeyEhh");
extern "C" void dependency_CCanNissanRzc_SendCameraKey(void*, unsigned char) __asm__(
    "_ZN13CCanNissanRzc13SendCameraKeyEh");
extern "C" void dependency_CCanBencRzc_CarSet(void*, unsigned char,
                                              unsigned char) __asm__("_ZN11CCanBencRzc6CarSetEhh");
extern "C" void dependency_CCanVenuciaM50vWc_CameraSet(void*, unsigned char, unsigned char) __asm__(
    "_ZN17CCanVenuciaM50vWc9CameraSetEhh");
extern "C" void dependency_CCanFengshenAX7_Od_CameraKey(void*, unsigned char) __asm__(
    "_ZN18CCanFengshenAX7_Od9CameraKeyEh");
extern "C" void dependency_CCanSwmRzc_TimeSet(void*) __asm__("_ZN10CCanSwmRzc7TimeSetEv");
extern "C" void dependency_CCanSwmRzc_SendSRC(void*) __asm__("_ZN10CCanSwmRzc7SendSRCEv");
extern "C" unsigned int
dependency_CCanSwmRzc_SendNaviInfo(void*) __asm__("_ZN10CCanSwmRzc12SendNaviInfoEv");
extern "C" unsigned int
dependency_CCanSwmRzc_DealCarType(void*) __asm__("_ZN10CCanSwmRzc11DealCarTypeEv");
extern "C" void dependency_CCanNissanBnr_SendCameraKey(void*, unsigned char) __asm__(
    "_ZN13CCanNissanBnr13SendCameraKeyEh");
// 0x1231b0 CCanNissan::CalcKeyCnt
extern "C" void source_control_CCanNissan_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t arg1;
    [[maybe_unused]] uint8_t v1;

    if ((dependency_CCan_GetCanSubType(self) != 7) &&
        (dependency_CCan_GetCanSubType(self) != 0xb)) {
        if ((((dependency_CCan_GetCanSubType(self) != 2) &&
              (dependency_CCan_GetCanSubType(self) != 1)) &&
             (dependency_CCan_GetCanSubType(self) != 6)) &&
            (((dependency_CCan_GetCanSubType(self) != 5 &&
               (dependency_CCan_GetCanSubType(self) != 8)) &&
              (dependency_CCan_GetCanSubType(self) != 9)))) {
            if (((dependency_CCan_GetCanSubType(self) == 0xc) &&
                 ((uint8_t)(((char*)self)[0xff8] - 1U) <= 0xfd)) &&
                (v1 = ((char*)self)[0xff8] + 1, ((uint8_t*)self)[0xff8] = v1, 9 <= v1)) {
                ((char*)self)[0xff8] = 0xff;
                dependency_CCan_GetBtInfo(self);
                if (2 <= ((uint8_t*)self)[0xbd0]) {
                    arg1 = 0x10004;
                    dependency_CCan_HandleKeyDirect(self, arg1);
                    return;
                }
            }
        } else if (((uint8_t)(((char*)self)[0xff8] - 1U) <= 0xfd) &&
                   (v1 = ((char*)self)[0xff8] + 1, ((uint8_t*)self)[0xff8] = v1, 9 <= v1)) {
            ((char*)self)[0xff8] = 0xff;
            dependency_CCanNissan_SendCameraKey(self, 1);
            return;
        }
    } else if (((uint8_t)(((char*)self)[0xff8] - 1U) <= 0xfd) &&
               (v1 = ((char*)self)[0xff8] + 1, ((uint8_t*)self)[0xff8] = v1, 0xb <= v1)) {
        ((char*)self)[0xff8] = 0xff;
        if (((char*)self)[0xff9] != '\x03') {
            if (((char*)self)[0xff9] != '\x04')
                return;
            arg1 = 0x1003f;
        } else {
            arg1 = 0x1003e;
        }
        dependency_CCan_HandleKeyDirect(self, arg1);
        return;
    }
    return;
}
// 0x12b2a8 CCanHyundai::CalcKeyCnt
extern "C" void source_control_CCanHyundai_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((((dependency_CCan_GetCanSubType(self) == 10) ||
           (dependency_CCan_GetCanSubType(self) == 0xb)) ||
          (dependency_CCan_GetCanSubType(self) == 0xc)) ||
         (dependency_CCan_GetCanSubType(self) == 0xe)) &&
        (((uint8_t)(((char*)self)[0xf9c] - 1U) <= 0xfd &&
          (v1 = ((char*)self)[0xf9c] + 1, ((uint8_t*)self)[0xf9c] = v1, 9 <= v1)))) {
        ((char*)self)[0xf9c] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x10014);
        return;
    }
    return;
}
// 0x12c678 CCanBaojun::DealCarType
extern "C" void source_control_CCanBaojun_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3e4] + 1000U)
        return;
    ((uint32_t*)self)[0x3e4] = v1;
    v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), 4);
    v1 = dependency_CCan_GetCanSubType(self);
    senderStore<0, 2>(v3, senderConcat<1, 1>(v1 == 3, (int8_t)v3));
    senderTransmit(self, 0xee, (void*)(&v3), 2);
    return;
}
// 0x130f9c CCanMG_GS::DealCarType
extern "C" void source_control_CCanMG_GS_DealCarType([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x401] + 0x9c4U < v1) {
        ((uint32_t*)self)[0x401] = v1;
        dependency_CCanMG_GS_CarTypeSet(self);
        return;
    }
    return;
}
// 0x13afd8 CCanSenova::CalcKeyCnt
extern "C" void source_control_CCanSenova_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xfb0] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xfb0] + 1, ((uint8_t*)self)[0xfb0] = v1, 6 <= v1)) {
        ((char*)self)[0xfb0] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x1005e);
        return;
    }
    return;
}
// 0x13d976 CCanFengshenAX7::DealCarType
extern "C" void source_control_CCanFengshenAX7_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4[0] = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3d5] + 1000U)
        return;
    ((uint32_t*)self)[0x3d5] = v1;
    v3 = 1;
    if (dependency_CCan_GetCanSubType(self) != 3) {
        v3 = 2;
        if (dependency_CCan_GetCanSubType(self) != 4) {
            v3 = 4;
            if (dependency_CCan_GetCanSubType(self) != 5) {
                v3 = 8;
                if (dependency_CCan_GetCanSubType(self) != 6) {
                    v3 = 9;
                    if (dependency_CCan_GetCanSubType(self) != 7)
                        v3 = 0;
                }
            }
        }
    }
    v4[0] = senderConcat<3, 1>(senderPart<1, 3>(v4[0]), v3);
    senderTransmit(self, 0x85, (void*)(v4), 1);
    return;
}
// 0x13f7b4 CCanKadjar::DealCarType
extern "C" unsigned int source_control_CCanKadjar_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3ed] + 1000U)
        return 1;
    ((uint32_t*)self)[0x3ed] = v1;
    v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 0x10);
    v3 = 0;
    if (dependency_CCan_GetCanSubType(self) != 1) {
        if (dependency_CCan_GetCanSubType(self) != 2) {
            v3 = 2;
            if (dependency_CCan_GetCanSubType(self) != 3) {
                v3 = 3;
                if (dependency_CCan_GetCanSubType(self) != 6) {
                    if (dependency_CCan_GetCanSubType(self) < 8)
                        return 0;
                    v1 = dependency_CCan_GetCanSubType(self);
                    senderStore<0, 2>(v4, senderConcat<1, 1>((int8_t)v1 + '\b', (int8_t)v4));
                    senderTransmit(self, 0xee, (void*)(&v4), 2);
                    return 1;
                }
            }
        } else {
            v3 = 1;
        }
    }
    senderStore<0, 2>(v4, senderConcat<1, 1>(v3, (int8_t)v4));
    senderTransmit(self, 0xee, (void*)(&v4), 2);
    return 1;
}
// 0x13f9e8 CCanSLOutLander::CalcKeyCnt
extern "C" void source_control_CCanSLOutLander_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x10f2] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x10f2] + 1, ((uint8_t*)self)[0x10f2] = v1, 4 <= v1)) {
        ((char*)self)[0x10f2] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x10054);
        return;
    }
    return;
}
// 0x141624 CCanCheryAiRuize::DealCarType
extern "C" void source_control_CCanCheryAiRuize_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    SenderDataFn v4;
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v6;

    v6 = self;
    v5 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x4d2] + 1000U)
        return;
    ((uint32_t*)self)[0x4d2] = v1;
    v5 = senderConcat<3, 1>(senderPart<1, 3>(v5), 4);
    v3 = 1;
    if (dependency_CCan_GetCanSubType(self) == 5) {
        senderStore<0, 2>(v5, senderConcat<1, 1>(v3, (int8_t)v5));
        v4 = senderSendFunction(self);
        senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
        return;
    }
    if (dependency_CCan_GetCanSubType(self) == 6) {
        senderStore<0, 2>(v5, senderConcat<1, 1>(2, (int8_t)v5));
        v4 = senderSendFunction(self);
        senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
        return;
    }
    v3 = 3;
    if (dependency_CCan_GetCanSubType(self) != 7) {
        if (dependency_CCan_GetCanSubType(self) != 8) {
            v3 = 5;
            if (dependency_CCan_GetCanSubType(self) != 9) {
                v3 = 6;
                if (dependency_CCan_GetCanSubType(self) != 10) {
                    v3 = 7;
                    if (dependency_CCan_GetCanSubType(self) != 0xb) {
                        v3 = 8;
                        if (dependency_CCan_GetCanSubType(self) != 0xd) {
                            v3 = 9;
                            if (dependency_CCan_GetCanSubType(self) != 0xe) {
                                v3 = 10;
                                if (dependency_CCan_GetCanSubType(self) != 0xf) {
                                    v3 = 0xb;
                                    if (dependency_CCan_GetCanSubType(self) != 0x10) {
                                        v3 = 0xc;
                                        if (dependency_CCan_GetCanSubType(self) != 0x11) {
                                            v3 = 0xd;
                                            if (dependency_CCan_GetCanSubType(self) != 0x12) {
                                                v3 = 0xe;
                                                if (dependency_CCan_GetCanSubType(self) != 0x13) {
                                                    if (dependency_CCan_GetCanSubType(self) !=
                                                        0x14) {
                                                        if (dependency_CCan_GetCanSubType(self) <
                                                            0x15)
                                                            return;
                                                        v1 = dependency_CCan_GetCanSubType(self);
                                                        senderStore<0, 2>(
                                                            v5,
                                                            senderConcat<1, 1>((int8_t)v1 + '\xfb',
                                                                               (int8_t)v5));
                                                        goto label_141726;
                                                    }
                                                    v3 = 0xf;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            senderStore<0, 2>(v5, senderConcat<1, 1>(v3, (int8_t)v5));
            v4 = senderSendFunction(self);
            senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
            return;
        }
        senderStore<0, 2>(v5, senderConcat<1, 1>(4, (int8_t)v5));
    } else {
        senderStore<0, 2>(v5, senderConcat<1, 1>(v3, (int8_t)v5));
    }
label_141726:
    v4 = senderSendFunction(self);
    senderIndirect(v4, self, 0xee, (void*)(&v5), 2);
    return;
}
// 0x141772 CCanCheryAiRuize::CarVedioSet
extern "C" unsigned int
source_control_CCanCheryAiRuize_CarVedioSet([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char param1) {
    alignas(8) uint8_t stackStorage[16];
    auto& v1 = *reinterpret_cast<uint32_t*>(stackStorage + 0);

    v1 = param1;
    senderTransmit(self, 0xa7, (void*)(&v1), 1);
    return dependency_Sleep(0x32);
}
// 0x14178c CCanCheryAiRuize::CalcKeyCnt
extern "C" unsigned int source_control_CCanCheryAiRuize_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = dependency_CCan_GetCanSubType(self);
    if (((v1 == 7) && ((uint8_t)(((char*)self)[0x134d] - 1U) <= 0xfd)) &&
        (v2 = ((char*)self)[0x134d] + 1, ((uint8_t*)self)[0x134d] = v2, 0xb <= v2)) {
        ((char*)self)[0x134d] = 0xff;
        if (((char*)self)[0x134e] != '\x04') {
            if (((char*)self)[0x134e] == '\a')
                v1 = dependency_CCan_HandleKeyDirect(self, 0x10000);
        } else {
            v2 = (dependency_Can_IsCamMode()) ? 0x10 : 0x11;
            ;
            v1 = dependency_CCanCheryAiRuize_CarVedioSet(self, v2);
        }
        ((char*)self)[0x134e] = 0;
    }
    return v1;
}
// 0x1417e8 CCanCheryAiRuize::SendSourceInfo
extern "C" unsigned int
source_control_CCanCheryAiRuize_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCheryAiRuize_TimeSet(self);
    dependency_CCanCheryAiRuize_SendSRC(self);
    dependency_CCanCheryAiRuize_SendID3Info(self);
    dependency_CCanCheryAiRuize_DealCarType(self);
    return dependency_CCanCheryAiRuize_CalcKeyCnt(self);
}
// 0x14ad1e CCanCS75::CalcKeyCnt
extern "C" void source_control_CCanCS75_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x1372] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x1372] + 1, ((uint8_t*)self)[0x1372] = v1, 0xb <= v1)) {
        ((char*)self)[0x1372] = 0xff;
        if (((char*)self)[0x1373] == '\x02') {
            dependency_CCan_HandleKeyDirect(self, 0x10000);
            return;
        }
        if (((char*)self)[0x1373] == '\x06') {
            dependency_CCanCS75_AvmCtl(self);
            return;
        }
    }
    return;
}
// 0x14ccfa CCanCcH2::DealCarType
extern "C" void source_control_CCanCcH2_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4[0] = 0;
    v3 = 0x20;
    if (dependency_CCan_GetCanSubType(self) != 0x10) {
        v1 = dependency_CCan_GetCanSubType(self);
        if ((v1 == 0x11) || (v1 = dependency_CCan_GetCanSubType(self), v1 == 0x12)) {
            v4[0] = senderConcat<3, 1>(senderPart<1, 3>(v4[0]), (int8_t)v1);
            ;
            senderTransmit(self, 0x85, (void*)(v4), 1);
            return;
        }
        if (dependency_CCan_GetCanSubType(self) != 0x13) {
            v3 = 0x22;
            if (dependency_CCan_GetCanSubType(self) != 0x14) {
                v3 = 0x23;
                if (dependency_CCan_GetCanSubType(self) != 0x15) {
                    v3 = 0x25;
                    if (dependency_CCan_GetCanSubType(self) != 0x16) {
                        v1 = dependency_CCan_GetCanSubType(self) + 1;
                        v4[0] = senderConcat<3, 1>(senderPart<1, 3>(v4[0]), (int8_t)v1);
                        senderTransmit(self, 0x85, (void*)(v4), 1);
                        return;
                    }
                }
            }
        } else {
            v3 = 0x21;
        }
    }
    v4[0] = senderConcat<3, 1>(senderPart<1, 3>(v4[0]), v3);
    senderTransmit(self, 0x85, (void*)(v4), 1);
    return;
}
// 0x152f8e CCanDfJyX5::DealCarType
extern "C" void source_control_CCanDfJyX5_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3[0] = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3d4] + 2000U)
        return;
    ((uint32_t*)self)[0x3d4] = v1;
    if (dependency_CCan_GetCanSubType(self) <= 1)
        return;
    v1 = dependency_CCan_GetCanSubType(self);
    v3[0] = senderConcat<3, 1>(senderPart<1, 3>(v3[0]), (int8_t)v1 + -1);
    senderTransmit(self, 0xee, (void*)(v3), 1);
    return;
}
// 0x154b00 CCanBlsuM3::DealCarType
extern "C" void source_control_CCanBlsuM3_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4[0] = 0;
    v3 = 4;
    if (dependency_CCan_GetCanSubType(self) != 2) {
        if (dependency_CCan_GetCanSubType(self) != 3) {
            v1 = dependency_CCan_GetCanSubType(self);
            v4[0] = senderConcat<3, 1>(senderPart<1, 3>(v4[0]), (int8_t)v1 + '\x01');
            senderTransmit(self, 0xe2, (void*)(v4), 1);
            return;
        }
        v3 = 5;
    }
    v4[0] = senderConcat<3, 1>(senderPart<1, 3>(v4[0]), v3);
    senderTransmit(self, 0xe2, (void*)(v4), 1);
    return;
}
// 0x1553a8 CCanBaicEC180::DealCarType
extern "C" void source_control_CCanBaicEC180_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] char v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v3 = senderConcat<3, 1>(0, 1);
    v4 = self;
    if (dependency_CCan_GetCanSubType(self) != 2) {
        v2 = 2;
        if (dependency_CCan_GetCanSubType(self) != 3) {
            if (dependency_CCan_GetCanSubType(self) != 4)
                return;
            v2 = 3;
        }
        v3 = senderConcat<1, 1>(v2, v3);
    } else {
        v3 = senderConcat<1, 1>(1, v3);
    }
    senderTransmit(self, 0xee, (void*)(&v3), 2);
    return;
}
// 0x156500 CCanPeugeot::GetArmSta
extern "C" unsigned int source_control_CCanPeugeot_GetArmSta([[maybe_unused]] void* self,
                                                             [[maybe_unused]] void* param1) {
    [[maybe_unused]] int32_t v1;

    if (!param1)
        return 0;
    std::memset(param1, 0, 5);
    v1 = dependency_Can_GetUIMode();
    if (5 <= v1) {
        if (v1 != 0x10)
            goto label_15655c;
    } else if (v1 <= 1) {
        if (v1 == 1) {
            dependency_CCan_GetRadioInfo(self);
            ((char*)param1)[2] = ((char*)self)[0xcaa];
        }
        goto label_15655c;
    }
    dependency_CCan_GetMediaStatus(self);
    ((bool*)param1)[1] = 1 <= ((int32_t*)self)[0x329];
    *(bool*)param1 = 1 <= ((int32_t*)self)[0x328];
label_15655c:
    ((uint8_t*)param1)[4] = (uint8_t)dependency_CCan_IsDevExist(self, 1) & 1;
    ((uint8_t*)param1)[3] = (uint8_t)dependency_CCan_IsDevExist(self, 2) & 1;
    return 0;
}
// 0x1576e8 CCanKrSeries::CalcKeyCnt
extern "C" void source_control_CCanKrSeries_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x1070] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x1070] + 1, ((uint8_t*)self)[0x1070] = v1, 6 <= v1)) {
        ((char*)self)[0x1070] = 0xff;
        dependency_Can_TurnToMode(0x14);
        return;
    }
    return;
}
// 0x1624b8 CCanSailDtT60Rzc::DealCarType
extern "C" void source_control_CCanSailDtT60Rzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3ce] + 1000U)
        return;
    ((uint32_t*)self)[0x3ce] = v1;
    v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), 0x52);
    if (!dependency_CCan_GetCanSubType(self))
        return;
    v1 = dependency_CCan_GetCanSubType(self);
    senderStore<0, 2>(v3, senderConcat<1, 1>((int8_t)v1 + -1, (int8_t)v3));
    senderTransmit(self, 0xee, (void*)(&v3), 2);
    return;
}
// 0x165924 CCanToyotaRzc::DealCarType
extern "C" void source_control_CCanToyotaRzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4[0] = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x513] + 1000U)
        return;
    ((uint32_t*)self)[0x513] = v1;
    v3 = 0x80;
    if (dependency_CCan_GetCanSubType(self) != 6) {
        v3 = 0x81;
        if (dependency_CCan_GetCanSubType(self) != 7) {
            v3 = 0x82;
            if (dependency_CCan_GetCanSubType(self) != 9) {
                v3 = 0x83;
                if (dependency_CCan_GetCanSubType(self) != 10) {
                    v3 = 0x84;
                    if (dependency_CCan_GetCanSubType(self) != 0xd) {
                        v3 = 0x85;
                        if (dependency_CCan_GetCanSubType(self) != 0x11) {
                            v3 = 5;
                            if (dependency_CCan_GetCanSubType(self) != 0xb) {
                                v3 = 0x90;
                                if (dependency_CCan_GetCanSubType(self) != 0xe) {
                                    v3 = 0x91;
                                    if (dependency_CCan_GetCanSubType(self) != 0xf) {
                                        if (dependency_CCan_GetCanSubType(self) != 0x10)
                                            return;
                                        v3 = 0x92;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v4[0] = senderConcat<3, 1>(senderPart<1, 3>(v4[0]), v3);
    senderTransmit(self, 0xe2, (void*)(v4), 1);
    return;
}
// 0x16727a CCanAlsvinV7Wc::DealCarType
extern "C" void source_control_CCanAlsvinV7Wc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;
    auto& v6 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v6 = 0;
    v5 = self;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3cb] + 1000U)
        return;
    ((uint32_t*)self)[0x3cb] = v1;
    v3 = 5;
    if (dependency_CCan_GetCanSubType(self)) {
        v3 = 7;
        if (dependency_CCan_GetCanSubType(self) != 2)
            v3 = 6;
    }
    v4 = senderConcat<1, 1>(0x13, v3);
    senderTransmit(self, 0x24, (void*)(&v4), 2);
    return;
}
// 0x16b1e4 CCanBC_ZMYT::CalcKeyCnt
extern "C" void source_control_CCanBC_ZMYT_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x10a8] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x10a8] + 1, ((uint8_t*)self)[0x10a8] = v1, 6 <= v1)) {
        ((char*)self)[0x10a8] = 0xff;
        dependency_Can_TurnToMode(0x50);
        return;
    }
    return;
}
// 0x16fab8 CCanToyotaWc::CalcKeyCnt
extern "C" void source_control_CCanToyotaWc_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t arg1;
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x1331] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x1331] + 1, ((uint8_t*)self)[0x1331] = v1, 4 <= v1)) {
        ((char*)self)[0x1331] = 0xff;
        if (((char*)self)[0x1332] != '\b') {
            if (((char*)self)[0x1332] != '\t')
                return;
            arg1 = 0x1003e;
        } else {
            arg1 = 0x1003f;
        }
        dependency_CCan_HandleKeyDirect(self, arg1);
        return;
    }
    return;
}
// 0x170ec0 CCanToyotaWc::DealCarType
extern "C" void source_control_CCanToyotaWc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4 = 0;
    v3 = 0x9d;
    if (dependency_CCan_GetCanSubType(self) != 9) {
        v3 = 0x90;
        if (dependency_CCan_GetCanSubType(self) != 2) {
            v3 = 0x98;
            if (dependency_CCan_GetCanSubType(self) != 3) {
                v3 = 0x92;
                if (dependency_CCan_GetCanSubType(self) != 7) {
                    v3 = 0x93;
                    if (dependency_CCan_GetCanSubType(self) != 8) {
                        v3 = 0x9e;
                        if (dependency_CCan_GetCanSubType(self) != 10) {
                            v3 = 0x9f;
                            if (dependency_CCan_GetCanSubType(self) != 0xb) {
                                v3 = 0xa0;
                                if (dependency_CCan_GetCanSubType(self) != 0xc) {
                                    v3 = 0xa1;
                                    if (dependency_CCan_GetCanSubType(self) != 0xd) {
                                        v3 = 0xa2;
                                        if (dependency_CCan_GetCanSubType(self) != 0xe) {
                                            v3 = 0xb0;
                                            if (dependency_CCan_GetCanSubType(self) != 0x1c) {
                                                v3 = 0xf0;
                                                if (0xf <= dependency_CCan_GetCanSubType(self)) {
                                                    v1 = dependency_CCan_GetCanSubType(self);
                                                    v4 = senderConcat<3, 1>(senderPart<1, 3>(v4),
                                                                            (int8_t)v1 + '\x94');
                                                    senderStore<0, 2>(
                                                        v4, senderConcat<1, 1>(1, (int8_t)v4));
                                                    senderTransmit(self, 0x24, (void*)(&v4), 2);
                                                    return;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
    senderStore<0, 2>(v4, senderConcat<1, 1>(1, (int8_t)v4));
    senderTransmit(self, 0x24, (void*)(&v4), 2);
    return;
}
// 0x177c3e CCanNissanWc::CalcKeyCnt
extern "C" void source_control_CCanNissanWc_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x116e] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x116e] + 1, ((uint8_t*)self)[0x116e] = v1, 0xb <= v1)) {
        ((char*)self)[0x116e] = 0xff;
        v1 = 1;
        if (((char*)self)[0x116f] != '\r') {
            if (((char*)self)[0x116f] != '\x0e')
                return;
            v1 = 2;
        }
        dependency_CCanNissanWc_CameraKey(self, v1, 0);
        return;
    }
    return;
}
// 0x1786bc CCanGmWc::CalcKeyCnt
extern "C" void source_control_CCanGmWc_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t arg1;
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x12c1] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x12c1] + 1, ((uint8_t*)self)[0x12c1] = v1, 4 <= v1)) {
        ((char*)self)[0x12c1] = 0xff;
        if (((char*)self)[0x12c2] != '\b') {
            if (((char*)self)[0x12c2] != '\t')
                return;
            arg1 = 0x1003e;
        } else {
            arg1 = 0x1003f;
        }
        dependency_CCan_HandleKeyDirect(self, arg1);
        return;
    }
    return;
}
// 0x17b73a CCanCCWc::DealCarType
extern "C" void source_control_CCanCCWc_DealCarType([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    ((unsigned int*)self)[0x3d2] = 1;
    ((unsigned int*)self)[0x3d3] = 1;
    if (*param1 != 0x11)
        return;
    ((uint32_t*)self)[0x3d4] = (uint32_t)param1[1];
    return;
}
// 0x17d616 CCanHondaWc::DealCarType
extern "C" void source_control_CCanHondaWc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] char v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;
    auto& v5 = *reinterpret_cast<unsigned short*>(stackStorage + 2);

    v5 = 0;
    v4 = self;
    v2 = 0x1d;
    if (dependency_CCan_GetCanSubType(self) != 8) {
        v2 = 0x1f;
        if (dependency_CCan_GetCanSubType(self) != 9) {
            if ((dependency_CCan_GetCanSubType(self) != 3) &&
                (dependency_CCan_GetCanSubType(self) != 4)) {
                if (dependency_CCan_GetCanSubType(self) != 0xc) {
                    v2 = 0x24;
                    if (dependency_CCan_GetCanSubType(self) != 10) {
                        v2 = 0x25;
                        if (dependency_CCan_GetCanSubType(self) != 0xb) {
                            v2 = 0x33;
                            if (dependency_CCan_GetCanSubType(self) != 0xd) {
                                v2 = 0x34;
                                if (dependency_CCan_GetCanSubType(self) != 0xe) {
                                    v2 = 0x36;
                                    if (dependency_CCan_GetCanSubType(self) != 0xf)
                                        v2 = 1;
                                }
                            }
                        }
                    }
                } else {
                    v2 = 0x23;
                }
            } else {
                v2 = 0x22;
            }
        }
    }
    v3 = senderConcat<1, 1>(2, v2);
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    dependency_Sleep(10);
    return;
}
// 0x1801b4 CCanDFWc::DealCarType
extern "C" void source_control_CCanDFWc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] char v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v3 = senderConcat<3, 1>(0, 3);
    v4 = self;
    if (dependency_CCan_GetCanSubType(self)) {
        v2 = 4;
        if (dependency_CCan_GetCanSubType(self) != 1) {
            v2 = 0xb;
            if (dependency_CCan_GetCanSubType(self) != 2) {
                if (dependency_CCan_GetCanSubType(self) != 3) {
                    v3 = senderConcat<1, 1>(0x26, v3);
                    ;
                    senderTransmit(self, 0x24, (void*)(&v3), 2);
                    return;
                }
                v2 = 10;
            }
        }
        v3 = senderConcat<3, 1>(0, v2);
    } else {
        v3 = senderConcat<3, 1>(0, 3);
    }
    v3 = senderConcat<1, 1>(0x26, v3);
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x180a3c CCanChanACs75Wc::DealCarType
extern "C" void source_control_CCanChanACs75Wc_DealCarType([[maybe_unused]] void* self) {
    unsigned v2 = dependency_CCan_GetCanSubType(self);
    unsigned char packet[2] = {static_cast<unsigned char>(v2 == 2 ? 7 : 1), 0x13};
    senderTransmit(self, 0x24, (void*)(packet), 2);
}
// 0x181392 CCanTrumpchiWc::DealCarType
extern "C" void source_control_CCanTrumpchiWc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] char v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3 = 0;
    if (4 <= dependency_CCan_GetCanSubType(self)) {
        if (dependency_CCan_GetCanSubType(self) < 4) {
            v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), 1);
            senderStore<0, 2>(v3, senderConcat<1, 1>(0xe, (int8_t)v3));
            senderTransmit(self, 0x24, (void*)(&v3), 2);
            return;
        }
        v1 = (int8_t)dependency_CCan_GetCanSubType(self) + '\x02';
    } else {
        v1 = (int8_t)dependency_CCan_GetCanSubType(self) + '\x01';
    }
    v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), v1);
    senderStore<0, 2>(v3, senderConcat<1, 1>(0xe, (int8_t)v3));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x1824c0 CCanChryslerWc::DealCarType
extern "C" void source_control_CCanChryslerWc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4[0] = 0;
    v3 = 0x10;
    if (dependency_CCan_GetCanSubType(self) != 7) {
        if (dependency_CCan_GetCanSubType(self) != 8) {
            v3 = 0x12;
            if (dependency_CCan_GetCanSubType(self) != 9) {
                v3 = 0x81;
                if (dependency_CCan_GetCanSubType(self) != 10) {
                    v3 = 0xa1;
                    if (dependency_CCan_GetCanSubType(self) != 0xb) {
                        v3 = 0xa2;
                        if (dependency_CCan_GetCanSubType(self) != 0xc) {
                            v3 = 0xa3;
                            if (dependency_CCan_GetCanSubType(self) != 0xd) {
                                v1 = dependency_CCan_GetCanSubType(self);
                                v4[0] = senderConcat<3, 1>(senderPart<1, 3>(v4[0]),
                                                           (int8_t)v1 + '\x01');
                                senderStore<0, 2>(v4[0], senderConcat<1, 1>(0, (uint8_t)v4[0]));
                                senderTransmit(self, 0x24, (void*)(v4), 2);
                                return;
                            }
                        }
                    }
                }
            }
        } else {
            v3 = 0x11;
        }
    }
    v4[0] = senderConcat<3, 1>(senderPart<1, 3>(v4[0]), v3);
    senderStore<0, 2>(v4[0], senderConcat<1, 1>(0, (uint8_t)v4[0]));
    senderTransmit(self, 0x24, (void*)(v4), 2);
    return;
}
// 0x18340c CCanMzdWc::DealCarType
extern "C" void source_control_CCanMzdWc_DealCarType([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    if (*param1 != 10)
        return;
    ((unsigned int*)self)[0x444] = 1;
    ((unsigned int*)self)[0x445] = 1;
    ((uint32_t*)self)[0x446] = (uint32_t)param1[1];
    return;
}
// 0x187bd0 CCanCcH6Wc::DealCarType
extern "C" void source_control_CCanCcH6Wc_DealCarType([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    SenderCommand2Fn v2;

    if (dependency_CCan_GetCanSubType(self) != 5) {
        if (dependency_CCan_GetCanSubType(self) != 6) {
            if (dependency_CCan_GetCanSubType(self) != 3) {
                if (dependency_CCan_GetCanSubType(self) != 7) {
                    if (dependency_CCan_GetCanSubType(self) != 1) {
                        if (dependency_CCan_GetCanSubType(self) != 2) {
                            if (dependency_CCan_GetCanSubType(self) != 4) {
                                v1 = dependency_CCan_GetCanSubType(self);
                                v2 = senderCommand2Function(self);
                                if (8 <= v1)
                                    v1 = dependency_CCan_GetCanSubType(self) + 3 & 0xff;
                                else {
                                    v1 = 2;
                                }
                            } else {
                                v1 = 7;
                                v2 = senderCommand2Function(self);
                            }
                        } else {
                            v1 = 3;
                            v2 = senderCommand2Function(self);
                        }
                    } else {
                        v2 = senderCommand2Function(self);
                        v1 = 1;
                    }
                } else {
                    v1 = 10;
                    v2 = senderCommand2Function(self);
                }
            } else {
                v1 = 5;
                v2 = senderCommand2Function(self);
            }
        } else {
            v1 = 9;
            v2 = senderCommand2Function(self);
        }
    } else {
        v1 = 8;
        v2 = senderCommand2Function(self);
    }
    v2(self, 0x24, v1, 0x11);
    return;
}
// 0x1899e8 CCanBMW_ZMYT::CalcKeyCnt
extern "C" void source_control_CCanBMW_ZMYT_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf44] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf44] + 1, ((uint8_t*)self)[0xf44] = v1, 0xb <= v1)) {
        ((char*)self)[0xf44] = 0xff;
        dependency_Can_TurnToMode(0x50);
        return;
    }
    return;
}
// 0x193c4e CCanNissanRzc::DealCarType
extern "C" void source_control_CCanNissanRzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] char v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v3 = senderConcat<3, 1>(0, 0x59);
    v4 = self;
    v2 = 1;
    if (dependency_CCan_GetCanSubType(self) != 0xe) {
        v2 = 2;
        if (dependency_CCan_GetCanSubType(self) != 0xf) {
            v2 = 3;
            if (dependency_CCan_GetCanSubType(self) != 0x10) {
                if (dependency_CCan_GetCanSubType(self) == 0x11) {
                    v3 = senderConcat<1, 1>(0x11, v3);
                    senderTransmit(self, 0xee, (void*)(&v3), 2);
                    return;
                }
                v2 = 0x10;
                if (dependency_CCan_GetCanSubType(self) != 0x12)
                    v2 = 0;
            }
        }
    }
    v3 = senderConcat<1, 1>(v2, v3);
    senderTransmit(self, 0xee, (void*)(&v3), 2);
    return;
}
// 0x193cc0 CCanNissanRzc::CalcKeyCnt
extern "C" void source_control_CCanNissanRzc_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x10ad] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x10ad] + 1, ((uint8_t*)self)[0x10ad] = v1, 0xb <= v1)) {
        ((char*)self)[0x10ad] = 0xff;
        dependency_CCanNissanRzc_SendCameraKey(self, 1);
        return;
    }
    return;
}
// 0x1969a6 CCanLexusLz::DealCarType
extern "C" void source_control_CCanLexusLz_DealCarType([[maybe_unused]] void* self) {
    [[maybe_unused]] unsigned int v1;

    if (dependency_CCan_GetCanSubType(self) != 1) {
        if (dependency_CCan_GetCanSubType(self) != 2) {
            if (dependency_CCan_GetCanSubType(self) != 3) {
                if (dependency_CCan_GetCanSubType(self) != 4) {
                    if (dependency_CCan_GetCanSubType(self) != 5) {
                        v1 = 0x50;
                        if (dependency_CCan_GetCanSubType(self)) {
                            if (dependency_CCan_GetCanSubType(self) != 6) {
                                if (dependency_CCan_GetCanSubType(self) != 7) {
                                    if (dependency_CCan_GetCanSubType(self) != 8) {
                                        if (dependency_CCan_GetCanSubType(self) != 9) {
                                            if (dependency_CCan_GetCanSubType(self) != 10) {
                                                if (dependency_CCan_GetCanSubType(self) != 0xb) {
                                                    v1 = 0x65;
                                                    if (dependency_CCan_GetCanSubType(self) != 0xc)
                                                        return;
                                                } else {
                                                    v1 = 100;
                                                }
                                            } else {
                                                v1 = 99;
                                            }
                                        } else {
                                            v1 = 0x62;
                                        }
                                    } else {
                                        v1 = 0x61;
                                    }
                                } else {
                                    v1 = 0x60;
                                }
                            } else {
                                v1 = 0x51;
                            }
                        }
                    } else {
                        v1 = 0x41;
                    }
                } else {
                    v1 = 0x31;
                }
            } else {
                v1 = 0x30;
            }
        } else {
            v1 = 0x21;
        }
    } else {
        v1 = 0x20;
    }
    senderCommand1(self, 0xe2, v1);
    return;
}
// 0x19b806 CCanBencRzc::DealCarType
extern "C" void source_control_CCanBencRzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3[0] = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3f0] + 2000U)
        return;
    ((uint32_t*)self)[0x3f0] = v1;
    if (!dependency_CCan_GetCanSubType(self))
        return;
    v1 = dependency_CCan_GetCanSubType(self);
    v3[0] = senderConcat<3, 1>(senderPart<1, 3>(v3[0]), (int8_t)v1);
    senderTransmit(self, 0x85, (void*)(v3), 1);
    dependency_CCanBencRzc_CarSet(self, 3, dependency_GetCans(0x2d) + 1);
    return;
}
// 0x19bec8 CCanChanAWc::DealCarType
extern "C" void source_control_CCanChanAWc_DealCarType([[maybe_unused]] void* self) {
    unsigned char packet[2] = {4, 0x13};
    senderTransmit(self, 0x24, (void*)(packet), 2);
}
// 0x19dd2a CCanVenuciaM50vWc::CalcKeyCnt
extern "C" void source_control_CCanVenuciaM50vWc_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf3c] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf3c] + 1, ((uint8_t*)self)[0xf3c] = v1, 0xb <= v1)) {
        ((char*)self)[0xf3c] = 0xff;
        v1 = (dependency_Can_IsCamMode()) ? 2 : 1;
        ;
        dependency_CCanVenuciaM50vWc_CameraSet(self, 4, v1);
        return;
    }
    return;
}
// 0x19e9de CCanChanACx70Wc::DealCarType
extern "C" void source_control_CCanChanACx70Wc_DealCarType([[maybe_unused]] void* self) {
    unsigned char packet[2] = {3, 0x13};
    senderTransmit(self, 0x24, (void*)(packet), 2);
}
// 0x1a0a38 CCanTeanaOldDj::DealCarType
extern "C" unsigned int source_control_CCanTeanaOldDj_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] char v4;
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 8);
    auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 12);
    auto& v8 = *reinterpret_cast<unsigned int*>(stackStorage + 4);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    senderStore<2, 2>(v5, (unsigned short)((uintptr_t)self >> 0x10));
    v5 = senderConcat<2, 2>(senderPart<2, 2>(v5), 0x307);
    v6 = 0;
    v2 = dependency_CCan_GetCanSubType(self);
    if (v2 != 1) {
        senderStore<0, 3>(v5, senderConcat<1, 2>(2, (unsigned short)v5));
        v4 = 0xf7;
    } else {
        senderStore<0, 3>(v5, senderConcat<1, 2>(1, (unsigned short)v5));
        v4 = 0xfb;
    }
    v5 = senderConcat<1, 3>(1, senderPart<0, 3>(v5));
    v8 = senderConcat<1, 3>(v4, 0xf3e303);
    v6 = senderConcat<3, 1>(senderPart<1, 3>(v6), 0xfb);
    senderTransmit(self, 0x72, (void*)(&v5), 9);
    if (v7 != *v1)
        __stack_chk_fail();
    return v5;
}
// 0x1a3c68 CCanNissanRich6Wc::DealCarType
extern "C" void source_control_CCanNissanRich6Wc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char v2;
    auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v3 = 0;
    v4 = self;
    v2 = 10;
    if (dependency_CCan_GetCanSubType(self)) {
        if (dependency_CCan_GetCanSubType(self) != 1) {
            senderStore<0, 2>(v3, senderConcat<1, 1>(0x26, (int8_t)v3));
            senderTransmit(self, 0x24, (void*)(&v3), 2);
            return;
        }
        v2 = 0xb;
    }
    v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), v2);
    senderStore<0, 2>(v3, senderConcat<1, 1>(0x26, (int8_t)v3));
    senderTransmit(self, 0x24, (void*)(&v3), 2);
    return;
}
// 0x1aa010 CCanChanACos1Wc::DealCarType
extern "C" void source_control_CCanChanACos1Wc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4 = 0;
    v3 = 9;
    if (dependency_CCan_GetCanSubType(self)) {
        if (dependency_CCan_GetCanSubType(self) != 1) {
            v3 = 0xb;
            if (dependency_CCan_GetCanSubType(self) != 2) {
                v3 = 0xc;
                if (dependency_CCan_GetCanSubType(self) != 3) {
                    if (4 <= dependency_CCan_GetCanSubType(self)) {
                        v1 = dependency_CCan_GetCanSubType(self);
                        v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), (int8_t)v1 + '\t');
                    }
                    senderStore<0, 2>(v4, senderConcat<1, 1>(0x13, (int8_t)v4));
                    senderTransmit(self, 0x24, (void*)(&v4), 2);
                    return;
                }
            }
        } else {
            v3 = 10;
        }
    }
    v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), v3);
    senderStore<0, 2>(v4, senderConcat<1, 1>(0x13, (int8_t)v4));
    senderTransmit(self, 0x24, (void*)(&v4), 2);
    return;
}
// 0x1afc48 CCanMitSubishiRzc::DealCarType
extern "C" void source_control_CCanMitSubishiRzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v3 = senderConcat<3, 1>(0, 0x60);
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 = senderConcat<1, 1>(v1 == 2, v3);
    senderTransmit(self, 0xee, (void*)(&v3), 2);
    return;
}
// 0x1b0e86 CCanFengshenAX7_Od::CalcKeyCnt
extern "C" void source_control_CCanFengshenAX7_Od_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf25] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf25] + 1, ((uint8_t*)self)[0xf25] = v1, 6 <= v1)) {
        ((char*)self)[0xf25] = 0xff;
        dependency_CCanFengshenAX7_Od_CameraKey(self, 1);
        return;
    }
    return;
}
// 0x1b4594 CCanLexusH_ZMYT::CalcKeyCnt
extern "C" void source_control_CCanLexusH_ZMYT_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[4000] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[4000] + 1, ((uint8_t*)self)[4000] = v1, 6 <= v1)) {
        ((char*)self)[4000] = 0xff;
        dependency_Can_TurnToMode(0x50);
    }
    if (((uint8_t)(((char*)self)[0xfa1] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xfa1] + 1, ((uint8_t*)self)[0xfa1] = v1, 6 <= v1)) {
        ((char*)self)[0xfa1] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x10054);
        return;
    }
    return;
}
// 0x1b7638 CCanSwmRzc::DealCarType
extern "C" unsigned int source_control_CCanSwmRzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3[0] = 0;
    v1 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3e9] + 1000U < v1) {
        ((uint32_t*)self)[0x3e9] = v1;
        if (dependency_CCan_GetCanSubType(self) != 1) {
            v1 = dependency_CCan_GetCanSubType(self);
            if (v1 != 3)
                return v1;
            v3[0] = senderConcat<3, 1>(senderPart<1, 3>(v3[0]), 2);
        } else {
            v3[0] = senderConcat<3, 1>(senderPart<1, 3>(v3[0]), 1);
        }
        v1 = senderTransmit(self, 0xee, (void*)(v3), 1);
    }
    return v1;
}
// 0x1b7680 CCanSwmRzc::SendSourceInfo
extern "C" unsigned int source_control_CCanSwmRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSwmRzc_TimeSet(self);
    dependency_CCanSwmRzc_SendSRC(self);
    dependency_CCanSwmRzc_SendNaviInfo(self);
    return dependency_CCanSwmRzc_DealCarType(self);
}
// 0x1b7e86 CCanPsaScrRzc::DealCarType
extern "C" void source_control_CCanPsaScrRzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<uint32_t*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v3 = 0;
    v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), 5);
    v4 = self;
    v1 = dependency_CCan_GetCanSubType(self);
    v3 &= 0xffffff;
    senderStore<0, 2>(v3, senderConcat<1, 1>((int8_t)v1 + '\x01', (int8_t)v3));
    senderTransmit(self, 0xa7, (void*)(&v3), 2);
    return;
}
// 0x1bad68 CCanLandRoverZmyt::CalcKeyCnt
extern "C" void source_control_CCanLandRoverZmyt_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x10ad] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x10ad] + 1, ((uint8_t*)self)[0x10ad] = v1, 6 <= v1)) {
        ((char*)self)[0x10ad] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x1005e);
        return;
    }
    return;
}
// 0x1bdbe6 CCanAudiRzc::DealCarType
extern "C" void source_control_CCanAudiRzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3[0] = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3d5] + 1000U)
        return;
    ((uint32_t*)self)[0x3d5] = v1;
    v1 = dependency_CCan_GetCanSubType(self);
    v3[0] = senderConcat<3, 1>(senderPart<1, 3>(v3[0]), (int8_t)v1);
    senderTransmit(self, 0x85, (void*)(v3), 1);
    return;
}
// 0x1bdfcc CCanGmExcelleWc::CalcKeyCnt
extern "C" void source_control_CCanGmExcelleWc_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t arg1;
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf21] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf21] + 1, ((uint8_t*)self)[0xf21] = v1, 4 <= v1)) {
        ((char*)self)[0xf21] = 0xff;
        if (((char*)self)[0xf22] != '\b') {
            if (((char*)self)[0xf22] != '\t')
                return;
            arg1 = 0x1003e;
        } else {
            arg1 = 0x1003f;
        }
        dependency_CCan_HandleKeyDirect(self, arg1);
        return;
    }
    return;
}
// 0x1be48c CCanAudiWithCd_Lz::CalcKeyCnt
extern "C" void source_control_CCanAudiWithCd_Lz_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf84] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf84] + 1, ((uint8_t*)self)[0xf84] = v1, 6 <= v1)) {
        ((char*)self)[0xf84] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x1001b);
        return;
    }
    return;
}
// 0x1bf6a0 CCanGmEnclaveWc::CalcKeyCnt
extern "C" void source_control_CCanGmEnclaveWc_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t arg1;
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xffa] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xffa] + 1, ((uint8_t*)self)[0xffa] = v1, 4 <= v1)) {
        ((char*)self)[0xffa] = 0xff;
        if (((char*)self)[0xffb] != '\b') {
            if (((char*)self)[0xffb] != '\t')
                return;
            arg1 = 0x1003f;
        } else {
            arg1 = 0x1003e;
        }
        dependency_CCan_HandleKeyDirect(self, arg1);
        return;
    }
    return;
}
// 0x1c44de CCanBmwRzc::DealCarType
extern "C" void source_control_CCanBmwRzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3[0] = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3cd] + 1000U)
        return;
    ((uint32_t*)self)[0x3cd] = v1;
    v1 = dependency_CCan_GetCanSubType(self);
    v3[0] = senderConcat<3, 1>(senderPart<1, 3>(v3[0]), (int8_t)v1 + '\x01');
    senderTransmit(self, 0x85, (void*)(v3), 1);
    return;
}
// 0x1c475c CCanInfinitiWc::CalcKeyCnt
extern "C" void source_control_CCanInfinitiWc_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t arg1;
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf45] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf45] + 1, ((uint8_t*)self)[0xf45] = v1, 4 <= v1)) {
        ((char*)self)[0xf45] = 0xff;
        if (((char*)self)[0xf46] != '\b') {
            if (((char*)self)[0xf46] != '\t')
                return;
            arg1 = 0x1003e;
        } else {
            arg1 = 0x1003f;
        }
        dependency_CCan_HandleKeyDirect(self, arg1);
        return;
    }
    return;
}
// 0x1c9f44 CCanNeZaFl::CalcKeyCnt
extern "C" void source_control_CCanNeZaFl_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t arg1;
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint8_t v2;

    if (((uint8_t)(((char*)self)[0xfd6] - 1U) <= 0xfd) &&
        (v2 = ((char*)self)[0xfd6] + 1, ((uint8_t*)self)[0xfd6] = v2, 8 <= v2)) {
        ((char*)self)[0xfd6] = 0xff;
        v1 = ((char*)self)[0xfd7];
        if (v1 != '\x12') {
            if (v1 != '\x13') {
                if (v1 != '\x10')
                    return;
                arg1 = 0x10004;
            } else {
                arg1 = 0x10044;
            }
        } else {
            arg1 = 0x10043;
        }
        dependency_CCan_HandleKeyDirect(self, arg1);
        return;
    }
    return;
}
// 0x1cb1b6 CCanLexushLz::CalcKeyCnt
extern "C" void source_control_CCanLexushLz_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x108f] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x108f] + 1, ((uint8_t*)self)[0x108f] = v1, 6 <= v1)) {
        ((char*)self)[0x108f] = 0xff;
        dependency_Can_TurnToMode(0x50);
    }
    if (((uint8_t)(((char*)self)[0x1090] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x1090] + 1, ((uint8_t*)self)[0x1090] = v1, 6 <= v1))
        ((char*)self)[0x1090] = 0xff;
    return;
}
// 0x1cf14c CCanNissanBnr::CalcKeyCnt
extern "C" void source_control_CCanNissanBnr_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf60] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf60] + 1, ((uint8_t*)self)[0xf60] = v1, 9 <= v1)) {
        ((char*)self)[0xf60] = 0xff;
        dependency_CCanNissanBnr_SendCameraKey(self, 1);
        return;
    }
    return;
}
// 0x1cf514 CCanBenzLht::CalcKeyCnt
extern "C" void source_control_CCanBenzLht_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf55] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf55] + 1, ((uint8_t*)self)[0xf55] = v1, 4 <= v1)) {
        ((char*)self)[0xf55] = 0xff;
        dependency_Can_TurnToMode(0x50);
        return;
    }
    return;
}
// 0x1d0bb6 CCanLexusBnr::DealCarType
extern "C" void source_control_CCanLexusBnr_DealCarType([[maybe_unused]] void* self) {
    [[maybe_unused]] unsigned int v1;

    v1 = 0x20;
    if (dependency_CCan_GetCanSubType(self)) {
        if (dependency_CCan_GetCanSubType(self) != 1) {
            if (dependency_CCan_GetCanSubType(self) != 2) {
                v1 = 0x31;
                if (dependency_CCan_GetCanSubType(self) != 3)
                    return;
            } else {
                v1 = 0x30;
            }
        } else {
            v1 = 0x21;
        }
    }
    senderCommand1(self, 0xe2, v1);
    return;
}
// 0x1db846 CCanToyotaPriusLz::DealCarType
extern "C" void source_control_CCanToyotaPriusLz_DealCarType([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_CCan_GetCanSubType(self);
    senderCommand1(self, 0xe2, v1 + 0x66 & 0xff);
    return;
}
// 0x1de718 CCanFordTransitOd::CalcKeyCnt
extern "C" void source_control_CCanFordTransitOd_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf99] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf99] + 1, ((uint8_t*)self)[0xf99] = v1, 4 <= v1)) {
        ((char*)self)[0xf99] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x10005);
        return;
    }
    return;
}
// 0x1e0b90 CCanHondaAccord9Dj::CalcKeyCnt
extern "C" void source_control_CCanHondaAccord9Dj_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf21] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf21] + 1, ((uint8_t*)self)[0xf21] = v1, 6 <= v1)) {
        ((char*)self)[0xf21] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x10000);
        return;
    }
    return;
}
// 0x1e75e8 CCanBaicEleOd::DealCarType
extern "C" void source_control_CCanBaicEleOd_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] char v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v5;

    v5 = self;
    v4 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 < ((int32_t*)self)[0x3e4] + 2000U)
        return;
    v1 = dependency_Z12GetTickCountv();
    v4 = senderConcat<3, 1>(senderPart<1, 3>(v4), 1);
    ((uint32_t*)self)[0x3e4] = v1;
    if (dependency_CCan_GetCanSubType(self) != 3) {
        v3 = 2;
        if (dependency_CCan_GetCanSubType(self) != 4) {
            v3 = 3;
            if (dependency_CCan_GetCanSubType(self) != 5) {
                v3 = 4;
                if (dependency_CCan_GetCanSubType(self) != 6) {
                    v3 = 5;
                    if (dependency_CCan_GetCanSubType(self) != 7)
                        v3 = 6;
                }
            }
        }
        senderStore<0, 2>(v4, senderConcat<1, 1>(v3, (int8_t)v4));
    } else {
        senderStore<0, 2>(v4, senderConcat<1, 1>(1, (int8_t)v4));
    }
    senderTransmit(self, 0xee, (void*)(&v4), 2);
    return;
}
// 0x1ea120 CCanNissanBy::DealCarType
extern "C" void source_control_CCanNissanBy_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3[0] = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3e4] + 2000U)
        return;
    ((uint32_t*)self)[0x3e4] = v1;
    v1 = dependency_CCan_GetCanSubType(self);
    v3[0] = senderConcat<3, 1>(senderPart<1, 3>(v3[0]), (int8_t)v1 + '\f');
    senderTransmit(self, 0xe2, (void*)(v3), 1);
    return;
}
// 0x1eaec6 CCanToyotaLandCruiserLz::DealCarType
extern "C" void source_control_CCanToyotaLandCruiserLz_DealCarType([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;

    v1 = dependency_CCan_GetCanSubType(self);
    v2 = (v1 != 1) ? 100 : 0x65;
    ;
    senderCommand1(self, 0xe2, v2);
    return;
}
// 0x1eb192 CCanJnzqStcTS::DealCarType
extern "C" void source_control_CCanJnzqStcTS_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int(*)[2]>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3[0] = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3ce] + 1000U)
        return;
    ((uint32_t*)self)[0x3ce] = v1;
    v1 = dependency_CCan_GetCanSubType(self);
    senderStore<0, 1>(v3[0], (int8_t)v1);
    if (dependency_CCan_GetCanSubType(self) == 2)
        senderStore<0, 1>(v3[0], 1);
    senderTransmit(self, 0x83, (void*)(v3), 1);
    return;
}
// 0x1ec9a0 CCanFordMustangLz::DealCarType
extern "C" void source_control_CCanFordMustangLz_DealCarType([[maybe_unused]] void* self) {
    unsigned value;
    if (dependency_CCan_GetCanSubType(self) == 3)
        value = 0x80;
    else if (dependency_CCan_GetCanSubType(self) == 2)
        value = 0xc0;
    else
        value = dependency_CCan_GetCanSubType(self) == 1 ? 0 : 0x40;
    senderCommand2(self, 0xc1, value, 0);
}
// 0x1ed25c CCanDayunTS::CalcKeyCnt
extern "C" void source_control_CCanDayunTS_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t arg1;
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf30] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf30] + 1, ((uint8_t*)self)[0xf30] = v1, 6 <= v1)) {
        ((char*)self)[0xf30] = 0xff;
        if (((char*)self)[0xf31] != '\f') {
            if (((char*)self)[0xf31] != '\x11')
                return;
            arg1 = 0x1003e;
        } else {
            arg1 = 0x1003f;
        }
        dependency_CCan_HandleKeyDirect(self, arg1);
        return;
    }
    return;
}
// 0x1ee844 CCanBaicYxX5Ts::CalcKeyCnt
extern "C" void source_control_CCanBaicYxX5Ts_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf19] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf19] + 1, ((uint8_t*)self)[0xf19] = v1, 6 <= v1)) {
        ((char*)self)[0xf19] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x1005e);
        return;
    }
    return;
}
// 0x1f0796 CCanLandRover2Lz::CalcKeyCnt
extern "C" void source_control_CCanLandRover2Lz_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0xf53] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf53] + 1, ((uint8_t*)self)[0xf53] = v1, 6 <= v1)) {
        ((char*)self)[0xf53] = 0xff;
        dependency_Can_TurnToMode(0x50);
        return;
    }
    return;
}
// 0x1f15c0 CCanToyotaTs::CalcKeyCnt
extern "C" void source_control_CCanToyotaTs_CalcKeyCnt([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    if (((uint8_t)(((char*)self)[0x1196] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x1196] + 1, ((uint8_t*)self)[0x1196] = v1, 6 <= v1)) {
        ((char*)self)[0x1196] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x1005e);
    }
    if (((uint8_t)(((char*)self)[0x119c] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0x119c] + 1, ((uint8_t*)self)[0x119c] = v1, 6 <= v1)) {
        ((char*)self)[0x119c] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x10000);
        return;
    }
    return;
}
// 0x1f4542 CCanAudiWc::DealCarType
extern "C" void source_control_CCanAudiWc_DealCarType([[maybe_unused]] void* self) {
    SenderCommand2Fn v1;

    v1 = senderCommand2Function(self);
    v1(self, 0x24, dependency_CCan_GetCanSubType(self) + 1 & 0xff, 0x15);
    return;
}
// 0x1f66ba CCanHondaCivicLz::DealCarType
extern "C" void source_control_CCanHondaCivicLz_DealCarType([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_CCan_GetCanSubType(self);
    senderCommand1(self, 0xe2, v1 & 0xff);
    return;
}
// 0x1f9952 CCanInfinitiRzc::DealCarType
extern "C" void source_control_CCanInfinitiRzc_DealCarType([[maybe_unused]] void* self) {
    alignas(8) uint8_t stackStorage[24];
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    [[maybe_unused]] void* v4;

    v4 = self;
    v3 = 0;
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((int32_t*)self)[0x3e4] + 2000U)
        return;
    ((uint32_t*)self)[0x3e4] = v1;
    v3 = senderConcat<3, 1>(senderPart<1, 3>(v3), 0x58);
    if (2 <= dependency_CCan_GetCanSubType(self)) {
        v1 = dependency_CCan_GetCanSubType(self);
        senderStore<0, 2>(v3, senderConcat<1, 1>((int8_t)v1 + -1, (int8_t)v3));
    } else {
        senderStore<0, 2>(v3, (uint16_t)(uint8_t)v3);
    }
    senderTransmit(self, 0xee, (void*)(&v3), 2);
    return;
}
