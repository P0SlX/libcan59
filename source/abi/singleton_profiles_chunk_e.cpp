#include "can59/abi/SingletonProfilesChunkE.hpp"
#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" std::uint32_t chunkETick() __asm__("_Z12GetTickCountv");
extern "C" std::uint32_t chunkESubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" std::uint32_t chunkEMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" std::uint32_t chunkEAccOff(void*) __asm__("_ZN4CCan10AccOffModeEv");
extern "C" std::uint32_t chunkEGoto(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void chunkELocalTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" void chunkEXbsCd(void*, std::uint8_t, std::uint8_t,
                            std::uint8_t) __asm__("_ZN13CCanChrOthXbs9XbsCDCtrlEhhh");
extern "C" void chunkERzCd(void*, std::uint8_t, std::uint8_t,
                           std::uint8_t) __asm__("_ZN12CCanChrOthRZ8RZCDCtrlEhhh");

namespace {
struct SystemTime {
    std::uint16_t year, month, dayOfWeek, day, hour, minute, second, milliseconds;
};
std::uint32_t mitSubishiTimer;
std::uint32_t& wordAt(void* self, std::size_t offset) {
    return *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(self) + offset);
}
using AmpFn = std::uint32_t (*)(void*, std::uint8_t, std::uint8_t);
AmpFn ampFunction(void* self) {
    const auto table = *reinterpret_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x64);
    return reinterpret_cast<AmpFn>(target);
}
void amp(void* self, std::uint8_t a, std::uint8_t b) {
    ampFunction(self)(self, a, b);
}
void transmit(void* self, std::uint32_t command, void* payload, std::uint32_t size) {
    const auto table = *reinterpret_cast<std::uintptr_t*>(self);
    const auto target = *reinterpret_cast<std::uintptr_t*>(table + 0x2c);
    reinterpret_cast<std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t)>(target)(
        self, command, payload, size);
}
std::uint8_t cdTranslation(std::uint8_t key) {
    switch (key) {
    case 1:
        return 0x14;
    case 2:
        return 0x13;
    case 3:
        return 2;
    case 4:
        return 1;
    case 5:
        return 4;
    case 6:
        return 3;
    case 0x10:
        return 0x0f;
    case 0xf1:
        return 8;
    case 0xf2:
        return 0x11;
    default:
        return 0;
    }
}
} // namespace

