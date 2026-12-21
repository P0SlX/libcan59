#pragma once
#include "NativeState.hpp"
#include <cstddef>
#include <cstdint>

namespace can59 {
// Source-level dependency boundary: implementations provide actual hardware/UI
// operations. No default implementations silently discard effects.
class Host {
  public:
    virtual ~Host() = default;
    virtual std::uint32_t ticks() = 0;
    virtual void sleepMilliseconds(std::uint32_t value) = 0;
    virtual void sendCanMessage(const std::uint8_t* data, std::uint32_t size) = 0;
    virtual int invokeCallback(std::uint32_t address, std::uint32_t value) = 0;
    virtual std::uint32_t uiSubtype() = 0;
    virtual void log(int priority, const char* message) = 0;
};

struct AttachExisting {};

class CCan {
  public:
    explicit CCan(CCanState& state, Host& host);
    CCan(CCanState& state, Host& host, AttachExisting) : state_(state), host_(host) {}
    virtual ~CCan() = default;
    void SetCanType(std::uint32_t value);
    std::uint32_t GetCanType() const;
    void SetCanSubType(std::uint32_t value);
    std::uint32_t GetCanSubType() const;
    void SetSubTypeMax(std::uint32_t value);
    void SetCallBack(std::uint32_t address, int selector);
    std::uint32_t SetLongTouchTimes();
    std::uint32_t GetLongTouchTimes() const;
    void SetPrint(std::uint32_t receive, std::uint32_t transmit);
    void PrintDbg(std::uint32_t direction, const std::uint8_t* data, int size);
    void SetUpdateType(int value);
    std::uint32_t GetUpdateType() const;
    std::uint32_t GetStep() const;
    std::uint32_t GetRadarUpdateSta() const;
    void ResetRadarUpdateSta();
    void GetOutTempInfo(TemperatureState& destination);
    std::uint32_t GotoWin(std::uint32_t value);
    std::uint32_t HandleKeyDirect(int value);
    std::uint32_t HandleDoor();
    std::uint32_t HandleAC();
    std::uint32_t GotoAC();
    virtual void QuerySpeed();
    std::uint32_t UpdateOutTemp();
    virtual std::uint32_t Connect();
    std::uint32_t Disconnect();
    virtual std::uint32_t Start() = 0;
    virtual std::uint32_t Stop() = 0;
    virtual std::uint32_t SendSourceInfo() = 0;
    virtual std::uint32_t HandleCanCmd(const std::uint8_t* frame) = 0;
    virtual std::uint32_t MakeCmd(std::uint32_t command, const std::uint8_t* data,
                                  std::uint32_t size, std::uint8_t* output,
                                  std::uint32_t* capacityAndSize);
    virtual int CheckCmd(const std::uint8_t* frame);
    virtual void SendCmd1(std::uint32_t command, std::uint8_t a);
    virtual void SendCmd2(std::uint32_t command, std::uint8_t a, std::uint8_t b);
    virtual void SendCmd3(std::uint32_t command, std::uint8_t a, std::uint8_t b, std::uint8_t c);
    virtual void SendCmd4(std::uint32_t command, std::uint8_t a, std::uint8_t b, std::uint8_t c,
                          std::uint8_t d);
    virtual void SendCmd5(std::uint32_t command, std::uint8_t a, std::uint8_t b, std::uint8_t c,
                          std::uint8_t d, std::uint8_t e);
    void SendCmdN(std::uint32_t command, const std::uint8_t* data, std::uint8_t size);
    virtual std::uint32_t SendCanData(std::uint32_t command, const std::uint8_t* data,
                                      std::uint32_t size);
    std::uint32_t HandleRadar(int force);

  protected:
    CCanState& state_;
    Host& host_;
};
} // namespace can59
