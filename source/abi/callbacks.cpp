#include "can59/abi/Callbacks.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
#include <cstdint>
#include <cstring>
static_assert(sizeof(unsigned long) == 4);
// Binary: 0xc8cc0, 0xc8ce8, 0xc8d10, 0xc8d60.
int WinTrans(unsigned long value) {
    CJNIUIHandler ui;
    return ui.CallIntParaFunc("GotoWin", static_cast<int>(value));
}
int RightCameraCallBack(unsigned long value) {
    CJNIUIHandler ui;
    return ui.CallIntParaFunc("RightCameraCallBack", static_cast<int>(value));
}
int OnStarCallBack(unsigned long value) {
    CJNIUIHandler ui;
    return ui.CallIntParaFunc("OnStarCallBack", static_cast<int>(value));
}
int Can_DebugData(unsigned long value) {
    CJNIUIHandler ui;
    return ui.CallIntParaFunc("DebugData", static_cast<int>(value));
}
// Binary: 0xc87f0. Three UTF-16 arrays, 65 code units each; JNI copies at most 64.
int UpdateID3Info(unsigned long address) {
    if (!address)
        return 0;
    auto* storage = reinterpret_cast<std::uint8_t*>(address);
    std::memset(storage, 0, 0x186);
    CJNIUIHandler ui;
    ui.InitObj("GetID3", "CAN_ID3");
    ui.GetUCSField("sName", reinterpret_cast<unsigned short*>(storage), 0x40);
    ui.GetUCSField("sAlbum", reinterpret_cast<unsigned short*>(storage + 0x82), 0x40);
    ui.GetUCSField("sArtist", reinterpret_cast<unsigned short*>(storage + 0x104), 0x40);
    return 1;
}
