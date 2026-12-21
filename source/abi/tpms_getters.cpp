// TPMS JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/TpmsGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
static_assert(sizeof(void*) == 4);
// 0xd0a80 (Lcom/lgb/canmodule/CanDataInfo$ToyotaTpmsInfo;)V
extern "C" void ToyotaGetTpms(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))) {
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260));
        if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260))) ||
            (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4)),
             reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4)))) {
            v1 += 0xfc0;
            goto label_d0ab6;
        }
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8));
        if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8))) &&
            (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)),
             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394))))
            return;
    }
    v1 += 4000;
label_d0ab6:
    if ((*(int32_t*)(v1 + 0x10)) &&
        (can59::abi::dataHandler.InitDataClass(env, destination, "ToyotaTpmsInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xc));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10));
        can59::abi::dataHandler.SetIntField("fgAvalid", *(int32_t*)(v1 + 0x14));
        can59::abi::dataHandler.SetIntField("fgShowWarn", *(int32_t*)(v1 + 0x18));
        can59::abi::dataHandler.SetIntField("fgShowBT", *(int32_t*)(v1 + 0x1c));
        can59::abi::dataHandler.SetIntField("DW", *(int32_t*)(v1 + 0x20));
        can59::abi::dataHandler.SetIntField("fgShowOneCar", *(int32_t*)(v1 + 0x24));
        can59::abi::dataHandler.SetIntField("LFVal", *(int32_t*)(v1 + 0x28));
        can59::abi::dataHandler.SetIntField("RFVal", *(int32_t*)(v1 + 0x2c));
        can59::abi::dataHandler.SetIntField("LRVal", *(int32_t*)(v1 + 0x30));
        can59::abi::dataHandler.SetIntField("RRVal", *(int32_t*)(v1 + 0x34));
        can59::abi::dataHandler.SetIntField("BTVal", *(int32_t*)(v1 + 0x38));
        *(int32_t*)(v1 + 0xc) = 0;
    }
    return;
}
// 0xd3024 (Lcom/lgb/canmodule/CanDataInfo$GM_TPMS;)V
extern "C" void GMGetTPMS(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x1160))) &&
        (can59::abi::dataHandler.InitDataClass(env, destination, "GM_TPMS"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x115c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1160));
        can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0x1164), 5);
        can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0x1178), 5);
        *(int32_t*)(v1 + 0x115c) = 0;
    }
    return;
}
// 0xd7284 (Lcom/lgb/canmodule/CanDataInfo$MG_GS_TPMS;)V
extern "C" void MGGSGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aed8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aed8)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "MG_GS_TPMS");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf64));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf65));
    can59::abi::dataHandler.SetIntArrayField("Sta", (int32_t*)(v1 + 0xf68), 4);
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf78), 4);
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0xf88), 4);
    can59::abi::dataHandler.SetIntField("Dw", (uint32_t) * (uint8_t*)(v1 + 0xf98));
    *(char*)(v1 + 0xf64) = 0;
    return;
}
// 0xd7968 (Lcom/lgb/canmodule/CanDataInfo$JAC_PMS_DATA;)V
extern "C" void JACRefineGetTpms(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aedc));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aedc))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb0))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb0)) + 0xf20);
            goto label_d798e;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b034));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b034)))
            return;
    }
    v1 = (int32_t*)(v2 + 0xf18);
