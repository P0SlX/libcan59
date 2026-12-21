#pragma once
#include <cstdint>
#include "can59/NativeState.hpp"
// Global class name and declaration order deliberately preserve Itanium ARM ABI.
struct CAN_OutTmp {
    std::uint32_t update, updateOnce;
    std::int32_t value, unit;
};
class CCan {
  public:
    CCan();
    virtual ~CCan();                                       // vtable 0x00, 0x04
    virtual void SetCallBack(int (*)(unsigned long), int); // 0x08
    virtual void QuerySpeed();                             // 0x0c
    virtual void SetCanSubType(unsigned);                  // 0x10
    virtual unsigned PreHandleCanCmd();                    // 0x14
    virtual unsigned Connect();                            // 0x18
    virtual unsigned Start() = 0;                          // 0x1c
    virtual unsigned Stop() = 0;                           // 0x20
    virtual unsigned HandleCanCmd(unsigned char*) = 0;     // 0x24
    virtual unsigned MakeCmd(unsigned, unsigned char*, unsigned, unsigned char*, unsigned*); // 0x28
    virtual unsigned SendCanData(unsigned, unsigned char*, unsigned);                        // 0x2c
    virtual void SendCmd1(unsigned, unsigned char);                                          // 0x30
    virtual void SendCmd2(unsigned, unsigned char, unsigned char);
    virtual void SendCmd3(unsigned, unsigned char, unsigned char, unsigned char);
    virtual void SendCmd4(unsigned, unsigned char, unsigned char, unsigned char, unsigned char);
    virtual void SendCmd5(unsigned, unsigned char, unsigned char, unsigned char, unsigned char,
                          unsigned char);
    virtual unsigned SendSourceInfo() = 0;            // 0x44
    virtual int CheckCmd(unsigned char*);             // 0x48
    virtual unsigned SetLongTouchTimes();             // 0x4c
    virtual unsigned _dealPWRKey(int, unsigned char); // 0x50
    unsigned Disconnect();
    void SetCanType(unsigned);
    unsigned GetCanType();
    unsigned GetCanSubType() const;
    void SetSubTypeMax(unsigned);
    unsigned GetLongTouchTimes();
    void SetPrint(int, int);
    void PrintDbg(int, unsigned char*, int);
    void SetUpdateType(int);
    unsigned GetUpdateType();
    unsigned GetStep() const;
    unsigned GetRadarUpdateSta();
    void ResetRadarUpdateSta();
    void GetOutTempInfo(CAN_OutTmp&);
    unsigned GotoWin(int);
    unsigned HandleKeyDirect(int);
    unsigned HandleDoor();
    unsigned HandleAC();
    unsigned GotoAC();
    unsigned UpdateOutTemp();
    void SendCmdN(unsigned, unsigned char*, unsigned char);
    unsigned HandleRadar(int);
    void SwStudyCmd(int, int);
    void SwStudyInit();
    void DealSwStudy();
    unsigned SwStudying(int, int);
    void DealLongPressKeyS(int, int, int, int, int);
    void DealLongPressKey(int, int, int, int, int);
    void DealVolKey(int, int, int, int);
    bool AccOffMode();
    unsigned HandleKey(unsigned char, unsigned char);
    void DealFakeOn();
    unsigned CurrenPower();
    unsigned CanFunc(int);
    unsigned GetBtInfo();
    unsigned GetMediaStatus();
    unsigned GetRadioInfo();
    unsigned GetMediaInfo();
    unsigned DealIapCmd(unsigned char*);
    bool CheckIapSta();
    unsigned IsRadioWin();
    unsigned IsDevExist(int);
    unsigned SimuData(void*, unsigned);
    void SendPresetMsg(unsigned char, unsigned char, unsigned char*, unsigned char, unsigned char);

  private:
    [[maybe_unused]] unsigned char nativeFields_[0xf14];
};
class CCanBMWX1 : public CCan {
  public:
    CCanBMWX1();
    ~CCanBMWX1() override;
    unsigned Start() override;
    unsigned Stop() override;
    unsigned SendSourceInfo() override;
    unsigned HandleCanCmd(unsigned char*) override;
    void DealDoor(unsigned char*);
    void DealTrip(unsigned char*);
    void DealCarState(unsigned char*);
    void DealDate(unsigned char*);
    void DealTime(unsigned char*);
    void DealSWKey(unsigned char, unsigned char);
    void DealEPS(unsigned char*);
    void DealRadar(unsigned char*);
    void DealDriveInfo(unsigned char*);
    void Query(unsigned char);
    void EcuSet(unsigned char);

  private:
    [[maybe_unused]] unsigned char bmwFields_[0x2c];
};
#if defined(__arm__)
static_assert(sizeof(CCan) == 0xf18);
static_assert(sizeof(CCanBMWX1) == 0xf44);
#endif
