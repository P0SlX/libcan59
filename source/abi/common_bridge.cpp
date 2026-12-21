// Reconstructed from Kuna and full Thumb bodies in evidence/common-bridge.asm.
#include "can59/abi/CommonBridge.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
extern "C" {
extern unsigned char ftsetting[];
extern std::uint32_t can_type_table[441][4];
int __android_log_print(int, const char*, const char*, ...);
void c_SendCanMsgConfig(unsigned char*, int);
void c_SendClock(unsigned char, unsigned char, unsigned char);
unsigned c_SendCan360Msg(unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
                         unsigned char, unsigned char, unsigned char);
unsigned c_GetCarLang();
void c_SetCarLang(int);
unsigned c_IIc_1_SendOneByte(unsigned short, unsigned char, unsigned char);
}
// Original BSS 0x25ae7c: separate from every profile's time cache.
std::uint32_t lastClockTick_25ae7c = 0;

// These four original bodies consist solely of MOVS R0,#1; BX LR.
// They do not access the argument or contact the hardware/JNI layer.
unsigned Can_GetIpodInfo(CanIpodInfo&) {
    return 1;
}
unsigned Can_GetRadioCurFreqStr(char*) {
    return 1;
}
unsigned Can_McuSendXKey(unsigned char) {
    return 1;
}
unsigned Can_VolSet(unsigned char) {
    return 1;
}

void Can_SendConfigData(unsigned char* data, int count) {
    c_SendCanMsgConfig(data, count);
    __android_log_print(3, "[lgb]CanNative", "Can_SendConfigData, total = %d", count);
    for (int index = 0; index < count; ++index) {
        __android_log_print(3, "[lgb]CanNative", "Config %d = 0x%x,  %d", index,
                            static_cast<unsigned>(data[0]), static_cast<unsigned>(data[1]));
        data += 2;
    }
}
bool Can_Is2EWithAck(int type) {
    // The binary performs a signed upper-bound check, without a lower bound.
    // Negative indices are outside the defined table domain; no guard is invented.
    if (type > static_cast<std::int32_t>(can_type_table[0][0]))
        return false;
    return can_type_table[type][0] == 1 && can_type_table[type][1] == 0x2e;
}
unsigned Can_IsAHaveAc() {
    std::uint32_t type;
    std::memcpy(&type, ftsetting + 0xa24, sizeof type);
    return type && type <= can_type_table[0][0] ? can_type_table[type][2] : 0;
}
void Can_SendClock() {
    const auto tick = GetTickCount();
    // Preserve unsigned addition/comparison, including the wraparound behavior.
    if (tick <= lastClockTick_25ae7c + 1000u)
        return;
    lastClockTick_25ae7c = tick;
    _SYSTEMTIME time;
    GetLocalTime(&time);
    c_SendClock(static_cast<unsigned char>(time.hour), static_cast<unsigned char>(time.minute), 0);
}
unsigned Can_SendCan360Msg(unsigned char a, unsigned char b, unsigned char c, unsigned char d,
                           unsigned char e, unsigned char f, unsigned char g, unsigned char h) {
    return c_SendCan360Msg(a, b, c, d, e, f, g, h);
}
unsigned Can_GetLang() {
    const unsigned language = c_GetCarLang();
    __android_log_print(3, "[lgb]CanNative", "Can_GetLang lang = %d", static_cast<int>(language));
    return language;
}
unsigned Can_SaveLang(int language) {
    __android_log_print(3, "[lgb]CanNative", "Can_SaveLang lang = %d", language);
    c_SetCarLang(language);
    return 0;
}
unsigned Can_IIc_1_SendOneByte(unsigned char address, unsigned char reg, unsigned char value) {
    return c_IIc_1_SendOneByte(address, reg, value);
}
