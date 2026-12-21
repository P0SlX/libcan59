#include "can59/abi/SingletonProfilesChunkK.hpp"
#include <cstdio>
#include <cstring>
extern "C" unsigned kSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned kDirect(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned kGoto(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void kAc(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" void kBt(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void kRadio(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" void kMedia(void*) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" void kMediaFree(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
extern "C" unsigned kUi() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned kTick() __asm__("_Z12GetTickCountv");
extern "C" void kMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" void kVol(void*, int, int, int, int, int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" unsigned kBcd(void*, std::uint8_t) __asm__("_ZN17CCanChryslerOther8BcdToDecEh");
extern "C" void kTwoBit(void*, std::uint32_t*, std::uint8_t,
                        std::uint8_t) __asm__("_ZN15CCanZTClound10011Get2BitDataERihh");
extern "C" void kNeTemp(void*, int) __asm__("_ZN10CCanNeZaFl8Temp2StrEi");
namespace {
std::uint8_t bmwState, neMode, neWarn, neWarn2, neUds1, neUds2;
void send(void* s, unsigned c, std::uint8_t* p, unsigned n) {
    auto t = *static_cast<std::uintptr_t*>(s);
    auto f = *reinterpret_cast<std::uintptr_t*>(t + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, std::uint8_t*, unsigned)>(f)(s, c, p, n);
}
std::int32_t negbit(std::uint8_t x, unsigned b) {
    return std::int32_t((x >> b) & 1);
}
void infoRzc(void* s, std::uint8_t* p, unsigned timer, bool byteTimer) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    auto* sw = static_cast<std::int32_t*>(s);
    switch (p[0]) {
    case 1:
        if (!(p[1] & 0x18)) {
            if (byteTimer) {
                if (!b[timer])
                    b[timer] = 10;
            } else if (!w[timer])
                w[timer] = 10;
            return;
        }
        if (byteTimer)
            b[timer] = 0;
        else
            w[timer] = 0;
        w[5] = w[6] = 1;
        sw[0x1a] = std::int32_t((p[1] >> 3) & 1);
        sw[0x19] = std::int32_t((p[1] >> 4) & 1);
        if (sw[0x1a] && sw[0x19]) {
            w[0x22] = 1;
            w[0x19] = w[0x1a] = 0;
        } else
            w[0x22] = 0;
        return;
    case 3:
        w[5] = w[6] = 1;
        w[10] = (unsigned(p[1]) + (unsigned(p[2]) << 8)) / 100;
        w[9] = p[5];
        return;
    case 4: {
        int n = sw[0x3bf];
        w[5] = w[6] = 1;
        w[0x16] =
            n >= 4 ? (unsigned(p[1]) | (unsigned(p[2]) << 8) | (unsigned(p[3]) << 16)) : 0xffffffu;
        unsigned v = unsigned(p[4]) | (unsigned(p[5]) << 8);
        w[0x15] = (v != 0xffff && n >= 6) ? v / 10 : 0xffffffu;
        v = unsigned(p[6]) | (unsigned(p[7]) << 8) | (unsigned(p[8]) << 16);
        w[0x30] = (v != 0xffffff && n >= 9) ? v / 10 : 0xffffffu;
        v = unsigned(p[9]) | (unsigned(p[10]) << 8) | (unsigned(p[11]) << 16);
        w[0x31] = (v != 0xffffff && n >= 12) ? v / 10 : 0xffffffu;
        return;
    }
    case 6:
        w[5] = w[6] = 1;
        sw[0x1b] = 1 - std::int32_t((p[1] >> 5) & 1);
        sw[0x2c] = 1 - std::int32_t((p[1] >> 4) & 1);
        w[0x1f] = p[1] & 1;
        return;
    case 10:
        w[5] = w[6] = 1;
        sw[0xb] = std::int32_t(unsigned(p[1]) | (unsigned(p[2]) << 8)) >> 2;
        return;
    default:
        return;
    }
}
} // namespace
extern "C" bool profile_CSimpleFile_Open(void* s, const char*, unsigned, unsigned) {
    return *static_cast<std::int32_t*>(s) != -1;
}
extern "C" bool profile_CCom_IsOpened(void* s) {
    return *static_cast<std::int32_t*>(s) != -1;
}
extern "C" void profile_CCanHondaDARzc_DealInfoRzc(void* s, std::uint8_t* p) {
    infoRzc(s, p, 0x4dc, false);
}
extern "C" void profile_CCanBencRzc_DealInfoRzc(void* s, std::uint8_t* p) {
    infoRzc(s, p, 0xfc4, true);
}
extern "C" void profile_CCanGeelyEC7_DealInfoRzc(void* s, std::uint8_t* p) {
    infoRzc(s, p, 0x3fd, false);
}
extern "C" void profile_CCanChryslerOther_DealConsump(void* s, std::uint8_t* p) {
    auto* w = static_cast<std::uint32_t*>(s);
    switch (p[0]) {
    case 1:
        w[0x3c6] = w[0x3c7] = 1;
        w[0x3c8] = (unsigned(p[1]) << 8) | p[2];
        break;
    case 2:
        w[0x3c9] = w[0x3ca] = 1;
        if (p[1] == 0xff && p[2] == 0xff) {
            w[0x3cb] = w[0x3cc] = 0xff;
        } else {
            w[0x3cb] = kBcd(s, p[1]);
            w[0x3cc] = kBcd(s, p[2]);
        }
        break;
    case 3:
        w[0x3cf] = w[0x3d0] = 1;
        if (p[1] == 0xff && p[2] == 0xff) {
            w[0x3d1] = w[0x3d2] = 0xff;
        } else {
            w[0x3d1] = kBcd(s, p[1]);
            w[0x3d2] = kBcd(s, p[2]);
        }
        break;
    case 4:
        w[0x3d5] = w[0x3d6] = 1;
        w[0x3d7] = (unsigned(p[1]) << 8) | p[2];
        break;
    case 5:
        w[0x3d8] = w[0x3d9] = 1;
        w[0x3da] = (unsigned(p[1]) << 16) | (unsigned(p[2]) << 8) | p[3];
        break;
    case 6:
        w[0x3db] = w[0x3dc] = 1;
        w[0x3dd] = p[1];
        w[0x3de] = p[2];
        w[0x3df] = p[3];
        break;
    case 7:
        w[0x3e1] = w[0x3e2] = 1;
        if (p[1] == 0xff && p[2] == 0xff) {
            w[0x3e3] = w[0x3e4] = 0xff;
        } else {
            w[0x3e3] = kBcd(s, p[1]);
            w[0x3e4] = kBcd(s, p[2]);
        }
        break;
    case 8:
        w[999] = w[1000] = 1;
        w[0x3e9] = (unsigned(p[1]) << 8) | p[2];
        break;
    case 9:
        w[0x3ea] = w[0x3eb] = 1;
        w[0x3ec] = (unsigned(p[1]) << 16) | (unsigned(p[2]) << 8) | p[3];
        break;
    case 10:
        w[0x3ed] = w[0x3ee] = 1;
        w[0x3ef] = p[1];
        w[0x3f0] = p[2];
        w[0x3f1] = p[3];
        break;
    }
}
extern "C" void profile_CCanBmwRzc_Deal_CarStatus(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    auto* sw = static_cast<std::int32_t*>(s);
    w[5] = w[6] = 1;
    if (p[0] == 1) {
        sw[0x1b] = 1 - (p[1] >> 7);
        sw[0x2c] = 1 - ((p[1] >> 6) & 1);
        b[0x438] = b[0x439] = 1;
        w[0x1f] = (p[1] >> 5) & 1;
        b[0x43e] = (p[1] >> 4) & 1;
        b[0x43d] = (p[1] >> 3) & 1;
        b[0x43c] = (p[1] >> 2) & 1;
        b[0x43b] = (p[1] >> 1) & 1;
        b[0x43a] = p[1] & 1;
        std::uint8_t v = p[1] & 31;
        if (bmwState != v) {
            bmwState = v;
            kGoto(s, 0x80);
        }
        return;
    }
    if (p[0] == 2) {
        sw[0xb] = (unsigned(p[1]) << 8) | p[2];
        w[10] = unsigned(double((unsigned(p[3]) << 8) | p[4]) * .01);
        sw[0x18] = (unsigned(p[5]) << 8) | p[6];
        std::int16_t t = std::int16_t((unsigned(p[7]) << 8) | p[8]);
        sw[0x4b] = t;
        sw[0x16] = (unsigned(p[9]) << 16) | (unsigned(p[10]) << 8) | p[11];
        w[0x26] = p[12];
        std::memset(b + 0x450, 0, 16);
        w[0x114] = w[0x115] = 1;
        sw[0x116] = (unsigned(t + 500) <= 0x4f6) ? t : -1000;
        return;
    }
    if (p[0] == 3) {
        b[0xf18] = b[0xf19] = 1;
        b[0xf1a] = p[1] >> 7;
        b[0xf1b] = (p[1] >> 6) & 1;
    } else if (p[0] == 0x11) {
        b[0xf1c] = b[0xf1d] = 1;
        b[0xf1e] = p[1] >> 6;
        b[0xf1f] = (p[1] >> 5) & 1;
        b[0xf20] = (p[1] >> 4) & 1;
        b[0xf21] = (p[1] >> 3) & 1;
        b[0xf22] = p[1] & 7;
    }
}
extern "C" void* profile_CCanHT_X7__DealPanKey(void* s, std::uint8_t k, std::uint8_t st) {
    auto* b = static_cast<std::uint8_t*>(s);
    if (k == 8) {
        if (st == 1)
            b[0xf6d] = 1;
        else if (st == 2) {
            if (b[0xf6d] != 0xff)
                ++b[0xf6d];
            if (std::uint8_t(b[0xf6d] - 15) < 0xf0) {
                b[0xf6d] = 0xff;
                kDirect(s, 0x10014);
            }
        }
        return nullptr;
    }
    if (st == 0) {
        std::uint8_t v = b[0xf6d];
        b[0xf6d] = 0;
        if (std::uint8_t(v - 1) <= 13)
            kDirect(s, 0x10000);
        else
            kVol(s, 7, 6, k, 0, k);
        return nullptr;
    }
    if (st != 1) {
        kVol(s, 7, 6, k, st == 2, k);
        return nullptr;
    }
    int v;
    unsigned q;
    switch (k) {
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
        q = kSubtype(s);
        v = q == 1 ? 0x10035 : 0x10055;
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
    case 9:
        q = kSubtype(s);
        v = q == 1 ? 0x10007 : 0x10047;
        break;
    case 10:
        q = kSubtype(s);
        v = q == 1 ? 0x10008 : 0x10023;
        break;
    case 11:
        q = kSubtype(s);
        v = q == 1 ? 0x10009 : 0x10035;
        break;
    case 12:
        q = kSubtype(s);
        v = q == 1 ? 0x1000a : 0x10003;
        break;
    case 13:
        q = kSubtype(s);
        v = q == 1 ? 0x1000b : 0x1001b;
        break;
    case 14:
        q = kSubtype(s);
        v = q == 1 ? 0x1000c : 0x10016;
        break;
    case 15:
        v = 0x10018;
        break;
    case 0x11:
        q = kUi();
        v = q == 1 ? 0x10007 : 0x1002c;
        break;
    case 0x12:
        v = 0x10008;
        break;
    case 0x13:
        q = kUi();
        v = q == 1 ? 0x10009 : 0x10041;
        break;
    case 0x14:
        q = kUi();
        v = q == 1 ? 0x1000a : 0x10042;
        break;
    case 0x15:
        v = 0x1000b;
        break;
    case 0x16:
        v = 0x1000c;
        break;
    default:
        return s;
    }
    return reinterpret_cast<void*>(std::uintptr_t(kDirect(s, v)));
}
extern "C" void profile_CCanBencRzc_SendMlHostInfo(void* s) {
    if (kSubtype(s) == 1 || kSubtype(s) == 2)
        return;
    if (kSubtype(s) == 3 || kTick() <= 799)
        return;
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    std::uint8_t p[34]{};
    static const std::uint8_t map[6] = {1, 2, 3, 3, 4, 5};
    switch (kUi()) {
    case 1:
        kRadio(s);
        p[0] = map[b[0xca8] & 7];
        if (b[0xca8] >= 4)
            std::sprintf(reinterpret_cast<char*>(p + 1), "%d Khz", w[0x32b]);
        else
            std::sprintf(reinterpret_cast<char*>(p + 1), "%.1f Mhz", double(w[0x32b]) / 100.);
        break;
    case 2:
        p[0] = 6;
        kMediaFree(b + 0x7b8);
        if (w[0x1f1])
            std::sprintf(reinterpret_cast<char*>(p + 1), "%02d:%02d", b[0x7c9], b[0x7ca]);
        else
            std::strcpy(reinterpret_cast<char*>(p + 1), "00:00");
        break;
    case 3:
        p[0] = 9;
        kMediaFree(b + 0x7b8);
        if (w[0x1f1])
            std::sprintf(reinterpret_cast<char*>(p + 1), "%02d:%02d", b[0x7c9], b[0x7ca]);
        else
            std::strcpy(reinterpret_cast<char*>(p + 1), "00:00");
        break;
    case 4:
        p[0] = 10;
        kMediaFree(b + 0x7b8);
        if (w[0x1f1])
            std::sprintf(reinterpret_cast<char*>(p + 1), "%02d:%02d", b[0x7c9], b[0x7ca]);
        else
            std::strcpy(reinterpret_cast<char*>(p + 1), "00:00");
        break;
    case 5:
        p[0] = 11;
        break;
    default:
        p[0] = 12;
        break;
    }
    send(s, 0xc4, p, 34);
}
extern "C" void profile_CCanMG_GS_DealCarSet1(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    std::memset(b + 0xf2e, 0, 0x2c);
    b[0xf2e] = b[0xf2f] = 1;
    b[0xf30] = p[0] >> 7;
    b[0xf31] = (p[0] >> 6) & 1;
    b[0xf32] = (p[0] >> 4) & 3;
    b[0xf36] = (p[0] >> 3) & 1;
    b[0xf37] = (p[0] >> 2) & 1;
    b[0xf3e] = (p[0] >> 1) & 1;
    b[0xf3d] = p[0] & 1;
    b[0xf33] = p[1] >> 7;
    b[0xf34] = (p[1] >> 5) & 3;
    b[0xf35] = (p[1] >> 3) & 3;
    b[0xf38] = p[2] >> 7;
    b[0xf39] = (p[2] >> 6) & 1;
    b[0xf3f] = (p[2] >> 5) & 1;
    b[0xf4c] = (p[2] >> 4) & 1;
    b[0xf3a] = p[3] >> 7;
    b[0xf3b] = p[4] >> 7;
    b[0xf4d] = (p[4] >> 6) & 1;
    b[0xf4e] = (p[4] >> 5) & 1;
    b[0xf3c] = p[5];
    b[0xf40] = p[6] >> 7;
    b[0xf41] = (p[6] >> 5) & 3;
    b[0xf42] = (p[6] >> 4) & 1;
    b[0xf43] = (p[6] >> 2) & 3;
    b[0xf44] = (p[6] >> 1) & 1;
    b[0xf50] = p[6] & 1;
    b[0xf45] = p[7] >> 7;
    b[0xf46] = (p[7] >> 6) & 1;
    b[0xf47] = (p[7] >> 4) & 3;
    b[0xf51] = (p[7] >> 3) & 1;
    b[0xf52] = (p[7] >> 2) & 1;
    b[0xf53] = (p[7] >> 1) & 1;
    b[0xf54] = p[7] & 1;
    b[0xf48] = p[8] >> 7;
    b[0xf49] = (p[8] >> 5) & 3;
    b[0xf4a] = (p[8] >> 3) & 3;
    b[0xf4f] = (p[8] >> 1) & 3;
    b[0xf4b] = p[9];
    b[0xf55] = p[10] >> 7;
    b[0xf56] = (p[10] >> 5) & 3;
    b[0xf57] = (p[10] >> 3) & 3;
    b[0xf58] = (p[10] >> 2) & 1;
    b[0xf59] = p[11];
}
extern "C" void profile_CCanKadjar_SendHost(void* s) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    std::uint8_t p[32]{};
    kBt(s);
    p[0] = 5;
    p[2] = 1;
    std::uint8_t bt = b[0xbd0];
    if (bt < 2) {
        if (std::memcmp(b + 0xfb8, p, 32)) {
            std::memcpy(b + 0xfb8, p, 32);
            send(s, 0xc0, p, 3);
            return;
        }
        std::memset(p, 0, 32);
        unsigned mode = kUi(), n = 8;
        if (mode >= 5) {
            if (mode == 5) {
                std::memset(p, 0xff, 32);
                p[0] = 11;
            } else if (mode == 0x11)
                p[0] = 0;
            else
                p[0] = 7;
        } else if (mode >= 2) {
            p[0] = mode == 2 ? 0x10 : 8;
            std::memset(p + 1, 0xff, 31);
            kMedia(s);
            if (b[0x7b8]) {
                if (w[0x1ef]) {
                    p[2] = b[0x7c2];
                    p[1] = b[0x7c3];
                    p[4] = b[0x7c0];
                    p[3] = b[0x7c1];
                }
                if (w[0x1f1]) {
                    p[5] = b[0x7c8];
                    p[6] = b[0x7c9];
                    p[7] = b[0x7ca];
                }
            }
        } else if (mode == 1) {
            p[0] = 1;
            kRadio(s);
            p[1] = b[0xca8];
            if (p[1] >= 4)
                p[1] += 13;
            else if (p[1] != 3)
                ++p[1];
            p[2] = b[0xcac];
            p[3] = b[0xcad];
            p[4] = b[0xca9];
            n = 5;
        } else
            p[0] = 7;
        send(s, 0xc0, p, n);
        return;
    }
    if (bt == 3)
        p[1] = 3;
    else if (bt == 4)
        p[1] = 2;
    else if (bt == 2)
        p[1] = 1;
    unsigned len = std::strlen(reinterpret_cast<char*>(b + 0xbd8));
    if (len > 20)
        len = 20;
    for (unsigned i = 0; i < len; ++i)
        p[3 + i] = b[0xbd8 + i];
    std::memcpy(b + 0xfb8, p, 32);
    send(s, 0xc0, p, len + 3);
}
extern "C" void profile_CCanBenzVitoKx_DealIdriverKey(void* s, std::uint8_t k, std::uint8_t st) {
    if (st != 1) {
        kVol(s, 0x40, 0x41, k, st == 2, k);
        return;
    }
    int v;
    switch (k) {
    case 0xb:
    case 0x48:
        v = 0x10023;
        break;
    case 0xc:
    case 0x4d:
        v = 0x10029;
        break;
    case 0xd:
    case 0x42:
        v = 0x10043;
        break;
    case 0xe:
    case 0x43:
    case 0x4a:
        v = 0x10044;
        break;
    case 0xf:
    case 0x46:
        v = 0x10057;
        break;
    case 0x10:
        v = kUi() == 1 ? 0x10015 : 0x10016;
        break;
    case 0x11:
        kBt(s);
        v = static_cast<std::uint8_t*>(s)[0xbd0] > 1 ? 0x10003 : 0x1001b;
        break;
    case 0x12:
    case 0x23:
        v = 0x10014;
        break;
    case 0x13:
    case 0x21:
        v = 0x1003f;
        break;
    case 0x14:
    case 0x22:
        v = 0x1003e;
        break;
    case 0x1a:
        v = 0x10059;
        break;
    case 0x1b:
        v = 0x1005a;
        break;
    case 0x1c:
        v = 0x10055;
        break;
    case 0x1d:
    case 0x4c:
        v = 0x10047;
        break;
    case 0x1e:
    case 0x3c:
        v = 0x10003;
        break;
    case 0x1f:
    case 0x45:
        v = 0x1001b;
        break;
    case 0x20:
        v = 0x1001c;
        break;
    case 0x24:
        v = 0x10019;
        break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
        v = k + 0xffd6;
        break;
    case 0x3d:
        v = 0x10004;
        break;
    case 0x3e:
        v = 0x1001d;
        break;
    case 0x40:
        v = 0x10001;
        break;
    case 0x41:
        v = 0x10002;
        break;
    case 0x44:
        kMode(0x14);
        return;
    default:
        return;
    }
    kDirect(s, v);
}
extern "C" void profile_CCanObd_DealAdtInfo(void* s, std::uint8_t* p) {
    auto* w = static_cast<std::uint32_t*>(s);
    auto* sw = static_cast<std::int32_t*>(s);
    w[0x3ec] = w[0x3ed] = 1;
    w[0x3ef] = p[0] >> 7;
    sw[0x3f0] = negbit(p[0], 6);
    sw[0x3f1] = negbit(p[0], 5);
    sw[0x3f2] = negbit(p[0], 4);
    sw[0x3f3] = negbit(p[0], 3);
    sw[0x3f4] = negbit(p[0], 2);
    w[0x3f5] = (p[0] >> 1) & 1;
    w[0x3f6] = p[1] >> 7;
    w[0x3f8] = p[2] >> 7;
    w[0x3f9] = (p[2] >> 6) & 1;
    w[0x3fc] = p[3] >> 7;
    w[0x405] = p[4] >> 7;
    w[0x406] = (p[4] >> 6) & 1;
    w[0x407] = (p[4] >> 5) & 1;
    w[0x408] = (p[4] >> 4) & 1;
    w[0x409] = (p[4] >> 3) & 1;
    w[0x40a] = (p[4] >> 2) & 1;
    w[0x40b] = (p[5] >> 4) & 1;
    w[0x40c] = (p[5] >> 3) & 1;
    w[0x40d] = (p[5] >> 2) & 1;
    w[0x40e] = (p[5] >> 1) & 1;
    w[0x40f] = p[5] & 1;
    w[0x3fe] = p[6] >> 7;
    w[0x3ff] = (p[6] >> 6) & 1;
    w[0x410] = w[0x10b] = p[7] >> 7;
    w[0x401] = p[8] >> 7;
    sw[0x402] = negbit(p[8], 6);
    if (!sw[0x402]) {
        w[0x114] = w[0x115] = 1;
        w[0x116] = 0xfffffc18;
    }
    sw[0x403] = negbit(p[8], 5);
    w[0x3fa] = p[9] >> 7;
    sw[0x411] = negbit(p[9], 6);
    if (w[0x3ef] || sw[0x3f0] || sw[0x3f1] || sw[0x3f2] || sw[0x3f3] || sw[0x3f4] || w[0x3f5] ||
        w[0x3f6])
        w[0x3ee] = 1;
    if (w[0x3f8] || w[0x3f9] || w[0x3fa])
        w[0x3f7] = 1;
    if (w[0x3fc])
        w[0x3fb] = 1;
    if (w[0x3fe] || w[0x3ff])
        w[0x3fd] = 1;
    if (w[0x401] || sw[0x403])
        w[0x400] = 1;
    if (sw[0x411])
        w[0x404] = 1;
}
extern "C" void profile_CCanZTClound100_DealBmsDrvSta(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    w[0x3e2] = w[0x3e3] = 1;
    unsigned off[] = {0xf90, 0xf94, 0xf98, 0xf9c, 0xfa0, 0xfa4, 0xfa8,
                      0xfac, 0xfb0, 0xfb4, 0xfb8, 0xfbc, 0xfc0, 0xfc4};
    int val[] = {p[0] >> 6, p[0] >> 4, p[0] >> 2, p[0], p[1] >> 6, p[1] >> 4, p[1] >> 2,
                 p[2] >> 6, p[2] >> 4, p[2] >> 2, p[2], p[3] >> 4, p[3] >> 2, p[3]};
    std::uint8_t typ[] = {3, 2, 2, 1, 1, 3, 1, 2, 1, 1, 1, 2, 1, 1};
    for (unsigned i = 0; i < 14; ++i)
        kTwoBit(s, reinterpret_cast<std::uint32_t*>(b + off[i]), std::uint8_t(val[i]), typ[i]);
    w[0x434] = w[0x435] = 1;
    w[0x437] = 0;
    for (unsigned i = 0x3e4; i <= 0x3f1; ++i)
        if (w[i])
            ++w[0x437];
}
extern "C" void profile_CCanProscheOd_Deal_CarStatus(void* s, std::uint8_t* p) {
    auto* w = static_cast<std::uint32_t*>(s);
    unsigned x = p[0];
    if (x == 1) {
        w[0x406] = w[0x407] = 1;
        w[0x408] = p[1];
        w[5] = w[6] = 1;
        w[10] = p[1];
        return;
    }
    if (x == 2) {
        w[0x409] = w[0x40a] = 1;
        w[0x40b] = (unsigned(p[1]) << 8) | p[2];
        w[5] = w[6] = 1;
        w[0x15] = w[0x40b];
        return;
    }
    if (x == 3) {
        w[0x40c] = w[0x40d] = 1;
        w[0x40e] = (unsigned(p[1]) << 8) | p[2];
        w[5] = w[6] = 1;
        w[0xb] = w[0x40e];
        return;
    }
    if (x == 4) {
        w[0x3cd] = w[0x3ce] = 1;
        w[0x3cf] = (unsigned(p[1]) << 16) | (unsigned(p[2]) << 8) | p[3];
        return;
    }
    if (x >= 5 && x <= 20) {
        static const unsigned base[] = {0x3d6, 0x3d9, 0x3dc, 0x3df, 0x3e2, 0x3e5, 0x3e8, 0x3eb,
                                        0x3ee, 0x3f1, 0x3f4, 0x3f7, 0x3fa, 0x3fd, 0x400, 0x403};
        unsigned q = base[x - 5];
        w[q] = w[q + 1] = 1;
        w[q + 2] = p[1];
    }
}
extern "C" void profile_CCanInfinitiRzc_DealPanelKey(void* s, std::uint8_t k, std::uint8_t st) {
    int v;
    if (k == 9 || k == 0x74) {
        if (!st)
            return;
        v = 0x10059;
    } else if (k == 10 || k == 0x75) {
        if (!st)
            return;
        v = 0x1005a;
    } else if (k == 2) {
        if (!st)
            return;
        v = 0x10001;
    } else if (k == 3) {
        if (!st)
            return;
        v = 0x10002;
    } else {
        if (st != 1)
            return;
        switch (k) {
        case 1:
            v = 0x10012;
            break;
        case 4:
        case 0x41:
        case 0x5d:
            v = 0x1002d;
            break;
        case 5:
        case 0x42:
            v = 0x10040;
            break;
        case 6:
        case 0x66:
            v = 0x1003f;
            break;
        case 7:
        case 0x62:
            v = 0x1003e;
            break;
        case 8:
        case 0x50:
            v = 0x1001c;
            break;
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
            v = k + 0xfffc;
            break;
        case 0x40:
            v = 0x10017;
            break;
        case 0x43:
        case 0x54:
            v = 0x10015;
            break;
        case 0x44:
        case 0x4c:
            v = 0x10039;
            break;
        case 0x45:
        case 0x5c:
            v = 0x1001a;
            break;
        case 0x46:
            v = 0x1001f;
            break;
        case 0x47:
        case 0x72:
            v = 0x1001b;
            break;
        case 0x48:
            v = 0x10020;
            break;
        case 0x49:
        case 0x56:
            v = 0x10026;
            break;
        case 0x4a:
            v = 0x1004a;
            break;
        case 0x4b:
        case 0x4d:
            v = 0x10035;
            break;
        case 0x4e:
            v = 0x1004b;
            break;
        case 0x4f:
            v = 0x10054;
            break;
        case 0x51:
            v = 0x10019;
            break;
        case 0x52:
            v = 0x10016;
            break;
        case 0x53:
            v = 0x10018;
            break;
        case 0x55:
            v = 0x10041;
            break;
        case 0x57:
            v = 0x10003;
            break;
        case 0x58:
            v = 0x10055;
            break;
        case 0x59:
            v = 0x10034;
            break;
        case 0x5a:
            v = 0x10000;
            break;
        case 0x5b:
            v = 0x1004d;
            break;
        case 0x5f:
            kAc(s);
            return;
        case 0x60:
            v = 0x10043;
            break;
        case 100:
            v = 0x10044;
            break;
        case 0x70:
            v = 0x1003a;
            break;
        case 0x71:
            v = 0x10023;
            break;
        case 0x73:
            v = 0x10047;
            break;
        default:
            return;
        }
    }
    kDirect(s, v);
}
extern "C" void profile_CCan_Jiangling_DealCarFaultInfo(void* s, std::uint8_t* p) {
    auto* w = static_cast<std::uint32_t*>(s);
    auto* sw = static_cast<std::int32_t*>(s);
    w[0x3df] = w[0x3e0] = 1;
    int vals[29] = {
        p[0] >> 7,       (p[0] >> 5) & 1, (p[0] >> 3) & 1, (p[0] >> 2) & 1, (p[0] >> 1) & 1,
        p[0] & 1,        p[1] >> 7,       (p[1] >> 4) & 1, (p[1] >> 3) & 1, (p[1] >> 1) & 1,
        (p[2] >> 6) & 1, (p[2] >> 2) & 1, (p[2] >> 1) & 1, p[2] & 1,        (p[3] >> 5) & 1,
        (p[3] >> 4) & 1, p[4] >> 7,       (p[4] >> 6) & 1, (p[4] >> 3) & 1, (p[4] >> 2) & 1,
        (p[4] >> 1) & 1, p[5] >> 7,       (p[5] >> 6) & 1, (p[5] >> 5) & 1, (p[5] >> 4) & 1,
        (p[5] >> 3) & 1, (p[5] >> 2) & 1, (p[5] >> 1) & 1, p[5] & 1};
    for (unsigned i = 0; i < 29; ++i)
        w[0x3e1 + i] = vals[i];
    sw[0x3e2] = negbit(p[0], 5);
    sw[0x3e3] = negbit(p[0], 3);
    sw[0x3e4] = negbit(p[0], 2);
    sw[0x3e5] = negbit(p[0], 1);
    sw[1000] = negbit(p[1], 4);
    sw[0x3fb] = negbit(p[5], 2);
    sw[0x3fc] = negbit(p[5], 1);
    w[0x3fe] = w[0x3ff] = 1;
    unsigned n = 0;
    for (unsigned i = 0; i < 29; ++i)
        if (i != 9 && vals[i])
            ++n;
    w[0x401] = n;
}
extern "C" void profile_CCanMG_GS_DealCarSet4(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    b[0xfa2] = b[0xfa3] = 1;
    unsigned page = p[0], idx = p[1], off = 0;
    if (page >= 1 && page <= 3 && idx >= 1 && idx <= 4)
        off = 0xfa4 + (page - 1) * 4 + (idx - 1);
    else if (page == 4 && idx >= 1 && idx <= 4)
        off = 0xfb0 + idx - 1;
    else if (page == 4 && idx == 5)
        off = 0xfda;
    else if (page == 5 && idx >= 1 && idx <= 3)
        off = 0xfb4 + idx - 1;
    else if (page == 6 && idx >= 1 && idx <= 22)
        off = 0xfb7 + idx - 1;
    else if (page == 6 && idx == 23)
        off = 0xfe8;
    else if (page == 7 && idx == 1)
        off = 0xfcd;
    else if (page == 8 && idx == 1)
        off = 0xfce;
    else if (page == 9 && idx >= 1 && idx <= 6)
        off = 0xfcf + idx - 1;
    else if (page == 9 && idx == 7)
        off = 0xfe9;
    else if (page == 10 && idx == 1)
        off = 0xfd5;
    else if (page == 11 && idx >= 1 && idx <= 4)
        off = 0xfd6 + idx - 1;
    else if (page == 12) {
        b[0xfdb] = p[1];
        return;
    } else if (page == 13 && idx >= 1 && idx <= 12)
        off = 0xfdc + idx - 1;
    if (off)
        b[off] = p[2];
}
extern "C" void profile_CCanNeZaFl_DealInfo(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto* w = static_cast<std::uint32_t*>(s);
    unsigned cmd = unsigned(p[0]) | (unsigned(p[1]) << 8);
    if (cmd == 1) {
        std::memset(b + 0x184, 0, 0x158);
        w[0x61] = 1;
        w[0x62] = p[3] & 1;
        w[100] = (p[3] >> 1) & 1;
        w[0x88] = (p[3] >> 2) & 3;
        p[3] &= 0x1f;
        w[99] = p[4] & 1;
        w[0x67] = (p[4] >> 1) & 1;
        w[0x66] = (p[4] >> 2) & 1;
        w[0x6c] = (p[4] >> 3) & 1;
        w[0x69] = (p[4] >> 4) & 1;
        p[4] &= 0x1f;
        switch (p[5] & 15) {
        case 1:
            w[0x73] = 1;
            break;
        case 2:
            w[0x73] = w[0x74] = 1;
            break;
        case 3:
            w[0x74] = 1;
            break;
        case 4:
            w[0x74] = w[0x72] = 1;
            break;
        case 5:
            w[0x72] = 1;
            break;
        }
        w[0x75] = p[5] >> 4;
        w[0x77] = w[0x78] = p[6];
        kNeTemp(s, 1);
        kNeTemp(s, 0);
        w[0x89] = p[7];
        b[0xf4d] = b[0xf4e] = 1;
        w[0xa8] = p[8] >> 1;
        b[0xf4f] = p[8] >> 1;
        b[0xf50] = p[8] & 1;
        if (std::memcmp(b + 0xfce, p + 3, 5)) {
            std::memcpy(b + 0xfce, p + 3, 5);
            kAc(s);
        }
        return;
    }
    if (cmd == 2) {
        b[0xf18] = b[0xf19] = 1;
        b[0xf1a] = p[3] & 1;
        b[0xf1b] = (p[3] >> 1) & 1;
        b[0xf1c] = (p[3] >> 2) & 1;
        b[0xf1d] = (p[3] >> 3) & 3;
        b[0xf1e] = p[3] >> 5;
        b[0xf1f] = p[4] & 1;
        b[0xf20] = (p[4] >> 1) & 1;
        b[0xf21] = p[4] >> 2;
        b[0xf22] = p[5] & 1;
        b[0xf23] = (p[5] >> 1) & 7;
        b[0xf24] = (p[5] >> 4) & 1;
        b[0xf25] = (p[5] >> 5) & 1;
        b[0xf26] = (p[5] >> 6) & 1;
        b[0xf27] = p[6] & 1;
        b[0xf28] = (p[6] >> 1) & 3;
        b[0xf29] = (p[6] >> 3) & 3;
        b[0xf2a] = (p[6] >> 5) & 1;
        b[0xf2b] = (p[6] >> 6) & 1;
        b[0xf2c] = p[7] & 3;
        b[0xf2d] = (p[7] >> 2) & 3;
        b[0xf2f] = (p[7] >> 4) & 1;
        b[0xf30] = (p[7] >> 5) & 1;
        b[0xf31] = (p[7] >> 6) & 1;
        b[0xf88] = b[0xf89] = 1;
        b[0xf8a] = p[7] >> 7;
        b[0xf2e] = p[8];
        w[0x13] = p[8];
        b[0xf32] = p[9] & 3;
        b[0xf33] = (p[9] >> 2) & 7;
        b[0xf34] = p[9] >> 5;
        return;
    }
    if (cmd == 3) {
        b[0xf38] = b[0xf39] = 1;
        b[0xf3a] = p[3] & 3;
        b[0xf3b] = (p[3] >> 2) & 7;
        b[0xf3c] = p[3] >> 5;
        w[0x3d0] = unsigned(p[4]) | (unsigned(p[5]) << 8);
        b[0xf44] = p[6];
        b[0xf45] = p[7];
        unsigned v = p[8] & 3;
        b[0xf46] = v;
        b[0xf47] = (p[8] >> 2) & 3;
        if (neMode != v) {
            neMode = v;
            if (v)
                kGoto(s, 0xe3);
        }
        w[5] = w[6] = 1;
        w[0x1b] = (p[8] >> 4) & 3;
        w[0x2c] = p[8] >> 6;
        bool z = w[0x1b] == 2 && static_cast<std::int32_t*>(s)[10] >= 10;
        if (bool(neWarn) != z) {
            neWarn = z;
            if (z)
                kGoto(s, 0xe2);
        }
        b[0xf88] = b[0xf89] = 1;
        b[0xf99] = b[0xf3b];
        b[0xf98] = b[0xf3c];
        b[0xf9a] = b[0xf47];
        return;
    }
    if (cmd == 8) {
        w[10] = unsigned(p[4]) | (unsigned(p[3]) << 8);
        w[0x20] = p[5] & 15;
        bool z = w[10] && w[0x20] == 12;
        if (bool(neWarn2) != z) {
            neWarn2 = z;
            if (z)
                kGoto(s, 0xdb);
        }
        b[0x43e] = p[6] & 7;
        b[0x43f] = (p[6] >> 3) & 1;
        b[0xf54] = b[0xf55] = 1;
        b[0x438] = b[0x439] = 1;
        b[0xf84] = p[7] & 15;
        b[0x43b] = p[8] >> 6;
        b[0x43a] = (p[8] >> 4) & 3;
        b[0x43d] = (p[8] >> 2) & 3;
        b[0x43c] = p[8] & 3;
        b[0xf85] = p[9] & 31;
    }
}
extern "C" void profile_CCanNeZaFl_DealUdsInfo(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    b[0xf9b] = b[0xf9c] = 1;
    b[0xf9d] = p[0] & 1;
    b[0xf9e] = (p[0] >> 1) & 1;
    b[3999] = (p[0] >> 2) & 1;
    b[4000] = (p[0] >> 3) & 1;
    b[0xfa1] = (p[0] >> 4) & 1;
    b[0xfa2] = p[1] & 1;
    unsigned v = (p[1] >> 1) & 3;
    b[0xfa3] = b[0xf8d] = v;
    b[0xfa4] = (p[1] >> 5) & 1;
    if (neUds1 != v) {
        neUds1 = v;
        kGoto(s, 0xe6);
    }
    b[0xfa5] = p[2] & 3;
    b[0xfa6] = (p[2] >> 2) & 3;
    b[0xfa7] = (p[2] >> 4) & 3;
    b[0xfa8] = p[2] >> 6;
    b[0xfa9] = p[3] & 3;
    b[0xfaa] = (p[3] >> 2) & 3;
    b[0xfab] = (p[3] >> 4) & 1;
    b[0xfac] = (p[3] >> 5) & 1;
    b[0xfad] = (p[3] >> 6) & 1;
    b[0xfae] = p[3] >> 7;
    b[0xfaf] = p[4] & 1;
    b[0xfb0] = (p[4] >> 1) & 1;
    b[0xfb1] = (p[4] >> 2) & 1;
    b[0xfb2] = (p[4] >> 3) & 1;
    b[0xfb3] = (p[4] >> 4) & 7;
    b[0xfb4] = p[4] >> 7;
    b[0xfcd] = p[5] & 3;
    b[0xfb5] = (p[5] >> 2) & 3;
    b[0xfb6] = p[5] >> 4;
    b[0xf97] = (p[5] >> 2) & 3;
    b[0xfb8] = p[6] & 3;
    b[0xfcc] = (p[6] >> 2) & 3;
    unsigned wanted = (p[6] >> 4) & 7;
    unsigned stored = (p[6] >> 4) & 7;
    b[0xfb9] = stored;
    if (neUds2 != wanted) {
        neUds2 = stored;
        if (wanted == 1)
            kGoto(s, 0xe5);
        else if (wanted == 2)
            kGoto(s, 0xe4);
    }
    b[0xf90] = p[7] >> 5;
    b[0xfb7] = (p[8] >> 4) & 3;
    b[0xfcb] = p[8] >> 6;
    b[0xf93] = p[8] & 3;
    b[0xf94] = (p[8] >> 2) & 3;
    b[0xfba] = p[13] & 3;
    b[0xfbb] = (p[13] >> 2) & 1;
    b[0xfbc] = (p[13] >> 4) & 7;
    b[0xfbd] = p[13] >> 7;
    b[0xfbe] = p[14] & 7;
    b[0xfbf] = (p[14] >> 3) & 1;
    b[0xfc0] = (p[14] >> 4) & 7;
    b[0xfc1] = p[14] >> 7;
    b[0xfc2] = p[15] & 1;
    b[0xfc3] = (p[15] >> 1) & 7;
    b[0xfc4] = p[15] >> 4;
    b[0xfc5] = p[16] & 1;
    b[0xfc6] = (p[16] >> 1) & 7;
    b[0xfc7] = (p[16] >> 4) & 3;
    b[0xfc8] = p[16] >> 6;
    b[0xfc9] = p[17] & 7;
    b[0xfca] = (p[17] >> 3) & 15;
    b[0xf92] = p[14] >> 7;
    b[0xf8c] = p[17] >> 7;
    b[0xf88] = b[0xf89] = 1;
    b[0xf91] = b[0xfc0];
    b[0xf8b] = b[0xfad];
    b[0xf96] = b[0xfcd];
    b[0xf8e] = b[0xfa9];
    b[0xf8f] = b[0xfb3];
}
extern "C" void profile_CCanChrOthXbs_DealAdt(void* s, std::uint8_t* p) {
    auto* b = static_cast<std::uint8_t*>(s);
    auto W = [&](unsigned o, unsigned v) { *reinterpret_cast<std::uint32_t*>(b + o) = v; };
    W(0x12c0, 1);
    W(0x12c4, 1);
    W(0x13f0, negbit(p[0], 6));
    W(0x1414, negbit(p[0], 4));
    W(0x1410, (p[0] >> 2) & 1);
    W(0x1418, (p[0] >> 1) & 1);
    W(0x141c, p[0] & 1);
    W(0x147c, p[1] >> 7);
    W(0x1400, (p[1] >> 6) & 1);
    W(0x13d8, (p[1] >> 5) & 1);
    W(0x13dc, (p[1] >> 4) & 1);
    W(0x13f8, (p[1] >> 3) & 1);
    W(0x13fc, (p[1] >> 2) & 1);
    W(0x140c, p[1] & 1);
    W(0x13e8, (p[2] >> 6) & 1);
    W(0x1478, (p[2] >> 5) & 1);
    W(0x13f4, (p[2] >> 4) & 1);
    W(0x1408, (p[2] >> 2) & 1);
    W(0x1404, p[2] & 1);
    W(0x14c8, p[3] >> 7);
    W(0x14ac, (p[3] >> 6) & 1);
    W(0x14c4, p[4] >> 7);
    W(0x14cc, (p[4] >> 6) & 1);
    W(0x131c, (p[4] >> 4) & 1);
    W(0x1324, (p[4] >> 3) & 1);
    W(0x13d4, (p[4] >> 2) & 1);
    W(0x1330, (p[4] >> 1) & 1);
    W(0x132c, p[4] & 1);
    W(0x139c, (p[5] >> 4) & 1);
    W(0x1320, (p[5] >> 2) & 1);
    W(0x1398, p[5] & 1);
    W(0x14b8, (p[6] >> 4) & 1);
    W(0x14bc, p[6] & 1);
    W(0x1370, p[7] >> 7);
    W(0x137c, (p[7] >> 6) & 1);
    W(0x1380, (p[7] >> 5) & 1);
    W(0x1378, (p[7] >> 4) & 1);
    W(0x136c, (p[7] >> 3) & 1);
    W(0x1364, (p[7] >> 2) & 1);
    W(0x1358, (p[7] >> 1) & 1);
    W(0x1354, p[7] & 1);
    W(0x14d0, (p[8] >> 6) & 1);
    W(5000, negbit(p[8], 5));
    W(0x14c0, negbit(p[8], 2));
    W(0x13e4, (p[8] >> 1) & 1);
    W(0x13a0, p[8] & 1);
    W(0x1494, (p[9] >> 4) & 1);
    W(0x1490, (p[9] >> 3) & 1);
    W(0x148c, (p[9] >> 2) & 1);
    W(0x1488, (p[9] >> 1) & 1);
    W(0x1484, p[9] & 1);
    W(0x12e4, (p[10] >> 5) & 1);
    W(0x12e8, (p[10] >> 3) & 1);
    W(0x12dc, (p[10] >> 2) & 1);
    W(0x12e0, negbit(p[10], 1));
    W(0x12d8, p[10] & 1);
    W(0x12cc, p[11] & 1);
    if (negbit(p[0], 6) || negbit(p[0], 4) || ((p[0] >> 2) & 1) || ((p[0] >> 1) & 1) ||
        (p[0] & 1) || ((p[1] >> 6) & 1) || ((p[1] >> 5) & 1) || ((p[1] >> 4) & 1) ||
        ((p[1] >> 3) & 1) || ((p[1] >> 2) & 1) || (p[1] & 1) || ((p[2] >> 4) & 1) ||
        ((p[2] >> 2) & 1) || (p[2] & 1) || (p[3] >> 7))
        W(0x13ec, 1);
    if ((p[1] >> 7) || ((p[2] >> 5) & 1) || ((p[3] >> 6) & 1))
        W(0x1474, 1);
    if ((p[4] >> 7) || negbit(p[8], 2) || ((p[7] >> 6) & 1) || ((p[7] >> 5) & 1) ||
        ((p[7] >> 4) & 1) || ((p[7] >> 3) & 1) || ((p[7] >> 2) & 1) || ((p[7] >> 1) & 1) ||
        (p[7] & 1) || ((p[8] >> 6) & 1) || negbit(p[8], 5) || (p[7] >> 7))
        W(0x1350, 1);
    if (((p[4] >> 6) & 1) || ((p[4] >> 4) & 1) || ((p[4] >> 3) & 1) || ((p[4] >> 2) & 1) ||
        ((p[4] >> 1) & 1) || (p[4] & 1) || ((p[5] >> 2) & 1) || ((p[6] >> 4) & 1) || (p[6] & 1))
        W(0x1310, 1);
    if (((p[5] >> 4) & 1) || (p[5] & 1) || (p[8] & 1))
        W(0x1394, 1);
    if (((p[8] >> 1) & 1) || ((p[2] >> 6) & 1))
        W(0x13e0, 1);
    if (((p[9] >> 4) & 1) || ((p[9] >> 3) & 1) || ((p[9] >> 2) & 1) || ((p[9] >> 1) & 1) ||
        (p[9] & 1))
        W(0x1480, 1);
    if (((p[10] >> 5) & 1) || ((p[10] >> 3) & 1) || ((p[10] >> 2) & 1) || negbit(p[10], 1) ||
        (p[10] & 1))
        W(0x12d4, 1);
    if (p[11] & 1)
        W(0x12c8, 1);
    W(0x1464, 1);
    W(0x1468, 1);
    W(0x146c, 1);
    W(0x1470, 1);
}
extern "C" void profile_CCanCS75_dealSWKey(void* s, std::uint8_t k, std::uint8_t st) {
    auto* b = static_cast<std::uint8_t*>(s);
    if (!st) {
        if (std::uint8_t(b[0x1372] - 1) <= 0xfd) {
            int v;
            if (b[0x1373] == 2)
                v = 0x10002;
            else if (b[0x1373] == 6) {
                if ((kSubtype(s) != 5 && kSubtype(s) != 8) || (kBt(s), b[0xbd0] <= 1))
                    v = 0x10005;
                else
                    v = 0x10003;
            } else
                goto clear;
            kDirect(s, v);
        }
    clear:
        b[0x1372] = b[0x1373] = 0;
    }
    if (k == 0x21 || k == 0x22 || k == 0x24 || k == 0x25) {
        if (!st)
            return;
        static const int v[] = {0x10001, 0x10002, 0x10048, 0x10049};
        kDirect(s, v[k == 0x21 ? 0 : k == 0x22 ? 1 : k == 0x24 ? 2 : 3]);
    }
    if (st != 1)
        return;
    int v = 0;
    switch (k) {
    case 1:
        v = 0x10001;
        break;
    case 2:
        if (kSubtype(s) == 0x14) {
            b[0x1372] = 1;
            b[0x1373] = 2;
            v = 0;
        } else
            v = 0x10002;
        break;
    case 3: {
        bool special = kSubtype(s) == 1 || kSubtype(s) == 0xd || kSubtype(s) == 0xe ||
                       kSubtype(s) == 0xf || kSubtype(s) == 0x11 || kSubtype(s) == 0x13 ||
                       kSubtype(s) == 0x14;
        if (!special && kSubtype(s) != 0xb) {
            v = 0x10043;
            break;
        }
        kBt(s);
        v = b[0xbd0] >= 2 ? 0x10004 : (special ? 0x10043 : 0x10044);
        break;
    }
    case 4: {
        bool special = kSubtype(s) == 1 || kSubtype(s) == 0xd || kSubtype(s) == 0xe ||
                       kSubtype(s) == 0xf || kSubtype(s) == 0x11 || kSubtype(s) == 0x13 ||
                       kSubtype(s) == 0x14;
        if (!special && kSubtype(s) != 0xb) {
            v = 0x10044;
            break;
        }
        kBt(s);
        v = b[0xbd0] == 2 ? 0x10003 : (special ? 0x10044 : 0x10043);
        break;
    }
    case 5:
        if (kSubtype(s) == 5 || kSubtype(s) == 8) {
            kBt(s);
            v = b[0xbd0] >= 2 ? 0x10004 : 0x10000;
        } else
            v = 0x10000;
        break;
    case 6:
        if (!b[0x1372]) {
            b[0x1372] = 1;
            b[0x1373] = 6;
        }
        v = 0;
        break;
    case 7:
        if (kSubtype(s) == 4) {
            kBt(s);
            v = b[0xbd0] >= 2 ? 0x10003 : 0x10054;
        } else
            v = 0x10003;
        break;
    case 8:
        v = 0x10004;
        break;
    case 9:
        v = 0x10034;
        break;
    case 10:
        v = 0x10014;
        break;
    case 0x11:
        v = 0x10001;
        break;
    case 0x12:
        v = 0x10002;
        break;
    case 0x13:
        v = 0x10047;
        break;
    case 0x14:
        v = 0x10055;
        break;
    case 0x15:
        v = 0x10005;
        break;
    case 0x16:
        v = 0x10034;
        break;
    case 0x17:
        v = 0x10026;
        break;
    case 0x18:
        v = 0x10062;
        break;
    case 0x19:
        v = 0x1002d;
        break;
    case 0x1a:
        kBt(s);
        v = b[0xbd0] >= 2 ? 0x10003 : 0x10007;
        break;
    case 0x1b:
        kBt(s);
        v = b[0xbd0] >= 2 ? 0x10004 : 0x10008;
        break;
    case 0x1c:
        v = kUi() == 1 ? 0x10009 : 0x10042;
        break;
    case 0x1d:
        v = kUi() == 1 ? 0x1000a : 0x10041;
        break;
    case 0x1e:
        v = kUi() == 1 ? 0x1000b : 0x10061;
        break;
    case 0x1f:
        v = kUi() == 1 ? 0x1000c : 0x10042;
        break;
    case 0x23:
        v = 0x10005;
        break;
    case 0x26:
        v = 0x10043;
        break;
    case 0x27:
        v = 0x10044;
        break;
    case 0x28:
        v = 0x10035;
        break;
    case 0x29:
        v = 0x1001b;
        break;
    case 0x2a:
        v = 0x10039;
        break;
    case 0x2b:
        v = 0x10040;
        break;
    case 0x2c:
        v = 0x1002d;
        break;
    case 0x2d:
        v = 0x10003;
        break;
    case 0x2e:
        v = 0x10054;
        break;
    case 0x2f:
        v = 0x1001c;
        break;
    case 0x30:
        v = 0x10047;
        break;
    case 0x31:
        v = 0x1002c;
        break;
    case 0x32:
        v = 0x1002d;
        break;
    case 0x33:
        kAc(s);
        v = 0;
        break;
    case 0x88:
        v = 0x10054;
        break;
    default:
        v = 0;
        break;
    }
    kDirect(s, v);
}
