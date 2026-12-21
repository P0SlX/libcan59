#include "can59/abi/MediaBridge.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
#include <cstring>
extern "C" unsigned char ftsetting[];
extern "C" void c_MetaZoneFlush();
namespace {
unsigned factoryType;
}
// 0xc83d4, 0xc83e8: settings bytes and the original persistence flush.
unsigned GetCans(unsigned char index) {
    return ftsetting[0xc88 + index];
}
void SetCans(unsigned char index, unsigned char value) {
    ftsetting[0xc88 + index] = value;
    c_MetaZoneFlush();
}
// 0xc82b0, 0xc8cb4: original internal slot 0x25ae80.
unsigned Can_GetFsCanTp() {
    return factoryType;
}
void Can_SetFsTp(int type) {
    factoryType = static_cast<unsigned>(type);
}
// 0xc8d38.
unsigned Can_TurnToMode(int mode) {
    CJNIUIHandler ui;
    return static_cast<unsigned>(ui.CallIntParaFunc("TurnToMode", mode));
}
// 0xc8418.
unsigned Can_GetBtInfo(CanBTInfo& data) {
    std::memset(&data, 0, sizeof data);
    CJNIUIHandler ui;
    ui.InitObj("GetBtInfo", "BtInfo");
    data.State = static_cast<std::uint8_t>(ui.GetIntField("State"));
    data.ActiveTime = ui.GetIntField("ActiveTime");
    ui.GetStringField("szNo", data.szNo, 32);
    ui.GetStringField("szPhone", data.szPhone, 32);
    data.BatV = ui.GetIntField("BatV");
    ui.GetUCSField("sName", data.sName, 32);
    ui.GetUCSField("sCallName", data.sCallName, 32);
    return 1;
}
// 0xc8658.
unsigned Can_GetMediaStatus(CanMediaStatus& data) {
    std::memset(&data, 0, sizeof data);
    CJNIUIHandler ui;
    ui.InitObj("GetMediaStatus", "MediaStatus");
    data.PlaySta = ui.GetIntField("PlaySta");
    data.fgRnd = ui.GetIntField("fgRnd");
    data.fgRpt = ui.GetIntField("fgRpt");
    return 0;
}
// 0xc84cc.
unsigned Can_GetRadioInfo(CanRadioInfo& data) {
    std::memset(&data, 0, sizeof data);
    CJNIUIHandler ui;
    ui.InitObj("GetRadioInfo", "RadioInfo");
    data.Band = static_cast<std::uint8_t>(ui.GetIntField("Band"));
    data.MemNo = static_cast<std::uint8_t>(ui.GetIntField("MemNo"));
    data.fgStRead = static_cast<std::uint8_t>(ui.GetIntField("fgStRead"));
    data.CurFreq = ui.GetIntField("CurFreq");
    static const char* names[] = {"MemFreq1", "MemFreq2", "MemFreq3",
                                  "MemFreq4", "MemFreq5", "MemFreq6"};
    for (unsigned i = 0; i < 6; ++i)
        data.MemFreq[i] = ui.GetIntField(names[i]);
    return 1;
}
// 0xc86bc.
unsigned Can_GetMediaInfo(Can_MediaInfo& data) {
    std::memset(&data, 0, sizeof data);
    CJNIUIHandler ui;
    ui.InitObj("GetMediaInfo", "MediaInfo");
    data.Avalid = static_cast<std::uint8_t>(ui.GetIntField("Avalid"));
    data.MediaType = static_cast<std::uint8_t>(ui.GetIntField("MediaType"));
    data.fgNumAvalid = ui.GetIntField("fgNumAvalid");
    data.CurNum = static_cast<std::uint16_t>(ui.GetIntField("CurNum"));
    data.TotalNum = static_cast<std::uint16_t>(ui.GetIntField("TotalNum"));
    data.fgTimeAvalid = ui.GetIntField("fgTimeAvalid");
    data.CurHour = static_cast<std::uint8_t>(ui.GetIntField("CurHour"));
    data.CurMin = static_cast<std::uint8_t>(ui.GetIntField("CurMin"));
    data.CurSec = static_cast<std::uint8_t>(ui.GetIntField("CurSec"));
    data.TotalHour = static_cast<std::uint8_t>(ui.GetIntField("TotalHour"));
    data.TotalMin = static_cast<std::uint8_t>(ui.GetIntField("TotalMin"));
    data.TotalSec = static_cast<std::uint8_t>(ui.GetIntField("TotalSec"));
    data.CurTime = ui.GetIntField("CurTime");
    data.TotalTime = ui.GetIntField("TotalTime");
    data.fgPause = ui.GetIntField("fgPause");
    data.fgLoading = ui.GetIntField("fgLoading");
    return 1;
}
