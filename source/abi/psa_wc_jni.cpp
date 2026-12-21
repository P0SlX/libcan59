// PsaWcJni JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/PsaWcJni.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
#include "can59/abi/PsaWcProfile.hpp"
static_assert(sizeof(void*) == 4);
// 0xef1b8 (Lcom/lgb/canmodule/CanDataInfo$PsaWcSet2;)V
extern "C" void PsaWcGetSet2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)) + 0x1000);
    can59::abi::dataHandler.InitDataClass(env, arg0, "PsaWcSet2");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1004));
    can59::abi::dataHandler.SetIntField("Jxlxjsszml", *(int32_t*)(v1 + 0x1008));
    can59::abi::dataHandler.SetIntField("Sdzxddszml", *(int32_t*)(v1 + 0x100c));
    can59::abi::dataHandler.SetIntField("Bdfz", *(int32_t*)(v1 + 0x1010));
    can59::abi::dataHandler.SetIntField("Ybgn", *(int32_t*)(v1 + 0x1014));
    can59::abi::dataHandler.SetIntField("Cdbcfz", *(int32_t*)(v1 + 0x1018));
    can59::abi::dataHandler.SetIntField("Pljcxt", *(int32_t*)(v1 + 0x101c));
    can59::abi::dataHandler.SetIntField("Xsts", *(int32_t*)(v1 + 0x1020));
    can59::abi::dataHandler.SetIntField("Ztyssz", *(int32_t*)(v1 + 0x1024));
    can59::abi::dataHandler.SetIntField("Fwms", *(int32_t*)(v1 + 0x1028));
    can59::abi::dataHandler.SetIntField("Jsms", *(int32_t*)(v1 + 0x102c));
    can59::abi::dataHandler.SetIntField("Lzjhq", *(int32_t*)(v1 + 0x1030));
    can59::abi::dataHandler.SetIntField("Xxlx", *(int32_t*)(v1 + 0x1034));
    can59::abi::dataHandler.SetIntField("XxVal", *(int32_t*)(v1 + 0x1038));
    can59::abi::dataHandler.SetIntField("Pmldsz", *(int32_t*)(v1 + 0x103c));
    can59::abi::dataHandler.SetIntField("Ddhbxg", *(int32_t*)(v1 + 0x1040));
    can59::abi::dataHandler.SetIntField("Hbxzdkq", *(int32_t*)(v1 + 0x1044));
    can59::abi::dataHandler.SetIntField("Xlxgsd", *(int32_t*)(v1 + 0x1048));
    can59::abi::dataHandler.SetIntField("Ddzddl", *(int32_t*)(v1 + 0x104c));
    can59::abi::dataHandler.SetIntField("Gfkg", *(int32_t*)(v1 + 0x1050));
    can59::abi::dataHandler.SetIntField("Qylkz", *(int32_t*)(v1 + 0x1054));
    can59::abi::dataHandler.SetIntField("Fzksjzd", *(int32_t*)(v1 + 0x1058));
    can59::abi::dataHandler.SetIntField("Zdddtj", *(int32_t*)(v1 + 0x105c));
    can59::abi::dataHandler.SetIntField("Cljc", *(int32_t*)(v1 + 0x1060));
    can59::abi::dataHandler.SetIntField("Zjzyamlx", *(int32_t*)(v1 + 0x1064));
    can59::abi::dataHandler.SetIntField("Zjzyamsd", *(int32_t*)(v1 + 0x1068));
    can59::abi::dataHandler.SetIntField("Fjzyamlx", *(int32_t*)(v1 + 0x106c));
    can59::abi::dataHandler.SetIntField("Fjzyamsd", *(int32_t*)(v1 + 0x1070));
    can59::abi::dataHandler.SetIntField("Jjzd", *(int32_t*)(v1 + 0x1074));
    *v2 = 0;
    return;
}
// 0xef3cc (Lcom/lgb/canmodule/CanDataInfo$PeugWcMemTab;)V
extern "C" void PsaWcGetMemTab([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "PeugWcMemTab");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1078));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x107c));
    can59::abi::dataHandler.SetIntField("fgTabAvalid", *(int32_t*)(v1 + 0x1080));
    can59::abi::dataHandler.SetIntArrayField("fgDatAvalid", (int32_t*)(v1 + 0x1084), 6);
    can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0x109c), 6);
    can59::abi::dataHandler.SetIntArrayField("Adt", (int32_t*)(v1 + 0x10b4), 7);
    *(unsigned int*)(v1 + 0x1078) = 0;
    return;
}
// 0xef470 (Lcom/lgb/canmodule/CanDataInfo$PeugWcMemTab;)V
extern "C" void PsaWcGetCruiseSpeed([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "PeugWcMemTab");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x10d0));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10d4));
    can59::abi::dataHandler.SetIntField("fgTabAvalid", *(int32_t*)(v1 + 0x10d8));
    can59::abi::dataHandler.SetIntArrayField("fgDatAvalid", (int32_t*)(v1 + 0x10dc), 6);
    can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0x10f4), 6);
    can59::abi::dataHandler.SetIntArrayField("Adt", (int32_t*)(v1 + 0x110c), 7);
    *(unsigned int*)(v1 + 0x10d0) = 0;
    return;
}
// 0xef8c0 (IIII)V
extern "C" void PsaWcCarPcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3) {
    void* self = can59::abi::nativeCache(0x25b02c);
    if (self)
        psaWcProfile_CCanPsaWc_CarPcSet(self, uint8_t(arg0), uint8_t(arg1), uint8_t(arg2),
                                        uint8_t(arg3));
}
