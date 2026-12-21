#pragma once
#include "CCan.hpp"

namespace can59 {
// Factory type 61 (0x3d). CCanBMW_X1 (type 85) is a different implementation.
class CCanBMWX1 : public CCan {
  public:
    CCanBMWX1(CCanBMWX1State& state, Host& host);
    CCanBMWX1(CCanBMWX1State& state, Host& host, AttachExisting tag)
        : CCan(state.common, host, tag), bmw_(state) {}
    void InitializeProfile();
    std::uint32_t Start() override;
    std::uint32_t Stop() override;
    std::uint32_t SendSourceInfo() override;
    std::uint32_t HandleCanCmd(const std::uint8_t* frame) override;
    void DealDoor(const std::uint8_t* payload);
    void DealTrip(const std::uint8_t* payload);
    void DealCarState(const std::uint8_t* payload);
    void DealDate(const std::uint8_t* payload);
    void DealTime(const std::uint8_t* payload);
    void DealSWKey(std::uint8_t key, std::uint8_t state);
    void DealEPS(const std::uint8_t* payload);
    void DealRadar(const std::uint8_t* payload);
    void DealDriveInfo(const std::uint8_t* payload);
    void Query(std::uint8_t value);
    void EcuSet(std::uint8_t value);

  private:
    CCanBMWX1State& bmw_;
};
} // namespace can59