label_d798e:
    can59::abi::dataHandler.InitDataClass(env, destination, "JAC_PMS_DATA");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("FLTemp", v1[2]);
    can59::abi::dataHandler.SetIntField("FRTemp", v1[3]);
    can59::abi::dataHandler.SetIntField("RLTemp", v1[4]);
    can59::abi::dataHandler.SetIntField("RRTemp", v1[5]);
    can59::abi::dataHandler.SetIntField("FLPress", v1[6]);
    can59::abi::dataHandler.SetIntField("FRPress", v1[7]);
    can59::abi::dataHandler.SetIntField("RLPress", v1[8]);
    can59::abi::dataHandler.SetIntField("RRPress", v1[9]);
    *v1 = 0;
    return;
}
// 0xdb8b8 (Lcom/lgb/canmodule/CanDataInfo$KadjarTpmsInfo;)V
extern "C" void KadjarGetCarTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af1c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af1c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "KadjarTpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf60));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf61));
    can59::abi::dataHandler.SetIntField("Ts", (uint32_t) * (uint8_t*)(v1 + 0xf62));
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf64), 4);
    *(char*)(v1 + 0xf60) = 0;
    return;
}
// 0xdd95c (Lcom/lgb/canmodule/CanDataInfo$ZtTPMSData;)V
extern "C" void ZotyeGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af38));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af38)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "ZtTPMSData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0xf20), 4);
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf30), 4);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0xdd9d8 (Lcom/lgb/canmodule/CanDataInfo$ZtTPMSWarn;)V
extern "C" void ZotyeGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af38));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af38)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "ZtTPMSWarn");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf40));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf44));
    can59::abi::dataHandler.SetIntField("SysInvalid", *(int32_t*)(v1 + 0xf48));
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0xf4c), 4);
    *(unsigned int*)(v1 + 0xf40) = 0;
    return;
}
// 0xdfc68 (Lcom/lgb/canmodule/CanDataInfo$JAC_TPMS_WARN;)V
extern "C" void JacGetTpmsrSta(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aedc));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aedc))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b034)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b034))))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "JAC_TPMS_WARN");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf40));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf44));
    can59::abi::dataHandler.SetIntField("FLState", *(int32_t*)(v1 + 0xf48));
    can59::abi::dataHandler.SetIntField("FRState", *(int32_t*)(v1 + 0xf4c));
    can59::abi::dataHandler.SetIntField("RLState", *(int32_t*)(v1 + 0xf50));
    can59::abi::dataHandler.SetIntField("RRState", *(int32_t*)(v1 + 0xf54));
    *(int32_t*)(v1 + 0xf40) = 0;
    return;
}
// 0xe2ca8 (Lcom/lgb/canmodule/CanDataInfo$GolfTpmsData;)V
extern "C" void TeramontGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "GolfTpmsData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1464));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1468));
    can59::abi::dataHandler.SetIntArrayField("RefVal", (int32_t*)(v1 + 0x146c), 4);
    can59::abi::dataHandler.SetIntArrayField("RealVal", (int32_t*)(v1 + 0x147c), 4);
    can59::abi::dataHandler.SetIntField("Dw", *(int32_t*)(v1 + 0x148c));
    *(int32_t*)(v1 + 0x1464) = 0;
    return;
}
// 0xe2d40 (Lcom/lgb/canmodule/CanDataInfo$GolfTpmsWarn;)V
extern "C" void TeramontGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "GolfTpmsWarn");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1490));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1494));
    can59::abi::dataHandler.SetIntField("FlSta", *(int32_t*)(v1 + 0x1498));
    can59::abi::dataHandler.SetIntField("FrSta", *(int32_t*)(v1 + 0x149c));
    can59::abi::dataHandler.SetIntField("RlSta", *(int32_t*)(v1 + 0x14a0));
    can59::abi::dataHandler.SetIntField("RrSta", *(int32_t*)(v1 + 0x14a4));
    can59::abi::dataHandler.SetIntField("WarnType", *(int32_t*)(v1 + 0x14a8));
    *(int32_t*)(v1 + 0x1490) = 0;
    return;
}
// 0xe3ac8 (Lcom/lgb/canmodule/CanDataInfo$ZtX5TPMSData;)V
extern "C" void ZtDmX5GetTpms(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af38));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af38)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af38)) + 0x1000);
    can59::abi::dataHandler.InitDataClass(env, destination, "ZtX5TPMSData");
    can59::abi::dataHandler.SetIntField("FlUpdate", *(int32_t*)(v1 + 0xf5c));
    can59::abi::dataHandler.SetIntField("FlUpdateOnce", *(int32_t*)(v1 + 0xf60));
    can59::abi::dataHandler.SetIntField("FlVal", *(int32_t*)(v1 + 0xf64));
    can59::abi::dataHandler.SetIntField("FlTemp", *(int32_t*)(v1 + 0xf68));
    can59::abi::dataHandler.SetIntField("FlSysWarn", *(int32_t*)(v1 + 0xf6c));
    can59::abi::dataHandler.SetIntField("FlMsgWarn", *(int32_t*)(v1 + 0xf70));
    can59::abi::dataHandler.SetIntField("FlSysChk", *(int32_t*)(v1 + 0xf74));
    can59::abi::dataHandler.SetIntField("FlTpmsLed", *(int32_t*)(v1 + 0xf78));
    can59::abi::dataHandler.SetIntField("FlBatLow", *(int32_t*)(v1 + 0xf7c));
    can59::abi::dataHandler.SetIntField("FlHigTemp", *(int32_t*)(v1 + 0xf80));
    can59::abi::dataHandler.SetIntField("FlHigTempM", *(int32_t*)(v1 + 0xf84));
    can59::abi::dataHandler.SetIntField("FlBarLow", *(int32_t*)(v1 + 0xf88));
    can59::abi::dataHandler.SetIntField("FlBarHigh", *(int32_t*)(v1 + 0xf8c));
    can59::abi::dataHandler.SetIntField("FlSlowLeak", *(int32_t*)(v1 + 0xf90));
    can59::abi::dataHandler.SetIntField("FlFastLeak", *(int32_t*)(v1 + 0xf94));
    *(unsigned int*)(v1 + 0xf5c) = 0;
    can59::abi::dataHandler.SetIntField("FrUpdate", *(int32_t*)(v1 + 0xf98));
    can59::abi::dataHandler.SetIntField("FrUpdateOnce", *(int32_t*)(v1 + 0xf9c));
    can59::abi::dataHandler.SetIntField("FrVal", *(int32_t*)(v1 + 4000));
    can59::abi::dataHandler.SetIntField("FrTemp", *(int32_t*)(v1 + 0xfa4));
    can59::abi::dataHandler.SetIntField("FrSysWarn", *(int32_t*)(v1 + 0xfa8));
    can59::abi::dataHandler.SetIntField("FrMsgWarn", *(int32_t*)(v1 + 0xfac));
    can59::abi::dataHandler.SetIntField("FrSysChk", *(int32_t*)(v1 + 0xfb0));
    can59::abi::dataHandler.SetIntField("FrTpmsLed", *(int32_t*)(v1 + 0xfb4));
    can59::abi::dataHandler.SetIntField("FrBatLow", *(int32_t*)(v1 + 0xfb8));
    can59::abi::dataHandler.SetIntField("FrHigTemp", *(int32_t*)(v1 + 0xfbc));
    can59::abi::dataHandler.SetIntField("FrHigTempM", *(int32_t*)(v1 + 0xfc0));
    can59::abi::dataHandler.SetIntField("FrBarLow", *(int32_t*)(v1 + 0xfc4));
    can59::abi::dataHandler.SetIntField("FrBarHigh", *(int32_t*)(v1 + 0xfc8));
    can59::abi::dataHandler.SetIntField("FrSlowLeak", *(int32_t*)(v1 + 0xfcc));
    can59::abi::dataHandler.SetIntField("FrFastLeak", *(int32_t*)(v1 + 0xfd0));
    *(unsigned int*)(v1 + 0xf98) = 0;
    can59::abi::dataHandler.SetIntField("RlUpdate", *(int32_t*)(v1 + 0xfd4));
    can59::abi::dataHandler.SetIntField("RlUpdateOnce", *(int32_t*)(v1 + 0xfd8));
    can59::abi::dataHandler.SetIntField("RlVal", *(int32_t*)(v1 + 0xfdc));
    can59::abi::dataHandler.SetIntField("RlTemp", *(int32_t*)(v1 + 0xfe0));
    can59::abi::dataHandler.SetIntField("RlSysWarn", *(int32_t*)(v1 + 0xfe4));
    can59::abi::dataHandler.SetIntField("RlMsgWarn", *(int32_t*)(v1 + 0xfe8));
    can59::abi::dataHandler.SetIntField("RlSysChk", *(int32_t*)(v1 + 0xfec));
    can59::abi::dataHandler.SetIntField("RlTpmsLed", *(int32_t*)(v1 + 0xff0));
    can59::abi::dataHandler.SetIntField("RlBatLow", *(int32_t*)(v1 + 0xff4));
    can59::abi::dataHandler.SetIntField("RlHigTemp", *(int32_t*)(v1 + 0xff8));
    can59::abi::dataHandler.SetIntField("RlHigTempM", *(int32_t*)(v1 + 0xffc));
    can59::abi::dataHandler.SetIntField("RlBarLow", *v2);
    can59::abi::dataHandler.SetIntField("RlBarHigh", *(int32_t*)(v1 + 0x1004));
    can59::abi::dataHandler.SetIntField("RlSlowLeak", *(int32_t*)(v1 + 0x1008));
    can59::abi::dataHandler.SetIntField("RlFastLeak", *(int32_t*)(v1 + 0x100c));
    *(unsigned int*)(v1 + 0xfd4) = 0;
    can59::abi::dataHandler.SetIntField("RrUpdate", *(int32_t*)(v1 + 0x1010));
    can59::abi::dataHandler.SetIntField("RrUpdateOnce", *(int32_t*)(v1 + 0x1014));
    can59::abi::dataHandler.SetIntField("RrVal", *(int32_t*)(v1 + 0x1018));
    can59::abi::dataHandler.SetIntField("RrTemp", *(int32_t*)(v1 + 0x101c));
    can59::abi::dataHandler.SetIntField("RrSysWarn", *(int32_t*)(v1 + 0x1020));
    can59::abi::dataHandler.SetIntField("RrMsgWarn", *(int32_t*)(v1 + 0x1024));
    can59::abi::dataHandler.SetIntField("RrSysChk", *(int32_t*)(v1 + 0x1028));
    can59::abi::dataHandler.SetIntField("RrTpmsLed", *(int32_t*)(v1 + 0x102c));
    can59::abi::dataHandler.SetIntField("RrBatLow", *(int32_t*)(v1 + 0x1030));
    can59::abi::dataHandler.SetIntField("RrHigTemp", *(int32_t*)(v1 + 0x1034));
    can59::abi::dataHandler.SetIntField("RrHigTempM", *(int32_t*)(v1 + 0x1038));
    can59::abi::dataHandler.SetIntField("RrBarLow", *(int32_t*)(v1 + 0x103c));
    can59::abi::dataHandler.SetIntField("RrBarHigh", *(int32_t*)(v1 + 0x1040));
    can59::abi::dataHandler.SetIntField("RrSlowLeak", *(int32_t*)(v1 + 0x1044));
    can59::abi::dataHandler.SetIntField("RrFastLeak", *(int32_t*)(v1 + 0x1048));
    *(unsigned int*)(v1 + 0x1010) = 0;
    return;
}
// 0xe4828 (Lcom/lgb/canmodule/CanDataInfo$JAC_TPMS_WARN_WC;)V
extern "C" void JacRefineWcGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb0));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb0)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "JAC_TPMS_WARN_WC");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf48));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf4c));
    can59::abi::dataHandler.SetIntArrayField("SysWarn", (int32_t*)(v1 + 0xf50), 3);
    can59::abi::dataHandler.SetIntArrayField("FLWarm", (int32_t*)(v1 + 0xf5c), 8);
    can59::abi::dataHandler.SetIntArrayField("FRWarm", (int32_t*)(v1 + 0xf7c), 8);
    can59::abi::dataHandler.SetIntArrayField("RLWarm", (int32_t*)(v1 + 0xf9c), 8);
    can59::abi::dataHandler.SetIntArrayField("RRWarm", (int32_t*)(v1 + 0xfbc), 8);
    *(unsigned int*)(v1 + 0xf48) = 0;
    return;
}
// 0xe725c (Lcom/lgb/canmodule/CanDataInfo$CadillacTpms;)V
extern "C" void CadillacWithCDGetTpms(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc8)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "CadillacTpms");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf24));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf25));
    can59::abi::dataHandler.SetIntField("Vaild", (uint32_t) * (uint8_t*)(v1 + 0xf26));
    can59::abi::dataHandler.SetIntField("Sta", (uint32_t) * (uint8_t*)(v1 + 0xf27));
    can59::abi::dataHandler.SetIntField("Spare", (uint32_t) * (uint8_t*)(v1 + 0xf28));
    can59::abi::dataHandler.SetIntField("Dw", (uint32_t) * (uint8_t*)(v1 + 0xf29));
    can59::abi::dataHandler.SetIntField("DispMode", (uint32_t) * (uint8_t*)(v1 + 0xf2a));
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf2c), 5);
    *(char*)(v1 + 0xf24) = 0;
    return;
}
// 0xea488 (Lcom/lgb/canmodule/CanDataInfo$HanT_Tpms_Warn;)V
extern "C" void HanTOdGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aff8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aff8)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "HanT_Tpms_Warn");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf40));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf44));
    can59::abi::dataHandler.SetIntArrayField("FLWarn", (int32_t*)(v1 + 0xf48), 3);
    can59::abi::dataHandler.SetIntArrayField("FRWarn", (int32_t*)(v1 + 0xf54), 3);
    can59::abi::dataHandler.SetIntArrayField("RLWarn", (int32_t*)(v1 + 0xf60), 3);
    can59::abi::dataHandler.SetIntArrayField("RRWarn", (int32_t*)(v1 + 0xf6c), 3);
    can59::abi::dataHandler.SetIntField("SystemVaild", *(int32_t*)(v1 + 0xf78));
    *(unsigned int*)(v1 + 0xf40) = 0;
    return;
}
// 0xea6b0 (Lcom/lgb/canmodule/CanDataInfo$CHANA_TPMS_DATA;)V
extern "C" void ChanAGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af4c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af4c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af4c)) + 0x12e0);
    can59::abi::dataHandler.InitDataClass(env, destination, "CHANA_TPMS_DATA");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x12e4));
    can59::abi::dataHandler.SetIntField("FLTemp", *(int32_t*)(v1 + 0x12e8));
    can59::abi::dataHandler.SetIntField("FRTemp", *(int32_t*)(v1 + 0x12ec));
    can59::abi::dataHandler.SetIntField("RLTemp", *(int32_t*)(v1 + 0x12f0));
    can59::abi::dataHandler.SetIntField("RRTemp", *(int32_t*)(v1 + 0x12f4));
    can59::abi::dataHandler.SetIntField("FLPress", *(int32_t*)(v1 + 0x12f8));
    can59::abi::dataHandler.SetIntField("FRPress", *(int32_t*)(v1 + 0x12fc));
    can59::abi::dataHandler.SetIntField("RLPress", *(int32_t*)(v1 + 0x1300));
    can59::abi::dataHandler.SetIntField("RRPress", *(int32_t*)(v1 + 0x1304));
    *v2 = 0;
    return;
}
// 0xec194 (Lcom/lgb/canmodule/CanDataInfo$GolfWcDirectTpms;)V
extern "C" void GolfWcGetDirectTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "GolfWcDirectTpms");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x13a4));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x13a5));
    can59::abi::dataHandler.SetIntField("DW", (uint32_t) * (uint8_t*)(v1 + 0x13a6));
    can59::abi::dataHandler.SetIntField("FlSta", (uint32_t) * (uint8_t*)(v1 + 0x13a7));
    can59::abi::dataHandler.SetIntField("FrSta", (uint32_t) * (uint8_t*)(v1 + 0x13a8));
    can59::abi::dataHandler.SetIntField("RlSta", (uint32_t) * (uint8_t*)(v1 + 0x13a9));
    can59::abi::dataHandler.SetIntField("RrSta", (uint32_t) * (uint8_t*)(v1 + 0x13aa));
    can59::abi::dataHandler.SetIntArrayField("CurVal", (int32_t*)(v1 + 0x13ac), 4);
    can59::abi::dataHandler.SetIntArrayField("RefVal", (int32_t*)(v1 + 0x13bc), 4);
    *(char*)(v1 + 0x13a4) = 0;
    return;
}
// 0xedf24 (Lcom/lgb/canmodule/CanDataInfo$ToyotaWcTpmsInfo;)V
extern "C" void ToyotaWcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "ToyotaWcTpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x10c4));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10c8));
    can59::abi::dataHandler.SetIntField("fgAvalid", *(int32_t*)(v1 + 0x10cc));
    can59::abi::dataHandler.SetIntField("fgShowWarn", *(int32_t*)(v1 + 0x10d0));
    can59::abi::dataHandler.SetIntField("LFVal", *(int32_t*)(v1 + 0x10d4));
    can59::abi::dataHandler.SetIntField("RFVal", *(int32_t*)(v1 + 0x10d8));
    can59::abi::dataHandler.SetIntField("LRVal", *(int32_t*)(v1 + 0x10dc));
    can59::abi::dataHandler.SetIntField("RRVal", *(int32_t*)(v1 + 0x10e0));
    can59::abi::dataHandler.SetIntField("BTVal", *(int32_t*)(v1 + 0x10e4));
    can59::abi::dataHandler.SetIntField("TempUpdateOnce", *(int32_t*)(v1 + 0x10e8));
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0x10ec), 5);
    *(unsigned int*)(v1 + 0x10c4) = 0;
    return;
}
// 0xeea5c (Lcom/lgb/canmodule/CanDataInfo$LandWind_Tpms;)V
extern "C" void LoadWindRzcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b028));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b028)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "LandWind_Tpms");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntArrayField("TPMS", (int32_t*)(v1 + 0xf20), 4);
    can59::abi::dataHandler.SetIntArrayField("TEMP", (int32_t*)(v1 + 0xf30), 4);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0xeead8 (Lcom/lgb/canmodule/CanDataInfo$LandWind_TpmsWarn;)V
