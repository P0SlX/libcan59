// Ford Rzc JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/FordRzcGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xee328 (Lcom/lgb/canmodule/CanDataInfo$FordRzcAmpData;)V
extern "C" void FordRzcGetAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)) + 0x2080);
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordRzcAmpData");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x2084));
    can59::abi::dataHandler.SetIntField("Tre", *(int32_t*)(v1 + 0x2088));
    can59::abi::dataHandler.SetIntField("Mid", *(int32_t*)(v1 + 0x208c));
    can59::abi::dataHandler.SetIntField("Bass", *(int32_t*)(v1 + 0x2090));
    can59::abi::dataHandler.SetIntField("Atten", *(int32_t*)(v1 + 0x2094));
    can59::abi::dataHandler.SetIntField("Bal", *(int32_t*)(v1 + 0x2098));
    can59::abi::dataHandler.SetIntField("VolWithSpeed", *(int32_t*)(v1 + 0x209c));
    can59::abi::dataHandler.SetIntField("EQ", *(int32_t*)(v1 + 0x20a0));
    can59::abi::dataHandler.SetIntField("Vol", *(int32_t*)(v1 + 0x20a4));
    can59::abi::dataHandler.SetIntField("All", *(int32_t*)(v1 + 0x20a8));
    *v2 = 0;
    return;
}
// 0x103c7c (Lcom/lgb/canmodule/CanDataInfo$FordRzcDriveData;)V
extern "C" void FordRzcGetCarDriveData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordRzcDriveData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x20ac));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x20b0));
    can59::abi::dataHandler.SetIntField("Xslc", *(int32_t*)(v1 + 0x20b4));
    can59::abi::dataHandler.SetIntField("Xhlc", *(int32_t*)(v1 + 0x20b8));
    can59::abi::dataHandler.SetIntField("Pjyh", *(int32_t*)(v1 + 0x20bc));
    can59::abi::dataHandler.SetIntField("Syyl", *(int32_t*)(v1 + 0x20c0));
    can59::abi::dataHandler.SetIntArrayField("PreVal", (int32_t*)(v1 + 0x20c4), 4);
    can59::abi::dataHandler.SetIntArrayField("TempVal", (int32_t*)(v1 + 0x20d4), 4);
    can59::abi::dataHandler.SetIntArrayField("PreSta", (int32_t*)(v1 + 0x20e4), 4);
    can59::abi::dataHandler.SetIntField("Jysm", *(int32_t*)(v1 + 0x20f4));
    *(unsigned int*)(v1 + 0x20ac) = 0;
    return;
}
// 0x106608 (Lcom/lgb/canmodule/CanDataInfo$FordRzcChairMsj;)V
extern "C" void FordRzcGetChairMsjData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordRzcChairMsj");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x20f8));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x20fc));
    can59::abi::dataHandler.SetIntField("Adt", *(int32_t*)(v1 + 0x2100));
    can59::abi::dataHandler.SetIntField("Jscgn", *(int32_t*)(v1 + 0x2104));
    can59::abi::dataHandler.SetIntField("Ckcgn", *(int32_t*)(v1 + 0x2108));
    can59::abi::dataHandler.SetIntArrayField("Jsctz", (int32_t*)(v1 + 0x210c), 3);
    can59::abi::dataHandler.SetIntArrayField("Jscam", (int32_t*)(v1 + 0x2118), 2);
    can59::abi::dataHandler.SetIntArrayField("Ckctz", (int32_t*)(v1 + 0x2120), 3);
    can59::abi::dataHandler.SetIntArrayField("Ckcam", (int32_t*)(v1 + 0x212c), 2);
    *(unsigned int*)(v1 + 0x20f8) = 0;
    return;
}
// 0x1066e4 (Lcom/lgb/canmodule/CanDataInfo$FordRzcHostInfo;)V
extern "C" void FordRzcGetHostInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordRzcHostInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x2134));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x2138));
    can59::abi::dataHandler.SetIntField("Src", *(int32_t*)(v1 + 0x213c));
    can59::abi::dataHandler.SetIntField("RadioUpdate", *(int32_t*)(v1 + 0x2140));
    can59::abi::dataHandler.SetIntField("RadioUpdateOnce", *(int32_t*)(v1 + 0x2144));
    can59::abi::dataHandler.SetIntField("Band", *(int32_t*)(v1 + 0x2148));
    can59::abi::dataHandler.SetIntField("Freq", *(int32_t*)(v1 + 0x214c));
    can59::abi::dataHandler.SetIntField("Men", *(int32_t*)(v1 + 0x2150));
    *(unsigned int*)(v1 + 0x2140) = 0;
    can59::abi::dataHandler.SetIntField("CdUpdate", *(int32_t*)(v1 + 0x2154));
    can59::abi::dataHandler.SetIntField("CdUpdateOnce", *(int32_t*)(v1 + 0x2158));
    can59::abi::dataHandler.SetIntField("Track", *(int32_t*)(v1 + 0x215c));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v1 + 0x2160));
    *(unsigned int*)(v1 + 0x2154) = 0;
    *(unsigned int*)(v1 + 0x2134) = 0;
    return;
}
