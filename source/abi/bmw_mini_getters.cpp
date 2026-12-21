// BMW Mini JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/BmwMiniGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xddcc4 (Lcom/lgb/canmodule/CanDataInfo$MiniEngineOil;)V
extern "C" void MiniGetCarEngineOil([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c)) + 0x1000);
    can59::abi::dataHandler.InitDataClass(env, arg0, "MiniEngineOil");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1004));
    can59::abi::dataHandler.SetIntField("Avalid", *(int32_t*)(v1 + 0x1008));
    can59::abi::dataHandler.SetIntField("Status", *(int32_t*)(v1 + 0x100c));
    can59::abi::dataHandler.SetIntField("MeasureAvalid", *(int32_t*)(v1 + 0x1010));
    can59::abi::dataHandler.SetIntField("CurFuel", *(int32_t*)(v1 + 0x1014));
    *v2 = 0;
    return;
}
// 0xddd58 (Lcom/lgb/canmodule/CanDataInfo$MiniService;)V
extern "C" void MiniGetCarService([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "MiniService");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1018));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x101c));
    can59::abi::dataHandler.SetIntField("Num", *(int32_t*)(v1 + 0x1020));
    can59::abi::dataHandler.SetIntField("CurIndex", *(int32_t*)(v1 + 0x1024));
    can59::abi::dataHandler.SetIntArrayField("Index", (int32_t*)(v1 + 0x1028), 8);
    can59::abi::dataHandler.SetIntArrayField("Status", (int32_t*)(v1 + 0x1048), 8);
    can59::abi::dataHandler.SetIntArrayField("fgDateAvalid", (int32_t*)(v1 + 0x1068), 8);
    can59::abi::dataHandler.SetIntArrayField("fgDistAvalid", (int32_t*)(v1 + 0x1088), 8);
    can59::abi::dataHandler.SetIntArrayField("DistanceDW", (int32_t*)(v1 + 0x10a8), 8);
    can59::abi::dataHandler.SetIntArrayField("Month", (int32_t*)(v1 + 0x10c8), 8);
    can59::abi::dataHandler.SetIntArrayField("Year", (int32_t*)(v1 + 0x10e8), 8);
    can59::abi::dataHandler.SetIntArrayField("Distance", (int32_t*)(v1 + 0x1108), 8);
    can59::abi::dataHandler.SetIntArrayField("DistanceSta", (int32_t*)(v1 + 0x1128), 8);
    *(unsigned int*)(v1 + 0x1018) = 0;
    return;
}
// 0xdde84 (Lcom/lgb/canmodule/CanDataInfo$MiniCheck;)V
extern "C" void MiniGetCarCheck([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "MiniCheck");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1148));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x114c));
    can59::abi::dataHandler.SetIntField("Num", *(int32_t*)(v1 + 0x1150));
    can59::abi::dataHandler.SetIntField("CurIndex", *(int32_t*)(v1 + 0x1154));
    can59::abi::dataHandler.SetIntArrayField("Item", (int32_t*)(v1 + 0x1158), 0x100);
    *(unsigned int*)(v1 + 0x1148) = 0;
    return;
}
// 0xde188 (Lcom/lgb/canmodule/CanDataInfo$MiniTime;)V
extern "C" void MiniGetCarTime([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;
    uint8_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c)))
        return;
    v2 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af3c)) + 0x1560);
    can59::abi::dataHandler.InitDataClass(env, arg0, "MiniTime");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1561));
    can59::abi::dataHandler.SetIntField("Min", (uint32_t) * (uint8_t*)(v1 + 0x1562));
    can59::abi::dataHandler.SetIntField("Hour", (uint32_t) * (uint8_t*)(v1 + 0x1563));
    *v2 = 0;
    return;
}
