// common command JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/ToyotaDjGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0x10470c (Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_SourcrInfo;)V
extern "C" void ToyotaDjGetSourcrInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0) {
    int32_t v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)))
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)) + 0xf00;
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)))
            return;
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) + 0xf60;
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaDj_SourcrInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1c));
    can59::abi::dataHandler.SetIntField("Mode", *(int32_t*)(v1 + 0x20));
    can59::abi::dataHandler.SetIntField("RadioUpdate", *(int32_t*)(v1 + 0x24));
    can59::abi::dataHandler.SetIntField("RadioUpdateOnce", *(int32_t*)(v1 + 0x28));
    can59::abi::dataHandler.SetIntField("Band", *(int32_t*)(v1 + 0x2c));
    can59::abi::dataHandler.SetIntField("Frq", *(int32_t*)(v1 + 0x30));
    can59::abi::dataHandler.SetIntField("Men", *(int32_t*)(v1 + 0x34));
    can59::abi::dataHandler.SetIntField("Sta", *(int32_t*)(v1 + 0x38));
    can59::abi::dataHandler.SetIntField("DiscUpdate", *(int32_t*)(v1 + 0x3c));
    can59::abi::dataHandler.SetIntField("DiscUpdateOnce", *(int32_t*)(v1 + 0x40));
    can59::abi::dataHandler.SetIntField("Num", *(int32_t*)(v1 + 0x44));
    can59::abi::dataHandler.SetIntField("Track", *(int32_t*)(v1 + 0x48));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v1 + 0x4c));
    can59::abi::dataHandler.SetIntField("Rpt", *(int32_t*)(v1 + 0x50));
    can59::abi::dataHandler.SetIntField("Rand", *(int32_t*)(v1 + 0x54));
    can59::abi::dataHandler.SetIntField("Scan", *(int32_t*)(v1 + 0x58));
    can59::abi::dataHandler.SetIntField("DiscRpt", *(int32_t*)(v1 + 0x5c));
    can59::abi::dataHandler.SetIntField("DiscRand", *(int32_t*)(v1 + 0x60));
    can59::abi::dataHandler.SetIntField("PlayMin", *(int32_t*)(v1 + 100));
    can59::abi::dataHandler.SetIntField("PlaySec", *(int32_t*)(v1 + 0x68));
    *(int32_t*)(v1 + 0x18) = 0;
    *(unsigned int*)(v1 + 0x24) = 0;
    *(unsigned int*)(v1 + 0x3c) = 0;
    return;
}
// 0x104a14 (Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_RearAir;)V
extern "C" void ToyotaDjGetRearAir([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)))
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)) + 0xfe0;
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)))
            return;
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) + 0xfc0;
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaDj_RearAir");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xc));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10));
    can59::abi::dataHandler.SetIntField("Auto", *(int32_t*)(v1 + 0x14));
    can59::abi::dataHandler.SetIntField("Ac", *(int32_t*)(v1 + 0x18));
    can59::abi::dataHandler.SetIntField("Lo", *(int32_t*)(v1 + 0x1c));
    can59::abi::dataHandler.SetIntField("Hi", *(int32_t*)(v1 + 0x20));
    can59::abi::dataHandler.SetIntField("Temp", *(int32_t*)(v1 + 0x24));
    *(int32_t*)(v1 + 0xc) = 0;
    return;
}
// 0x104acc (Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_AirAssit;)V
extern "C" void ToyotaDjGetAirAssit([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)))
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)) + 0x1000;
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)))
            return;
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) + 0xfe0;
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaDj_AirAssit");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1c));
    can59::abi::dataHandler.SetIntField("Qbljr", *(int32_t*)(v1 + 0x20));
    can59::abi::dataHandler.SetIntField("Flz", *(int32_t*)(v1 + 0x24));
    can59::abi::dataHandler.SetIntField("Pxsf", *(int32_t*)(v1 + 0x28));
    can59::abi::dataHandler.SetIntField("Kqjh", *(int32_t*)(v1 + 0x2c));
    *(int32_t*)(v1 + 0x18) = 0;
    return;
}
// 0x104be8 (Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_AMPInfo;)V
extern "C" void ToyotaDjGetAMPInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)) + 0x1040);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) + 0x1148);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaDj_AMPInfo");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("Fad", v1[2]);
    can59::abi::dataHandler.SetIntField("Bal", v1[3]);
    can59::abi::dataHandler.SetIntField("Bas", v1[4]);
    can59::abi::dataHandler.SetIntField("Tre", v1[5]);
    can59::abi::dataHandler.SetIntField("Mid", v1[6]);
    can59::abi::dataHandler.SetIntField("Vol", v1[7]);
    can59::abi::dataHandler.SetIntField("fgASL", v1[8]);
    can59::abi::dataHandler.SetIntField("fgHhyx", v1[9]);
    *v1 = 0;
    return;
}
