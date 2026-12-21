// Toyota/Honda/GM JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/ToyotaHondaGmGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xd0ba8 (Lcom/lgb/canmodule/CanDataInfo$ToyotaSet;)V
extern "C" void ToyotaGetSetup([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98))) ||
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))) {
    label_d0bf8:
        v2 += 0xfc0;
    } else {
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260))) {
            if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290))) {
                v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) +
                                0x10c4);
                goto label_d0bfe;
            }
            if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254))) {
                v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254)) +
                                0xfd4);
                goto label_d0bfe;
            }
            v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4));
            if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4))) {
                v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8));
                if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8))) &&
                    (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)),
                     !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394))))
                    return;
                goto label_d0bf8;
            }
        }
        v2 += 0xfe0;
    }
    v1 = (int32_t*)(v2 + 0x1c);
label_d0bfe:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaSet"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("fgRxd", v1[2]);
        can59::abi::dataHandler.SetIntField("Sensitivity", v1[3]);
        can59::abi::dataHandler.SetIntField("LightOffTime", v1[4]);
        can59::abi::dataHandler.SetIntField("AutoOffTimer", v1[5]);
        can59::abi::dataHandler.SetIntField("fgAutoLockBySpeed", v1[6]);
        can59::abi::dataHandler.SetIntField("fgAutoLockByShiftFromP", v1[7]);
        can59::abi::dataHandler.SetIntField("fgAutoLockByShitToP", v1[8]);
        can59::abi::dataHandler.SetIntField("fgRemote2PressUnlock", v1[9]);
        can59::abi::dataHandler.SetIntField("FeedBackTone", v1[10]);
        can59::abi::dataHandler.SetIntField("AutoRelockTimer", v1[0xb]);
        can59::abi::dataHandler.SetIntField("fgKey2TimesUnlock", v1[0xc]);
        can59::abi::dataHandler.SetIntField("fgDoorUnlock", v1[0xd]);
        can59::abi::dataHandler.SetIntField("fgSmartUnlock", v1[0xe]);
        can59::abi::dataHandler.SetIntField("fgSmartLockAnd1KeyStart", v1[0xf]);
        can59::abi::dataHandler.SetIntField("fgLightResponse", v1[0x10]);
        can59::abi::dataHandler.SetIntField("ERearDoorGear", v1[0x11]);
        can59::abi::dataHandler.SetIntField("fgSEByAuto", v1[0x12]);
        can59::abi::dataHandler.SetIntField("fgLoopByAuto", v1[0x13]);
        can59::abi::dataHandler.SetIntField("TrackMode", v1[0x14]);
        can59::abi::dataHandler.SetIntField("TrackLine", v1[0x15]);
        can59::abi::dataHandler.SetIntField("ConvenServices", v1[0x16]);
        can59::abi::dataHandler.SetIntField("WirelessLock", v1[0x17]);
        can59::abi::dataHandler.SetIntField("AutoDoorUnlock", v1[0x18]);
        can59::abi::dataHandler.SetIntField("AutoDoorLock", v1[0x19]);
        can59::abi::dataHandler.SetIntField("Lang", v1[0x1a]);
        can59::abi::dataHandler.SetIntField("OutLightOffTime", v1[0x1b]);
        can59::abi::dataHandler.SetIntField("ConsumptionUnit", v1[0x1c]);
        can59::abi::dataHandler.SetIntField("Xpyssz", v1[0x1d]);
        can59::abi::dataHandler.SetIntField("DriveSeatEasyExit", v1[0x1e]);
        can59::abi::dataHandler.SetIntField("Nwqzdqhgyqlmd", v1[0x1f]);
        can59::abi::dataHandler.SetIntField("Xcszxzydltj", v1[0x20]);
        *v1 = 0;
    }
    return;
}
// 0xd0e44 (Lcom/lgb/canmodule/CanDataInfo$ToyotaAMPInfo;)V
extern "C" void ToyotaGetAmp([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98))) ||
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))) {
    label_d0e84:
        v1 = (int32_t*)(v2 + 0x1060);
    } else {
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260))) {
            if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254))) {
                v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254)) +
                                0xfac);
                goto label_d0e88;
            }
            v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4));
            if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4))) {
                v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8));
                if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8))) &&
                    (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)),
                     !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394))))
                    return;
                goto label_d0e84;
            }
        }
        v1 = (int32_t*)(v2 + 0x1080);
    }
label_d0e88:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaAMPInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Fad", v1[2]);
        can59::abi::dataHandler.SetIntField("Bal", v1[3]);
        can59::abi::dataHandler.SetIntField("Bas", v1[4]);
        can59::abi::dataHandler.SetIntField("Tre", v1[5]);
        can59::abi::dataHandler.SetIntField("Mid", v1[6]);
        can59::abi::dataHandler.SetIntField("Vol", v1[7]);
        can59::abi::dataHandler.SetIntField("fgASL", v1[8]);
        can59::abi::dataHandler.SetIntField("fgHhyx", v1[9]);
        *v1 = 0;
    }
    return;
}
// 0xd0f58 (Lcom/lgb/canmodule/CanDataInfo$ToyotaSysInfo;)V
extern "C" void ToyotaGetSysInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98))) &&
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))) {
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260));
        if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260))) ||
            (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4)),
             reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4)))) {
            v1 = (int32_t*)(v2 + 0xfac);
            goto label_d0f92;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8));
        if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8))) &&
            (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)),
             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394))))
            return;
    }
    v1 = (int32_t*)(v2 + 0x1088);
label_d0f92:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaSysInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("fgAmp", v1[2]);
        can59::abi::dataHandler.SetIntField("fgRearChair", v1[3]);
        can59::abi::dataHandler.SetIntField("fg360Camera", v1[4]);
        can59::abi::dataHandler.SetIntField("fg360Switch", v1[5]);
        can59::abi::dataHandler.SetIntField("fgAmpPWR", v1[6]);
        can59::abi::dataHandler.SetIntField("fgMute", v1[7]);
        *v1 = 0;
    }
    return;
}
// 0xd1044 (Lcom/lgb/canmodule/CanDataInfo$ToyotaCtrlInfo;)V
extern "C" void ToyotaGetCtrlInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98))) ||
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4))))
        goto label_d108c;
    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290))) {
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) + 0x11b0);
        goto label_d1092;
    }
    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254))) {
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254)) + 0x1058);
        goto label_d1092;
    }
    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8));
    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8))) {
    label_d108c:
        v2 += 0x1080;
    } else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364))) {
            v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394));
            if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)))
                return;
            goto label_d108c;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) + 0x10c0;
    }
    v1 = (int32_t*)(v2 + 0x28);
