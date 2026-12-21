// Common JNI readers reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/CoreJniGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/CCan.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" unsigned char ftsetting[];
extern "C" int __android_log_print(int, const char*, const char*, ...);
// 0xccfcc (Lcom/lgb/canmodule/CanDataInfo$CAN_VerInfo;)V
extern "C" void GetVersion([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (!v1) {
        __android_log_print(6, "[lgb]CanNative", "jni, GetVersion pCan = NULL");
        return;
    }
    if ((((int32_t*)v1)[0xd4]) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_VerInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[0xd3]);
        can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0xd4]);
        can59::abi::dataHandler.SetByteArrayField("VerData", 0x46, &((char*)v1)[0x354],
                                                  strlen(&((char*)v1)[0x354]));
        ((unsigned int*)v1)[0xd3] = 0;
    }
    return;
}
// 0xcd074 (Lcom/lgb/canmodule/CanDataInfo$CAN_FactoryVerInfo;)V
extern "C" void GetFactoryVersion([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (((v1) && (((int32_t*)v1)[0xe8])) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_FactoryVerInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[0xe7]);
        can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0xe8]);
        can59::abi::dataHandler.SetByteArrayField("szCanVer", 0x32, &((char*)v1)[0x3a4],
                                                  strlen(&((char*)v1)[0x3a4]));
        ((unsigned int*)v1)[0xe7] = 0;
    }
    return;
}
// 0xcd100 (Lcom/lgb/canmodule/CanDataInfo$CAN_FactoryVerInfo;)V
extern "C" void GetFactoryVersion2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (((v1) && (((int32_t*)v1)[0xf7])) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_FactoryVerInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[0xf6]);
        can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0xf7]);
        can59::abi::dataHandler.SetByteArrayField("szCanVer", 0x32, &((char*)v1)[0x3e0],
                                                  strlen(&((char*)v1)[0x3e0]));
        ((unsigned int*)v1)[0xf6] = 0;
    }
    return;
}
// 0xcd18c (Lcom/lgb/canmodule/CanDataInfo$CAN_ACInfo;)V
extern "C" void GetACInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jobject arg0) {
    void* v1;

    int32_t v3;

    v1 = Can.GetCanInfo();
    if (!v1) {
        __android_log_print(6, "[lgb]CanNative", "jni, getACData pCan = NULL");
        return;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_ACInfo"))
        return;
    v3 = ((int32_t*)v1)[0x76];
    can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[0x61]);
    if (!v3)
        v3 = 7;
    can59::abi::dataHandler.SetIntField("PWR", ((int32_t*)v1)[0x62]);
    can59::abi::dataHandler.SetIntField("fgAC", ((int32_t*)v1)[99]);
    can59::abi::dataHandler.SetIntField("fgInnerLoop", ((int32_t*)v1)[100]);
    can59::abi::dataHandler.SetIntField("fgAQS", ((int32_t*)v1)[0x65]);
    can59::abi::dataHandler.SetIntField("nAutoLight", ((int32_t*)v1)[0x66]);
    can59::abi::dataHandler.SetIntField("fgDual", ((int32_t*)v1)[0x67]);
    can59::abi::dataHandler.SetIntField("fgMaxFornt", ((int32_t*)v1)[0x68]);
    can59::abi::dataHandler.SetIntField("fgRearLight", ((int32_t*)v1)[0x69]);
    can59::abi::dataHandler.SetIntField("fgRearLock", ((int32_t*)v1)[0x6a]);
    can59::abi::dataHandler.SetIntField("fgACMax", ((int32_t*)v1)[0x6b]);
    can59::abi::dataHandler.SetIntField("fgDFBL", ((int32_t*)v1)[0x6c]);
    can59::abi::dataHandler.SetIntField("fgEco", ((int32_t*)v1)[0x6d]);
    can59::abi::dataHandler.SetIntField("fgAMB", ((int32_t*)v1)[0x6e]);
    can59::abi::dataHandler.SetIntField("fgForeWindMode", ((int32_t*)v1)[0x6f]);
    can59::abi::dataHandler.SetIntField("fgUpWind", ((int32_t*)v1)[0x72]);
    can59::abi::dataHandler.SetIntField("fgParallelWind", ((int32_t*)v1)[0x73]);
    can59::abi::dataHandler.SetIntField("fgDownWind", ((int32_t*)v1)[0x74]);
    can59::abi::dataHandler.SetIntField("nWindValue", ((int32_t*)v1)[0x75]);
    can59::abi::dataHandler.SetIntField("nWindMax", v3);
    can59::abi::dataHandler.SetIntField("nLtChairHot", ((int32_t*)v1)[0x79]);
    can59::abi::dataHandler.SetIntField("nRtChairHot", ((int32_t*)v1)[0x7a]);
    can59::abi::dataHandler.SetIntField("fgAutoAC", ((int32_t*)v1)[0x83]);
    can59::abi::dataHandler.SetIntField("fgSsd", ((int32_t*)v1)[0x84]);
    can59::abi::dataHandler.SetIntField("nWindAutoLevel", ((int32_t*)v1)[0x85]);
    can59::abi::dataHandler.SetIntField("fgLoopDisable", ((int32_t*)v1)[0x86]);
    can59::abi::dataHandler.SetIntField("fgAutoWind", ((int32_t*)v1)[0x87]);
    can59::abi::dataHandler.SetIntField("fgPTC", ((int32_t*)v1)[0x88]);
    can59::abi::dataHandler.SetIntField("nInTemp", ((int32_t*)v1)[0x89]);
    can59::abi::dataHandler.SetIntField("fgAcErr1", ((int32_t*)v1)[0x8a]);
    can59::abi::dataHandler.SetIntField("fgAcErr2", ((int32_t*)v1)[0x8b]);
    can59::abi::dataHandler.SetIntField("fgAcErr3", ((int32_t*)v1)[0x8c]);
    can59::abi::dataHandler.SetIntField("fgAcErr4", ((int32_t*)v1)[0x8d]);
    can59::abi::dataHandler.SetIntField("fgAcErr5", ((int32_t*)v1)[0x8e]);
    can59::abi::dataHandler.SetIntField("fgRac", ((int32_t*)v1)[0x8f]);
    can59::abi::dataHandler.SetIntField("nRearTemp", ((int32_t*)v1)[0x90]);
    can59::abi::dataHandler.SetIntField("fgHeat", ((int32_t*)v1)[0x93]);
    can59::abi::dataHandler.SetIntField("nEnergy", ((int32_t*)v1)[0x94]);
    can59::abi::dataHandler.SetIntField("bUpWindFlgR", ((int32_t*)v1)[0x96]);
    can59::abi::dataHandler.SetIntField("bParallelWindFlgR", ((int32_t*)v1)[0x97]);
    can59::abi::dataHandler.SetIntField("bDownWindFlgR", ((int32_t*)v1)[0x98]);
    can59::abi::dataHandler.SetIntField("bDaulAc", ((int32_t*)v1)[0x99]);
    can59::abi::dataHandler.SetIntField("fgIon", ((int32_t*)v1)[0x9a]);
    if (GetACTempSwap() != 1) {
        can59::abi::dataHandler.SetIntField("nLeftTemp", ((int32_t*)v1)[0x77]);
        can59::abi::dataHandler.SetIntField("nRightTemp", ((int32_t*)v1)[0x78]);
        can59::abi::dataHandler.SetStringCharField("szLtTemp", &((char*)v1)[0x1fc]);
        v3 = 0x204;
    } else {
        can59::abi::dataHandler.SetIntField("nLeftTemp", ((int32_t*)v1)[0x78]);
        can59::abi::dataHandler.SetIntField("nRightTemp", ((int32_t*)v1)[0x77]);
        can59::abi::dataHandler.SetStringCharField("szLtTemp", &((char*)v1)[0x204]);
        v3 = 0x1fc;
    }
    can59::abi::dataHandler.SetStringCharField("szRtTemp", &((char*)v1)[v3]);
    can59::abi::dataHandler.SetStringCharField("szRearTemp", &((char*)v1)[0x244]);
    can59::abi::dataHandler.SetIntField("fgAutoMode", ((int32_t*)v1)[0x95]);
    can59::abi::dataHandler.SetIntField("nLtChairWind", ((int32_t*)v1)[0x9b]);
    can59::abi::dataHandler.SetIntField("nRtChairWind", ((int32_t*)v1)[0x9c]);
    can59::abi::dataHandler.SetIntField("fgWheelHot", ((int32_t*)v1)[0x9d]);
    can59::abi::dataHandler.SetIntField("fgForeWindModeR", ((int32_t*)v1)[0x9e]);
    can59::abi::dataHandler.SetIntField("nWindValueR", ((int32_t*)v1)[0x9f]);
    can59::abi::dataHandler.SetIntField("nRearAutoLight", ((int32_t*)v1)[0xa0]);
    can59::abi::dataHandler.SetIntField("nRearWindValue", ((int32_t*)v1)[0xa1]);
    can59::abi::dataHandler.SetIntField("bRearUpWindFlg", ((int32_t*)v1)[0xa2]);
    can59::abi::dataHandler.SetIntField("bRearParallelWindFlg", ((int32_t*)v1)[0xa3]);
    can59::abi::dataHandler.SetIntField("bRearDownWindFlg", ((int32_t*)v1)[0xa4]);
    can59::abi::dataHandler.SetIntField("fgAutoModeR", ((int32_t*)v1)[0xa5]);
    can59::abi::dataHandler.SetIntField("fgAutoWindR", ((int32_t*)v1)[0xa6]);
    can59::abi::dataHandler.SetIntField("bForeWindHotFlg", ((int32_t*)v1)[0xa7]);
    can59::abi::dataHandler.SetIntField("Pm25", ((int32_t*)v1)[0xa8]);
    can59::abi::dataHandler.SetIntField("nRearRtTemp", ((int32_t*)v1)[0xa9]);
    can59::abi::dataHandler.SetStringCharField("szRearRtTemp", &((char*)v1)[0x2a8]);
    can59::abi::dataHandler.SetIntField("fgAutoModeRear", ((int32_t*)v1)[0xac]);
    can59::abi::dataHandler.SetIntField("fgAutoWindRear", ((int32_t*)v1)[0xad]);
    can59::abi::dataHandler.SetIntField("nRearLtChairHot", ((int32_t*)v1)[0xae]);
    can59::abi::dataHandler.SetIntField("nRearRtChairHot", ((int32_t*)v1)[0xaf]);
    can59::abi::dataHandler.SetIntField("nRearLtChairWind", ((int32_t*)v1)[0xb0]);
    can59::abi::dataHandler.SetIntField("nRearRtChairWind", ((int32_t*)v1)[0xb1]);
    can59::abi::dataHandler.SetIntField("fgSync", ((int32_t*)v1)[0xb2]);
    can59::abi::dataHandler.SetIntField("bRearParallelWindFlgR", ((int32_t*)v1)[0xb3]);
    can59::abi::dataHandler.SetIntField("bRearDownWindFlgR", ((int32_t*)v1)[0xb4]);
    can59::abi::dataHandler.SetIntField("fgAutoModeRearR", ((int32_t*)v1)[0xb5]);
    can59::abi::dataHandler.SetIntField("bRearDAULFlg", ((int32_t*)v1)[0xb6]);
    ((unsigned int*)v1)[0x61] = 0;
    return;
}
// 0xcd7cc (Lcom/lgb/canmodule/CanDataInfo$CAN_DoorInfo;)V
extern "C" void GetDoorInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (!v1) {
        __android_log_print(6, "[lgb]CanNative", "jni, GetDoorInfo pCan = NULL");
        return;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_DoorInfo"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)((uint8_t*)v1)[0x438]);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)((uint8_t*)v1)[0x439]);
    can59::abi::dataHandler.SetIntField("LFOpen", (uint32_t)((uint8_t*)v1)[0x43a]);
    can59::abi::dataHandler.SetIntField("RFOpen", (uint32_t)((uint8_t*)v1)[0x43b]);
    can59::abi::dataHandler.SetIntField("LROpen", (uint32_t)((uint8_t*)v1)[0x43c]);
    can59::abi::dataHandler.SetIntField("RROpen", (uint32_t)((uint8_t*)v1)[0x43d]);
    can59::abi::dataHandler.SetIntField("RearOpen", (uint32_t)((uint8_t*)v1)[0x43e]);
    can59::abi::dataHandler.SetIntField("HeadOpen", (uint32_t)((uint8_t*)v1)[0x43f]);
    ((char*)v1)[0x438] = 0;
    return;
}
// 0xcd8bc (Lcom/lgb/canmodule/CanDataInfo$CAN_EpsInfo;)V
extern "C" void GetEpsInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (!v1) {
        __android_log_print(6, "[lgb]CanNative", "jni, GetEpsInfo pCan = NULL");
        return;
    }
    if (!can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_EpsInfo"))
        return;
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)((uint8_t*)v1)[0x440]);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)((uint8_t*)v1)[0x441]);
    can59::abi::dataHandler.SetIntField("Eps", ((int16_t*)v1)[0x221]);
    ((char*)v1)[0x440] = 0;
    return;
}
// 0xcd950 (Lcom/lgb/canmodule/CanDataInfo$CAN_RadarInfo;Lcom/lgb/canmodule/CanDataInfo$CAN_RadarInfo;)V
extern "C" void GetRadarInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (!v1) {
        __android_log_print(6, "[lgb]CanNative", "jni, GetRadarInfo pCan = NULL");
        return;
    }
    if ((!((int32_t*)v1)[0xb7]) && (!((int32_t*)v1)[0xbe]))
        return;
    can59::abi::dataHandler.SetEnv(env);
    if (!can59::abi::dataHandler.FindDataClass("CAN_RadarInfo"))
        return;
    if (((int32_t*)v1)[0xb7]) {
        can59::abi::dataHandler.SetObj(arg0);
        ((unsigned int*)v1)[0xb7] = 0;
        can59::abi::dataHandler.SetIntField("Update", 1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0xb8]);
        can59::abi::dataHandler.SetIntField("nLeftDis", ((int32_t*)v1)[0xb9]);
        can59::abi::dataHandler.SetIntField("nMidLtDis", ((int32_t*)v1)[0xba]);
        can59::abi::dataHandler.SetIntField("nMidRtDis", ((int32_t*)v1)[0xbb]);
        can59::abi::dataHandler.SetIntField("nRightDis", ((int32_t*)v1)[0xbc]);
        can59::abi::dataHandler.SetIntField("dwTick", ((int32_t*)v1)[0xbd]);
    }
    if (!((int32_t*)v1)[0xbe])
        return;
    can59::abi::dataHandler.SetObj(arg1);
    ((unsigned int*)v1)[0xbe] = 0;
    can59::abi::dataHandler.SetIntField("Update", 1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0xbf]);
    can59::abi::dataHandler.SetIntField("nLeftDis", ((int32_t*)v1)[0xc0]);
    can59::abi::dataHandler.SetIntField("nMidLtDis", ((int32_t*)v1)[0xc1]);
    can59::abi::dataHandler.SetIntField("nMidRtDis", ((int32_t*)v1)[0xc2]);
    can59::abi::dataHandler.SetIntField("nRightDis", ((int32_t*)v1)[0xc3]);
    can59::abi::dataHandler.SetIntField("dwTick", ((int32_t*)v1)[0xc4]);
    return;
}
// 0xcdaf8 (Lcom/lgb/canmodule/CanDataInfo$CanSeatBelt;)V
extern "C" void GetSeatBelt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (!v1)
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "CanSeatBelt");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)((uint8_t*)v1)[0x460]);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)((uint8_t*)v1)[0x461]);
    can59::abi::dataHandler.SetIntField("LtUnClose", (uint32_t)((uint8_t*)v1)[0x462]);
    can59::abi::dataHandler.SetIntField("RtUnClose", (uint32_t)((uint8_t*)v1)[0x463]);
    ((char*)v1)[0x460] = 0;
    return;
}
// 0xcdb8c ()Z
extern "C" jboolean IsHaveEps([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    uint8_t v1;
    void* v2;

    v2 = Can.GetCanInfo();
    v1 = 0;
    if (v2)
        v1 = ((uint8_t*)v2)[0x42c];
    return v1;
}
// 0xcdba4 ()Z
extern "C" jboolean IsHaveForeRadar([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    uint8_t v1;
    void* v2;

    v2 = Can.GetCanInfo();
    v1 = 0;
    if (v2)
        v1 = ((uint8_t*)v2)[0x420];
    return v1;
}
// 0xcdbbc ()Z
extern "C" jboolean IsHaveRadar([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    uint8_t v1;
    void* v2;

    v2 = Can.GetCanInfo();
    v1 = 0;
    if (v2)
        v1 = ((uint8_t*)v2)[0x424];
    return v1;
}
// 0xcdbd4 ()Z
extern "C" jboolean IsHaveLrRadar([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    uint8_t v1;
    void* v2;

    v2 = Can.GetCanInfo();
    v1 = 0;
    if (v2) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)))
            return (uint8_t)GetCans(0x4b);
        v1 = ((uint8_t*)v2)[0x434];
    }
    return v1;
}
// 0xcdc04 ()I
extern "C" jint GetRadarUpdateSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    void* param0;
    uint32_t v1;

    param0 = Can.GetCanInfo();
    v1 = 0;
    if (param0) {
        v1 = static_cast<CCan*>(param0)->GetRadarUpdateSta();
        static_cast<CCan*>(param0)->ResetRadarUpdateSta();
    }
    return v1;
}
// 0xcdc2c (Lcom/lgb/canmodule/CanDataInfo$CAN_OutTmp;)V
extern "C" void GetOutTemp([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (((v1) && (((int32_t*)v1)[0x115])) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_OutTmp"))) {
        can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[0x114]);
        can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0x115]);
        can59::abi::dataHandler.SetIntField("Val", ((int32_t*)v1)[0x116]);
        can59::abi::dataHandler.SetIntField("DW", ((int32_t*)v1)[0x117]);
        ((unsigned int*)v1)[0x114] = 0;
    }
    return;
}
// 0xcdcbc (Lcom/lgb/canmodule/CanDataInfo$CAN_Speed;)V
extern "C" void GetSpeed([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    v1 = reinterpret_cast<int32_t*>(Can.GetCanInfo());
    if (((v1) && (reinterpret_cast<CCan*>(v1)->QuerySpeed(), v1[2])) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_Speed"))) {
        can59::abi::dataHandler.SetIntField("Update", v1[1]);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[2]);
        can59::abi::dataHandler.SetIntField("DW", v1[3]);
        can59::abi::dataHandler.SetIntField("Speed", v1[4]);
        v1[1] = 0;
    }
    return;
}
// 0xc8308 None
bool GetACTempSwap() {
    return *(int32_t*)(reinterpret_cast<uintptr_t>(ftsetting) + 0x72c) == 1;
}
