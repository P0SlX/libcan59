#pragma once
class CCan;
struct CAN_OutTmp;
class CCanHanler {
  public:
    CCanHanler();
    ~CCanHanler();
    unsigned Start(); // implementation in abi/factory.cpp
    unsigned SetCallBack(int (*)(unsigned long), int);
    unsigned HandleCan(int);
    CCan* GetCanInfo();
    static void SetUISubType(int);
    unsigned GetCanType();
    unsigned GetSubType();
    static unsigned GetFsCanTp();
    bool GetOutTempInfo(CAN_OutTmp&);
    static unsigned m_sSubType;
    static unsigned GetUISubType();

  private:
    CCan* can_;
};
#if defined(__arm__)
static_assert(sizeof(CCanHanler) == 4);
#endif
extern CCanHanler Can;
unsigned GetTickCount();
unsigned Sleep(int);
bool Can_IsMsgNumAvalid();
unsigned char Can_GetMsgNum();
void Can_ResetMsgNum();
unsigned Can_GetMaxMsgNum();
unsigned char* Can_GetMsg(int);
unsigned Can_SendMsg(unsigned char*, int);

struct CanIapInfo {
    unsigned type;
    int state;
};
unsigned Can_GetIapInfo(CanIapInfo&);
unsigned Can_MsgNumAddOne();
void Can_SendPresetMsg(unsigned char, unsigned char*, unsigned char, unsigned char);
