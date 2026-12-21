#pragma once
#include <cstdint>

extern "C" std::uint32_t profile_GetLgb1() __asm__("_Z7GetLgb1v");
extern "C" std::uint32_t profile_GetLgb2() __asm__("_Z7GetLgb2v");
extern "C" std::uint32_t profile_GetLgb3() __asm__("_Z7GetLgb3v");
extern "C" std::uint32_t profile_GetLgb4() __asm__("_Z7GetLgb4v");
extern "C" std::uint32_t profile_GetLgb5() __asm__("_Z7GetLgb5v");
extern "C" std::uint32_t profile_GetYw2() __asm__("_Z6GetYw2v");
extern "C" std::uint32_t profile_GetYw3() __asm__("_Z6GetYw3v");
extern "C" std::uint32_t profile_GetYw5() __asm__("_Z6GetYw5v");
extern "C" std::uint32_t profile_GetYw6() __asm__("_Z6GetYw6v");
extern "C" std::uint32_t profile_GetYw7() __asm__("_Z6GetYw7v");
extern "C" std::uint32_t profile_GetYw10() __asm__("_Z7GetYw10v");
extern "C" void profile_CanSetTimeInfo(void*) __asm__("_Z14CanSetTimeInfoR13Can_MediaInfo");
extern "C" void profile_CanSetIpodTimeInfo(void*) __asm__("_Z18CanSetIpodTimeInfoR13Can_MediaInfo");
extern "C" std::uint32_t GetCanType(void*, void*);
extern "C" std::uint32_t GetSubType(void*, void*);
extern "C" std::uint32_t GetCanFsTp(void*, void*);
extern "C" std::uint32_t GetUpdateType(void*, void*);
extern "C" std::uint32_t SetDebugPrint(void*, void*, std::int32_t, std::int32_t);
extern "C" std::uint32_t GetTickCount(void*, void*);
extern "C" std::uint32_t IsHaveAc(void*, void*);
