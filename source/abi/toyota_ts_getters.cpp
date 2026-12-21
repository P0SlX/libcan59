// Toyota Ts JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/ToyotaTsGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0x1174e8 (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsAcInfo;I)V
extern "C" void ToyotaTsGetAcInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    uint8_t* v1;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)))
        return;
    if (arg1)
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) + 0xfe3);
    else {
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) + 0xfbb);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaTsAcInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Ktfl", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("Zbztl", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Cfkbd", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("Hfyc", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("Plasmacluster", (uint32_t)v1[6]);
    can59::abi::dataHandler.SetIntField("Kqjhq", (uint32_t)v1[7]);
    can59::abi::dataHandler.SetIntField("Cbq", (uint32_t)v1[8]);
    can59::abi::dataHandler.SetIntField("Qpcfaj", (uint32_t)v1[9]);
    can59::abi::dataHandler.SetIntField("Hpzyzyjr", (uint32_t)v1[10]);
    can59::abi::dataHandler.SetIntField("Nanoe", (uint32_t)v1[0xb]);
    can59::abi::dataHandler.SetIntField("Qpzyzyjr", (uint32_t)v1[0xc]);
    can59::abi::dataHandler.SetIntField("Qpzyzytf", (uint32_t)v1[0xd]);
    can59::abi::dataHandler.SetIntField("AllAuto", (uint32_t)v1[0xe]);
    can59::abi::dataHandler.SetIntField("Eco", (uint32_t)v1[0xf]);
    can59::abi::dataHandler.SetIntField("Zwd", (uint32_t)v1[0x10]);
    can59::abi::dataHandler.SetIntField("Zcfms", (uint32_t)v1[0x11]);
    can59::abi::dataHandler.SetIntField("Ywd", (uint32_t)v1[0x12]);
    can59::abi::dataHandler.SetIntField("Ycfms", (uint32_t)v1[0x13]);
    can59::abi::dataHandler.SetIntField("Hzwd", (uint32_t)v1[0x14]);
    can59::abi::dataHandler.SetIntField("Hzcfms", (uint32_t)v1[0x15]);
    can59::abi::dataHandler.SetIntField("Hywd", (uint32_t)v1[0x16]);
    can59::abi::dataHandler.SetIntField("Hycfms", (uint32_t)v1[0x17]);
    can59::abi::dataHandler.SetIntField("RearOff", (uint32_t)v1[0x18]);
    can59::abi::dataHandler.SetIntField("Hpzytf", (uint32_t)v1[0x19]);
    can59::abi::dataHandler.SetIntField("FxptfAuto", (uint32_t)v1[0x1a]);
    can59::abi::dataHandler.SetIntField("WheelHot", (uint32_t)v1[0x1b]);
    can59::abi::dataHandler.SetIntField("HyzyAuto", (uint32_t)v1[0x1c]);
    can59::abi::dataHandler.SetIntField("HzzyAuto", (uint32_t)v1[0x1d]);
    can59::abi::dataHandler.SetIntField("QyzyAuto", (uint32_t)v1[0x1e]);
    can59::abi::dataHandler.SetIntField("QzzyAuto", (uint32_t)v1[0x1f]);
    can59::abi::dataHandler.SetIntField("RearAuto", (uint32_t)v1[0x20]);
    can59::abi::dataHandler.SetIntField("Qzzyqbjr", (uint32_t)v1[0x21]);
    can59::abi::dataHandler.SetIntField("Gxtfms", (uint32_t)v1[0x22]);
    can59::abi::dataHandler.SetIntField("AutoAC", (uint32_t)v1[0x23]);
    can59::abi::dataHandler.SetIntField("Ywcgqlmd", (uint32_t)v1[0x24]);
    can59::abi::dataHandler.SetIntField("Qyzyqbjr", (uint32_t)v1[0x25]);
    can59::abi::dataHandler.SetIntField("Dual", (uint32_t)v1[0x26]);
    can59::abi::dataHandler.SetIntField("Loop", (uint32_t)v1[0x27]);
    *v1 = 0;
    return;
}
// 0x117a10 (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsExtSet;I)V
extern "C" void ToyotaTsGetExtSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    uint8_t* v1;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)))
        return;
    if (arg1)
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) + 0x1046);
    else {
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) + 0x1029);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaTsExtSet");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Cszdss", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("Czcdhdzdss", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Qhdzcdzdjs", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("Jsycmzdjs", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("Cmzdss", (uint32_t)v1[6]);
    can59::abi::dataHandler.SetIntField("Cmzdjs", (uint32_t)v1[7]);
    can59::abi::dataHandler.SetIntField("Dkcmsss", (uint32_t)v1[8]);
    can59::abi::dataHandler.SetIntField("Fkd", (uint32_t)v1[9]);
    can59::abi::dataHandler.SetIntField("Zdcsjsq", (uint32_t)v1[10]);
    can59::abi::dataHandler.SetIntField("Znjrjs", (uint32_t)v1[0xb]);
    can59::abi::dataHandler.SetIntField("Fky", (uint32_t)v1[0xc]);
    can59::abi::dataHandler.SetIntField("Alcjs", (uint32_t)v1[0xd]);
    can59::abi::dataHandler.SetIntField("Znscyqdxt", (uint32_t)v1[0xe]);
    can59::abi::dataHandler.SetIntField("Qzdzdkqlmd", (uint32_t)v1[0xf]);
    can59::abi::dataHandler.SetIntField("Qzdzdgbjsq", (uint32_t)v1[0x10]);
    can59::abi::dataHandler.SetIntField("Qzdrjxcd", (uint32_t)v1[0x11]);
    can59::abi::dataHandler.SetIntField("Nbdzdgbjsq", (uint32_t)v1[0x12]);
    can59::abi::dataHandler.SetIntField("Wbdzdgbjsq", (uint32_t)v1[0x13]);
    can59::abi::dataHandler.SetIntField("Ddbmkgtj", (uint32_t)v1[0x14]);
    can59::abi::dataHandler.SetIntField("Ddbm", (uint32_t)v1[0x15]);
    can59::abi::dataHandler.SetIntField("Mt", (uint32_t)v1[0x16]);
    can59::abi::dataHandler.SetIntField("BmFmqyl", (uint32_t)v1[0x17]);
    can59::abi::dataHandler.SetIntField("Ymt", (uint32_t)v1[0x18]);
    can59::abi::dataHandler.SetIntField("Cmfmqyl", (uint32_t)v1[0x19]);
    can59::abi::dataHandler.SetIntField("Zcgdkz", (uint32_t)v1[0x1a]);
    can59::abi::dataHandler.SetIntField("Sxczdtj", (uint32_t)v1[0x1b]);
    can59::abi::dataHandler.SetIntField("Clgdkz", (uint32_t)v1[0x1c]);
    *v1 = 0;
    return;
}
// 0x117c28 (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsInSet;I)V
extern "C" void ToyotaTsGetInSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    uint8_t* v1;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)))
        return;
    if (arg1)
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) + 0x1081);
    else {
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) + 0x1063);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaTsInSet");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Fxptjgn", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("Zyhd", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Zysj", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("ZdzywdZh", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("ZdzywdYh", (uint32_t)v1[6]);
    can59::abi::dataHandler.SetIntField("ZdzywdZhDj", (uint32_t)v1[7]);
    can59::abi::dataHandler.SetIntField("ZdzywdYhDj", (uint32_t)v1[8]);
    can59::abi::dataHandler.SetIntField("Fxpzdjr", (uint32_t)v1[9]);
    can59::abi::dataHandler.SetIntField("Fxpzdjrdsq", (uint32_t)v1[10]);
    can59::abi::dataHandler.SetIntField("Yblx", (uint32_t)v1[0xb]);
    can59::abi::dataHandler.SetIntField("Ecozsq", (uint32_t)v1[0xc]);
    can59::abi::dataHandler.SetIntField("Revfz", (uint32_t)v1[0xd]);
    can59::abi::dataHandler.SetIntField("Revzsq", (uint32_t)v1[0xe]);
    can59::abi::dataHandler.SetIntField("Zsbsz", (uint32_t)v1[0xf]);
    can59::abi::dataHandler.SetIntField("Xsqqh", (uint32_t)v1[0x10]);
    can59::abi::dataHandler.SetIntField("Ybld", (uint32_t)v1[0x11]);
    can59::abi::dataHandler.SetIntField("HudAr", (uint32_t)v1[0x12]);
    can59::abi::dataHandler.SetIntField("Hud", (uint32_t)v1[0x13]);
    can59::abi::dataHandler.SetIntField("Hudxsqzdy", (uint32_t)v1[0x14]);
    can59::abi::dataHandler.SetIntField("HudYjsn", (uint32_t)v1[0x15]);
    can59::abi::dataHandler.SetIntField("HudBri", (uint32_t)v1[0x16]);
    can59::abi::dataHandler.SetIntField("ZdzywdZqDj", (uint32_t)v1[0x17]);
    can59::abi::dataHandler.SetIntField("ZdzywdRqDj", (uint32_t)v1[0x18]);
    can59::abi::dataHandler.SetIntField("Ev", (uint32_t)v1[0x19]);
    can59::abi::dataHandler.SetIntField("EvZdpyl", (uint32_t)v1[0x1a]);
    can59::abi::dataHandler.SetIntField("Etc", (uint32_t)v1[0x1b]);
    can59::abi::dataHandler.SetIntField("EtcKey", (uint32_t)v1[0x1c]);
    can59::abi::dataHandler.SetIntField("EtcSta", (uint32_t)v1[0x1d]);
    *v1 = 0;
    return;
}
// 0x117e50 (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsOtherSet;I)V
extern "C" void ToyotaTsGetOtherSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    uint8_t* v1;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)))
        return;
    if (arg1)
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) + 0x10a9);
    else {
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) + 0x109f);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaTsOtherSet");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Jyby", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("Dqby", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Blfwgn", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("Fwplgn", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("Blfwtzylzt", (uint32_t)v1[6]);
    can59::abi::dataHandler.SetIntField("Zwsbzt", (uint32_t)v1[7]);
    can59::abi::dataHandler.SetIntField("Zwsbsfksz", (uint32_t)v1[8]);
    can59::abi::dataHandler.SetIntField("FuelUnit", (uint32_t)v1[9]);
    *v1 = 0;
    return;
}
