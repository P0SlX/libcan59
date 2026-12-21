// Reconstructed base information decoders; see reports/base-info.json.
#include "can59/abi/BaseInfo.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" int __android_log_print(int, const char*, const char*, ...);
uint32_t baseInfoState_25ae68 = 255u;
uint8_t baseInfoState_25bbc0 = 0u;
uint8_t baseInfoState_25bc1c = 0u;
uint32_t baseInfoState_25bc60 = 0u;
uint32_t baseInfoState_25bccc = 0u;
uint32_t baseInfoState_25bd18 = 0u;
uint32_t baseInfoState_25bd1c = 0u;
uint32_t baseInfoState_25bd30 = 0u;
uint32_t baseInfoState_25bd34 = 0u;
uint8_t baseInfoState_25bd44 = 0u;
uint32_t baseInfoState_25bd50 = 0u;
uint32_t baseInfoState_25bd54 = 0u;
uint32_t baseInfoState_25bd68 = 0u;
uint32_t baseInfoState_25bd70 = 0u;
uint32_t baseInfoState_25bd84 = 0u;
uint8_t baseInfoState_25bd8c = 0u;
uint32_t baseInfoState_25bd90 = 0u;
uint32_t baseInfoState_25bd9c = 0u;
uint32_t baseInfoState_25bda4 = 0u;
uint32_t baseInfoState_25bdac = 0u;
uint32_t baseInfoState_25bdb8 = 0u;
uint32_t baseInfoState_25bdc0 = 0u;
uint32_t baseInfoState_25bdcc = 0u;
uint32_t baseInfoState_25bdd4 = 0u;
uint32_t baseInfoState_25bddc = 0u;
uint32_t baseInfoState_25bde8 = 0u;
uint32_t baseInfoState_25bdf0 = 0u;
uint32_t baseInfoState_25bdfc = 0u;
uint32_t baseInfoState_25be0c = 0u;
uint32_t baseInfoState_25be18 = 0u;
uint32_t baseInfoState_25be28 = 0u;
uint32_t baseInfoState_25be30 = 0u;
uint32_t baseInfoState_25be3c = 0u;
uint32_t baseInfoState_25be44 = 0u;
uint32_t baseInfoState_25be48 = 0u;
uint32_t baseInfoState_25be50 = 0u;
uint32_t baseInfoState_25be58 = 0u;
uint32_t baseInfoState_25be5c = 0u;
uint32_t baseInfoState_25be60 = 0u;
uint32_t baseInfoState_25be68 = 0u;
uint32_t baseInfoState_25be70 = 0u;
uint32_t baseInfoState_25be78 = 0u;
uint32_t baseInfoState_25be80 = 0u;
uint32_t baseInfoState_25be8c = 0u;
uint32_t baseInfoState_25be94 = 0u;
uint32_t baseInfoState_25be98 = 0u;
uint32_t baseInfoState_25bea0 = 0u;
uint32_t baseInfoState_25bea4 = 0u;
uint32_t baseInfoState_25bed8 = 0u;
uint8_t baseInfoState_25bedc = 0u;
uint32_t baseInfoState_25bee4 = 0u;
uint32_t baseInfoState_25beec = 0u;
uint32_t baseInfoState_25bef0 = 0u;
uint32_t baseInfoState_25bef8 = 0u;
uint32_t baseInfoState_25befc = 0u;
uint32_t baseInfoState_25bf08 = 0u;
uint32_t baseInfoState_25bf10 = 0u;
uint32_t baseInfoState_25bf18 = 0u;
uint32_t baseInfoState_25bf24 = 0u;
uint32_t baseInfoState_25bf2c = 0u;
uint32_t baseInfoState_25bf34 = 0u;
uint32_t baseInfoState_25bf40 = 0u;
uint32_t baseInfoState_25bf50 = 0u;
uint32_t baseInfoState_25bf58 = 0u;
uint32_t baseInfoState_25bf5c = 0u;
uint32_t baseInfoState_25bf7c = 0u;
uint32_t baseInfoState_25bf84 = 0u;
uint32_t baseInfoState_25bf98 = 0u;
uint32_t baseInfoState_25bfa8 = 0u;
uint32_t baseInfoState_25bfb0 = 0u;
uint32_t baseInfoState_25bfb8 = 0u;
uint8_t baseInfoState_25bfc0 = 0u;
uint32_t baseInfoState_25bfc4 = 0u;
uint32_t baseInfoState_25bfd0 = 0u;
uint32_t baseInfoState_25bfe4 = 0u;
uint32_t baseInfoState_25c024 = 0u;
uint32_t baseInfoState_25c02c = 0u;
uint32_t baseInfoState_25c048 = 0u;
uint32_t baseInfoState_25c054 = 0u;
uint32_t baseInfoState_25c058 = 0u;
uint32_t baseInfoState_25c068 = 0u;
uint32_t baseInfoState_25c06c = 0u;
uint32_t baseInfoState_25c0e4 = 0u;
uint32_t baseInfoState_25c0f4 = 0u;
uint32_t baseInfoState_25c10c = 0u;
uint32_t baseInfoState_25c134 = 0u;
uint32_t baseInfoState_25c138 = 0u;
static constexpr int32_t baseInfoTable_242204[] = {65537, 65538, 65536, 0,     65539, 0, 0, 0, 0,
                                                   0,     0,     65541, 65603, 65604, 0, 0, 0, 0,
                                                   0,     0,     0,     0,     65563};
static constexpr int32_t baseInfoTable_2422a4[] = {65537, 65538, 65536, 65620, 65539, 0,
                                                   0,     65603, 65604, 65607, 65541};
static constexpr int32_t baseInfoTable_2425c8[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65603, 65604, 0,     65607, 65541};
static constexpr int32_t baseInfoTable_2427f0[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65603, 65604, 65607, 0,     65541};
static constexpr int32_t baseInfoTable_242a5c[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65604, 65603, 65607, 65541};
static constexpr int32_t baseInfoTable_242a88[] = {
    65537, 65538, 65536, 0, 65539, 65540, 0, 65603, 65604, 65607, 0, 0, 0, 0, 65620};
static constexpr int32_t baseInfoTable_242e0c[] = {
    65537, 65538, 65536, 65620, 65539, 65540, 0, 65604, 65603, 65607, 65541, 0,    65599,
    65598, 65580, 65571, 65603, 65604, 65563, 0, 0,     0,     0,     0,     0,    0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,    0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,    0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     65539};
static constexpr int32_t baseInfoTable_24305c[] = {
    65537, 65538, 65536, 65620, 65539, 65540, 0, 65603, 65604, 65541, 65541, 0, 0, 0, 0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0, 0, 0, 0,
    0,     65599, 65598, 0,     0,     0,     0, 0,     0,     0,     0,     0, 0, 0, 0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0, 0, 0, 0,
    0,     0,     0,     0,     0,     0,     0, 0,     65620, 65563, 65539};
static constexpr int32_t baseInfoTable_24339c[] = {65537, 65538, 65536, 65620, 65539,
                                                   65540, 0,     65603, 65604, 65541};
static constexpr int32_t baseInfoTable_2433cc[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65599, 65598, 0,     0,     65541,
                                                   65604, 65603, 65580, 65571};
static constexpr int32_t baseInfoTable_24369c[] = {65537, 65538, 65536, 65620, 65539,
                                                   65540, 0,     65603, 65604, 65541};
static constexpr int32_t baseInfoTable_2436cc[] = {65537, 65538, 65536, 65620, 65539,
                                                   65540, 0,     65603, 65604, 65541};
static constexpr int32_t baseInfoTable_24383c[] = {
    65537, 65538, 65536, 65620, 65539, 65540, 0, 65603, 65604, 0,    0, 0,
    65599, 65598, 65580, 65571, 0,     0,     0, 0,     0,     0,    0, 65581,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     65607};
static constexpr int32_t baseInfoTable_2439e4[] = {
    65537, 65538, 65536, 65620, 65539, 65540, 0, 65603, 65604, 0, 0, 65541, 0, 0, 0, 0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0, 0, 0,     0, 0, 0, 32};
static constexpr int32_t baseInfoTable_243a64[] = {65537, 65538, 65536, 0, 65539, 65540,
                                                   65620, 65604, 65603, 0, 65541};
static constexpr int32_t baseInfoTable_243a98[] = {65537, 65538, 0, 65620, 65539, 65540, 0, 65603,
                                                   65604, 65541, 0, 0,     0,     0,     0, 65571};
static constexpr int32_t baseInfoTable_243c64[] = {65537, 65538, 65536, 0,     65539, 65540,
                                                   0,     65604, 65603, 65541, 65620};
static constexpr int32_t baseInfoTable_243e1c[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65603, 65604, 0,     0,     65541};
static constexpr int32_t baseInfoTable_243f08[] = {65537, 65538, 65536, 0,     0,
                                                   0,     0,     65603, 65604, 65541};
static constexpr int32_t baseInfoTable_243f30[] = {65537, 65538, 0,     65620, 65539,
                                                   65540, 0,     65603, 65604, 65607};
static constexpr int32_t baseInfoTable_243f58[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65603, 65604, 0,     0,     65541};
static constexpr int32_t baseInfoTable_244120[] = {65537, 65538, 0,     0, 0,     0,
                                                   0,     65603, 65604, 0, 65607, 65541};
static constexpr int32_t baseInfoTable_244150[] = {65537, 65538, 65536, 0, 65539, 65540, 0,
                                                   0,     0,     0,     0, 65541, 65603, 65604};
static constexpr int32_t baseInfoTable_244188[] = {65537, 65538, 65536, 0, 0, 0,     0,
                                                   0,     0,     65541, 0, 0, 65603, 65604};
static constexpr int32_t baseInfoTable_2441c0[] = {65537, 65538, 65536, 0, 65539, 65540, 0,
                                                   0,     0,     65541, 0, 0,     65603, 65604};
static constexpr int32_t baseInfoTable_244200[] = {65537, 65538, 65536, 0, 0,     0,     0,
                                                   0,     0,     0,     0, 65541, 65603, 65604};
static constexpr int32_t baseInfoTable_244330[] = {65537, 65538, 65536, 0,     0,
                                                   0,     0,     65603, 65604, 65541};
static constexpr int32_t baseInfoTable_244358[] = {65537, 65538, 65536, 0, 65539, 65540, 0,
                                                   65603, 65604, 65607, 0, 65541, 65599, 65598};
static constexpr int32_t baseInfoTable_244390[] = {65537, 65538, 65536, 0, 65539, 65540,
                                                   0,     65603, 65604, 0, 0,     65541};
static constexpr int32_t baseInfoTable_2443c0[] = {65537, 65538, 65536, 0,     65539,
                                                   0,     0,     65603, 65604, 65607};
static constexpr int32_t baseInfoTable_24441c[] = {
    65537, 65538, 65536, 0, 65539, 0, 0, 0, 0, 0, 0, 65541, 0, 0, 0,     0,    0,
    0,     0,     0,     0, 0,     0, 0, 0, 0, 0, 0, 0,     0, 0, 65604, 65603};
static constexpr int32_t baseInfoTable_2445a8[] = {65537, 65538, 0,     0,     0, 0,
                                                   0,     65603, 65604, 65541, 0, 65593};
static constexpr int32_t baseInfoTable_2445dc[] = {
    65537, 65538, 65536, 65620, 65539, 65540, 0, 65603, 65604, 65607, 65541, 65541, 65599,
    65598, 65580, 65571, 0,     0,     0,     0, 0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0,     0,     0,     0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     65621};
static constexpr int32_t baseInfoTable_2447d0[] = {
    65537, 65538, 65536, 0,     65539, 65540, 0, 65603, 65604, 65541, 0,    0,
    0,     0,     65620, 65571, 0,     0,     0, 0,     0,     0,     65563};
static constexpr int32_t baseInfoTable_24490c[] = {65537, 65538, 65536, 0, 0,     0,     0,
                                                   0,     0,     0,     0, 65541, 65603, 65604};
static constexpr int32_t baseInfoTable_244aec[] = {65537, 65538, 65536, 0, 65539, 65540, 0,
                                                   0,     0,     0,     0, 65541, 65603, 65604};
static constexpr int32_t baseInfoTable_244b58[] = {65537, 65538, 65536, 0,     65539,
                                                   65540, 0,     65603, 65604, 65541};
static constexpr int32_t baseInfoTable_244b80[] = {65537, 65538, 65536, 0, 0, 0,
                                                   0,     65603, 65604, 0, 0, 65541};
static constexpr int32_t baseInfoTable_244c9c[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65603, 65604, 0,     0,     65541};
static constexpr int32_t baseInfoTable_244cdc[] = {65537, 65538, 0, 0, 0, 0, 0, 0, 0, 0, 65541};
static constexpr int32_t baseInfoTable_244e48[] = {65537, 65538, 65536, 65620, 65539, 0, 0, 65603,
                                                   65604, 0,     65541, 0,     0,     0, 0, 0,
                                                   0,     0,     0,     0,     0,     0, 0, 65563};
static constexpr int32_t baseInfoTable_244f44[] = {65537, 65538, 0,     65620, 65539,
                                                   0,     0,     65603, 65604};
static constexpr int32_t baseInfoTable_244f9c[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65604, 65603, 0,     65541};
static constexpr int32_t baseInfoTable_245354[] = {65537, 65538, 65536, 0, 65539, 65540,
                                                   0,     65603, 65604, 0, 0,     65541};
static constexpr int32_t baseInfoTable_2454c0[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65603, 65604, 0,     0,     65541};
static constexpr int32_t baseInfoTable_245608[] = {
    65537, 65538, 65536, 65620, 65539, 65540, 0, 65603, 65604, 0, 0, 65541, 0, 0, 0, 0,
    0,     0,     0,     0,     0,     0,     0, 0,     0,     0, 0, 0,     0, 0, 0, 32};
static constexpr int32_t baseInfoTable_245688[] = {65537, 65538, 65536, 65620, 65539, 65540,
                                                   0,     65603, 65604, 0,     0,     65541};
static constexpr int32_t baseInfoTable_245868[] = {
    65537, 65538, 65536, 65620, 65539, 65540, 0, 65603, 65604, 65607, 65541, 0,
    65599, 65598, 65580, 65571, 0,     0,     0, 0,     0,     0,     0,     65563};
static constexpr int32_t baseInfoTable_245b2c[] = {
    65537, 65538, 65536, 65620, 65539, 65540, 0, 65604, 65603, 65607, 65541, 0, 0, 65626, 65625};
static constexpr int32_t baseInfoTable_245b70[] = {
    65537, 65538, 65536, 65620, 65539, 0, 0, 65604, 65603, 0,     65541, 0,
    65599, 65598, 65580, 0,     0,     0, 0, 0,     0,     65603, 65604};
static constexpr int32_t baseInfoTable_245d3c[] = {65537, 65538, 65536, 65620, 65539, 0,
                                                   0,     65604, 65603, 65607, 65541};
static constexpr int32_t baseInfoTable_2461bc[] = {
    65537, 65538, 65536, 65620, 65539, 65540, 0, 65604, 65603, 65541, 0, 0, 0, 0, 65577};
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_HandleRadar(void*, int) __asm__("_ZN4CCan11HandleRadarEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCan_SwStudying(void*, int,
                                                   int) __asm__("_ZN4CCan10SwStudyingEii");
extern "C" unsigned int dependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned int dependency_Can_GetFsCanTp() __asm__("_Z14Can_GetFsCanTpv");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_MuteSet(unsigned char) __asm__("_Z11Can_MuteSeth");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" void
dependency_CCanBaojun_Deal730Door(void*, unsigned char*) __asm__("_ZN10CCanBaojun11Deal730DoorEPh");
extern "C" void
dependency_CCanBaojun_DealCommDoor(void*,
                                   unsigned char*) __asm__("_ZN10CCanBaojun12DealCommDoorEPh");
extern "C" void dependency_CCanAudiA3_DealKey(void*,
                                              unsigned char) __asm__("_ZN10CCanAudiA37DealKeyEh");
extern "C" void dependency_CCanCcH2_RevCamSet(void*,
                                              unsigned char) __asm__("_ZN8CCanCcH29RevCamSetEh");
