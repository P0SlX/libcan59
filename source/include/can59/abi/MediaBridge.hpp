#pragma once
#include <cstddef>
#include <cstdint>
struct CanBTInfo {
    std::uint8_t State, padding[3];
    std::uint32_t ActiveTime;
    char szNo[32], szPhone[32];
    std::uint32_t BatV;
    std::uint16_t sName[32], sCallName[32];
};
struct CanMediaStatus {
    std::uint32_t PlaySta, fgRnd, fgRpt;
};
struct CanRadioInfo {
    std::uint8_t Band, MemNo, fgStRead, padding;
    std::uint32_t CurFreq, MemFreq[6];
};
struct Can_MediaInfo {
    std::uint8_t Avalid, MediaType, padding[2];
    std::uint32_t fgNumAvalid;
    std::uint16_t CurNum, TotalNum;
    std::uint32_t fgTimeAvalid;
    std::uint8_t CurHour, CurMin, CurSec, TotalHour, TotalMin, TotalSec, padding16[2];
    std::uint32_t CurTime, TotalTime, fgPause, fgLoading;
    std::uint8_t reserved[16];
};
static_assert(sizeof(CanBTInfo) == 0xcc && offsetof(CanBTInfo, sCallName) == 0x8c);
static_assert(sizeof(CanRadioInfo) == 0x20 && sizeof(CanMediaStatus) == 0xc);
static_assert(sizeof(Can_MediaInfo) == 0x38 && offsetof(Can_MediaInfo, fgLoading) == 0x24);
unsigned Can_GetBtInfo(CanBTInfo&);
unsigned Can_GetMediaStatus(CanMediaStatus&);
unsigned Can_GetRadioInfo(CanRadioInfo&);
unsigned Can_GetMediaInfo(Can_MediaInfo&);
unsigned GetCans(unsigned char);
void SetCans(unsigned char, unsigned char);
unsigned Can_GetFsCanTp();
void Can_SetFsTp(int);
unsigned Can_TurnToMode(int);
void Can_SendHeadAck(int);
struct CAN_Rds {
    std::uint8_t fgAvalid, AfState, fgTa, fgTp, fgStRead, fgStSet, fgEon, fgTaAlarm;
};
struct Can_NaviInfo {
    std::uint32_t Avalid, Sta, MsgC, DestDisDw, GpsAngle, MsgDis, DestDis, RoadDirInfo, Para,
        cPara[8], Speed, DestTime, LastTime;
    char sRoadName[65], sNextRoadName[65];
    std::uint8_t paddingD2[2];
    std::uint32_t MsgDisM, DestDisM, TurnIcon, HeightAbovesealevel;
    char sDestinationName[65];
    std::uint8_t padding125[3];
};
static_assert(sizeof(CAN_Rds) == 8 && sizeof(Can_NaviInfo) == 0x128);
static_assert(offsetof(Can_NaviInfo, cPara) + 7 * 4 == 0x40 &&
              offsetof(Can_NaviInfo, sNextRoadName) == 0x91 &&
              offsetof(Can_NaviInfo, MsgDisM) == 0xd4);
unsigned Can_GetRdsInfo(CAN_Rds&);
unsigned Can_GetNaviInfo(Can_NaviInfo&);
unsigned Can_GetModeDirect();
unsigned Can_GetUIMode();
unsigned Can_GetVol();
bool IsDevIconExist();
unsigned Can_IsVolShow();
unsigned Gan_IsVolMute();
unsigned Can_SendArmInfo(void*);