extern "C" void LoadWindRzcGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b028));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b028)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "LandWind_TpmsWarn");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf40));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf44));
    can59::abi::dataHandler.SetIntArrayField("PreWarn", (int32_t*)(v1 + 0xf48), 2);
    can59::abi::dataHandler.SetIntField("TempWarn", *(int32_t*)(v1 + 0xf50));
    can59::abi::dataHandler.SetIntField("BatWarn", *(int32_t*)(v1 + 0xf54));
    *(unsigned int*)(v1 + 0xf40) = 0;
    return;
}
// 0xf0bc4 (Lcom/lgb/canmodule/CanDataInfo$GmWc_TpmsData;)V
extern "C" void GmWcGetCarTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "GmWc_TpmsData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x11a8));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x11ac));
    can59::abi::dataHandler.SetIntField("Vaild", *(int32_t*)(v1 + 0x11b0));
    can59::abi::dataHandler.SetIntArrayField("Prs", (int32_t*)(v1 + 0x11b4), 5);
    can59::abi::dataHandler.SetIntArrayField("FlWarn", (int32_t*)(v1 + 0x11c8), 3);
    can59::abi::dataHandler.SetIntArrayField("FrWarn", (int32_t*)(v1 + 0x11d4), 3);
    can59::abi::dataHandler.SetIntArrayField("RlWarn", (int32_t*)(v1 + 0x11e0), 3);
    can59::abi::dataHandler.SetIntArrayField("RrWarn", (int32_t*)(v1 + 0x11ec), 3);
    can59::abi::dataHandler.SetIntArrayField("BtWarn", (int32_t*)(v1 + 0x11f8), 3);
    *(unsigned int*)(v1 + 0x11a8) = 0;
    return;
}
// 0xf8074 (Lcom/lgb/canmodule/CanDataInfo$ZtDmX5_TpmsData;)V
extern "C" void ZtDmX5GetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ac));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ac)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "ZtDmX5_TpmsData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf2c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf30));
    can59::abi::dataHandler.SetIntArrayField("Pre", (int32_t*)(v1 + 0xf34), 5);
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0xf48), 5);
    can59::abi::dataHandler.SetIntArrayField("Sta", (int32_t*)(v1 + 0xf5c), 5);
    *(unsigned int*)(v1 + 0xf2c) = 0;
    return;
}
// 0xf85e0 (Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013TpmsData;)V
extern "C" void FordWcMondeo2013GetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                            jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0b8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0b8)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "FordWcMondeo2013TpmsData");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf5c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf5d));
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf60), 4);
    *(char*)(v1 + 0xf5c) = 0;
    return;
}
// 0xf9424 (Lcom/lgb/canmodule/CanDataInfo$PorscheTpmsData;)V
extern "C" void PorscheOdGetCarTpmsSet(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0c8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0c8)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "PorscheTpmsData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x103c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1040));
    can59::abi::dataHandler.SetIntArrayField("RefVal", (int32_t*)(v1 + 0x1044), 4);
    can59::abi::dataHandler.SetIntArrayField("RealVal", (int32_t*)(v1 + 0x1054), 4);
    can59::abi::dataHandler.SetIntField("Dw", *(int32_t*)(v1 + 0x1064));
    *(unsigned int*)(v1 + 0x103c) = 0;
    return;
}
// 0xfd06c (Lcom/lgb/canmodule/CanDataInfo$Geely_TpmsInfo;)V
extern "C" void GeelyRzcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af8c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af8c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "Geely_TpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf60));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf61));
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0xf64), 4);
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf74), 4);
    can59::abi::dataHandler.SetIntArrayField("Tmp", (int32_t*)(v1 + 0xf84), 4);
    *(char*)(v1 + 0xf60) = 0;
    return;
}
// 0xfeb00 (Lcom/lgb/canmodule/CanDataInfo$NissanRich6Wc_TpmsData;)V
extern "C" void NissanRiChWcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b130));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b130)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "NissanRich6Wc_TpmsData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf20));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf24));
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0xf28), 4);
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf38), 4);
    *(unsigned int*)(v1 + 0xf20) = 0;
    return;
}
// 0xfec68 (Lcom/lgb/canmodule/CanDataInfo$SeDx7Rzc_TpmsData;)V
extern "C" void SeDx7RzcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b134));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b134)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "SeDx7Rzc_TpmsData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf20), 4);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0xfef34 (Lcom/lgb/canmodule/CanDataInfo$SitechDev_Tpms;I)V
extern "C" void SitechDevCwGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination, jint index) {
    int32_t v1;
    int32_t* v2;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b13c)))
        return;
    if (index) {
        if (index != 1) {
            if (index == 2) {
                v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b13c)) + 0xf20;
                goto label_fef5e;
            }
            if (index != 3)
                return;
            v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b13c)) + 0xf40;
        } else {
            v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b13c)) + 0xf20;
        }
        v2 = (int32_t*)(v1 + 8);
    } else {
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b13c)) + 0xf00;
    label_fef5e:
        v2 = (int32_t*)(v1 + 0x18);
    }
    can59::abi::dataHandler.InitDataClass(env, destination, "SitechDev_Tpms");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
    can59::abi::dataHandler.SetIntField("Pre", v2[2]);
    can59::abi::dataHandler.SetIntField("Temp", v2[3]);
    *v2 = 0;
    return;
}
// 0x10011c (Lcom/lgb/canmodule/CanDataInfo$Cos1WcTpms;)V
extern "C" void ChanAWcCos1GetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b164));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b164)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "Cos1WcTpms");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf2c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf30));
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf34), 4);
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0xf44), 4);
    *(unsigned int*)(v1 + 0xf2c) = 0;
    return;
}
// 0x103c14 (Lcom/lgb/canmodule/CanDataInfo$FiatAllWcTpmsInfo;)V
extern "C" void FiatAllWcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b184));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b184)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "FiatAllWcTpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1094));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1098));
    can59::abi::dataHandler.SetIntArrayField("Pres", (int32_t*)(v1 + 0x109c), 4);
    *(unsigned int*)(v1 + 0x1094) = 0;
    return;
}
// 0x1071e4 (Lcom/lgb/canmodule/CanDataInfo$LandWindOd_TpmsWarn;)V
extern "C" void LandWindOdGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1ac));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1ac)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "LandWindOd_TpmsWarn");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf40));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf44));
    can59::abi::dataHandler.SetIntArrayField("FLWarn", (int32_t*)(v1 + 0xf48), 3);
    can59::abi::dataHandler.SetIntArrayField("FRWarn", (int32_t*)(v1 + 0xf54), 3);
    can59::abi::dataHandler.SetIntArrayField("RLWarn", (int32_t*)(v1 + 0xf60), 3);
    can59::abi::dataHandler.SetIntArrayField("RRWarn", (int32_t*)(v1 + 0xf6c), 3);
    can59::abi::dataHandler.SetIntField("SystemVaild", *(int32_t*)(v1 + 0xf78));
    *(unsigned int*)(v1 + 0xf40) = 0;
    return;
}
// 0x10799c (Lcom/lgb/canmodule/CanDataInfo$MahindraTpmsInfo;)V
extern "C" void MahindraWcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1c0));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1c0)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "MahindraTpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf30));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf34));
    can59::abi::dataHandler.SetIntField("Vaild", *(int32_t*)(v1 + 0xf38));
    can59::abi::dataHandler.SetIntField("Warn", *(int32_t*)(v1 + 0xf3c));
    can59::abi::dataHandler.SetIntArrayField("WarnId", (int32_t*)(v1 + 0xf40), 5);
    can59::abi::dataHandler.SetIntArrayField("Tpms", (int32_t*)(v1 + 0xf54), 5);
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0xf68), 5);
    *(unsigned int*)(v1 + 0xf30) = 0;
    return;
}
// 0x1083b0 (Lcom/lgb/canmodule/CanDataInfo$KaWeiWc_Tpms;)V
extern "C" void KaWWcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d4));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d4)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "KaWeiWc_Tpms");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf2c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf30));
    can59::abi::dataHandler.SetIntField("Adt", *(int32_t*)(v1 + 0xf34));
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf38), 4);
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0xf48), 4);
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0xf58), 4);
    *(unsigned int*)(v1 + 0xf2c) = 0;
    return;
}
// 0x10b500 (Lcom/lgb/canmodule/CanDataInfo$OpelAntaraOd_TpmsInfo;)V
extern "C" void OpelAntaraOdGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b230));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b230)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "OpelAntaraOd_TpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf19));
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0xf1c), 4);
    can59::abi::dataHandler.SetIntArrayField("Pre", (int32_t*)(v1 + 0xf2c), 4);
    *(char*)(v1 + 0xf18) = 0;
    return;
}
// 0x10b98c (Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_TpmsInfo;)V
extern "C" void SaicAllWcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b238));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b238)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "SaicAllWc_TpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x10f4));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x10f5));
    can59::abi::dataHandler.SetIntArrayField("Pres", (int32_t*)(v1 + 0x10f8), 4);
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0x1108), 4);
    *(char*)(v1 + 0x10f4) = 0;
    return;
}
// 0x10e7f4 (Lcom/lgb/canmodule/CanDataInfo$NissanTpmsInfo;)V
extern "C" void NissanBnrGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b26c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b26c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "NissanTpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf48));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf49));
    can59::abi::dataHandler.SetIntField("WarnInfo", (uint32_t) * (uint8_t*)(v1 + 0xf4a));
    can59::abi::dataHandler.SetIntArrayField("Pres", (int32_t*)(v1 + 0xf4c), 4);
    can59::abi::dataHandler.SetIntField("Valid", (uint32_t) * (uint8_t*)(v1 + 0xf5c));
    *(char*)(v1 + 0xf48) = 0;
    return;
}
// 0x10f048 (Lcom/lgb/canmodule/CanDataInfo$NissanInfinitiLz_TpmsData;)V
extern "C" void NissanInfinitiLzGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                            jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b280));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b280)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "NissanInfinitiLz_TpmsData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf20), 4);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0x10f970 (Lcom/lgb/canmodule/CanDataInfo$IvecoRzcTpmsInfo;)V
extern "C" void IvecoRzcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b294));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b294)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "IvecoRzcTpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntField("Status", *(int32_t*)(v1 + 0xf20));
    can59::abi::dataHandler.SetIntField("Type", *(int32_t*)(v1 + 0xf24));
    can59::abi::dataHandler.SetIntField("Id", *(int32_t*)(v1 + 0xf28));
    can59::abi::dataHandler.SetIntArrayField("Pres", (int32_t*)(v1 + 0xf2c), 6);
    can59::abi::dataHandler.SetIntArrayField("Tpms", (int32_t*)(v1 + 0xf44), 6);
    can59::abi::dataHandler.SetIntArrayField("CtiWheelEndElectricalFailt0", (int32_t*)(v1 + 0xf5c),
                                             6);
    can59::abi::dataHandler.SetIntArrayField("CtiTireStatus", (int32_t*)(v1 + 0xf74), 6);
    can59::abi::dataHandler.SetIntArrayField("CtiWheelSensorStatus", (int32_t*)(v1 + 0xf8c), 6);
    can59::abi::dataHandler.SetIntArrayField("TirePressureThresholdDetection",
                                             (int32_t*)(v1 + 0xfa4), 6);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0x1113a4 (Lcom/lgb/canmodule/CanDataInfo$CanTPMSInfo;)V
