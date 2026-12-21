#include "can59/abi/SingletonProfilesChunkN.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/CCan.hpp"
#include "can59/abi/CommonBridge.hpp"
#include <cstddef>

extern "C" unsigned char ftsetting[];

namespace {
std::uint32_t setting(std::size_t offset) {
    return *reinterpret_cast<std::uint32_t*>(ftsetting + offset);
}
} // namespace

extern "C" std::uint32_t profile_GetLgb1() {
    return setting(0xa44);
}
extern "C" std::uint32_t profile_GetLgb2() {
    return setting(0xa48);
}
extern "C" std::uint32_t profile_GetLgb3() {
    return setting(0xa4c);
}
extern "C" std::uint32_t profile_GetLgb4() {
    return setting(0xa50);
}
extern "C" std::uint32_t profile_GetLgb5() {
    return setting(0xa54);
}
extern "C" std::uint32_t profile_GetYw2() {
    return setting(0xc2c);
}
extern "C" std::uint32_t profile_GetYw3() {
    return setting(0xc30);
}
extern "C" std::uint32_t profile_GetYw5() {
    return setting(0xc38);
}
extern "C" std::uint32_t profile_GetYw6() {
    return setting(0xc3c);
}
extern "C" std::uint32_t profile_GetYw7() {
    return setting(0xc40);
}
extern "C" std::uint32_t profile_GetYw10() {
    return setting(0xc4c);
}
extern "C" void profile_CanSetTimeInfo(void*) {}
extern "C" void profile_CanSetIpodTimeInfo(void*) {}

extern "C" std::uint32_t GetCanType(void*, void*) {
    return Can.GetCanType();
}
extern "C" std::uint32_t GetSubType(void*, void*) {
    return Can.GetSubType();
}
extern "C" std::uint32_t GetCanFsTp(void*, void*) {
    return CCanHanler::GetFsCanTp();
}
extern "C" std::uint32_t GetUpdateType(void*, void*) {
    CCan* can = Can.GetCanInfo();
    if (!can)
        return 0;
    const std::uint32_t value = can->GetUpdateType();
    if (value)
        can->SetUpdateType(0);
    return value;
}
extern "C" std::uint32_t SetDebugPrint(void*, void*, std::int32_t type, std::int32_t enabled) {
    CCan* can = Can.GetCanInfo();
    if (can)
        can->SetPrint(type, enabled);
    return 0;
}
extern "C" std::uint32_t GetTickCount(void*, void*) {
    return ::GetTickCount();
}
extern "C" std::uint32_t IsHaveAc(void*, void*) {
    return Can_IsAHaveAc();
}
