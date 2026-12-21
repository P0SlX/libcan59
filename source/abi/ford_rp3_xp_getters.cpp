// Ford Rp3 Xp JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/FordRp3XpGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0x113edc (Lcom/lgb/canmodule/CanDataInfo$FordRp3XpFrontCamera;)V
extern "C" void FordRp3XpGetFrontCamera([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2d8)) + 0x1060);
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordRp3XpFrontCamera");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1064));
    can59::abi::dataHandler.SetIntField("Visable", *(int32_t*)(v1 + 0x1068));
    can59::abi::dataHandler.SetIntField("Sta", *(int32_t*)(v1 + 0x106c));
    *v2 = 0;
    return;
}
