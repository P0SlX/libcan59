// Golf auxiliary JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/GolfAuxGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xe2bac (Lcom/lgb/canmodule/CanDataInfo$GolfRearAir;)V
extern "C" void TeramontGetRearAir([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae90))))
        v2 = (int32_t*)(v1 + 0x1438);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x136c);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfRearAir");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
    can59::abi::dataHandler.SetIntField("bPowerFlg", v2[2]);
    can59::abi::dataHandler.SetIntField("nAutoLight", v2[3]);
    can59::abi::dataHandler.SetIntField("bParallelWindFlg", v2[4]);
    can59::abi::dataHandler.SetIntField("bDownWindFlg", v2[5]);
    can59::abi::dataHandler.SetIntField("nWindValue", v2[6]);
    can59::abi::dataHandler.SetIntField("nLtChairHot", v2[7]);
    can59::abi::dataHandler.SetIntField("nRtChairHot", v2[8]);
    can59::abi::dataHandler.SetIntField("nRearTemp", v2[9]);
    can59::abi::dataHandler.SetIntField("bUpWindFlg", v2[10]);
    *v2 = 0;
    return;
}
// 0x10e088 (Lcom/lgb/canmodule/CanDataInfo$GolfElePartManageInfo;I)V
extern "C" void GolfRzcGetEleManageInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    int32_t v1;
    int32_t* v2;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c))) {
        if (arg1 != 1) {
            if (arg1 != 2)
                v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c)) + 0x1580;
            else {
                v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c)) + 0x1600;
            }
        } else {
            v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae8c)) + 0x15c0;
        }
        v2 = (int32_t*)(v1 + 8);
    } else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
            return;
        if (arg1 != 1) {
            if (arg1 != 2)
                v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x13c0;
            else {
                v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1440;
            }
        } else {
            v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)) + 0x1400;
        }
        v2 = (int32_t*)(v1 + 0x28);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfElePartManageInfo");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
    can59::abi::dataHandler.SetIntField("Sta", v2[2]);
    can59::abi::dataHandler.SetIntField("Cfxs", v2[3]);
    can59::abi::dataHandler.SetIntField("Cffz", v2[4]);
    can59::abi::dataHandler.SetIntField("Cfcs", v2[5]);
    can59::abi::dataHandler.SetIntField("Cd", v2[6]);
    can59::abi::dataHandler.SetIntField("Ktkz", v2[7]);
    can59::abi::dataHandler.SetIntField("Yjsddl", v2[8]);
    can59::abi::dataHandler.SetIntField("Zdcddl", v2[9]);
    can59::abi::dataHandler.SetIntField("Day", v2[10]);
    can59::abi::dataHandler.SetIntField("Yjsdksxs", v2[0xb]);
    can59::abi::dataHandler.SetIntField("Yjsdksfz", v2[0xc]);
    can59::abi::dataHandler.SetIntField("Yjsdjsxs", v2[0xd]);
    can59::abi::dataHandler.SetIntField("Yjsdjsfz", v2[0xe]);
    can59::abi::dataHandler.SetIntField("Xdccdsx", v2[0xf]);
    *v2 = 0;
    return;
}
