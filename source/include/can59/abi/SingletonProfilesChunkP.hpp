#pragma once
#include <cstdint>
extern "C" std::uint32_t profile_TsGetPhone(std::uint32_t, std::uint32_t) __asm__("TsGetPhone");
extern "C" std::uint32_t profile_TsGetVoice(std::uint32_t, std::uint32_t) __asm__("TsGetVoice");
extern "C" void profile_GqcqCamModeSW(std::uint32_t, std::uint32_t) __asm__("GqcqCamModeSW");
extern "C" std::uint32_t profile_GqcqIsHaveSetOpt(std::uint32_t,
                                                  std::uint32_t) __asm__("GqcqIsHaveSetOpt");
extern "C" std::uint32_t profile_B70IsPhoneActive(std::uint32_t,
                                                  std::uint32_t) __asm__("B70IsPhoneActive");
extern "C" void profile_NissanXfyAvmCmd(std::uint32_t, std::uint32_t) __asm__("NissanXfyAvmCmd");
extern "C" void profile_GotoAcWin(std::uint32_t, std::uint32_t) __asm__("GotoAcWin");
extern "C" void profile_HondaOldTimeCtrl(std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("HondaOldTimeCtrl");
extern "C" void profile_ChrOthACCtrl(std::uint32_t, std::uint32_t, std::uint32_t,
                                     std::uint32_t) __asm__("ChrOthACCtrl");
extern "C" void profile_RenaultWcPcSet(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t,
                                       std::uint32_t, std::uint32_t) __asm__("RenaultWcPcSet");
extern "C" void profile_RenaultWcCarSet(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t, std::uint32_t) __asm__("RenaultWcCarSet");
extern "C" void profile_CanSwStudyCmd(std::uint32_t, std::uint32_t, std::uint32_t,
                                      std::uint32_t) __asm__("CanSwStudyCmd");
#define CHUNK_P_CARSET_DECL(A, N)                                                                  \
    extern "C" void singletonChunkP_##A(std::uint32_t, std::uint32_t, std::uint32_t,               \
                                        std::uint32_t, std::uint32_t, std::uint32_t) __asm__(N)
CHUNK_P_CARSET_DECL(102344, "HyundaiWcCarSet");
CHUNK_P_CARSET_DECL(102bf4, "HyundaiRzcXnySet");
CHUNK_P_CARSET_DECL(103a14, "FiatAllWcCarPcSet");
CHUNK_P_CARSET_DECL(107610, "LexusHZmytSwStudyCmd");
CHUNK_P_CARSET_DECL(107790, "TataWcCarSet");
CHUNK_P_CARSET_DECL(10946c, "LandRoverZmytTimeSet");
CHUNK_P_CARSET_DECL(109688, "BencWcCarSet");
CHUNK_P_CARSET_DECL(1096c8, "WeiChaiWcCarSet");
CHUNK_P_CARSET_DECL(10bf94, "SaicAllWcCarSet");
CHUNK_P_CARSET_DECL(d6c84, "RW550CarSet");
CHUNK_P_CARSET_DECL(d6cac, "RoeweCarSet");
CHUNK_P_CARSET_DECL(eafbc, "BmwWithCDCarSet");
CHUNK_P_CARSET_DECL(eafe4, "BmwWithCDDvrIrSend");
CHUNK_P_CARSET_DECL(f5584, "MzdWcCarSet");
CHUNK_P_CARSET_DECL(f6b38, "CcH6WcCarSet");
#undef CHUNK_P_CARSET_DECL
extern "C" void profile_NeZaFlCarSet(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t,
                                     std::uint32_t, std::uint32_t) __asm__("NeZaFlCarSet");
extern "C" std::uint32_t profile_IsGotoSync(std::uint32_t, std::uint32_t) __asm__("IsGotoSync");
extern "C" void profile_ChryslerWcTouchCmd(std::uint32_t, std::uint32_t, std::uint32_t,
                                           std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("ChryslerWcTouchCmd");