extern "C" void CanCmdGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (!v1)
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "CanTPMSInfo");
    can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[0x1d9]);
    can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0x1da]);
    can59::abi::dataHandler.SetIntField("Dw", ((int32_t*)v1)[0x1db]);
    can59::abi::dataHandler.SetIntArrayField("Val", &((int32_t*)v1)[0x1dc], 5);
    can59::abi::dataHandler.SetIntArrayField("Temp", &((int32_t*)v1)[0x1e1], 5);
    can59::abi::dataHandler.SetIntArrayField("Warn", &((int32_t*)v1)[0x1e6], 5);
    ((unsigned int*)v1)[0x1d9] = 0;
    return;
}
// 0x11207c (Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_TpmsInfo;)V
extern "C" void JiMaiFlGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2a8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2a8)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "JiMaiFl_TpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0xf20), 4);
    can59::abi::dataHandler.SetIntArrayField("Temp", (int32_t*)(v1 + 0xf30), 4);
    can59::abi::dataHandler.SetIntArrayField("Pres", (int32_t*)(v1 + 0xf40), 4);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0x116774 (Lcom/lgb/canmodule/CanDataInfo$BmwMiniLz_TpmsInfo;)V
extern "C" void BmwMiniLzGerTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b340));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b340)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "BmwMiniLz_TpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf7c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf80));
    can59::abi::dataHandler.SetIntArrayField("Sta", (int32_t*)(v1 + 0xf84), 4);
    *(unsigned int*)(v1 + 0xf7c) = 0;
    return;
}
// 0x116c5c (Lcom/lgb/canmodule/CanDataInfo$CCanAlfaRomeoLz_TpmsInfo;)V
extern "C" void AlfaRomeoLzGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b348));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b348)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "CCanAlfaRomeoLz_TpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf30));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf34));
    can59::abi::dataHandler.SetIntArrayField("Pres", (int32_t*)(v1 + 0xf38), 4);
    can59::abi::dataHandler.SetIntField("Unit", *(int32_t*)(v1 + 0xf48));
    *(unsigned int*)(v1 + 0xf30) = 0;
    return;
}
// 0x117f34 (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsTpmsInfo;)V
extern "C" void ToyotaTsGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "ToyotaTsTpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x10b4));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x10b5));
    can59::abi::dataHandler.SetIntField("fgAvalid", (uint32_t) * (uint8_t*)(v1 + 0x10b6));
    can59::abi::dataHandler.SetIntField("Set", (uint32_t) * (uint8_t*)(v1 + 0x10b7));
    can59::abi::dataHandler.SetIntField("Bt", (uint32_t) * (uint8_t*)(v1 + 0x10b8));
    can59::abi::dataHandler.SetIntField("Dw", (uint32_t) * (uint8_t*)(v1 + 0x10b9));
    can59::abi::dataHandler.SetIntField("Sta", (uint32_t) * (uint8_t*)(v1 + 0x10ba));
    can59::abi::dataHandler.SetIntArrayField("Pres", (int32_t*)(v1 + 0x10bc), 5);
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0x10d0), 5);
    can59::abi::dataHandler.SetIntField("Ltszxz", (uint32_t) * (uint8_t*)(v1 + 0x10e4));
    can59::abi::dataHandler.SetIntField("Sfxstyz", (uint32_t) * (uint8_t*)(v1 + 0x10e5));
    can59::abi::dataHandler.SetIntField("Sz2sfzc", (uint32_t) * (uint8_t*)(v1 + 0x10e6));
    *(char*)(v1 + 0x10b4) = 0;
    return;
}
// 0x118048 (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsTpmsZsqy;)V
extern "C" void ToyotaTsGetTpmsZsqy(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "ToyotaTsTpmsZsqy");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1114));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1115));
    can59::abi::dataHandler.SetIntField("fgSzzsqyf", (uint32_t) * (uint8_t*)(v1 + 0x1116));
    can59::abi::dataHandler.SetIntField("fgSzzsqyr", (uint32_t) * (uint8_t*)(v1 + 0x1117));
    can59::abi::dataHandler.SetIntField("Dw", (uint32_t) * (uint8_t*)(v1 + 0x1118));
    can59::abi::dataHandler.SetIntArrayField("Zsqyf", (int32_t*)(v1 + 0x111c), 6);
    can59::abi::dataHandler.SetIntArrayField("Zsqyr", (int32_t*)(v1 + 0x1134), 6);
    *(char*)(v1 + 0x1114) = 0;
    return;
}
// 0x118d50 (Lcom/lgb/canmodule/CanDataInfo$NavecoTsTpmsInfo;)V
extern "C" void NavecoTsGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b390));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b390)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "NavecoTsTpmsInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntField("Status", *(int32_t*)(v1 + 0xf20));
    can59::abi::dataHandler.SetIntField("Type", *(int32_t*)(v1 + 0xf24));
    can59::abi::dataHandler.SetIntField("Id", *(int32_t*)(v1 + 0xf28));
    can59::abi::dataHandler.SetIntArrayField("Pres", (int32_t*)(v1 + 0xf2c), 6);
    can59::abi::dataHandler.SetIntArrayField("Tpms", (int32_t*)(v1 + 0xf44), 6);
    can59::abi::dataHandler.SetIntArrayField("CtiWheelEndElectricalFailt0", (int32_t*)(v1 + 0xf5c),
                                             6);
    can59::abi::dataHandler.SetIntArrayField("CtiTireStatus", (int32_t*)(v1 + 0xf74), 6);
    can59::abi::dataHandler.SetIntArrayField("CtiWheelSensorStatus", (int32_t*)(v1 + 0xf8c), 6);
    can59::abi::dataHandler.SetIntArrayField("TirePressureThresholdDetection",
                                             (int32_t*)(v1 + 0xfa4), 6);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0x11a530 (Lcom/lgb/canmodule/CanDataInfo$ZxAuto_Tpms_Warn;)V
extern "C" void ZxAutoOdGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b3a4));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b3a4)))
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "ZxAuto_Tpms_Warn");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf40));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf44));
    can59::abi::dataHandler.SetIntArrayField("FLWarn", (int32_t*)(v1 + 0xf48), 3);
    can59::abi::dataHandler.SetIntArrayField("FRWarn", (int32_t*)(v1 + 0xf54), 3);
    can59::abi::dataHandler.SetIntArrayField("RLWarn", (int32_t*)(v1 + 0xf60), 3);
    can59::abi::dataHandler.SetIntArrayField("RRWarn", (int32_t*)(v1 + 0xf6c), 3);
    can59::abi::dataHandler.SetIntField("SystemVaild", *(int32_t*)(v1 + 0xf78));
    *(unsigned int*)(v1 + 0xf40) = 0;
    return;
}
