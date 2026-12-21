// Reconstructed from Kuna plus ARM disassembly; see reports/ui-bridge.json.
#include "can59/abi/UIBridge.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <cstring>
extern "C" int __android_log_print(int, const char*, const char*, ...);
namespace {
unsigned readUiValue(const char* method) {
    CJNIUIHandler ui;
    return static_cast<unsigned>(ui.GetIntFuncVal(method));
}
} // namespace
// 0xc88b4 Can_GetUiVer(CanUiVer&)
unsigned Can_GetUiVer(CanUiVer& info) {
    std::memset(&info, 0, sizeof info);
    CJNIUIHandler ui;
    ui.InitObj("GetUiVer", "UiVer");
    ui.GetStringField("szName", info.szName, sizeof info.szName);
    return 1;
}
// 0xc8b38 Can_GetFad()
unsigned Can_GetFad() {
    return readUiValue("GetFad");
}
// 0xc8b44 Can_GetBal()
unsigned Can_GetBal() {
    return readUiValue("GetBal");
}
// 0xc8b50 Can_GetTre()
unsigned Can_GetTre() {
    return readUiValue("GetTre");
}
// 0xc8b5c Can_GetMid()
unsigned Can_GetMid() {
    return readUiValue("GetMid");
}
// 0xc8b68 Can_GetBass()
unsigned Can_GetBass() {
    return readUiValue("GetBass");
}
// 0xc8b74 Can_DisableBalFad(unsigned char)
unsigned Can_DisableBalFad(unsigned char enabled) {
    return readUiValue(enabled ? "DisableBalFad" : "EnableBalFad");
}
// 0xc8b8c Can_DisableTreBass(unsigned char)
unsigned Can_DisableTreBass(unsigned char enabled) {
    return readUiValue(enabled ? "DisableTreBass" : "EnableTreBass");
}
// 0xc8ba4 Can_ExdPopMuteClr()
unsigned Can_ExdPopMuteClr() {
    return readUiValue("ExdPopMuteClr");
}
// 0xc8bb0 Can_ExdPopMuteSet()
unsigned Can_ExdPopMuteSet() {
    return readUiValue("ExdPopMuteSet");
}
// 0xc8bbc Can_GetDiscSta()
unsigned Can_GetDiscSta() {
    return readUiValue("GetDiscSta");
}
// 0xc8bc8 Can_SetEvcAmp()
unsigned Can_SetEvcAmp() {
    return readUiValue("SetEvcAmp");
}
// 0xc8bd4 Can_UpdateOutTemp()
unsigned Can_UpdateOutTemp() {
    return readUiValue("UpdateOutTemp");
}
// 0xc8be0 Can_IsCamMode()
unsigned Can_IsCamMode() {
    return readUiValue("IsCamMode");
}
// 0xc8bec Can_GetGpsAngle()
unsigned Can_GetGpsAngle() {
    return readUiValue("GetGpsAngle");
}
// 0xc8bf8 Can_IsAvmCamMode()
unsigned Can_IsAvmCamMode() {
    return readUiValue("IsAvmCamMode");
}
// 0xc8c04 Can_IsCarplayMode()
unsigned Can_IsCarplayMode() {
    return readUiValue("IsCarplayMode");
}
// 0xc8c18 Can_MuteSet(unsigned char)
unsigned Can_MuteSet(unsigned char enabled) {
    return readUiValue(enabled ? "MuteSet" : "MuteClr");
}
// 0xc8c90 Can_CoreVer()
unsigned Can_CoreVer() {
    return readUiValue("CoreVer");
}
// 0xc8c9c Can_TimeFormat()
unsigned Can_TimeFormat() {
    return readUiValue("TimeFormat");
}
// 0xc8d88 Can_SoToArmCmd(int, int, int)
unsigned Can_SoToArmCmd(int command, int first, int second) {
    CJNIUIHandler ui;
    return static_cast<unsigned>(ui.CallIntParaFunc("SoToArmCmd", command, first, second));
}
// 0xc8db8 Can_SoToArmClock(int, int, int, int, int, int)
unsigned Can_SoToArmClock(int year, int month, int day, int hour, int minute, int second) {
    CJNIUIHandler ui;
    return static_cast<unsigned>(
        ui.CallIntParaFunc("SoToArmClock", year, month, day, hour, minute, second));
}
// 0xc8df8 Can_SoSync(int)
unsigned Can_SoSync(int value) {
    CJNIUIHandler ui;
    return static_cast<unsigned>(ui.CallIntParaFunc("SoSync", value));
}
// 0xc8e20 Can_DataCallBack(unsigned char*, int)
unsigned Can_DataCallBack(unsigned char* data, int length) {
    CJNIUIHandler ui;
    return static_cast<unsigned>(ui.CallByteParaArray("DataCallBack", data, length));
}
// 0xcaafc TestCallBack()
void TestCallBack() {
    __android_log_print(4, "[lgb]CanNative", "*****jni, TestCallBack****");
    CJNIUIHandler ui;
    (void)ui.GetIntFuncVal("GetUIMode");
    CanBTInfo info{};
    CJNIUIHandler bluetooth;
    bluetooth.InitObj("GetBtInfo", "BtInfo");
    info.State = static_cast<std::uint8_t>(bluetooth.GetIntField("State"));
    info.ActiveTime = static_cast<std::uint32_t>(bluetooth.GetIntField("ActiveTime"));
    bluetooth.GetStringField("szNo", info.szNo, sizeof info.szNo);
    bluetooth.GetStringField("szPhone", info.szPhone, sizeof info.szPhone);
}