label_d1092:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaCtrlInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("fgRadar", v1[2]);
        can59::abi::dataHandler.SetIntField("FAVol", v1[3]);
        can59::abi::dataHandler.SetIntField("fgFA", v1[4]);
        can59::abi::dataHandler.SetIntField("fgBeep", v1[5]);
        can59::abi::dataHandler.SetIntField("Color", v1[6]);
        can59::abi::dataHandler.SetIntField("DispVal", v1[7]);
        can59::abi::dataHandler.SetIntField("fgForeRadarFar", v1[8]);
        can59::abi::dataHandler.SetIntField("fgRearRadarFar", v1[9]);
        can59::abi::dataHandler.SetIntField("VolSw", v1[10]);
        *v1 = 0;
    }
    return;
}
// 0xd1174 (Lcom/lgb/canmodule/CanDataInfo$ToyotaSelfAdaptive;)V
extern "C" void ToyotaGetAdaptive([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))) &&
         (*(int32_t*)(v1 + 0x10d8))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaSelfAdaptive"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x10d4));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10d8));
        can59::abi::dataHandler.SetIntField("AutoLockBySpeed", *(int32_t*)(v1 + 0x10dc));
        can59::abi::dataHandler.SetIntField("ShiftFromP", *(int32_t*)(v1 + 0x10e0));
        can59::abi::dataHandler.SetIntField("ShiftToP", *(int32_t*)(v1 + 0x10e4));
        can59::abi::dataHandler.SetIntField("DoorLinkUnlock", *(int32_t*)(v1 + 0x10e8));
        can59::abi::dataHandler.SetIntField("Key2Unlock", *(int32_t*)(v1 + 0x10ec));
        can59::abi::dataHandler.SetIntField("Remote2Unlock", *(int32_t*)(v1 + 0x10f0));
        can59::abi::dataHandler.SetIntField("LockFlash", *(int32_t*)(v1 + 0x10f4));
        can59::abi::dataHandler.SetIntField("LightOffTime", *(int32_t*)(v1 + 0x10f8));
        can59::abi::dataHandler.SetIntField("AutoOffTimer", *(int32_t*)(v1 + 0x10fc));
        can59::abi::dataHandler.SetIntField("Sensitivity", *(int32_t*)(v1 + 0x1100));
        can59::abi::dataHandler.SetIntField("SmartUnlock", *(int32_t*)(v1 + 0x1104));
        can59::abi::dataHandler.SetIntField("OneKeyStart", *(int32_t*)(v1 + 0x1108));
        can59::abi::dataHandler.SetIntField("AcLinkAuto", *(int32_t*)(v1 + 0x110c));
        can59::abi::dataHandler.SetIntField("LoopLinkAuto", *(int32_t*)(v1 + 0x1110));
        can59::abi::dataHandler.SetIntField("TrackMode", *(int32_t*)(v1 + 0x1114));
        can59::abi::dataHandler.SetIntField("EDoor", *(int32_t*)(v1 + 0x1118));
        can59::abi::dataHandler.SetIntField("ConvenServices", *(int32_t*)(v1 + 0x111c));
        can59::abi::dataHandler.SetIntField("WirelessLock", *(int32_t*)(v1 + 0x1120));
        can59::abi::dataHandler.SetIntField("AutoDoorUnlock", *(int32_t*)(v1 + 0x1124));
        can59::abi::dataHandler.SetIntField("AutoDoorLock", *(int32_t*)(v1 + 0x1128));
        can59::abi::dataHandler.SetIntField("Lang", *(int32_t*)(v1 + 0x112c));
        can59::abi::dataHandler.SetIntField("OutLightOffTime", *(int32_t*)(v1 + 0x1130));
        can59::abi::dataHandler.SetIntField("fgRxd", *(int32_t*)(v1 + 0x1134));
        can59::abi::dataHandler.SetIntField("FeedBackTone", *(int32_t*)(v1 + 0x1138));
        can59::abi::dataHandler.SetIntField("AutoRelockTimer", *(int32_t*)(v1 + 0x113c));
        *(int32_t*)(v1 + 0x10d4) = 0;
    }
    return;
}
// 0xd1374 (Lcom/lgb/canmodule/CanDataInfo$ToyotaHybrid;)V
extern "C" void ToyotaGetHybrid([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8)) + 0xf38);
            goto label_d13d0;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4))) {
            v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260));
            if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260))) ||
                (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4)),
                 reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4))))
                v1 = (int32_t*)(v2 + 0x10a8);
            else if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c0)))
                v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c0)) +
                                0x1048);
            else {
                v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8));
                if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8))) &&
                    (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)),
                     !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394))))
                    return;
                v1 = (int32_t*)(v2 + 0x10d4);
            }
            goto label_d13d0;
        }
    }
    v1 = (int32_t*)(v2 + 0x1140);
