#pragma once
#include <cstdint>
// Original five-slot vtable has no virtual destructor. Names of the two pure
// interface slots are descriptive; their argument registers follow call sites.
class CCanEQ {
  public:
    CCanEQ();
    ~CCanEQ();
    virtual void EQInc(unsigned char);                                                       // 0x00
    virtual void EQDec(unsigned char);                                                       // 0x04
    virtual void SetLevel(unsigned char, unsigned char) = 0;                                 // 0x08
    virtual unsigned MakeCmd(unsigned, unsigned char*, unsigned, unsigned char*, unsigned*); // 0x0c
    virtual void ProcessCommand(unsigned char, unsigned char*, unsigned char) = 0;           // 0x10
    static CCanEQ* m_pEQ;
    static void Attach(CCanEQ*);
    static CCanEQ* GetInistance(); // Original spelling is part of the ABI.
    static void Release();
    static void HandleCmd(unsigned char, unsigned char*, unsigned char);
    unsigned SendCanData(unsigned, unsigned char*, unsigned);

  private:
    [[maybe_unused]] unsigned char fields_[0x11b];
};
#if defined(__arm__)
// Observed storage ends at 0x11f; the ARM alignment rounds it to 0x120.
static_assert(sizeof(CCanEQ) == 0x120);
#endif
