#pragma once
#include "can59/abi/CCan.hpp"
// Storage and nonvirtual persistence interface. The profile's existing generated
// vtable/constructor provide the remaining original ABI entries.
class CCanOldFiesta : public CCan {
  public:
    bool IsFolderExist(const char*);
    void MakeDir(const char*);
    unsigned CalcDataSum();
    void SaveData();
    void GetData();

  private:
    [[maybe_unused]] unsigned char profileFields_[0x94];
};
#if defined(__arm__)
static_assert(sizeof(CCanOldFiesta) == 0xfac);
#endif
