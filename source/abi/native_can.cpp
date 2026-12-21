// Native ARM32 adapters to the reconstructed algorithms. Compile with
// -fno-strict-aliasing: fixed binary object storage is viewed as NativeState.
#include "can59/abi/CCan.hpp"
#include "can59/CCanBMWX1.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4, "Original class ABI requires ARM32");
extern "C" int __android_log_print(int, const char*, const char*, ...);
namespace {
class NativeHost final : public can59::Host {
  public:
    std::uint32_t ticks() override {
        return GetTickCount();
    }
    void sleepMilliseconds(std::uint32_t value) override {
        Sleep(static_cast<int>(value));
    }
    void sendCanMessage(const std::uint8_t* bytes, std::uint32_t size) override {
        Can_SendMsg(const_cast<unsigned char*>(bytes), static_cast<int>(size));
    }
    int invokeCallback(std::uint32_t address, std::uint32_t value) override {
        return reinterpret_cast<int (*)(unsigned long)>(address)(value);
    }
    std::uint32_t uiSubtype() override {
        return CCanHanler::GetUISubType();
    }
    void log(int priority, const char* message) override {
        __android_log_print(priority, "[lgb]CanNative", "%s", message);
    }
};
NativeHost host;
can59::CCanState& storage(CCan* object) {
    return *reinterpret_cast<can59::CCanState*>(object);
}
can59::CCanBMWX1State& storage(CCanBMWX1* object) {
    return *reinterpret_cast<can59::CCanBMWX1State*>(object);
}
// Every virtual operation delegates to the native object's vtable, so an
// externally supplied subclass keeps its overrides even through a base adapter.
template <class Logic, class Native, class State> class Attached : public Logic {
    Native* object_;

  public:
    explicit Attached(Native* object)
        : Logic(storage(object), host, can59::AttachExisting{}), object_(object) {}
    Attached(Native* object, bool) : Logic(storage(object), host), object_(object) {}
    unsigned Start() override {
        return object_->Start();
    }
    unsigned Stop() override {
        return object_->Stop();
    }
    unsigned SendSourceInfo() override {
        return object_->SendSourceInfo();
    }
    unsigned HandleCanCmd(const std::uint8_t* p) override {
        return object_->HandleCanCmd(const_cast<unsigned char*>(p));
    }
    void QuerySpeed() override {
        object_->QuerySpeed();
    }
    unsigned Connect() override {
        return object_->Connect();
    }
    unsigned MakeCmd(unsigned c, const std::uint8_t* p, unsigned n, std::uint8_t* out,
                     unsigned* size) override {
        return object_->MakeCmd(c, const_cast<unsigned char*>(p), n, out, size);
    }
    int CheckCmd(const std::uint8_t* p) override {
        return object_->CheckCmd(const_cast<unsigned char*>(p));
    }
    unsigned SendCanData(unsigned c, const std::uint8_t* p, unsigned n) override {
        return object_->SendCanData(c, const_cast<unsigned char*>(p), n);
    }
    void SendCmd1(unsigned c, std::uint8_t a) override {
        object_->SendCmd1(c, a);
    }
    void SendCmd2(unsigned c, std::uint8_t a, std::uint8_t b) override {
        object_->SendCmd2(c, a, b);
    }
    void SendCmd3(unsigned c, std::uint8_t a, std::uint8_t b, std::uint8_t d) override {
        object_->SendCmd3(c, a, b, d);
    }
    void SendCmd4(unsigned c, std::uint8_t a, std::uint8_t b, std::uint8_t d,
                  std::uint8_t e) override {
        object_->SendCmd4(c, a, b, d, e);
    }
    void SendCmd5(unsigned c, std::uint8_t a, std::uint8_t b, std::uint8_t d, std::uint8_t e,
                  std::uint8_t f) override {
        object_->SendCmd5(c, a, b, d, e, f);
    }
};
using Base = Attached<can59::CCan, CCan, can59::CCanState>;
using BMW = Attached<can59::CCanBMWX1, CCanBMWX1, can59::CCanBMWX1State>;
} // namespace
CCan::CCan() {
    const auto vtable = storage(this).vtableAddress;
    Base initialized(this, true);
    storage(this).vtableAddress = vtable;
}
// The binary explicitly restores the base vptr even though the destructor has
// no resource work. Preserve that observable write instead of a defaulted body.
extern "C" const void* originalBaseVtable[] __asm__("_ZTV4CCan");
__attribute__((weak)) CCan::~CCan() {
    storage(this).vtableAddress = reinterpret_cast<std::uint32_t>(originalBaseVtable + 2);
}
void CCan::SetCallBack(int (*callback)(unsigned long), int selector) {
    Base(this).SetCallBack(reinterpret_cast<std::uint32_t>(callback), selector);
}
void CCan::QuerySpeed() {
    Base(this).can59::CCan::QuerySpeed();
}
void CCan::SetCanSubType(unsigned x) {
    Base(this).SetCanSubType(x);
}
unsigned CCan::PreHandleCanCmd() {
    if (!Can_IsMsgNumAvalid())
        return 0;
    for (int i = 0; i < static_cast<int>(Can_GetMsgNum()); ++i) {
        int size = CheckCmd(Can_GetMsg(i));
        if (size) {
            PrintDbg(0, Can_GetMsg(i), size);
            HandleCanCmd(Can_GetMsg(i));
            UpdateOutTemp();
            DealIapCmd(Can_GetMsg(i));
        } else
            GetCanType();
    }
    Can_ResetMsgNum();
    return 0;
}
unsigned CCan::Connect() {
    return Base(this).can59::CCan::Connect();
}
unsigned CCan::MakeCmd(unsigned c, unsigned char* p, unsigned n, unsigned char* out,
                       unsigned* size) {
    return Base(this).can59::CCan::MakeCmd(c, p, n, out, size);
}
unsigned CCan::SendCanData(unsigned c, unsigned char* p, unsigned n) {
    return Base(this).can59::CCan::SendCanData(c, p, n);
}
void CCan::SendCmd1(unsigned c, unsigned char a) {
    Base(this).can59::CCan::SendCmd1(c, a);
}
void CCan::SendCmd2(unsigned c, unsigned char a, unsigned char b) {
    Base(this).can59::CCan::SendCmd2(c, a, b);
}
void CCan::SendCmd3(unsigned c, unsigned char a, unsigned char b, unsigned char d) {
    Base(this).can59::CCan::SendCmd3(c, a, b, d);
}
void CCan::SendCmd4(unsigned c, unsigned char a, unsigned char b, unsigned char d,
                    unsigned char e) {
    Base(this).can59::CCan::SendCmd4(c, a, b, d, e);
}
void CCan::SendCmd5(unsigned c, unsigned char a, unsigned char b, unsigned char d, unsigned char e,
                    unsigned char f) {
    Base(this).can59::CCan::SendCmd5(c, a, b, d, e, f);
}
int CCan::CheckCmd(unsigned char* p) {
    return Base(this).can59::CCan::CheckCmd(p);
}
unsigned CCan::SetLongTouchTimes() {
    return Base(this).SetLongTouchTimes();
}
// 0xc5020: shared across all instances, as in the original BSS slot 0x25ae6c.
static unsigned powerPressCount;
unsigned CCan::_dealPWRKey(int key, unsigned char state) {
    if (!key) {
        powerPressCount = 0;
        return 0;
    }
    auto threshold = storage(this).timeout;
    if (!state) {
        if (powerPressCount && powerPressCount < threshold)
            HandleKeyDirect(0x10013);
        powerPressCount = 0;
        return 1;
    }
    if (state == 1) {
        powerPressCount = 1;
        return 1;
    }
    if (powerPressCount < threshold && ++powerPressCount == threshold)
        HandleKeyDirect(0x10012);
    return 1;
}
unsigned CCan::Disconnect() {
    return Base(this).Disconnect();
}
void CCan::SetCanType(unsigned x) {
    Base(this).SetCanType(x);
}
unsigned CCan::GetCanType() {
    return Base(this).GetCanType();
}
unsigned CCan::GetCanSubType() const {
    return storage(const_cast<CCan*>(this)).subtype;
}
void CCan::SetSubTypeMax(unsigned x) {
    Base(this).SetSubTypeMax(x);
}
unsigned CCan::GetLongTouchTimes() {
    return Base(this).GetLongTouchTimes();
}
void CCan::SetPrint(int a, int b) {
    Base(this).SetPrint(a, b);
}
void CCan::PrintDbg(int d, unsigned char* p, int n) {
    Base(this).PrintDbg(d, p, n);
}
void CCan::SetUpdateType(int x) {
    Base(this).SetUpdateType(x);
}
unsigned CCan::GetUpdateType() {
    return Base(this).GetUpdateType();
}
unsigned CCan::GetStep() const {
    return storage(const_cast<CCan*>(this)).step;
}
unsigned CCan::GetRadarUpdateSta() {
    return Base(this).GetRadarUpdateSta();
}
void CCan::ResetRadarUpdateSta() {
    Base(this).ResetRadarUpdateSta();
}
void CCan::GetOutTempInfo(CAN_OutTmp& value) {
    can59::TemperatureState result;
    Base(this).GetOutTempInfo(result);
    std::memcpy(&value, &result, sizeof value);
}
unsigned CCan::GotoWin(int x) {
    return Base(this).GotoWin(x);
}
unsigned CCan::HandleKeyDirect(int x) {
    return Base(this).HandleKeyDirect(x);
}
unsigned CCan::HandleDoor() {
    return Base(this).HandleDoor();
}
unsigned CCan::HandleAC() {
    return Base(this).HandleAC();
}
unsigned CCan::GotoAC() {
    return Base(this).GotoAC();
}
unsigned CCan::UpdateOutTemp() {
    return Base(this).UpdateOutTemp();
}
void CCan::SendCmdN(unsigned c, unsigned char* p, unsigned char n) {
    Base(this).SendCmdN(c, p, n);
}
unsigned CCan::HandleRadar(int x) {
    return Base(this).HandleRadar(x);
}
CCanBMWX1::CCanBMWX1() {
    const auto vtable = storage(this).common.vtableAddress;
    BMW(this).InitializeProfile();
    storage(this).common.vtableAddress = vtable;
}
CCanBMWX1::~CCanBMWX1() = default;
unsigned CCanBMWX1::Start() {
    return BMW(this).can59::CCanBMWX1::Start();
}
unsigned CCanBMWX1::Stop() {
    return BMW(this).can59::CCanBMWX1::Stop();
}
unsigned CCanBMWX1::SendSourceInfo() {
    return BMW(this).can59::CCanBMWX1::SendSourceInfo();
}
unsigned CCanBMWX1::HandleCanCmd(unsigned char* p) {
    return BMW(this).can59::CCanBMWX1::HandleCanCmd(p);
}
void CCanBMWX1::DealDoor(unsigned char* p) {
    BMW(this).DealDoor(p);
}
void CCanBMWX1::DealTrip(unsigned char* p) {
    BMW(this).DealTrip(p);
}
void CCanBMWX1::DealCarState(unsigned char* p) {
    BMW(this).DealCarState(p);
}
void CCanBMWX1::DealDate(unsigned char* p) {
    BMW(this).DealDate(p);
}
void CCanBMWX1::DealTime(unsigned char* p) {
    BMW(this).DealTime(p);
}
void CCanBMWX1::DealSWKey(unsigned char key, unsigned char state) {
    BMW(this).DealSWKey(key, state);
}
void CCanBMWX1::DealEPS(unsigned char* p) {
    BMW(this).DealEPS(p);
}
void CCanBMWX1::DealRadar(unsigned char* p) {
    BMW(this).DealRadar(p);
}
void CCanBMWX1::DealDriveInfo(unsigned char* p) {
    BMW(this).DealDriveInfo(p);
}
void CCanBMWX1::Query(unsigned char x) {
    BMW(this).Query(x);
}
void CCanBMWX1::EcuSet(unsigned char x) {
    BMW(this).EcuSet(x);
}
// Clang omits C1 for an abstract base. The original also exports the complete
// object constructor alias at the same address as C2; retain that ABI symbol.
extern "C" void completeBaseConstructor(CCan*) __asm__("_ZN4CCanC1Ev")
    __attribute__((alias("_ZN4CCanC2Ev")));