extern "C" unsigned char dependency_CCanMondeoChiaxWc_CalcRadar(
    void*, unsigned char, unsigned char) __asm__("_ZN17CCanMondeoChiaxWc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanVwWc_CalcRadar(void*, unsigned char) __asm__("_ZN8CCanVwWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanSciRzc_Temp2Str(void*, int, unsigned char) __asm__("_ZN10CCanSciRzc8Temp2StrEih");
extern "C" unsigned char
dependency_CCanBmwX1Wc_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanBmwX1Wc9CalcRadarEh");
extern "C" void
dependency_CCanHondaOldSysWc_MediaCmd(void*, unsigned char,
                                      unsigned char) __asm__("_ZN17CCanHondaOldSysWc8MediaCmdEhh");
extern "C" void dependency_CCanBydWc_CallRCamer(void*, int) __asm__("_ZN9CCanBydWc10CallRCamerEi");
extern "C" void dependency_CCanCcH1Wc_CallRCamer(void*,
                                                 int) __asm__("_ZN10CCanCcH1Wc10CallRCamerEi");
extern "C" unsigned char
dependency_CCanX802013Wc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanX802013Wc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanHmM3S7Wc_Temp2Str(void*, int,
                                 unsigned char) __asm__("_ZN12CCanHmM3S7Wc8Temp2StrEih");
extern "C" unsigned int
dependency_CCanSciLz_Temp2Str(void*, int, unsigned char,
                              unsigned char) __asm__("_ZN9CCanSciLz8Temp2StrEihh");
extern "C" unsigned char
dependency_CCanLieBaoWc_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanLieBaoWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanAudiWc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanAudiWc9CalcRadarEh");
// 0x12afec CCanHyundai::DealBaseInfo
extern "C" void baseInfo_CCanHyundai_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param0;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = (*param1 & 0xf) >> 3;
    if (baseInfoState_25bbc0 != v2) {
        param0 = 0x1c;
        if (!v2)
            param0 = 0x1d;
        baseInfoState_25bbc0 = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
        dependency_Can_TurnToMode(param0);
    }
    v1 = param1[1];
    v2 = v1;
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43f] = (uint8_t)((v2 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)((v2 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)((v2 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)((v2 << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x43b] = (uint8_t)((v2 << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x43a] = (uint8_t)((v2 << 0x1f) >> 0x1f);
    if (((uint32_t)((uint8_t*)self)[0xf62] != (v2 & 0x3f)) &&
        (((char*)self)[0xf62] = (int8_t)(v2 & 0x3f), v1 & 0x3f)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x12c282 CCanBaojun::DealBaseInfo
extern "C" void baseInfo_CCanBaojun_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    if (!dependency_CCan_GetCanSubType(self)) {
        dependency_CCanBaojun_Deal730Door(self, param1);
        return;
    }
    dependency_CCanBaojun_DealCommDoor(self, param1);
    return;
}
// 0x138ce0 CCanAudiA3::DealBaseInfo
extern "C" void baseInfo_CCanAudiA3_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    dependency_CCanAudiA3_DealKey(self, param1[2]);
    return;
}
// 0x13ecf8 CCanKadjar::DealBaseInfo
extern "C" void baseInfo_CCanKadjar_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0xfaa] != (*param1 & 0xfc)) {
        ((uint8_t*)self)[0xfaa] = *param1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[1];
    ((uint32_t*)self)[0x116] = v1;
    if (0x80 <= v1)
        v2 = -1000;
    else {
        v2 = v1 * 10 + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x142428 CCanZtDMx5::DealBaseInfo
extern "C" void baseInfo_CCanZtDMx5_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;

    ((unsigned int*)self)[0x41c] = 1;
    ((unsigned int*)self)[0x41d] = 1;
    ((uint32_t*)self)[0x41e] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x41f] = (param1[1] & 0xf) >> 3;
    if (((dependency_CCan_GetCanSubType(self) == 4) &&
         (v1 = ((uint32_t*)self)[0x41f], baseInfoState_25bc1c != v1)) &&
        (baseInfoState_25bc1c = (uint8_t)v1, v1 & 0xff))
        dependency_CCan_HandleAC(self);
    ((uint32_t*)self)[0x420] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x421] = param1[2] & 0xf;
    if (0 <= (int32_t)((uint32_t)*param1 << 0x1f))
        return;
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0x10d8] == (*param1 & 0xfc))
        return;
    ((uint8_t*)self)[0x10d8] = *param1 & 0xfc;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x145b18 CCanDfFg580::DealBaseInfo
