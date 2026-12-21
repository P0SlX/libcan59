// Magoten JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/MagotenGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xdf4a4 (Lcom/lgb/canmodule/CanDataInfo$GolfBackgroundLighting;)V
extern "C" void MagotenGetBackgroundlight([[maybe_unused]] JNIEnv* env,
                                          [[maybe_unused]] jclass clazz,
                                          [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfBackgroundLighting");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xffb));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xffc));
    can59::abi::dataHandler.SetIntField("Cdkjzmd", (uint32_t) * (uint8_t*)(v1 + 0xffd));
    can59::abi::dataHandler.SetIntField("Qbkjzmd", (uint32_t) * (uint8_t*)(v1 + 0xffe));
    can59::abi::dataHandler.SetIntField("Hjzmsd", (uint32_t) * (uint8_t*)(v1 + 0xfff));
    can59::abi::dataHandler.SetIntField("Syqyzm", (uint32_t) * (uint8_t*)(v1 + 0x1000));
    can59::abi::dataHandler.SetIntField("Hjzm", (uint32_t) * (uint8_t*)(v1 + 0x1001));
    *(uint8_t*)(v1 + 0xffb) = 0;
    return;
}
// 0xdf5f8 (Lcom/lgb/canmodule/CanDataInfo$GolfChair;)V
extern "C" void MagotenGetSeat([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfChair");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfec));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfed));
    can59::abi::dataHandler.SetIntField("KeyActive", (uint32_t) * (uint8_t*)(v1 + 0xfee));
    can59::abi::dataHandler.SetIntField("Ykysjypp", (uint32_t) * (uint8_t*)(v1 + 0xfef));
    can59::abi::dataHandler.SetIntField("Jsyzy", (uint32_t) * (uint8_t*)(v1 + 0xff0));
    can59::abi::dataHandler.SetIntField("Zyfxptbjr", (uint32_t) * (uint8_t*)(v1 + 0xff1));
    can59::abi::dataHandler.SetIntField("Jrqd", (uint32_t) * (uint8_t*)(v1 + 0xff2));
    *(uint8_t*)(v1 + 0xfec) = 0;
    return;
}
// 0xdf6a8 (Lcom/lgb/canmodule/CanDataInfo$GolfCarRvsCameraMode;)V
extern "C" void MagotenGetRvsCameraMode([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfCarRvsCameraMode");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xff3));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xff4));
    can59::abi::dataHandler.SetIntField("RvsMode", (uint32_t) * (uint8_t*)(v1 + 0xff5));
    can59::abi::dataHandler.SetIntField("RvsBright", (uint32_t) * (uint8_t*)(v1 + 0xff6));
    can59::abi::dataHandler.SetIntField("RvsContrast", (uint32_t) * (uint8_t*)(v1 + 0xff7));
    can59::abi::dataHandler.SetIntField("RvsColor", (uint32_t) * (uint8_t*)(v1 + 0xff8));
    can59::abi::dataHandler.SetIntField("AvmMode", (uint32_t) * (uint8_t*)(v1 + 0xff9));
    can59::abi::dataHandler.SetIntField("RadarSw", (uint32_t) * (uint8_t*)(v1 + 0xffa));
    *(uint8_t*)(v1 + 0xff3) = 0;
    return;
}
