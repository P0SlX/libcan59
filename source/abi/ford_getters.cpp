// Ford JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/FordGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xd544c (Lcom/lgb/canmodule/CanDataInfo$SyncPhoneTime;Lcom/lgb/canmodule/CanDataInfo$SyncMediaTime;Lcom/lgb/canmodule/CanDataInfo$SyncMenuInfo;Lcom/lgb/canmodule/CanDataInfo$SyncWin;)V
extern "C" void FordGetSyncCnUI([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3) {
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] void* v3;
    int32_t v4;
    int32_t v5;
    [[maybe_unused]] int32_t v6;

    v5 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
         (v5 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
          reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))) ||
        (v5 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))) {
        v4 = v5 + 0xf70;
        if ((*(int32_t*)(v5 + 0xf18)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "SyncPhoneTime"))) {
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v5 + 0xf18));
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v5 + 0xf1c));
            can59::abi::dataHandler.SetIntField("Reserve", *(int32_t*)(v5 + 0xf20));
            can59::abi::dataHandler.SetIntField("Min", *(int32_t*)(v5 + 0xf24));
            can59::abi::dataHandler.SetIntField("Sec", *(int32_t*)(v5 + 0xf28));
            can59::abi::dataHandler.SetIntField("Tick", *(int32_t*)(v5 + 0xf2c));
            *(unsigned int*)(v5 + 0xf1c) = 0;
            can59::abi::dataHandler.Release();
        }
        if ((*(int32_t*)(v5 + 0xf34)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "SyncMediaTime"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v5 + 0xf30));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v5 + 0xf34));
            can59::abi::dataHandler.SetIntField("Hour", *(int32_t*)(v5 + 0xf38));
            can59::abi::dataHandler.SetIntField("Min", *(int32_t*)(v5 + 0xf3c));
            can59::abi::dataHandler.SetIntField("Sec", *(int32_t*)(v5 + 0xf40));
            can59::abi::dataHandler.SetIntField("Tick", *(int32_t*)(v5 + 0xf44));
            *(int32_t*)(v5 + 0xf30) = 0;
            can59::abi::dataHandler.Release();
        }
        if ((*(int32_t*)(v5 + 0xf4c)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg2, "SyncMenuInfo"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v5 + 0xf48));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v5 + 0xf4c));
            can59::abi::dataHandler.SetIntField("MenuType", *(int32_t*)(v5 + 0xf50));
            can59::abi::dataHandler.SetIntField("MenuSelected", *(int32_t*)(v5 + 0xf54));
            can59::abi::dataHandler.SetIntField("Progress", *(int32_t*)(v5 + 0xf58));
            can59::abi::dataHandler.SetIntField("DialogType", *(int32_t*)(v5 + 0xf5c));
            can59::abi::dataHandler.SetIntField("DialogSelected", *(int32_t*)(v5 + 0xf60));
            can59::abi::dataHandler.SetIntField("MenuIcon", *(int32_t*)(v5 + 0xf64));
            can59::abi::dataHandler.SetIntField("ProgressBarAttrib", *(int32_t*)(v5 + 0xf68));
            can59::abi::dataHandler.SetIntField("Reserve", *(int32_t*)(v5 + 0xf6c));
            *(int32_t*)(v5 + 0xf48) = 0;
            can59::abi::dataHandler.Release();
        }
        if ((*(int32_t*)(v5 + 0x15a0)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg3, "SyncWin"))) {
            v6 = 0;
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v5 + 0x15a4));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v5 + 0x15a0));
            can59::abi::dataHandler.SetIntField("UpdateItem", *(int32_t*)(v5 + 0x15a8));
            *(unsigned int*)(v5 + 0x15a4) = 0;
            const jclass windowClass = env->GetObjectClass(arg3);
            const char* fields[] = {"NormalItem", "DialogItem", "NormalSoftKey", "DialogSoftKey"};
            const unsigned counts[] = {5, 5, 4, 4};
            unsigned first = 0;
            for (unsigned group = 0; group < 4; ++group) {
                const jfieldID field = env->GetFieldID(
                    windowClass, fields[group], "[Lcom/lgb/canmodule/CanDataInfo$SyncMenuItem;");
                const auto array = static_cast<jobjectArray>(env->GetObjectField(arg3, field));
                for (unsigned i = 0; i < counts[group]; ++i) {
                    const jobject item = env->GetObjectArrayElement(array, jint(i));
                    fordSyncMenuItem(env, item,
                                     reinterpret_cast<jobject>(uintptr_t(v4) + (first + i) * 0x58));
                    env->DeleteLocalRef(item);
                }
                first += counts[group];
            }
        }
    }
}
// 0xd5894 (Lcom/lgb/canmodule/CanDataInfo$SyncStr;Lcom/lgb/canmodule/CanDataInfo$SyncStr;Lcom/lgb/canmodule/CanDataInfo$SyncStr;)V
extern "C" void FordGetSyncUsUI([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                [[maybe_unused]] jobject arg2) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
         (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
          reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))) {
        if ((*(int32_t*)(v1 + 0x15b0)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "SyncStr"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x15ac));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x15b0));
            can59::abi::dataHandler.SetStringCharField(
                "szText", reinterpret_cast<const char*>((char*)(v1 + 0x15b4)));
            *(int32_t*)(v1 + 0x15ac) = 0;
        }
        if ((*(int32_t*)(v1 + 0x15d8)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "SyncStr"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x15d4));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x15d8));
            can59::abi::dataHandler.SetStringCharField(
                "szText", reinterpret_cast<const char*>((char*)(v1 + 0x15dc)));
            *(int32_t*)(v1 + 0x15d4) = 0;
        }
        if ((*(int32_t*)(v1 + 0x1600)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg2, "SyncStr"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x15fc));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1600));
            can59::abi::dataHandler.SetStringCharField(
                "szText", reinterpret_cast<const char*>((char*)(v1 + 0x1604)));
            *(int32_t*)(v1 + 0x15fc) = 0;
        }
    }
    return;
}
// 0xd59dc (Lcom/lgb/canmodule/CanDataInfo$SyncStatus;)V
extern "C" void FordGetSyncSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))) ||
         (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)),
          reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))) &&
        ((*(int32_t*)(v1 + 0x1624) &&
          (can59::abi::dataHandler.InitDataClass(env, arg0, "SyncStatus"))))) {
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1624));
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1628));
        can59::abi::dataHandler.SetIntField("Mode", *(int32_t*)(v1 + 0x162c));
        can59::abi::dataHandler.SetIntField("fgModuleExist", *(int32_t*)(v1 + 0x1630));
        can59::abi::dataHandler.SetIntField("fgBTConnected", *(int32_t*)(v1 + 0x1634));
        can59::abi::dataHandler.SetIntField("fgShowShortMsg", *(int32_t*)(v1 + 0x1638));
        can59::abi::dataHandler.SetIntField("fgVoice", *(int32_t*)(v1 + 0x163c));
        can59::abi::dataHandler.SetIntField("fgCalling", *(int32_t*)(v1 + 0x1640));
        can59::abi::dataHandler.SetIntField("fgInfoKeyAvalid", *(int32_t*)(v1 + 0x1644));
        can59::abi::dataHandler.SetIntField("PhoneSigNum", *(int32_t*)(v1 + 0x1648));
        can59::abi::dataHandler.SetIntField("PhoneBattery", *(int32_t*)(v1 + 0x164c));
        *(unsigned int*)(v1 + 0x1628) = 0;
    }
    return;
}
// 0xd5adc (Lcom/lgb/canmodule/CanDataInfo$SyncACReq;)V
extern "C" void FordGetSyncReq([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))) ||
         (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)),
          reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))) &&
        ((*(int32_t*)(v1 + 0x1650) &&
          (can59::abi::dataHandler.InitDataClass(env, arg0, "SyncACReq"))))) {
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1650));
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1654));
        can59::abi::dataHandler.SetIntField("Des", *(int32_t*)(v1 + 0x1658));
        *(unsigned int*)(v1 + 0x1654) = 0;
    }
    return;
}
// 0xd5b58 (Lcom/lgb/canmodule/CanDataInfo$SyncVer;)V
extern "C" void FordGetSyncVer([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))) ||
         (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)),
          reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))) &&
        ((*(int32_t*)(v1 + 0x1660) &&
          (can59::abi::dataHandler.InitDataClass(env, arg0, "SyncVer"))))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x165c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1660));
        can59::abi::dataHandler.SetIntField("Ver", *(int32_t*)(v1 + 0x1664));
        *(int32_t*)(v1 + 0x165c) = 0;
    }
    return;
}
// 0xd5bfc (Lcom/lgb/canmodule/CanDataInfo$FordParkAssist;)V
extern "C" void FordGetParkAss([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) &&
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)) + 0xf18);
            goto label_d5c2a;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))
            return;
    }
    v1 = (int32_t*)(v2 + 0x166c);
