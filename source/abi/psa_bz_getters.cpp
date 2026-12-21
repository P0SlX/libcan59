// PSA/BZ JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/PsaBzGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xd43dc (Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugDataDW;Lcom/lgb/canmodule/CanDataInfo$PeugAutoTimer;)V
extern "C" void PSAGetPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                           [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3,
                           [[maybe_unused]] jobject arg4) {
    int32_t* v1;
    int32_t v2;
    int32_t* v3;
    int32_t* v4;
    int32_t* v5;
    int32_t* v6;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0))) {
        v4 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0xf40);
        v3 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0xf18);
        v5 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0xf2c);
        v6 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0xf54);
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0xf60);
    } else {
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0))) {
            if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c))) {
                v3 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)) +
                                0x1168);
                v4 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)) +
                                0x1190);
                v6 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)) +
                                0x11a4);
                v5 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)) +
                                0x117c);
                v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)) +
                                0x11b0);
                goto label_d4450;
            }
            v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1c8));
            if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1c8)))
                return;
        }
        v3 = (int32_t*)(v2 + 0xf20);
        v4 = (int32_t*)(v2 + 0xf48);
        v5 = (int32_t*)(v2 + 0xf34);
        v6 = (int32_t*)(v2 + 0xf5c);
        v1 = (int32_t*)(v2 + 0xf68);
    }
