#include "can59/abi/Runtime.hpp"
#include "can59/abi/CCan.hpp"
#include "can59/abi/CCanEQ.hpp"
#include <android/log.h>

unsigned Can_GetFsCanTp();
CCanHanler Can;
unsigned CCanHanler::m_sSubType = 0;

// 0xc5778; native object contains one owning profile pointer.
CCanHanler::CCanHanler() : can_(nullptr) {
    m_sSubType = 0;
}
// 0xc7ee4: preserve the conditional EQ release and the second pointer load
// after logging. The original destructor does not clear its stored pointer.
CCanHanler::~CCanHanler() {
    if (can_) {
        __android_log_print(3, "[lgb]CanNative", "CCanHanler::~CCanHanler(");
        if (can_)
            delete can_;
        CCanEQ::Release();
    }
}
unsigned CCanHanler::SetCallBack(int (*callback)(unsigned long), int index) {
    if (can_)
        can_->SetCallBack(callback, index);
    return 0;
}
unsigned CCanHanler::HandleCan(int input) {
    if (!can_)
        return 0xff;
    const unsigned result = can_->CanFunc(input);
    // The log says "delete", but 0xc7b30 performs no deletion here.
    if (can_->GetStep() == 4)
        __android_log_print(3, "[lgb]CanNative", "CCanHanler CAN_STEP_OVER delete pCan");
    return result;
}
CCan* CCanHanler::GetCanInfo() {
    return can_;
}
void CCanHanler::SetUISubType(int subtype) {
    m_sSubType = static_cast<unsigned>(subtype);
}
unsigned CCanHanler::GetUISubType() {
    return m_sSubType;
}
unsigned CCanHanler::GetCanType() {
    return can_ ? can_->GetCanType() : Can_GetFsCanTp();
}
unsigned CCanHanler::GetSubType() {
    return can_ ? can_->GetCanSubType() : 0;
}
unsigned CCanHanler::GetFsCanTp() {
    return Can_GetFsCanTp();
}
bool CCanHanler::GetOutTempInfo(CAN_OutTmp& output) {
    if (!can_)
        return false;
    can_->GetOutTempInfo(output);
    return true;
}
