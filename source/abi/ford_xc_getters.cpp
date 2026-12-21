// Ford Xc JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/FordXcGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0x10c740 (Lcom/lgb/canmodule/CanDataInfo$FordXcChairInfo;)V
extern "C" void FordXcGetChairInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b248));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b248)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b248)) + 0x1000);
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordXcChairInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xffc));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *v2);
    can59::abi::dataHandler.SetIntField("DriveKbXsgb", *(int32_t*)(v1 + 0x1004));
    can59::abi::dataHandler.SetIntField("PassKbXsgb", *(int32_t*)(v1 + 0x1008));
    can59::abi::dataHandler.SetIntArrayField("Lev", (int32_t*)(v1 + 0x100c), 6);
    can59::abi::dataHandler.SetIntField("DriveCqxsgb", *(int32_t*)(v1 + 0x1024));
    can59::abi::dataHandler.SetIntField("DriveKbamdj", *(int32_t*)(v1 + 0x1028));
    can59::abi::dataHandler.SetIntField("DriveZdamdj", *(int32_t*)(v1 + 0x102c));
    can59::abi::dataHandler.SetIntField("PassCqxsgb", *(int32_t*)(v1 + 0x1030));
    can59::abi::dataHandler.SetIntField("PassKbamdj", *(int32_t*)(v1 + 0x1034));
    can59::abi::dataHandler.SetIntField("PassZdamdj", *(int32_t*)(v1 + 0x1038));
    can59::abi::dataHandler.SetIntField("UiSta", *(int32_t*)(v1 + 0x103c));
    *(unsigned int*)(v1 + 0xffc) = 0;
    return;
}
// 0x10c83c (Lcom/lgb/canmodule/CanDataInfo$FordXcParkInfo;)V
extern "C" void FordXcGetParkInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b248));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b248)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b248)) + 0x1040);
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordXcParkInfo");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1044));
    can59::abi::dataHandler.SetIntField("Mode", *(int32_t*)(v1 + 0x1048));
    can59::abi::dataHandler.SetIntField("Ts", *(int32_t*)(v1 + 0x104c));
    *v2 = 0;
    return;
}