label_d4450:
    if ((v3[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugPageInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v3);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v3[1]);
        can59::abi::dataHandler.SetIntArrayField("Data", &v3[2], 3);
        *v3 = 0;
    }
    if ((v5[1]) && (can59::abi::dataHandler.InitDataClass(env, arg1, "PeugPageInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v5);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v5[1]);
        can59::abi::dataHandler.SetIntArrayField("Data", &v5[2], 3);
        *v5 = 0;
    }
    if ((v4[1]) && (can59::abi::dataHandler.InitDataClass(env, arg2, "PeugPageInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v4);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v4[1]);
        can59::abi::dataHandler.SetIntArrayField("Data", &v4[2], 3);
        *v4 = 0;
    }
    if ((v6[1]) && (can59::abi::dataHandler.InitDataClass(env, arg3, "PeugDataDW"))) {
        can59::abi::dataHandler.SetIntField("Update", *v6);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v6[1]);
        can59::abi::dataHandler.SetIntField("FuelDW", v6[2]);
        *v6 = 0;
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg4, "PeugAutoTimer"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Hour", v1[2]);
        can59::abi::dataHandler.SetIntField("Min", v1[3]);
        can59::abi::dataHandler.SetIntField("Sec", v1[4]);
        *v1 = 0;
    }
    return;
}
// 0xd46f8 (Lcom/lgb/canmodule/CanDataInfo$PeugFuncInfo;)V
extern "C" void PSAGetFunc([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x12a4);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)) + 0x12ac);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugFuncInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Num", v1[2]);
        can59::abi::dataHandler.SetIntField("CurInfo", v1[3]);
        can59::abi::dataHandler.SetIntArrayField("Info", &v1[4], 0x50);
        *v1 = 0;
    }
    return;
}
// 0xd479c (Lcom/lgb/canmodule/CanDataInfo$PeugCheckInfo;)V
extern "C" void PSAGetCheck([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x13f4);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)) + 0x13fc);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugCheckInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Num", v1[2]);
        can59::abi::dataHandler.SetIntField("CurInfo", v1[3]);
        can59::abi::dataHandler.SetIntArrayField("Info", &v1[4], 200);
        *v1 = 0;
    }
    return;
}
// 0xd4840 (Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;)V
extern "C" void PSAGetMemTab([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x1724);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)) + 0x172c);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugMemTab"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("fgTabAvalid", v1[2]);
        can59::abi::dataHandler.SetIntArrayField("fgDatAvalid", &v1[3], 6);
        can59::abi::dataHandler.SetIntArrayField("Data", &v1[9], 6);
        *v1 = 0;
    }
    return;
}
// 0xd48e8 (Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;)V
extern "C" void PSAGetCruiseSpeed([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x1760);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)) + 0x1768);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugMemTab"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("fgTabAvalid", v1[2]);
        can59::abi::dataHandler.SetIntArrayField("fgDatAvalid", &v1[3], 6);
        can59::abi::dataHandler.SetIntArrayField("Data", &v1[9], 6);
        *v1 = 0;
    }
    return;
}
// 0xd498c (Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;)V
extern "C" void PSAGetSpeedLimit([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x179c);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)) + 0x17a4);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugMemTab"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("fgTabAvalid", v1[2]);
        can59::abi::dataHandler.SetIntArrayField("fgDatAvalid", &v1[3], 6);
        can59::abi::dataHandler.SetIntArrayField("Data", &v1[9], 6);
        *v1 = 0;
    }
    return;
}
// 0xd4a34 (Lcom/lgb/canmodule/CanDataInfo$PeugSet;)V
extern "C" void PSAGetSetup([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x17d8);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)) + 0x17e0);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugSet"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("fgRearWiper", v1[2]);
        can59::abi::dataHandler.SetIntField("fgFuelWarn", v1[3]);
        can59::abi::dataHandler.SetIntField("fgZcfz", v1[4]);
        can59::abi::dataHandler.SetIntField("Fwzm", v1[5]);
        can59::abi::dataHandler.SetIntField("fgStopRadar", v1[6]);
        can59::abi::dataHandler.SetIntField("Bwhj", v1[7]);
        can59::abi::dataHandler.SetIntField("Ybzm", v1[8]);
        can59::abi::dataHandler.SetIntField("fgRxd", v1[9]);
        can59::abi::dataHandler.SetIntField("EQ", v1[10]);
        can59::abi::dataHandler.SetIntField("DWFuel", v1[0xb]);
        can59::abi::dataHandler.SetIntField("Lang", v1[0xc]);
        can59::abi::dataHandler.SetIntField("Mqtc", v1[0xd]);
        can59::abi::dataHandler.SetIntField("StopFdj", v1[0xe]);
        can59::abi::dataHandler.SetIntField("YbFunc", v1[0xf]);
        can59::abi::dataHandler.SetIntField("DoorOpt", v1[0x10]);
        can59::abi::dataHandler.SetIntField("Ddysgb", v1[0x14]);
        can59::abi::dataHandler.SetIntField("Jjshbx", v1[0x15]);
        can59::abi::dataHandler.SetIntField("Qylkzxtkg", v1[0x16]);
        can59::abi::dataHandler.SetIntField("Pljkxt", v1[0x17]);
        can59::abi::dataHandler.SetIntField("Ybbjs", v1[0x18]);
        can59::abi::dataHandler.SetIntField("TpmsOk", v1[0x19]);
        can59::abi::dataHandler.SetIntField("AutoLight", v1[0x1a]);
        can59::abi::dataHandler.SetIntField("AutoLock", v1[0x1b]);
        can59::abi::dataHandler.SetIntField("Sdzxdd", v1[0x13]);
        can59::abi::dataHandler.SetIntField("Wddw", v1[0x1e]);
        can59::abi::dataHandler.SetIntField("Jjzd", v1[0x1f]);
        can59::abi::dataHandler.SetIntField("Jyzdzdhsj", v1[0x20]);
        can59::abi::dataHandler.SetIntField("Ddhbxg", v1[0x21]);
        can59::abi::dataHandler.SetIntField("Hbxzdkq", v1[0x22]);
        can59::abi::dataHandler.SetIntField("Hsjzsy", v1[0x23]);
        can59::abi::dataHandler.SetIntField("Xsts", v1[0x24]);
        can59::abi::dataHandler.SetIntField("Jtbzsb", v1[0x25]);
        can59::abi::dataHandler.SetIntField("AdaptiveLighting", v1[0x26]);
        can59::abi::dataHandler.SetIntField("Zxzzdss", v1[0x27]);
        can59::abi::dataHandler.SetIntField("Zddd", v1[0x28]);
        can59::abi::dataHandler.SetIntField("Cdpljs", v1[0x29]);
        can59::abi::dataHandler.SetIntField("BSMmdzcxt", v1[0x2a]);
        can59::abi::dataHandler.SetIntField("Xlxg", v1[0x11]);
        can59::abi::dataHandler.SetIntField("Fmq", v1[0x2b]);
        can59::abi::dataHandler.SetIntField("Ldws", v1[0x2c]);
        can59::abi::dataHandler.SetIntField("AdaptiveCruiseControl", v1[0x2d]);
        can59::abi::dataHandler.SetIntField("Qtyjzt", v1[0x2e]);
        *v1 = 0;
    }
    return;
}
// 0xd4d68 (Lcom/lgb/canmodule/CanDataInfo$PeugLogConfig;)V
extern "C" void PSAGetLogCfg([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x1894);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)) + 0x189c);
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg0, "PeugLogConfig"))
        return;
    can59::abi::dataHandler.SetIntField("fgWarn", *v1);
    can59::abi::dataHandler.SetIntField("fgFunc", v1[1]);
    can59::abi::dataHandler.SetIntField("fgCheck", v1[2]);
    return;
}
// 0xd4de4 (Lcom/lgb/canmodule/CanDataInfo$PeugAdt;)V
extern "C" void PSAGetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0))) &&
         (v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x18a0),
          *(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x18a4))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugAdt"))) {
        can59::abi::dataHandler.SetIntField("Update", *v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x18a4));
        can59::abi::dataHandler.SetIntField("fgAvalid", *(int32_t*)(v1 + 0x18a8));
        can59::abi::dataHandler.SetIntField("Rxd", *(int32_t*)(v1 + 0x18ac));
        can59::abi::dataHandler.SetIntField("Fwzm", *(int32_t*)(v1 + 0x18b0));
        can59::abi::dataHandler.SetIntField("Ybzm", *(int32_t*)(v1 + 0x18b4));
        can59::abi::dataHandler.SetIntField("Bwhj", *(int32_t*)(v1 + 0x18b8));
        can59::abi::dataHandler.SetIntField("Zdyg", *(int32_t*)(v1 + 0x18bc));
        can59::abi::dataHandler.SetIntField("Sdjy", *(int32_t*)(v1 + 0x18c0));
        can59::abi::dataHandler.SetIntField("Ybgn", *(int32_t*)(v1 + 0x18c4));
        can59::abi::dataHandler.SetIntField("Cmxx", *(int32_t*)(v1 + 0x18c8));
        can59::abi::dataHandler.SetIntField("Xhxz", *(int32_t*)(v1 + 0x18cc));
        can59::abi::dataHandler.SetIntField("Qylkzxtkg", *(int32_t*)(v1 + 0x18d0));
        can59::abi::dataHandler.SetIntField("Pljkxt", *(int32_t*)(v1 + 0x18d4));
        can59::abi::dataHandler.SetIntField("Ybbjs", *(int32_t*)(v1 + 0x18d8));
        can59::abi::dataHandler.SetIntField("Gxhybsz", *(int32_t*)(v1 + 0x18dc));
        can59::abi::dataHandler.SetIntField("AutoLight", *(int32_t*)(v1 + 0x18e0));
        can59::abi::dataHandler.SetIntField("AutoLock", *(int32_t*)(v1 + 0x18e4));
        can59::abi::dataHandler.SetIntField("AcSw", *(int32_t*)(v1 + 0x18e8));
        can59::abi::dataHandler.SetIntField("DaulSw", *(int32_t*)(v1 + 0x18ec));
        *v2 = 0;
    }
    return;
}
// 0xd4f64 (Lcom/lgb/canmodule/CanDataInfo$PeugRadarVoice;)V
extern "C" void PSAGetRadarVoice([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0))) &&
         (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x18f4))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugRadarVoice"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x18f0));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x18f4));
        can59::abi::dataHandler.SetIntField("fgOn", *(int32_t*)(v1 + 0x18f8));
        *(unsigned int*)(v1 + 0x18f0) = 0;
    }
    return;
}
// 0xd4fcc (Lcom/lgb/canmodule/CanDataInfo$PeugAmpInfo;)V
extern "C" void PSAGetAmpInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0))) &&
         (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x190c))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugAmpInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1908));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x190c));
        can59::abi::dataHandler.SetIntField("Vaild", *(int32_t*)(v1 + 0x1910));
        can59::abi::dataHandler.SetIntField("Syfb", *(int32_t*)(v1 + 0x1914));
        can59::abi::dataHandler.SetIntField("Loud", *(int32_t*)(v1 + 0x1918));
        can59::abi::dataHandler.SetIntField("Eq", *(int32_t*)(v1 + 0x191c));
        can59::abi::dataHandler.SetIntField("Bal", *(int32_t*)(v1 + 0x1920));
        can59::abi::dataHandler.SetIntField("Fad", *(int32_t*)(v1 + 0x1924));
        can59::abi::dataHandler.SetIntField("Bas", *(int32_t*)(v1 + 0x1928));
        can59::abi::dataHandler.SetIntField("Tre", *(int32_t*)(v1 + 0x192c));
        can59::abi::dataHandler.SetIntField("Mid", *(int32_t*)(v1 + 0x1930));
        *(unsigned int*)(v1 + 0x1908) = 0;
    }
    return;
}
// 0xd50bc (Lcom/lgb/canmodule/CanDataInfo$PeugEcoMode;)V
extern "C" void PSAGetEcoMode([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0))) &&
         (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0x1900))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugEcoMode"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x18fc));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1900));
        can59::abi::dataHandler.SetIntField("fgShow", *(int32_t*)(v1 + 0x1904));
        *(unsigned int*)(v1 + 0x18fc) = 0;
    }
    return;
}
// 0xda580 (Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugDataDW;Lcom/lgb/canmodule/CanDataInfo$PeugAutoTimer;)V
extern "C" void BZGetPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                          [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3,
                          [[maybe_unused]] jobject arg4) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04));
    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04))) {
        if ((*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0xf1c)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugPageInfo"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
            can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf20), 3);
            *(unsigned int*)(v1 + 0xf18) = 0;
        }
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04));
        if ((*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0xf30)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg1, "PeugPageInfo"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf2c));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf30));
            can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf34), 3);
            *(unsigned int*)(v1 + 0xf2c) = 0;
        }
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04));
        if ((*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0xf44)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg2, "PeugPageInfo"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf40));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf44));
            can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf48), 3);
            *(unsigned int*)(v1 + 0xf40) = 0;
        }
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04));
        if ((*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0xf58)) &&
            (can59::abi::dataHandler.InitDataClass(env, arg3, "PeugDataDW"))) {
            can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf54));
            can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf58));
            can59::abi::dataHandler.SetIntField("FuelDW", *(int32_t*)(v1 + 0xf5c));
            *(unsigned int*)(v1 + 0xf54) = 0;
        }
    }
    return;
}
// 0xda730 (ILcom/lgb/canmodule/CanDataInfo$PSALogInfo;)V
extern "C" void BZGetLogInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint arg0, [[maybe_unused]] jobject arg1) {
    uint32_t v1;
    uint32_t v2;
    uint32_t v3;
    uint32_t v4;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04))) {
        if (arg0 != 0x86) {
            if (arg0 != 0x87) {
                // Original log-selector precondition after excluding 0x86 and 0x87.
                if (arg0 != 0x85)
                    __builtin_unreachable();
                {
                    v3 =
                        *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                                    0xf74);
                    v2 =
                        *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                                    0xf75);
                    v1 =
                        *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                                    0xf76);
                    v4 =
                        *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                                    0xf77);
                    *(char*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                             0xf74) = 0;
                }
            } else {
                v2 = *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                                 0x4abf);
                v1 = *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                                 0x4ac0);
                v4 = *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                                 0x4ac1);
                v3 = *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                                 0x4abe);
                *(char*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0x4abe) =
                    0;
            }
        } else {
            v3 = *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                             0x4690);
            v2 = *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                             0x4691);
            v1 = *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                             0x4692);
            v4 = *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                             0x4693);
            *(char*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0x4690) = 0;
        }
        can59::abi::dataHandler.InitDataClass(env, arg1, "PSALogInfo");
        can59::abi::dataHandler.SetIntField("Update", v3);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v2);
        can59::abi::dataHandler.SetIntField("Total", v1);
        can59::abi::dataHandler.SetIntField("Index", v4);
        return;
    }
    return;
}
// 0xda808 (IILcom/lgb/canmodule/CanDataInfo$PSALogUnit;)I
extern "C" jint BZGetLogData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                             [[maybe_unused]] jobject arg2) {
    uint8_t* v1;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)))
        return 0;
    if (arg0 != 0x86) {
        if (arg0 != 0x87) {
            if ((arg0 == 0x85) && (arg1 <= 0xa7)) {
                v1 = (uint8_t*)(arg1 * 0x52 +
                                reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) +
                                0xf78);
                goto label_da85a;
            }
        } else if (arg1 <= 0xb0) {
            v1 =
                (uint8_t*)(arg1 * 0x52 +
                           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0x4ac2);
            goto label_da85a;
        }
    } else if (arg1 <= 8) {
        v1 = (uint8_t*)(arg1 * 0x52 +
                        reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0x4694);
        goto label_da85a;
    }
    v1 = NULL;
