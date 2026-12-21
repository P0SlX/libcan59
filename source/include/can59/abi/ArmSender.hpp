#pragma once
#include <cstddef>
#include <cstdint>
struct ArmModeInfo {
    std::uint8_t mode, volume, numberLow, numberHigh, detail0, detail1, detail2, rds,
        navigationSpeed, bluetooth;
};
class CArmInfo {
  public:
    explicit CArmInfo(unsigned);
    ~CArmInfo();
    static unsigned GetInfo(ArmModeInfo*);
    unsigned SendSourceInfo();
    unsigned ArmInfoFunc(int);

  private:
    ArmModeInfo info_;
    [[maybe_unused]] std::uint8_t reservedA_[10];
    std::uint32_t period_, counter_, step_;
    [[maybe_unused]] std::uint32_t reserved20_;
};
class CArmSender {
  public:
    CArmSender();
    ~CArmSender();
    bool Start(int);
    unsigned SenderFunc(int);

  private:
    CArmInfo* info_;
};
static_assert(sizeof(ArmModeInfo) == 10 && sizeof(CArmInfo) == 0x24);
#if defined(__arm__)
static_assert(sizeof(CArmSender) == 4);
#endif
extern CArmSender ArmSender;
