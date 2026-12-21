#pragma once
#include <cstdint>
struct CanUiVer {
    char szName[7];
};
static_assert(sizeof(CanUiVer) == 7);
unsigned Can_GetUiVer(CanUiVer& info);
unsigned Can_GetFad();
unsigned Can_GetBal();
unsigned Can_GetTre();
unsigned Can_GetMid();
unsigned Can_GetBass();
unsigned Can_DisableBalFad(unsigned char enabled);
unsigned Can_DisableTreBass(unsigned char enabled);
unsigned Can_ExdPopMuteClr();
unsigned Can_ExdPopMuteSet();
unsigned Can_GetDiscSta();
unsigned Can_SetEvcAmp();
unsigned Can_UpdateOutTemp();
unsigned Can_IsCamMode();
unsigned Can_GetGpsAngle();
unsigned Can_IsAvmCamMode();
unsigned Can_IsCarplayMode();
unsigned Can_MuteSet(unsigned char enabled);
unsigned Can_CoreVer();
unsigned Can_TimeFormat();
unsigned Can_SoToArmCmd(int command, int first, int second);
unsigned Can_SoToArmClock(int year, int month, int day, int hour, int minute, int second);
unsigned Can_SoSync(int value);
unsigned Can_DataCallBack(unsigned char* data, int length);
void TestCallBack();