label_da85a:
    if (!v1[2])
        return 0;
    can59::abi::dataHandler.InitDataClass(env, arg2, "PSALogUnit");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetByteArrayField("szInfo", 0x50, (char*)&v1[2], strlen((char*)&v1[2]));
    *v1 = 0;
    return 1;
}
// 0xda8c4 (Lcom/lgb/canmodule/CanDataInfo$PeugSet;)V
extern "C" void BZGetSetup([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04))) &&
         (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0x84c0))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugSet"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x84bc));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x84c0));
        can59::abi::dataHandler.SetIntField("fgRearWiper", *(int32_t*)(v1 + 0x84c4));
        can59::abi::dataHandler.SetIntField("fgFuelWarn", *(int32_t*)(v1 + 0x84c8));
        can59::abi::dataHandler.SetIntField("fgZcfz", *(int32_t*)(v1 + 0x84cc));
        can59::abi::dataHandler.SetIntField("Fwzm", *(int32_t*)(v1 + 34000));
        can59::abi::dataHandler.SetIntField("fgStopRadar", *(int32_t*)(v1 + 0x84d4));
        can59::abi::dataHandler.SetIntField("Bwhj", *(int32_t*)(v1 + 0x84d8));
        can59::abi::dataHandler.SetIntField("Ybzm", *(int32_t*)(v1 + 0x84dc));
        can59::abi::dataHandler.SetIntField("fgRxd", *(int32_t*)(v1 + 0x84e0));
        can59::abi::dataHandler.SetIntField("EQ", *(int32_t*)(v1 + 0x84e4));
        can59::abi::dataHandler.SetIntField("DWFuel", *(int32_t*)(v1 + 0x84e8));
        can59::abi::dataHandler.SetIntField("Lang", *(int32_t*)(v1 + 0x84ec));
        can59::abi::dataHandler.SetIntField("Mqtc", *(int32_t*)(v1 + 0x84f0));
        can59::abi::dataHandler.SetIntField("StopFdj", *(int32_t*)(v1 + 0x84f4));
        can59::abi::dataHandler.SetIntField("YbFunc", *(int32_t*)(v1 + 0x84f8));
        can59::abi::dataHandler.SetIntField("DoorOpt", *(int32_t*)(v1 + 0x84fc));
        can59::abi::dataHandler.SetIntField("Xlxg", *(int32_t*)(v1 + 0x8500));
        can59::abi::dataHandler.SetIntField("Zdzc", *(int32_t*)(v1 + 0x8504));
        can59::abi::dataHandler.SetIntField("Sdzxdd", *(int32_t*)(v1 + 0x8508));
        *(unsigned int*)(v1 + 0x84bc) = 0;
    }
    return;
}
// 0xdaa4c (Lcom/lgb/canmodule/CanDataInfo$PeugLogConfig;)V
extern "C" void BZGetLogCfg([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugLogConfig"))) {
        can59::abi::dataHandler.SetIntField("fgWarn", *(int32_t*)(v1 + 0x8648));
        can59::abi::dataHandler.SetIntField("fgFunc", *(int32_t*)(v1 + 0x864c));
        can59::abi::dataHandler.SetIntField("fgCheck", *(int32_t*)(v1 + 0x8650));
        return;
    }
    return;
}
// 0xdaab0 (Lcom/lgb/canmodule/CanDataInfo$PeugAdt;)V
extern "C" void BZGetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jobject arg0) {
    return;
}
// 0xdab38 (Lcom/lgb/canmodule/CanDataInfo$C4LMemTab;)V
extern "C" void BZGetMemTab([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04))) &&
         (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af04)) + 0x857c))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "C4LMemTab"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x8578));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x857c));
        can59::abi::dataHandler.SetIntField("fgTabAvalid", *(int32_t*)(v1 + 0x8580));
        can59::abi::dataHandler.SetIntArrayField("fgDatAvalid", (int32_t*)(v1 + 0x8584), 5);
        can59::abi::dataHandler.SetIntArrayField("ubData", (int32_t*)(v1 + 0x8598), 5);
        *(unsigned int*)(v1 + 0x8578) = 0;
    }
    return;
}
