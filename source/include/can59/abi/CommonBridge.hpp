#pragma once
#include <cstdint>
// No fields of this opaque argument are accessed by the original function.
struct CanIpodInfo;
struct _SYSTEMTIME {
    std::uint16_t year, month, dayOfWeek, day, hour, minute, second, milliseconds;
};
static_assert(sizeof(_SYSTEMTIME) == 16);
void GetLocalTime(_SYSTEMTIME*);
unsigned Can_GetIpodInfo(CanIpodInfo&);
unsigned Can_GetRadioCurFreqStr(char*);
unsigned Can_McuSendXKey(unsigned char);
unsigned Can_VolSet(unsigned char);
void Can_SendConfigData(unsigned char*, int);
bool Can_Is2EWithAck(int);
unsigned Can_IsAHaveAc();
void Can_SendClock();
unsigned Can_SendCan360Msg(unsigned char, unsigned char, unsigned char, unsigned char,
                           unsigned char, unsigned char, unsigned char, unsigned char);
unsigned Can_GetLang();
unsigned Can_SaveLang(int);
unsigned Can_IIc_1_SendOneByte(unsigned char, unsigned char, unsigned char);
