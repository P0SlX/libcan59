// common command JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/ToyotaSpyGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xe5934 (Lcom/lgb/canmodule/CanDataInfo$ToyotaSpyCarInfo2;)V
extern "C" void ToyotaSpyGetCarInfo2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaSpyCarInfo2");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf20));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf21));
    can59::abi::dataHandler.SetIntField("Rpm", (uint32_t) * (uint16_t*)(v1 + 0xf22));
    can59::abi::dataHandler.SetIntField("CurSpeed", (uint32_t) * (uint16_t*)(v1 + 0xf24));
    can59::abi::dataHandler.SetIntField("Voltage", (uint32_t) * (uint16_t*)(v1 + 0xf26));
    can59::abi::dataHandler.SetIntField("OutTemp", *(int16_t*)(v1 + 0xf28));
    can59::abi::dataHandler.SetIntField("Range", *(int32_t*)(v1 + 0xf2c));
    can59::abi::dataHandler.SetIntField("RemainOil", (uint32_t) * (uint16_t*)(v1 + 0xf30));
    *(char*)(v1 + 0xf20) = 0;
    return;
}
