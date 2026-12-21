// common command JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/CommonCommandGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0x1110e4 (Lcom/lgb/canmodule/CanDataInfo$Can_Recevie;)V
extern "C" void CanCmdGetRecevieData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if ((v1) && (can59::abi::dataHandler.InitDataClass(env, arg0, "Can_Recevie"))) {
        can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[0x1b3]);
        can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0x1b4]);
        can59::abi::dataHandler.SetIntArrayField("Data", &((int32_t*)v1)[0x1b5], 0x14);
        ((unsigned int*)v1)[0x1b3] = 0;
    }
    return;
}
// 0x111240 (Lcom/lgb/canmodule/CanDataInfo$CanAMPInfo;)V
extern "C" void CanCmdGetAmpInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (!v1)
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "CanAMPInfo");
    can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[0x1c9]);
    can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0x1ca]);
    can59::abi::dataHandler.SetIntField("Adt", ((int32_t*)v1)[0x1cb]);
    can59::abi::dataHandler.SetIntField("Fad", ((int32_t*)v1)[0x1cc]);
    can59::abi::dataHandler.SetIntField("Bal", ((int32_t*)v1)[0x1cd]);
    can59::abi::dataHandler.SetIntField("Bas", ((int32_t*)v1)[0x1ce]);
    can59::abi::dataHandler.SetIntField("Mid", ((int32_t*)v1)[0x1cf]);
    can59::abi::dataHandler.SetIntField("Tre", ((int32_t*)v1)[0x1d0]);
    can59::abi::dataHandler.SetIntField("Vol", ((int32_t*)v1)[0x1d1]);
    can59::abi::dataHandler.SetIntField("fgASL", ((int32_t*)v1)[0x1d2]);
    can59::abi::dataHandler.SetIntField("fgHhyx", ((int32_t*)v1)[0x1d3]);
    can59::abi::dataHandler.SetIntField("Centerpoint", ((int32_t*)v1)[0x1d4]);
    can59::abi::dataHandler.SetIntField("Pwr", ((int32_t*)v1)[0x1d5]);
    can59::abi::dataHandler.SetIntField("HyVolume", ((int32_t*)v1)[0x1d6]);
    can59::abi::dataHandler.SetIntField("AudioPilot", ((int32_t*)v1)[0x1d7]);
    can59::abi::dataHandler.SetIntField("TaVolume", ((int32_t*)v1)[0x1d8]);
    ((unsigned int*)v1)[0x1c9] = 0;
    return;
}
// 0x11145c (Lcom/lgb/canmodule/CanDataInfo$CanAVMInfo;)V
extern "C" void CanCmdGetAvmInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    void* v1;

    v1 = Can.GetCanInfo();
    if (!v1)
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "CanAVMInfo");
    can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[0x1eb]);
    can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[0x1ec]);
    can59::abi::dataHandler.SetIntField("Sta", ((int32_t*)v1)[0x1ed]);
    ((unsigned int*)v1)[0x1eb] = 0;
    return;
}