label_d5c2a:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "FordParkAssist"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("RadarFore", v1[2]);
        can59::abi::dataHandler.SetIntField("RadarRear", v1[3]);
        can59::abi::dataHandler.SetIntField("RadarSta", v1[4]);
        *v1 = 0;
    }
    return;
}
// 0xd5ca8 (Lcom/lgb/canmodule/CanDataInfo$FordForeRadarEx;)V
extern "C" void FordGetForeRadarEx([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024))))
        v1 = (int32_t*)(v2 + 0x1680);
    else if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)) + 0xf2c);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)) + 0x1758);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "FordForeRadarEx"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("LtAssist", v1[2]);
        can59::abi::dataHandler.SetIntField("RtAssist", v1[3]);
        can59::abi::dataHandler.SetIntField("LtMidAssist", v1[4]);
        can59::abi::dataHandler.SetIntField("RtMidAssist", v1[5]);
        *v1 = 0;
    }
    return;
}
// 0xd5d6c (Lcom/lgb/canmodule/CanDataInfo$FordRearRadarEx;)V
extern "C" void FordGetRearRadarEx([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))) &&
         (*(int32_t*)(v1 + 0x169c))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "FordRearRadarEx"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1698));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x169c));
        can59::abi::dataHandler.SetIntField("LtAssist", *(int32_t*)(v1 + 0x16a0));
        can59::abi::dataHandler.SetIntField("RtAssist", *(int32_t*)(v1 + 0x16a4));
        can59::abi::dataHandler.SetIntField("LtMidAssist", *(int32_t*)(v1 + 0x16a8));
        can59::abi::dataHandler.SetIntField("RtMidAssist", *(int32_t*)(v1 + 0x16ac));
        *(int32_t*)(v1 + 0x1698) = 0;
    }
    return;
}
// 0xd5e14 (Lcom/lgb/canmodule/CanDataInfo$FordCarLang;)V
extern "C" void FordGetLang([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024))))
        v2 = (int32_t*)(v1 + 0x16d0);
    else if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)))
        v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)) + 0xf44);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))
            return;
        v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)) + 0x1680);
    }
    if ((v2[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "FordCarLang"))) {
        can59::abi::dataHandler.SetIntField("Update", *v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
        can59::abi::dataHandler.SetIntField("Lang", v2[2]);
        can59::abi::dataHandler.SetIntField("Reserve", v2[3]);
        *v2 = 0;
    }
    return;
}
// 0xd5eb4 (Lcom/lgb/canmodule/CanDataInfo$FordActivePark;)V
extern "C" void FordGetActivePark([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024))))
        v1 = (int32_t*)(v2 + 0x16e0);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)) + 0x1690);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "FordActivePark"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("fgOn", v1[2]);
        can59::abi::dataHandler.SetIntField("Status", v1[3]);
        *v1 = 0;
    }
    return;
}
// 0xd5f44 (Lcom/lgb/canmodule/CanDataInfo$FordReadAC;)V
extern "C" void FordGetRearAC([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))) &&
         (*(int32_t*)(v1 + 0x16f4))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "FordReadAC"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x16f0));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x16f4));
        can59::abi::dataHandler.SetIntField("Wind", *(int32_t*)(v1 + 0x16f8));
        can59::abi::dataHandler.SetIntField("Hot", *(int32_t*)(v1 + 0x16fc));
        can59::abi::dataHandler.SetIntField("PWR", *(int32_t*)(v1 + 0x1700));
        *(int32_t*)(v1 + 0x16f0) = 0;
    }
    return;
}
// 0xd5fdc (Lcom/lgb/canmodule/CanDataInfo$FordSet;)V
extern "C" void FordGetSetup([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024))))
        v2 = (int32_t*)(v1 + 0x1704);
    else if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)))
        v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)) + 0xf54);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))
            return;
        v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)) + 0x16a0);
    }
    if ((v2[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "FordSet"))) {
        can59::abi::dataHandler.SetIntField("Update", *v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
        can59::abi::dataHandler.SetIntField("Reverse", v2[2]);
        can59::abi::dataHandler.SetIntField("SS", v2[3]);
        can59::abi::dataHandler.SetIntField("QnOpened", v2[4]);
        can59::abi::dataHandler.SetIntField("MyKeyVoice", v2[5]);
        can59::abi::dataHandler.SetIntField("MyKeyMute", v2[6]);
        can59::abi::dataHandler.SetIntField("Qylxt", v2[7]);
        can59::abi::dataHandler.SetIntField("Zxd", v2[8]);
        can59::abi::dataHandler.SetIntField("Xytsy", v2[9]);
        can59::abi::dataHandler.SetIntField("Jgtsy", v2[10]);
        can59::abi::dataHandler.SetIntField("RangeDW", v2[0xb]);
        can59::abi::dataHandler.SetIntField("Plane", v2[0xc]);
        can59::abi::dataHandler.SetIntField("Speed", v2[0xd]);
        can59::abi::dataHandler.SetIntField("Zoom", v2[0xe]);
        can59::abi::dataHandler.SetIntField("LightMode", v2[0xf]);
        can59::abi::dataHandler.SetIntField("EHotVal", v2[0x10]);
        can59::abi::dataHandler.SetIntField("EHotShow", v2[0x11]);
        can59::abi::dataHandler.SetIntField("Ysgyq", v2[0x12]);
        can59::abi::dataHandler.SetIntField("Cnzm", v2[0x13]);
        can59::abi::dataHandler.SetIntField("ParkLock", v2[0x14]);
        can59::abi::dataHandler.SetIntField("TpmsSet", v2[0x15]);
        can59::abi::dataHandler.SetIntField("RvsKeep", v2[0x16]);
        can59::abi::dataHandler.SetIntField("Zqxbcfz", v2[0x17]);
        can59::abi::dataHandler.SetIntField("Fmqbj", v2[0x18]);
        can59::abi::dataHandler.SetIntField("Hjdsd", v2[0x19]);
        can59::abi::dataHandler.SetIntField("Hsfp", v2[0x1a]);
        can59::abi::dataHandler.SetIntField("Zdddlmd", v2[0x1b]);
        can59::abi::dataHandler.SetIntField("Znjbs", v2[0x1c]);
        can59::abi::dataHandler.SetIntField("Ybdsc", v2[0x1d]);
        can59::abi::dataHandler.SetIntField("Ykcc", v2[0x1e]);
        can59::abi::dataHandler.SetIntField("Wxcd", v2[0x1f]);
        can59::abi::dataHandler.SetIntField("Csss", v2[0x20]);
        can59::abi::dataHandler.SetIntField("Sndsc", v2[0x21]);
        can59::abi::dataHandler.SetIntField("Hsjzdms", v2[0x22]);
        can59::abi::dataHandler.SetIntField("Hcssc", v2[0x23]);
        can59::abi::dataHandler.SetIntField("Bwhjsj", v2[0x24]);
        can59::abi::dataHandler.SetIntField("Pdqdfz", v2[0x25]);
        can59::abi::dataHandler.SetIntField("Ybfxj", v2[0x26]);
        can59::abi::dataHandler.SetIntField("Cdzsd", v2[0x27]);
        can59::abi::dataHandler.SetIntField("HillStartAssist", v2[0x28]);
        can59::abi::dataHandler.SetIntField("P", v2[0x29]);
        can59::abi::dataHandler.SetIntField("ABS", v2[0x2a]);
        can59::abi::dataHandler.SetIntField("ActiveCity", v2[0x2b]);
        can59::abi::dataHandler.SetIntField("AmbientLight", v2[0x2c]);
        can59::abi::dataHandler.SetIntField("PowerfoldMirrors", v2[0x2d]);
        *v2 = 0;
    }
    return;
}
// 0xd63dc (Lcom/lgb/canmodule/CanDataInfo$FordAdt;)V
extern "C" void FordGetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))) &&
         (*(int32_t*)(v1 + 0x1fcc))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "FordAdt"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1fc8));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1fcc));
        can59::abi::dataHandler.SetIntField("SetEnable", *(int32_t*)(v1 + 0x1fd0));
        can59::abi::dataHandler.SetIntField("WarnEnable", *(int32_t*)(v1 + 0x1fd4));
        can59::abi::dataHandler.SetIntField("EcoEnable", *(int32_t*)(v1 + 0x1fd8));
        can59::abi::dataHandler.SetIntField("MyKeyVoice", *(int32_t*)(v1 + 0x1fdc));
        can59::abi::dataHandler.SetIntField("MyKeyMute", *(int32_t*)(v1 + 0x1fe0));
        can59::abi::dataHandler.SetIntField("Qylxt", *(int32_t*)(v1 + 0x1fe4));
        can59::abi::dataHandler.SetIntField("Zxd", *(int32_t*)(v1 + 0x1fe8));
        can59::abi::dataHandler.SetIntField("Xytsy", *(int32_t*)(v1 + 0x1fec));
        can59::abi::dataHandler.SetIntField("Jgtsy", *(int32_t*)(v1 + 0x1ff0));
        can59::abi::dataHandler.SetIntField("RangeDW", *(int32_t*)(v1 + 0x1ff4));
        can59::abi::dataHandler.SetIntField("Plane", *(int32_t*)(v1 + 0x1ff8));
        can59::abi::dataHandler.SetIntField("Speed", *(int32_t*)(v1 + 0x1ffc));
        can59::abi::dataHandler.SetIntField("Zoom", *(int32_t*)(v1 + 0x2000));
        can59::abi::dataHandler.SetIntField("LightMode", *(int32_t*)(v1 + 0x2004));
        can59::abi::dataHandler.SetIntField("EHotVal", *(int32_t*)(v1 + 0x2008));
        can59::abi::dataHandler.SetIntField("EHotShow", *(int32_t*)(v1 + 0x200c));
        can59::abi::dataHandler.SetIntField("Ysgyq", *(int32_t*)(v1 + 0x2010));
        can59::abi::dataHandler.SetIntField("Cnzm", *(int32_t*)(v1 + 0x2014));
        can59::abi::dataHandler.SetIntField("ParkLock", *(int32_t*)(v1 + 0x2018));
        can59::abi::dataHandler.SetIntField("TpmsSet", *(int32_t*)(v1 + 0x201c));
        can59::abi::dataHandler.SetIntField("RvsKeep", *(int32_t*)(v1 + 0x2020));
        can59::abi::dataHandler.SetIntField("Zqxbcfz", *(int32_t*)(v1 + 0x2024));
        can59::abi::dataHandler.SetIntField("Fmqbj", *(int32_t*)(v1 + 0x2028));
        can59::abi::dataHandler.SetIntField("Hjdsd", *(int32_t*)(v1 + 0x202c));
        can59::abi::dataHandler.SetIntField("Hsfp", *(int32_t*)(v1 + 0x2030));
        can59::abi::dataHandler.SetIntField("Zdddlmd", *(int32_t*)(v1 + 0x2034));
        can59::abi::dataHandler.SetIntField("Znjbs", *(int32_t*)(v1 + 0x2038));
        can59::abi::dataHandler.SetIntField("Ybdsc", *(int32_t*)(v1 + 0x203c));
        can59::abi::dataHandler.SetIntField("Ykcc", *(int32_t*)(v1 + 0x2040));
        can59::abi::dataHandler.SetIntField("Wxcd", *(int32_t*)(v1 + 0x2044));
        can59::abi::dataHandler.SetIntField("Csss", *(int32_t*)(v1 + 0x2048));
        can59::abi::dataHandler.SetIntField("Sndsc", *(int32_t*)(v1 + 0x204c));
        can59::abi::dataHandler.SetIntField("Hsjzdms", *(int32_t*)(v1 + 0x2050));
        can59::abi::dataHandler.SetIntField("Hcssc", *(int32_t*)(v1 + 0x2054));
        can59::abi::dataHandler.SetIntField("Bwhjsj", *(int32_t*)(v1 + 0x2058));
        can59::abi::dataHandler.SetIntField("Pdqdfz", *(int32_t*)(v1 + 0x205c));
        can59::abi::dataHandler.SetIntField("Ybfxj", *(int32_t*)(v1 + 0x2060));
        can59::abi::dataHandler.SetIntField("Cdzsd", *(int32_t*)(v1 + 0x2064));
        can59::abi::dataHandler.SetIntField("HillStartAssist", *(int32_t*)(v1 + 0x2068));
        *(int32_t*)(v1 + 0x1fc8) = 0;
    }
    return;
}
// 0xfcab4 (Lcom/lgb/canmodule/CanDataInfo$FordCarSet2;)V
extern "C" void FordGetCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8)) + 0x206c);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)) + 0x100c);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordCarSet2");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("Fwdzt", v1[2]);
    can59::abi::dataHandler.SetIntField("Jscam_kb", v1[3]);
    can59::abi::dataHandler.SetIntField("Jscam_zd", v1[4]);
    can59::abi::dataHandler.SetIntField("Jsczytj_sb", v1[5]);
    can59::abi::dataHandler.SetIntField("Jsczytj_zm", v1[6]);
    can59::abi::dataHandler.SetIntField("Jsczytj_xb", v1[7]);
    can59::abi::dataHandler.SetIntField("Ckcam_kb", v1[8]);
    can59::abi::dataHandler.SetIntField("Ckcam_zd", v1[9]);
    can59::abi::dataHandler.SetIntField("Ckczytj_sb", v1[10]);
    can59::abi::dataHandler.SetIntField("Ckczytj_zb", v1[0xb]);
    can59::abi::dataHandler.SetIntField("Ckczytj_xb", v1[0xc]);
    can59::abi::dataHandler.SetIntField("Tre", v1[0xd]);
    can59::abi::dataHandler.SetIntField("Mid", v1[0xe]);
    can59::abi::dataHandler.SetIntField("Bass", v1[0xf]);
    can59::abi::dataHandler.SetIntField("Fade", v1[0x10]);
    can59::abi::dataHandler.SetIntField("Bal", v1[0x11]);
    can59::abi::dataHandler.SetIntField("Scv", v1[0x12]);
    can59::abi::dataHandler.SetIntField("SoundMode", v1[0x13]);
    can59::abi::dataHandler.SetIntField("AmbientLight", v1[0x14]);
    *v1 = 0;
    return;
}
// 0xfcc50 (Lcom/lgb/canmodule/CanDataInfo$FordVedioData;)V
extern "C" void FordGetCarVedioData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8)) + 0x20c0);
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordVedioData");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x20c4));
    can59::abi::dataHandler.SetIntField("Type", *(int32_t*)(v1 + 0x20c8));
    *v2 = 0;
    return;
}
// 0xcaae0 (Ljava/lang/Object;Ljava/lang/Object;)V
extern "C" void fordSyncMenuItem([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jobject clazz,
                                 [[maybe_unused]] jobject arg0) {
    if (*reinterpret_cast<const uint32_t*>(arg0) && clazz)
        fordSyncMenuItemWrite(env, clazz, arg0);
}
// 0xcaa0c (Ljava/lang/Object;Ljava/lang/Object;)V
extern "C" void fordSyncMenuItemWrite([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jobject clazz,
                                      [[maybe_unused]] jobject arg0) {
    auto* words = reinterpret_cast<uint32_t*>(arg0);
    CJNIHandler handler;
    handler.InitDataClass(env, clazz, "SyncMenuItem");
    handler.SetIntField("UpdateOnce", words[0]);
    handler.SetIntField("Update", words[1]);
    handler.SetIntField("LineAttrib", words[2]);
    handler.SetIntField("CanSelect", words[3]);
    handler.SetIntField("LeftIco", words[4]);
    handler.SetIntField("RightIco", words[5]);
    handler.SetByteArrayField("szText", 64, reinterpret_cast<const char*>(words + 6), 64);
    handler.Release();
    words[1] = 0;
}
