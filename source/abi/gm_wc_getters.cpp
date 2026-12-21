// GM Wc/Enclave JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/GmWcGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xefef8 (Lcom/lgb/canmodule/CanDataInfo$GmWc_ACData;)V
extern "C" void GmWcGetCarAcSetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0xf58);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b208)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b208)) + 0xf2c);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "GmWc_ACData");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("Zdflms", v1[2]);
    can59::abi::dataHandler.SetIntField("Ktms", v1[3]);
    can59::abi::dataHandler.SetIntField("Kqzlcgq", v1[4]);
    can59::abi::dataHandler.SetIntField("Zdqywd", v1[5]);
    can59::abi::dataHandler.SetIntField("Zyzdtf", v1[6]);
    can59::abi::dataHandler.SetIntField("Zyzdjr", v1[7]);
    can59::abi::dataHandler.SetIntField("Ykqdzyzdtf", v1[8]);
    can59::abi::dataHandler.SetIntField("Ykqdzyzdjr", v1[9]);
    can59::abi::dataHandler.SetIntField("Hzqywd", v1[10]);
    can59::abi::dataHandler.SetIntField("Qczdqw", v1[0xb]);
    can59::abi::dataHandler.SetIntField("Hczdqw", v1[0xc]);
    can59::abi::dataHandler.SetIntField("Ykqdkt", v1[0xd]);
    can59::abi::dataHandler.SetIntField("Kqzlcgq1", v1[0xe]);
    can59::abi::dataHandler.SetIntField("Ycqdzyzdjr1", v1[0xf]);
    can59::abi::dataHandler.SetIntField("Ktflz", v1[0x10]);
    *v1 = 0;
    return;
}
// 0xf0054 (Lcom/lgb/canmodule/CanDataInfo$GmWc_ACData;)V
extern "C" void GmWcGetCarAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0xf9c);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b208)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b208)) + 0xf70);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "GmWc_ACData");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("Zdflms", v1[2]);
    can59::abi::dataHandler.SetIntField("Ktms", v1[3]);
    can59::abi::dataHandler.SetIntField("Kqzlcgq", v1[4]);
    can59::abi::dataHandler.SetIntField("Zdqywd", v1[5]);
    can59::abi::dataHandler.SetIntField("Zyzdtf", v1[6]);
    can59::abi::dataHandler.SetIntField("Zyzdjr", v1[7]);
    can59::abi::dataHandler.SetIntField("Ykqdzyzdtf", v1[8]);
    can59::abi::dataHandler.SetIntField("Ykqdzyzdjr", v1[9]);
    can59::abi::dataHandler.SetIntField("Hzqywd", v1[10]);
    can59::abi::dataHandler.SetIntField("Qczdqw", v1[0xb]);
    can59::abi::dataHandler.SetIntField("Hczdqw", v1[0xc]);
    can59::abi::dataHandler.SetIntField("Ykqdkt", v1[0xd]);
    can59::abi::dataHandler.SetIntField("Kqzlcgq1", v1[0xe]);
    can59::abi::dataHandler.SetIntField("Ycqdzyzdjr1", v1[0xf]);
    can59::abi::dataHandler.SetIntField("Ktflz", v1[0x10]);
    *v1 = 0;
    return;
}
// 0xf026c (Lcom/lgb/canmodule/CanDataInfo$GmWc_CheckData;)V
extern "C" void GmWcGetCarCheckSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0x1000);
    can59::abi::dataHandler.InitDataClass(env, arg0, "GmWc_CheckData");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1004));
    can59::abi::dataHandler.SetIntField("Bcfzxt", *(int32_t*)(v1 + 0x1008));
    can59::abi::dataHandler.SetIntField("Cmqbjxt", *(int32_t*)(v1 + 0x100c));
    can59::abi::dataHandler.SetIntField("Fzbjlx", *(int32_t*)(v1 + 0x1010));
    can59::abi::dataHandler.SetIntField("BcfzxtTcbc", *(int32_t*)(v1 + 0x1014));
    can59::abi::dataHandler.SetIntField("Radar24Ghz", *(int32_t*)(v1 + 0x1018));
    can59::abi::dataHandler.SetIntField("Zdfzzb", *(int32_t*)(v1 + 0x101c));
    *v2 = 0;
    return;
}
// 0xf0320 (Lcom/lgb/canmodule/CanDataInfo$GmWc_CheckData2;)V
extern "C" void GmWcGetCarCheckSet2Adt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0x1020);
    can59::abi::dataHandler.InitDataClass(env, arg0, "GmWc_CheckData2");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1024));
    can59::abi::dataHandler.SetIntField("Qczttz", *(int32_t*)(v1 + 0x1028));
    can59::abi::dataHandler.SetIntField("Pdqbfz", *(int32_t*)(v1 + 0x102c));
    can59::abi::dataHandler.SetIntField("Zsyxhqdtx", *(int32_t*)(v1 + 0x1030));
    can59::abi::dataHandler.SetIntField("Qzxrjc", *(int32_t*)(v1 + 0x1034));
    can59::abi::dataHandler.SetIntField("Ydzx", *(int32_t*)(v1 + 0x1038));
    *v2 = 0;
    return;
}
// 0xf05fc (Lcom/lgb/canmodule/CanDataInfo$GmWc_ConvenData2;)V
extern "C" void GmWcGetCarConvenSet2Adt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0x10a0);
    can59::abi::dataHandler.InitDataClass(env, arg0, "GmWc_ConvenData2");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10a4));
    can59::abi::dataHandler.SetIntField("Zdyg", *(int32_t*)(v1 + 0x10a8));
    can59::abi::dataHandler.SetIntField("Hzetts", *(int32_t*)(v1 + 0x10ac));
    *v2 = 0;
    return;
}
// 0xf06e0 (Lcom/lgb/canmodule/CanDataInfo$GmWc_DoorLock;)V
extern "C" void GmWcGetCarDoorLockSetAdt([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0x10c0);
    can59::abi::dataHandler.InitDataClass(env, arg0, "GmWc_DoorLock");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10c4));
    can59::abi::dataHandler.SetIntField("Fzkmzdls", *(int32_t*)(v1 + 0x10c8));
    can59::abi::dataHandler.SetIntField("Zdls", *(int32_t*)(v1 + 0x10cc));
    can59::abi::dataHandler.SetIntField("ZdjsZdd", *(int32_t*)(v1 + 0x10d0));
    can59::abi::dataHandler.SetIntField("Ycls", *(int32_t*)(v1 + 0x10d4));
    can59::abi::dataHandler.SetIntField("ZdjsSdd", *(int32_t*)(v1 + 0x10d8));
    can59::abi::dataHandler.SetIntField("Fzfs", *(int32_t*)(v1 + 0x10dc));
    *v2 = 0;
    return;
}
// 0xf0794 (Lcom/lgb/canmodule/CanDataInfo$GmWc_DoorLock;)V
extern "C" void GmWcGetCarDoorLockSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0x10e0);
    can59::abi::dataHandler.InitDataClass(env, arg0, "GmWc_DoorLock");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10e4));
    can59::abi::dataHandler.SetIntField("Fzkmzdls", *(int32_t*)(v1 + 0x10e8));
    can59::abi::dataHandler.SetIntField("Zdls", *(int32_t*)(v1 + 0x10ec));
    can59::abi::dataHandler.SetIntField("ZdjsZdd", *(int32_t*)(v1 + 0x10f0));
    can59::abi::dataHandler.SetIntField("Ycls", *(int32_t*)(v1 + 0x10f4));
    can59::abi::dataHandler.SetIntField("ZdjsSdd", *(int32_t*)(v1 + 0x10f8));
    can59::abi::dataHandler.SetIntField("Fzfs", *(int32_t*)(v1 + 0x10fc));
    *v2 = 0;
    return;
}
// 0xf0848 (Lcom/lgb/canmodule/CanDataInfo$GmWc_RemoteData;)V
extern "C" void GmWcGetCarRemoteSetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b038)) + 0x1100);
    can59::abi::dataHandler.InitDataClass(env, arg0, "GmWc_RemoteData");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1104));
    can59::abi::dataHandler.SetIntField("Yklsfk", *(int32_t*)(v1 + 0x1108));
    can59::abi::dataHandler.SetIntField("Ykjsfk", *(int32_t*)(v1 + 0x110c));
    can59::abi::dataHandler.SetIntField("Ykjs", *(int32_t*)(v1 + 0x1110));
    can59::abi::dataHandler.SetIntField("Ycjscmzdcs", *(int32_t*)(v1 + 0x1114));
    can59::abi::dataHandler.SetIntField("Csykdkdm", *(int32_t*)(v1 + 0x1118));
    can59::abi::dataHandler.SetIntField("Jsyyszdsb", *(int32_t*)(v1 + 0x111c));
    can59::abi::dataHandler.SetIntField("Ycqd", *(int32_t*)(v1 + 0x1120));
    can59::abi::dataHandler.SetIntField("Znjcjs", *(int32_t*)(v1 + 0x1124));
    can59::abi::dataHandler.SetIntField("Znlcls", *(int32_t*)(v1 + 0x1128));
    can59::abi::dataHandler.SetIntField("Ysywts", *(int32_t*)(v1 + 0x112c));
    can59::abi::dataHandler.SetIntField("Ykhym", *(int32_t*)(v1 + 0x1130));
    can59::abi::dataHandler.SetIntField("Ykcckz", *(int32_t*)(v1 + 0x1134));
    *v2 = 0;
    return;
}