extern "C" void baseInfo_CCanDfFg580_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0x16)
        param1_00 = baseInfoTable_242204[v2];
    v2 = param1[3];
    if (((baseInfoState_25bc60 != (uint32_t)v2) && (baseInfoState_25bc60 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_145b8e;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_145b8e:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x147be0 CCanB50_2016::DealBaseInfo
extern "C" void baseInfo_CCanB50_2016_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0xf23] != (*param1 & 0xfc)) {
        ((uint8_t*)self)[0xf23] = *param1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    if (param1[1] <= 0xfd) {
        ((unsigned int*)self)[0x117] = 0;
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        ((int32_t*)self)[0x116] = ((uint32_t)param1[1] - 0x28) * 10;
        __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d",
                            ((unsigned int*)self)[0x116]);
        return;
    }
    return;
}
// 0x14c892 CCanCcH2::DealBaseInfo
extern "C" void baseInfo_CCanCcH2_DealBaseInfo([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t param1_00;
    [[maybe_unused]] uint32_t v1;

    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43b] = *param1 >> 7;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    if (((uint8_t*)self)[0xfec] != (*param1 & 0xf8)) {
        ((uint8_t*)self)[0xfec] = *param1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((char*)self)[0xf18] = 1;
    ((char*)self)[0xf19] = 1;
    ((uint8_t*)self)[0xf1b] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    v1 = (param1[1] & 0x7f) >> 6;
    param1_00 = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
    if ((((uint8_t*)self)[0xf1a] != v1) && (((uint8_t*)self)[0xf1a] = param1_00, !v1)) {
        dependency_CCanCcH2_RevCamSet(self, param1_00);
        dependency_Sleep(5);
        dependency_CCanCcH2_RevCamSet(self, param1_00);
        return;
    }
    return;
}
// 0x14eb14 CCanRwRx5::DealBaseInfo
extern "C" void baseInfo_CCanRwRx5_DealBaseInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (((v2 <= 10) && (param1_00 = baseInfoTable_2422a4[v2], param1_00)) && (param1[3] == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_14eb7a;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_14eb7a:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x159854 CCanJACRefineWc::DealBaseInfo
extern "C" void baseInfo_CCanJACRefineWc_DealBaseInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    v1 = *param1 & 1;
    if (!(*param1 & 1)) {
        ((uint8_t*)self)[0x1079] = v1;
        ((uint8_t*)self)[0x107a] = v1;
    }
    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0xb)
        param1_00 = baseInfoTable_2425c8[v2];
    v2 = param1[3];
    if (((baseInfoState_25bccc != (uint32_t)v2) && (baseInfoState_25bccc = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1598de;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1598de:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x166000 CCanTouaregWc::DealBaseInfo
extern "C" void baseInfo_CCanTouaregWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint32_t v4;
    unsigned short v5;

    v3 = 0;
    v4 = (uint32_t)param1[2] - 1 & 0xff;
    if (v4 <= 0xb)
        v3 = baseInfoTable_2427f0[v4];
    if ((baseInfoState_25bd18 != (uint32_t)v3) && (baseInfoState_25bd18 = v3, v3))
        dependency_CCan_HandleKeyDirect(self, v3);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if (0x1e1 <= v2)
        v5 = 0x1e0;
    else {
        if (-0x1e0 <= v2)
            goto label_166072;
        v5 = 0xfe20;
    }
    ((unsigned short*)self)[0x221] = v5;
label_166072:
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x1e0);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
    }
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = param1[9] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[9] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[9] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[9] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[9] << 0x1c) >> 0x1f);
    if (((uint8_t*)self)[0xfe9] != (param1[9] & 0xf8)) {
        ((uint8_t*)self)[0xfe9] = param1[9] & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
    }
    if (dependency_Can_GetFsCanTp() != 0x136)
        return;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v3 = -((int32_t)((uint32_t)param1[9] << 0x1e) >> 0x1f);
    ((int32_t*)self)[0x1a] = v3;
    v1 = param1[9];
    ((uint32_t*)self)[0x19] = v1 & 1;
    if ((v3) && (v1 & 1)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x1a] = 0;
        ((unsigned int*)self)[0x19] = 0;
        return;
    }
    ((unsigned int*)self)[0x22] = 0;
    return;
}
// 0x166eb4 CCanAlsvinV7Wc::DealBaseInfo
extern "C" void baseInfo_CCanAlsvinV7Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10000;
        break;
    default:
        param1_00 = 0;
        break;
    case 0xc:
        param1_00 = 0x10005;
        break;
    case 0xd:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v4 = 0x10003;
        param1_00 = 0x10043;
        goto label_166f00;
    case 0xe:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v4 = 0x10004;
        param1_00 = 0x10044;
    label_166f00:
        if (2 <= v1)
            param1_00 = v4;
    }
    v3 = param1[3];
    if (((baseInfoState_25bd1c != (uint32_t)v3) && (baseInfoState_25bd1c = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if (0x21d <= v2)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v2 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x1e0);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x16a298 CCanBmwWithCD::DealBaseInfo
extern "C" void baseInfo_CCanBmwWithCD_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x1d] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x1c] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x19] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x1a] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x20] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x1b] = (param1[2] & 7) >> 2;
    ((uint32_t*)self)[0x1e] = (param1[2] & 3) >> 1;
    v1 = param1[2];
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint32_t*)self)[0x1f] = v1 & 1;
    ((uint8_t*)self)[0x43a] = param1[3] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[3] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[3] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[3] << 0x1d) >> 0x1f);
    v1 = param1[3];
    v3 = v1 & 0xfc;
    if ((((uint8_t*)self)[0xf38] != v3) && (((uint8_t*)self)[0xf38] = v3, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    v2 = (param1[4] & 7) >> 2;
    if (((uint8_t*)self)[0xf40] != v2) {
        ((uint8_t*)self)[0xf40] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
        param1_00 = 0xd1;
        if (!v2)
            param1_00 = 0xd2;
        dependency_CCan_GotoWin(self, param1_00);
    }
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[5] * 5 + -400;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x16aadc CCanMondeoChiaxWc::DealBaseInfo
extern "C" void baseInfo_CCanMondeoChiaxWc_DealBaseInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint16_t v4;
    unsigned short v5;

    v1 = param1[2];
    v3 = *param1;
    if (v1 != 6) {
        if (7 <= v1) {
            if (v1 != 9) {
                if (10 <= v1) {
                    if (v1 != 10) {
                        if (v1 == 0x20)
                            dependency_CCan_HandleAC(self);
                        goto label_16ab3e;
                    }
                    param1_00 = 0x10005;
                } else if (v1 != 8) {
                label_16ab3e:
                    param1_00 = 0;
                } else {
                    param1_00 = 0x10043;
                }
            } else {
                param1_00 = 0x10044;
            }
        } else if (v1 != 2) {
            if (3 <= v1) {
                if (v1 != 3) {
                    if (v1 != 5)
                        goto label_16ab3e;
                    param1_00 = 0x10003;
                } else {
                    param1_00 = 0x10000;
                }
            } else {
                if (v1 != 1)
                    goto label_16ab3e;
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10004;
    }
    if ((baseInfoState_25bd30 != (uint32_t)param1_00) &&
        (baseInfoState_25bd30 = param1_00, param1_00))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v4 = param1[4];
    if (param1[4] == 0xff) {
        if (param1[5] != 0xff)
            v4 = -(uint16_t)param1[5];
        else {
            v4 = 0;
        }
    }
    ((uint16_t*)self)[0x221] = v4;
    if (0xfb <= ((int16_t*)self)[0x221])
        v5 = 0xfa;
    else {
        if (-0xfa <= ((int16_t*)self)[0x221])
            goto label_16ab96;
        v5 = 0xff06;
    }
    ((unsigned short*)self)[0x221] = v5;
label_16ab96:
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0xfa);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
    }
    memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    v3 = (uint8_t)(((uint32_t)v3 << 0x1a) >> 0x1f);
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanMondeoChiaxWc_CalcRadar(self, v1, v3);
    v1 = param1[7];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanMondeoChiaxWc_CalcRadar(self, v1, v3);
    v1 = param1[8];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanMondeoChiaxWc_CalcRadar(self, v1, v3);
    v1 = param1[9];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanMondeoChiaxWc_CalcRadar(self, v1, v3);
    memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[10];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanMondeoChiaxWc_CalcRadar(self, v1, v3);
    v1 = param1[0xb];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanMondeoChiaxWc_CalcRadar(self, v1, v3);
    v1 = param1[0xc];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanMondeoChiaxWc_CalcRadar(self, v1, v3);
    v1 = param1[0xd];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanMondeoChiaxWc_CalcRadar(self, v1, v3);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x16cd00 CCanGolfWc::DealBaseInfo
extern "C" void baseInfo_CCanGolfWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;
    [[maybe_unused]] uint32_t v5;

    v1 = param1[2];
    v2 = 0;
    if ((uint8_t)(v1 - 1) <= 10)
        v2 = baseInfoTable_242a5c[(uint32_t)(uint8_t)(v1 - 1)];
    v5 = param1[3];
    if (baseInfoState_25bd34 != (uint32_t)v5) {
        baseInfoState_25bd34 = v5;
        if ((v2) && (v5 == 1))
            dependency_CCan_HandleKeyDirect(self, v2);
        else if (v1 != 0xc) {
            if ((v1 == 0xd) && (v5 == 1)) {
                v2 = 0xdd;
                dependency_CCan_GotoWin(self, v2);
            }
        } else {
            v2 = 0xba;
            if (v5 == 1)
                dependency_CCan_GotoWin(self, v2);
        }
    }
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_16cd96;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_16cd96:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x16f094 CCanVwWc::DealBaseInfo
extern "C" void baseInfo_CCanVwWc_DealBaseInfo([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] uint16_t v5;
    unsigned short v6;

    v1 = *param1;
    ((unsigned int*)self)[5] = 1;
    v4 = -((int32_t)((uint32_t)v1 << 0x1c) >> 0x1f);
    ((unsigned int*)self)[6] = 1;
    ((int32_t*)self)[0x1f] = v4;
    v1 = param1[1];
    ((uint32_t*)self)[10] = (uint32_t)v1;
    if ((v4) && (0xb <= v1)) {
        if (!baseInfoState_25bd44) {
            baseInfoState_25bd44 = '\x01';
            dependency_CCan_GotoWin(self, 0xb8);
        }
    } else {
        baseInfoState_25bd44 = '\0';
    }
    v1 = param1[2];
    v3 = v1 - 1;
    if (0xf <= v3)
        v4 = 0;
    else {
        v4 = baseInfoTable_242a88[(uint32_t)v3];
    }
    if ((((uint8_t*)self)[0xf79] != v1) && (((uint8_t*)self)[0xf79] = v1, v4))
        dependency_CCan_HandleKeyDirect(self, v4);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v5 = param1[4];
    if (0xfe <= (uint8_t)(param1[4] - 1)) {
        v5 = -(uint16_t)param1[5];
        if (0xfe <= (uint8_t)(param1[5] - 1))
            v5 = 0;
    }
    ((uint16_t*)self)[0x221] = v5;
    if (0x97 <= ((int16_t*)self)[0x221])
        v6 = 0x96;
    else {
        if (-0x96 <= ((int16_t*)self)[0x221])
            goto label_16f138;
        v6 = 0xff6a;
    }
    ((unsigned short*)self)[0x221] = v6;
label_16f138:
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x96);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
    }
    memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[9];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[10];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[0xb];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[0xc];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[0xd];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x16fafc CCanToyotaWc::DealBaseInfo
extern "C" void baseInfo_CCanToyotaWc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] int16_t v4;

    v1 = *param1 >> 7;
    v2 = v1;
    if (baseInfoState_25bd50 != (uint32_t)v2) {
        if (v2)
            v1 = 1;
        baseInfoState_25bd50 = v2;
        dependency_Can_MuteSet(v1);
    }
    switch (param1[2]) {
    case 1:
        param1_01 = 0x10001;
        break;
    case 2:
        param1_01 = 0x10002;
        break;
    case 3:
        param1_01 = 0x10000;
        break;
    case 4:
        param1_01 = 0x10054;
        break;
    case 5:
        param1_01 = 0x10003;
        break;
    case 6:
        param1_01 = 0x10004;
        break;
    default:
        goto label_16fb56;
    case 8:
        v3 = 8;
        goto label_16fb52;
    case 9:
        v3 = 9;
    label_16fb52:
        ((char*)self)[0x1332] = v3;
    label_16fb56:
        param1_01 = 0;
        break;
    case 0xc:
        param1_01 = 0x10005;
        break;
    case 0xd:
        param1_01 = 0x1003f;
        break;
    case 0xe:
        param1_01 = 0x1003e;
        break;
    case 0xf:
        param1_01 = 0x1002c;
        break;
    case 0x10:
        param1_01 = 0x10023;
    }
    v2 = param1[3];
    if (baseInfoState_25bd54 == v2)
        goto label_16fc00;
    v1 = param1[2];
    baseInfoState_25bd54 = v2;
    if (dependency_CCan_SwStudying(self, (uint32_t)v1, v2)) {
        ((char*)self)[0x1331] = 0;
        ((char*)self)[0x1332] = 0;
        goto label_16fc00;
    }
    if ((((char*)self)[0x1332]) && (param1[3] == 1))
        ((char*)self)[0x1331] = 1;
    if (!param1[3]) {
        if ((uint8_t)(((char*)self)[0x1331] - 1U) <= 0xfd) {
            if (((char*)self)[0x1332] != '\b') {
                if (((char*)self)[0x1332] != '\t')
                    goto label_16fbe2;
                param1_00 = 0x10044;
            } else {
                param1_00 = 0x10043;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
        }
    label_16fbe2:
        ((char*)self)[0x1331] = 0;
        ((char*)self)[0x1332] = 0;
    }
    if ((param1_01) && (param1[3] == 1))
        dependency_CCan_HandleKeyDirect(self, param1_01);
label_16fc00:
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = param1[4] >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[4] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[4] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[4] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0x1174] != (param1[4] & 0xfc)) {
        ((uint8_t*)self)[0x1174] = param1[4] & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v4 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v4;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x171314 CCanSciRzc::DealBaseInfo
extern "C" void baseInfo_CCanSciRzc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    v1 = param1[2];
    param1[2] = v1 & 0x7f;
    if ((int8_t)v1 < '\0') {
        ((unsigned int*)self)[0x117] = 0;
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v2 = ((uint32_t)*param1 - 100) * 10;
        ((int32_t*)self)[0x116] = v2;
        ((int32_t*)self)[0x116] = v2 + (param1[3] & 0xf);
        __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d",
                            ((unsigned int*)self)[0x116]);
        return;
    }
    memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)*param1;
    v1 = param1[3];
    dependency_CCanSciRzc_Temp2Str(self, 1, v1 & 0xf);
    dependency_CCanSciRzc_Temp2Str(self, 0, v1 & 0xf);
    ((int32_t*)self)[100] = 1 - (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x73] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x6d] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[99] = param1[1] & 1;
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    if ((memcmp((void*)((uintptr_t)self + 0xf28), param1, 4)) &&
        (memcpy((void*)((uintptr_t)self + 0xf28), param1, 4), 1 <= ((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x174610 CCanPsaWc::DealBaseInfo
extern "C" void baseInfo_CCanPsaWc_DealBaseInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] int32_t v4;
    unsigned short v5;
    [[maybe_unused]] int16_t v6;

    v1 = param1[2];
    v3 = v1 - 1;
    if (0x40 <= v3)
        v4 = 0;
    else {
        v4 = baseInfoTable_242e0c[(uint32_t)v3];
    }
    v2 = param1[3];
    if ((baseInfoState_25bd68 != (uint32_t)v2) && (baseInfoState_25bd68 = v2, v2 == 1)) {
        if (v1 != 0x14) {
            if (v1 != 0x15) {
                if (v1 != 0x16) {
                    if (v4)
                        dependency_CCan_HandleKeyDirect(self, v4);
                    goto label_174668;
                }
                v4 = 0xb0;
            } else {
                v4 = 0xc0;
            }
        } else {
            v4 = 0xc3;
        }
        dependency_CCan_GotoWin(self, v4);
    }
label_174668:
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v6 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v6;
    if (0x21d <= v6)
        v5 = 0x21c;
    else {
        if (-0x21c <= v6)
            goto label_1746aa;
        v5 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v5;
label_1746aa:
    v6 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v6;
    if (v6 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v6;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x176de0 CCanNissanWc::DealBaseInfo
extern "C" void baseInfo_CCanNissanWc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint8_t v3;

    ((uint8_t*)self)[0x116c] = *param1 >> 7;
    ((unsigned int*)self)[0x3d2] = 1;
    ((unsigned int*)self)[0x3d3] = 1;
    v3 = *param1;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x3d4] = (uint32_t)(v3 >> 7);
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    ((int32_t*)self)[0xb] = (uint32_t)param1[9] + (uint32_t)param1[8] * 0x100;
    v3 = param1[2];
    if ((((((dependency_CCan_GetCanSubType(self) != 2) &&
            (dependency_CCan_GetCanSubType(self) != 3)) &&
           (dependency_CCan_GetCanSubType(self) != 4)) &&
          ((dependency_CCan_GetCanSubType(self) != 0xb &&
            (dependency_CCan_GetCanSubType(self) != 0xc)))) &&
         (dependency_CCan_GetCanSubType(self) != 0xd)) &&
        ((dependency_CCan_GetCanSubType(self) != 0x12 &&
          (dependency_CCan_GetCanSubType(self) != 0x13)))) {
    label_176e76:
        switch (v3) {
        case 0:
            param1_00 = 0;
            if ((uint8_t)(((char*)self)[0x116e] - 1U) <= 0xfd) {
                if (((char*)self)[0x116f] != '\r') {
                    param1_00 = 0x10044;
                    if (((char*)self)[0x116f] != '\x0e')
                        param1_00 = 0;
                } else {
                    param1_00 = 0x10043;
                }
            }
            v2 = 0;
            goto label_176fd2;
        case 1:
            param1_00 = 0x10001;
            break;
        case 2:
            param1_00 = 0x10002;
            break;
        default:
            goto label_176ffa;
        case 4:
        label_176f54:
            param1_00 = 0x10054;
            break;
        case 5:
            if ((((dependency_CCan_GetCanSubType(self) == 2) ||
                  (dependency_CCan_GetCanSubType(self) == 4)) ||
                 (dependency_CCan_GetCanSubType(self) == 0x12)) ||
                (dependency_CCan_GetCanSubType(self) == 0x13)) {
                dependency_CCan_GetBtInfo(self);
                param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10054;
                break;
            }
            if ((((dependency_CCan_GetCanSubType(self) != 3) &&
                  (dependency_CCan_GetCanSubType(self) != 5)) &&
                 ((dependency_CCan_GetCanSubType(self) != 7 &&
                   ((dependency_CCan_GetCanSubType(self) != 0xb &&
                     (dependency_CCan_GetCanSubType(self) != 0xc)))))) &&
                (dependency_CCan_GetCanSubType(self) != 0xd))
                goto label_176ff6;
            goto label_176f54;
        case 6:
            if (((dependency_CCan_GetCanSubType(self) == 2) ||
                 (dependency_CCan_GetCanSubType(self) == 0x12)) ||
                (dependency_CCan_GetCanSubType(self) == 0x13)) {
                dependency_CCan_GetBtInfo(self);
                param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
                break;
            }
            if ((((dependency_CCan_GetCanSubType(self) != 3) &&
                  (dependency_CCan_GetCanSubType(self) != 5)) &&
                 ((dependency_CCan_GetCanSubType(self) != 7 &&
                   ((dependency_CCan_GetCanSubType(self) != 0xb &&
                     (dependency_CCan_GetCanSubType(self) != 0xc)))))) &&
                (dependency_CCan_GetCanSubType(self) != 0xd)) {
                param1_00 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x10004 : 0x10003;
                break;
            }
        label_176ff6:
            param1_00 = 0x10003;
            break;
        case 10:
            param1_00 = 0x10047;
            break;
        case 0xc:
            param1_00 = 0x10005;
            break;
        case 0xd:
        case 0xe:
            goto label_176fc6;
        case 0xf:
            param1_00 = 0x1002c;
            break;
        case 0x10:
            param1_00 = 0x10023;
            break;
        case 0x16:
            param1_00 = 0x10039;
        }
    } else {
        if (v3 != 0xd) {
            if (v3 != 0xe)
                goto label_176e76;
            v3 = 0xd;
        } else {
            v3 = 0xe;
        }
    label_176fc6:
        if (((char*)self)[0x116e]) {
        label_176ffa:
            param1_00 = 0;
            goto label_176ffc;
        }
        v2 = 1;
        param1_00 = 0;
    label_176fd2:
        ((char*)self)[0x116e] = v2;
    }
label_176ffc:
    ((uint8_t*)self)[0x116f] = v3;
    if ((baseInfoState_25bd70 != (uint32_t)param1_00) &&
        (baseInfoState_25bd70 = param1_00, param1_00))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v3 = param1[4];
    ((uint8_t*)self)[0x442] = param1[5];
    ((uint8_t*)self)[0x443] = v3;
    v1 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v1;
    if (0x1f5 <= v1)
        ((unsigned short*)self)[0x221] = 500;
    else if (v1 <= -0x1f5)
        ((unsigned short*)self)[0x221] = 0xfe0c;
    v1 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 500);
    ((int16_t*)self)[0x221] = v1;
    if (v1 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v1;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x178704 CCanGmWc::DealBaseInfo
extern "C" void baseInfo_CCanGmWc_DealBaseInfo([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] int16_t v3;
    [[maybe_unused]] uint32_t v4;

    switch (param1[2]) {
    case 1:
        param1_01 = 0x10001;
        break;
    case 2:
        param1_01 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        param1_01 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        param1_01 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10054;
        break;
    case 5:
        param1_01 = 0x10003;
        break;
    case 6:
        param1_01 = 0x10004;
        break;
    default:
        goto label_178768;
    case 8:
        v2 = 8;
        goto label_178766;
    case 9:
        v2 = 9;
    label_178766:
        ((char*)self)[0x12c2] = v2;
    label_178768:
        param1_01 = 0;
        break;
    case 10:
        param1_01 = 0x10005;
    }
    v4 = param1[3];
    if (baseInfoState_25bd84 == v4)
        goto label_1787d6;
    if ((((char*)self)[0x12c2]) && (v4 == 1))
        ((uint8_t*)self)[0x12c1] = param1[3];
    baseInfoState_25bd84 = v4;
    if (!param1[3]) {
        if ((uint8_t)(((char*)self)[0x12c1] - 1U) <= 0xfd) {
            if (((char*)self)[0x12c2] != '\b') {
                if (((char*)self)[0x12c2] != '\t')
                    goto label_1787bc;
                param1_00 = 0x10044;
            } else {
                param1_00 = 0x10043;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
        }
    label_1787bc:
        ((char*)self)[0x12c1] = 0;
        ((char*)self)[0x12c2] = 0;
    }
    if ((param1_01) && (param1[3] == 1))
        dependency_CCan_HandleKeyDirect(self, param1_01);
label_1787d6:
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x179b84 CCanAudi_ZMYT::DealBaseInfo
extern "C" void baseInfo_CCanAudi_ZMYT_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    if (dependency_CCan_GetCanSubType(self) != 1)
        return;
    ((char*)self)[0xf71] = 1;
    ((char*)self)[0xf70] = 1;
    v1 = *param1;
    v2 = (v1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3dd] = v2;
    if (baseInfoState_25bd8c != v2) {
        param1_00 = 0xd9;
        if (!v2)
            param1_00 = 0xda;
        baseInfoState_25bd8c = (uint8_t)(((uint32_t)v1 << 0x19) >> 0x1f);
        dependency_CCan_GotoWin(self, param1_00);
    }
    ((uint32_t*)self)[0x3de] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3df] = (*param1 & 0x1f) >> 4;
    return;
}
// 0x17a620 CCanHyundaiWc::DealBaseInfo
extern "C" void baseInfo_CCanHyundaiWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    ((unsigned int*)self)[0x3d1] = 1;
    ((unsigned int*)self)[0x3d2] = 1;
    ((uint32_t*)self)[0x3d9] = (*param1 & 7) >> 2;
    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0x46)
        param1_00 = baseInfoTable_24305c[v2];
    v2 = param1[3];
    if (((baseInfoState_25bd90 != (uint32_t)v2) && (baseInfoState_25bd90 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_17a6aa;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_17a6aa:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x17b39c CCanCCWc::DealBaseInfo
extern "C" void baseInfo_CCanCCWc_DealBaseInfo([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    v1 = param1[2];
    if (v1 != 6) {
        if (7 <= v1) {
            if (v1 != 9) {
                if (10 <= v1) {
                    if (v1 != 10) {
                        if (v1 != 0x67)
                            goto label_17b3e4;
                        param1_00 = 0x10054;
                    } else {
                        param1_00 = 0x10005;
                    }
                } else if (v1 != 8) {
                label_17b3e4:
                    param1_00 = 0;
                } else {
                    param1_00 = 0x10043;
                }
            } else {
                param1_00 = 0x10044;
            }
        } else if (v1 != 2) {
            if (v1 != 5) {
                if (v1 != 1)
                    goto label_17b3e4;
                param1_00 = 0x10001;
            } else {
                param1_00 = 0x10003;
            }
        } else {
            param1_00 = 0x10002;
        }
    } else {
        param1_00 = 0x10004;
    }
    v2 = param1[3];
    if (((baseInfoState_25bd9c != (uint32_t)v2) && (baseInfoState_25bd9c = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_17b44c;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_17b44c:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x17c184 CCanHondaWc::DealBaseInfo
extern "C" void baseInfo_CCanHondaWc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    default:
        param1_00 = 0;
        break;
    case 4:
        param1_00 = 0x10054;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10023;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    case 10:
        param1_00 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x10047 : 0x10000;
        break;
    case 0xb:
    case 0xc:
        param1_00 = 0x10005;
        break;
    case 0xd:
        v3 = dependency_CCan_GetCanSubType(self);
        param1_00 = 0x1003f;
        goto label_17c222;
    case 0xe:
        v3 = dependency_CCan_GetCanSubType(self);
        param1_00 = 0x1003e;
        goto label_17c222;
    case 0xf:
        v3 = dependency_CCan_GetCanSubType(self);
        param1_00 = 0x1002c;
    label_17c222:
        if (v3 == 6)
            param1_00 = 0;
        break;
    case 0x22:
        param1_00 = 0x1002d;
        break;
    case 0x23:
        param1_00 = 0x1001f;
        break;
    case 0x24:
        param1_00 = 0x10020;
        break;
    case 0x25:
        param1_00 = 0x10055;
        break;
    case 0x26:
        param1_00 = 0x1001c;
        break;
    case 0x27:
        param1_00 = 0x10000;
    }
    v3 = param1[3];
    if ((((baseInfoState_25bda4 != (uint32_t)v3) &&
          (v1 = param1[2], baseInfoState_25bda4 = v3,
           !dependency_CCan_SwStudying(self, (uint32_t)v1, v3))) &&
         (param1_00)) &&
        (param1[3] == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint8_t*)self)[0x442] = param1[7];
    ((uint8_t*)self)[0x443] = v1 & 0x7f;
    if ('\0' <= (int8_t)param1[6])
        ((int16_t*)self)[0x221] = -((int16_t*)self)[0x221];
    v4 = 0x1450;
    if ((0x1450 < ((int16_t*)self)[0x221]) || (v4 = 0xebb0, ((int16_t*)self)[0x221] <= -0x1451))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x1450);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x17da74 CCanFordWc::DealBaseInfo
extern "C" void baseInfo_CCanFordWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;
    [[maybe_unused]] bool v5;

    v1 = param1[2];
    if (v1 != 0xd) {
        if (0xe <= v1) {
            if (v1 != 0x2d) {
                if (0x2e <= v1) {
                    if (v1 != 0x37) {
                        if (0x38 <= v1) {
                            if (v1 != 0x62) {
                                if (v1 != 0x65)
                                    goto label_17db1c;
                                param1_00 = 0x10019;
                            } else {
                                param1_00 = 0x1002c;
                            }
                        } else if (v1 != 0x30) {
                            if (v1 != 0x31)
                                goto label_17db1c;
                            param1_00 = 0x10047;
                        } else {
                            param1_00 = 0x10063;
                        }
                    } else {
                        param1_00 = 0x10035;
                    }
                } else if (v1 != 0x17) {
                    if (0x18 <= v1) {
                        if (v1 != 0x1b) {
                            v5 = v1 == 0x28;
                            goto label_17daf0;
                        }
                        param1_00 = 0x10004;
                    } else {
                        if (v1 != 0xe) {
                            if (v1 != 0xf)
                                goto label_17db1c;
                            goto label_17db6c;
                        }
                        param1_00 = 0x1003e;
                    }
                } else {
                label_17db6c:
                    param1_00 = 0x1001b;
                }
            } else {
                param1_00 = 0x10057;
            }
        } else if (v1 != 5) {
            if (6 <= v1) {
                if (v1 != 9) {
                    if (10 <= v1) {
                        if (v1 != 0xb) {
                            if (v1 != 0xc)
                                goto label_17db1c;
                            param1_00 = 0x10039;
                        } else {
                            param1_00 = 0x10005;
                        }
                    } else {
                        if (v1 == 6)
                            goto label_17db2c;
                        if (v1 != 8)
                            goto label_17db1c;
                        if (dependency_CCan_GetCanSubType(self) == 5)
                            goto label_17db50;
                        param1_00 = 0x10044;
                    }
                } else if (dependency_CCan_GetCanSubType(self) != 5)
                    param1_00 = 0x10043;
                else {
                label_17db2c:
                    dependency_CCan_GetBtInfo(self);
                    if (((char*)self)[0xbd0] != '\x02')
                        param1_00 = 0x10043;
                    else {
                        param1_00 = 0x10003;
                    }
                }
            } else if (v1 != 2) {
                if (3 <= v1) {
                    if (v1 != 3) {
                        v5 = v1 == 4;
                    label_17daf0:
                        if (!v5)
                            goto label_17db1c;
                        param1_00 = 0x10054;
                    } else {
                        param1_00 = 0x10000;
                    }
                } else if (v1 != 1) {
                label_17db1c:
                    param1_00 = 0;
                } else {
                    param1_00 = 0x10001;
                }
            } else {
                param1_00 = 0x10002;
            }
        } else {
        label_17db50:
            dependency_CCan_GetBtInfo(self);
            if (3 <= ((uint8_t*)self)[0xbd0])
                param1_00 = 0x10004;
            else {
                param1_00 = 0x10044;
            }
        }
    } else {
        param1_00 = 0x1003f;
    }
    v2 = param1[3];
    if (((baseInfoState_25bdac != (uint32_t)v2) && (baseInfoState_25bdac = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_17dbd8;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_17dbd8:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x17f694 CCanBJ20Wc::DealBaseInfo
extern "C" void baseInfo_CCanBJ20Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 9)
        param1_00 = baseInfoTable_24339c[v2];
    v2 = param1[3];
    if (((baseInfoState_25bdb8 != (uint32_t)v2) && (baseInfoState_25bdb8 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_17f70a;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_17f70a:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x17fbc4 CCanDFWc::DealBaseInfo
extern "C" void baseInfo_CCanDFWc_DealBaseInfo([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] int32_t v4;

    switch (param1[2]) {
    case 1:
        v4 = 0x10001;
        break;
    case 2:
        v4 = 0x10002;
        break;
    case 3:
        v4 = 0x10000;
        break;
    case 4:
        v4 = 0x10054;
        break;
    default:
    label_17fc1a:
        v4 = 0;
        break;
    case 8:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            v4 = 0x10003;
        label_17fc16:
            dependency_CCan_HandleKeyDirect(self, v4);
            goto label_17fc1a;
        }
        v4 = 0x10043;
        break;
    case 9:
        dependency_CCan_GetBtInfo(self);
        if (2 <= ((uint8_t*)self)[0xbd0]) {
            v4 = 0x10004;
            goto label_17fc16;
        }
        v4 = 0x10044;
        break;
    case 10:
        v4 = 0x10005;
    }
    if (baseInfoState_25bdc0 == param1[3])
        goto label_17fc82;
    baseInfoState_25bdc0 = (uint32_t)param1[3];
    if (dependency_CCan_GetCanSubType(self) != 3) {
        if ((!v4) || (param1[3] != 1))
            goto label_17fc82;
    label_17fc60:
        dependency_CCan_HandleKeyDirect(self, v4);
    } else {
        if (param1[3] != 1) {
            if ((uint32_t)(((int32_t*)self)[0x3dd] - 1U) <= 8)
                dependency_CCan_HandleKeyDirect(self, 0x10043);
            v3 = 0;
        } else {
            v3 = 1;
            if (v4 != 0x10043) {
                if (!v4)
                    goto label_17fc82;
                ((unsigned int*)self)[0x3dd] = 0;
                goto label_17fc60;
            }
        }
        ((unsigned int*)self)[0x3dd] = v3;
    }
label_17fc82:
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if (0x21d <= v2)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v2 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v2 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1803bc CCanChanACs75Wc::DealBaseInfo
extern "C" void baseInfo_CCanChanACs75Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0xf)
        param1_00 = baseInfoTable_2433cc[v2];
    v2 = param1[3];
    if (((baseInfoState_25bdcc != (uint32_t)v2) && (baseInfoState_25bdcc = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_180432;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_180432:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x180b54 CCanTrumpchiWc::DealBaseInfo
extern "C" void baseInfo_CCanTrumpchiWc_DealBaseInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;

    v1 = param1[2];
    if (v1 == 5) {
        param1_00 = 0x10003;
        goto label_180bbe;
    }
    if (6 <= v1) {
        if (v1 == 9) {
            param1_00 = 0x10044;
            goto label_180bbe;
        }
        if (10 <= v1) {
            if (v1 == 10) {
                param1_00 = 0x10005;
                goto label_180bbe;
            }
            if (v1 == 0x67) {
                param1_00 = 0x1001b;
                goto label_180bbe;
            }
        } else {
            if (v1 == 6) {
                param1_00 = 0x10004;
                goto label_180bbe;
            }
            if (v1 == 8) {
                param1_00 = 0x10043;
                goto label_180bbe;
            }
        }
    } else {
        if (v1 == 2) {
            param1_00 = 0x10002;
            goto label_180bbe;
        }
        if (3 <= v1) {
            if (v1 == 3) {
                param1_00 = 0x10000;
                goto label_180bbe;
            }
            if (v1 == 4) {
                param1_00 = 0x10054;
                goto label_180bbe;
            }
        } else if (v1 == 1) {
            param1_00 = 0x10001;
            goto label_180bbe;
        }
    }
    param1_00 = 0;
label_180bbe:
    v3 = param1[3];
    if (((baseInfoState_25bdd4 != (uint32_t)v3) && (baseInfoState_25bdd4 = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint8_t*)self)[0x442] = param1[7];
    ((uint8_t*)self)[0x443] = v1;
    v4 = 0x157c;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if ((0x157c < v2) || (v4 = 0xea84, v2 <= -0x157d))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x157c);
    ((int16_t*)self)[0x221] = v2;
    if (v2 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v2;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x18167c CCanChryslerWc::DealBaseInfo
extern "C" void baseInfo_CCanChryslerWc_DealBaseInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int16_t v3;

    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10000;
        break;
    case 4:
        param1_00 = 0x10054;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10004;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
    label_1816dc:
        param1_00 = 0x10044;
        break;
    case 0xc:
        param1_00 = 0x10005;
        break;
    case 0x18:
        if (dependency_CCan_GetCanSubType(self) != 8)
            goto label_1816dc;
        dependency_Can_TurnToMode(0x12);
        goto label_1816d2;
    default:
    label_1816d2:
        param1_00 = 0;
    }
    v2 = param1[3];
    if (((baseInfoState_25bddc != (uint32_t)v2) && (baseInfoState_25bddc = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x182a54 CCanBmwX1Wc::DealBaseInfo
extern "C" void baseInfo_CCanBmwX1Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint16_t v4;
    unsigned short v5;

    v1 = param1[2];
    v3 = v1 - 1;
    if (10 <= v3)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_24369c[(uint32_t)v3];
    }
    if ((((uint8_t*)self)[0xf50] != v1) && (((uint8_t*)self)[0xf50] = v1, param1_00))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v4 = param1[4];
    if (0xfe <= (uint8_t)(param1[4] - 1)) {
        v4 = -(uint16_t)param1[5];
        if (0xfe <= (uint8_t)(param1[5] - 1))
            v4 = 0;
    }
    ((uint16_t*)self)[0x221] = v4;
    if (0x8d <= ((int16_t*)self)[0x221])
        v5 = 0x8c;
    else {
        if (-0x8c <= ((int16_t*)self)[0x221])
            goto label_182aca;
        v5 = 0xff74;
    }
    ((unsigned short*)self)[0x221] = v5;
label_182aca:
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x8c);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
    }
    memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBmwX1Wc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBmwX1Wc_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBmwX1Wc_CalcRadar(self, v1);
    v1 = param1[9];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBmwX1Wc_CalcRadar(self, v1);
    memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[10];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBmwX1Wc_CalcRadar(self, v1);
    v1 = param1[0xb];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBmwX1Wc_CalcRadar(self, v1);
    v1 = param1[0xc];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBmwX1Wc_CalcRadar(self, v1);
    v1 = param1[0xd];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBmwX1Wc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x183218 CCanMzdWc::DealBaseInfo
extern "C" void baseInfo_CCanMzdWc_DealBaseInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 9)
        param1_00 = baseInfoTable_2436cc[v2];
    v2 = param1[3];
    if (((baseInfoState_25bde8 != (uint32_t)v2) && (baseInfoState_25bde8 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_18328e;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_18328e:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1840d0 CCanBenzWc::DealBaseInfo
extern "C" void baseInfo_CCanBenzWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;
    [[maybe_unused]] int16_t v5;

    v2 = 0;
    v3 = (uint32_t)param1[2] - 1 & 0xff;
    if (v3 <= 0x21)
        v2 = baseInfoTable_24383c[v3];
    v3 = param1[3];
    if (((baseInfoState_25bdf0 != (uint32_t)v3) && (baseInfoState_25bdf0 = v3, v2)) && (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, v2);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v5 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v5;
    if (0x21d <= v5)
        v4 = 0x21c;
    else {
        if (-0x21c <= v5)
            goto label_184146;
        v4 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v4;
label_184146:
    v5 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v5;
    if (v5 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v5;
        ((char*)self)[0x440] = 1;
    }
    if (!(param1[8] & 3)) {
        if (((int32_t*)self)[0x452])
            return;
        ((unsigned int*)self)[0x452] = 10;
        return;
    }
    ((unsigned int*)self)[0x452] = 0;
    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    v2 = -((int32_t)((uint32_t)param1[8] << 0x1e) >> 0x1f);
    ((int32_t*)self)[0x1a] = v2;
    v1 = param1[8];
    ((uint32_t*)self)[0x19] = v1 & 1;
    if ((v2) && (v1 & 1)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
        return;
    }
    ((unsigned int*)self)[0x22] = 0;
    return;
}
// 0x184d34 CCanVenuciaWc::DealBaseInfo
extern "C" void baseInfo_CCanVenuciaWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = param1[2];
    if (v1 == 6) {
        param1_00 = 0x10004;
        goto label_184dae;
    }
    if (7 <= v1) {
        if (v1 == 0xb) {
            param1_00 = 0x10005;
            goto label_184dae;
        }
        if (0xc <= v1) {
            if (v1 == 0xf) {
                param1_00 = 0x1002c;
                goto label_184dae;
            }
            if (v1 == 0x50) {
                param1_00 = 0x10055;
                goto label_184dae;
            }
        } else {
            if (v1 == 8) {
                param1_00 = 0x10043;
                goto label_184dae;
            }
            if (v1 == 9) {
                param1_00 = 0x10044;
                goto label_184dae;
            }
        }
    } else {
        if (v1 == 2) {
            param1_00 = 0x10002;
            goto label_184dae;
        }
        if (3 <= v1) {
            if (v1 == 4) {
                dependency_CCan_GetBtInfo(self);
                param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10054;
                goto label_184dae;
            }
            if (v1 == 5) {
                param1_00 = 0x10003;
                goto label_184dae;
            }
        } else if (v1 == 1) {
            param1_00 = 0x10001;
            goto label_184dae;
        }
    }
    param1_00 = 0;
label_184dae:
    v2 = param1[3];
    if (((baseInfoState_25bdfc != (uint32_t)v2) && (baseInfoState_25bdfc = v2, param1_00)) &&
        (v2 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x185864 CCanCrownWc::DealBaseInfo
extern "C" void baseInfo_CCanCrownWc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = param1[4];
    v2 = v1 - 1;
    if (0x20 <= v2)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_2439e4[(uint32_t)v2];
    }
    if (((uint8_t*)self)[0x100c] == v1)
        return;
    ((uint8_t*)self)[0x100c] = v1;
    if (param1_00 == 0x20) {
        dependency_CCan_HandleAC(self);
        return;
    }
    if (!param1_00)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x186148 CCanJeepWc::DealBaseInfo
extern "C" void baseInfo_CCanJeepWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    v1 = param1[2];
    v2 = v1 - 1;
    if (0xb <= v2)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_243a64[(uint32_t)v2];
    }
    if ((((uint8_t*)self)[0xf20] != v1) && (((uint8_t*)self)[0xf20] = v1, param1_00))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint8_t*)self)[0x443] = param1[4];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1861c4;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1861c4:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x186558 CCanElysionWc::DealBaseInfo
extern "C" void baseInfo_CCanElysionWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)param1[2] - 1 & 0xff;
    if (v1 <= 0xf)
        param1_00 = baseInfoTable_243a98[v1];
    v1 = param1[3];
    if (((baseInfoState_25be0c != (uint32_t)v1) && (baseInfoState_25be0c = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1870d0 CCanHondaOldSysWc::DealBaseInfo
extern "C" void baseInfo_CCanHondaOldSysWc_DealBaseInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] bool param2;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] bool v4;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    v2 = dependency_Can_GetUIMode();
    v1 = param1[2];
    v3 = v1 - 1;
    if (0xb <= v3)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_243c64[(uint32_t)v3];
    }
    if ((((uint8_t*)self)[0xf34] != v1) && (((uint8_t*)self)[0xf34] = v1, param1_00)) {
        v4 = v2 == 0xc;
        param2 = param1_00 == 0x10043 && v4;
        if (param1_00 == 0x10043 && v4)
            param2 = 1;
        else if (param1_00 != 0x10044 || !v4) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
        dependency_CCanHondaOldSysWc_MediaCmd(self, 7, param2);
        return;
    }
    return;
}
// 0x1872c0 CCanCcH6Wc::DealBaseInfo
extern "C" void baseInfo_CCanCcH6Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;

    v1 = param1[2];
    if (v1 == 8) {
        param1_00 = 0x10043;
        goto label_18734e;
    }
    if (9 <= v1) {
        if (v1 == 0xf) {
            param1_00 = 0x10029;
            goto label_18734e;
        }
        if (0x10 <= v1) {
            if (v1 == 0x18) {
                param1_00 = 0x10035;
                goto label_18734e;
            }
            if (v1 == 0x2c) {
                param1_00 = 0x10047;
                goto label_18734e;
            }
            if (v1 == 0x17) {
                param1_00 = 0x1001b;
                goto label_18734e;
            }
        } else {
            if (v1 == 9) {
                param1_00 = 0x10044;
                goto label_18734e;
            }
            if (v1 == 0xc) {
                param1_00 = 0x10005;
                goto label_18734e;
            }
        }
    } else {
        if (v1 == 3) {
            param1_00 = 0x10000;
            goto label_18734e;
        }
        if (4 <= v1) {
            if (v1 == 5) {
                param1_00 = 0x10003;
                goto label_18734e;
            }
            if (v1 <= 4) {
                param1_00 = 0x10054;
                goto label_18734e;
            }
            if (v1 == 6) {
                param1_00 = (dependency_CCan_GetCanSubType(self) != 3) ? 0x10004 : 0x10003;
                goto label_18734e;
            }
        } else {
            if (v1 == 1) {
                param1_00 = 0x10001;
                goto label_18734e;
            }
            if (v1 == 2) {
                param1_00 = 0x10002;
                goto label_18734e;
            }
        }
    }
    param1_00 = 0;
label_18734e:
    v3 = param1[3];
    if (((baseInfoState_25be18 != (uint32_t)v3) && (baseInfoState_25be18 = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint8_t*)self)[0x442] = param1[7];
    ((uint8_t*)self)[0x443] = v1;
    v4 = 0x157c;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if ((0x157c < v2) || (v4 = 0xea84, v2 <= -0x157d))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x157c);
    ((int16_t*)self)[0x221] = v2;
    if (v2 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v2;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1884d4 CCanChryslerCompassWc::DealBaseInfo
extern "C" void
baseInfo_CCanChryslerCompassWc_DealBaseInfo([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0xb)
        param1_00 = baseInfoTable_243e1c[v2];
    v2 = param1[3];
    if (((baseInfoState_25be28 != (uint32_t)v2) && (baseInfoState_25be28 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_18854a;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_18854a:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x188fc8 CCanCcH2Wc::DealBaseInfo
extern "C" void baseInfo_CCanCcH2Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;

    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    default:
        param1_00 = 0;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x10004 : 0x10054;
        break;
    case 0xc:
        param1_00 = 0x10005;
        break;
    case 0xd:
        param1_00 = 0x10043;
        break;
    case 0xe:
        param1_00 = 0x10044;
    }
    v3 = param1[3];
    if (((baseInfoState_25be30 != (uint32_t)v3) && (baseInfoState_25be30 = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint8_t*)self)[0x442] = param1[7];
    ((uint8_t*)self)[0x443] = v1;
    v4 = 0x157c;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if ((0x157c < v2) || (v4 = 0xea84, v2 <= -0x157d))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x157c);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x189c44 CCanBMW_ZMYT::DealBaseInfo
extern "C" void baseInfo_CCanBMW_ZMYT_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint8_t v4;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x21] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x1d] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x1c] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x23] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x24] = (*param1 & 0xf) >> 3;
    v2 = -((int32_t)((uint32_t)*param1 << 0x1d) >> 0x1f);
    ((int32_t*)self)[0x19] = v2;
    v3 = -((int32_t)((uint32_t)*param1 << 0x1e) >> 0x1f);
    ((int32_t*)self)[0x1a] = v3;
    if ((v2) && (v3)) {
        ((unsigned int*)self)[0x22] = 1;
        ((unsigned int*)self)[0x19] = 0;
        ((unsigned int*)self)[0x1a] = 0;
    } else {
        ((unsigned int*)self)[0x22] = 0;
    }
    ((uint32_t*)self)[0x20] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x1b] = (param1[2] & 7) >> 2;
    ((uint32_t*)self)[0x1e] = (param1[2] & 3) >> 1;
    ((uint32_t*)self)[0x1f] = param1[2] & 1;
    memset((void*)((uintptr_t)self + 0x438), 0, 8);
    ((char*)self)[0x439] = 1;
    ((char*)self)[0x438] = 1;
    ((uint8_t*)self)[0x43a] = param1[3] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[3] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[3] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[3] << 0x1d) >> 0x1f);
    v1 = param1[3];
    v4 = v1 & 0xfc;
    if ((((uint8_t*)self)[0xf38] != v4) && (((uint8_t*)self)[0xf38] = v4, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (param1[5] != 0xff) {
        ((unsigned int*)self)[0x117] = 0;
        v2 = (uint32_t)param1[5] * 5 + -400;
    } else {
        v2 = -1000;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    ((uint32_t*)self)[0x4b] = (uint32_t)param1[5];
    return;
}
// 0x18a368 CCanSailRwMgWc::DealBaseInfo
extern "C" void baseInfo_CCanSailRwMgWc_DealBaseInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int16_t v3;
    [[maybe_unused]] uint32_t v4;

    switch (param1[2]) {
    case 1:
        param1_00 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x10001 : 0;
        break;
    case 2:
        param1_00 = (dependency_CCan_GetCanSubType(self) != 1) ? 0x10002 : 0;
        break;
    case 3:
        param1_00 = 0x10000;
        break;
    case 4:
        param1_00 = 0x10054;
        break;
    case 5:
        if (dependency_CCan_GetCanSubType(self) != 4)
            param1_00 = 0x10003;
        else {
        label_18a3d4:
            dependency_CCan_GetBtInfo(self);
            if (2 <= ((uint8_t*)self)[0xbd0])
                param1_00 = 0x10003;
            else {
                param1_00 = 0x10000;
            }
        }
        break;
    case 6:
        if (dependency_CCan_GetCanSubType(self) == 3)
            goto label_18a3d4;
        param1_00 = 0x10004;
        break;
    default:
        param1_00 = 0;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    case 10:
        param1_00 = 0x10047;
        break;
    case 0xb:
        param1_00 = 0x10005;
        break;
    case 0xd:
        param1_00 = 0x1003f;
        break;
    case 0xe:
        param1_00 = 0x1003e;
        break;
    case 0xf:
        param1_00 = 0x1002c;
        break;
    case 0x10:
        param1_00 = 0x10023;
        break;
    case 0x18:
        param1_00 = 0x1001b;
    }
    v2 = dependency_CCan_GetCanSubType(self);
    v4 = param1[3];
    if (v2 != 1) {
        if (((baseInfoState_25be3c != (uint32_t)v4) && (baseInfoState_25be3c = v4, param1_00)) &&
            (v4 == 1))
            dependency_CCan_HandleKeyDirect(self, param1_00);
    } else {
        if (((baseInfoState_25be3c != (uint32_t)v4) && (baseInfoState_25be3c = v4, param1_00)) &&
            ((v4 == 1 && (param1[2] != 0xb))))
            dependency_CCan_HandleKeyDirect(self, param1_00);
        if (param1[2] == 0xb) {
            if (param1[3] == 1) {
                if (!((uint8_t*)self)[0xf8c])
                    ((char*)self)[0xf8c] = 1;
                goto label_18a488;
            }
            if (((uint8_t*)self)[0xf8c] <= 4)
                dependency_CCan_HandleKeyDirect(self, 0x10000);
        }
        ((char*)self)[0xf8c] = 0;
    }
label_18a488:
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x18ab84 CCanB50OldWc::DealBaseInfo
extern "C" void baseInfo_CCanB50OldWc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = param1[2];
    v2 = v1 - 1;
    if (10 <= v2)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_243f08[(uint32_t)v2];
    }
    if ((((uint8_t*)self)[0xf20] != v1) && (((uint8_t*)self)[0xf20] = v1, param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18b2bc CCanBydWc::DealBaseInfo
extern "C" void baseInfo_CCanBydWc_DealBaseInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint8_t)(param1[2] - 1);
    if (v2 <= 9)
        param1_00 = baseInfoTable_243f30[v2];
    v2 = param1[3];
    if (baseInfoState_25be44 != (uint32_t)v2) {
        baseInfoState_25be44 = v2;
        if ((param1_00) && (v2 == 1))
            dependency_CCan_HandleKeyDirect(self, param1_00);
        else if ((param1[2] == 0x39) && (v2 == 1))
            dependency_CCanBydWc_CallRCamer(self, 0);
    }
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_18b344;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_18b344:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x18b510 CCanCheryWc::DealBaseInfo
extern "C" void baseInfo_CCanCheryWc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;

    param1_00 = 0;
    v3 = (uint32_t)param1[2] - 1 & 0xff;
    if (v3 <= 0xb)
        param1_00 = baseInfoTable_243f58[v3];
    v3 = param1[3];
    if (((baseInfoState_25be48 != (uint32_t)v3) && (baseInfoState_25be48 = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint8_t*)self)[0x442] = param1[7];
    ((uint8_t*)self)[0x443] = v1;
    v4 = 10000;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if ((10000 < v2) || (v4 = 0xd8f0, v2 <= -0x2711))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 10000);
    ((int16_t*)self)[0x221] = v2;
    if (v2 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v2;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x18c668 CCanBaoJunWc::DealBaseInfo
extern "C" void baseInfo_CCanBaoJunWc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;
    [[maybe_unused]] int16_t v5;

    v1 = param1[2];
    if (v1 == 6) {
        dependency_CCan_GetBtInfo(self);
        v2 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
        dependency_CCan_HandleKeyDirect(self, v2);
        goto label_18c6ea;
    }
    if (7 <= v1) {
        if (v1 != 10) {
            if (0xb <= v1) {
                if (v1 != 0x17) {
                    if (v1 == 0x30)
                        goto label_18c6f2;
                    if (v1 != 0xc)
                        goto label_18c6ea;
                    v2 = 0x10039;
                } else {
                    v2 = 0x1001b;
                }
            } else if (v1 != 8) {
                if (v1 != 9)
                    goto label_18c6ea;
                v2 = 0x10044;
            } else {
                v2 = 0x10043;
            }
        } else {
            v2 = 0x10005;
        }
    } else if (v1 != 3) {
        if (4 <= v1) {
            if (v1 != 4) {
                if (v1 != 5)
                    goto label_18c6ea;
            label_18c6f2:
                v2 = 0x10003;
            } else {
                v2 = 0x10054;
            }
        } else if (v1 != 1) {
            if (v1 != 2) {
            label_18c6ea:
                v2 = 0;
            } else {
                v2 = 0x10002;
            }
        } else {
            v2 = 0x10001;
        }
    } else {
        v2 = 0x10000;
    }
    v3 = param1[3];
    if (((baseInfoState_25be50 != (uint32_t)v3) && (baseInfoState_25be50 = v3, v2)) && (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, v2);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v5 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v5;
    if (0x21d <= v5)
        v4 = 0x21c;
    else {
        if (-0x21c <= v5)
            goto label_18c750;
        v4 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v4;
label_18c750:
    v5 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v5;
    if (v5 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v5;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x18d124 CCanTeanaOldWc::DealBaseInfo
extern "C" void baseInfo_CCanTeanaOldWc_DealBaseInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)param1[2] - 1 & 0xff;
    if (v1 <= 0xb)
        param1_00 = baseInfoTable_244120[v1];
    v1 = param1[3];
    if (((baseInfoState_25be58 != (uint32_t)v1) && (baseInfoState_25be58 = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18d788 CCanCcH1Wc::DealBaseInfo
extern "C" void baseInfo_CCanCcH1Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint8_t)(param1[2] - 1);
    if (v1 <= 0xd)
        param1_00 = baseInfoTable_244150[v1];
    v1 = param1[3];
    if ((baseInfoState_25be5c != (uint32_t)v1) && (baseInfoState_25be5c = v1, v1 == 1)) {
        if (param1[2] == 0x39) {
            dependency_CCanCcH1Wc_CallRCamer(self, 0);
            return;
        }
        if (param1_00) {
            dependency_CCan_HandleKeyDirect(self, param1_00);
            return;
        }
    }
    return;
}
// 0x18d8ac CCanGeelyVisionWc::DealBaseInfo
extern "C" void baseInfo_CCanGeelyVisionWc_DealBaseInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10000;
        break;
    default:
        param1_00 = 0;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (3 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10054;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
    }
    v1 = param1[3];
    if (((baseInfoState_25be60 != (uint32_t)v1) && (baseInfoState_25be60 = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18db5c CCanB502013Wc::DealBaseInfo
extern "C" void baseInfo_CCanB502013Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = param1[2];
    v2 = v1 - 1;
    if (0xe <= v2)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_244188[(uint32_t)v2];
    }
    if ((((uint8_t*)self)[0xf21] != v1) && (((uint8_t*)self)[0xf21] = v1, param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18de04 CCanX802013Wc::DealBaseInfo
extern "C" void baseInfo_CCanX802013Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    unsigned short v4;

    v1 = param1[2];
    v3 = v1 - 1;
    if (0xe <= v3)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_2441c0[(uint32_t)v3];
    }
    if ((((uint8_t*)self)[0xf21] != v1) && (((uint8_t*)self)[0xf21] = v1, param1_00))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v2 = (uint16_t)param1[5] + (param1[4] & 0x7f) * 0x100;
    ((int16_t*)self)[0x221] = v2;
    if ((int8_t)param1[4] <= -1)
        ((int16_t*)self)[0x221] = -v2;
    v4 = 0x1e78;
    if ((0x1e78 < ((int16_t*)self)[0x221]) || (v4 = 0xe188, ((int16_t*)self)[0x221] <= -0x1e79))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x1e78);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
    }
    memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanX802013Wc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanX802013Wc_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanX802013Wc_CalcRadar(self, v1);
    v1 = param1[9];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanX802013Wc_CalcRadar(self, v1);
    memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[10];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanX802013Wc_CalcRadar(self, v1);
    v1 = param1[0xb];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanX802013Wc_CalcRadar(self, v1);
    v1 = param1[0xc];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanX802013Wc_CalcRadar(self, v1);
    v1 = param1[0xd];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanX802013Wc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x18e380 CCanX40Wc::DealBaseInfo
extern "C" void baseInfo_CCanX40Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)param1[2] - 1 & 0xff;
    if (v1 <= 0xd)
        param1_00 = baseInfoTable_244200[v1];
    v1 = param1[3];
    if (((baseInfoState_25be68 != (uint32_t)v1) && (baseInfoState_25be68 = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18e58c CCanB502016Wc::DealBaseInfo
extern "C" void baseInfo_CCanB502016Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;

    param1_00 = 0;
    v3 = (uint32_t)param1[2] - 1 & 0xff;
    if (v3 <= 9)
        param1_00 = baseInfoTable_244330[v3];
    v3 = param1[3];
    if (((baseInfoState_25be70 != (uint32_t)v3) && (baseInfoState_25be70 = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint8_t*)self)[0x442] = param1[7];
    ((uint8_t*)self)[0x443] = v1;
    v4 = 10000;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if ((10000 < v2) || (v4 = 0xd8f0, v2 <= -0x2711))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 10000);
    ((int16_t*)self)[0x221] = v2;
    if (v2 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v2;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x18eaf8 CCanX802017Wc::DealBaseInfo
extern "C" void baseInfo_CCanX802017Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0xd)
        param1_00 = baseInfoTable_244358[v2];
    v2 = param1[3];
    if (((baseInfoState_25be78 != (uint32_t)v2) && (baseInfoState_25be78 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_18eb6e;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_18eb6e:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x18f0ec CCanZtDmX5Wc::DealBaseInfo
extern "C" void baseInfo_CCanZtDmX5Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0xb)
        param1_00 = baseInfoTable_244390[v2];
    if (param1[3] != 1) {
        if ((uint8_t)(((char*)self)[0xf7b] - 1U) <= 8)
            dependency_CCan_HandleKeyDirect(self, 0x10043);
        ((char*)self)[0xf7b] = 0;
        baseInfoState_25be80 = 0;
    } else if (param1_00 != 0x10043) {
        if (param1_00) {
            ((char*)self)[0xf7b] = 0;
            if (baseInfoState_25be80 != param1[3]) {
                baseInfoState_25be80 = (uint32_t)param1[3];
                dependency_CCan_HandleKeyDirect(self, param1_00);
            }
        }
    } else if (!((char*)self)[0xf7b])
        ((char*)self)[0xf7b] = 1;
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_18f19e;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_18f19e:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x18f618 CCanHmV70Wc::DealBaseInfo
extern "C" void baseInfo_CCanHmV70Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;

    v1 = *param1 & 1;
    if (!(*param1 & 1)) {
        ((uint8_t*)self)[0xf21] = v1;
        ((uint8_t*)self)[0xf22] = v1;
    }
    param1_00 = 0;
    v3 = (uint32_t)param1[2] - 1 & 0xff;
    if (v3 <= 9)
        param1_00 = baseInfoTable_2443c0[v3];
    v3 = param1[3];
    if (((baseInfoState_25be8c != (uint32_t)v3) && (baseInfoState_25be8c = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint8_t*)self)[0x442] = param1[7];
    ((uint8_t*)self)[0x443] = v1;
    v4 = 10000;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if ((10000 < v2) || (v4 = 0xd8f0, v2 <= -0x2711))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 10000);
    ((int16_t*)self)[0x221] = v2;
    if (v2 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v2;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x18fa1c CCanHmFmlWc::DealBaseInfo
extern "C" void baseInfo_CCanHmFmlWc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)param1[2] - 1 & 0xff;
    if (v1 <= 0x20)
        param1_00 = baseInfoTable_24441c[v1];
    v1 = param1[3];
    if (((baseInfoState_25be94 != (uint32_t)v1) && (baseInfoState_25be94 = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x18fda8 CCanFordMondeo2013Wc::DealBaseInfo
extern "C" void baseInfo_CCanFordMondeo2013Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int16_t v3;

    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10000;
        break;
    default:
        param1_00 = 0;
        break;
    case 5:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (((char*)self)[0xbd0] != '\x02') ? 0x10043 : 0x10003;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (3 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10044;
        break;
    case 8:
        param1_00 = 0x10044;
        break;
    case 9:
        param1_00 = 0x10043;
        break;
    case 10:
        param1_00 = 0x10003;
        break;
    case 0xb:
        param1_00 = 0x10004;
        break;
    case 0xc:
        param1_00 = 0x10005;
        break;
    case 0xd:
        param1_00 = 0x1003f;
        break;
    case 0xe:
        param1_00 = 0x1003e;
        break;
    case 0xf:
        param1_00 = 0x1002c;
        break;
    case 0x17:
        param1_00 = 0x10055;
        break;
    case 0x28:
        param1_00 = 0x10054;
        break;
    case 0x30:
        param1_00 = 0x1001b;
        break;
    case 0x31:
        param1_00 = 0x10047;
    }
    v2 = param1[3];
    if (((baseInfoState_25be98 != (uint32_t)v2) && (baseInfoState_25be98 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x190b70 CCanHmM3S7Wc::DealBaseInfo
extern "C" void baseInfo_CCanHmM3S7Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)*param1;
    v1 = param1[3];
    dependency_CCanHmM3S7Wc_Temp2Str(self, 1, v1 & 0xf);
    dependency_CCanHmM3S7Wc_Temp2Str(self, 0, v1 & 0xf);
    ((int32_t*)self)[100] = 1 - (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x73] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[99] = param1[1] & 1;
    ((uint32_t*)self)[0x75] = (uint32_t)param1[2];
    if (memcmp((void*)((uintptr_t)self + 0xf28), param1, 4)) {
        memcpy((void*)((uintptr_t)self + 0xf28), param1, 4);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x190dc0 CCanHondaAccord9Wc::DealBaseInfo
extern "C" void baseInfo_CCanHondaAccord9Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[10] = (uint32_t)param1[1];
    param1_00 = 0;
    v3 = (uint32_t)param1[2] - 1 & 0xff;
    if (v3 <= 0xb)
        param1_00 = baseInfoTable_2445a8[v3];
    v3 = param1[3];
    if (((baseInfoState_25bea0 != (uint32_t)v3) && (baseInfoState_25bea0 = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint8_t*)self)[0x442] = param1[7];
    ((uint8_t*)self)[0x443] = v1 & 0x7f;
    if ((int8_t)param1[6] <= -1)
        ((int16_t*)self)[0x221] = -((int16_t*)self)[0x221];
    v4 = 5000;
    if ((5000 < ((int16_t*)self)[0x221]) || (v4 = 0xec78, ((int16_t*)self)[0x221] <= -0x1389))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 5000);
    ((int16_t*)self)[0x221] = v2;
    if (v2 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v2;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1915ac CCanBaicHsS6Wc::DealBaseInfo
extern "C" void baseInfo_CCanBaicHsS6Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 100)
        param1_00 = baseInfoTable_2445dc[v2];
    v2 = param1[3];
    if (((baseInfoState_25bea4 != (uint32_t)v2) && (baseInfoState_25bea4 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_191622;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_191622:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x195b10 CCanSciLz::DealBaseInfo
extern "C" void baseInfo_CCanSciLz_DealBaseInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t param3;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    v3 = 0;
    param3 = -((int8_t)param1[2] >> 7);
    param1[2] = param1[2] & 0x7f;
    memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (param3) {
        ((int32_t*)self)[0x116] = ((uint32_t)*param1 - 100) * 10;
        *param1 = ((uint8_t*)self)[0xf30];
        v1 = param1[3];
        param1[3] = v1 & 0xf0;
        param1[3] = (v1 & 0xf0) | (((uint8_t*)self)[0xf32] & 0xf);
    } else {
        ((unsigned int*)self)[0x116] = 0xfffffc18;
        v1 = *param1;
        ((uint32_t*)self)[0x77] = (uint32_t)v1;
        v2 = *param1;
        ((uint32_t*)self)[0x78] = (uint32_t)v2;
        v3 = param1[3];
        ((uint8_t*)self)[0xf30] = v1;
        v3 &= 0xf;
        ((uint8_t*)self)[0xf31] = v2;
        ((uint8_t*)self)[0xf32] = v3;
    }
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    ((unsigned int*)self)[0x61] = 1;
    dependency_CCanSciLz_Temp2Str(self, 1, v3, param3);
    dependency_CCanSciLz_Temp2Str(self, 0, v3, param3);
    ((int32_t*)self)[100] = 1 - (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x73] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x6d] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[99] = param1[1] & 1;
    v3 = param1[2];
    ((uint32_t*)self)[0x75] = v3 & 0xf;
    if (8 <= (v3 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    if (memcmp((void*)((uintptr_t)self + 0xf20), param1, 5)) {
        memcpy((void*)((uintptr_t)self + 0xf20), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x196bc0 CCanRw550Wc::DealBaseInfo
extern "C" void baseInfo_CCanRw550Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = param1[2];
    v1 = v2 - 1 & 0xff;
    if (0x17 <= v1)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_2447d0[v1];
    }
    if ((baseInfoState_25bed8 != (uint32_t)v2) && (baseInfoState_25bed8 = v2, param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x197304 CCanLexus_ZMYT::DealBaseInfo
extern "C" void baseInfo_CCanLexus_ZMYT_DealBaseInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    ((char*)self)[0xf7c] = 1;
    ((char*)self)[0xf7d] = 1;
    v1 = *param1 >> 4;
    v3 = v1;
    ((uint32_t*)self)[0x3e0] = v3;
    if ((baseInfoState_25bedc != v3) && (baseInfoState_25bedc = v1, v3 - 1 <= 1 || v3 == 5))
        dependency_CCan_GotoWin(self, 0xd1);
    v1 = *param1;
    v3 = v1 & 0xf;
    ((uint32_t*)self)[0x3e1] = v3;
    ((uint32_t*)self)[0x3e2] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x3e3] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x3e4] = param1[2] & 3;
    ((uint32_t*)self)[0x3e5] = (uint32_t)(param1[3] >> 6);
    ((uint32_t*)self)[0x3e6] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[999] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[1000] = param1[3] & 3;
    ((uint32_t*)self)[0x3e9] = (uint32_t)(param1[4] >> 6);
    ((uint32_t*)self)[0x3ea] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3eb] = (param1[4] & 0xf) >> 2;
    ((uint32_t*)self)[0x3ec] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x3ed] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3ee] = param1[5] & 0xf;
    ((uint32_t*)self)[0x3ef] = (uint32_t)(param1[6] >> 6);
    ((uint32_t*)self)[0x3f0] = (param1[6] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3f1] = (param1[6] & 0xf) >> 2;
    if (v3 == 1) {
        ((uint32_t*)self)[0x3f2] = (uint32_t)param1[8];
        return;
    }
    if (!(v1 & 0xf)) {
        if (!(v1 & 0xf)) {
            switch (((unsigned int*)self)[0x3e0]) {
            case 1:
                ((uint32_t*)self)[0x403] = (uint32_t)param1[8];
                ((int32_t*)self)[0x404] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
                ((uint32_t*)self)[0x405] = (uint32_t)(param1[0xb] >> 7);
                return;
            case 2:
                ((uint32_t*)self)[0x406] = (uint32_t)param1[8];
                ((uint32_t*)self)[0x407] = (uint32_t)param1[10];
                ((uint32_t*)self)[0x408] = (uint32_t)param1[0xc];
                ((uint32_t*)self)[0x409] = (uint32_t)param1[0xd];
                return;
            default:
                return;
            case 4:
                ((uint32_t*)self)[0x40a] = (uint32_t)param1[10];
                ((uint32_t*)self)[0x40b] = (uint32_t)param1[0xc];
                ((uint32_t*)self)[0x40c] = (uint32_t)param1[0xd];
                return;
            case 5:
                ((uint32_t*)self)[0x40d] = (uint32_t)param1[9];
                ((uint32_t*)self)[0x40e] = (uint32_t)param1[0xb];
                ((uint32_t*)self)[0x40f] = (uint32_t)param1[0xc];
                ((uint32_t*)self)[0x410] = (uint32_t)param1[0xd];
                return;
            }
        }
        return;
    }
    if (v3 != 3) {
        if (v3 == 0xf) {
            ((uint32_t*)self)[0x3fa] = (uint32_t)(param1[8] >> 7);
            ((uint32_t*)self)[0x3fb] = (param1[8] & 0x7f) >> 6;
            ((uint32_t*)self)[0x3fc] = param1[8] & 0x1f;
            memset((void*)((uintptr_t)self + 0xff4), 0, 0x17);
            if (0x17 <= ((int32_t*)self)[0x3fc])
                ((unsigned int*)self)[0x3fc] = 0x16;
            v2 = ((int32_t*)self)[0x3fc];
            for (v4 = 0; v4 < v2; v4 = v4 + 1) {
                ((uint8_t*)self)[v4 + 0xff4] = param1[v4 + 9];
            }
            return;
        }
        return;
    }
    ((uint32_t*)self)[0x3f3] = (uint32_t)param1[8];
    ((uint32_t*)self)[0x3f4] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x3f5] = (uint32_t)param1[10];
    ((uint32_t*)self)[0x3f6] = (uint32_t)param1[0xb];
    ((uint32_t*)self)[0x3f7] = (uint32_t)param1[0xc];
    ((uint32_t*)self)[0x3f8] = (uint32_t)param1[0xd];
    ((uint32_t*)self)[0x3f9] = (uint32_t)param1[0xe];
    return;
}
// 0x19b948 CCanChanAWc::DealBaseInfo
extern "C" void baseInfo_CCanChanAWc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0xd)
        param1_00 = baseInfoTable_24490c[v2];
    v2 = param1[3];
    if (((baseInfoState_25bee4 != (uint32_t)v2) && (baseInfoState_25bee4 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_19b9be;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_19b9be:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x19c9f0 CCanRenaultWc::DealBaseInfo
extern "C" void baseInfo_CCanRenaultWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    unsigned short v4;

    if (dependency_CCan_GetCanSubType(self) == 0xe) {
        v1 = *param1 >> 7;
        v3 = v1;
        if (baseInfoState_25beec != (uint32_t)v3) {
            if (v3)
                v1 = 1;
            baseInfoState_25beec = v3;
            dependency_Can_MuteSet(v1);
        }
    }
    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10000;
        break;
    case 4:
        param1_00 = 0x1001b;
        break;
    default:
        param1_00 = 0;
        break;
    case 7:
    case 0x18:
        param1_00 = 0x10054;
        break;
    case 8:
        param1_00 = 0x1003e;
        break;
    case 9:
        param1_00 = 0x1003f;
        break;
    case 0xd:
        param1_00 = 0x10043;
        break;
    case 0xe:
        param1_00 = 0x10044;
        break;
    case 0xf:
        param1_00 = 0x1003a;
        break;
    case 0x10:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10016;
        break;
    case 0x11:
        param1_00 = 0x10005;
    }
    v3 = param1[3];
    if (((baseInfoState_25bef0 != (uint32_t)v3) && (baseInfoState_25bef0 = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint8_t*)self)[0x442] = param1[7];
    ((uint8_t*)self)[0x443] = v1 & 0x7f;
    if ((int8_t)param1[6] <= -1)
        ((int16_t*)self)[0x221] = -((int16_t*)self)[0x221];
    v4 = 0x1518;
    if ((0x1518 < ((int16_t*)self)[0x221]) || (v4 = 0xeae8, ((int16_t*)self)[0x221] <= -0x1519))
        ((unsigned short*)self)[0x221] = v4;
    v2 = __aeabi_idiv((int32_t)((int16_t*)self)[0x221], 5);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x19dbd4 CCanVenuciaM50vWc::DealBaseInfo
extern "C" void baseInfo_CCanVenuciaM50vWc_DealBaseInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    ((unsigned int*)self)[0x3c8] = 1;
    ((unsigned int*)self)[0x3c9] = 1;
    ((uint32_t*)self)[0x3ca] = (*param1 & 7) >> 2;
    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 8:
        if (!((char*)self)[0xf3c]) {
            ((char*)self)[0xf3c] = 1;
            param1_00 = 0;
            break;
        }
        goto label_19dc24;
    default:
    label_19dc24:
        param1_00 = 0;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    case 0xb:
        param1_00 = 0x10005;
    }
    v1 = param1[3];
    if (baseInfoState_25bef8 == v1)
        return;
    baseInfoState_25bef8 = v1;
    if (!v1) {
        if ((uint8_t)(((char*)self)[0xf3c] - 1U) <= 0xfd)
            dependency_CCan_HandleKeyDirect(self, 0x10043);
        ((char*)self)[0xf3c] = 0;
        return;
    }
    if (param1_00) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x19ddfc CCanVenuciaM50fWc::DealBaseInfo
extern "C" void baseInfo_CCanVenuciaM50fWc_DealBaseInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int16_t v4;

    switch (param1[2]) {
    case 1:
        v2 = 0x10001;
        break;
    case 2:
        v2 = 0x10002;
        break;
    case 3:
        v2 = 0x10000;
        break;
    default:
        goto label_19de68;
    case 5:
        v2 = 0x10003;
        break;
    case 6:
        v2 = 0x10004;
        break;
    case 8:
        if ((dependency_CCan_GetCanSubType(self) != 3) ||
            (dependency_CCan_GetBtInfo(self), ((char*)self)[0xbd0] != '\x02')) {
            v2 = 0x10043;
            break;
        }
        v2 = 0x10003;
        goto label_19de64;
    case 9:
        if ((dependency_CCan_GetCanSubType(self) != 3) ||
            (dependency_CCan_GetBtInfo(self), ((uint8_t*)self)[0xbd0] < 2)) {
            v2 = 0x10044;
            break;
        }
        v2 = 0x10004;
    label_19de64:
        dependency_CCan_HandleKeyDirect(self, v2);
    label_19de68:
        v2 = 0;
        break;
    case 0xb:
        v2 = 0x10005;
    }
    v3 = param1[3];
    if (((baseInfoState_25befc != (uint32_t)v3) && (baseInfoState_25befc = v3, v2)) && (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, v2);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v4 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v4;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x19e5d8 CCanChanACx70Wc::DealBaseInfo
extern "C" void baseInfo_CCanChanACx70Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0xd)
        param1_00 = baseInfoTable_244aec[v2];
    v2 = param1[3];
    if (((baseInfoState_25bf08 != (uint32_t)v2) && (baseInfoState_25bf08 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_19e64e;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_19e64e:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1a26b4 CCanFlatWc::DealBaseInfo
extern "C" void baseInfo_CCanFlatWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = param1[2];
    v2 = v1 - 1;
    if (10 <= v2)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_244b58[(uint32_t)v2];
    }
    if ((((uint8_t*)self)[0xf18] != v1) && (((uint8_t*)self)[0xf18] = v1, param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1a2774 CCan_SGMW_Wc::DealBaseInfo
extern "C" void baseInfo_CCan_SGMW_Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)param1[2] - 1 & 0xff;
    if (v1 <= 0xb)
        param1_00 = baseInfoTable_244b80[v1];
    v1 = param1[3];
    if (((baseInfoState_25bf10 != (uint32_t)v1) && (baseInfoState_25bf10 = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1a2a6e CCanLieBaoWc::DealBaseInfo
extern "C" void baseInfo_CCanLieBaoWc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanLieBaoWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanLieBaoWc_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanLieBaoWc_CalcRadar(self, v1);
    v1 = param1[9];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanLieBaoWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a2d00 CCanZHWc::DealBaseInfo
extern "C" void baseInfo_CCanZHWc_DealBaseInfo([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int16_t v4;

    switch (param1[2]) {
    case 1:
        v2 = 0x10001;
        break;
    case 2:
        v2 = 0x10002;
        break;
    case 3:
        v2 = 0x10000;
        break;
    case 5:
        v2 = 0x10003;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        v2 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
        dependency_CCan_HandleKeyDirect(self, v2);
        goto label_1a2d44;
    default:
    label_1a2d44:
        v2 = 0;
        break;
    case 8:
        v2 = 0x10043;
        break;
    case 9:
        v2 = 0x10044;
        break;
    case 0xc:
        v2 = 0x10005;
    }
    v3 = param1[3];
    if (((baseInfoState_25bf18 != (uint32_t)v3) && (baseInfoState_25bf18 = v3, v2)) && (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, v2);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v4 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v4;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1a3820 CCanNissanRich6Wc::DealBaseInfo
extern "C" void baseInfo_CCanNissanRich6Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)param1[2] - 1 & 0xff;
    if (v1 <= 0xb)
        param1_00 = baseInfoTable_244c9c[v1];
    v1 = param1[3];
    if (((baseInfoState_25bf24 != (uint32_t)v1) && (baseInfoState_25bf24 = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1a72f0 CCanLuxgenWc::DealBaseInfo
extern "C" void baseInfo_CCanLuxgenWc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)param1[2] - 1 & 0xff;
    if (v1 <= 10)
        param1_00 = baseInfoTable_244cdc[v1];
    v1 = param1[3];
    if (((baseInfoState_25bf2c != (uint32_t)v1) && (baseInfoState_25bf2c = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1a7e0c CCanMgZsWc::DealBaseInfo
extern "C" void baseInfo_CCanMgZsWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0x17)
        param1_00 = baseInfoTable_244e48[v2];
    v2 = param1[3];
    if (((baseInfoState_25bf34 != (uint32_t)v2) && (baseInfoState_25bf34 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1a7e82;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1a7e82:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1a92c0 CCanChanACos1Wc::DealBaseInfo
extern "C" void baseInfo_CCanChanACos1Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int16_t v4;

    switch (param1[2]) {
    case 1:
        v2 = 0x10001;
        break;
    case 2:
        v2 = 0x10002;
        break;
    case 3:
        v2 = 0x10000;
        break;
    case 5:
        if (dependency_CCan_GetCanSubType(self) != 2) {
            v2 = 0x10003;
            break;
        }
        dependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] == '\x02') {
        label_1a938a:
            v2 = 0x10003;
        label_1a938e:
            dependency_CCan_HandleKeyDirect(self, v2);
            goto label_1a9392;
        }
        goto label_1a93a0;
    case 4:
    label_1a93a0:
        v2 = 0x10054;
        break;
    case 6:
        v2 = 0x10004;
        break;
    default:
    label_1a9392:
        v2 = 0;
        break;
    case 8:
        if (dependency_CCan_GetCanSubType(self) != 2) {
            if (((dependency_CCan_GetCanSubType(self) != 4) &&
                 (dependency_CCan_GetCanSubType(self) != 5)) &&
                (dependency_CCan_GetCanSubType(self) != 6)) {
                dependency_CCan_GetBtInfo(self);
                if (((char*)self)[0xbd0] == '\x02')
                    goto label_1a938a;
            } else {
                dependency_CCan_GetBtInfo(self);
                if (3 <= ((uint8_t*)self)[0xbd0]) {
                label_1a9384:
                    v2 = 0x10004;
                    goto label_1a938e;
                }
            }
        }
        v2 = 0x10043;
        break;
    case 9:
        if (dependency_CCan_GetCanSubType(self) != 2) {
            if (((dependency_CCan_GetCanSubType(self) != 4) &&
                 (dependency_CCan_GetCanSubType(self) != 5)) &&
                (dependency_CCan_GetCanSubType(self) != 6)) {
                dependency_CCan_GetBtInfo(self);
                if (1 < ((uint8_t*)self)[0xbd0])
                    goto label_1a9384;
            } else {
                dependency_CCan_GetBtInfo(self);
                if (((char*)self)[0xbd0] == '\x02')
                    goto label_1a938a;
            }
        }
        v2 = 0x10044;
        break;
    case 0xc:
        v2 = 0x10005;
        break;
    case 0x18:
        v2 = 0x1001b;
    }
    v3 = param1[3];
    if (((baseInfoState_25bf40 != (uint32_t)v3) && (baseInfoState_25bf40 = v3, v2)) && (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, v2);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v4 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1ab524 CCanDfJyX5Wc::DealBaseInfo
extern "C" void baseInfo_CCanDfJyX5Wc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 8)
        param1_00 = baseInfoTable_244f44[v2];
    v2 = param1[3];
    if (((baseInfoState_25bf50 != (uint32_t)v2) && (baseInfoState_25bf50 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1ab59a;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1ab59a:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1adf88 CCanOldFiestaWc::DealBaseInfo
extern "C" void baseInfo_CCanOldFiestaWc_DealBaseInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;

    switch ((uint32_t)param1[2]) {
    case 1:
        param1_00 = 0x10015;
        break;
    case 2:
        param1_00 = 0x10034;
        break;
    case 3:
        param1_00 = 0x10017;
        break;
    case 4:
        param1_00 = 0x10000;
        break;
    case 5:
        param1_00 = 0x10047;
        break;
    case 6:
        param1_00 = 0x10019;
        break;
    case 7:
        param1_00 = 0x10026;
        break;
    case 8:
        param1_00 = 0x10049;
        break;
    case 9:
        param1_00 = 0x10048;
        break;
    case 10:
        param1_00 = 0x10043;
        break;
    case 0xb:
        param1_00 = 0x10044;
        break;
    case 0xc:
        param1_00 = 0x1002c;
        break;
    case 0xd:
        param1_00 = 0x1003f;
        break;
    case 0xe:
        param1_00 = 0x1003e;
        break;
    case 0xf:
        param1_00 = 0x10014;
        break;
    case 0x10:
        param1_00 = 0x1001a;
        break;
    case 0x11:
        param1_00 = 0x1001c;
        break;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
        param1_00 = param1[2] + 0xfff5;
        break;
    case 0x1b:
        param1_00 = 0x10006;
        break;
    case 0x1c:
        param1_00 = 0x10010;
        break;
    case 0x1d:
        param1_00 = 0x10011;
        break;
    case 0x1e:
        param1_00 = 0x10005;
        break;
    case 0x1f:
        param1_00 = 0x1001b;
        break;
    case 0x20:
        param1_00 = 0x10003;
        break;
    case 0x21:
        param1_00 = 0x10057;
        break;
    case 0x22:
        param1_00 = 0x10001;
        break;
    case 0x23:
        param1_00 = 0x10002;
        break;
    default:
        param1_00 = 0;
    }
    if ((baseInfoState_25bf58 != (uint32_t)param1_00) &&
        (baseInfoState_25bf58 = param1_00, param1_00)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1ae43c CCanFiatAllWc::DealBaseInfo
extern "C" void baseInfo_CCanFiatAllWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 10)
        param1_00 = baseInfoTable_244f9c[v2];
    v2 = param1[3];
    if (((baseInfoState_25bf5c != (uint32_t)v2) && (baseInfoState_25bf5c = v2, v2 == 1)) &&
        (param1_00))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1ae4b2;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1ae4b2:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1b523c CCanBmw2_Lz::DealBaseInfo
extern "C" void baseInfo_CCanBmw2_Lz_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int32_t v3;

    ((unsigned int*)self)[5] = 1;
    ((unsigned int*)self)[6] = 1;
    ((uint32_t*)self)[0x43] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x1d] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x1c] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x23] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x24] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x19] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x1a] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x20] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x1b] = (param1[2] & 7) >> 2;
    ((uint32_t*)self)[0x1e] = (param1[2] & 3) >> 1;
    v1 = param1[2];
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint32_t*)self)[0x1f] = v1 & 1;
    ((uint8_t*)self)[0x43a] = param1[3] >> 7;
    ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[3] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[3] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[3] << 0x1d) >> 0x1f);
    v1 = param1[3];
    v2 = v1 & 0xfc;
    if ((((uint8_t*)self)[0xf19] != v2) && (((uint8_t*)self)[0xf19] = v2, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if ((param1[5]))
        v3 = (uint32_t)param1[5] * 5 + -400;
    else {
        v3 = -1000;
    }
    ((int32_t*)self)[0x116] = v3;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((unsigned int*)self)[0x116]);
    return;
}
// 0x1b56b0 CCanTaTaWc::DealBaseInfo
extern "C" void baseInfo_CCanTaTaWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int16_t v4;

    switch (param1[2]) {
    case 1:
        v2 = 0x10001;
        break;
    case 2:
        v2 = 0x10002;
        break;
    case 3:
        v2 = 0x10000;
        break;
    case 4:
        v2 = 0x10054;
        break;
    case 5:
        v2 = 0x10003;
        break;
    case 6:
        dependency_CCan_GetBtInfo(self);
        v2 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
        dependency_CCan_HandleKeyDirect(self, v2);
        goto label_1b56f8;
    default:
    label_1b56f8:
        v2 = 0;
        break;
    case 8:
        v2 = 0x10043;
        break;
    case 9:
        v2 = 0x10044;
        break;
    case 0xc:
        v2 = 0x10005;
    }
    v3 = param1[3];
    if (((baseInfoState_25bf7c != (uint32_t)v3) && (baseInfoState_25bf7c = v3, v2)) && (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, v2);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v4 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v4;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1b60a4 CCanMahindraWc::DealBaseInfo
extern "C" void baseInfo_CCanMahindraWc_DealBaseInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int16_t v3;
    [[maybe_unused]] int32_t v4;

    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10000;
        break;
    case 4:
        param1_00 = 0x10054;
        break;
    default:
        param1_00 = 0;
        break;
    case 8:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v4 = 0x10003;
        param1_00 = 0x10043;
        goto label_1b60ee;
    case 9:
        dependency_CCan_GetBtInfo(self);
        v1 = ((uint8_t*)self)[0xbd0];
        v4 = 0x10004;
        param1_00 = 0x10044;
    label_1b60ee:
        if (2 <= v1)
            param1_00 = v4;
        break;
    case 0xb:
        param1_00 = 0x10005;
    }
    v2 = param1[3];
    if (((baseInfoState_25bf84 != (uint32_t)v2) && (baseInfoState_25bf84 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1b8e7c CCanKaWeiWc::DealBaseInfo
extern "C" void baseInfo_CCanKaWeiWc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)param1[2] - 1 & 0xff;
    if (v1 <= 0xb)
        param1_00 = baseInfoTable_245354[v1];
    v1 = param1[3];
    if (((baseInfoState_25bf98 != (uint32_t)v1) && (baseInfoState_25bf98 = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1bbbe0 CCanWeiChaiWc::DealBaseInfo
extern "C" void baseInfo_CCanWeiChaiWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint32_t v1;

    param1_00 = 0;
    v1 = (uint32_t)param1[2] - 1 & 0xff;
    if (v1 <= 0xb)
        param1_00 = baseInfoTable_2454c0[v1];
    v1 = param1[3];
    if (((baseInfoState_25bfa8 != (uint32_t)v1) && (baseInfoState_25bfa8 = v1, param1_00)) &&
        (v1 == 1)) {
        dependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    }
    return;
}
// 0x1be018 CCanGmExcelleWc::DealBaseInfo
extern "C" void baseInfo_CCanGmExcelleWc_DealBaseInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] int16_t v3;
    [[maybe_unused]] uint32_t v4;

    switch (param1[2]) {
    case 1:
        param1_01 = 0x10001;
        break;
    case 2:
        param1_01 = 0x10002;
        break;
    case 3:
        param1_01 = 0x10000;
        break;
    case 4:
        param1_01 = 0x10054;
        break;
    case 5:
        param1_01 = 0x10003;
        break;
    case 6:
        param1_01 = 0x10004;
        break;
    default:
        goto label_1be054;
    case 8:
        v2 = 8;
        goto label_1be050;
    case 9:
        v2 = 9;
    label_1be050:
        ((char*)self)[0xf22] = v2;
    label_1be054:
        param1_01 = 0;
        break;
    case 10:
        param1_01 = 0x10005;
    }
    v4 = param1[3];
    if (baseInfoState_25bfb0 == v4)
        goto label_1be0c2;
    if ((((char*)self)[0xf22]) && (v4 == 1))
        ((uint8_t*)self)[0xf21] = param1[3];
    baseInfoState_25bfb0 = v4;
    if (!param1[3]) {
        if ((uint8_t)(((char*)self)[0xf21] - 1U) <= 0xfd) {
            if (((char*)self)[0xf22] != '\b') {
                if (((char*)self)[0xf22] != '\t')
                    goto label_1be0a8;
                param1_00 = 0x10044;
            } else {
                param1_00 = 0x10043;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
        }
    label_1be0a8:
        ((char*)self)[0xf21] = 0;
        ((char*)self)[0xf22] = 0;
    }
    if ((param1_01) && (param1[3] == 1))
        dependency_CCan_HandleKeyDirect(self, param1_01);
label_1be0c2:
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1bf6e0 CCanGmEnclaveWc::DealBaseInfo
extern "C" void baseInfo_CCanGmEnclaveWc_DealBaseInfo([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] int16_t v3;
    [[maybe_unused]] uint32_t v4;

    switch (param1[2]) {
    case 1:
        param1_01 = 0x10001;
        break;
    case 2:
        param1_01 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        param1_01 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        param1_01 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10054;
        break;
    case 5:
        param1_01 = 0x10003;
        break;
    case 6:
        param1_01 = 0x10004;
        break;
    default:
        goto label_1bf73e;
    case 8:
        v2 = 8;
        goto label_1bf73a;
    case 9:
        v2 = 9;
    label_1bf73a:
        ((char*)self)[0xffb] = v2;
    label_1bf73e:
        param1_01 = 0;
        break;
    case 10:
        param1_01 = 0x10005;
        break;
    case 0xb:
        param1_01 = 0x1003f;
        break;
    case 0xc:
        param1_01 = 0x1003e;
        break;
    case 0xd:
        param1_01 = 0x10014;
        break;
    case 0xe:
        param1_01 = 0x1001b;
    }
    v4 = param1[3];
    if (baseInfoState_25bfb8 == v4)
        goto label_1bf7c0;
    if ((((char*)self)[0xffb]) && (v4 == 1))
        ((uint8_t*)self)[0xffa] = param1[3];
    baseInfoState_25bfb8 = v4;
    if (!param1[3]) {
        if ((uint8_t)(((char*)self)[0xffa] - 1U) <= 0xfd) {
            if (((char*)self)[0xffb] != '\b') {
                if (((char*)self)[0xffb] != '\t')
                    goto label_1bf7a6;
                param1_00 = 0x10043;
            } else {
                param1_00 = 0x10044;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
        }
    label_1bf7a6:
        ((char*)self)[0xffa] = 0;
        ((char*)self)[0xffb] = 0;
    }
    if ((param1_01) && (param1[3] == 1))
        dependency_CCan_HandleKeyDirect(self, param1_01);
label_1bf7c0:
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1c0894 CCanCrownhWc::DealBaseInfo
extern "C" void baseInfo_CCanCrownhWc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = param1[4];
    v2 = v1 - 1;
    if (0x20 <= v2)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_245608[(uint32_t)v2];
    }
    if (((uint8_t*)self)[0xf84] == v1)
        return;
    ((uint8_t*)self)[0xf84] = v1;
    if (param1_00 == 0x20) {
        dependency_CCan_HandleAC(self);
        return;
    }
    if (!param1_00)
        return;
    dependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1c1034 CCanAudiWithCdXbs::DealBaseInfo
extern "C" void baseInfo_CCanAudiWithCdXbs_DealBaseInfo([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((char*)self)[0xf79] = 1;
    ((char*)self)[0xf78] = 1;
    v1 = *param1;
    v2 = (v1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x3df] = v2;
    if (baseInfoState_25bfc0 != v2) {
        param1_00 = 0xd9;
        if (!v2)
            param1_00 = 0xda;
        baseInfoState_25bfc0 = (uint8_t)(((uint32_t)v1 << 0x19) >> 0x1f);
        dependency_CCan_GotoWin(self, param1_00);
    }
    ((uint32_t*)self)[0x3e0] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x3e1] = (*param1 & 0x1f) >> 4;
    return;
}
// 0x1c19bc CCanMitSubishiOutLanderWc::DealBaseInfo
extern "C" void
baseInfo_CCanMitSubishiOutLanderWc_DealBaseInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0xb)
        param1_00 = baseInfoTable_245688[v2];
    v2 = param1[3];
    if (((baseInfoState_25bfc4 != (uint32_t)v2) && (baseInfoState_25bfc4 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1c1a32;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1c1a32:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1c479c CCanInfinitiWc::DealBaseInfo
extern "C" void baseInfo_CCanInfinitiWc_DealBaseInfo([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] int32_t param1_01;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] int16_t v3;
    [[maybe_unused]] uint32_t v4;

    switch (param1[2]) {
    case 1:
        param1_01 = 0x10001;
        break;
    case 2:
        param1_01 = 0x10002;
        break;
    default:
        goto label_1c47e2;
    case 4:
        dependency_CCan_GetBtInfo(self);
        param1_01 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10054;
        break;
    case 5:
        param1_01 = 0x10003;
        break;
    case 8:
        v2 = 8;
        goto label_1c47de;
    case 9:
        v2 = 9;
    label_1c47de:
        ((char*)self)[0xf46] = v2;
    label_1c47e2:
        param1_01 = 0;
        break;
    case 0xc:
        param1_01 = 0x10005;
        break;
    case 0xf:
        param1_01 = 0x1002c;
        break;
    case 0x10:
        param1_01 = 0x10023;
    }
    v4 = param1[3];
    if (baseInfoState_25bfd0 == v4)
        goto label_1c485c;
    if ((((char*)self)[0xf46]) && (v4 == 1))
        ((uint8_t*)self)[0xf45] = param1[3];
    baseInfoState_25bfd0 = v4;
    if (!param1[3]) {
        if ((uint8_t)(((char*)self)[0xf45] - 1U) <= 0xfd) {
            if (((char*)self)[0xf46] != '\b') {
                if (((char*)self)[0xf46] != '\t')
                    goto label_1c4842;
                param1_00 = 0x10044;
            } else {
                param1_00 = 0x10043;
            }
            dependency_CCan_HandleKeyDirect(self, param1_00);
        }
    label_1c4842:
        ((char*)self)[0xf45] = 0;
        ((char*)self)[0xf46] = 0;
    }
    if ((param1_01) && (param1[3] == 1))
        dependency_CCan_HandleKeyDirect(self, param1_01);
label_1c485c:
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1c6708 CCanSaicAllWc::DealBaseInfo
extern "C" void baseInfo_CCanSaicAllWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0x17)
        param1_00 = baseInfoTable_245868[v2];
    v2 = param1[3];
    if (((baseInfoState_25bfe4 != (uint32_t)v2) && (baseInfoState_25bfe4 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1c677e;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1c677e:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1cbf90 CCanOpelWc::DealBaseInfo
extern "C" void baseInfo_CCanOpelWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;
    [[maybe_unused]] int16_t v5;
    [[maybe_unused]] uint32_t v6;

    v1 = param1[2];
    v2 = v1 - 1;
    if (0xf <= v2)
        v3 = 0;
    else {
        v3 = baseInfoTable_245b2c[(uint32_t)v2];
    }
    v6 = param1[3];
    if (baseInfoState_25c024 != (uint32_t)v6) {
        baseInfoState_25c024 = v6;
        if ((v3) && (v6 == 1))
            dependency_CCan_HandleKeyDirect(self, v3);
        else {
            if (v1 != 0x10) {
                if (v1 == 0x1a) {
                    v3 = 0xd1;
                    goto label_1cbfe0;
                }
                if (v1 != 0x1b) {
                    if ((v1 == 0x1c) && (v6 == 1))
                        dependency_CCan_HandleAC(self);
                    goto label_1cc004;
                }
                if (v6 != 1)
                    goto label_1cc004;
                v3 = 0xd2;
            } else {
                v3 = 0xb0;
            label_1cbfe0:
                if (v6 != 1)
                    goto label_1cc004;
            }
            dependency_CCan_GotoWin(self, v3);
        }
    }
label_1cc004:
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v5 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v5;
    if (0x21d <= v5)
        v4 = 0x21c;
    else {
        if (-0x21c <= v5)
            goto label_1cc046;
        v4 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v4;
label_1cc046:
    v5 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v5;
    if (v5 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v5;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1cc658 CCanFordEdgeExplorerWc::DealBaseInfo
extern "C" void
baseInfo_CCanFordEdgeExplorerWc_DealBaseInfo([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 0x16)
        param1_00 = baseInfoTable_245b70[v2];
    v2 = param1[3];
    if (((baseInfoState_25c02c != (uint32_t)v2) && (baseInfoState_25c02c = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1cc6ce;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1cc6ce:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1ce774 CCanVolvoWc::DealBaseInfo
extern "C" void baseInfo_CCanVolvoWc_DealBaseInfo([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;

    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    default:
        param1_00 = 0;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10054;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        param1_00 = 0x10004;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    case 0xb:
        param1_00 = 0x10005;
    }
    v3 = param1[3];
    if (((baseInfoState_25c048 != (uint32_t)v3) && (baseInfoState_25c048 = v3, param1_00)) &&
        (v3 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v2 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v2;
    if (0x1e1 <= v2)
        ((unsigned short*)self)[0x221] = 0x1e0;
    else if (v2 <= -0x1e1)
        ((unsigned short*)self)[0x221] = 0xfe20;
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x1e0);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1d2884 CCanSAABWc::DealBaseInfo
extern "C" void baseInfo_CCanSAABWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    v1 = *param1 >> 7;
    v2 = v1;
    if (baseInfoState_25c054 != (uint32_t)v2) {
        if (v2)
            v1 = 1;
        baseInfoState_25c054 = v2;
        dependency_Can_MuteSet(v1);
    }
    param1_00 = 0;
    v2 = (uint32_t)param1[2] - 1 & 0xff;
    if (v2 <= 10)
        param1_00 = baseInfoTable_245d3c[v2];
    v2 = param1[3];
    if (((baseInfoState_25c058 != (uint32_t)v2) && (baseInfoState_25c058 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1d2912;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1d2912:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
// 0x1d4f18 CCanUazWc::DealBaseInfo
extern "C" void baseInfo_CCanUazWc_DealBaseInfo([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int16_t v3;

    v1 = *param1 >> 7;
    v2 = v1;
    if (baseInfoState_25c068 != (uint32_t)v2) {
        if (v2)
            v1 = 1;
        baseInfoState_25c068 = v2;
        dependency_Can_MuteSet(v1);
    }
    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10004 : 0x10000;
        break;
    case 4:
        dependency_CCan_GetBtInfo(self);
        param1_00 = (((char*)self)[0xbd0] != '\x02') ? 0x10054 : 0x10003;
        break;
    default:
        param1_00 = 0;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    case 0xc:
        param1_00 = 0x10005;
    }
    v2 = param1[3];
    if (((baseInfoState_25c06c != (uint32_t)v2) && (baseInfoState_25c06c = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1dd420 CCanYuTongFl::DealBaseInfo
extern "C" void baseInfo_CCanYuTongFl_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;

    if (0x15 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0x14;
    v1 = ((int32_t*)self)[0x3bf];
    ((unsigned int*)self)[0x2c8] = 0;
    while (v2 = ((int32_t*)self)[0x2c8], v2 < v1) {
        *(uint32_t*)((uintptr_t)self + v2 * 4 + 0x6d4) = (uint32_t)param1[v2];
        ((int32_t*)self)[0x2c8] = v2 + 1;
    }
    ((unsigned int*)self)[0x1b3] = 1;
    ((unsigned int*)self)[0x1b4] = 1;
    return;
}
// 0x1eb284 CCanPeroduaWc::DealBaseInfo
extern "C" void baseInfo_CCanPeroduaWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int16_t v3;

    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10000;
        break;
    case 4:
        param1_00 = 0x10054;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        dependency_CCan_HandleKeyDirect(self, 0x10004);
        goto label_1eb2ba;
    default:
    label_1eb2ba:
        param1_00 = 0;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    case 0xc:
        param1_00 = 0x10005;
    }
    v2 = param1[3];
    if (((baseInfoState_25c0e4 != (uint32_t)v2) && (baseInfoState_25c0e4 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = param1[4] >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[4] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[4] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[4] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0xf20] != (param1[4] & 0xfc)) {
        ((uint8_t*)self)[0xf20] = param1[4] & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1f407c CCanAudiWc::DealBaseInfo
extern "C" void baseInfo_CCanAudiWc_DealBaseInfo([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] uint16_t v5;
    unsigned short v6;

    v4 = param1[2];
    v3 = v4 - 1 & 0xff;
    if (0xf <= v3)
        param1_00 = 0;
    else {
        param1_00 = baseInfoTable_2461bc[v3];
    }
    if ((baseInfoState_25c0f4 != (uint32_t)v4) && (baseInfoState_25c0f4 = v4, param1_00))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v5 = param1[4];
    if (0xfe <= (uint8_t)(param1[4] - 1)) {
        v5 = -(uint16_t)param1[5];
        if (0xfe <= (uint8_t)(param1[5] - 1))
            v5 = 0;
    }
    ((uint16_t*)self)[0x221] = v5;
    if (0x8d <= ((int16_t*)self)[0x221])
        v6 = 0x8c;
    else {
        if (-0x8c <= ((int16_t*)self)[0x221])
            goto label_1f40ee;
        v6 = 0xff74;
    }
    ((unsigned short*)self)[0x221] = v6;
label_1f40ee:
    v2 = __aeabi_idiv(((int16_t*)self)[0x221] * 0x438, 0x8c);
    ((int16_t*)self)[0x221] = v2;
    if (v2 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v2;
        ((char*)self)[0x440] = 1;
    }
    memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[6];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanAudiWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanAudiWc_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanAudiWc_CalcRadar(self, v1);
    v1 = param1[9];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanAudiWc_CalcRadar(self, v1);
    memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[10];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanAudiWc_CalcRadar(self, v1);
    v1 = param1[0xb];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanAudiWc_CalcRadar(self, v1);
    v1 = param1[0xc];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanAudiWc_CalcRadar(self, v1);
    v1 = param1[0xd];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanAudiWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f5ed8 CCanSubuarWc::DealBaseInfo
extern "C" void baseInfo_CCanSubuarWc_DealBaseInfo([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int16_t v3;

    switch (param1[2]) {
    case 1:
        param1_00 = 0x10001;
        break;
    case 2:
        param1_00 = 0x10002;
        break;
    case 3:
        param1_00 = 0x10000;
        break;
    case 4:
        param1_00 = 0x10054;
        break;
    case 5:
        param1_00 = 0x10003;
        break;
    case 6:
        dependency_CCan_HandleKeyDirect(self, 0x10004);
        goto label_1f5f12;
    default:
    label_1f5f12:
        param1_00 = 0;
        break;
    case 8:
        param1_00 = 0x10043;
        break;
    case 9:
        param1_00 = 0x10044;
        break;
    case 0xc:
        param1_00 = 0x10005;
        break;
    case 0xd:
        param1_00 = 0x1003f;
        break;
    case 0xe:
        param1_00 = 0x1003e;
        break;
    case 0xf:
        param1_00 = 0x10029;
        break;
    case 0x10:
        param1_00 = 0x10023;
    }
    v2 = param1[3];
    if (((baseInfoState_25c10c != (uint32_t)v2) && (baseInfoState_25c10c = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((uint8_t*)self)[0x43b] = param1[4] >> 7;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[4] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[4] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[4] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0xf20] != (param1[4] & 0xfc)) {
        ((uint8_t*)self)[0xf20] = param1[4] & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v3 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v3;
    if (0x21d <= v3)
        ((unsigned short*)self)[0x221] = 0x21c;
    else if (v3 <= -0x21d)
        ((unsigned short*)self)[0x221] = 0xfde4;
    v3 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v3;
    if (v3 != ((int16_t*)self)[0x222]) {
        ((int16_t*)self)[0x222] = v3;
        ((char*)self)[0x440] = 1;
        return;
    }
    return;
}
// 0x1fb24c CCanG2Ts::DealBaseInfo
extern "C" void baseInfo_CCanG2Ts_DealBaseInfo([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((char*)self)[0xf44] = 1;
    ((char*)self)[0xf45] = 1;
    v1 = *param1;
    ((uint8_t*)self)[0xf46] = v1;
    if (baseInfoState_25ae68 != (uint32_t)v1) {
        baseInfoState_25ae68 = (uint32_t)v1;
        dependency_CCan_GotoWin(self, 0xd3);
    }
    ((uint8_t*)self)[0xf47] = param1[1];
    v1 = param1[2];
    ((uint8_t*)self)[0xf48] = v1;
    if (baseInfoState_25c134 != (uint32_t)v1) {
        baseInfoState_25c134 = (uint32_t)v1;
        dependency_CCan_GotoWin(self, 0xdb);
        return;
    }
    return;
}
// 0x1fc494 CCanBaoTengWc::DealBaseInfo
extern "C" void baseInfo_CCanBaoTengWc_DealBaseInfo([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t param1_00;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    v1 = param1[2];
    if (v1 != 6) {
        if (7 <= v1) {
            if (v1 != 0xc) {
                if (0xd <= v1) {
                    if (v1 != 0xf) {
                        if (v1 != 0x2b)
                            goto label_1fc4f8;
                        param1_00 = 0x10047;
                    } else {
                        param1_00 = 0x1003a;
                    }
                } else if (v1 != 8) {
                    if (v1 != 9)
                        goto label_1fc4f8;
                    param1_00 = 0x10044;
                } else {
                    param1_00 = 0x10043;
                }
            } else {
                param1_00 = 0x10005;
            }
        } else if (v1 != 3) {
            if (4 <= v1) {
                if (v1 != 4) {
                    if (v1 != 5)
                        goto label_1fc4f8;
                    if (dependency_CCan_GetCanSubType(self) != 2)
                        param1_00 = 0x10003;
                    else {
                        dependency_CCan_GetBtInfo(self);
                        param1_00 = (2 <= ((uint8_t*)self)[0xbd0]) ? 0x10003 : 0x10000;
                    }
                } else {
                    param1_00 = 0x10054;
                }
            } else if (v1 != 1) {
                if (v1 != 2) {
                label_1fc4f8:
                    param1_00 = 0;
                } else {
                    param1_00 = 0x10002;
                }
            } else {
                param1_00 = 0x10001;
            }
        } else {
            param1_00 = 0x10000;
        }
    } else {
        param1_00 = 0x10004;
    }
    v2 = param1[3];
    if (((baseInfoState_25c138 != (uint32_t)v2) && (baseInfoState_25c138 = v2, param1_00)) &&
        (v2 == 1))
        dependency_CCan_HandleKeyDirect(self, param1_00);
    ((char*)self)[0x441] = 1;
    ((uint32_t*)self)[0x112] = dependency_Z12GetTickCountv();
    v1 = param1[7];
    ((uint8_t*)self)[0x443] = param1[6];
    ((uint8_t*)self)[0x442] = v1;
    v4 = -((int16_t*)self)[0x221];
    ((int16_t*)self)[0x221] = v4;
    if (0x21d <= v4)
        v3 = 0x21c;
    else {
        if (-0x21c <= v4)
            goto label_1fc582;
        v3 = 0xfde4;
    }
    ((unsigned short*)self)[0x221] = v3;
label_1fc582:
    v4 = ((int16_t*)self)[0x221] << 1;
    ((int16_t*)self)[0x221] = v4;
    if (v4 == ((int16_t*)self)[0x222])
        return;
    ((int16_t*)self)[0x222] = v4;
    ((char*)self)[0x440] = 1;
    return;
}
