// Reconstructed CCan steering-wheel learning, key timing and periodic state machine.
#include "can59/abi/CCan.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
extern "C" int __android_log_print(int, const char*, const char*, ...);
unsigned GetCans(unsigned char);
void SetCans(unsigned char, unsigned char);
unsigned Can_GetFsCanTp();
extern "C" unsigned getBt(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned getMediaStatus(void*) __asm__("_Z18Can_GetMediaStatusR14CanMediaStatus");
extern "C" unsigned getRadio(void*) __asm__("_Z16Can_GetRadioInfoR12CanRadioInfo");
extern "C" unsigned getMedia(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
namespace {
std::uint32_t& word(CCan* self, unsigned offset) {
    return *reinterpret_cast<std::uint32_t*>(reinterpret_cast<unsigned char*>(self) + offset);
}
can59::CCanState& state(CCan* self) {
    return *reinterpret_cast<can59::CCanState*>(self);
}
} // namespace
// 0xc4e04, 0xc4e98, 0xc4f12; logging veneer resolved with Kuna separately.
void CCan::SwStudyCmd(int operation, int key) {
    if (operation == 0) {
        SetCans(6, 0x55);
        SetCans(7, 0xaa);
        SetCans(8, static_cast<unsigned char>(GetCanType()));
        SetCans(9, static_cast<unsigned char>(GetCanType() >> 8));
        for (unsigned index = 10; index < 26; ++index)
            SetCans(static_cast<unsigned char>(index), 0);
        word(this, 0x628) = 0xff;
        word(this, 0x624) = 0;
        word(this, 0xf14) = 0;
        __android_log_print(3, "[lgb]CanNative", "SwStudyInit, dele");
    } else if (operation == 1) {
        word(this, 0x628) = static_cast<unsigned>(key);
        word(this, 0xf14) = 50;
    } else if (operation == -1) {
        word(this, 0x628) = 0xff;
        word(this, 0xf14) = 0;
    }
}
void CCan::SwStudyInit() {
    word(this, 0x628) = 0xff;
    word(this, 0xf14) = 0;
    word(this, 0x624) = 0;
    const unsigned low = GetCans(8), high = GetCans(9);
    if (low + high * 256 == GetCanType() && GetCans(6) == 0x55 && GetCans(7) == 0xaa) {
        for (unsigned i = 0; i < 16; ++i)
            if (GetCans(static_cast<unsigned char>(10 + i)))
                word(this, 0x624) |= 1u << i;
    } else
        SwStudyCmd(0, 0);
}
void CCan::DealSwStudy() {
    auto& countdown = word(this, 0xf14);
    if (static_cast<std::int32_t>(countdown) >= 1 && --countdown == 0)
        word(this, 0x628) = 0xff;
}
// 0xc50a4. Keep the original read order and byte truncation of persistent indices.
unsigned CCan::SwStudying(int key, int event) {
    if (word(this, 0x628) != 0xff) {
        for (unsigned i = 10; i < 26; ++i)
            if (static_cast<unsigned>(key) == GetCans(static_cast<unsigned char>(i)) &&
                GetCans(static_cast<unsigned char>(i))) {
                SetCans(static_cast<unsigned char>(i), 0);
                break;
            }
        if (key <= 0)
            return 1;
        const unsigned low = GetCans(8), high = GetCans(9);
        if (low + high * 256 != GetCanType())
            SwStudyCmd(0, 0);
        SetCans(static_cast<unsigned char>(word(this, 0x628) + 10),
                static_cast<unsigned char>(key));
        word(this, 0x624) = 0;
        for (unsigned i = 0; i < 16; ++i)
            if (GetCans(static_cast<unsigned char>(10 + i)))
                word(this, 0x624) |= 1u << i;
        word(this, 0x628) = 0xff;
        return 1;
    }
    unsigned index = 0;
    for (; index < 16; ++index)
        if (static_cast<unsigned>(key) == GetCans(static_cast<unsigned char>(10 + index)) &&
            GetCans(static_cast<unsigned char>(10 + index)))
            break;
    if (index == 16)
        return 0;
    if (event != 1)
        return 1;
    __android_log_print(3, "[lgb]CanNative", "SwStudyInit,key i = %d", index);
    static constexpr unsigned mapping[16] = {0x10012, 0x10001, 0x10002, 0x1003f, 0x1003e, 0x10043,
                                             0x10044, 0x10000, 0x10005, 0x10003, 0x10004, 0x1002c,
                                             0x1001b, 0x10047, 0x10023, 0x10054};
    unsigned translated = mapping[index];
    if (index == 5 || index == 6) {
        GetBtInfo();
        if (reinterpret_cast<unsigned char*>(this)[0xbd0] >= 2)
            translated = index == 5 ? 0x10003 : 0x10004;
    }
    HandleKeyDirect(static_cast<int>(translated));
    return 1;
}
// 0xc5260, 0xc52be. The two release paths intentionally have different behavior.
void CCan::DealLongPressKeyS(int key, int match, int longKey, int shortKey, int event) {
    auto& count = word(this, 0xf00);
    if (key != match) {
        if (event == 0 && count - 1 <= 6)
            HandleKeyDirect(shortKey);
        count = 0;
        return;
    }
    if (event == 1)
        count = 1;
    else if (event != 2)
        count = 0;
    else if (static_cast<std::int32_t>(count) <= 7 && ++count == 8)
        HandleKeyDirect(longKey);
}
void CCan::DealLongPressKey(int key, int match, int longKey, int shortKey, int event) {
    auto& count = word(this, 0xf00);
    if (key != match) {
        count = 0;
        return;
    }
    if (event == 1)
        count = 1;
    else if (event == 2) {
        if (static_cast<std::int32_t>(count) <= 7 && ++count == 8)
            HandleKeyDirect(longKey);
    } else if (event != 0)
        count = 0;
    else if (count - 1 <= 6) {
        HandleKeyDirect(shortKey);
        count = 0;
    }
}
// 0xc531c. After five samples, repeat volume events on even-numbered samples.
void CCan::DealVolKey(int up, int down, int key, int active) {
    auto& count = word(this, 0xcd4);
    const unsigned direction = key == up ? 1 : key == down ? 2 : 0;
    if (!active || !direction) {
        count = 0;
        return;
    }
    ++count;
    if (count >= 6 && (count & 1) == 0)
        HandleKeyDirect(direction == 1 ? 0x10001 : 0x10002);
}
bool CCan::AccOffMode() {
    return static_cast<unsigned>(state(this).previousInputState) - 3 <= 1;
}
// 0xc539c. Virtual calls may mutate the object, so state is reread afterwards.
unsigned CCan::CanFunc(int inputState) {
    auto& s = state(this);
    if (s.previousInputState != inputState) {
        if (inputState == 0) {
            if (s.step == 1) {
                if (Can_GetFsCanTp() != 0xe && Can_GetFsCanTp() != 0x66)
                    Connect();
                else
                    Start();
            } else
                s.step = 0;
        } else if (inputState == 2 && static_cast<std::int32_t>(s.step) <= 1)
            s.step = 2;
        s.previousInputState = inputState;
    }
    switch (s.step) {
    case 0:
        if (s.startupCounter < 10)
            ++s.startupCounter;
        else {
            Start();
            s.pollCounter = 0;
            s.step = 1;
            __android_log_print(3, "[lgb]CanNative",
                                "###############Can Start, Type = %d###############", GetCanType());
            GetCanType();
            SwStudyInit();
        }
        break;
    case 1:
        ++s.pollCounter;
        PreHandleCanCmd();
        if (static_cast<std::int32_t>(s.pollCounter) > static_cast<std::int32_t>(s.pollThreshold)) {
            s.pollCounter = 0;
            if (!CheckIapSta())
                SendSourceInfo();
            DealSwStudy();
        }
        if (s.radarActive && s.radarLastSeen + 3500u < GetTickCount())
            s.radarActive = 0;
        break;
    case 2:
        __android_log_print(
            3, "[lgb]CanNative",
            "###############CAN_STEP_PRE_POWER_OFF, Can Stop, Type = %d###############",
            GetCanType());
        SendSourceInfo();
        s.step = 3;
        break;
    case 3:
        s.step = 4;
        __android_log_print(3, "[lgb]CanNative",
                            "###############CAN_STEP_OFFING, Can Stop, Type = %d###############",
                            GetCanType());
        Stop();
        break;
    case 4:
        __android_log_print(3, "[lgb]CanNative",
                            "############### CAN_STEP_OVER Type = %d###############", GetCanType());
        break;
    }
    return s.step - 2 < 2 ? 1 : 0xff;
}
unsigned CCan::GetBtInfo() {
    getBt(reinterpret_cast<unsigned char*>(this) + 0xbd0);
    return 1;
}
unsigned CCan::GetMediaStatus() {
    return getMediaStatus(reinterpret_cast<unsigned char*>(this) + 0xc9c);
}
unsigned CCan::GetRadioInfo() {
    return getRadio(reinterpret_cast<unsigned char*>(this) + 0xca8);
}
unsigned CCan::GetMediaInfo() {
    getMedia(reinterpret_cast<unsigned char*>(this) + 0x7b8);
    return 1;
}

// 0xc4fd2, 0xc4fdc, 0xc5384: these are intentionally minimal original bodies.
unsigned CCan::HandleKey(unsigned char, unsigned char) {
    word(this, 0x16c) = 1;
    return 0;
}
void CCan::DealFakeOn() {}
unsigned CCan::CurrenPower() {
    return static_cast<unsigned>(state(this).previousInputState);
}