label_d13d0:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaHybrid"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Battery", v1[2]);
        can59::abi::dataHandler.SetIntField("fgHybrid", v1[3]);
        can59::abi::dataHandler.SetIntField("MdQdDc", v1[4]);
        can59::abi::dataHandler.SetIntField("MdQdCl", v1[5]);
        can59::abi::dataHandler.SetIntField("FdjQdMd", v1[6]);
        can59::abi::dataHandler.SetIntField("FdjQdCl", v1[7]);
        can59::abi::dataHandler.SetIntField("DcQdMd", v1[8]);
        can59::abi::dataHandler.SetIntField("ClQdMd", v1[9]);
        *v1 = 0;
    }
    return;
}
// 0xd14c8 ()I
extern "C" jint ToyotaGetGear([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98)))
        return *(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98)) + 0x1168);
    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))
        return *(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)) + 0x1168);
    return (int32_t)env;
}
// 0xd1954 (Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_3;)V
extern "C" void HondaDAGetBatInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8))) &&
         (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)) + 0xf84))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "HondaYLLCData_3"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf80));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf84));
        can59::abi::dataHandler.SetIntField("Sydl", *(int32_t*)(v1 + 0xf88));
        *(unsigned int*)(v1 + 0xf80) = 0;
    }
    return;
}
// 0xd19c0 (Lcom/lgb/canmodule/CanDataInfo$HondaCameraSta;)V
extern "C" void HondaDAGetCameraSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0)) + 0xf94);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)) + 4000);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "HondaCameraSta"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("RearCamSta", v1[2]);
        can59::abi::dataHandler.SetIntField("RZxd", v1[3]);
        can59::abi::dataHandler.SetIntField("RBtn", v1[4]);
        can59::abi::dataHandler.SetIntField("LZxd", v1[5]);
        *v1 = 0;
    }
    return;
}
// 0xd1d14 (Lcom/lgb/canmodule/CanDataInfo$HondaSetData;)V
extern "C" void HondaDAGetCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0)) + 0xfac);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)) + 0xfb8);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "HondaSetData");
    can59::abi::dataHandler.SetIntField("DistanceUpdate", *v1);
    can59::abi::dataHandler.SetIntField("DistanceUpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("TripBReset", v1[2]);
    can59::abi::dataHandler.SetIntField("TripAReset", v1[3]);
    can59::abi::dataHandler.SetIntField("AdjustTemp", v1[4]);
    *v1 = 0;
    can59::abi::dataHandler.SetIntField("DisIllUpdate", v1[5]);
    can59::abi::dataHandler.SetIntField("DisIllUpdateOnce", v1[6]);
    can59::abi::dataHandler.SetIntField("AutoLightSens", v1[7]);
    can59::abi::dataHandler.SetIntField("lightofftime", v1[8]);
    can59::abi::dataHandler.SetIntField("lightdimmingtime", v1[9]);
    v1[5] = 0;
    can59::abi::dataHandler.SetIntField("CsUpdate", v1[10]);
    can59::abi::dataHandler.SetIntField("CsUpdateOnce", v1[0xb]);
    can59::abi::dataHandler.SetIntField("yklsts", v1[0xc]);
    can59::abi::dataHandler.SetIntField("keylockmode", v1[0xd]);
    can59::abi::dataHandler.SetIntField("zdcssj", v1[0xe]);
    can59::abi::dataHandler.SetIntField("autodoorunlock", v1[0xf]);
    can59::abi::dataHandler.SetIntField("autodoorlock", v1[0x10]);
    v1[10] = 0;
    can59::abi::dataHandler.SetIntField("RemCsUpdate", v1[0x11]);
    can59::abi::dataHandler.SetIntField("RemCsUpdateOnce", v1[0x12]);
    can59::abi::dataHandler.SetIntField("ykmsfmqts", v1[0x13]);
    can59::abi::dataHandler.SetIntField("ykqdxt", v1[0x14]);
    can59::abi::dataHandler.SetIntField("doorunlockmode", v1[0x15]);
    can59::abi::dataHandler.SetIntField("ykmscbdts", v1[0x16]);
    can59::abi::dataHandler.SetIntField("zdcnzmlmd", v1[0x17]);
    v1[0x11] = 0;
    can59::abi::dataHandler.SetIntField("CarSetUpdate", v1[0x18]);
    can59::abi::dataHandler.SetIntField("CarSetUpdateOnce", v1[0x19]);
    can59::abi::dataHandler.SetIntField("tzbjyl", v1[0x1a]);
    can59::abi::dataHandler.SetIntField("jnmsdbjzm", v1[0x1b]);
    can59::abi::dataHandler.SetIntField("xxxtx", v1[0x1c]);
    can59::abi::dataHandler.SetIntField("speeddisunit", v1[0x1d]);
    can59::abi::dataHandler.SetIntField("tachometer", v1[0x1e]);
    can59::abi::dataHandler.SetIntField("lkszgxhsz", v1[0x1f]);
    can59::abi::dataHandler.SetIntField("yshzdddldgxhsd", v1[0x20]);
    v1[0x18] = 0;
    can59::abi::dataHandler.SetIntField("JsfzUpdate", v1[0x21]);
    can59::abi::dataHandler.SetIntField("JsfzUpdateOnce", v1[0x22]);
    can59::abi::dataHandler.SetIntField("yybjxtdyl", v1[0x23]);
    can59::abi::dataHandler.SetIntField("fdjjnzdqtxs", v1[0x24]);
    can59::abi::dataHandler.SetIntField("qctztsy", v1[0x25]);
    can59::abi::dataHandler.SetIntField("ztlkastsy", v1[0x26]);
    can59::abi::dataHandler.SetIntField("sdqfwxjgjl", v1[0x27]);
    can59::abi::dataHandler.SetIntField("cdplfxxtsd", v1[0x28]);
    v1[0x21] = 0;
    can59::abi::dataHandler.SetIntField("XtszUpdate", v1[0x29]);
    can59::abi::dataHandler.SetIntField("XtszUpdateOnce", v1[0x2a]);
    can59::abi::dataHandler.SetIntField("zsbsz", v1[0x2b]);
    can59::abi::dataHandler.SetIntField("Jsyzyljcq", v1[0x2c]);
    can59::abi::dataHandler.SetIntField("Ykkqtjsd", v1[0x2d]);
    can59::abi::dataHandler.SetIntField("Sywsbdddk", v1[0x2e]);
    can59::abi::dataHandler.SetIntField("Ddtsy", v1[0x2f]);
    can59::abi::dataHandler.SetIntField("Jszsgxhdsjywzld", v1[0x30]);
    can59::abi::dataHandler.SetIntField("Zywzyd", v1[0x31]);
    can59::abi::dataHandler.SetIntField("Jtbzsbxtxtb", v1[0x32]);
    can59::abi::dataHandler.SetIntField("Ttjg", v1[0x33]);
    can59::abi::dataHandler.SetIntField("Jywzld", v1[0x34]);
    v1[0x29] = 0;
    can59::abi::dataHandler.SetIntField("QjyxxtUpdate", v1[0x35]);
    can59::abi::dataHandler.SetIntField("QjyxxtUpdateOnce", v1[0x36]);
    can59::abi::dataHandler.SetIntField("Dzyjsaqdydms", v1[0x37]);
    can59::abi::dataHandler.SetIntField("Jtydx", v1[0x38]);
    can59::abi::dataHandler.SetIntField("Dtydx", v1[0x39]);
    can59::abi::dataHandler.SetIntField("Zdchxssxt", v1[0x3a]);
    can59::abi::dataHandler.SetIntField("Dcrkdcwkd", v1[0x3b]);
    can59::abi::dataHandler.SetIntField("Hsdttxxt", v1[0x3c]);
    can59::abi::dataHandler.SetIntField("Hpyldgnxt", v1[0x3d]);
    v1[0x35] = 0;
    can59::abi::dataHandler.SetIntField("DoorWindowUpdate", v1[0x3e]);
    can59::abi::dataHandler.SetIntField("DoorWindowUpdateOnce", v1[0x3f]);
    can59::abi::dataHandler.SetIntField("Zdkqxlxg", v1[0x40]);
    can59::abi::dataHandler.SetIntField("Sxcszywzyd", v1[0x41]);
    can59::abi::dataHandler.SetIntField("Hpzytx", v1[0x42]);
    can59::abi::dataHandler.SetIntField("Ykcc", v1[0x43]);
    v1[0x3e] = 0;
    can59::abi::dataHandler.SetIntField("AvmUpdate", v1[0x44]);
    can59::abi::dataHandler.SetIntField("AvmUpdateOnce", v1[0x45]);
    can59::abi::dataHandler.SetIntField("Xszmrdsxtms", v1[0x46]);
    can59::abi::dataHandler.SetIntField("Sxjqdhddchm", v1[0x47]);
    can59::abi::dataHandler.SetIntField("Dsssxtzdxs", v1[0x48]);
    can59::abi::dataHandler.SetIntField("Ystcmssd", v1[0x49]);
    can59::abi::dataHandler.SetIntField("Fhtcmssd", v1[0x4a]);
    can59::abi::dataHandler.SetIntField("Szlkjsq", v1[0x4b]);
    v1[0x44] = 0;
    can59::abi::dataHandler.SetIntField("SysAssistUpdate", v1[0x4c]);
    can59::abi::dataHandler.SetIntField("SysAssistUpdateOnce", v1[0x4d]);
    can59::abi::dataHandler.SetIntField("Hbxgygbgn", v1[0x4e]);
    can59::abi::dataHandler.SetIntField("Zdfzcmhsj", v1[0x4f]);
    can59::abi::dataHandler.SetIntField("Zzddxbs", v1[0x50]);
    can59::abi::dataHandler.SetIntField("Zxjsfzsz", v1[0x51]);
    can59::abi::dataHandler.SetIntField("Lsysz", v1[0x52]);
    can59::abi::dataHandler.SetIntField("Zdygd", v1[0x53]);
    v1[0x4c] = 0;
    can59::abi::dataHandler.SetIntField("JtbzsbxtUpdate", v1[0x54]);
    can59::abi::dataHandler.SetIntField("JtbzsbxtUpdateOnce", v1[0x55]);
    can59::abi::dataHandler.SetIntField("Xsjgljzsz", v1[0x56]);
    can59::abi::dataHandler.SetIntField("Jtbzsbxtxssz", v1[0x57]);
    can59::abi::dataHandler.SetIntField("Jtbzsbxtxsjg", v1[0x58]);
    can59::abi::dataHandler.SetIntField("Dcscyc15s", v1[0x59]);
    can59::abi::dataHandler.SetIntField("Mqjc", v1[0x5a]);
    can59::abi::dataHandler.SetIntField("Ysxfzjn", v1[0x5b]);
    can59::abi::dataHandler.SetIntField("Dclxhc", v1[0x5c]);
    can59::abi::dataHandler.SetIntField("Qcqbtxxt", v1[0x5d]);
    can59::abi::dataHandler.SetIntField("Yhdw", v1[0x5e]);
    v1[0x54] = 0;
    return;
}
// 0xd243c (Lcom/lgb/canmodule/CanDataInfo$HondaTftData;)V
extern "C" void HondaDAGetCarTftSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0)) + 0x128c);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)) + 0x1134);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "HondaTftData");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("Ybtbgld", v1[2]);
    can59::abi::dataHandler.SetIntField("Bgms", v1[3]);
    can59::abi::dataHandler.SetIntField("Bjstj", v1[4]);
    can59::abi::dataHandler.SetIntField("Ldtj", v1[5]);
    can59::abi::dataHandler.SetIntField("Dbdtj", v1[6]);
    can59::abi::dataHandler.SetIntField("Bhdtj", v1[7]);
    *v1 = 0;
    return;
}
// 0xd2530 (Lcom/lgb/canmodule/CanDataInfo$GM_CarSet;)V
extern "C" void GMGetCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0xf1c))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_CarSet"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
        can59::abi::dataHandler.SetIntField("XCD", *(int32_t*)(v1 + 0xf20));
        can59::abi::dataHandler.SetIntField("LSDDYS", *(int32_t*)(v1 + 0xf24));
        can59::abi::dataHandler.SetIntField("FZKMZDLS", *(int32_t*)(v1 + 0xf28));
        can59::abi::dataHandler.SetIntField("QBZDLS", *(int32_t*)(v1 + 0xf2c));
        can59::abi::dataHandler.SetIntField("ZCZDJS", *(int32_t*)(v1 + 0xf30));
        can59::abi::dataHandler.SetIntField("YSLS", *(int32_t*)(v1 + 0xf34));
        can59::abi::dataHandler.SetIntField("YKJSDGFK", *(int32_t*)(v1 + 0xf38));
        can59::abi::dataHandler.SetIntField("YKSMDGLBFK", *(int32_t*)(v1 + 0xf3c));
        can59::abi::dataHandler.SetIntField("YKJS", *(int32_t*)(v1 + 0xf40));
        can59::abi::dataHandler.SetIntField("DCYHSZDQD", *(int32_t*)(v1 + 0xf44));
        can59::abi::dataHandler.SetIntField("JCJS", *(int32_t*)(v1 + 0xf48));
        can59::abi::dataHandler.SetIntField("YSYWTX", *(int32_t*)(v1 + 0xf4c));
        can59::abi::dataHandler.SetIntField("PersonByDriver", *(int32_t*)(v1 + 0xf50));
        can59::abi::dataHandler.SetIntField("AutoRelock", *(int32_t*)(v1 + 0xf54));
        can59::abi::dataHandler.SetIntField("ZDYX", *(int32_t*)(v1 + 0xf58));
        can59::abi::dataHandler.SetIntField("CYMQJB", *(int32_t*)(v1 + 0xf5c));
        can59::abi::dataHandler.SetIntField("LCZDLS", *(int32_t*)(v1 + 0xf60));
        can59::abi::dataHandler.SetIntField("LtOrRtTraffic", *(int32_t*)(v1 + 0xf64));
        can59::abi::dataHandler.SetIntField("AdtForwardLight", *(int32_t*)(v1 + 0xf68));
        can59::abi::dataHandler.SetIntField("AutoMirrorFold", *(int32_t*)(v1 + 0xf6c));
        can59::abi::dataHandler.SetIntField("RevTiltMirror", *(int32_t*)(v1 + 0xf70));
        can59::abi::dataHandler.SetIntField("EasyExitSeat", *(int32_t*)(v1 + 0xf74));
        can59::abi::dataHandler.SetIntField("AutoMemRecall", *(int32_t*)(v1 + 0xf78));
        can59::abi::dataHandler.SetIntField("ZDFFZB", *(int32_t*)(v1 + 0xf7c));
        can59::abi::dataHandler.SetIntField("YKCCKZ", *(int32_t*)(v1 + 0xf80));
        can59::abi::dataHandler.SetIntField("QCZTTZ", *(int32_t*)(v1 + 0xf84));
        can59::abi::dataHandler.SetIntField("Ykzsm", *(int32_t*)(v1 + 0xf88));
        can59::abi::dataHandler.SetIntField("Zsyxhqdtx", *(int32_t*)(v1 + 0xf8c));
        can59::abi::dataHandler.SetIntField("Ykqdcl", *(int32_t*)(v1 + 0xf90));
        can59::abi::dataHandler.SetIntField("Zdls", *(int32_t*)(v1 + 0xf94));
        can59::abi::dataHandler.SetIntField("Pdqbfz", *(int32_t*)(v1 + 0xf98));
        can59::abi::dataHandler.SetIntField("RearTx", *(int32_t*)(v1 + 0xf9c));
        can59::abi::dataHandler.SetIntField("Tslx", *(int32_t*)(v1 + 4000));
        can59::abi::dataHandler.SetIntField("Qzxrjc", *(int32_t*)(v1 + 0xfa4));
        can59::abi::dataHandler.SetIntField("Hfcltgjs", *(int32_t*)(v1 + 0xfa8));
        can59::abi::dataHandler.SetIntField("Cdbhts", *(int32_t*)(v1 + 0xfac));
        can59::abi::dataHandler.SetIntField("Clzdbc", *(int32_t*)(v1 + 0xfb0));
        can59::abi::dataHandler.SetIntField("Dchsjzdfz", *(int32_t*)(v1 + 0xfb4));
        can59::abi::dataHandler.SetIntField("Jsyzyzdhw", *(int32_t*)(v1 + 0xfb8));
        can59::abi::dataHandler.SetIntField("Zsjyszdsb", *(int32_t*)(v1 + 0xfbc));
        can59::abi::dataHandler.SetIntField("Ydzx", *(int32_t*)(v1 + 0xfc0));
        can59::abi::dataHandler.SetIntField("Zsyqzd", *(int32_t*)(v1 + 0xfc4));
        can59::abi::dataHandler.SetIntField("Fwdys", *(int32_t*)(v1 + 0xfc8));
        can59::abi::dataHandler.SetIntField("Cdxz", *(int32_t*)(v1 + 0xfcc));
        can59::abi::dataHandler.SetIntField("Jczdjs", *(int32_t*)(v1 + 0xfd0));
        can59::abi::dataHandler.SetIntField("Ykqlkcnjg", *(int32_t*)(v1 + 0xfd4));
        can59::abi::dataHandler.SetIntField("Yctccz", *(int32_t*)(v1 + 0xfd8));
        can59::abi::dataHandler.SetIntField("Dlxtsz", *(int32_t*)(v1 + 0xfdc));
        can59::abi::dataHandler.SetIntField("Slqd", *(int32_t*)(v1 + 0xfe0));
        can59::abi::dataHandler.SetIntField("Ydmsbg", *(int32_t*)(v1 + 0xfe4));
        can59::abi::dataHandler.SetIntField("Sczyjy", *(int32_t*)(v1 + 0xfe8));
        can59::abi::dataHandler.SetIntField("Xczyjy", *(int32_t*)(v1 + 0xfec));
        *(int32_t*)(v1 + 0xf18) = 0;
    }
    return;
}
// 0xd290c (Lcom/lgb/canmodule/CanDataInfo$GM_ACSet;)V
extern "C" void GMGetACSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0xff4))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_ACSet"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xff0));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xff4));
        can59::abi::dataHandler.SetIntField("AutoMode", *(int32_t*)(v1 + 0xff8));
        can59::abi::dataHandler.SetIntField("KQZLLMD", *(int32_t*)(v1 + 0xffc));
        can59::abi::dataHandler.SetIntField("FQWD", *(int32_t*)(v1 + 0x1000));
        can59::abi::dataHandler.SetIntField("HCZDCW", *(int32_t*)(v1 + 0x1004));
        can59::abi::dataHandler.SetIntField("QCZDCW", *(int32_t*)(v1 + 0x1008));
        can59::abi::dataHandler.SetIntField("YKZYJR", *(int32_t*)(v1 + 0x100c));
        can59::abi::dataHandler.SetIntField("ZyjrType", *(int32_t*)(v1 + 0x1010));
        can59::abi::dataHandler.SetIntField("QDMS", *(int32_t*)(v1 + 0x1014));
        can59::abi::dataHandler.SetIntField("YCQDZYJR", *(int32_t*)(v1 + 0x101c));
        can59::abi::dataHandler.SetIntField("YCQDZYCF", *(int32_t*)(v1 + 0x1020));
        can59::abi::dataHandler.SetIntField("KTYCQD", *(int32_t*)(v1 + 0x1024));
        can59::abi::dataHandler.SetIntField("HQKTQD", *(int32_t*)(v1 + 0x1028));
        can59::abi::dataHandler.SetIntField("HQWD", *(int32_t*)(v1 + 0x102c));
        can59::abi::dataHandler.SetIntField("HQFS", *(int32_t*)(v1 + 0x1030));
        can59::abi::dataHandler.SetIntField("SFMS", *(int32_t*)(v1 + 0x1034));
        can59::abi::dataHandler.SetIntField("Zdzyjr", *(int32_t*)(v1 + 0x1038));
        can59::abi::dataHandler.SetIntField("YcqdzyjrJsyc", *(int32_t*)(v1 + 0x103c));
        can59::abi::dataHandler.SetIntField("Hqktsd", *(int32_t*)(v1 + 0x1040));
        can59::abi::dataHandler.SetIntField("Hqktyqqkttb", *(int32_t*)(v1 + 0x1044));
        can59::abi::dataHandler.SetIntField("Wrkz", *(int32_t*)(v1 + 0x1048));
        can59::abi::dataHandler.SetIntField("Ycqdzdzycf", *(int32_t*)(v1 + 0x104c));
        can59::abi::dataHandler.SetIntField("Zdzycf", *(int32_t*)(v1 + 0x1050));
        can59::abi::dataHandler.SetIntField("Kqjhq", *(int32_t*)(v1 + 0x1054));
        can59::abi::dataHandler.SetIntField("Elevated_Idle", *(int32_t*)(v1 + 0x1058));
        *(int32_t*)(v1 + 0xff0) = 0;
    }
    return;
}
// 0xd2afc (Lcom/lgb/canmodule/CanDataInfo$GM_Light;)V
extern "C" void GMGetLight([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x105c))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_Light"))) {
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x105c));
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1060));
        can59::abi::dataHandler.SetIntField("LightOn", *(int32_t*)(v1 + 0x1064));
        can59::abi::dataHandler.SetIntField("ubLevel", *(int32_t*)(v1 + 0x1068));
        *(unsigned int*)(v1 + 0x1060) = 0;
    }
    return;
}
// 0xd2b80 (Lcom/lgb/canmodule/CanDataInfo$GM_Radar;)V
extern "C" void GMGetCarRadar([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x1070))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_Radar"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x106c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1070));
        can59::abi::dataHandler.SetIntField("fgOn", *(int32_t*)(v1 + 0x1074));
        *(int32_t*)(v1 + 0x106c) = 0;
    }
    return;
}
// 0xd2bf4 (Lcom/lgb/canmodule/CanDataInfo$GM_OnStarSta;Lcom/lgb/canmodule/CanDataInfo$GM_PhoneInfo;)V
extern "C" void GMGetOnStar([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    int32_t* v1;
    int32_t v2;
    int32_t* v3;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038))) {
            v3 =
                (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0x1264);
            v1 =
                (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0x1270);
            goto label_d2c3c;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec))) {
            if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b208)))
                return;
            v3 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b208)) + 0xf20);
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b208)) + 0xfb4);
            goto label_d2c3c;
        }
    }
    v3 = (int32_t*)(v2 + 0x1078);
    v1 = (int32_t*)(v2 + 0x1084);
