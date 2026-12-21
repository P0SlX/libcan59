#include "can59/abi/SingletonProfilesChunkO.hpp"
#include <cstddef>
#include <cstdint>

static_assert(sizeof(void*) == 4);
namespace can59::abi {
void*& nativeCache(std::uint32_t);
}
extern "C" std::uint8_t oHandler[] __asm__("_ZN5can593abi11dataHandlerE");
extern "C" int oInit(void*, std::uint32_t, std::uint32_t,
                     const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");
extern "C" void oSetInt(void*, const char*, int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");
extern "C" void oSetInts(void*, const char*, int*,
                         int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");
extern "C" void oCc(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                    std::uint8_t) __asm__("_ZN8CCanCCWc7CarSet2Ehhhh");
extern "C" void oMini(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                      std::uint8_t) __asm__("_ZN12CCanBMW_Mini6CarSetEhhhhh");
extern "C" void oHanTOd(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                        std::uint8_t) __asm__("_ZN11CCanHanT_OD5AcSetEhhhhhh");
extern "C" void oEnergy(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                        std::uint8_t) __asm__("_ZN8CCanCS759EnergyCmdEhhhhh");
extern "C" void oHanTRzc(void*, std::uint8_t, std::uint8_t, std::uint8_t,
                         std::uint8_t) __asm__("_ZN9CCanHT_X75AcKeyEhhhh");
namespace {
std::uint8_t* bytes(void* p) {
    return static_cast<std::uint8_t*>(p);
}
std::uint32_t& word(void* p, std::size_t o) {
    return *reinterpret_cast<std::uint32_t*>(bytes(p) + o);
}
void* cache(std::uint32_t a) {
    return can59::abi::nativeCache(a);
}
void* handler() {
    return oHandler;
}
void field(const char* n, std::uint32_t v) {
    oSetInt(handler(), n, static_cast<int>(v));
}
void init(std::uint32_t e, std::uint32_t o, const char* n) {
    oInit(handler(), e, o, n);
}
void words(void* p, std::size_t o, const char* const* n, std::size_t c) {
    for (std::size_t i = 0; i < c; ++i)
        field(n[i], word(p, o + 4 * i));
}
void octets(void* p, std::size_t o, const char* const* n, std::size_t c) {
    for (std::size_t i = 0; i < c; ++i)
        field(n[i], bytes(p)[o + i]);
}
} // namespace
extern "C" void profile_AccordGetAdtData(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                         std::uint32_t) {
    void* p = cache(0x25aeac);
    std::size_t z = 0x11dc;
    if (!p) {
        p = cache(0x25af84);
        z = 0x11a8;
    }
    if (!p) {
        p = cache(0x25af98);
        z = 0x100c;
    }
    if (!p) {
        p = cache(0x25b1a0);
        z = 0x11dc;
    }
    if (!p || !word(p, z + 4) || !oInit(handler(), e, o, "AccordAdtAll"))
        return;
    static const char* const n[] = {"Update",
                                    "UpdateOnce",
                                    "TripBResetTiming",
                                    "TripAResetTiming",
                                    "AdjustOutTemp",
                                    "FuelBacklightSW",
                                    "AutoLightSen",
                                    "HeadlightAutoOffTime",
                                    "InteriorTime",
                                    "KeyAnswerBackSW",
                                    "KeyAndRemoteUnlockMode",
                                    "SecurityTimer",
                                    "AutoDoorUnlockWith",
                                    "AutoDoorLockWith",
                                    "KeyBeepVol",
                                    "KeyBeepSW",
                                    "UnlockMode",
                                    "KeylessFlash",
                                    "KeyAccessBeep",
                                    "Jnmsbjzm",
                                    "Znystsznxs",
                                    "Fdjjnzdqtxs",
                                    "Lang",
                                    "Sdqfwxjgjl",
                                    "Jtbssbxt",
                                    "AccQctztsy",
                                    "Cdplfxxtsz",
                                    "ZtLkasTsy",
                                    "Ykqdxt",
                                    "Dctsy",
                                    "Yybjxtyl"};
    words(p, z, n, 31);
    word(p, z) = 0;
}
extern "C" void profile_AccordGetCamMode(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                         std::uint32_t) {
    void* p = cache(0x25aeac);
    if (!p)
        p = cache(0x25b1a0);
    if (!p || !word(p, 0x11c0) || !oInit(handler(), e, o, "AccordCamMode"))
        return;
    static const char* const n[] = {"Update", "UpdateOnce", "Mode", "fgOn"};
    words(p, 0x11bc, n, 4);
    word(p, 0x11bc) = 0;
}
extern "C" void profile_AccordGetScrSta(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                        std::uint32_t) {
    void* p = cache(0x25aeac);
    if (!p)
        p = cache(0x25b1a0);
    if (!p || !word(p, 0x11d0) || !oInit(handler(), e, o, "AccordScrta"))
        return;
    static const char* const n[] = {"Update", "UpdateOnce", "Val", "Res"};
    words(p, 0x11cc, n, 4);
    word(p, 0x11cc) = 0;
}
extern "C" void profile_CcWcGetCarSet2(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t b,
                                       std::uint8_t c, std::uint32_t d) {
    if (void* p = cache(0x25b044))
        oCc(p, a, b, c, std::uint8_t(d));
}
extern "C" void profile_HondaWcGetCameraSta(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                            std::uint32_t) {
    void* p = cache(0x25b04c);
    std::size_t z = 0xf9c;
    if (!p) {
        p = cache(0x25b0bc);
        z = 0x100c;
    }
    if (!p)
        return;
    init(e, o, "HondaWcCameraSta");
    static const char* const n[] = {
        "Update",      "UpdateOnce",  "CameraMode",  "RCamera",  "LaneWatchYzxld", "LaneWatchTime",
        "PanarCamera", "DynTx",       "StaticLine",  "DynLine",  "RvsCamera",      "RvsRkkd",
        "Szlkjsq",     "Sxjqdhddchm", "Xszmrdsxtms", "Ystcmssd", "Dsssxtzdxs",     "Clzydsz"};
    words(p, z, n, 18);
    word(p, z) = 0;
}
extern "C" void profile_HondaWcGetLightSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                           std::uint32_t) {
    void* p = cache(0x25b04c);
    std::size_t z = 0xfe4;
    if (!p) {
        p = cache(0x25b0bc);
        z = 0xfb8;
    }
    if (!p)
        return;
    init(e, o, "HondaWcLightSet");
    static const char* const n[] = {"Update",  "UpdateOnce", "Yshzdddldgxhsz", "Zdcnzmlmd",
                                    "Zdddlmd", "Qddzdxmsj",  "Cndgjgsj",       "Zdygd"};
    words(p, z, n, 8);
    word(p, z) = 0;
}
extern "C" void profile_HondaWcGetDoorSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                          std::uint32_t) {
    void* p = cache(0x25b04c);
    std::size_t z = 0x101c;
    if (!p) {
        p = cache(0x25b0bc);
        z = 0xf9c;
    }
    if (!p)
        return;
    init(e, o, "HondaWcDoorSet");
    static const char* const n[] = {"Update",    "UpdateOnce", "Cmzdks", "Cmzdls",
                                    "Lkszgxhsz", "Zdcssj",     "Yklsts"};
    words(p, z, n, 7);
    word(p, z) = 0;
}
extern "C" void profile_HondaWcGetTftSta(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                         std::uint32_t) {
    void* p = cache(0x25b04c);
    if (!p)
        return;
    init(e, o, "HondaWcTftSta");
    static const char* const n[] = {"Update",    "UpdateOnce",  "SwithLock", "Ddtsy",  "Zsjts",
                                    "Xxxtx",     "Fdjjnzdqtts", "Jnmsbjzm",  "Tzbjyl", "Jtbzsbxt",
                                    "LcBcstjqh", "LcAcstjqh",   "Tjwbqwxs"};
    words(p, 0x10a0, n, 13);
    word(p, 0x10a0) = 0;
}
extern "C" void profile_HondaWcGetDdwm(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                       std::uint32_t) {
    void* p = cache(0x25b04c);
    if (!p)
        return;
    init(e, o, "HondaWcDdwm");
    static const char* const n[] = {"Update",   "UpdateOnce", "Sywsbdddk",
                                    "Ykkqtjsd", "Hbxgykbgn",  "Zdkqxlxg"};
    words(p, 0x1100, n, 6);
    word(p, 0x1100) = 0;
}
extern "C" void profile_OutLanderGetAMPSet(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                           std::uint32_t) {
    void* p = cache(0x25af20);
    if (!p)
        p = cache(0x25b35c);
    if (!p)
        return;
    init(e, o, "SLOutLanderAMP");
    static const char* const n[] = {"Update",     "UpdateOnce", "Fad",          "Bal",
                                    "EQ",         "Bass",       "Tre",          "Mid",
                                    "Punch",      "Vol",        "SurroundType", "ListeningPos",
                                    "PremidiaHD", "SCV",        "DolbyVolume",  "fgPWROn"};
    octets(p, 0xf18, n, 16);
    bytes(p)[0xf18] = 0;
}
extern "C" void profile_OutLanderGetCaret(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                          std::uint32_t) {
    void* p = cache(0x25af20);
    if (!p)
        p = cache(0x25b35c);
    if (!p)
        return;
    init(e, o, "SLOutLanderSetData");
    static const char* const n[] = {"Update",
                                    "UpdateOnce",
                                    "TurnSignalLightsAnswerBack",
                                    "ReunlockTimeingAfterLocking",
                                    "WindshieldWipersIntermittentOperation",
                                    "WipersLinkedtoWasher",
                                    "AutomaticWashFunctionByOneTouchOfTheWasherLever",
                                    "RearWiperIntermittentInterval",
                                    "RearWiperActivatedWhenInReverse",
                                    "HeadlightAutoOff",
                                    "AutoLightOnTiming",
                                    "HeadlightTimeoutWhenExitVehicle",
                                    "ExteriorLightsOnWithRemoteUnlock",
                                    "InteriorLightTimeout",
                                    "InteriorLightTimeoutAfterDoorClosed",
                                    "SignalOperationConditions",
                                    "OneTouchLeverGivingFlashes",
                                    "OperatingTimeForLeverToTriggerFlashes",
                                    "TimingOfAutoRelock",
                                    "DoorsToBeUnlocked",
                                    "AutoDoorUnlock",
                                    "RecirculationAutoControl",
                                    "AirConditonerAutoControl",
                                    "FootWindAirflowRatio",
                                    "FaceFootAirflowRatio",
                                    "AutoRearDefrostAtStart",
                                    "AutoFoldWingMirrors",
                                    "AccessoryPowerTimeout"};
    octets(p, 0xf28, n, 28);
    bytes(p)[0xf28] = 0;
}
extern "C" void profile_AiRuizeGetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = cache(0x25af24);
    if (!p)
        return;
    init(e, o, "AiRuizeCarInfo");
    static const char* const n[] = {"Update",
                                    "UpdateOnce",
                                    "LangUpdate",
                                    "LangUpdateOnce",
                                    "Lang",
                                    "IllUpdate",
                                    "IllUpdateOnce",
                                    "Ill",
                                    "JjzdbjUpdate",
                                    "JjzdbjUpdateOnce",
                                    "Jjzdbj",
                                    "ZdlsUpdate",
                                    "ZdlsUpdateOnce",
                                    "Zdls",
                                    "QzdysUpdate",
                                    "QzdysUpdateOnce",
                                    "Qzdys",
                                    "RjxcdUpdate",
                                    "RjxcdUpdateOnce",
                                    "Rjxcd",
                                    "ZxqdAvmUpdate",
                                    "ZxqdAvmUpdateOnce",
                                    "ZxqdAvm",
                                    "AvmqddhUpdate",
                                    "AvmqddhUpdateOnce",
                                    "Avmqddh",
                                    "CfxUpdate",
                                    "CfxUpdateOnce",
                                    "Cfx",
                                    "CsbjUpdate",
                                    "CsbjUpdateOnce",
                                    "Csbj",
                                    "YbbgUpdate",
                                    "YbbgUpdateOnce",
                                    "Ybbg",
                                    "ZxbfzmUpdate",
                                    "ZxbfzmUpdateOnce",
                                    "Zxbfzm",
                                    "ZdjsUpdate",
                                    "ZdjsUpdateOnce",
                                    "Zdjs",
                                    "JykkhbxUpdate",
                                    "JykkhbxUpdateOnce",
                                    "Jykkhbx",
                                    "KjxsdnlUpdate",
                                    "KjxsdnlUpdateOnce",
                                    "Kjxsdnl",
                                    "MqjcUpdate",
                                    "MqjcUpdateOnce",
                                    "Mqjc",
                                    "CdplUpdate",
                                    "CdplUpdateOnce",
                                    "Cdpl",
                                    "WhsjzdzdUpdate",
                                    "WhsjzdzdUpdateOnce",
                                    "Whsjzdzd",
                                    "SssbUpdate",
                                    "SssbUpdateOnce",
                                    "Sssb",
                                    "SstcUpdate",
                                    "SstcUpdateOnce",
                                    "Sstc",
                                    "BwhjUpdate",
                                    "BwhjUpdateOnce",
                                    "Bwhj",
                                    "BdsdUpdate",
                                    "BdsdUpdateOnce",
                                    "Bdsd",
                                    "YbgnUpdate",
                                    "YbgnUpdateOnce",
                                    "Ybgn",
                                    "EpsDzzlzxUpdate",
                                    "EpsDzzlzxUpdateOnce",
                                    "EpsDzzlzx",
                                    "FwdUpdate",
                                    "FwdUpdateOnce",
                                    "Fwd",
                                    "GfjtqkqUpdate",
                                    "GfjtqkqUpdateOnce",
                                    "Gfjtqkq",
                                    "GfjycgbUpdate",
                                    "GfjycgbUpdateOnce",
                                    "Gfjycgb",
                                    "HbxkqcdUpdate",
                                    "HbxkqcdUpdateOnce",
                                    "Hbxkqcd",
                                    "AirModeUpdate",
                                    "AirModeUpdateOnce",
                                    "AirMode",
                                    "YbdUpdate",
                                    "YbdUpdateOnce",
                                    "Ybd",
                                    "ZnysgyjslsUpdate",
                                    "ZnysgyjslsUpdateOnce",
                                    "Znysgyjsls",
                                    "FwdGljsmsUpdate",
                                    "FwdGljsmsUpdateOnce",
                                    "FwdGljsms",
                                    "YlldUpdate",
                                    "YlldUpdateOnce",
                                    "Ylld",
                                    "FwdldUpdate",
                                    "FwdldUpdateOnce",
                                    "Fwdld",
                                    "FwdysUpdate",
                                    "FwdysUpdateOnce",
                                    "Fwdys",
                                    "ZxlmsGljsmsUpdate",
                                    "ZxlmsGljsmsUpdateOnce",
                                    "ZxlmsGljsms",
                                    "ZxlmsGljsmsyxUpdate",
                                    "ZxlmsGljsmsyxUpdateOnce",
                                    "ZxlmsGljsmsyx",
                                    "JlbjxtUpdate",
                                    "JlbjxtUpdateOnce",
                                    "Jlbjxt",
                                    "ZdjjzdxtUpdate",
                                    "ZdjjzdxtUpdateOnce",
                                    "Zdjjzdxt",
                                    "QpyjxtUpdate",
                                    "QpyjxtUpdateOnce",
                                    "Qpyjxt",
                                    "ZsyxhxtUpdate",
                                    "ZsyxhxtUpdateOnce",
                                    "Zsyxhxt",
                                    "ZsyxhxtScxzcjUpdate",
                                    "ZsyxhxtScxzcjUpdateOnce",
                                    "ZsyxhxtScxzcj",
                                    "ZnysgywmkqUpdate",
                                    "ZnysgywmkqUpdateOnce",
                                    "Znysgywmkq",
                                    "KqjhUpdate",
                                    "KqjhUpdateOnce",
                                    "Kqjh",
                                    "Ygdgdtj",
                                    "Wxcd",
                                    "Wjsjtx",
                                    "Xpfz",
                                    "Esc",
                                    "AutoHold",
                                    "AutoHoldTime",
                                    "Cskc",
                                    "Xrtx",
                                    "Xrtsyl",
                                    "Csxz",
                                    "Csxsz",
                                    "Dsfpz",
                                    "Dsfpzjl"};
    static const std::uint16_t after[] = {5,   8,   11,  14,  17,  20,  23,  26,  29,  32,  35,
                                          38,  41,  44,  47,  50,  53,  56,  59,  62,  65,  68,
                                          71,  74,  77,  80,  83,  86,  89,  92,  95,  98,  101,
                                          104, 107, 110, 113, 116, 119, 122, 125, 128, 131, 134};
    static const std::uint16_t clear[] = {
        0xf20,  0xf2c,  0xf38,  0xf44,  0xf50,  0xf5c,  0xf68,  0xf74,  0xf80,  0xf8c,  0xf98,
        0xfa4,  0xfb0,  0xfbc,  0xfc8,  0xfd4,  0xfe0,  0xfec,  0xff8,  0x1004, 0x1010, 0x101c,
        0x1028, 0x1034, 0x1040, 0x104c, 0x1040, 0x1064, 0x1070, 0x107c, 0x1070, 0x1094, 0x10a0,
        0x10ac, 0x10b8, 0x10c4, 0x10d0, 0x10dc, 0x10e8, 0x10f4, 0x1100, 0x110c, 0x1118, 0x1124};
    std::size_t r = 0;
    for (std::size_t i = 0; i < 148; ++i) {
        field(n[i], word(p, 0xf18 + 4 * i));
        if (r < 44 && after[r] == i + 1) {
            word(p, clear[r]) = 0;
            ++r;
        }
    }
    word(p, 0xf18) = 0;
}
extern "C" void profile_FlatDobloGetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = cache(0x25af34);
    if (!p)
        return;
    init(e, o, "FlatSetData");
    static const char* const n[] = {"Update",
                                    "UpdateOnce",
                                    "LangUpdate",
                                    "LangUpdateOnce",
                                    "Lang",
                                    "UnitsUpdate",
                                    "UnitsUpdateOnce",
                                    "Units",
                                    "DWFuel",
                                    "DWDistance",
                                    "DWTemp",
                                    "Hsjtgj",
                                    "Pressure",
                                    "FuelSaverUpdate",
                                    "FuelSaverUpdateOnce",
                                    "FuelSaverDsp",
                                    "DspTripBUpdate",
                                    "DspTripBUpdateOnce",
                                    "DspTripB",
                                    "AssistUpdate",
                                    "AssistUpdateOnce",
                                    "HillStart",
                                    "LightsUpdate",
                                    "LightsUpdateOnce",
                                    "LightWipers",
                                    "HeadlightDelay",
                                    "FlashLights",
                                    "Illnminated",
                                    "DaytimeLights",
                                    "CornerLights",
                                    "Qdygzdqddd",
                                    "Zdfxygd",
                                    "HeadlightSens",
                                    "GreetingLights",
                                    "LockUpdate",
                                    "LockUpdateOnce",
                                    "AutoLock",
                                    "AutoUnlockExit",
                                    "FlashLock",
                                    "HornLock",
                                    "RmtUnlock",
                                    "AutoClose",
                                    "PassiveEntry",
                                    "LockBeep",
                                    "Xczdls",
                                    "Znysgxhsz",
                                    "Ddwmbj",
                                    "Cmbj",
                                    "HornRemoteStart",
                                    "RemoteDoorUnlck",
                                    "EngOptUpdate",
                                    "EngOptUpdateOnce",
                                    "EnHeadOffDelay",
                                    "EngOffPWRDelay",
                                    "Zybljc",
                                    "TrailUpdate",
                                    "TrailUpdateOnce",
                                    "TrilerNum",
                                    "BrakeType",
                                    "ClockUpdate",
                                    "ClockUpdateOnce",
                                    "ShowTimeSta",
                                    "SyncTime",
                                    "SensorUpdate",
                                    "SensorUpdateOnce",
                                    "TwilightSensor",
                                    "RainSensor",
                                    "RmtBootUpdate",
                                    "RmtBootUpdateOnce",
                                    "RmtBootSta",
                                    "DrvAssUpdate",
                                    "DrvAssUpdateOnce",
                                    "RadarShowType",
                                    "RearRadarAss",
                                    "ParkTrack",
                                    "ParkLine",
                                    "PdqbAss",
                                    "FrontVol",
                                    "RearVol",
                                    "Dcsqxhsj",
                                    "Ylgysyg",
                                    "Mdbj",
                                    "Cdpljg",
                                    "Cdpljzld",
                                    "Qfpzjbzdzd",
                                    "Qfpzjg",
                                    "Fmqkg",
                                    "CompassUpdate",
                                    "CompassUpdateOnce",
                                    "CpsDirect",
                                    "CpsShowSta",
                                    "CpsWucha",
                                    "BrkUpdate",
                                    "BrkUpdateOnce",
                                    "BrkSta",
                                    "Zdzczd",
                                    "XJUpdate",
                                    "XJUpdateOnce",
                                    "Sxzdtjxj",
                                    "Xsxjxx",
                                    "Ltqjd",
                                    "Ysms",
                                    "Cljzms",
                                    "AmpUpdate",
                                    "AmpUpdateOnce",
                                    "AmpASL",
                                    "AmpHyyx",
                                    "Dzzczd",
                                    "Ybd",
                                    "Zxd",
                                    "Cnfwd",
                                    "Qzdlmd",
                                    "Scsfctsy",
                                    "Jsckqcd"};
    words(p, 0xf18, n, 114);
    word(p, 0xf18) = 0;
}
extern "C" void profile_MiniCarSet(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t b,
                                   std::uint8_t c, std::uint32_t d, std::uint32_t e) {
    if (void* p = cache(0x25af3c))
        oMini(p, a, b, c, std::uint8_t(d), std::uint8_t(e));
}
extern "C" void profile_VenuciaGetVcuSta4(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = cache(0x25af40);
    if (!p)
        return;
    init(e, o, "VCU_STA4");
    static const char* const n[] = {"Update",
                                    "UpdateOnce",
                                    "VCU_SigVolt_Highest_SigNO",
                                    "VCU_SigVolt_Lowest_SigNO",
                                    "VCU_Temp_Highest",
                                    "VCU_Temp_Highest_NO",
                                    "VCU_Temp_Highest_TestNO",
                                    "VCU_Temp_Lowest",
                                    "VCU_Temp_Lowest_NO",
                                    "VCU_Temp_Lowest_TestNO"};
    words(p, 0xff0, n, 10);
    word(p, 0xff0) = 0;
}
extern "C" void profile_VenuciaGetBmsVersion(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = cache(0x25af40);
    if (!p)
        return;
    init(e, o, "BMS_Version");
    field("Update", word(p, 0x1060));
    field("UpdateOnce", word(p, 0x1064));
    oSetInts(handler(), "BMS_SupplierManufacturersNo", reinterpret_cast<int*>(bytes(p) + 0x1068),
             4);
    oSetInts(handler(), "BMS_HardVersion", reinterpret_cast<int*>(bytes(p) + 0x1078), 2);
    oSetInts(handler(), "BMS_SoftVersion", reinterpret_cast<int*>(bytes(p) + 0x1080), 2);
    word(p, 0x1060) = 0;
}
extern "C" void profile_MzdCx4GetDevInfo(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                         std::uint32_t) {
    void* p = cache(0x25af48);
    if (!p)
        p = cache(0x25b168);
    if (!p)
        p = cache(0x25b178);
    if (!p)
        return;
    init(e, o, "Cx4_Dev_Info");
    static const char* const n[] = {"Update", "UpdateOnce", "fgCd", "CdState", "TotalTrack"};
    words(p, 0xf18, n, 5);
    word(p, 0xf18) = 0;
}
extern "C" void profile_TouaregGetCarId(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                        std::uint32_t) {
    void* p = cache(0x25afe8);
    if (!p)
        return;
    init(e, o, "TouaregWcCarId");
    field("Update", bytes(p)[0xf88]);
    field("UpdateOnce", bytes(p)[0xf89]);
    oSetInts(handler(), "Id", reinterpret_cast<int*>(bytes(p) + 0xf8c), 20);
    bytes(p)[0xf88] = 0;
}
extern "C" void profile_QorosDjGetCarSet(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = cache(0x25afec);
    if (!p)
        return;
    init(e, o, "QorosSet");
    static const char* const n[] = {"LangUpdate",    "LangUpdateOnce",    "Lang",
                                    "YbdUpdate",     "YbdUpdateOnce",     "Ybd",
                                    "ZdhsjzdUpdate", "ZdhsjzdUpdateOnce", "Zdhsjzd",
                                    "LcdwUpdate",    "LcdwUpdateOnce",    "Lcdw",
                                    "WdzsUpdate",    "WdzsUpdateOnce",    "Wdzs",
                                    "SjzsUpdate",    "SjzsUpdateOnce",    "Sjzs",
                                    "BwhjUpdate",    "BwhjUpdateOnce",    "Bwhj",
                                    "BwhjsjUpdate",  "BwhjsjUpdateOnce",  "Bwhjsj",
                                    "ZdkqjdUpdate",  "ZdkqjdUpdateOnce",  "Zdkqjd",
                                    "YbbgUpdate",    "YbbgUpdateOnce",    "Ybbg",
                                    "YhdwUpdate",    "YhdwUpdateOnce",    "Yhdw"};
    for (std::size_t i = 0; i < 33; ++i) {
        field(n[i], word(p, 0xf18 + 4 * i));
        if (i % 3 == 2)
            word(p, 0xf18 + 4 * (i - 2)) = 0;
    }
}
extern "C" void profile_QorosBnrGetAcInfo(std::uint32_t e, std::uint32_t, std::uint32_t o) {
    void* p = cache(0x25aff0);
    if (!p)
        return;
    init(e, o, "QorosBnrAcInfo");
    static const char* const n[] = {"Update",
                                    "UpdateOnce",
                                    "Req_LeftTemp_Adjust",
                                    "Req_RightTemp_Adjust",
                                    "Req_Max_Defrost",
                                    "Req_Auto",
                                    "Req_Blower_Status",
                                    "Req_Air_Distribution",
                                    "Req_Inlet_Mode",
                                    "Req_Dual",
                                    "Req_Air_Power",
                                    "Req_RearScreenHeating",
                                    "Req_SeatHeat_Driver",
                                    "Req_SeatHeat_Pass",
                                    "Req_Ac_Status",
                                    "Req_RightBlower_Status",
                                    "LeftTemp_Adjust",
                                    "RightTemp_Adjust",
                                    "Max_Defrost",
                                    "Auto",
                                    "Blower_Status",
                                    "Air_Distribution",
                                    "Inlet_Mode",
                                    "Dual",
                                    "Air_Power",
                                    "RearScreenHeating",
                                    "SeatHeat_Driver",
                                    "SeatHeat_Pass",
                                    "Ac_Status",
                                    "RightBlower_Status"};
    octets(p, 0xfe4, n, 30);
    bytes(p)[0xfe4] = 0;
}
extern "C" void profile_HanTOdAcSet(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t b,
                                    std::uint8_t c, std::uint32_t d, std::uint32_t e,
                                    std::uint32_t f) {
    if (void* p = cache(0x25aff8))
        oHanTOd(p, a, b, c, std::uint8_t(d), std::uint8_t(e), std::uint8_t(f));
}
extern "C" void profile_ChanAGetEnergyInfo(std::uint32_t e, std::uint32_t, std::uint32_t o,
                                           std::uint32_t) {
    void* p = cache(0x25af4c);
    if (!p)
        return;
    init(e, o, "CHANA_ENERGY_INFO");
    static const char* const n[] = {
        "Update",   "UpdateOnce", "StartYear", "StartMonth", "StartDay", "StartHour",
        "StartMin", "OverYear",   "OverMonth", "OverDay",    "OverHour", "OverMin",
        "Rxms",     "Nlhsqr",     "CdktSoc",   "Cddlkt",     "Xhlc"};
    words(p, 0x1320, n, 17);
    word(p, 0x1320) = 0;
}
extern "C" void profile_ChanACarSetCarEnergy(std::uint32_t, std::uint32_t, std::uint8_t a,
                                             std::uint8_t b, std::uint8_t c, std::uint32_t d,
                                             std::uint32_t e) {
    if (void* p = cache(0x25af4c))
        oEnergy(p, a, b, c, std::uint8_t(d), std::uint8_t(e));
}
extern "C" void profile_HanTRzcAcKey(std::uint32_t, std::uint32_t, std::uint8_t a, std::uint8_t b,
                                     std::uint8_t c, std::uint32_t d) {
    if (void* p = cache(0x25b000))
        oHanTRzc(p, a, b, c, std::uint8_t(d));
}