extern "C" void profile_CCanChrOthXbs_SendAmp(void* self) {
    const std::uint32_t now = chunkETick();
    if (now <= wordAt(self, 0x14edc) + 1000U)
        return;
    wordAt(self, 0x14edc) = now;
    chunkESubtype(self);
    amp(self, chunkEMute() ? 0 : 1, 0);
}
extern "C" void profile_CCanChrOthRZ_SendAmp(void* self) {
    const std::uint32_t now = chunkETick();
    if (now <= wordAt(self, 0x15028) + 1000U)
        return;
    wordAt(self, 0x15028) = now;
    const bool off = chunkEMute() != 0 || chunkEAccOff(self) != 0;
    amp(self, 7, off ? 1 : 0);
}
extern "C" void profile_CCanChrOthRZ_DealAvmInfo(void* self, std::uint8_t* input) {
    if (chunkESubtype(self) != 10)
        return;
    wordAt(self, 0x14fa8) = 1;
    wordAt(self, 0x14fac) = 1;
    wordAt(self, 0x14fb0) = input[0] >> 7;
    wordAt(self, 0x14fb4) = (input[0] >> 6) & 1U;
    if ((input[0] & 0xc0) == 0x80)
        chunkEGoto(self, 0xda);
}
extern "C" void profile_CCanMitSubishiRzc_SendTimer(void* self) {
    const std::uint32_t now = chunkETick();
    if (now < mitSubishiTimer + 2000U)
        return;
    mitSubishiTimer = now;
    SystemTime time{};
    chunkELocalTime(&time);
    std::uint8_t payload[2] = {static_cast<std::uint8_t>(time.minute),
                               static_cast<std::uint8_t>(time.hour)};
    transmit(self, 0xc8, payload, 2);
}
extern "C" void profile_CCanChryslerOther_SendAmp(void* self) {
    const std::uint32_t now = chunkETick();
    if (now <= wordAt(self, 0x14ee0) + 1000U)
        return;
    wordAt(self, 0x14ee0) = now;
    const std::uint32_t subtype = chunkESubtype(self);
    if (!(subtype <= 1 || subtype == 5 || subtype == 6 || subtype == 7 || subtype == 8))
        return;
    amp(self, 1, chunkEMute() ? 0 : 1);
}
extern "C" void profile_CCanBMW_X1_SendKey(void* self, std::uint8_t key) {
    std::uint8_t payload[7]{};
    switch (key) {
    case 1:
        payload[0] = 4;
        break;
    case 2:
        payload[0] = 2;
        break;
    case 3:
        payload[0] = 0x80;
        break;
    case 4:
        payload[0] = 1;
        break;
    default:
        break;
    }
    transmit(self, 0x85, payload, 7);
}
extern "C" void profile_CCanChrOthXbs_CDCtrl(void* self, std::uint8_t key, std::uint8_t a,
                                             std::uint8_t b) {
    if (key == 0x10) {
        chunkEXbsCd(self, 0x0f, a, b);
        return;
    }
    if (key == 0xf0) {
        chunkEXbsCd(self, wordAt(self, 0x128c) == 1 ? 0x14 : 0x13, 0, 0);
        return;
    }
    const std::uint8_t translated = cdTranslation(key);
    if (translated)
        chunkEXbsCd(self, translated, 0, 0);
}
extern "C" void profile_CCanChrOthRZ_CDCtrl(void* self, std::uint8_t key, std::uint8_t a,
                                            std::uint8_t) {
    if (key == 0x10) {
        chunkERzCd(self, 0x0f, 0, a);
        return;
    }
    if (key == 0xf0) {
        chunkERzCd(self, wordAt(self, 0x128c) == 1 ? 0x14 : 0x13, 0, 0);
        return;
    }
    const std::uint8_t translated = cdTranslation(key);
    if (translated)
        chunkERzCd(self, translated, 0, 0);
}
extern "C" void profile_CCanBC_ZMYT_AmbientLightCmd(void* self, std::uint8_t a1, std::uint8_t a2,
                                                    std::uint8_t a3, std::uint8_t a4,
                                                    std::uint8_t a5, std::uint8_t a6,
                                                    std::uint8_t a7, std::uint8_t a8,
                                                    std::uint8_t a9, std::uint8_t a10) {
    std::uint8_t payload[10] = {a1, a2, a3, a4, a5, a6, a7, a8, a9, a10};
    transmit(self, 0xb9, payload, 10);
}
extern "C" void profile_CCanChrOthRZ_SendAmpDef(void* self) {
    if (wordAt(self, 0x14e9c)) {
        amp(self, 7, 1);
        return;
    }
    if (wordAt(self, 0x14e98) != 0x20) {
        amp(self, 1, 0x20);
        return;
    }
    if (wordAt(self, 0x14e88)) {
        amp(self, 2, 10);
        return;
    }
    if (wordAt(self, 0x14e84)) {
        amp(self, 3, 10);
        return;
    }
    if (wordAt(self, 0x14e8c)) {
        amp(self, 4, 10);
        return;
    }
    if (wordAt(self, 0x14e94)) {
        amp(self, 5, 10);
        return;
    }
    if (wordAt(self, 0x14e90))
        amp(self, 6, 10);
}
extern "C" void profile_CCanChrOthRZ_DealCarSet3(void* self, std::uint8_t* input) {
    std::memset(static_cast<std::uint8_t*>(self) + 0x14ed8, 0, 0x2c);
    wordAt(self, 0x14ed8) = 1;
    wordAt(self, 0x14edc) = 1;
    for (unsigned bit = 0; bit < 8; ++bit)
        wordAt(self, 0x14ee0 + bit * 4) = (input[0] >> (7 - bit)) & 1U;
    wordAt(self, 0x14f00) = input[1] >> 7;
}
extern "C" void profile_CCanChrOthRZ_DealAmpInfoCompass(void* self, std::uint8_t* input) {
    wordAt(self, 0x14ea0) = (input[7] >> 6) & 1U;
    wordAt(self, 0x14e7c) = 1;
    wordAt(self, 0x14e80) = 1;
    wordAt(self, 0x14e9c) = input[0] >> 7;
    wordAt(self, 0x14e98) = input[0] & 0x3f;
    wordAt(self, 0x14e88) = input[1];
    wordAt(self, 0x14e84) = input[2];
    wordAt(self, 0x14e8c) = input[3];
    wordAt(self, 0x14e94) = input[4];
    wordAt(self, 0x14e90) = input[5];
    wordAt(self, 0x11f0) = 1;
    wordAt(self, 0x11f4) = 1;
    wordAt(self, 0x11f8) = (input[6] >> 1) & 3U;
    wordAt(self, 0x11fc) = input[6] & 1U;
    if (wordAt(self, 0x14a0))
        return;
    wordAt(self, 0x12c0) = 1;
    wordAt(self, 0x12c4) = 1;
    wordAt(self, 0x14a0) = 1;
    wordAt(self, 0x14a4) = 1;
    wordAt(self, 0x14a8) = 1;
}
extern "C" std::uint32_t profile_CCanTypeFD_MakeCmd(void* self, std::uint32_t command,
                                                    std::uint8_t* input, std::uint32_t length,
                                                    std::uint8_t* output,
                                                    std::uint32_t* outputSize) {
    if (!input || length > 60 || !output || !outputSize || *outputSize < 80)
        return 0;
    output[0] = 0xfd;
    output[1] = static_cast<std::uint8_t>(length + 4);
    output[2] = static_cast<std::uint8_t>(command);
    std::memcpy(output + 3, input, length);
    wordAt(self, 0xb20) = 1;
    std::uint16_t sum = 0;
    while (wordAt(self, 0xb20) < length + 3) {
        const auto index = wordAt(self, 0xb20);
        wordAt(self, 0xb20) = index + 1;
        sum = static_cast<std::uint16_t>(sum + output[index]);
    }
    output[length + 3] = static_cast<std::uint8_t>(sum >> 8);
    output[length + 4] = static_cast<std::uint8_t>(sum);
    *outputSize = static_cast<std::uint8_t>(length) + 5U;
    return 1;
}
extern "C" std::uint32_t profile_CCanTypeXpAA55_MakeCmd(void* self, std::uint32_t command,
                                                        std::uint8_t* input, std::uint32_t length,
                                                        std::uint8_t* output,
                                                        std::uint32_t* outputSize) {
    if (!input || length > 60 || !output || !outputSize || *outputSize < 80)
        return 0;
    output[0] = 0x55;
    output[1] = 0xaa;
    output[2] = static_cast<std::uint8_t>(length) | (static_cast<std::uint8_t>(command) << 5);
    std::memcpy(output + 3, input, length);
    wordAt(self, 0xb20) = 0;
    std::uint16_t sum = 0;
    while (wordAt(self, 0xb20) <= length) {
        const auto index = wordAt(self, 0xb20);
        wordAt(self, 0xb20) = index + 1;
        sum = static_cast<std::uint16_t>(sum + output[index + 2]);
    }
    output[length + 3] = static_cast<std::uint8_t>(sum - 1U);
    *outputSize = static_cast<std::uint8_t>(length) + 4U;
    return 1;
}
