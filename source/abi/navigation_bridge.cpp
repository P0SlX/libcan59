#include "can59/abi/MediaBridge.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
#include <cstring>
extern "C" unsigned char ftsetting[];
// 0xc85a4.
unsigned Can_GetRdsInfo(CAN_Rds& data) {
    std::memset(&data, 0, sizeof data);
    CJNIUIHandler ui;
    ui.InitObj("GetRdsInfo", "RdsInfo");
    data.fgAvalid = static_cast<std::uint8_t>(ui.GetIntField("fgAvalid"));
    data.AfState = static_cast<std::uint8_t>(ui.GetIntField("AfState"));
    data.fgTa = static_cast<std::uint8_t>(ui.GetIntField("fgTa"));
    data.fgTp = static_cast<std::uint8_t>(ui.GetIntField("fgTp"));
    data.fgStRead = static_cast<std::uint8_t>(ui.GetIntField("fgStRead"));
    data.fgStSet = static_cast<std::uint8_t>(ui.GetIntField("fgStSet"));
    data.fgEon = static_cast<std::uint8_t>(ui.GetIntField("fgEon"));
    data.fgTaAlarm = static_cast<std::uint8_t>(ui.GetIntField("fgTaAlarm"));
    return 1;
}
// 0xc8904. All text buffers and alignment padding follow the original ARM layout.
unsigned Can_GetNaviInfo(Can_NaviInfo& data) {
    std::memset(&data, 0, sizeof data);
    CJNIUIHandler ui;
    ui.InitObj("GetNaviInfo", "NaviInfo");
    data.Avalid = ui.GetIntField("Avalid");
    data.Sta = ui.GetIntField("Sta");
    data.MsgC = ui.GetIntField("MsgC");
    data.DestDisDw = ui.GetIntField("DestDisDw");
    data.GpsAngle = ui.GetIntField("GpsAngle");
    data.MsgDis = ui.GetIntField("MsgDis");
    data.DestDis = ui.GetIntField("DestDis");
    data.RoadDirInfo = ui.GetIntField("RoadDirInfo");
    data.Para = ui.GetIntField("Para");
    static const char* names[] = {"cPara1", "cPara2", "cPara3", "cPara4",
                                  "cPara5", "cPara6", "cPara7", "cPara8"};
    for (unsigned i = 0; i < 8; ++i)
        data.cPara[i] = ui.GetIntField(names[i]);
    data.Speed = ui.GetIntField("Speed");
    data.DestTime = ui.GetIntField("DestTime");
    data.LastTime = ui.GetIntField("LastTime");
    ui.GetStringField("sRoadName", data.sRoadName, 65);
    ui.GetStringField("sNextRoadName", data.sNextRoadName, 65);
    data.MsgDisM = ui.GetIntField("MsgDisM");
    data.DestDisM = ui.GetIntField("DestDisM");
    data.TurnIcon = ui.GetIntField("TurnIcon");
    data.HeightAbovesealevel = ui.GetIntField("HeightAbovesealevel");
    ui.GetStringField("sDestinationName", data.sDestinationName, 65);
    return 1;
}
unsigned Can_GetModeDirect() {
    CJNIUIHandler ui;
    return ui.GetIntFuncVal("GetModeDirect");
}
unsigned Can_GetUIMode() {
    CJNIUIHandler ui;
    return ui.GetIntFuncVal("GetUIMode");
}
unsigned Can_GetVol() {
    CJNIUIHandler ui;
    return ui.GetIntFuncVal("GetVol");
}
bool IsDevIconExist() {
    std::uint32_t value;
    std::memcpy(&value, ftsetting + 0xa88, sizeof value);
    return value != 0;
}
unsigned Can_IsVolShow() {
    CJNIUIHandler ui;
    return ui.GetIntFuncVal("IsVolShow");
}
unsigned Gan_IsVolMute() {
    CJNIUIHandler ui;
    return ui.GetIntFuncVal("IsVolMute");
}
extern "C" void c_SendDisp(unsigned char, unsigned char, unsigned char, unsigned char,
                           unsigned char, unsigned char, unsigned char, unsigned char,
                           unsigned char, unsigned char);
unsigned Can_SendArmInfo(void* data) {
    auto p = static_cast<unsigned char*>(data);
    c_SendDisp(p[0], p[1], p[2], p[3], p[4], p[5], p[6], p[7], p[8], p[9]);
    return 1;
}
