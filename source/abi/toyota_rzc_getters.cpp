// Toyota Rzc JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/ToyotaRzcGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xfe2fc (Lcom/lgb/canmodule/CanDataInfo$ToyotaRzc_Xdp;)V
extern "C" void ToyotaRzcGetXdpData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    uint8_t* v1;
    int32_t v2;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)) + 0x116c);
    else {
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8));
        if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8))) &&
            (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)),
             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394))))
            return;
        v1 = (uint8_t*)(v2 + 0x10fc);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaRzc_Xdp");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Mode", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("CdSta", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Error", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("Power", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("Hpxtsz", (uint32_t)v1[6]);
    *v1 = 0;
    return;
}
// 0xfe3bc (Lcom/lgb/canmodule/CanDataInfo$ToyotaRzc_Set3;)V
extern "C" void ToyotaRzcGetSetData3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    uint8_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)) + 0x1173);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) + 0x1174);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaRzc_Set3");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Qldjl", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("Yhdw", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Xcszxzydltj", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("Cmbfkl", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("Ywcgqlmd", (uint32_t)v1[6]);
    can59::abi::dataHandler.SetIntField("Yszt", (uint32_t)v1[7]);
    can59::abi::dataHandler.SetIntField("Zqfzwwdzdkzms", (uint32_t)v1[8]);
    can59::abi::dataHandler.SetIntField("Yqfzwwdzdtjms", (uint32_t)v1[9]);
    can59::abi::dataHandler.SetIntField("Xcsjsyzyhdtj", (uint32_t)v1[10]);
    can59::abi::dataHandler.SetIntField("WirelessLockwhnedooropened", (uint32_t)v1[0xb]);
    can59::abi::dataHandler.SetIntField("AutoDoorUnlock", (uint32_t)v1[0xc]);
    can59::abi::dataHandler.SetIntField("AutoDoorLock", (uint32_t)v1[0xd]);
    *v1 = 0;
    return;
}
