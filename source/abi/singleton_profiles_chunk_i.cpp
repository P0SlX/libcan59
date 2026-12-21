#include "can59/abi/SingletonProfilesChunkI.hpp"
#include <android/log.h>
#include <cstdio>
#include <cstring>
extern "C" unsigned iTick() __asm__("_Z12GetTickCountv");
extern "C" unsigned iSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned iDirect(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned iGoto(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void iMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned iYw10() __asm__("_Z7GetYw10v");
extern "C" unsigned iYw3() __asm__("_Z6GetYw3v");
extern "C" void iHandleAc(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" void iHmTemp(void*, int) __asm__("_ZN8CCanHmM311_ZtTemp2StrEi");
extern "C" void iKingTemp(void*, int) __asm__("_ZN9CCanRoewe12KingTemp2StrEi");
extern "C" void iSciTemp(void*, int, std::uint8_t,
                         std::uint8_t) __asm__("_ZN9CCanSciLz8Temp2StrEihh");
extern "C" unsigned iUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" void iRadio(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
namespace {
unsigned trumpchiTick;
std::uint8_t mixValue;
void send(void* s, unsigned c, std::uint8_t* p, unsigned n) {
    auto t = *static_cast<std::uintptr_t*>(s);
    auto f = *reinterpret_cast<std::uintptr_t*>(t + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t*, unsigned)>(f)(s, c, p, n);
}
void sendTriple(void* s, unsigned c, unsigned a, unsigned b) {
    auto t = *static_cast<std::uintptr_t*>(s);
    auto f = *reinterpret_cast<std::uintptr_t*>(t + 0x34);
    reinterpret_cast<unsigned (*)(void*, unsigned, unsigned, unsigned)>(f)(s, c, a, b);
}
void idrive(void* s, std::uint8_t k, std::uint8_t st) {
    if (k == 0x11) {
        if (st)
            iDirect(s, 0x1005a);
        return;
    }
    if (k == 0x12) {
        if (st)
            iDirect(s, 0x10059);
        return;
    }
    if (st != 1)
        return;
    int v;
    switch (k) {
    case 1:
        v = 0x10055;
        break;
    case 2:
        v = 0x10047;
        break;
    case 3:
        v = 0x10003;
        break;
    case 4:
        v = 0x10023;
        break;
    case 5:
        v = 0x10035;
        break;
    case 6:
        v = 0x1003f;
        break;
    case 7:
        v = 0x1003e;
        break;
    case 8:
        v = 0x10029;
        break;
    case 9:
        v = 0x10043;
        break;
    case 10:
        v = 0x10044;
        break;
    case 11:
        v = 0x10015;
        break;
    case 12:
        v = 0x10016;
        break;
    case 13:
        v = 0x1001b;
        break;
    case 0x13:
        v = 0x1001f;
        break;
    case 0x14:
        v = 0x10020;
        break;
    case 0x15:
        v = 0x10018;
        break;
    case 0x16:
        v = 0x10057;
        break;
    default:
        return;
    }
    iDirect(s, v);
}
void cdText(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::int32_t*>(s);
    int n = w[0x3bf] - 3;
    w[0x3bf] = n;
    if (n >= 64)
        n = 64;
    const std::uint16_t id = std::uint16_t((unsigned(p[1]) << 8) | p[2]);
    std::uint8_t* out = nullptr;
    if (p[0] == 1) {
        std::memset(b + 0x1506, 0, 0x50);
        b[0x1506] = b[0x1507] = 1;
        *reinterpret_cast<std::uint16_t*>(b + 0x1508) = id;
        out = b + 0x150a;
    } else if (p[0] == 2) {
        std::memset(b + 0x1556, 0, 0x50);
        b[0x1556] = b[0x1557] = 1;
        *reinterpret_cast<std::uint16_t*>(b + 0x1558) = id;
        out = b + 0x155a;
    } else if (p[0] == 3) {
        std::memset(b + 0x15a6, 0, 0x50);
        b[0x15a6] = b[0x15a7] = 1;
        *reinterpret_cast<std::uint16_t*>(b + 0x15a8) = id;
        out = b + 0x15aa;
    } else if (p[0] == 0x80) {
        b[0x15f6] = b[0x15f7] = 1;
        if (std::uint16_t(id - 1) >= 1000)
            return;
        *reinterpret_cast<std::uint16_t*>(b + 0x15f8) = id;
        unsigned off = std::uint8_t(id - 1) * 0x50;
        std::memset(b + 0x15fa + off, 0, 0x50);
        b[0x15fa + off] = b[0x15fb + off] = 1;
        out = b + 0x15fe + off;
    } else
        return;
    if (n > 0)
        std::memcpy(out, p + 3, unsigned(n));
}
} // namespace
extern "C" void profile_CCanTrumpchi_CarType(void* s) {
    unsigned now = iTick();
    if (now < trumpchiTick + 1000u)
        return;
    trumpchiTick = now;
    static const unsigned sub[] = {9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21};
    static const std::uint8_t val[] = {1, 3, 4, 2, 5, 6, 7, 8, 9, 10, 11, 12, 13};
    for (unsigned j = 0; j < 13; ++j) {
        if (iSubtype(s) == sub[j]) {
            std::uint8_t p[2] = {2, val[j]};
            send(s, 0xee, p, 2);
            return;
        }
    }
}
extern "C" void profile_CCanDtV80_DealBmsMsg4(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    auto* sw = static_cast<std::int32_t*>(s);
    b[0x150c] = b[0x150d] = 1;
    if (p[0] < 1 || p[0] > 4)
        return;
    unsigned page = p[0] - 1, base = 0x1510 / 4 + page * 0x16;
    for (unsigned i = 0; i < 22; ++i)
        w[base + i] = p[i + 1];
    for (unsigned q = 0; q < 4; ++q) {
        unsigned at = 0x1510 / 4 + q * 0x16, maxi = 0, mini = 255;
        std::int32_t max = 0, min = 255;
        for (unsigned i = 0; i < 22; ++i) {
            std::int32_t v = sw[at + i];
            if (v > max && v <= 253) {
                max = v;
                maxi = i + 1;
            }
            if (v < min && v <= 253) {
                min = v;
                mini = i + 1;
            }
        }
        w[0x1670 / 4 + q] = std::uint32_t(max);
        w[0x1680 / 4 + q] = maxi;
        w[0x1690 / 4 + q] = std::uint32_t(min);
        w[0x16a0 / 4 + q] = mini;
    }
}
extern "C" void profile_CCanBenzVitoLz_DealCmd(void* s, std::uint8_t c) {
    int v;
    switch (c) {
    case 0x10:
        v = 0x1003a;
        break;
    case 0x11:
        v = 0x1002d;
        break;
    case 0x12:
    case 0x2d:
    case 0x31:
        v = 0x10044;
        break;
    case 0x13:
    case 0x2c:
    case 0x30:
        v = 0x10043;
        break;
    case 0x14:
        v = 0x10001;
        break;
    case 0x15:
        v = 0x10002;
        break;
    case 0x16:
    case 0x28:
        v = 0x10000;
        break;
    case 0x17:
        v = 0x10054;
        break;
    case 0x21:
        v = 0x10014;
        break;
    case 0x22:
        v = 0x1001b;
        break;
    case 0x23:
        v = 0x10047;
        break;
    case 0x24:
        v = 0x10023;
        break;
    case 0x25:
        v = 0x10005;
        break;
    case 0x26:
    case 0x2a:
    case 0x50:
        v = 0x10003;
        break;
    case 0x27:
    case 0x51:
        v = 0x10004;
        break;
    case 0x29:
        v = 0x10016;
        break;
    case 0x2b:
        v = 0x1001c;
        break;
    case 0x2e:
        v = 0x1005a;
        break;
    case 0x2f:
        v = 0x10059;
        break;
    case 0x52:
        iMode(0x14);
        return;
    default:
        return;
    }
    iDirect(s, v);
}
extern "C" void profile_CCanLuxgen_Rzc_DealInfoRzc(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    auto* h = reinterpret_cast<std::int16_t*>(s);
    if (p[0] == 5) {
        b[0x438] = b[0x439] = 1;
        b[0x43b] = p[1] >> 7;
        b[0x43a] = (p[1] >> 6) & 1;
        b[0x43d] = (p[1] >> 5) & 1;
        b[0x43c] = (p[1] >> 4) & 1;
        b[0x43e] = (p[1] >> 3) & 1;
        b[0x43f] = (p[1] >> 2) & 1;
        auto v = std::uint8_t(p[1] & 0xfc);
        if (b[0xf24] != v) {
            b[0xf24] = v;
            iGoto(s, 0x80);
        }
        return;
    }
    if (p[0] == 1) {
        if (iYw10() && (p[1] & 0x18)) {
            iMode(0x1c);
            w[0x3ca] = 15;
        }
        return;
    }
    if (p[0] != 8)
        return;
    b[0x441] = 1;
    w[0x112] = iTick();
    b[0x442] = p[1];
    b[0x443] = p[2];
    std::int16_t v = std::int16_t(-std::int32_t(h[0x221]));
    if (v > 540)
        v = 540;
    else if (v < -540)
        v = -540;
    v = std::int16_t(v * 2);
    h[0x221] = v;
    if (v != h[0x222]) {
        h[0x222] = v;
        b[0x440] = 1;
    }
}
extern "C" void profile_CCanMZD_CX5_dealSWKey(void* s, std::uint8_t k, std::uint8_t st) {
    if (k == 0x84) {
        if (st)
            iDirect(s, 0x10001);
        return;
    }
    if (k == 0x85) {
        if (st)
            iDirect(s, 0x10002);
        return;
    }
    if (st != 1)
        return;
    int v;
    switch (k) {
    case 1:
        v = 0x10001;
        break;
    case 2:
        v = 0x10002;
        break;
    case 3:
        v = 0x10044;
        break;
    case 4:
    case 0x10:
        v = 0x10043;
        break;
    case 5:
    case 9:
        v = 0x10003;
        break;
    case 6:
    case 8:
        v = 0x10000;
        break;
    case 7:
        v = 0x10005;
        break;
    case 10:
        v = 0x10004;
        break;
    case 0x11:
        v = 0x10044;
        break;
    case 0x12:
    case 0x16:
        v = 0x1002c;
        break;
    case 0x13:
        v = 0x1003e;
        break;
    case 0x14:
        v = 0x1003f;
        break;
    case 0x15:
    case 0x17:
        v = 0x10047;
        break;
    case 0x81:
        v = 0x10035;
        break;
    case 0x82:
        v = 0x1001b;
        break;
    case 0x83:
        v = 0x10015;
        break;
    default:
        return;
    }
    iDirect(s, v);
}
extern "C" void profile_CCanLexushLz_DealSet(void* s, std::uint8_t* p) {
    auto* w = static_cast<std::uint32_t*>(s);
    w[0x246] = std::uint32_t(reinterpret_cast<std::uintptr_t>(p));
    w[0x3f5] = w[0x3f6] = 1;
    w[0x3f7] = p[0] >> 7;
    w[0x3f8] = ((p[0] >> 4) & 1) | ((p[0] >> 5) & 1) << 1 | ((p[0] >> 6) & 1) << 2;
    w[0x3f9] = (p[0] >> 2) & 3;
    w[0x3fa] = p[0] & 3;
    w[0x246] = std::uint32_t(reinterpret_cast<std::uintptr_t>(p + 1));
    w[0x3fb] = p[1] >> 7;
    w[0x3fc] = (p[1] >> 6) & 1;
    w[0x3fd] = (p[1] >> 5) & 1;
    w[0x3fe] = (p[1] >> 4) & 1;
    w[0x3ff] = p[1] & 7;
    w[0x246] = std::uint32_t(reinterpret_cast<std::uintptr_t>(p + 2));
    w[0x401] = p[2] >> 7;
    w[0x402] = (p[2] >> 6) & 1;
    w[0x403] = (p[2] >> 5) & 1;
    w[0x404] = (p[2] >> 4) & 1;
    w[0x405] = (p[2] >> 3) & 1;
    w[0x406] = p[2] & 7;
    w[0x246] = std::uint32_t(reinterpret_cast<std::uintptr_t>(p + 3));
    w[0x407] = p[3] >> 7;
    w[0x408] = (p[3] >> 6) & 1;
    w[0x409] = (p[3] >> 2) & 3;
    w[0x400] = p[3] & 3;
    w[0x410] = (p[4] >> 5) & 3;
    w[0x414] = (p[4] >> 2) & 7;
    w[0x413] = p[4] & 3;
}
extern "C" void profile_CCanFiatDj_DealCarType(void* s) {
    std::uint8_t p[21]{};
    p[0] = 0x25;
    p[3] = 1;
    p[4] = 3;
    p[5] = 0x6b;
    p[8] = 0xfb;
    if (iSubtype(s) == 0) {
        p[1] = 0;
        p[2] = 0;
        p[6] = p[7] = 0xff;
    } else if (iSubtype(s) == 1) {
        p[1] = 0x14;
        p[2] = 1;
        p[6] = 0xaf;
        p[7] = 0xfb;
    } else if (iSubtype(s) == 2) {
        p[1] = 1;
        p[2] = 1;
        p[6] = p[7] = 0xfb;
    } else if (iSubtype(s) == 3) {
        p[1] = 0x24;
        p[2] = 1;
        p[6] = 0x6f;
        p[7] = 0xfb;
    }
    send(s, 0x72, p, 21);
}
extern "C" void profile_CCanChrOthRZ_DealRearInfo(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    w[0x61] = 1;
    w[0x8f] = p[0] >> 7;
    w[0xa0] = (p[0] >> 6) & 1;
    w[0xac] = (p[0] >> 5) & 1;
    w[0x6a] = (p[0] >> 4) & 1;
    w[0xa3] = w[0xa4] = 0;
    unsigned m = p[1] >> 4;
    if (m == 1 || m == 2)
        w[0xa3] = 1;
    if (m == 2 || m == 3)
        w[0xa4] = 1;
    w[0xa1] = p[1] & 15;
    w[0x90] = p[2];
    char* out = reinterpret_cast<char*>(b + 0x244);
    if (p[2] == 0)
        std::strcpy(out, "LO");
    else if (p[2] == 0x7e)
        std::strcpy(out, "HI");
    else if (unsigned(p[2] - 0x10) <= 0x18) {
        double v = double(p[2] - 0x10) * .5 + 16.;
        if (iYw3())
            std::sprintf(out, "%.1f℉", double(p[2] - 0x10) * .9 + 48.);
        else
            std::sprintf(out, "%.1f℃", v);
    } else
        std::strcpy(out, "--");
}
extern "C" unsigned profile_CCanHmM3__DealZtAC(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    if (p[4]) {
        w[0x117] = 0;
        w[0x114] = w[0x115] = 1;
        w[0x116] = (int(p[4]) - 1) * 5 - 400;
    }
    if ((p[0] & 0x80) == 0)
        return 0;
    if (std::memcmp(p, b + 0xf18, 4) == 0)
        return 0;
    std::memcpy(b + 0xf18, p, 5);
    std::memset(b + 0x184, 0, 0x158);
    w[0x61] = 1;
    w[99] = (p[0] >> 6) & 1;
    w[100] = (p[0] >> 5) & 1;
    w[0x66] = (p[0] >> 3) & 1;
    w[0x69] = p[0] & 1;
    w[0x72] = p[1] >> 7;
    w[0x73] = (p[1] >> 6) & 1;
    w[0x74] = (p[1] >> 5) & 1;
    w[0x6f] = (p[1] >> 4) & 1;
    w[0x75] = p[1] & 7;
    w[0x77] = p[2];
    w[0x78] = p[3];
    iHmTemp(s, 1);
    iHmTemp(s, 0);
    iHandleAc(s);
    return 0;
}
extern "C" void profile_CCanLexusIs250_AirKey(void* s, std::uint8_t k, std::uint8_t st) {
    auto* w = static_cast<std::uint32_t*>(s);
    unsigned a;
    if (k >= 1 && k <= 4)
        a = 0x9f + k;
    else if (k == 5)
        a = 0xa4, st = w[99] ? 0 : 1;
    else if (k == 6)
        a = 0xa5, st = w[0x65] ? 0 : (w[100] ? 1 : 2);
    else if (k == 7)
        a = 0xa6, st = w[0x6c] ? 0 : 1;
    else if (k == 8)
        a = 0xa7, st = w[0x69] ? 0 : 1;
    else if (k == 9)
        a = 0xa8, st = 1;
    else if (k == 10)
        a = 0xa9, st = w[0x67] ? 0 : 1;
    else if (k == 11)
        a = 0xaa, st = w[0x95] ? 0 : 1;
    else if (k == 12)
        a = 0xab, st = w[0x66] ? 0 : 1;
    else
        return;
    sendTriple(s, 0x83, a, st);
}
extern "C" void profile_CCanBmwRzc_Deal_IdriveKey(void* s, std::uint8_t k, std::uint8_t st) {
    idrive(s, k, st);
}
extern "C" void profile_CCanChrOthRZ_DealCDText(void* s, std::uint8_t* p) {
    cdText(s, p);
}
extern "C" void profile_CCanChrOthXbs_DealCDText(void* s, std::uint8_t* p) {
    cdText(s, p);
}
extern "C" void profile_CCanRoewe_DealKingAC(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    if (iSubtype(s) != 2) {
        std::memset(b + 0x450, 0, 16);
        int t = std::int8_t(p[5]);
        if (unsigned(t + 40) <= 126) {
            w[0x117] = 0;
            w[0x114] = w[0x115] = 1;
            static_cast<std::int32_t*>(s)[0x116] = t * 10;
        }
    }
    std::memset(b + 0x184, 0, 0x158);
    w[0x61] = 1;
    w[0x62] = p[0] >> 7;
    w[99] = (p[0] >> 6) & 1;
    w[100] = (p[0] >> 5) & 1;
    w[0x66] = (p[0] >> 4) & 1;
    w[0x67] = (p[0] >> 2) & 1;
    w[0x6c] = (p[0] >> 1) & 1;
    w[0x69] = p[0] & 1;
    w[0x72] = p[1] >> 7;
    w[0x73] = (p[1] >> 6) & 1;
    w[0x74] = (p[1] >> 5) & 1;
    w[0x76] = 4;
    w[0x75] = p[1] & 7;
    w[0x77] = p[2];
    w[0x78] = p[3];
    iKingTemp(s, 1);
    iKingTemp(s, 0);
    bool changed = std::memcmp(b + 0xf35, p, 4) != 0;
    if (changed)
        std::memcpy(b + 0xf35, p, 4);
    if (changed && (p[1] & 0x10))
        iHandleAc(s);
}
extern "C" void profile_CCanBC_ZMYT_DealDevInfo(void* s, std::uint8_t* p) {
    auto* w = static_cast<std::uint32_t*>(s);
    switch (p[0]) {
    case 1:
        w[0x3f6] = w[0x3f7] = 1;
        w[0x3f8] = p[1];
        w[0x3f9] = p[2];
        w[0x3fa] = p[3];
        break;
    case 2:
        w[0x3fb] = w[0x3fc] = 1;
        w[0x3fd] = p[1];
        w[0x3fe] = p[2];
        w[0x3ff] = (unsigned(p[3]) << 8) | p[4];
        w[0x400] = (unsigned(p[6]) << 8) | p[7];
        break;
    case 3:
        w[0x402] = w[0x403] = 1;
        w[0x404] = p[1];
        w[0x405] = p[2];
        w[0x406] = p[3] >> 7;
        w[0x407] = (p[3] >> 3) & 1;
        w[0x408] = (p[3] >> 1) & 1;
        break;
    case 4:
        w[0x409] = w[0x40a] = 1;
        w[0x40b] = p[1];
        w[0x40c] = p[2];
        break;
    case 5:
        w[0x40d] = w[0x40e] = 1;
        for (unsigned i = 0; i < 11; ++i)
            w[0x40f + i] = p[i + 1];
        break;
    case 6:
        w[0x41a] = w[0x41b] = 1;
        for (unsigned i = 0; i < 5; ++i)
            w[0x41c + i] = p[i + 1];
        w[0x421] = (unsigned(p[6]) << 8) | p[7];
        break;
    }
}
extern "C" void profile_CCanChrOthRZ_DealMixInfo(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto W = [&](unsigned o, unsigned v) { *reinterpret_cast<std::uint32_t*>(b + o) = v; };
    W(0x14f34, 1);
    W(0x14f38, 1);
    if (p[0] == 0) {
        W(0x14f3c, p[1]);
        W(0x14f40, (unsigned(p[2]) << 8) | p[3]);
        W(0x14f44, p[4]);
        W(0x14f48, p[5]);
        W(0x14f4c, (p[6] >> 6) & 1);
        W(0x14f50, (p[6] >> 5) & 1);
        W(0x14f54, (p[6] >> 4) & 1);
    } else if (p[0] == 1) {
        W(0x14f58, (unsigned(p[1]) << 8) | p[2]);
        W(0x14f5c, (unsigned(p[3]) << 8) | p[4]);
    } else if (p[0] == 2) {
        W(0x14f60, p[1]);
        W(0x14f64, (p[2] >> 5) & 3);
        W(0x14f68, p[2] & 31);
        W(0x14f6c, p[3] >> 7);
        W(0x14f70, (p[3] >> 5) & 3);
        W(0x14f74, p[3] & 31);
        W(0x14f78, (p[4] >> 5) & 3);
        W(0x14f7c, p[4] & 31);
        W(0x14f80, p[5] >> 7);
        W(0x14f84, (p[5] >> 5) & 3);
        W(0x14f88, p[5] & 31);
        W(0x14f8c, (unsigned(p[6]) << 8) | p[7]);
        W(0x14f90, (unsigned(p[8]) << 8) | p[9]);
    } else if (p[0] == 3) {
        W(0x14f94, p[1]);
        mixValue = p[1];
        W(0x14f98, p[2]);
    }
}
extern "C" bool profile_CCanPorsCheLz_SendListInfo(void* s) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    std::uint8_t p[20]{};
    int mode = iUiMode();
    if (mode == 1) {
        iRadio(s);
        p[0] = 0x11;
        char text[20]{};
        if (b[0xca8] >= 4)
            std::sprintf(text, "%dKhz", w[0x32b]);
        else
            std::sprintf(text, "%.2fMhz", double(w[0x32b]) / 100.);
        for (unsigned i = 0; i < 9; ++i)
            p[1 + i * 2] = std::uint8_t(text[i]);
    } else if ((mode == 3 || mode == 4) && w[0x2d1]) {
        p[0] = 0x11;
        std::uint8_t tmp[390]{};
        reinterpret_cast<void (*)(void*)>(std::uintptr_t(w[0x2d1]))(tmp);
        std::memcpy(p + 1, tmp, 18);
    }
    bool changed = std::memcmp(b + 0xf6c, p, 19) != 0;
    if (changed) {
        std::memcpy(b + 0xf6c, p, 19);
        send(s, 200, p, 19);
    }
    return changed;
}
extern "C" void profile_CCanSciLz_DealBaseInfo2(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    w[0x117] = 0;
    w[0x114] = w[0x115] = 1;
    int t = p[5] & 0x7f;
    if (p[5] & 0x80)
        t = -t;
    static_cast<std::int32_t*>(s)[0x116] = t * 10;
    __android_log_print(ANDROID_LOG_DEBUG, "[lgb]CanNative", "m_OutTemp.Val = %d", t * 10);
    std::memset(b + 0x184, 0, 0x158);
    w[0x61] = 1;
    w[0x77] = w[0x78] = p[0];
    iSciTemp(s, 1, p[3] & 15, 0);
    iSciTemp(s, 0, p[3] & 15, 0);
    w[100] = 1 - (p[1] >> 7);
    w[0x6c] = (p[1] >> 6) & 1;
    w[0x69] = (p[1] >> 5) & 1;
    w[0x74] = (p[1] >> 4) & 1;
    w[0x73] = (p[1] >> 3) & 1;
    w[0x66] = (p[1] >> 2) & 1;
    w[0x6d] = (p[1] >> 1) & 1;
    w[99] = p[1] & 1;
    w[0x75] = (p[2] & 15) >= 8 ? 7 : p[2] & 15;
    if (std::memcmp(b + 0xf28, p, 5) != 0) {
        std::memcpy(b + 0xf28, p, 5);
        iHandleAc(s);
    }
}
