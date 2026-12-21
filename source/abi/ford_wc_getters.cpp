// Ford Wc JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/FordWcGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xf2884 (Lcom/lgb/canmodule/CanDataInfo$FordWcSyncText;I)V
extern "C" void FordWcGetSyncText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    uint8_t* v1;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)))
        return;
    if (5 <= arg1) {
        if (4 <= (uint32_t)(arg1 - 5U)) {
            if (arg1 != 9)
                return;
            v1 =
                (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)) + 0x160c);
        } else {
            v1 =
                (uint8_t*)((arg1 - 5U) * 0xc4 +
                           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)) + 0x12fc);
        }
    } else {
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)) +
                        arg1 * 0xc4 + 0xf28);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordWcSyncText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntArrayField("szText1", (int32_t*)&v1[4], 0x10);
    can59::abi::dataHandler.SetIntArrayField("szText2", (int32_t*)&v1[0x44], 0x10);
    can59::abi::dataHandler.SetIntArrayField("szText3", (int32_t*)&v1[0x84], 0x10);
    *v1 = 0;
    return;
}
// 0xf2b24 (Lcom/lgb/canmodule/CanDataInfo$FordWcLightSet;)V
extern "C" void FordWcGetLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;
    uint8_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)))
        return;
    v2 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)) + 0x1700);
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordWcLightSet");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1701));
    can59::abi::dataHandler.SetIntField("Zxdss", *(int32_t*)(v1 + 0x1704));
    can59::abi::dataHandler.SetIntField("Hjd", *(int32_t*)(v1 + 0x1708));
    can59::abi::dataHandler.SetIntField("Dldw", *(int32_t*)(v1 + 0x170c));
    can59::abi::dataHandler.SetIntField("Xxts", *(int32_t*)(v1 + 0x1710));
    can59::abi::dataHandler.SetIntField("Jgts", *(int32_t*)(v1 + 0x1714));
    *v2 = 0;
    return;
}
// 0xf2d7c (Lcom/lgb/canmodule/CanDataInfo$FordWcCarID;)V
extern "C" void FordWcGetCarID([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordWcCarID");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1774));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1775));
    can59::abi::dataHandler.SetIntArrayField("ID", (int32_t*)(v1 + 0x1778), 0x11);
    *(char*)(v1 + 0x1774) = 0;
    return;
}
// 0xf3214 (Lcom/lgb/canmodule/CanDataInfo$FordWcCAcSet;)V
extern "C" void FordWcGetAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)) + 0x1920);
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordWcCAcSet");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1924));
    can59::abi::dataHandler.SetIntField("Type", *(int32_t*)(v1 + 0x1928));
    can59::abi::dataHandler.SetIntField("Lr", *(int32_t*)(v1 + 0x192c));
    *v2 = 0;
    return;
}
