#include "can59/abi/CCan.hpp"
#include "can59/abi/Runtime.hpp"
#include <algorithm>
#include <cstring>
extern "C" int __android_log_print(int, const char*, const char*, ...);
namespace {
unsigned char* bytes(CCan* self) {
    return reinterpret_cast<unsigned char*>(self);
}
unsigned word(CCan* self, unsigned offset) {
    unsigned value;
    std::memcpy(&value, bytes(self) + offset, 4);
    return value;
}
void word(CCan* self, unsigned offset, unsigned value) {
    std::memcpy(bytes(self) + offset, &value, 4);
}
void updated(CCan* self, unsigned offset) {
    bytes(self)[offset] = 1;
    bytes(self)[offset + 1] = 1;
}
} // namespace
// 0xc4b66. JNI refresh happens only after monotonic time reaches 1001ms.
bool CCan::CheckIapSta() {
    CanIapInfo info;
    std::memcpy(&info, bytes(this) + 0xf04, sizeof info);
    if (GetTickCount() >= 1001u) {
        Can_GetIapInfo(info);
        std::memcpy(bytes(this) + 0xf04, &info, sizeof info);
    }
    return info.state >= 1;
}
// 0xc4b8c. Incoming update-status formats; no firmware writes occur here.
unsigned CCan::DealIapCmd(unsigned char* frame) {
    if (!CheckIapSta())
        return 0;
    auto type = word(this, 0xf04);
    __android_log_print(3, "[lgb]CanNative", "m_IapUpt, m_IapInfo.Type = %d", type);
    switch (type) {
    case 1:
    case 2:
        if (frame[1] != 0x77)
            return 1;
        updated(this, 0x600);
        word(this, 0x604, frame[3] + unsigned(frame[4]) * 256u);
        __android_log_print(3, "[lgb]CanNative", "m_IapUpt, m_IapData.Sta = %d", word(this, 0x604));
        return 1;
    case 3:
        switch (frame[1]) {
        case 0xe2:
        case 0xeb:
            updated(this, 0x600);
            word(this, 0x604, frame[3]);
            break;
        case 0xe4:
        case 0xed:
            updated(this, 0x608);
            word(this, 0x60c, unsigned(frame[3]) * 256 + frame[4]);
            break;
        default:
            return 1;
        }
        bytes(this)[0x610] = (frame[1] == 0xe2 || frame[1] == 0xe4) ? 1 : 0;
        return 1;
    case 4:
        if (frame[1] != 0x69)
            return 1;
        switch (frame[3]) {
        case 1:
            if (frame[4] == 0x5e && frame[5] == 0x6a && frame[6] == 0xea && frame[7] == 0x87) {
                updated(this, 0x62c);
                word(this, 0x630, frame[3]);
            }
            break;
        case 2:
            updated(this, 0x634);
            word(this, 0x638, frame[4]);
            word(this, 0x63c, unsigned(frame[5]) * 65536 + unsigned(frame[6]) * 256 + frame[7]);
            break;
        case 0x81:
            updated(this, 0x640);
            word(this, 0x644, frame[3]);
            break;
        case 0x82:
            updated(this, 0x648);
            word(this, 0x64c, frame[3]);
            break;
        case 0x83:
            updated(this, 0x650);
            word(this, 0x654, frame[4]);
            break;
        case 0x84:
            updated(this, 0x658);
            for (unsigned i = 0; i < 4; ++i)
                word(this, 0x65c + 4 * i, frame[3 + i]);
            break;
        case 0x85:
            updated(this, 0x66c);
            word(this, 0x670, frame[3]);
            break;
        case 0x86:
        case 0x87: {
            const unsigned offset = frame[3] == 0x86 ? 0x674 : 0x696;
            std::memset(bytes(this) + offset + 2, 0, 32);
            updated(this, offset);
            // Valid strings fit in 32 bytes. Preserve zero-length handling;
            // deliberately bound malformed overlength strings to their storage.
            if (frame[2] > 1)
                std::memcpy(bytes(this) + offset + 2, frame + 4,
                            std::min<unsigned>(frame[2] - 1, 32));
            break;
        }
        default:
            break;
        }
        return 1;
    default:
        return 0;
    }
}
unsigned CCan::IsRadioWin() {
    auto callback = word(this, 0xb3c);
    return callback ? reinterpret_cast<unsigned (*)(unsigned)>(callback)(0) : 0;
}
unsigned CCan::IsDevExist(int device) {
    auto callback = word(this, 0xb40);
    return callback ? reinterpret_cast<unsigned (*)(int)>(callback)(device) : 0;
}
unsigned CCan::SimuData(void* data, unsigned size) {
    if (reinterpret_cast<std::uintptr_t>(data) <= 1 || !size)
        return 0;
    auto count = Can_GetMsgNum();
    if (count >= Can_GetMaxMsgNum())
        return 0;
    // A receive slot is 80 bytes. Overlength injection is rejected explicitly.
    if (size > 80)
        return 0;
    std::memcpy(Can_GetMsg(count), data, size);
    Can_MsgNumAddOne();
    return 0;
}
void CCan::SendPresetMsg(unsigned char kind, unsigned char command, unsigned char* data,
                         unsigned char size, unsigned char option) {
    unsigned char buffer[256]{};
    unsigned length = sizeof buffer;
    MakeCmd(command, data, size, buffer, &length);
    Can_SendPresetMsg(kind, buffer, static_cast<unsigned char>(length), option);
}
