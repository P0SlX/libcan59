// Toyota Wc JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/ToyotaWcGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xeda9c (Lcom/lgb/canmodule/CanDataInfo$ToyotaWcYhPage2;)V
extern "C" void ToyotaWcGetYhPage2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaWcYhPage2");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf68));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf6c));
    can59::abi::dataHandler.SetIntArrayField("YhData", (int32_t*)(v1 + 0xf70), 0x1e);
    can59::abi::dataHandler.SetIntField("Yhdw", *(int32_t*)(v1 + 0xfe8));
    *(unsigned int*)(v1 + 0xf68) = 0;
    return;
}
// 0xedb14 (Lcom/lgb/canmodule/CanDataInfo$ToyotaWcHybrid;)V
extern "C" void ToyotaWcGetHybrid([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c)) + 0x1000);
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaWcHybrid");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xfec));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xff0));
    can59::abi::dataHandler.SetIntField("Battery", *(int32_t*)(v1 + 0xff4));
    can59::abi::dataHandler.SetIntField("fgHybrid", *(int32_t*)(v1 + 0xff8));
    can59::abi::dataHandler.SetIntField("MdQdDc", *(int32_t*)(v1 + 0xffc));
    can59::abi::dataHandler.SetIntField("MdQdCl", *v2);
    can59::abi::dataHandler.SetIntField("FdjQdMd", *(int32_t*)(v1 + 0x1004));
    can59::abi::dataHandler.SetIntField("FdjQdCl", *(int32_t*)(v1 + 0x1008));
    can59::abi::dataHandler.SetIntField("DcQdMd", *(int32_t*)(v1 + 0x100c));
    can59::abi::dataHandler.SetIntField("ClQdMd", *(int32_t*)(v1 + 0x1010));
    can59::abi::dataHandler.SetIntField("Dcqdhmdhl", *(int32_t*)(v1 + 0x1014));
    can59::abi::dataHandler.SetIntField("Hlhmdqddc", *(int32_t*)(v1 + 0x1018));
    *(unsigned int*)(v1 + 0xfec) = 0;
    return;
}
