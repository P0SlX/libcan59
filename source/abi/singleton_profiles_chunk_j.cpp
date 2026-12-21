#include "can59/abi/SingletonProfilesChunkJ.hpp"
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" unsigned jCalcYhlc(void*, unsigned) __asm__("_ZN15CCanCrosstour148CalcYhlcEj");
extern "C" unsigned jDirect(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned jVol(void*, int, int, int, int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" unsigned jGoto(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned jSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned jHandleAc(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned jTurnMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" void jGet2Bit(void*, std::uint32_t*, std::uint8_t,
                         std::uint8_t) __asm__("_ZN15CCanZTClound10011Get2BitDataERihh");
extern "C" void jTemp(void*, int) __asm__("_ZN10CCanBMW_X18Temp2StrEi");
extern "C" unsigned jTick() __asm__("_Z12GetTickCountv");
extern "C" unsigned jGetLgb2() __asm__("_Z7GetLgb2v");
extern "C" int jLog(int, const char*, const char*, ...) __asm__("__android_log_print");
extern "C" unsigned jUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" void jRadio(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" void jBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" void jMediaInfo(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
namespace {
std::uint32_t naveco0, naveco1, naveco2, navecoGate, naveco4;
auto bytes(void* s) {
    return static_cast<std::uint8_t*>(s);
}
auto& w(void* s, std::size_t o) {
    return *reinterpret_cast<std::uint32_t*>(bytes(s) + o);
}
void tx(void* s, unsigned c, std::uint8_t* p, unsigned n) {
    auto t = *reinterpret_cast<std::uintptr_t*>(s);
    auto f = *reinterpret_cast<std::uintptr_t*>(t + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t*, unsigned)>(f)(s, c, p, n);
}
} // namespace
extern "C" void profile_CCanCrosstour14_DealFuel(void* s, std::uint8_t* p) {
    if (p[0] == 1) {
        std::memset(bytes(s) + 0x10bc, 0, 0x38);
        w(s, 0x10bc) = w(s, 0x10c0) = 1;
        w(s, 0x10c4) = p[1];
        w(s, 0x10c8) = p[3] + (p[2] << 8);
        w(s, 0x10cc) = p[5] + (p[4] << 8);
        w(s, 0x10d0) = p[7] + (p[6] << 8);
        w(s, 0x10d4) = p[10] + ((p[9] + (p[8] << 8)) << 8);
        w(s, 0x10d8) = p[12] + (p[11] << 8);
        w(s, 0x10dc) = jCalcYhlc(s, p[14]);
        w(s, 0x10e0) = p[13] & 3;
        w(s, 0x10e4) = (p[13] & 15) >> 2;
        w(s, 0x10e8) = (p[13] & 63) >> 4;
        w(s, 0x10ec) = (p[13] & 127) >> 6;
        w(s, 0x10f0) = p[13] >> 7;
    } else if (p[0] == 2) {
        std::memset(bytes(s) + 0x10f4, 0, 0x30);
        w(s, 0x10f4) = w(s, 0x10f8) = 1;
        w(s, 0x10fc) = p[3] + ((p[2] + (p[1] << 8)) << 8);
        w(s, 0x1100) = p[5] + (p[4] << 8);
        w(s, 0x1104) = p[8] + ((p[7] + (p[6] << 8)) << 8);
        w(s, 0x1108) = p[10] + (p[9] << 8);
        w(s, 0x110c) = p[13] + ((p[12] + (p[11] << 8)) << 8);
        w(s, 0x1110) = p[15] + (p[14] << 8);
        w(s, 0x1114) = jCalcYhlc(s, p[17]);
        w(s, 0x111c) = (p[16] & 127) >> 6;
        w(s, 0x1118) = (p[16] & 63) >> 4;
        w(s, 0x1120) = p[16] >> 7;
    }
}
extern "C" void profile_CCan_Naveco_Ts_DealDmsInfo(void* s, std::uint8_t* p) {
    w(s, 0xfbc) = w(s, 0xfc0) = 1;
    unsigned a = p[0] & 3;
    w(s, 0xfc4) = a;
    w(s, 0xfc8) = (p[0] & 31) >> 3;
    w(s, 0xfcc) = (p[0] >> 6) + ((p[1] & 1) * 4);
    w(s, 0xfd0) = (p[1] & 15) >> 1;
    w(s, 0xfd4) = (p[1] & 31) >> 4;
    w(s, 0xfd8) = (p[1] & 127) >> 5;
    if (naveco0 != a) {
        naveco0 = a;
        if (a == 1)
            jGoto(s, 0xdb);
    }
    unsigned v = w(s, 0xfc8);
    if (naveco1 != v) {
        naveco1 = v;
        if (v >= 1 && v <= 3)
            jGoto(s, 0xe1 + v);
    }
    v = w(s, 0xfcc);
    if (naveco2 != v) {
        naveco2 = v;
        if (v >= 1 && v <= 3)
            jGoto(s, 0xe4 + v);
    }
    v = w(s, 0xfd0);
    if (v < 2 || v >= 4)
        navecoGate = 0;
    else if (!navecoGate) {
        navecoGate = 1;
        jGoto(s, 0xe8);
    }
    v = w(s, 0xfd4);
    if (naveco4 != v) {
        naveco4 = v;
        if (v == 1)
            jGoto(s, 0xe9);
    }
}
extern "C" void profile_CCanGeelyEC7_DealSet2(void* s, std::uint8_t* p) {
    auto* b = bytes(s);
    b[0xfb0] = b[0xfb1] = 1;
    unsigned o;
    switch (p[0]) {
    case 0:
        o = 0xfb2;
        break;
    case 1:
        o = 0xfb3;
        break;
    case 3:
        o = 0xfb4;
        break;
    case 8:
        o = 0xfb5;
        break;
    case 0x21:
        o = 0xfb6;
        break;
    case 0x11:
        o = 0xfb7;
        break;
    case 0x13:
        o = 0xfb8;
        break;
    case 0x14:
        o = 0xfb9;
        break;
    case 0x27:
        o = 0xfba;
        break;
    case 0x28:
        o = 0xfbb;
        break;
    case 0x29:
        o = 0xfbc;
        break;
    case 0x2a:
        o = 0xfbd;
        break;
    case 0x2b:
        o = 0xfbe;
        break;
    case 0x80:
        o = 0xfbf;
        break;
    case 0x1f:
        o = 0xfc0;
        break;
    case 0x20:
        o = 0xfc1;
        break;
    case 0x1b:
        o = 0xfc2;
        break;
    case 0x2c:
        o = 0xfc3;
        break;
    case 0x2d:
        o = 0xfc4;
        break;
    case 0x2e:
        o = 0xfc5;
        break;
    case 0x2f:
        o = 0xfc6;
        break;
    case 0x30:
        o = 0xfc7;
        break;
    default:
        return;
    }
    b[o] = p[1];
}
extern "C" void profile_CCanNissanTeanaLz_DealMediaInfo2(void* s, std::uint8_t* p) {
    w(s, 0xf4c) = w(s, 0xf50) = 1;
    unsigned k = p[0];
    w(s, 0xf54) = k;
    if (k == 2) {
        w(s, 0x100c) = p[1];
        w(s, 0x1010) = p[2] >> 4;
        w(s, 0x1014) = p[2] & 15;
        w(s, 0x1018) = p[3];
        w(s, 0x101c) = p[7] + (p[6] << 8);
        w(s, 0x1020) = p[8];
        w(s, 0x1024) = p[9];
        return;
    }
    if (k != 1)
        return;
    if (p[1] == 0) {
        w(s, 0xf58) = p[2];
        w(s, 0xf5c) = p[3];
        w(s, 0xf60) = p[5] + (p[4] << 8);
        return;
    }
    if (p[1] != 1)
        return;
    unsigned base;
    switch (p[2]) {
    case 0:
        base = 0xf64;
        break;
    case 1:
        base = 0xf7c;
        break;
    case 2:
        base = 0xf94;
        break;
    case 3:
        base = 0xfac;
        break;
    case 0x10:
        base = 0xfc4;
        break;
    case 0x11:
        base = 0xfdc;
        break;
    case 0x12:
        base = 0xff4;
        break;
    default:
        return;
    }
    for (unsigned i = 0; i < 6; ++i)
        w(s, base + i * 4) = p[4 + i * 2] + (p[3 + i * 2] << 8);
}
extern "C" void profile_CCanBaicHsS6Wc_DealSet(void* s, std::uint8_t* p) {
    auto* b = bytes(s);
    w(s, 0x918) = reinterpret_cast<std::uintptr_t>(p);
    b[0xf58] = b[0xf59] = 1;
    for (unsigned i = 0; i < 7; ++i)
        w(s, 0xf5c + i * 4) = (p[0] >> (6 - i)) & 1;
    w(s, 0x918) = reinterpret_cast<std::uintptr_t>(p + 1);
    for (unsigned i = 0; i < 7; ++i)
        w(s, 0xf78 + i * 4) = (p[1] >> (6 - i)) & 1;
    w(s, 0x918) = reinterpret_cast<std::uintptr_t>(p + 2);
    b[0xf94] = b[0xf95] = 1;
    w(s, 0xfa0) = p[2] >> 5;
    w(s, 0xfa4) = (p[2] & 31) >> 2;
    w(s, 0xfac) = (p[2] & 3) >> 1;
    w(s, 0xfb0) = p[2] & 1;
    w(s, 0x918) = reinterpret_cast<std::uintptr_t>(p + 3);
    w(s, 0xfc0) = p[3] >> 7;
    w(s, 0xfc4) = (p[3] & 127) >> 6;
    w(s, 0xfc8) = (p[3] & 63) >> 5;
    w(s, 0xfcc) = (p[3] & 31) >> 4;
    w(s, 0xf98) = (p[3] & 15) >> 2;
    w(s, 0xf9c) = (p[3] & 3) >> 1;
    w(s, 0xfa8) = p[3] & 1;
    w(s, 0x918) = reinterpret_cast<std::uintptr_t>(p + 4);
    w(s, 0xfb4) = (p[4] & 7) >> 2;
    w(s, 0xfb8) = (p[4] & 3) >> 1;
    w(s, 0xfbc) = p[4] & 1;
}
extern "C" void profile_CCanDtV80_DealBmsMsg3(void* s, std::uint8_t* p) {
    auto* b = bytes(s);
    b[0xf48] = b[0xf49] = 1;
    unsigned group = p[0];
    if (group < 1 || group > 4)
        return;
    if (p[1] <= 0x4e) {
        unsigned base = group == 1 ? 0xf4c : group == 2 ? 0x10ac : group == 3 ? 0x120c : 0x136c;
        unsigned start = (unsigned(std::uint8_t(p[1] - 1)) * 4);
        for (unsigned i = 0; i < 11; ++i)
            w(s, base + start + i * 4) = p[2 + i * 2] + (p[3 + i * 2] << 8);
    }
    for (unsigned g = 0; g < 4; ++g) {
        std::int32_t maximum = 0, minimum = 0xffff;
        unsigned maxi = 0, mini = 0xff;
        unsigned base = 0xf4c + g * 0x160;
        for (unsigned i = 0; i < 88; ++i) {
            std::int32_t v = static_cast<std::int32_t>(w(s, base + i * 4));
            if (v > maximum && v <= 0xfffd) {
                maximum = v;
                maxi = i + 1;
            }
            if (v < minimum && v <= 0xfffd) {
                minimum = v;
                mini = i + 1;
            }
        }
        w(s, 0x14cc + g * 4) = static_cast<std::uint32_t>(maximum);
        w(s, 0x14dc + g * 4) = maxi;
        w(s, 0x14ec + g * 4) = static_cast<std::uint32_t>(minimum);
        w(s, 0x14fc + g * 4) = mini;
    }
}
extern "C" void profile_CCanBmwMiniOd_Deal_SWKey(void* s, std::uint8_t key, std::uint8_t state) {
    if (key == 0x29) {
        if (!state) {
            jVol(s, 1, 2, key, state == 2);
            return;
        }
        jDirect(s, 0x1005a);
    } else if (key == 0x2a) {
        if (!state) {
            jVol(s, 1, 2, key, state == 2);
            return;
        }
        jDirect(s, 0x10059);
    }
    if (state == 1) {
        int v;
        switch (key) {
        case 1:
            v = 0x10001;
            break;
        case 2:
            v = 0x10002;
            break;
        case 3:
        case 0x2e:
            v = 0x10044;
            break;
        case 4:
        case 0x2d:
            v = 0x10043;
            break;
        case 5:
        case 0x33:
            v = 0x10003;
            break;
        case 6:
            v = 0x10000;
            break;
        case 7:
            v = 0x10005;
            break;
        case 8:
            v = 0x10054;
            break;
        case 9:
        case 0x34:
            v = 0x1001b;
            break;
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
            v = key + 0xfffd;
            break;
        case 0x2b:
            v = 0x1003f;
            break;
        case 0x2c:
            v = 0x1003e;
            break;
        case 0x2f:
            v = 0x10029;
            break;
        case 0x30:
            v = 0x10055;
            break;
        case 0x31:
            v = 0x10034;
            break;
        case 0x32:
            v = 0x10047;
            break;
        case 0x35:
            v = 0x10023;
            break;
        case 0x46:
            v = 0x10035;
            break;
        default:
            return;
        }
        jDirect(s, v);
        return;
    }
    jVol(s, 1, 2, key, state == 2);
}
extern "C" bool profile_CCanHyundai_SendListInfo(void* s) {
    std::uint8_t payload[32]{};
    unsigned mode = jUiMode();
    if (mode == 1) {
        jRadio(s);
        payload[0] = 0x10;
        payload[1] = 1;
        char text[32]{};
        if (bytes(s)[0xca8] < 4)
            std::sprintf(text, "%.2fMhz", double(w(s, 0xcac)) / 100.0);
        else
            std::sprintf(text, "%dKhz", w(s, 0xcac));
        for (unsigned i = 0; i < 9; ++i)
            payload[2 + i * 2] = text[i];
    } else if (mode == 3 || mode == 4) {
        auto fn = *reinterpret_cast<std::uintptr_t*>(bytes(s) + 0xb44);
        if (fn) {
            payload[0] = 0x10;
            payload[1] = 1;
            std::uint8_t info[390]{};
            reinterpret_cast<void (*)(void*)>(fn)(info);
            std::memcpy(payload + 2, info, 29);
        }
    } else if (mode == 5) {
        std::uint8_t info[204]{};
        jBtInfo(info);
        payload[0] = 0x10;
        payload[1] = 1;
        std::memcpy(payload + 2, info + 76, 29);
    }
    bool changed = std::memcmp(bytes(s) + 0xf74, payload, 31) != 0;
    if (changed) {
        std::memcpy(bytes(s) + 0xf74, payload, 31);
        tx(s, 0xcb, payload, 31);
    }
    return changed;
}
extern "C" void profile_CCanZTClound100_DealBmsSta(void* s, std::uint8_t* p) {
    w(s, 0xf18) = w(s, 0xf1c) = 1;
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf20), p[0], 1);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf24), p[1] >> 6, 2);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf28), p[1] >> 4, 1);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf2c), p[1] >> 2, 1);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf30), p[1], 1);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf34), p[2] >> 6, 1);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf38), p[2] >> 4, 1);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf3c), p[2] >> 2, 1);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf40), p[2], 1);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf44), p[3], 2);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf48), p[5] >> 4, 2);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf4c), p[5] >> 2, 2);
    jGet2Bit(s, reinterpret_cast<std::uint32_t*>(bytes(s) + 0xf50), p[5], 2);
    w(s, 0x10d0) = w(s, 0x10d4) = 1;
    w(s, 0x10d8) = 0;
    const unsigned offsets[] = {0xf24u, 0xf28u, 0xf2cu, 0xf30u, 0xf38u, 0xf3cu, 0xf40u, 0xf44u};
    for (unsigned i = 0; i < 8; ++i)
        if (w(s, offsets[i]))
            ++w(s, 0x10d8);
}
extern "C" void profile_CCanBMW_X1_DealACInfo(void* s, std::uint8_t* p) {
    std::memset(bytes(s) + 0x184, 0, 0x158);
    w(s, 0x184) = 1;
    w(s, 0x188) = p[0] >> 7;
    w(s, 0x18c) = (p[0] & 127) >> 6;
    w(s, 0x190) = (p[0] & 63) >> 5;
    w(s, 0x198) = (p[0] & 0x10) ? 3 : ((p[0] & 8) ? 1 : 0);
    w(s, 0x19c) = (p[0] & 7) >> 2;
    w(s, 0x1a0) = (p[0] & 3) >> 1;
    w(s, 0x1a4) = p[0] & 1;
    w(s, 0x1c8) = p[1] >> 7;
    w(s, 0x1cc) = (p[1] & 127) >> 6;
    w(s, 0x1d0) = (p[1] & 63) >> 5;
    w(s, 0x1d4) = p[1] & 7;
    w(s, 0x1dc) = p[2];
    w(s, 0x1e0) = p[3];
    w(s, 0x194) = p[4] >> 7;
    unsigned hi = (p[4] & 63) >> 4, lo = p[4] & 3;
    w(s, 0x1e4) = hi;
    bytes(s)[0xf2c] = bytes(s)[0xf2d] = 1;
    w(s, 0x1e8) = lo;
    bytes(s)[0xf2e] = hi;
    bytes(s)[0xf2f] = lo;
    bytes(s)[0xf30] = (p[4] >> 3) & 1;
    p[0] &= 0x7f;
    p[4] &= 0xb3;
    jTemp(s, 1);
    jTemp(s, 0);
    if (std::memcmp(bytes(s) + 0xf32, p, 5))
        std::memcpy(bytes(s) + 0xf32, p, 5);
    std::memset(bytes(s) + 0x440, 0, 16);
    if (p[6] >= 61)
        return;
    bytes(s)[0x441] = 1;
    w(s, 0x448) = jTick();
    std::int16_t v = std::int16_t((30 - unsigned(p[6])) * 36);
    *reinterpret_cast<std::int16_t*>(bytes(s) + 0x442) = v;
    if (v == *reinterpret_cast<std::int16_t*>(bytes(s) + 0x444))
        return;
    *reinterpret_cast<std::int16_t*>(bytes(s) + 0x444) = v;
    bytes(s)[0x440] = 1;
}
extern "C" void profile_CCanBC_ZMYT_DealMeterMsg(void* s, std::uint8_t* p) {
    w(s, 20) = w(s, 24) = w(s, 0xf7c) = w(s, 0xf80) = 1;
    w(s, 0x68) = (p[0] & 63) >> 5;
    w(s, 0x64) = (p[0] & 31) >> 4;
    w(s, 0x88) = (p[0] & 15) >> 3;
    w(s, 0x70) = (p[0] & 7) >> 2;
    w(s, 0x74) = (p[0] & 3) >> 1;
    w(s, 0x8c) = p[0] & 1;
    w(s, 0x7c) = p[1] & 1;
    w(s, 0xf84) = (p[1] & 3) >> 1;
    w(s, 0x450) = w(s, 0x454) = 1;
    w(s, 0x54) = p[3] + (p[2] << 8);
    int v;
    if (std::uint8_t(p[6] - 1) >= 0xfe)
        v = -1000;
    else if (jGetLgb2() & 0xf00) {
        w(s, 0x45c) = 1;
        float f = float(double(p[6]) * 0.9 - 40.0);
        f = f >= 0 ? f + 0.5f : f - 0.5f;
        jLog(3, "[lgb]CanNative", "temp = %.1f", unsigned(p[6]), double(std::int32_t(f)));
        v = int(float(std::int32_t(f)) * 10.0f);
    } else {
        w(s, 0x45c) = 0;
        v = int(p[6]) * 5 - 400;
    }
    w(s, 0x458) = std::uint32_t(v);
    jLog(3, "[lgb]CanNative", "m_OutTemp.Val = %d", w(s, 0x458));
    std::int32_t raw = static_cast<std::int32_t>(
        std::uint32_t(p[10]) +
        ((std::uint32_t(p[9]) + ((std::uint32_t(p[8]) + (std::uint32_t(p[7]) << 8)) << 8)) << 8));
    w(s, 0x58) = static_cast<std::uint32_t>(raw / 10);
}
extern "C" void profile_CCanRoewe950_dealPanelKey(void* s, std::uint8_t key, std::uint8_t state) {
    int v = 0;
    if (key >= 0x30 && key <= 0x33) {
        v = 0x10001 + (key - 0x30);
        if (key == 0x32)
            v = 0x1003e;
        if (key == 0x33)
            v = 0x1003f;
        if (!state)
            return;
        jDirect(s, v);
    }
    if (state != 1)
        return;
    switch (key) {
    case 1:
        v = 0x10027;
        break;
    case 2:
        v = 0x10007;
        break;
    case 3:
        v = 0x10008;
        break;
    case 4:
        v = 0x10009;
        break;
    case 5:
        v = 0x1000a;
        break;
    case 6:
        v = 0x1000b;
        break;
    case 7:
        v = 0x1000c;
        break;
    case 8:
    case 0x1b:
        v = 0x1001b;
        break;
    case 9:
        v = 0x10014;
        break;
    case 10:
        v = 0x10005;
        break;
    case 0xc:
        v = 0x10035;
        break;
    case 0xd:
        v = 0x10000;
        break;
    case 0xe:
        v = 0x10043;
        break;
    case 0xf:
        v = 0x10044;
        break;
    case 0x11:
        v = 0x10023;
        break;
    case 0x12:
        v = 0x1001c;
        break;
    case 0x13:
        v = 0x10019;
        break;
    case 0x18:
        v = 0x10047;
        break;
    case 0x19:
        v = 0x10034;
        break;
    case 0x1a:
        v = 0x10055;
        break;
    case 0x1c:
        v = 0x10003;
        break;
    case 0x1f:
        jGoto(s, 0xb0);
        return;
    case 0x20:
        jHandleAc(s);
        return;
    default:
        return;
    }
    jDirect(s, v);
}
extern "C" unsigned profile_CCanHanT_OD__DealPanKey(void* s, std::uint8_t key, std::uint8_t state) {
    if (state != 1) {
        jVol(s, 7, 6, key, state == 2);
        return 0;
    }
    int v;
    auto special = [&]() {
        unsigned x = jSubtype(s);
        return x == 1 || jSubtype(s) == 2;
    };
    switch (key) {
    case 1:
        v = 0x10043;
        break;
    case 2:
        v = 0x10044;
        break;
    case 3:
        v = 0x10005;
        break;
    case 4:
        v = special() ? 0x10035 : 0x10055;
        break;
    case 5:
        v = 0x10000;
        break;
    case 6:
        v = 0x10002;
        break;
    case 7:
        v = 0x10001;
        break;
    case 8:
        v = 0x10014;
        break;
    case 9:
        v = special() ? 0x10007 : 0x10047;
        break;
    case 10:
        v = special() ? 0x10008 : 0x10023;
        break;
    case 11:
        v = special() ? 0x10009 : 0x10035;
        break;
    case 12:
        v = special() ? 0x1000a : 0x10003;
        break;
    case 13:
        v = special() ? 0x1000b : 0x1001b;
        break;
    case 14:
        v = special() ? 0x1000c : 0x10016;
        break;
    default:
        return reinterpret_cast<std::uintptr_t>(s);
    }
    return jDirect(s, v);
}
extern "C" void profile_CCanLexusH_ZMYT_DealCKey(void* s, std::uint8_t key, std::uint8_t state) {
    int v;
    if (key >= 0x81 && key <= 0x84) {
        v = key == 0x81 ? 0x10059 : key == 0x82 ? 0x1005a : key == 0x83 ? 0x10044 : 0x10043;
        if (state)
            jDirect(s, v);
    }
    if (!state) {
        auto& b = bytes(s)[4000];
        if (std::uint8_t(b - 1) <= 0xfd)
            jTurnMode(0x12);
        b = 0;
        return;
    }
    if (state != 1)
        return;
    switch (key) {
    case 1:
        jTurnMode(0x11);
        return;
    case 0x10:
        v = 0x10029;
        break;
    case 0x11:
    case 0x32:
        v = 0x10043;
        break;
    case 0x12:
    case 0x33:
        v = 0x10044;
        break;
    case 0x13:
        v = 0x1005a;
        break;
    case 0x14:
        v = 0x10059;
        break;
    case 0x2a:
        if (bytes(s)[4000])
            return;
        bytes(s)[4000] = 1;
        return;
    case 0x4a:
        v = 0x1003f;
        break;
    case 0x4b:
        v = 0x1003e;
        break;
    case 0x4d:
        v = 0x10039;
        break;
    case 0x4e:
        v = 0x10040;
        break;
    case 0x53:
        v = 0x1004a;
        break;
    case 0x54:
        v = 0x1004b;
        break;
    case 0x21:
    case 0x30:
    case 0x31:
    case 0x34:
    case 0x48:
    case 0x49:
    case 0x4f:
    case 0x50:
    case 0x56:
    case 0x60:
        jGoto(s, 0xd1);
        return;
    default:
        return;
    }
    jDirect(s, v);
}
extern "C" void profile_CCanFlatRzc_DealSet(void* s, std::uint8_t* p) {
    w(s, 0xf18) = w(s, 0xf1c) = 1;
    unsigned o;
    switch (p[0]) {
    case 0:
        o = 0xf20;
        break;
    case 1:
        o = 0xf24;
        break;
    case 2:
        o = 0xf28;
        break;
    case 3:
        o = 0xf2c;
        break;
    case 4:
        o = 0xf30;
        break;
    case 0x10:
        o = 0xf34;
        break;
    case 0x11:
        o = 0xf38;
        break;
    case 0x12:
        o = 0xf3c;
        break;
    case 0x13:
        o = 0xf40;
        break;
    case 0x14:
        o = 0xf64;
        break;
    case 0x15:
        o = 0xf7c;
        break;
    case 0x20:
        o = 0xf44;
        break;
    case 0x21:
        o = 0xf80;
        break;
    case 0x30:
        o = 0xf48;
        break;
    case 0x31:
        o = 0xf4c;
        break;
    case 0x32:
        o = 0xf68;
        break;
    case 0x33:
        o = 0xf6c;
        break;
    case 0x34:
        o = 0xf70;
        break;
    case 0x35:
        o = 0xf74;
        break;
    case 0x36:
        o = 0xf78;
        break;
    case 0x37:
        o = 0xf84;
        break;
    case 0x38:
        o = 0xf88;
        break;
    case 0x39:
        o = 0xf8c;
        break;
    case 0xf0:
        o = 0xf50;
        break;
    case 0xf1:
        o = 0xf54;
        break;
    case 0xf2:
        o = 0xf58;
        break;
    case 0xf3:
        o = 0xf5c;
        break;
    case 0xf4:
        o = 0xf60;
        break;
    default:
        return;
    }
    w(s, o) = p[1];
}
extern "C" void profile_CCanCcH2_SendMlHostInfo(void* s) {
    if (jTick() <= 799)
        return;
    std::uint8_t payload[34]{};
    unsigned mode = jUiMode();
    if (mode == 1) {
        jRadio(s);
        static const std::uint8_t kinds[] = {1, 2, 3, 3, 4, 5, 1, 0};
        payload[0] = kinds[bytes(s)[0xca8] & 7];
        if (bytes(s)[0xca8] < 4)
            std::sprintf(reinterpret_cast<char*>(payload + 1), "%.1f Mhz",
                         double(w(s, 0xcac)) / 100.0);
        else
            std::sprintf(reinterpret_cast<char*>(payload + 1), "%d Khz", w(s, 0xcac));
    } else if (mode == 2 || mode == 3 || mode == 4) {
        payload[0] = mode == 2 ? 6 : mode == 3 ? 9 : 10;
        jMediaInfo(bytes(s) + 0x7b8);
        if (w(s, 0x7c4))
            std::sprintf(reinterpret_cast<char*>(payload + 1), "%02d:%02d", bytes(s)[0x7c9],
                         bytes(s)[0x7ca]);
        else
            std::strcpy(reinterpret_cast<char*>(payload + 1), "00:00");
    } else
        payload[0] = mode == 5 ? 0xb : 0xc;
    tx(s, 0xc4, payload, 34);
}
extern "C" void profile_CCanBencRzc_DealSetData(void* s, std::uint8_t* p) {
    w(s, 0xf28) = w(s, 0xf2c) = 1;
    unsigned o = 0;
    switch (p[0]) {
    case 1:
        if (p[1] == 1)
            o = 0xf30;
        break;
    case 2:
        if (p[1] >= 1 && p[1] <= 3)
            o = 0xf34 + (p[1] - 1) * 4;
        else if (p[1] == 4)
            o = 0xf48;
        else if (p[1] == 5)
            o = 0xf4c;
        break;
    case 3:
        if (p[1] >= 1 && p[1] <= 2)
            o = 0xf40 + (p[1] - 1) * 4;
        break;
    case 4:
        if (p[1] >= 1 && p[1] <= 5)
            o = 0xf50 + (p[1] - 1) * 4;
        break;
    case 5:
        if (p[1] >= 1 && p[1] <= 3)
            o = 0xf64 + (p[1] - 1) * 4;
        break;
    case 6:
        if (p[1] >= 1 && p[1] <= 2)
            o = 0xf70 + (p[1] - 1) * 4;
        break;
    case 7:
        if (p[1] == 1)
            o = 0xf78;
        break;
    case 8:
        if (p[1] == 1)
            o = 0xf7c;
        break;
    case 9:
        if (p[1] >= 1 && p[1] <= 3)
            o = 0xf80 + (p[1] - 1) * 4;
        break;
    case 10:
        if (p[1] >= 1 && p[1] <= 4)
            o = 0xf8c + (p[1] - 1) * 4;
        break;
    }
    if (o)
        w(s, o) = p[2];
}
extern "C" void profile_CCanChrOthRZ_DealInfoRzc(void* s, std::uint8_t* p) {
    switch (p[0]) {
    case 1:
        if (!(p[1] & 0x18)) {
            if (!w(s, 0x15034))
                w(s, 0x15034) = 10;
            return;
        }
        w(s, 0x15034) = 0;
        w(s, 20) = w(s, 24) = 1;
        w(s, 0x68) = (p[1] >> 3) & 1;
        w(s, 0x64) = (p[1] >> 4) & 1;
        if (w(s, 0x68) && w(s, 0x64)) {
            w(s, 0x88) = 1;
            w(s, 0x64) = w(s, 0x68) = 0;
        } else
            w(s, 0x88) = 0;
        return;
    case 3:
        w(s, 20) = w(s, 24) = 1;
        w(s, 40) = (p[1] + (p[2] << 8)) / 100;
        w(s, 36) = p[5];
        return;
    case 4: {
        unsigned n = w(s, 0xefc);
        w(s, 20) = w(s, 24) = 1;
        w(s, 0x58) = n >= 4 ? p[1] + ((p[2] + (p[3] << 8)) << 8) : 0xffffff;
        unsigned v = p[4] + (p[5] << 8);
        w(s, 0x54) = v != 0xffff && n >= 6 ? v / 10 : 0xffffff;
        v = p[6] + ((p[7] + (p[8] << 8)) << 8);
        w(s, 0xc0) = v != 0xffffff && n >= 9 ? v / 10 : 0xffffff;
        v = p[9] + ((p[10] + (p[11] << 8)) << 8);
        w(s, 0xc4) = v != 0xffffff && n >= 12 ? v / 10 : 0xffffff;
        return;
    }
    case 6:
        w(s, 20) = w(s, 24) = 1;
        w(s, 0x6c) = 1 - ((p[1] >> 5) & 1);
        w(s, 0xb0) = 1 - ((p[1] >> 4) & 1);
        w(s, 0x7c) = p[1] & 1;
        return;
    case 10:
        w(s, 20) = w(s, 24) = 1;
        w(s, 0x2c) = (p[1] + (p[2] << 8)) >> 2;
        return;
    default:
        return;
    }
}
