#include "can59/abi/SingletonProfilesChunkH.hpp"
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>

extern "C" std::uint32_t hTick() __asm__("_Z12GetTickCountv");
extern "C" std::uint32_t hSubtype(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" std::uint32_t hUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" std::uint32_t hMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" std::uint32_t hVol() __asm__("_Z10Can_GetVolv");
extern "C" std::uint32_t hBal() __asm__("_Z10Can_GetBalv");
extern "C" std::uint32_t hFad() __asm__("_Z10Can_GetFadv");
extern "C" std::uint32_t hLgb5() __asm__("_Z7GetLgb5v");
extern "C" void hDirect(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" void hVolKey(void*, int, int, int, int) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" void hGetBt(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void hBtInfo(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" void hRadio(void*) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" void hNavi(void*) __asm__("_Z15Can_GetNaviInfoR12Can_NaviInfo");
extern "C" void hCamera(void*, int) __asm__("_ZN11CCanHondaDA10CallRCamerEi");
extern "C" void hTwoBit(void*, std::uint32_t&, std::uint8_t,
                        std::uint8_t) __asm__("_ZN15CCanZTClound10011Get2BitDataERihh");
extern "C" void hHcEq(void*, std::uint8_t,
                      std::uint8_t) __asm__("_ZN14CCanHcBZCommon10SendEQDataEhh");
extern "C" void hHzEq(void*, std::uint8_t, std::uint8_t) __asm__("_ZN10CCanBenzHz10SendEQDataEhh");
extern "C" void hQuery(void*, std::uint8_t, std::uint8_t) __asm__("_ZN8CCanG2Ts5QueryEhh");
extern "C" std::uint32_t hUnicode(char*, char*, std::uint8_t) __asm__("_Z13UnicodeToUtf8PcS_h");

namespace {
std::uint32_t geelyBtTick, geelyCarTick, hondaCompassTick;
std::uint8_t geelyBtActive;
std::uint32_t hcVol = 0xff, hcBal = 0xff, hcFad = 0xff, hcTick, hcPending;
std::uint32_t hzVol = 0xff, hzBal = 0xff, hzFad = 0xff, hzTick, hzPending;
std::uint32_t touchX, touchY, touchState, touchStartX, touchStartY;
std::uint32_t& w(void* p, std::size_t o) {
    return *reinterpret_cast<std::uint32_t*>(static_cast<std::uint8_t*>(p) + o);
}
std::uint8_t& b(void* p, std::size_t o) {
    return *(static_cast<std::uint8_t*>(p) + o);
}
using Send = std::uint32_t (*)(void*, std::uint32_t, void*, std::uint32_t);
std::uint32_t send(void* self, std::uint32_t command, void* data, std::uint32_t size) {
    auto table = *reinterpret_cast<std::uintptr_t*>(self);
    return reinterpret_cast<Send>(*reinterpret_cast<std::uintptr_t*>(table + 0x2c))(self, command,
                                                                                    data, size);
}
void eq(void* self, std::uint32_t now, std::uint32_t vol, std::uint32_t bal, std::uint32_t fad,
        std::uint32_t& cv, std::uint32_t& cb, std::uint32_t& cf, std::uint32_t& tick,
        std::uint32_t& pending, void (*emit)(void*, std::uint8_t, std::uint8_t)) {
    if (cv != vol) {
        pending = 1;
        cv = vol;
        tick = now;
        emit(self, 1, vol);
    }
    if (cb != bal) {
        pending = 1;
        cb = bal;
        tick = now;
        emit(self, 4, bal);
    }
    if (cf != fad) {
        pending = 1;
        cf = fad;
        tick = now;
        emit(self, 5, fad);
    }
    if (pending && tick + 3000U < now) {
        pending = 0;
        emit(self, 0, 0);
    }
}
void charge(void* self, const std::uint8_t* p) {
    w(self, 0xf38) = w(self, 0xf3c) = 1;
    for (unsigned i = 0; i < 6; ++i)
        w(self, 0xf40 + i * 4) = std::uint32_t(p[i * 2]) + (std::uint32_t(p[i * 2 + 1]) << 8);
    const std::uint32_t low = p[12] & 7;
    w(self, 0xf58) = low;
    const std::uint32_t mode = (p[12] >> 3) & 3;
    w(self, 0xf5c) = mode;
    const std::uint32_t enabled = (p[12] >> 5) & 1;
    w(self, 0xf60) = enabled;
    const std::uint32_t bit6 = (p[12] >> 6) & 1;
    w(self, 0xf64) = bit6;
    const std::uint32_t bit7 = p[12] >> 7;
    w(self, 0xf68) = bit7;
    const std::uint32_t y0 = p[13] & 1;
    w(self, 0xf6c) = y0;
    const std::uint32_t y1 = (p[13] >> 1) & 1;
    w(self, 0xf70) = y1;
    const std::uint32_t y2 = (p[13] >> 2) & 1;
    w(self, 0xf74) = y2;
    const std::uint32_t y3 = (p[13] >> 3) & 1;
    w(self, 0xf78) = y3;
    std::uint32_t mask = bit6 ^ 1;
    if (!y0)
        mask |= 2;
    if (!y1)
        mask |= 4;
    if (!y2)
        mask |= 8;
    if (!y3)
        mask |= 16;
    if (!bit7)
        mask |= 32;
    w(self, 0xf7c) = mask;
    w(self, 0x138) = low;
    w(self, 0x14) = w(self, 0x18) = 1;
    w(self, 0x13c) = mask;
    if (!enabled)
        w(self, 0x138) = w(self, 0x13c) = 0xff;
}
} // namespace

extern "C" void profile_CCanSenova_DealSet2Info(void* self, std::uint8_t* p) {
    w(self, 0xf3c) = w(self, 0xf40) = 1;
    const unsigned c = p[0];
    if (c >= 2 && c <= 15)
        w(self, 0xf48 + (c - 2) * 4) = p[1];
    else if (c == 16) {
        w(self, 0xf80) = p[1];
        w(self, 0xf84) = p[2];
        w(self, 0xf88) = p[3];
    } else if (c == 17)
        w(self, 0xf8c) = p[1];
    else if (c == 18)
        w(self, 0xf90) = p[1];
}
extern "C" void profile_CCanGeelyEC7_SendBT(void* self) {
    const auto now = hTick();
    if (now < geelyBtTick + 1000U)
        return;
    geelyBtTick = now;
    std::uint8_t payload[20]{};
    std::uint8_t info[204]{};
    hBtInfo(info);
    const auto state = info[0];
    if (state >= 2) {
        geelyBtActive = 1;
        if (state == 2)
            payload[1] = 1;
        else if (state == 3)
            payload[1] = 2;
        else if (state == 4)
            payload[1] = 4;
    } else if (geelyBtActive) {
        geelyBtActive = 0;
        payload[1] = 5;
    } else
        payload[1] = state == 1 ? 0 : 6;
    if (state) {
        const auto seconds = *reinterpret_cast<std::int32_t*>(info + 0x48);
        payload[1] |= 0x10;
        payload[0] = std::uint8_t(0x40 | ((seconds * 4) / 5));
    }
    send(self, 0xc5, payload, 2);
}
extern "C" void profile_CCanBenzVitoKx_DealTouchInfo(void* self, std::uint8_t* p) {
    const std::uint32_t state = p[0];
    if (state) {
        touchX = (std::uint32_t(p[1]) << 8) | p[2];
        touchY = (std::uint32_t(p[3]) << 8) | p[4];
    }
    if (touchState == state)
        return;
    if (!touchState) {
        touchStartX = (std::uint32_t(p[1]) << 8) | p[2];
        touchStartY = (std::uint32_t(p[3]) << 8) | p[4];
        touchState = state;
        return;
    }
    if (state) {
        touchState = state;
        return;
    }
    const auto dx = std::int32_t(touchStartX - touchX);
    if (dx >= 11)
        hDirect(self, 0x1005a);
    else if (dx <= -11)
        hDirect(self, 0x10059);
    const auto dy = std::int32_t(touchStartY - touchY);
    if (dy >= 11)
        hDirect(self, 0x10064);
    else if (dy <= -11)
        hDirect(self, 0x10065);
    touchX = touchY = touchStartX = touchStartY = 0;
    touchState = state;
}
extern "C" void profile_CCanHcBZCommon_SendEQInfo(void* self) {
    const auto now = hTick(), vol = hVol(), bal = hBal(), fad = hFad();
    eq(self, now, vol, bal, fad, hcVol, hcBal, hcFad, hcTick, hcPending, hHcEq);
}
extern "C" void profile_CCanBenzHz_DealCmd(void* self, std::uint8_t key) {
    int value = 0;
    switch (key) {
    case 0x12:
    case 0x2d:
        value = 0x10044;
        break;
    case 0x13:
    case 0x2c:
        value = 0x10043;
        break;
    case 0x14:
        value = 0x10001;
        break;
    case 0x15:
        value = 0x10002;
        break;
    case 0x16:
    case 0x28:
        value = 0x10000;
        break;
    case 0x17:
        value = 0x10054;
        break;
    case 0x21:
        value = 0x10014;
        break;
    case 0x22:
        value = 0x1001b;
        break;
    case 0x23:
        value = 0x10047;
        break;
    case 0x24:
        value = 0x10023;
        break;
    case 0x25:
        value = 0x10005;
        break;
    case 0x26:
    case 0x51:
        value = 0x10004;
        break;
    case 0x27:
    case 0x2a:
    case 0x50:
        value = 0x10003;
        break;
    case 0x29:
        value = 0x10016;
        break;
    case 0x2b:
        value = 0x1001c;
        break;
    default:
        return;
    }
    hDirect(self, value);
}
extern "C" void profile_CCanBenzHz_SendEQInfo(void* self) {
    const auto now = hTick(), vol = hVol(), bal = hBal(), fad = hFad();
    eq(self, now, vol, bal, fad, hzVol, hzBal, hzFad, hzTick, hzPending, hHzEq);
}
extern "C" std::uint32_t profile_CCanHondaOldSysWc_SendCompassInfo(void* self) {
    const auto now = hTick();
    if (now < hondaCompassTick + 1000U)
        return 0;
    hondaCompassTick = now;
    hNavi(static_cast<std::uint8_t*>(self) + 0x7f0);
    std::uint8_t payload[26]{};
    const auto heading = w(self, 0x800);
    if (heading < 16 || heading > 345)
        payload[0] = 1;
    else if (heading <= 75)
        payload[0] = 2;
    else if (heading <= 105)
        payload[0] = 3;
    else if (heading <= 165)
        payload[0] = 4;
    else if (heading <= 195)
        payload[0] = 5;
    else if (heading <= 255)
        payload[0] = 6;
    else if (heading <= 285)
        payload[0] = 7;
    else
        payload[0] = 8;
    return send(self, 0xb6, payload, 1);
}
extern "C" void profile_CCanZTClound100_DealCarCharge(void* self, std::uint8_t* p) {
    w(self, 0x1068) = w(self, 0x106c) = 1;
    hTwoBit(self, w(self, 0x1070), p[0] >> 6, 1);
    hTwoBit(self, w(self, 0x1074), p[0] >> 4, 1);
    hTwoBit(self, w(self, 0x1078), p[0] >> 2, 1);
    hTwoBit(self, w(self, 0x107c), p[0], 1);
    hTwoBit(self, w(self, 0x1080), p[1], 1);
    w(self, 0x1084) = p[2] | (p[3] << 8);
    w(self, 0x1088) = p[4] | (p[5] << 8);
    w(self, 0x108c) = p[6];
    w(self, 0x10d0) = w(self, 0x10d4) = 1;
    w(self, 0x10e0) = !!w(self, 0x1070) + !!w(self, 0x1074) + !!w(self, 0x1078) + !!w(self, 0x107c);
}
extern "C" void profile_CCanCS75_SendLcdDisp(void* self) {
    if (hSubtype(self) != 0x13)
        return;
    const auto now = hTick();
    if (now < w(self, 0x1380) + 300U)
        return;
    w(self, 0x1380) = now;
    std::uint8_t payload[8]{};
    switch (hUiMode()) {
    case 1:
        hRadio(self);
        payload[0] = 1;
        if (b(self, 0xca8) >= 3) {
            payload[1] = 3;
            if (b(self, 0xca8) == 3)
                w(self, 0xcac) /= 10;
        } else {
            payload[1] = 1;
            w(self, 0xcac) /= 10;
        }
        payload[3] = w(self, 0xcac);
        payload[2] = w(self, 0xcac) >> 8;
        payload[4] = b(self, 0xca9);
        break;
    case 2:
    case 4:
    case 5:
        payload[0] = 4;
        break;
    case 3:
        payload[0] = 3;
        break;
    default:
        payload[0] = 5;
    }
    payload[7] = hMute() ? 2 : 1;
    send(self, 0x75, payload, 8);
}
extern "C" void profile_CCanHondaDA_DealCameraSta(void* self, std::uint8_t* p) {
    w(self, 0x14) = w(self, 0x18) = 1;
    w(self, 0x68) = p[1] >> 7;
    w(self, 0x64) = (p[1] >> 2) & 1;
    const unsigned accepted[] = {2, 4, 7, 9, 10, 11, 12};
    bool ok = false;
    for (auto x : accepted)
        if (hSubtype(self) == x) {
            ok = true;
            break;
        }
    if (!ok)
        return;
    const unsigned bit6 = (p[1] >> 6) & 1U, bit7 = p[1] >> 7,
                   variant = (p[1] >> (b(self, 0x12dd) == 1 ? 3 : 2)) & 1U;
    if (bit6 != w(self, 0xfa4)) {
        if (bit6)
            hCamera(self, 0);
    } else if (hLgb5()) {
        if (w(self, 0xfa8) != variant)
            hCamera(self, variant ? 1 : 2);
    } else if (w(self, 0xfa0) != bit7)
        hCamera(self, bit7 ? 1 : 2);
    w(self, 0xfa0) = bit7;
    w(self, 0xf94) = w(self, 0xf98) = 1;
    w(self, 0xfa4) = bit6;
    w(self, 0xfa8) = variant;
}
extern "C" void profile_CCanG2Ts_Timer(void* self) {
    const auto state = w(self, 0xf60);
    if (state > 4)
        return;
    std::uint32_t seen = 0;
    switch (state) {
    case 0:
        seen = w(self, 0x350);
        break;
    case 1:
        seen = b(self, 0xf19);
        break;
    case 2:
        seen = b(self, 0xf31);
        break;
    case 3:
        seen = b(self, 0xf45);
        break;
    case 4:
        seen = b(self, 0xf4a);
        break;
    }
    if (!seen) {
        const std::uint8_t ids[] = {0x7f, 0x22, 0x23, 0x25, 0x26};
        hQuery(self, ids[state], 0);
        ++w(self, 0xf5c);
    }
    if (!seen && w(self, 0xf5c) <= 3)
        return;
    if (state == 4)
        w(self, 0xf60) = 0;
    else
        ++w(self, 0xf60);
    w(self, 0xf5c) = 0;
}
extern "C" std::uint32_t profile_CCanB50_2016__DealKey(void* self, std::uint8_t key,
                                                       std::uint8_t state) {
    if (state != 1) {
        hVolKey(self, 1, 2, key, state == 2);
        return 0;
    }
    int value;
    switch (key) {
    case 1:
        value = 0x10001;
        break;
    case 2:
        value = 0x10002;
        break;
    case 3:
        if (hSubtype(self) == 3) {
            hGetBt(self);
            value = b(self, 0xbd0) >= 2 ? 0x10003 : 0x10043;
        } else
            value = 0x10043;
        break;
    case 4:
        if (hSubtype(self) == 3) {
            hGetBt(self);
            value = b(self, 0xbd0) >= 2 ? 0x10004 : 0x10044;
        } else
            value = 0x10044;
        break;
    case 6:
        value = 0x10000;
        break;
    case 7:
        value = 0x10005;
        break;
    case 9:
        value = 0x10003;
        break;
    case 10:
        if (hSubtype(self) == 2) {
            hGetBt(self);
            value = b(self, 0xbd0) >= 2 ? 0x10004 : 0x10000;
        } else
            value = 0x10004;
        break;
    default:
        return 0;
    }
    hDirect(self, value);
    return 0;
}
extern "C" void profile_CCanBmwRzc_Deal_SWKey(void* self, std::uint8_t key, std::uint8_t state) {
    if (state != 1) {
        hVolKey(self, 1, 2, key, state == 2);
        return;
    }
    int value;
    switch (key) {
    case 1:
        value = 0x10001;
        break;
    case 2:
        value = 0x10002;
        break;
    case 3:
        value = 0x10043;
        break;
    case 4:
        value = 0x10044;
        break;
    case 5:
    case 9:
        value = 0x10003;
        break;
    case 6:
        value = 0x10000;
        break;
    case 7:
    case 0x27:
        value = 0x10005;
        break;
    case 8:
    case 0xb:
        value = 0x10054;
        break;
    case 10:
        value = 0x10004;
        break;
    case 0x16:
        value = 0x1002c;
        break;
    case 0x21:
        value = 0x10007;
        break;
    case 0x22:
        value = 0x10008;
        break;
    case 0x23:
        value = 0x10009;
        break;
    case 0x24:
        value = 0x1000a;
        break;
    case 0x25:
        value = 0x1000b;
        break;
    case 0x26:
        value = 0x1000c;
        break;
    case 0x28:
        value = 0x1001b;
        break;
    default:
        return;
    }
    hDirect(self, value);
}
extern "C" void profile_CCanGeelyEC7_SendCarType(void* self) {
    const auto now = hTick();
    if (now < geelyCarTick + 1000U)
        return;
    geelyCarTick = now;
    std::uint8_t p[2] = {0x70, 1};
    if (hSubtype(self) != 0) {
        if (hSubtype(self) == 4)
            p[1] = 0;
        else if (hSubtype(self) == 7)
            p[1] = 2;
        else if (hSubtype(self) == 6)
            p[1] = 3;
        else if (hSubtype(self) == 1)
            p[1] = 4;
        else {
            const auto s = hSubtype(self);
            if (s == 5)
                p[1] = s;
            else if (hSubtype(self) == 8)
                p[1] = 6;
            else if (hSubtype(self) == 9)
                p[1] = 7;
            else if (hSubtype(self) == 11)
                p[1] = 8;
            else if (hSubtype(self) == 12)
                p[1] = 9;
            else if (hSubtype(self) == 13)
                p[1] = 10;
            else if (hSubtype(self) == 14)
                p[1] = 11;
            else {
                if (hSubtype(self) < 15)
                    return;
                p[1] = hSubtype(self) - 3;
            }
        }
    }
    send(self, 0xee, p, 2);
}
extern "C" void profile_CCan_SGMW_Fl_DealChargeInfo(void* self, std::uint8_t* p) {
    charge(self, p);
}
extern "C" void profile_CCan_WanXiang_Fl_DealChargeInfo(void* self, std::uint8_t* p) {
    charge(self, p);
}
extern "C" std::uint32_t profile_CCanPorscheMrw_SendListInfo(void* self) {
    char text[52]{};
    std::uint32_t wide[7]{};
    const auto mode = hUiMode();
    if (mode == 1) {
        hRadio(self);
        static const char* names[] = {"\xa8\xe7\x94\xb5\xe6\xb1\xa0",
                                      "\xa8\xe7\x94\xb5\xe6\xb1\xa0",
                                      "\xa8\xe7\x94\xb5\xe6\xb1\xa0",
                                      "\xb6\xb3",
                                      "\xe6\xb1\xa0",
                                      "\xe6\xb1\xa0"};
        const auto band = b(self, 0xca8);
        if (band >= 4)
            std::sprintf(text, " %s %dKhz", names[band < 6 ? band : 0], int(w(self, 0xcac)));
        else
            std::sprintf(text, " %s %.2fMhz", names[band], double(w(self, 0xcac)) / 100.0);
    } else if ((mode == 3 || mode == 4) && w(self, 0xb44)) {
        std::uint8_t info[390]{};
        reinterpret_cast<void (*)(void*)>(w(self, 0xb44))(info);
        std::memcpy(wide, info, 4);
        std::memcpy(reinterpret_cast<std::uint8_t*>(wide) + 4, info + 4, 20);
        hUnicode(text, reinterpret_cast<char*>(wide), 0);
    }
    const bool changed = std::memcmp(static_cast<std::uint8_t*>(self) + 0xf60, text, 24) != 0;
    if (changed) {
        std::memcpy(static_cast<std::uint8_t*>(self) + 0xf60, text, 24);
        send(self, 0x91, text, 24);
    }
    return changed;
}
extern "C" void profile_CCanKrSeries_CarTypeDeal(void* self) {
    const auto now = hTick();
    if (now < w(self, 0x106c) + 1000U)
        return;
    w(self, 0x106c) = now;
    std::uint8_t p[2] = {0x20, 1};
    if (hSubtype(self) != 3) {
        if (hSubtype(self) == 4)
            p[1] = 0x81;
        else if (hSubtype(self) == 0x12)
            p[1] = 0x82;
        else if (hSubtype(self) == 0x13)
            p[1] = 0x83;
        else if (hSubtype(self) == 0x14)
            p[1] = 0x84;
        else if (hSubtype(self) == 0x1b)
            p[1] = 0x85;
        else if (hSubtype(self) == 0x1c)
            p[1] = 0x86;
        else if (hSubtype(self) == 9 || hSubtype(self) == 10)
            p[1] = 6;
        else if (hSubtype(self) == 11)
            p[1] = 7;
        else if (hSubtype(self) == 12)
            p[1] = 8;
        else if (hSubtype(self) == 13)
            p[1] = 9;
        else if (hSubtype(self) == 14)
            p[1] = 10;
        else if (hSubtype(self) == 15)
            p[1] = 11;
        else if (hSubtype(self) == 16)
            p[1] = 12;
        else if (hSubtype(self) == 17)
            p[1] = 13;
        else {
            if (hSubtype(self) < 5)
                return;
            if (hSubtype(self) >= 0x15)
                p[1] = hSubtype(self) - 7;
            else
                p[1] = hSubtype(self) - 3;
        }
    }
    send(self, 0xee, p, 2);
}
