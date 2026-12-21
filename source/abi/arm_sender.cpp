#include "can59/abi/ArmSender.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <cstring>
CArmSender ArmSender;
namespace {
std::uint32_t previousInput = 0xffffffffu;
} // namespace
// Constructors/destructors intentionally leave all other original storage untouched.
CArmInfo::CArmInfo(unsigned period) : period_(period) {}
CArmInfo::~CArmInfo() = default;
CArmSender::CArmSender() {}
CArmSender::~CArmSender() = default;
// 0x12f74c: static method; the sole argument is the ten-byte destination.
unsigned CArmInfo::GetInfo(ArmModeInfo* data) {
    if (!data)
        return 0;
    std::memset(data, 0, sizeof *data);
    data->mode = static_cast<std::uint8_t>(Can_GetModeDirect());
    CanRadioInfo radio{};
    Can_MediaInfo media{};
    switch (Can_GetUIMode()) {
    case 1:
        Can_GetRadioInfo(radio);
        data->detail0 = radio.Band;
        data->detail1 = radio.MemNo;
        data->numberLow = static_cast<std::uint8_t>(radio.CurFreq);
        data->numberHigh = static_cast<std::uint8_t>(radio.CurFreq >> 8);
        break;
    case 2:
    case 3:
    case 4:
        Can_GetMediaInfo(media);
        if (media.Avalid) {
            data->numberLow = static_cast<std::uint8_t>(media.CurNum);
            data->numberHigh = static_cast<std::uint8_t>(media.CurNum >> 8);
            data->detail0 = media.CurHour;
            data->detail1 = media.CurMin;
            data->detail2 = static_cast<std::uint8_t>(media.CurSec | (media.fgPause ? 0x80 : 0));
        }
        if (media.fgLoading)
            data->detail1 |= 0x80;
        break;
    case 9:
    case 0x10:
        Can_GetMediaInfo(media);
        if (media.Avalid) {
            data->numberLow = static_cast<std::uint8_t>(media.CurNum);
            data->numberHigh = static_cast<std::uint8_t>(media.CurNum >> 8);
            if (media.fgTimeAvalid) {
                data->detail0 = media.CurHour;
                data->detail1 = media.CurMin;
                data->detail2 =
                    static_cast<std::uint8_t>(media.CurSec | (media.fgPause ? 0x80 : 0));
            }
        }
        if (media.fgLoading)
            data->detail1 |= 0x80;
        break;
    }
    data->volume = static_cast<std::uint8_t>(Can_GetVol());
    if (Can_IsVolShow())
        data->volume |= 0x80;
    if (Gan_IsVolMute())
        data->volume |= 0x40;
    CAN_Rds rds;
    Can_GetRdsInfo(rds);
    data->rds = static_cast<std::uint8_t>((rds.fgStSet & 1) | ((rds.fgStRead & 1) << 1));
    if (rds.fgAvalid)
        data->rds |= static_cast<std::uint8_t>(((rds.fgTaAlarm & 1) << 2) | ((rds.fgTp & 1) << 3) |
                                               ((rds.fgTa & 1) << 4) | ((rds.AfState & 3) << 5));
    Can_NaviInfo navi{};
    Can_GetNaviInfo(navi);
    data->navigationSpeed = static_cast<std::uint8_t>(navi.Speed);
    CanBTInfo bt;
    Can_GetBtInfo(bt);
    data->bluetooth = bt.State & 7;
    return 1;
}
// 0x12f8cc, 0x12f8e0.
unsigned CArmInfo::SendSourceInfo() {
    GetInfo(&info_);
    Can_SendArmInfo(&info_);
    return 0;
}
unsigned CArmInfo::ArmInfoFunc(int input) {
    if (previousInput != static_cast<std::uint32_t>(input)) {
        previousInput = static_cast<std::uint32_t>(input);
        if (input == 0 || input == 2)
            step_ = static_cast<std::uint32_t>(input);
    }
    if (step_ == 0) {
        counter_ = 0;
        step_ = 1;
    } else if (step_ == 1) {
        if (++counter_ > period_) {
            counter_ = 0;
            SendSourceInfo();
        }
    } else if (step_ == 2)
        step_ = 3;
    return input == 2 ? 0xff : 1;
}
// 0x12f936, 0x12f954. The original Start overwrites its pointer without freeing it.
bool CArmSender::Start(int period) {
    info_ = new CArmInfo(static_cast<unsigned>(period));
    return info_ != nullptr;
}
unsigned CArmSender::SenderFunc(int input) {
    return info_ ? info_->ArmInfoFunc(input) : 0xff;
}
