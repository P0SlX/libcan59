// GM Rzc JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/GmRzcGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xfbadc (Lcom/lgb/canmodule/CanDataInfo$GM_OnStar_Wifi_Point;)V
extern "C" void GmRzcGetOnStarWifiPoint([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GM_OnStar_Wifi_Point");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1348));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x134c));
    can59::abi::dataHandler.SetByteArrayField("szData", 0x18, (char*)(v1 + 0x1350), 0x18);
    *(unsigned int*)(v1 + 0x1348) = 0;
    return;
}
// 0xfbb48 (Lcom/lgb/canmodule/CanDataInfo$GM_OnStar_Wifi_PassWord;)V
extern "C" void GmRzcGetOnStarWifiPassWord([[maybe_unused]] JNIEnv* env,
                                           [[maybe_unused]] jclass clazz,
                                           [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GM_OnStar_Wifi_PassWord");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1368));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x136c));
    can59::abi::dataHandler.SetByteArrayField("szData", 0x18, (char*)(v1 + 0x1370), 0x18);
    *(unsigned int*)(v1 + 0x1368) = 0;
    return;
}
// 0xfbc5c (Lcom/lgb/canmodule/CanDataInfo$GM_CarInfo3;I)V
extern "C" void GmRzcGetCarInfo3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GM_CarInfo3");
    if (!arg1) {
        can59::abi::dataHandler.SetIntField("TpmsUpdate", *(int32_t*)(v1 + 0x13a4));
        can59::abi::dataHandler.SetIntField("TpmsUpdateOnce", *(int32_t*)(v1 + 0x13a8));
        can59::abi::dataHandler.SetIntField("TpmsDw", *(int32_t*)(v1 + 0x13ac));
        can59::abi::dataHandler.SetIntArrayField("TpmsVal", (int32_t*)(v1 + 0x13b0), 4);
        *(unsigned int*)(v1 + 0x13a4) = 0;
        return;
    }
    if (arg1 == 1) {
        can59::abi::dataHandler.SetIntField("YhUpdate", *(int32_t*)(v1 + 0x13c0));
        can59::abi::dataHandler.SetIntField("YhUpdateOnce", *(int32_t*)(v1 + 0x13c4));
        can59::abi::dataHandler.SetIntField("Xhlc", *(int32_t*)(v1 + 0x13c8));
        can59::abi::dataHandler.SetIntField("Pjyh", *(int32_t*)(v1 + 0x13cc));
        can59::abi::dataHandler.SetIntField("Ssyh", *(int32_t*)(v1 + 0x13d0));
        *(unsigned int*)(v1 + 0x13c0) = 0;
        return;
    }
    if (arg1 != 2)
        return;
    can59::abi::dataHandler.SetIntField("TripUpdate", *(int32_t*)(v1 + 0x13d4));
    can59::abi::dataHandler.SetIntField("TripUpdateOnce", *(int32_t*)(v1 + 0x13d8));
    can59::abi::dataHandler.SetIntField("TripLc", *(int32_t*)(v1 + 0x13dc));
    can59::abi::dataHandler.SetIntField("TripCs", *(int32_t*)(v1 + 0x13e0));
    can59::abi::dataHandler.SetIntField("TripHyl", *(int32_t*)(v1 + 0x13e4));
    can59::abi::dataHandler.SetIntField("TripPjyh", *(int32_t*)(v1 + 0x13e8));
    can59::abi::dataHandler.SetIntField("TripSsyh", *(int32_t*)(v1 + 0x13ec));
    can59::abi::dataHandler.SetIntField("TripALc", *(int32_t*)(v1 + 0x13f0));
    can59::abi::dataHandler.SetIntField("TripAPjcs", *(int32_t*)(v1 + 0x13f4));
    can59::abi::dataHandler.SetIntField("TripAHyl", *(int32_t*)(v1 + 0x13f8));
    can59::abi::dataHandler.SetIntField("TripAPjyh", *(int32_t*)(v1 + 0x13fc));
    can59::abi::dataHandler.SetIntField("TripBLc", *(int32_t*)(v1 + 0x1400));
    can59::abi::dataHandler.SetIntField("TripBPjcs", *(int32_t*)(v1 + 0x1404));
    can59::abi::dataHandler.SetIntField("TripBHyl", *(int32_t*)(v1 + 0x1408));
    can59::abi::dataHandler.SetIntField("TripBPjyh", *(int32_t*)(v1 + 0x140c));
    *(unsigned int*)(v1 + 0x13d4) = 0;
    return;
}
