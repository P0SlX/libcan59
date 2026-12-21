// Golf JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/GolfGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
static int32_t golfTruncate(double value) {
    if (__builtin_isnan(value))
        return 0;
    if (value >= 2147483647.0)
        return INT32_MAX;
    if (value <= -2147483648.0)
        return INT32_MIN;
    return static_cast<int32_t>(value);
}
// 0xce100 (Lcom/lgb/canmodule/CanDataInfo$GolfRadarColor;Lcom/lgb/canmodule/CanDataInfo$GolfRadarColor;)V
extern "C" void GolfGetRadarColor([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) {
        if ((*(char*)(v1 + 0xf18)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfRadarColor"))) {
            can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf19));
            can59::abi::dataHandler.SetIntField("UpdateOnce", 1);
            can59::abi::dataHandler.SetIntField("Left", (uint32_t) * (uint8_t*)(v1 + 0xf1a));
            can59::abi::dataHandler.SetIntField("MidLt", (uint32_t) * (uint8_t*)(v1 + 0xf1b));
            can59::abi::dataHandler.SetIntField("MidRt", (uint32_t) * (uint8_t*)(v1 + 0xf1c));
            can59::abi::dataHandler.SetIntField("Right", (uint32_t) * (uint8_t*)(v1 + 0xf1d));
            *(char*)(v1 + 0xf19) = 0;
        }
        if ((*(char*)(v1 + 0xf1e)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfRadarColor"))) {
            can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf1f));
            can59::abi::dataHandler.SetIntField("UpdateOnce", 1);
            can59::abi::dataHandler.SetIntField("Left", (uint32_t) * (uint8_t*)(v1 + 0xf20));
            can59::abi::dataHandler.SetIntField("MidLt", (uint32_t) * (uint8_t*)(v1 + 0xf21));
            can59::abi::dataHandler.SetIntField("MidRt", (uint32_t) * (uint8_t*)(v1 + 0xf22));
            can59::abi::dataHandler.SetIntField("Right", (uint32_t) * (uint8_t*)(v1 + 0xf23));
            *(char*)(v1 + 0xf1f) = 0;
        }
    }
    return;
}
// 0xce240 (Lcom/lgb/canmodule/CanDataInfo$GolfRadarVol;)V
extern "C" void GolfGetRadarVol([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0xf25))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfRadarVol"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf24));
        can59::abi::dataHandler.SetIntField("UpdateOnce", 1);
        can59::abi::dataHandler.SetIntField("fgVolOn", (uint32_t) * (uint8_t*)(v1 + 0xf26));
        *(uint8_t*)(v1 + 0xf24) = 0;
    }
    return;
}
// 0xce2b4 (Lcom/lgb/canmodule/CanDataInfo$GolfTime;)V
extern "C" void GolfGetTime([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    uint32_t v1;
    int32_t v2;
    uint8_t* v3;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        v3 = (uint8_t*)(v2 + 0xf28);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        v3 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x12b4);
    }
    if ((v3[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfTime"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v3);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v3[1]);
        v1 = 0xffffffff;
        if (*(int16_t*)&v3[4])
            v1 = *(uint16_t*)&v3[2];
        can59::abi::dataHandler.SetIntField("Year", v1);
        v1 = 0xffffffff;
        if (*(int16_t*)&v3[8])
            v1 = *(uint16_t*)&v3[6];
        can59::abi::dataHandler.SetIntField("Month", v1);
        v1 = 0xffffffff;
        if (*(int16_t*)&v3[0xc])
            v1 = *(uint16_t*)&v3[10];
        can59::abi::dataHandler.SetIntField("Day", v1);
        v1 = 0xffffffff;
        if (*(int16_t*)&v3[0x10])
            v1 = *(uint16_t*)&v3[0xe];
        can59::abi::dataHandler.SetIntField("TimeMode", v1);
        v1 = 0xffffffff;
        if (*(int16_t*)&v3[0x14])
            v1 = *(uint16_t*)&v3[0x12];
        can59::abi::dataHandler.SetIntField("Hour", v1);
        v1 = 0xffffffff;
        if (*(int16_t*)&v3[0x18])
            v1 = *(uint16_t*)&v3[0x16];
        can59::abi::dataHandler.SetIntField("Min", v1);
        v1 = 0xffffffff;
        if (*(int16_t*)&v3[0x1c])
            v1 = *(uint16_t*)&v3[0x1a];
        can59::abi::dataHandler.SetIntField("Sec", v1);
        v1 = 0xffffffff;
        if (*(int16_t*)&v3[0x20])
            v1 = *(uint16_t*)&v3[0x1e];
        can59::abi::dataHandler.SetIntField("DateFormat", v1);
        v1 = 0xffffffff;
        if (*(int16_t*)&v3[0x24])
            v1 = *(uint16_t*)&v3[0x22];
        can59::abi::dataHandler.SetIntField("AST", v1);
        *v3 = 0;
    }
    return;
}
// 0xce474 (Lcom/lgb/canmodule/CanDataInfo$GolfData;)V
extern "C" void GolfGetLang([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0xf69))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfData"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf68));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf69));
        can59::abi::dataHandler.SetIntField("Data", (uint32_t) * (uint8_t*)(v1 + 0xf6a));
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t) * (uint8_t*)(v1 + 0xf6b));
        *(uint8_t*)(v1 + 0xf68) = 0;
    }
    return;
}
// 0xce4f8 (Lcom/lgb/canmodule/CanDataInfo$GolfData;)V
extern "C" void GolfGetEscSys([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0xf6d))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfData"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf6c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf6d));
        can59::abi::dataHandler.SetIntField("Data", (uint32_t) * (uint8_t*)(v1 + 0xf6e));
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t) * (uint8_t*)(v1 + 0xf6f));
        *(uint8_t*)(v1 + 0xf6c) = 0;
    }
    return;
}
// 0xce57c (Lcom/lgb/canmodule/CanDataInfo$GolfTyres;)V
extern "C" void GolfGetTyres([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0xf71))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfTyres"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf70));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf71));
        can59::abi::dataHandler.SetIntField("Data", (uint32_t) * (uint8_t*)(v1 + 0xf74));
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t) * (uint8_t*)(v1 + 0xf75));
        can59::abi::dataHandler.SetIntField("SpeedDW", (uint32_t) * (uint8_t*)(v1 + 0xf73));
        can59::abi::dataHandler.SetIntField("fgSpeedWarning", (uint32_t) * (uint8_t*)(v1 + 0xf72));
        can59::abi::dataHandler.SetIntField("Zjstyjc", (uint32_t) * (uint8_t*)(v1 + 0xf76));
        *(uint8_t*)(v1 + 0xf70) = 0;
    }
    return;
}
// 0xce634 (Lcom/lgb/canmodule/CanDataInfo$GolfDriverAss;Lcom/lgb/canmodule/CanDataInfo$GolfDriverAss2;)V
extern "C" void GolfGetDriverAss([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) {
        if ((*(char*)(v1 + 0xf78)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfDriverAss"))) {
            can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf77));
            can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf78));
            can59::abi::dataHandler.SetIntField("fgLaneAssist",
                                                (uint32_t) * (uint8_t*)(v1 + 0xf79));
            can59::abi::dataHandler.SetIntField("fgDriverAlertSystem",
                                                (uint32_t) * (uint8_t*)(v1 + 0xf7a));
            can59::abi::dataHandler.SetIntField("Active", (uint32_t) * (uint8_t*)(v1 + 0xf7b));
            can59::abi::dataHandler.SetIntField("Yfscybhxt", (uint32_t) * (uint8_t*)(v1 + 0xf7c));
            can59::abi::dataHandler.SetIntField("BlindSpotMonitor",
                                                (uint32_t) * (uint8_t*)(v1 + 0xf7d));
            can59::abi::dataHandler.SetIntField("Jsfzsz", (uint32_t) * (uint8_t*)(v1 + 0xf7e));
        }
        if ((*(char*)(v1 + 0xfc4)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfDriverAss2"))) {
            can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfc3));
            can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfc4));
            can59::abi::dataHandler.SetIntField("fgDistanceSelected",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfc5));
            can59::abi::dataHandler.SetIntField("fgFAActive", (uint32_t) * (uint8_t*)(v1 + 0xfc6));
            can59::abi::dataHandler.SetIntField("fgFAAdanceWarn",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfc7));
            can59::abi::dataHandler.SetIntField("fgDisplayWarn",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfc8));
            can59::abi::dataHandler.SetIntField("AccDriveProgram",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfc9));
            can59::abi::dataHandler.SetIntField("AccDistance", (uint32_t) * (uint8_t*)(v1 + 0xfca));
            can59::abi::dataHandler.SetIntField("DphjSyatem", (uint32_t) * (uint8_t*)(v1 + 0xfcb));
            can59::abi::dataHandler.SetIntField("Mqjk", (uint32_t) * (uint8_t*)(v1 + 0xfcc));
            can59::abi::dataHandler.SetIntField("Yjts", (uint32_t) * (uint8_t*)(v1 + 0xfcd));
            can59::abi::dataHandler.SetIntField("Bdfzxtld", (uint32_t) * (uint8_t*)(v1 + 0xfce));
            *(uint8_t*)(v1 + 0xfc3) = 0;
        }
    }
    return;
}
// 0xce7f8 (Lcom/lgb/canmodule/CanDataInfo$GolfParkAndManoeur;)V
extern "C" void GolfGetParkMan([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0xf80))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfParkAndManoeur"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf7f));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf80));
        can59::abi::dataHandler.SetIntField("fgActiveAuto", (uint32_t) * (uint8_t*)(v1 + 0xf81));
        can59::abi::dataHandler.SetIntField("FrontVol", (uint32_t) * (uint8_t*)(v1 + 0xf82));
        can59::abi::dataHandler.SetIntField("FrontTone", (uint32_t) * (uint8_t*)(v1 + 0xf83));
        can59::abi::dataHandler.SetIntField("RearVol", (uint32_t) * (uint8_t*)(v1 + 0xf84));
        can59::abi::dataHandler.SetIntField("RearTone", (uint32_t) * (uint8_t*)(v1 + 0xf85));
        can59::abi::dataHandler.SetIntField("Active", (uint32_t) * (uint8_t*)(v1 + 0xf86));
        can59::abi::dataHandler.SetIntField("Bczdgn", (uint32_t) * (uint8_t*)(v1 + 0xf87));
        can59::abi::dataHandler.SetIntField("Sccwfz", (uint32_t) * (uint8_t*)(v1 + 0xf88));
        can59::abi::dataHandler.SetIntField("Zcfzsz", (uint32_t) * (uint8_t*)(v1 + 0xf89));
        *(uint8_t*)(v1 + 0xf7f) = 0;
    }
    return;
}
// 0xce8f0 (Lcom/lgb/canmodule/CanDataInfo$GolfLight;Lcom/lgb/canmodule/CanDataInfo$GolfLight2;)V
extern "C" void GolfGetLight([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) {
        if ((*(char*)(v1 + 0xf8b)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfLight"))) {
            can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf8a));
            can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf8b));
            can59::abi::dataHandler.SetIntField("SwitchOnTime",
                                                (uint32_t) * (uint8_t*)(v1 + 0xf8c));
            can59::abi::dataHandler.SetIntField("fgAHCIR", (uint32_t) * (uint8_t*)(v1 + 0xf8d));
            can59::abi::dataHandler.SetIntField("fgLaneChangeFlash",
                                                (uint32_t) * (uint8_t*)(v1 + 0xf8e));
            can59::abi::dataHandler.SetIntField("Instrument", (uint32_t) * (uint8_t*)(v1 + 0xf8f));
            can59::abi::dataHandler.SetIntField("ComingHomeFunc",
                                                (uint32_t) * (uint8_t*)(v1 + 0xf90));
            can59::abi::dataHandler.SetIntField("LeavingHomeFunc",
                                                (uint32_t) * (uint8_t*)(v1 + 0xf91));
            can59::abi::dataHandler.SetIntField("fgDaytimeLights",
                                                (uint32_t) * (uint8_t*)(v1 + 0xf92));
            *(uint8_t*)(v1 + 0xf8a) = 0;
        }
        if ((*(char*)(v1 + 0xfd0)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfLight2"))) {
            can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfcf));
            can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfd0));
            can59::abi::dataHandler.SetIntField("fgTraModeLeft",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfd1));
            can59::abi::dataHandler.SetIntField("DoorAmbientLight",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfd2));
            can59::abi::dataHandler.SetIntField("FootwellLight",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfd3));
            can59::abi::dataHandler.SetIntField("fgMotorwayLight",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfd4));
            can59::abi::dataHandler.SetIntField("DynamicLightAss",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfd5));
            can59::abi::dataHandler.SetIntField("LightDistance",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfd6));
            can59::abi::dataHandler.SetIntField("Backgroundlighting",
                                                (uint32_t) * (uint8_t*)(v1 + 0xfd7));
            return;
        }
    }
    return;
}
// 0xcea98 (Lcom/lgb/canmodule/CanDataInfo$GolfMirrorsAndWipers;)V
extern "C" void GolfGetMirrorWiper([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0xf97))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfMirrorsAndWipers"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf96));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf97));
        can59::abi::dataHandler.SetIntField("fgSyncAdj", (uint32_t) * (uint8_t*)(v1 + 0xf98));
        can59::abi::dataHandler.SetIntField("fgLowerWhileReversing",
                                            (uint32_t) * (uint8_t*)(v1 + 0xf99));
        can59::abi::dataHandler.SetIntField("fgAutoWipingInRain",
                                            (uint32_t) * (uint8_t*)(v1 + 0xf9a));
        can59::abi::dataHandler.SetIntField("fgRearWindowWiping",
                                            (uint32_t) * (uint8_t*)(v1 + 0xf9b));
        can59::abi::dataHandler.SetIntField("fgFoldAwayAfterParking",
                                            (uint32_t) * (uint8_t*)(v1 + 0xf9c));
        *(uint8_t*)(v1 + 0xf96) = 0;
    }
    return;
}
// 0xceb50 (Lcom/lgb/canmodule/CanDataInfo$GolfOpeningAndClosing;)V
extern "C" void GolfGetOpenClose([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 3999))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfOpeningAndClosing"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf9e));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 3999));
        can59::abi::dataHandler.SetIntField("ConvOpening", (uint32_t) * (uint8_t*)(v1 + 4000));
        can59::abi::dataHandler.SetIntField("DoorUnlocking", (uint32_t) * (uint8_t*)(v1 + 0xfa1));
        can59::abi::dataHandler.SetIntField("fgAutoLocking", (uint32_t) * (uint8_t*)(v1 + 0xfa2));
        can59::abi::dataHandler.SetIntField("fgAcousticConfirm",
                                            (uint32_t) * (uint8_t*)(v1 + 0xfa3));
        can59::abi::dataHandler.SetIntField("fgGyshwxg", (uint32_t) * (uint8_t*)(v1 + 0xfa4));
        can59::abi::dataHandler.SetIntField("fgQbcc", (uint32_t) * (uint8_t*)(v1 + 0xfa5));
        can59::abi::dataHandler.SetIntField("fgHbcc", (uint32_t) * (uint8_t*)(v1 + 0xfa6));
        can59::abi::dataHandler.SetIntField("fgHdcc", (uint32_t) * (uint8_t*)(v1 + 0xfa7));
        can59::abi::dataHandler.SetIntField("fgSnjkxt", (uint32_t) * (uint8_t*)(v1 + 0xfa8));
        can59::abi::dataHandler.SetIntField("fgSyfk", (uint32_t) * (uint8_t*)(v1 + 0xfa9));
        can59::abi::dataHandler.SetIntField("InteriorMonitoring",
                                            (uint32_t) * (uint8_t*)(v1 + 0xfaa));
        can59::abi::dataHandler.SetIntField("Jjscljs", (uint32_t) * (uint8_t*)(v1 + 0xfab));
        can59::abi::dataHandler.SetIntField("Wysbsqdxt", (uint32_t) * (uint8_t*)(v1 + 0xfac));
        can59::abi::dataHandler.SetIntField("AutoClsWhenLocking",
                                            (uint32_t) * (uint8_t*)(v1 + 0xfad));
        *(uint8_t*)(v1 + 0xf9e) = 0;
    }
    return;
}
// 0xcec98 (Lcom/lgb/canmodule/CanDataInfo$GolfMFD;)V
extern "C" void GolfGetMFD([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0xfaf))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfMFD"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfae));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfaf));
        can59::abi::dataHandler.SetIntField("fgCurConsumption",
                                            (uint32_t) * (uint8_t*)(v1 + 0xfb0));
        can59::abi::dataHandler.SetIntField("fgAvgConsumption",
                                            (uint32_t) * (uint8_t*)(v1 + 0xfb1));
        can59::abi::dataHandler.SetIntField("fgConvenienceConsumers",
                                            (uint32_t) * (uint8_t*)(v1 + 0xfb2));
        can59::abi::dataHandler.SetIntField("fgEcoTips", (uint32_t) * (uint8_t*)(v1 + 0xfb3));
        can59::abi::dataHandler.SetIntField("fgTravellingTime",
                                            (uint32_t) * (uint8_t*)(v1 + 0xfb4));
        can59::abi::dataHandler.SetIntField("fgDistanceTravelled",
                                            (uint32_t) * (uint8_t*)(v1 + 0xfb5));
        can59::abi::dataHandler.SetIntField("fgAvgSpeed", (uint32_t) * (uint8_t*)(v1 + 0xfb6));
        can59::abi::dataHandler.SetIntField("fgDigitalSpeedDisplay",
                                            (uint32_t) * (uint8_t*)(v1 + 0xfb7));
        can59::abi::dataHandler.SetIntField("fgSpeedWarning", (uint32_t) * (uint8_t*)(v1 + 0xfb8));
        can59::abi::dataHandler.SetIntField("fgOilTemp", (uint32_t) * (uint8_t*)(v1 + 0xfb9));
        *(uint8_t*)(v1 + 0xfae) = 0;
    }
    return;
}
// 0xceda0 (Lcom/lgb/canmodule/CanDataInfo$GolfUnits;)V
extern "C" void GolfGetUnits([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0xfbb))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfUnits"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfba));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfbb));
        can59::abi::dataHandler.SetIntField("DistanceDW", (uint32_t) * (uint8_t*)(v1 + 0xfbc));
        can59::abi::dataHandler.SetIntField("SpeedDW", (uint32_t) * (uint8_t*)(v1 + 0xfbd));
        can59::abi::dataHandler.SetIntField("TempDW", (uint32_t) * (uint8_t*)(v1 + 0xfbe));
        can59::abi::dataHandler.SetIntField("VolumeDW", (uint32_t) * (uint8_t*)(v1 + 0xfbf));
        can59::abi::dataHandler.SetIntField("ConsumptionDW", (uint32_t) * (uint8_t*)(v1 + 0xfc0));
        can59::abi::dataHandler.SetIntField("PressureDW", (uint32_t) * (uint8_t*)(v1 + 0xfc1));
        can59::abi::dataHandler.SetIntField("EleConsumption", (uint32_t) * (uint8_t*)(v1 + 0xfc2));
        *(uint8_t*)(v1 + 0xfba) = 0;
    }
    return;
}
// 0xcee78 (Lcom/lgb/canmodule/CanDataInfo$GolfNlhsData;)V
extern "C" void GolfGetNlhs([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfNlhsData");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1508));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1509));
    can59::abi::dataHandler.SetIntField("Nlhsz", *(int32_t*)(v1 + 0x150c));
    can59::abi::dataHandler.SetIntArrayField("Nlhsz15min", (int32_t*)(v1 + 0x1510), 0xf);
    can59::abi::dataHandler.SetIntArrayField("Nlhsz30min", (int32_t*)(v1 + 0x154c), 0xf);
    *(char*)(v1 + 0x1508) = 0;
    return;
}
// 0xcef04 (Lcom/lgb/canmodule/CanDataInfo$GolfSeatDriveProfile;)V
extern "C" void GolfGetSeatDriveProfile([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0xfd9))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfSeatDriveProfile"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfd8));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfd9));
        can59::abi::dataHandler.SetIntField("fgModePressed", (uint32_t) * (uint8_t*)(v1 + 0xfda));
        can59::abi::dataHandler.SetIntField("ProfileType", (uint32_t) * (uint8_t*)(v1 + 0xfdb));
        can59::abi::dataHandler.SetIntField("IndEngine", (uint32_t) * (uint8_t*)(v1 + 0xfdc));
        can59::abi::dataHandler.SetIntField("IndSteering", (uint32_t) * (uint8_t*)(v1 + 0xfdd));
        can59::abi::dataHandler.SetIntField("IndClimate", (uint32_t) * (uint8_t*)(v1 + 0xfde));
        can59::abi::dataHandler.SetIntField("FrontLight", (uint32_t) * (uint8_t*)(v1 + 0xfdf));
        can59::abi::dataHandler.SetIntField("fgModeDisplay", (uint32_t) * (uint8_t*)(v1 + 0xfe0));
        can59::abi::dataHandler.SetIntField("E_MODE", (uint32_t) * (uint8_t*)(v1 + 0xfe1));
        *(uint8_t*)(v1 + 0xfd8) = 0;
    }
    return;
}
// 0xcefec (Lcom/lgb/canmodule/CanDataInfo$GolfCarTip;)V
extern "C" void GolfGetCarTip([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0x1059))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfCarTip"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1058));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1059));
        can59::abi::dataHandler.SetIntField("Num", (uint32_t) * (uint8_t*)(v1 + 0x105a));
        can59::abi::dataHandler.SetIntField("StartStop", (uint32_t) * (uint8_t*)(v1 + 0x105b));
        can59::abi::dataHandler.SetIntArrayField("TipData", (int32_t*)(v1 + 0x105c), 6);
        *(uint8_t*)(v1 + 0x1058) = 0;
    }
    return;
}
// 0xcf084 (Lcom/lgb/canmodule/CanDataInfo$GolfCarReports;)V
extern "C" void GolfGetReports([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0x1075))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfCarReports"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1074));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1075));
        can59::abi::dataHandler.SetIntField("Num", (uint32_t) * (uint16_t*)(v1 + 0x1076));
        can59::abi::dataHandler.SetIntArrayField("Reports", (int32_t*)(v1 + 0x1078), 0x20);
        *(uint8_t*)(v1 + 0x1074) = 0;
    }
    return;
}
// 0xcf108 (Lcom/lgb/canmodule/CanDataInfo$GolfRange;)V
extern "C" void GolfGetDrivingRange([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;
    uint8_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        v2 = (uint8_t*)(v1 + 0x10f8);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        v2 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0xfd0);
    }
    if ((v2[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfRange"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v2[1]);
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)&v2[2]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint16_t*)&v2[4]);
        *v2 = 0;
    }
    return;
}
// 0xcf198 (Lcom/lgb/canmodule/CanDataInfo$GolfDistance;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfTravellingTime;)V
extern "C" void GolfGetDrivingSinSatrt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                       [[maybe_unused]] jobject arg2,
                                       [[maybe_unused]] jobject arg3) {
    int32_t v1;
    uint8_t* v2;
    uint8_t* v3;
    uint8_t* v4;
    uint8_t* v5;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) {
        v2 = (uint8_t*)(v1 + 0x1128);
        v4 = (uint8_t*)(v1 + 0x1158);
        v3 = (uint8_t*)(v1 + 0x11b8);
        v5 = (uint8_t*)(v1 + 0x11e8);
    } else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        v2 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1000);
        v4 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1030);
        v3 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1090);
        v5 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x10c0);
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfDistance")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v2[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v2[2]);
        can59::abi::dataHandler.SetIntField("Res", (uint32_t)v2[3]);
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)&v2[8]));
        *v2 = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfDrivingComm")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v4);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v4[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v4[2]);
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t)v4[3]);
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)&v4[8]));
        *v4 = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg2, "GolfDrivingComm")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v3);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v3[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v3[2]);
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t)v3[3]);
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)&v3[8]));
        *v3 = 0;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg3, "GolfTravellingTime"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v5);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v5[1]);
    can59::abi::dataHandler.SetIntField("Value", *(int32_t*)&v5[4]);
    *v5 = 0;
    return;
}
// 0xcf3c8 (Lcom/lgb/canmodule/CanDataInfo$GolfDistance;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfTravellingTime;)V
extern "C" void GolfGetDrivingSinRefu([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                      [[maybe_unused]] jobject arg2,
                                      [[maybe_unused]] jobject arg3) {
    int32_t v1;
    uint8_t* v2;
    uint8_t* v3;
    uint8_t* v4;
    uint8_t* v5;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) {
        v2 = (uint8_t*)(v1 + 0x11c8);
        v4 = (uint8_t*)(v1 + 0x1138);
        v3 = (uint8_t*)(v1 + 0x1168);
        v5 = (uint8_t*)(v1 + 0x11f0);
    } else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        v4 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1010);
        v3 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1040);
        v2 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x10a0);
        v5 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x10c8);
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfDistance")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v4);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v4[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v4[2]);
        can59::abi::dataHandler.SetIntField("Res", (uint32_t)v4[3]);
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)&v4[8]));
        *v4 = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfDrivingComm")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v3);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v3[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v3[2]);
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t)v3[3]);
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)&v3[8]));
        *v3 = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg2, "GolfDrivingComm")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v2[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v2[2]);
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t)v2[3]);
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)&v2[8]));
        *v2 = 0;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg3, "GolfTravellingTime"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v5);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v5[1]);
    can59::abi::dataHandler.SetIntField("Value", *(int32_t*)&v5[4]);
    *v5 = 0;
    return;
}
// 0xcf5fc (Lcom/lgb/canmodule/CanDataInfo$GolfDistance;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfTravellingTime;)V
extern "C" void GolfGetDrivingLongTerm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                       [[maybe_unused]] jobject arg2,
                                       [[maybe_unused]] jobject arg3) {
    int32_t v1;
    uint8_t* v2;
    uint8_t* v3;
    uint8_t* v4;
    uint8_t* v5;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) {
        v4 = (uint8_t*)(v1 + 0x1148);
        v2 = (uint8_t*)(v1 + 0x11d8);
        v3 = (uint8_t*)(v1 + 0x1178);
        v5 = (uint8_t*)(v1 + 0x11f8);
    } else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        v4 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1020);
        v3 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1050);
        v2 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x10b0);
        v5 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x10d0);
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfDistance")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v4);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v4[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v4[2]);
        can59::abi::dataHandler.SetIntField("Res", (uint32_t)v4[3]);
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)&v4[8]));
        *v4 = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfDrivingComm")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v3);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v3[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v3[2]);
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t)v3[3]);
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)&v3[8]));
        *v3 = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg2, "GolfDrivingComm")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v2[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v2[2]);
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t)v2[3]);
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)&v2[8]));
        *v2 = 0;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg3, "GolfTravellingTime"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v5);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v5[1]);
    can59::abi::dataHandler.SetIntField("Value", *(int32_t*)&v5[4]);
    *v5 = 0;
    return;
}
// 0xcf830 (Lcom/lgb/canmodule/CanDataInfo$GolfConvConsumers;)V
extern "C" void GolfGetDrivingConvConsumers([[maybe_unused]] JNIEnv* env,
                                            [[maybe_unused]] jclass clazz,
                                            [[maybe_unused]] jobject arg0) {
    uint8_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        v1 = (uint8_t*)(v2 + 0x1200);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x10d8);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfConvConsumers"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v1[2]);
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t)v1[3]);
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)&v1[4]);
        can59::abi::dataHandler.SetIntField("Max", (uint32_t)v1[6]);
        can59::abi::dataHandler.SetIntField("Bfb", (uint32_t)v1[7]);
        *v1 = 0;
    }
    return;
}
// 0xcf8f4 (Lcom/lgb/canmodule/CanDataInfo$GolfConvConsumersInfo;)V
extern "C" void GolfGetConvConsumersInfo([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(char*)(v1 + 0x1251))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfConvConsumersInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1250));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1251));
        can59::abi::dataHandler.SetIntField("Num", (uint32_t) * (uint8_t*)(v1 + 0x1252));
        can59::abi::dataHandler.SetIntField("Res", (uint32_t) * (uint8_t*)(v1 + 0x1253));
        can59::abi::dataHandler.SetIntArrayField("Info", (int32_t*)(v1 + 0x1254), 4);
        *(uint8_t*)(v1 + 0x1250) = 0;
    }
    return;
}
// 0xcf98c (Lcom/lgb/canmodule/CanDataInfo$GolfVehicleNo;Lcom/lgb/canmodule/CanDataInfo$GolfDaysComm;Lcom/lgb/canmodule/CanDataInfo$GolfDaysComm;Lcom/lgb/canmodule/CanDataInfo$GolfDistanceCommon;Lcom/lgb/canmodule/CanDataInfo$GolfDistanceCommon;)V
extern "C" void GolfGetService([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                               [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3,
                               [[maybe_unused]] jobject arg4) {
    int32_t v1;
    uint8_t* v2;
    uint8_t* v3;
    uint8_t* v4;
    uint8_t* v5;
    uint8_t* v6;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) {
        v5 = (uint8_t*)(v1 + 0x12a8);
        v4 = (uint8_t*)(v1 + 0x12b0);
        v6 = (uint8_t*)(v1 + 0x1264);
        v3 = (uint8_t*)(v1 + 0x12b8);
        v2 = (uint8_t*)(v1 + 0x12c0);
    } else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        v5 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0xfa8);
        v4 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0xfb0);
        v6 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0xf64);
        v3 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0xfb8);
        v2 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0xfc0);
    }
    if ((v6[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfVehicleNo"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v6);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v6[1]);
        can59::abi::dataHandler.SetByteArrayField("szNo", 0x40, (char*)&v6[2],
                                                  strlen((char*)&v6[2]));
        *v6 = 0;
    }
    if ((v5[1]) && (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfDaysComm"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v5);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v5[1]);
        can59::abi::dataHandler.SetIntField("ShowType", (uint32_t) * (uint16_t*)&v5[2]);
        can59::abi::dataHandler.SetIntField("Value", *(int32_t*)&v5[4]);
        *v5 = 0;
    }
    if ((v4[1]) && (can59::abi::dataHandler.InitDataClass(env, arg2, "GolfDaysComm"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v4);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v4[1]);
        can59::abi::dataHandler.SetIntField("ShowType", (uint32_t) * (uint16_t*)&v4[2]);
        can59::abi::dataHandler.SetIntField("Value", *(int32_t*)&v4[4]);
        *v4 = 0;
    }
    if ((v3[1]) && (can59::abi::dataHandler.InitDataClass(env, arg3, "GolfDistanceCommon"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v3);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v3[1]);
        can59::abi::dataHandler.SetIntField("ShowType", (uint32_t)v3[2]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v3[3]);
        can59::abi::dataHandler.SetIntField("Value", *(int32_t*)&v3[4]);
        *v3 = 0;
    }
    if ((v2[1]) && (can59::abi::dataHandler.InitDataClass(env, arg4, "GolfDistanceCommon"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v2[1]);
        can59::abi::dataHandler.SetIntField("ShowType", (uint32_t)v2[2]);
        can59::abi::dataHandler.SetIntField("DW", (uint32_t)v2[3]);
        can59::abi::dataHandler.SetIntField("Value", *(int32_t*)&v2[4]);
        *v2 = 0;
    }
    return;
}
// 0xcfc30 (Lcom/lgb/canmodule/CanDataInfo$GolfACData;)V
extern "C" void GolfGetACData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;
    uint8_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        v2 = (uint8_t*)(v1 + 0x12cc);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        v2 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1398);
    }
    if ((v2[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfACData"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v2[1]);
        can59::abi::dataHandler.SetIntField("Profile", (uint32_t)v2[2]);
        can59::abi::dataHandler.SetIntField("fgAutoRecircule", (uint32_t)v2[3]);
        can59::abi::dataHandler.SetIntField("SwHot", (uint32_t)v2[4]);
        can59::abi::dataHandler.SetIntField("ClearAir", (uint32_t)v2[5]);
        can59::abi::dataHandler.SetIntField("ClearAirPro", (uint32_t)v2[6]);
        can59::abi::dataHandler.SetIntField("ChairSwSync", (uint32_t)v2[7]);
        can59::abi::dataHandler.SetIntField("nLtChairWind", (uint32_t)v2[8]);
        can59::abi::dataHandler.SetIntField("nRtChairWind", (uint32_t)v2[9]);
        can59::abi::dataHandler.SetIntField("AutomaticSupplementaryHeater", (uint32_t)v2[10]);
        *v2 = 0;
    }
    return;
}
// 0xcfd38 (Lcom/lgb/canmodule/CanDataInfo$GolfAdtEscSystem;)V
extern "C" void GolfGetAdtEsc([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(int32_t*)(v1 + 0x12dc))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtEscSystem"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x12d8));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x12dc));
        can59::abi::dataHandler.SetIntField("Esc", *(int32_t*)(v1 + 0x12e0));
        *(int32_t*)(v1 + 0x12d8) = 0;
    }
    return;
}
// 0xcfdac (Lcom/lgb/canmodule/CanDataInfo$GolfAdtTyres;)V
extern "C" void GolfGetAdtTyres([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(int32_t*)(v1 + 0x12ec))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtTyres"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x12e8));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x12ec));
        can59::abi::dataHandler.SetIntField("SetBtn", *(int32_t*)(v1 + 0x12f0));
        can59::abi::dataHandler.SetIntField("SpeedWarning", *(int32_t*)(v1 + 0x12f4));
        can59::abi::dataHandler.SetIntField("WarnningAt", *(int32_t*)(v1 + 0x12f8));
        can59::abi::dataHandler.SetIntField("Zjstyjc", *(int32_t*)(v1 + 0x12fc));
        *(int32_t*)(v1 + 0x12e8) = 0;
    }
    return;
}
// 0xcfe54 (Lcom/lgb/canmodule/CanDataInfo$GolfAdtDriverAssist;Lcom/lgb/canmodule/CanDataInfo$GolfAdtDriverAssist2;)V
extern "C" void GolfGetAdtDriverAssist([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0,
                                       [[maybe_unused]] jobject arg1) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) {
        if ((*(int32_t*)(v1 + 0x1304)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtDriverAssist"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1300));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1304));
            can59::abi::dataHandler.SetIntField("LaneAssist", *(int32_t*)(v1 + 0x1308));
            can59::abi::dataHandler.SetIntField("DAS", *(int32_t*)(v1 + 0x130c));
            can59::abi::dataHandler.SetIntField("AssSystem", *(int32_t*)(v1 + 0x1310));
            *(int32_t*)(v1 + 0x1300) = 0;
        }
        if ((*(int32_t*)(v1 + 0x1318)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfAdtDriverAssist2"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1314));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1318));
            can59::abi::dataHandler.SetIntField("LastDisSelected", *(int32_t*)(v1 + 0x131c));
            can59::abi::dataHandler.SetIntField("FrontAssActive", *(int32_t*)(v1 + 0x1320));
            can59::abi::dataHandler.SetIntField("FrontAssAdvance", *(int32_t*)(v1 + 0x1324));
            can59::abi::dataHandler.SetIntField("FrontAssDisplay", *(int32_t*)(v1 + 0x1328));
            can59::abi::dataHandler.SetIntField("ACCDriveProgram", *(int32_t*)(v1 + 0x132c));
            can59::abi::dataHandler.SetIntField("ACCDistance", *(int32_t*)(v1 + 0x1330));
            can59::abi::dataHandler.SetIntField("DphjSyatem", *(int32_t*)(v1 + 0x1334));
            *(int32_t*)(v1 + 0x1314) = 0;
        }
    }
    return;
}
// 0xcffb0 (Lcom/lgb/canmodule/CanDataInfo$GolfAdtParkAndM;)V
extern "C" void GolfGetAdtPM([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(int32_t*)(v1 + 0x133c))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtParkAndM"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1338));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x133c));
        can59::abi::dataHandler.SetIntField("ActiveAutomatically", *(int32_t*)(v1 + 0x1340));
        can59::abi::dataHandler.SetIntField("FrontVol", *(int32_t*)(v1 + 0x1344));
        can59::abi::dataHandler.SetIntField("FrontTone", *(int32_t*)(v1 + 0x1348));
        can59::abi::dataHandler.SetIntField("RearTone", *(int32_t*)(v1 + 0x134c));
        can59::abi::dataHandler.SetIntField("RearVol", *(int32_t*)(v1 + 0x1350));
        can59::abi::dataHandler.SetIntField("AudioLowering", *(int32_t*)(v1 + 0x1354));
        can59::abi::dataHandler.SetIntField("Active", *(int32_t*)(v1 + 0x1358));
        *(int32_t*)(v1 + 0x1338) = 0;
    }
    return;
}
// 0xd0088 (Lcom/lgb/canmodule/CanDataInfo$GolfAdtLight;Lcom/lgb/canmodule/CanDataInfo$GolfAdtLight2;)V
extern "C" void GolfGetAdtLight([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) {
        if ((*(int32_t*)(v1 + 0x1360)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtLight"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x135c));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1360));
            can59::abi::dataHandler.SetIntField("SwitchTime", *(int32_t*)(v1 + 0x1364));
            can59::abi::dataHandler.SetIntField("HeadControl", *(int32_t*)(v1 + 0x1368));
            can59::abi::dataHandler.SetIntField("LaneFlash", *(int32_t*)(v1 + 0x136c));
            can59::abi::dataHandler.SetIntField("InstructLight", *(int32_t*)(v1 + 0x1370));
            can59::abi::dataHandler.SetIntField("CommingHomeFunc", *(int32_t*)(v1 + 0x1374));
            can59::abi::dataHandler.SetIntField("LeavingHomeFunc", *(int32_t*)(v1 + 0x1378));
            can59::abi::dataHandler.SetIntField("DynamicLightAss", *(int32_t*)(v1 + 0x137c));
            can59::abi::dataHandler.SetIntField("Dtddsd", *(int32_t*)(v1 + 0x1380));
            can59::abi::dataHandler.SetIntField("LightDistance", *(int32_t*)(v1 + 0x1384));
            *(int32_t*)(v1 + 0x135c) = 0;
        }
        if ((*(int32_t*)(v1 + 0x138c)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfAdtLight2"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 5000));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x138c));
            can59::abi::dataHandler.SetIntField("TravalMode", *(int32_t*)(v1 + 0x1390));
            can59::abi::dataHandler.SetIntField("Doorambient", *(int32_t*)(v1 + 0x1394));
            can59::abi::dataHandler.SetIntField("FootwellLight", *(int32_t*)(v1 + 0x1398));
            can59::abi::dataHandler.SetIntField("Syqyhjldtz", *(int32_t*)(v1 + 0x139c));
            can59::abi::dataHandler.SetIntField("Qbhjzmdldtz", *(int32_t*)(v1 + 0x13a0));
            can59::abi::dataHandler.SetIntField("Cdhjzmdldtz", *(int32_t*)(v1 + 0x13a4));
            *(int32_t*)(v1 + 5000) = 0;
        }
    }
    return;
}
// 0xd0240 (Lcom/lgb/canmodule/CanDataInfo$GolfAdtMirrorsAndW;)V
extern "C" void GolfGetAdtMW([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(int32_t*)(v1 + 0x13ac))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtMirrorsAndW"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x13a8));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x13ac));
        can59::abi::dataHandler.SetIntField("SyncAdjust", *(int32_t*)(v1 + 0x13b0));
        can59::abi::dataHandler.SetIntField("LowerReversing", *(int32_t*)(v1 + 0x13b4));
        can59::abi::dataHandler.SetIntField("WipingInRain", *(int32_t*)(v1 + 0x13b8));
        can59::abi::dataHandler.SetIntField("RearWipeInRearGear", *(int32_t*)(v1 + 0x13bc));
        can59::abi::dataHandler.SetIntField("FoldAwayAfterParking", *(int32_t*)(v1 + 0x13c0));
        *(int32_t*)(v1 + 0x13a8) = 0;
    }
    return;
}
// 0xd02f8 (Lcom/lgb/canmodule/CanDataInfo$GolfAdtOpenAndC;)V
extern "C" void GolfGetAdtOC([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(int32_t*)(v1 + 0x13c8))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtOpenAndC"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x13c4));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x13c8));
        can59::abi::dataHandler.SetIntField("ConvOpening", *(int32_t*)(v1 + 0x13cc));
        can59::abi::dataHandler.SetIntField("DoorUnlocking", *(int32_t*)(v1 + 0x13d0));
        can59::abi::dataHandler.SetIntField("AutomaticLocking", *(int32_t*)(v1 + 0x13d4));
        can59::abi::dataHandler.SetIntField("Gyshwxg", *(int32_t*)(v1 + 0x13d8));
        *(int32_t*)(v1 + 0x13c4) = 0;
    }
    return;
}
// 0xd03a0 (Lcom/lgb/canmodule/CanDataInfo$GolfAdtMFD;)V
extern "C" void GolfGetAdtMFD([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(int32_t*)(v1 + 0x13e0))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtMFD"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x13dc));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x13e0));
        can59::abi::dataHandler.SetIntField("CurConsumption", *(int32_t*)(v1 + 0x13e4));
        can59::abi::dataHandler.SetIntField("AvgConsumption", *(int32_t*)(v1 + 0x13e8));
        can59::abi::dataHandler.SetIntField("ConvConsumption", *(int32_t*)(v1 + 0x13ec));
        can59::abi::dataHandler.SetIntField("EcoTips", *(int32_t*)(v1 + 0x13f0));
        can59::abi::dataHandler.SetIntField("TravalTime", *(int32_t*)(v1 + 0x13f4));
        can59::abi::dataHandler.SetIntField("DisTravelled", *(int32_t*)(v1 + 0x13f8));
        can59::abi::dataHandler.SetIntField("AvgSpeed", *(int32_t*)(v1 + 0x13fc));
        can59::abi::dataHandler.SetIntField("DigSpeedDisplay", *(int32_t*)(v1 + 0x1400));
        can59::abi::dataHandler.SetIntField("SpeedWarning", *(int32_t*)(v1 + 0x1404));
        can59::abi::dataHandler.SetIntField("OilTemp", *(int32_t*)(v1 + 0x1408));
        *(int32_t*)(v1 + 0x13dc) = 0;
    }
    return;
}
// 0xd04a8 (Lcom/lgb/canmodule/CanDataInfo$GolfAdtUnits;)V
extern "C" void GolfGetAdtUntis([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(int32_t*)(v1 + 0x1410))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtUnits"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x140c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1410));
        can59::abi::dataHandler.SetIntField("Distance", *(int32_t*)(v1 + 0x1414));
        can59::abi::dataHandler.SetIntField("Speed", *(int32_t*)(v1 + 0x1418));
        can59::abi::dataHandler.SetIntField("Temp", *(int32_t*)(v1 + 0x141c));
        can59::abi::dataHandler.SetIntField("Volume", *(int32_t*)(v1 + 0x1420));
        can59::abi::dataHandler.SetIntField("Consumption", *(int32_t*)(v1 + 0x1424));
        can59::abi::dataHandler.SetIntField("Pressure", *(int32_t*)(v1 + 0x1428));
        *(int32_t*)(v1 + 0x140c) = 0;
    }
    return;
}
// 0xd0570 (Lcom/lgb/canmodule/CanDataInfo$GolfAdtChair;)V
extern "C" void GolfGetAdtChair([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))) &&
         (*(int32_t*)(v1 + 0x1430))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfAdtChair"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x142c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1430));
        can59::abi::dataHandler.SetIntField("KeyActive", *(int32_t*)(v1 + 0x1434));
        *(int32_t*)(v1 + 0x142c) = 0;
    }
    return;
}
// 0xd05e4 (Lcom/lgb/canmodule/CanDataInfo$GolfDrivingOil;)V
extern "C" void GolfGetOilInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) &&
         (*(char*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c)) + 0x1249))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfDrivingOil"))) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1248));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1249));
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint8_t*)(v1 + 0x124a));
        can59::abi::dataHandler.SetIntField("Sta", (uint32_t) * (uint8_t*)(v1 + 0x124b));
        *(char*)(v1 + 0x1248) = 0;
    }
    return;
}
// 0x100530 (Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;)V
extern "C" void GolfGetDrivingDataSinSatrt([[maybe_unused]] JNIEnv* env,
                                           [[maybe_unused]] jclass clazz,
                                           [[maybe_unused]] jobject arg0,
                                           [[maybe_unused]] jobject arg1,
                                           [[maybe_unused]] jobject arg2) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
        return;
    if (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfRange")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfd6));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfd7));
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)(v1 + 0xfd8));
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint16_t*)(v1 + 0xfda));
        *(char*)(v1 + 0xfd6) = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfRange")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfe8));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfe9));
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)(v1 + 0xfea));
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint16_t*)(v1 + 0xfec));
        *(char*)(v1 + 0xfe8) = 0;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg2, "GolfDrivingComm"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1060));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1061));
    can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint8_t*)(v1 + 0x1062));
    can59::abi::dataHandler.SetIntField("Avalid", (uint32_t) * (uint8_t*)(v1 + 0x1063));
    can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)(v1 + 0x1068)));
    *(uint8_t*)(v1 + 0x1060) = 0;
    return;
}
// 0x1006a4 (Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;)V
extern "C" void GolfGetDrivingDataSinRefu([[maybe_unused]] JNIEnv* env,
                                          [[maybe_unused]] jclass clazz,
                                          [[maybe_unused]] jobject arg0,
                                          [[maybe_unused]] jobject arg1,
                                          [[maybe_unused]] jobject arg2) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
        return;
    if (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfRange")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfdc));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfdd));
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)(v1 + 0xfde));
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint16_t*)(v1 + 0xfe0));
        *(char*)(v1 + 0xfdc) = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfRange")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfee));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfef));
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)(v1 + 0xff0));
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint16_t*)(v1 + 0xff2));
        *(char*)(v1 + 0xfee) = 0;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg2, "GolfDrivingComm"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1070));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1071));
    can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint8_t*)(v1 + 0x1072));
    can59::abi::dataHandler.SetIntField("Avalid", (uint32_t) * (uint8_t*)(v1 + 0x1073));
    can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)(v1 + 0x1078)));
    *(char*)(v1 + 0x1070) = 0;
    return;
}
// 0x100828 (Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;)V
extern "C" void GolfGetDrivingDataLongTerm([[maybe_unused]] JNIEnv* env,
                                           [[maybe_unused]] jclass clazz,
                                           [[maybe_unused]] jobject arg0,
                                           [[maybe_unused]] jobject arg1,
                                           [[maybe_unused]] jobject arg2) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
        return;
    if (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfRange")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfe2));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfe3));
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)(v1 + 0xfe4));
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint16_t*)(v1 + 0xfe6));
        *(char*)(v1 + 0xfe2) = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfRange")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xff4));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xff5));
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)(v1 + 0xff6));
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint16_t*)(v1 + 0xff8));
        *(char*)(v1 + 0xff4) = 0;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg2, "GolfDrivingComm"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1080));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1081));
    can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint8_t*)(v1 + 0x1082));
    can59::abi::dataHandler.SetIntField("Avalid", (uint32_t) * (uint8_t*)(v1 + 0x1083));
    can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)(v1 + 0x1088)));
    *(uint8_t*)(v1 + 0x1080) = 0;
    return;
}
// 0x10099c (Lcom/lgb/canmodule/CanDataInfo$GolfWcDrivingMode3Selection;I)V
extern "C" void GolfGetDrivingMode3Selection([[maybe_unused]] JNIEnv* env,
                                             [[maybe_unused]] jclass clazz,
                                             [[maybe_unused]] jobject arg0,
                                             [[maybe_unused]] jint arg1) {
    uint8_t* v1;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
        return;
    if (arg1)
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x126b);
    else {
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1264);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfWcDrivingMode3Selection");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("E_MODE", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("Hhdl", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Xdcwc", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("Xdccd", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("GTE", (uint32_t)v1[6]);
    *v1 = 0;
    return;
}
// 0x100b08 (Lcom/lgb/canmodule/CanDataInfo$GolfWcMixDrivingSet;I)V
extern "C" void GolfGetMixDrivingSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    uint8_t* v1;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
        return;
    if (arg1)
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1250);
    else {
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x123c);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfWcMixDrivingSet");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Zdcddl", *(int32_t*)&v1[4]);
    can59::abi::dataHandler.SetIntField("Cnwd", *(int32_t*)&v1[8]);
    can59::abi::dataHandler.SetIntField("Ktsyxdcgd", *(int32_t*)&v1[0xc]);
    can59::abi::dataHandler.SetIntField("Xdccdxx", *(int32_t*)&v1[0x10]);
    *v1 = 0;
    return;
}
// 0x104e68 (Lcom/lgb/canmodule/CanDataInfo$GolfEleSet;)V
extern "C" void GolfGetEleSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c)) + 0x1020);
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfEleSet");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1024));
    can59::abi::dataHandler.SetIntField("Zdcddl", *(int32_t*)(v1 + 0x1028));
    can59::abi::dataHandler.SetIntField("Cnwd", *(int32_t*)(v1 + 0x102c));
    can59::abi::dataHandler.SetIntField("Ktsyxdcgd", *(int32_t*)(v1 + 0x1030));
    can59::abi::dataHandler.SetIntField("Xdccdxx", *(int32_t*)(v1 + 0x1034));
    *v2 = 0;
    return;
}
// 0x104ef8 (Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfRange;)V
extern "C" void GolfGetElefRangeData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c)))
        return;
    if (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfRange")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1208));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1209));
        can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)(v1 + 0x120a));
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint16_t*)(v1 + 0x120c));
        *(char*)(v1 + 0x1208) = 0;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg1, "GolfRange"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x120e));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x120f));
    can59::abi::dataHandler.SetIntField("Value", (uint32_t) * (uint16_t*)(v1 + 0x1210));
    can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint16_t*)(v1 + 0x1212));
    *(char*)(v1 + 0x120e) = 0;
    return;
}
// 0x104ff0 (Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;)V
extern "C" void GolfGetAveEleConData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                     [[maybe_unused]] jobject arg2) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c)))
        return;
    if (can59::abi::dataHandler.InitDataClass(env, arg0, "GolfDrivingComm")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1218));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1219));
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint8_t*)(v1 + 0x121a));
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t) * (uint8_t*)(v1 + 0x121b));
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)(v1 + 0x1220)));
        *(char*)(v1 + 0x1218) = 0;
    }
    if (can59::abi::dataHandler.InitDataClass(env, arg1, "GolfDrivingComm")) {
        can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1228));
        can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1229));
        can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint8_t*)(v1 + 0x122a));
        can59::abi::dataHandler.SetIntField("Avalid", (uint32_t) * (uint8_t*)(v1 + 0x122b));
        can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)(v1 + 0x1230)));
        *(char*)(v1 + 0x1228) = 0;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg2, "GolfDrivingComm"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1238));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1239));
    can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint8_t*)(v1 + 0x123a));
    can59::abi::dataHandler.SetIntField("Avalid", (uint32_t) * (uint8_t*)(v1 + 0x123b));
    can59::abi::dataHandler.SetIntField("Value", golfTruncate(*(double*)(v1 + 0x1240)));
    *(char*)(v1 + 0x1238) = 0;
    return;
}