label_d2c3c:
    if ((v3[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_OnStarSta"))) {
        can59::abi::dataHandler.SetIntField("Update", *v3);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v3[1]);
        can59::abi::dataHandler.SetIntField("Sta", v3[2]);
        *v3 = 0;
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg1, "GM_PhoneInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("RevUpdated", v1[2]);
        can59::abi::dataHandler.SetByteArrayField("szNum", 0x20, (char*)&v1[3],
                                                  strlen((char*)&v1[3]));
        *v1 = 0;
    }
    return;
}
// 0xd2d18 (Lcom/lgb/canmodule/CanDataInfo$GM_Lang;)V
extern "C" void GMGetLang([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x10b4))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_Lang"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x10b0));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10b4));
        can59::abi::dataHandler.SetIntField("Lang", *(int32_t*)(v1 + 0x10b8));
        *(int32_t*)(v1 + 0x10b0) = 0;
    }
    return;
}
// 0xd2e00 (Lcom/lgb/canmodule/CanDataInfo$GM_GpsStr;Lcom/lgb/canmodule/CanDataInfo$GM_GpsStr;Lcom/lgb/canmodule/CanDataInfo$GM_Trip;)V
extern "C" void GMGetGps([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                         [[maybe_unused]] jobject arg2) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) {
        if ((*(int32_t*)(v1 + 0x10d4)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_GpsStr"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x10d0));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10d4));
            can59::abi::dataHandler.SetByteArrayField("szInfo", 0x28, (char*)(v1 + 0x10d8),
                                                      strlen((char*)(v1 + 0x10d8)));
            *(int32_t*)(v1 + 0x10d0) = 0;
        }
        if ((*(int32_t*)(v1 + 0x1104)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "GM_GpsStr"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1100));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1104));
            can59::abi::dataHandler.SetByteArrayField("szInfo", 0x28, (char*)(v1 + 0x1108),
                                                      strlen((char*)(v1 + 0x1108)));
            *(int32_t*)(v1 + 0x1100) = 0;
        }
        if ((*(int32_t*)(v1 + 0x1134)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg2, "GM_Trip"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1130));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1134));
            can59::abi::dataHandler.SetIntField("Icon", *(int32_t*)(v1 + 0x1138));
            can59::abi::dataHandler.SetIntField("Progress", *(int32_t*)(v1 + 0x113c));
            can59::abi::dataHandler.SetIntField("JXYLD", *(int32_t*)(v1 + 0x1140));
            can59::abi::dataHandler.SetIntField("ZXCJL", *(int32_t*)(v1 + 0x1144));
            *(int32_t*)(v1 + 0x1130) = 0;
        }
    }
    return;
}
// 0xd2f8c (Lcom/lgb/canmodule/CanDataInfo$GM_Compass;)V
extern "C" void GMGetCompass([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x114c))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_Compass"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1148));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x114c));
        can59::abi::dataHandler.SetIntField("Status", *(int32_t*)(v1 + 0x1150));
        can59::abi::dataHandler.SetIntField("Zone", *(int32_t*)(v1 + 0x1154));
        can59::abi::dataHandler.SetIntField("Angle", *(int32_t*)(v1 + 0x1158));
        *(int32_t*)(v1 + 0x1148) = 0;
    }
    return;
}
// 0xd30b0 (Lcom/lgb/canmodule/CanDataInfo$GM_AdtAll;)V
extern "C" void GMGetAdtAll([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x12f0))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_AdtAll"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x12ec));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x12f0));
        can59::abi::dataHandler.SetIntField("AC", *(int32_t*)(v1 + 0x12f4));
        can59::abi::dataHandler.SetIntField("Pzjc", *(int32_t*)(v1 + 0x12f8));
        can59::abi::dataHandler.SetIntField("Conv", *(int32_t*)(v1 + 0x12fc));
        can59::abi::dataHandler.SetIntField("Light", *(int32_t*)(v1 + 0x1300));
        can59::abi::dataHandler.SetIntField("AutoLock", *(int32_t*)(v1 + 0x1304));
        can59::abi::dataHandler.SetIntField("RmtLock", *(int32_t*)(v1 + 0x1308));
        can59::abi::dataHandler.SetIntField("Other", *(int32_t*)(v1 + 0x130c));
        *(int32_t*)(v1 + 0x12ec) = 0;
    }
    return;
}
// 0xd318c (Lcom/lgb/canmodule/CanDataInfo$GM_AdtAutoLock;Lcom/lgb/canmodule/CanDataInfo$GM_AdtRmtLock;)V
extern "C" void GMGetAdtCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) {
        if ((*(int32_t*)(v1 + 0x129c)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_AdtAutoLock"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1298));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x129c));
            can59::abi::dataHandler.SetIntField("Enable", *(int32_t*)(v1 + 0x12a0));
            can59::abi::dataHandler.SetIntField("FZKMZDLS", *(int32_t*)(v1 + 0x12a4));
            can59::abi::dataHandler.SetIntField("QBZDLS", *(int32_t*)(v1 + 0x12a8));
            can59::abi::dataHandler.SetIntField("ZCZDJS", *(int32_t*)(v1 + 0x12ac));
            can59::abi::dataHandler.SetIntField("YSLS", *(int32_t*)(v1 + 0x12b0));
            can59::abi::dataHandler.SetIntField("Zdls", *(int32_t*)(v1 + 0x12b4));
            *(int32_t*)(v1 + 0x1298) = 0;
        }
        if ((*(int32_t*)(v1 + 0x12bc)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "GM_AdtRmtLock"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x12b8));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x12bc));
            can59::abi::dataHandler.SetIntField("Enable", *(int32_t*)(v1 + 0x12c0));
            can59::abi::dataHandler.SetIntField("YKJSDGFK", *(int32_t*)(v1 + 0x12c4));
            can59::abi::dataHandler.SetIntField("YKSMDGLBFK", *(int32_t*)(v1 + 0x12c8));
            can59::abi::dataHandler.SetIntField("YKJS", *(int32_t*)(v1 + 0x12cc));
            can59::abi::dataHandler.SetIntField("AutoRelock", *(int32_t*)(v1 + 0x12d0));
            can59::abi::dataHandler.SetIntField("JCJS", *(int32_t*)(v1 + 0x12d4));
            can59::abi::dataHandler.SetIntField("YSYWTX", *(int32_t*)(v1 + 0x12d8));
            can59::abi::dataHandler.SetIntField("LCZDLS", *(int32_t*)(v1 + 0x12dc));
            can59::abi::dataHandler.SetIntField("YKCCKZ", *(int32_t*)(v1 + 0x12e0));
            can59::abi::dataHandler.SetIntField("Ykzsm", *(int32_t*)(v1 + 0x12e4));
            can59::abi::dataHandler.SetIntField("Ykqdcl", *(int32_t*)(v1 + 0x12e8));
            *(int32_t*)(v1 + 0x12b8) = 0;
        }
    }
    return;
}
// 0xd3364 (Lcom/lgb/canmodule/CanDataInfo$GM_AdtAC;)V
extern "C" void GMGetAdtAC([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x11d4))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_AdtAC"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x11d0));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x11d4));
        can59::abi::dataHandler.SetIntField("Enable", *(int32_t*)(v1 + 0x11d8));
        can59::abi::dataHandler.SetIntField("AutoMode", *(int32_t*)(v1 + 0x11dc));
        can59::abi::dataHandler.SetIntField("KQZLLMD", *(int32_t*)(v1 + 0x11e0));
        can59::abi::dataHandler.SetIntField("QDMS", *(int32_t*)(v1 + 0x11e4));
        can59::abi::dataHandler.SetIntField("QCZDCW", *(int32_t*)(v1 + 0x11e8));
        can59::abi::dataHandler.SetIntField("HCZDCW", *(int32_t*)(v1 + 0x11ec));
        can59::abi::dataHandler.SetIntField("FQWD", *(int32_t*)(v1 + 0x11f0));
        can59::abi::dataHandler.SetIntField("YKZYJR", *(int32_t*)(v1 + 0x11f4));
        can59::abi::dataHandler.SetIntField("YKZYTF", *(int32_t*)(v1 + 0x11f8));
        can59::abi::dataHandler.SetIntField("YCQDZYJR", *(int32_t*)(v1 + 0x11fc));
        can59::abi::dataHandler.SetIntField("YCQDZYCF", *(int32_t*)(v1 + 0x1200));
        can59::abi::dataHandler.SetIntField("KTYCQD", *(int32_t*)(v1 + 0x1204));
        can59::abi::dataHandler.SetIntField("HQKTQD", *(int32_t*)(v1 + 0x1208));
        *(int32_t*)(v1 + 0x11d0) = 0;
    }
    return;
}
// 0xd34a0 (Lcom/lgb/canmodule/CanDataInfo$GM_AdtPzjc;)V
extern "C" void GMGetAdtPzjc([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x1210))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_AdtPzjc"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x120c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1210));
        can59::abi::dataHandler.SetIntField("Enable", *(int32_t*)(v1 + 0x1214));
        can59::abi::dataHandler.SetIntField("ZCFZ", *(int32_t*)(v1 + 0x1218));
        can59::abi::dataHandler.SetIntField("CYMQJB", *(int32_t*)(v1 + 0x121c));
        can59::abi::dataHandler.SetIntField("ZDFFZB", *(int32_t*)(v1 + 0x1220));
        can59::abi::dataHandler.SetIntField("QCZTTZ", *(int32_t*)(v1 + 0x1224));
        can59::abi::dataHandler.SetIntField("Zsyxhqdtx", *(int32_t*)(v1 + 0x1228));
        can59::abi::dataHandler.SetIntField("Tslx", *(int32_t*)(v1 + 0x122c));
        can59::abi::dataHandler.SetIntField("Qzxrjc", *(int32_t*)(v1 + 0x1230));
        can59::abi::dataHandler.SetIntField("Hfcltgjs", *(int32_t*)(v1 + 0x1234));
        can59::abi::dataHandler.SetIntField("Cdbhts", *(int32_t*)(v1 + 0x1238));
        *(int32_t*)(v1 + 0x120c) = 0;
    }
    return;
}
// 0xd35ac (Lcom/lgb/canmodule/CanDataInfo$GM_AdtConv;)V
extern "C" void GMGetAdtConv([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x1240))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_AdtConv"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x123c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1240));
        can59::abi::dataHandler.SetIntField("Enable", *(int32_t*)(v1 + 0x1244));
        can59::abi::dataHandler.SetIntField("DCYHSZDQD", *(int32_t*)(v1 + 0x1248));
        can59::abi::dataHandler.SetIntField("PersonByDriver", *(int32_t*)(v1 + 0x124c));
        can59::abi::dataHandler.SetIntField("AutoMemRecall", *(int32_t*)(v1 + 0x1250));
        can59::abi::dataHandler.SetIntField("EasyExitSeat", *(int32_t*)(v1 + 0x1254));
        can59::abi::dataHandler.SetIntField("RevTiltMirror", *(int32_t*)(v1 + 0x1258));
        can59::abi::dataHandler.SetIntField("AutoMirrorFold", *(int32_t*)(v1 + 0x125c));
        can59::abi::dataHandler.SetIntField("ZDYX", *(int32_t*)(v1 + 0x1260));
        can59::abi::dataHandler.SetIntField("Pdqbfz", *(int32_t*)(v1 + 0x1264));
        can59::abi::dataHandler.SetIntField("RearTx", *(int32_t*)(v1 + 0x1268));
        can59::abi::dataHandler.SetIntField("Clzdbc", *(int32_t*)(v1 + 0x126c));
        can59::abi::dataHandler.SetIntField("Dchsjzdfz", *(int32_t*)(v1 + 0x1270));
        can59::abi::dataHandler.SetIntField("Jsyzyzdhw", *(int32_t*)(v1 + 0x1274));
        can59::abi::dataHandler.SetIntField("Zsjyszdsb", *(int32_t*)(v1 + 0x1278));
        can59::abi::dataHandler.SetIntField("Ydzx", *(int32_t*)(v1 + 0x127c));
        can59::abi::dataHandler.SetIntField("Zsyqzd", *(int32_t*)(v1 + 0x1280));
        *(int32_t*)(v1 + 0x123c) = 0;
    }
    return;
}
// 0xd3718 (Lcom/lgb/canmodule/CanDataInfo$GM_AdtLight;)V
extern "C" void GMGetAdtLight([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x1288))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_AdtLight"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1284));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1288));
        can59::abi::dataHandler.SetIntField("Enable", *(int32_t*)(v1 + 0x128c));
        can59::abi::dataHandler.SetIntField("XCD", *(int32_t*)(v1 + 0x1290));
        can59::abi::dataHandler.SetIntField("LSDDYS", *(int32_t*)(v1 + 0x1294));
        *(int32_t*)(v1 + 0x1284) = 0;
    }
    return;
}
// 0xd37b0 (Lcom/lgb/canmodule/CanDataInfo$GM_Hybrid;)V
extern "C" void GMGetHyBridInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x1314))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_Hybrid"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1310));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1314));
        can59::abi::dataHandler.SetIntField("Vaild", *(int32_t*)(v1 + 0x1318));
        can59::abi::dataHandler.SetIntField("Battery", *(int32_t*)(v1 + 0x131c));
        can59::abi::dataHandler.SetIntField("Mdqddc", *(int32_t*)(v1 + 0x1320));
        can59::abi::dataHandler.SetIntField("Mdqdcl", *(int32_t*)(v1 + 0x1324));
        can59::abi::dataHandler.SetIntField("Fdjqdmd", *(int32_t*)(v1 + 0x1328));
        can59::abi::dataHandler.SetIntField("Fdjqdcl", *(int32_t*)(v1 + 0x132c));
        can59::abi::dataHandler.SetIntField("Dcqdmd", *(int32_t*)(v1 + 0x1330));
        can59::abi::dataHandler.SetIntField("Clqdmd", *(int32_t*)(v1 + 0x1334));
        can59::abi::dataHandler.SetIntField("NlSta", *(int32_t*)(v1 + 0x1338));
        can59::abi::dataHandler.SetIntField("BatSta", *(int32_t*)(v1 + 0x133c));
        can59::abi::dataHandler.SetIntField("FdjSta", *(int32_t*)(v1 + 0x1340));
        can59::abi::dataHandler.SetIntField("Zsnlhs", *(int32_t*)(v1 + 0x1344));
        *(int32_t*)(v1 + 0x1310) = 0;
    }
    return;
}
// 0xe6dc4 (Lcom/lgb/canmodule/CanDataInfo$HondaAmpData;)V
extern "C" void HondaDaGetAmp([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0)) + 0x1240);
    can59::abi::dataHandler.InitDataClass(env, arg0, "HondaAmpData");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1244));
    can59::abi::dataHandler.SetIntField("Vol", *(int32_t*)(v1 + 0x1248));
    can59::abi::dataHandler.SetIntField("Fad", *(int32_t*)(v1 + 0x124c));
    can59::abi::dataHandler.SetIntField("Bal", *(int32_t*)(v1 + 0x1250));
    can59::abi::dataHandler.SetIntField("Tre", *(int32_t*)(v1 + 0x1254));
    can59::abi::dataHandler.SetIntField("Mid", *(int32_t*)(v1 + 0x1258));
    can59::abi::dataHandler.SetIntField("Bas", *(int32_t*)(v1 + 0x125c));
    can59::abi::dataHandler.SetIntField("Subwof", *(int32_t*)(v1 + 0x1260));
    can59::abi::dataHandler.SetIntField("Csld", *(int32_t*)(v1 + 0x1264));
    can59::abi::dataHandler.SetIntField("Dts", *(int32_t*)(v1 + 0x1268));
    *v2 = 0;
    return;
}
