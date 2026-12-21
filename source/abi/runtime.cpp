#include "can59/abi/Runtime.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
#include <cstdint>
#include <ctime>
#include <unistd.h>
extern "C" {
extern unsigned char mcucan[];
int c_SendCanMsg(unsigned char*, int);
}
// 0xc8034: monotonic milliseconds, wrapping at 32 bits.
unsigned GetTickCount() {
    timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return static_cast<std::uint32_t>(ts.tv_sec) * 1000u +
           static_cast<std::uint32_t>(ts.tv_nsec / 1000000);
}
// Hardware-owned receive queue: one count byte and eight 80-byte message slots.
bool Can_IsMsgNumAvalid() {
    return static_cast<unsigned char>(mcucan[0] - 1u) <= 7;
}
unsigned char Can_GetMsgNum() {
    return mcucan[0];
}
void Can_ResetMsgNum() {
    mcucan[0] = 0;
}
unsigned Can_GetMaxMsgNum() {
    return 8;
}
unsigned char* Can_GetMsg(int index) {
    return mcucan + 1 + index * 80;
}
unsigned Can_SendMsg(unsigned char* data, int size) {
    c_SendCanMsg(data, size);
    return 1;
}

unsigned Can_GetIapInfo(CanIapInfo& info) {
    info = {};
    CJNIUIHandler ui;
    ui.InitObj("GetIapInfo", "IapInfo");
    info.type = static_cast<unsigned>(ui.GetIntField("Type"));
    info.state = ui.GetIntField("Sta");
    return 1;
}
unsigned Can_MsgNumAddOne() {
    auto count = static_cast<unsigned char>(mcucan[0] + 1u);
    mcucan[0] = count <= 7 ? count : 7;
    return 1;
}
// 0xc828c: original is a two-byte BX LR; there is no preset-send effect.
void Can_SendPresetMsg(unsigned char, unsigned char*, unsigned char, unsigned char) {}
