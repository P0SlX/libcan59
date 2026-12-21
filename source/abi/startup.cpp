// Whole CanStart body, including all cache routing and callback installations.
#include "can59/abi/JniMethods.hpp"
#include "can59/abi/JniGetters.hpp"
#include <stdint.h>
static_assert(sizeof(void*) == 4);
extern "C" uint32_t handlerState __asm__("Can");
extern "C" uint32_t armSenderState __asm__("ArmSender");
extern "C" int __android_log_print(int, const char*, const char*, ...);
static void installCallback(uint32_t object, uint32_t function, uint32_t selector) {
    using Install = void (*)(uint32_t, uint32_t, uint32_t);
    auto* vtable = *reinterpret_cast<Install**>(object);
    vtable[2](object, function, selector);
}

extern "C" uint32_t dependency_0(uint32_t) __asm__("_ZN10CCanHanler12SetUISubTypeEi");
extern "C" uint32_t dependency_1(uint32_t) __asm__("_Z11Can_SetFsTpi");
extern "C" uint32_t dependency_2(uint32_t) __asm__("_ZN10CCanHanler5StartEv");
extern "C" uint32_t dependency_3(uint32_t) __asm__("_Z15Can_SendHeadAcki");
extern "C" uint32_t dependency_4(uint32_t) __asm__("_ZN13CJNIUIHandler6SetEnvEP7_JNIEnv");
extern "C" uint32_t dependency_5(uint32_t) __asm__("_ZN10CCanHanler10GetCanInfoEv");
extern "C" uint32_t dependency_6(uint32_t) __asm__("_ZN10CCanHanler10GetCanTypeEv");
extern "C" uint32_t dependency_7() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" uint32_t dependency_8(uint32_t,
                                 uint32_t) __asm__("_ZN11CCanHondaDA16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_9(uint32_t, uint32_t) __asm__("_ZN6CCanGM17SetOnStarCallBackEPFimE");
extern "C" uint32_t dependency_10(uint32_t,
                                  uint32_t) __asm__("_ZN15CCanCrosstour1416SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_11(uint32_t,
                                  uint32_t) __asm__("_ZN12CCanGeelyEC711SetSlideCamEPFimE");
extern "C" uint32_t dependency_12(uint32_t, uint32_t) __asm__("_ZN8CCanCS7511SetSlideCamEPFimE");
extern "C" uint32_t dependency_13(uint32_t,
                                  uint32_t) __asm__("_ZN8CCanCcH216SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_14(uint32_t,
                                  uint32_t) __asm__("_ZN13CCanToyotaRzc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_15(uint32_t,
                                  uint32_t) __asm__("_ZN8CCanGmWc17SetOnStarCallBackEPFimE");
extern "C" uint32_t dependency_16(uint32_t,
                                  uint32_t) __asm__("_ZN8CCanCCWc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_17(uint32_t,
                                  uint32_t) __asm__("_ZN11CCanHondaWc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_18(uint32_t,
                                  uint32_t) __asm__("_ZN15CCanChanACs75Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_19(uint32_t,
                                  uint32_t) __asm__("_ZN10CCanCcH6Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_20(uint32_t,
                                  uint32_t) __asm__("_ZN10CCanCcH2Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_21(uint32_t,
                                  uint32_t) __asm__("_ZN9CCanBydWc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_22(uint32_t,
                                  uint32_t) __asm__("_ZN10CCanCcH1Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t
    dependency_23(uint32_t, uint32_t) __asm__("_ZN18CCanHondaAccord9Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_24(uint32_t,
                                  uint32_t) __asm__("_ZN10CCanGM_Rzc17SetOnStarCallBackEPFimE");
extern "C" uint32_t dependency_25(uint32_t,
                                  uint32_t) __asm__("_ZN15CCanChanACx70Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_26(uint32_t,
                                  uint32_t) __asm__("_ZN11CCanBydM6Dj16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_27(uint32_t,
                                  uint32_t) __asm__("_ZN12CCanLuxgenWc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_28(uint32_t,
                                  uint32_t) __asm__("_ZN15CCanChanACos1Wc16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_29(uint32_t,
                                  uint32_t) __asm__("_ZN10CCanBydRsw16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_30(uint32_t,
                                  uint32_t) __asm__("_ZN11CCanChanAOd16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_31(uint32_t,
                                  uint32_t) __asm__("_ZN14CCanAccord_Bnr16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_32(uint32_t,
                                  uint32_t) __asm__("_ZN14CCanHondaDARzc16SetRtCamCallBackEPFimE");
extern "C" uint32_t
    dependency_33(uint32_t, uint32_t) __asm__("_ZN15CCanGmEnclaveWc17SetOnStarCallBackEPFimE");
extern "C" uint32_t dependency_34(uint32_t,
                                  uint32_t) __asm__("_ZN13CCanFordRp3Xp16SetRtCamCallBackEPFimE");
extern "C" uint32_t dependency_35(uint32_t, uint32_t) __asm__("_ZN10CArmSender5StartEi");
extern "C" int callback_KeyTrans(unsigned long) __asm__("_Z8KeyTransm");
extern "C" int callback_WinTrans(unsigned long) __asm__("_Z8WinTransm");
extern "C" int callback_UpdateID3Info(unsigned long) __asm__("_Z13UpdateID3Infom");
extern "C" int callback_Can_DebugData(unsigned long) __asm__("_Z13Can_DebugDatam");
extern "C" int callback_RightCameraCallBack(unsigned long) __asm__("_Z19RightCameraCallBackm");
extern "C" int callback_OnStarCallBack(unsigned long) __asm__("_Z14OnStarCallBackm");
extern "C" JNIEXPORT jint JNICALL CanStart(JNIEnv* env, jclass, jint type, jint subtype) {
    uint32_t object;
    dependency_0(static_cast<uint32_t>(subtype));
    __android_log_print(4, "[lgb]CanNative", "CanStart");
    dependency_1(static_cast<uint32_t>(type));
    dependency_2(reinterpret_cast<uint32_t>(&handlerState));
    dependency_3(static_cast<uint32_t>(type));
    dependency_4(reinterpret_cast<uint32_t>(env));
    object = dependency_5(reinterpret_cast<uint32_t>(&handlerState));
    if (object) {
        can59::abi::nativeCache(0x25ae94) = reinterpret_cast<void*>(object);
        installCallback(object, reinterpret_cast<uint32_t>(callback_KeyTrans), 1);
        installCallback(object, reinterpret_cast<uint32_t>(callback_WinTrans), 0);
        installCallback(object, reinterpret_cast<uint32_t>(callback_UpdateID3Info), 0xc2);
        installCallback(object, reinterpret_cast<uint32_t>(callback_Can_DebugData), 0xc3);
    }
    switch (dependency_6(reinterpret_cast<uint32_t>(&handlerState))) {
    case 1:
        if (dependency_7() == 0xf0)
            can59::abi::nativeCache(0x25b354) =
                reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 2:
        can59::abi::nativeCache(0x25ae8c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 3:
    case 7:
    case 0x79:
    case 0xfc:
    case 0x16c:
        can59::abi::nativeCache(0x25ae98) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 4:
        can59::abi::nativeCache(0x25ae9c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 5:
        can59::abi::nativeCache(0x25aea0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_8(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25aea0)),
                     reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 6:
        can59::abi::nativeCache(0x25aea4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 8:
        can59::abi::nativeCache(0x25aea8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_9(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25aea8)),
                     reinterpret_cast<uint32_t>(callback_OnStarCallBack));
        break;
    case 9:
        can59::abi::nativeCache(0x25aeac) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xb:
    case 0x3a:
        can59::abi::nativeCache(0x25aeb0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xc:
        can59::abi::nativeCache(0x25aeb4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xd:
    case 0xe2:
        can59::abi::nativeCache(0x25aeb8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xe:
        can59::abi::nativeCache(0x25b0c4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x10:
        can59::abi::nativeCache(0x25affc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x11:
        can59::abi::nativeCache(0x25aebc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x12:
        can59::abi::nativeCache(0x25aec0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x13:
        can59::abi::nativeCache(0x25aec4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x14:
        can59::abi::nativeCache(0x25aec8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_10(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25aec8)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x15:
        can59::abi::nativeCache(0x25aecc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x17:
        can59::abi::nativeCache(0x25aed0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x19:
        can59::abi::nativeCache(0x25aed4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1a:
        can59::abi::nativeCache(0x25aed8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1b:
        can59::abi::nativeCache(0x25aedc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1c:
    case 0x4f:
        can59::abi::nativeCache(0x25af10) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1d:
    case 0x26:
        can59::abi::nativeCache(0x25aee0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        if (dependency_7() == 0x26)
            can59::abi::nativeCache(0x25aee4) =
                reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        if (dependency_7() == 0x1d)
            can59::abi::nativeCache(0x25aee8) =
                reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        if (dependency_7() == 0x72)
            can59::abi::nativeCache(0x25aeec) =
                reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1e:
        can59::abi::nativeCache(0x25aef0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x24:
        can59::abi::nativeCache(0x25aef4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x25:
        can59::abi::nativeCache(0x25aef8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x27:
        can59::abi::nativeCache(0x25aefc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x28:
        can59::abi::nativeCache(0x25b2ec) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x2a:
        can59::abi::nativeCache(0x25af00) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x2c:
        can59::abi::nativeCache(0x25af04) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x2d:
        can59::abi::nativeCache(0x25af08) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x2e:
        can59::abi::nativeCache(0x25afa4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x2f:
        can59::abi::nativeCache(0x25af0c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x31:
        can59::abi::nativeCache(0x25af80) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x32:
        can59::abi::nativeCache(0x25af28) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x34:
        can59::abi::nativeCache(0x25b0d4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x35:
        can59::abi::nativeCache(0x25af14) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x36:
        can59::abi::nativeCache(0x25af18) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x37:
        can59::abi::nativeCache(0x25af1c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x38:
        can59::abi::nativeCache(0x25af20) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x39:
        can59::abi::nativeCache(0x25af24) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x3b:
        can59::abi::nativeCache(0x25af2c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x3c:
        can59::abi::nativeCache(0x25af38) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x3d:
        can59::abi::nativeCache(0x25af30) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x40:
        can59::abi::nativeCache(0x25af34) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x41:
        can59::abi::nativeCache(0x25af3c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x42:
        can59::abi::nativeCache(0x25af40) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x44:
        can59::abi::nativeCache(0x25af44) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x45:
    case 0xf3:
        can59::abi::nativeCache(0x25af48) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x46:
        can59::abi::nativeCache(0x25b15c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x47:
        can59::abi::nativeCache(0x25af60) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x48:
        can59::abi::nativeCache(0x25af8c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_11(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25af8c)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x49:
        can59::abi::nativeCache(0x25af4c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_12(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25af4c)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x4a:
        can59::abi::nativeCache(0x25af50) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x4b:
        can59::abi::nativeCache(0x25b218) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x4d:
        can59::abi::nativeCache(0x25af54) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x4e:
        can59::abi::nativeCache(0x25af58) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_13(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25af58)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x50:
        can59::abi::nativeCache(0x25af5c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x52:
        can59::abi::nativeCache(0x25af7c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x54:
        can59::abi::nativeCache(0x25af64) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x55:
        can59::abi::nativeCache(0x25af68) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x56:
        can59::abi::nativeCache(0x25b000) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x58:
        can59::abi::nativeCache(0x25aea8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_9(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25aea8)),
                     reinterpret_cast<uint32_t>(callback_OnStarCallBack));
        can59::abi::nativeCache(0x25af6c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x59:
        can59::abi::nativeCache(0x25af70) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x5b:
        can59::abi::nativeCache(0x25af74) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x5c:
        can59::abi::nativeCache(0x25af78) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x5d:
        can59::abi::nativeCache(0x25afcc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x60:
        can59::abi::nativeCache(0x25af84) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x61:
        can59::abi::nativeCache(0x25af94) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x62:
        can59::abi::nativeCache(0x25af88) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 99:
        can59::abi::nativeCache(0x25af90) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 100:
        can59::abi::nativeCache(0x25af98) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x65:
        can59::abi::nativeCache(0x25af9c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x66:
        can59::abi::nativeCache(0x25afd8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x68:
        can59::abi::nativeCache(0x25afa0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x6b:
        can59::abi::nativeCache(0x25afa8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x6d:
        can59::abi::nativeCache(0x25afac) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x6e:
        can59::abi::nativeCache(0x25afb0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x70:
        can59::abi::nativeCache(0x25afb4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x71:
        can59::abi::nativeCache(0x25afb8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x73:
        can59::abi::nativeCache(0x25afbc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x74:
    case 0xd0:
        can59::abi::nativeCache(0x25afc0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x75:
        can59::abi::nativeCache(0x25afc4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x76:
    case 0x88:
        can59::abi::nativeCache(0x25afc8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x77:
        can59::abi::nativeCache(0x25afd0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x78:
        can59::abi::nativeCache(0x25afd4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x7a:
        can59::abi::nativeCache(0x25ae90) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x7e:
        can59::abi::nativeCache(0x25afdc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x7f:
        can59::abi::nativeCache(0x25afe0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x80:
        can59::abi::nativeCache(0x25afe4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_14(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25afe4)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x81:
    case 0x136:
        can59::abi::nativeCache(0x25afe8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x82:
        can59::abi::nativeCache(0x25afec) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x84:
        can59::abi::nativeCache(0x25aff0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x85:
        can59::abi::nativeCache(0x25aff4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x86:
        can59::abi::nativeCache(0x25aff8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x8a:
        can59::abi::nativeCache(0x25b004) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x8b:
        can59::abi::nativeCache(0x25b008) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x8c:
        can59::abi::nativeCache(0x25b00c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x8d:
        can59::abi::nativeCache(0x25b010) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x8e:
        can59::abi::nativeCache(0x25b014) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x8f:
        can59::abi::nativeCache(0x25b018) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x90:
        can59::abi::nativeCache(0x25b01c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x91:
        can59::abi::nativeCache(0x25b020) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x92:
        can59::abi::nativeCache(0x25b024) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x93:
        can59::abi::nativeCache(0x25b028) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x94:
        can59::abi::nativeCache(0x25b02c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x95:
        can59::abi::nativeCache(0x25b030) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x96:
        can59::abi::nativeCache(0x25b034) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x97:
        can59::abi::nativeCache(0x25b038) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_15(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b038)),
                      reinterpret_cast<uint32_t>(callback_OnStarCallBack));
        break;
    case 0x98:
        can59::abi::nativeCache(0x25b03c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x99:
        can59::abi::nativeCache(0x25b040) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x9a:
        can59::abi::nativeCache(0x25b044) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_16(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b044)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x9b:
        can59::abi::nativeCache(0x25b048) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x9c:
        can59::abi::nativeCache(0x25b04c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_17(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b04c)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x9d:
        can59::abi::nativeCache(0x25b050) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x9f:
        can59::abi::nativeCache(0x25b120) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xa0:
        can59::abi::nativeCache(0x25b054) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_18(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b054)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0xa1:
        can59::abi::nativeCache(0x25b058) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xa2:
        can59::abi::nativeCache(0x25b05c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xa3:
        can59::abi::nativeCache(0x25b060) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xa4:
        can59::abi::nativeCache(0x25b064) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xa5:
        can59::abi::nativeCache(0x25b1e4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xa6:
        can59::abi::nativeCache(0x25b068) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xa7:
        can59::abi::nativeCache(0x25b06c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xa8:
        can59::abi::nativeCache(0x25b070) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xa9:
        can59::abi::nativeCache(0x25b074) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xaa:
        can59::abi::nativeCache(0x25b25c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xab:
        can59::abi::nativeCache(0x25b078) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xac:
        can59::abi::nativeCache(0x25b07c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_19(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b07c)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0xad:
        can59::abi::nativeCache(0x25b080) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xae:
        can59::abi::nativeCache(0x25b084) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_20(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b084)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0xb0:
        can59::abi::nativeCache(0x25b088) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xb1:
        can59::abi::nativeCache(0x25b08c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xb3:
        can59::abi::nativeCache(0x25b090) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_21(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b090)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0xb4:
        can59::abi::nativeCache(0x25b094) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xb5:
        can59::abi::nativeCache(0x25b098) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xb6:
        can59::abi::nativeCache(0x25b09c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xb7:
        can59::abi::nativeCache(0x25b0a0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xb8:
        can59::abi::nativeCache(0x25b0a4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_22(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b0a4)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0xbe:
        can59::abi::nativeCache(0x25b0a8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xbf:
        can59::abi::nativeCache(0x25b0ac) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xc0:
        can59::abi::nativeCache(0x25b0b0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xc1:
        can59::abi::nativeCache(0x25b0b4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xc2:
        can59::abi::nativeCache(0x25b0b8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xc4:
        can59::abi::nativeCache(0x25b0bc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_23(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b0bc)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0xc5:
        can59::abi::nativeCache(0x25b0c0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xc6:
        can59::abi::nativeCache(0x25b0c8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 199:
        can59::abi::nativeCache(0x25b0cc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 200:
        can59::abi::nativeCache(0x25b0d0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xc9:
        can59::abi::nativeCache(0x25b0d8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xcb:
        can59::abi::nativeCache(0x25b0dc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xcc:
        can59::abi::nativeCache(0x25b0e0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xcd:
        can59::abi::nativeCache(0x25b0e4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xcf:
        can59::abi::nativeCache(0x25b0e8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xd2:
    case 0x107:
        can59::abi::nativeCache(0x25b0ec) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_24(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b0ec)),
                      reinterpret_cast<uint32_t>(callback_OnStarCallBack));
        break;
    case 0xd4:
        can59::abi::nativeCache(0x25b0f0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xd5:
        can59::abi::nativeCache(0x25b268) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xd6:
        can59::abi::nativeCache(0x25b0f4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xd8:
        can59::abi::nativeCache(0x25b194) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xd9:
        can59::abi::nativeCache(0x25b0f8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xda:
        can59::abi::nativeCache(0x25b0fc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xdb:
        can59::abi::nativeCache(0x25b100) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xdc:
        can59::abi::nativeCache(0x25b104) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_25(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b104)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0xdd:
        can59::abi::nativeCache(0x25b108) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xde:
        can59::abi::nativeCache(0x25b10c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xe3:
        can59::abi::nativeCache(0x25b110) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xe4:
        can59::abi::nativeCache(0x25b114) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xe5:
        can59::abi::nativeCache(0x25b118) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xe6:
        can59::abi::nativeCache(0x25b11c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xe7:
        can59::abi::nativeCache(0x25b124) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xe9:
        can59::abi::nativeCache(0x25b128) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xeb:
        can59::abi::nativeCache(0x25b12c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xed:
        can59::abi::nativeCache(0x25b130) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xee:
        can59::abi::nativeCache(0x25b134) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xef:
        can59::abi::nativeCache(0x25b138) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xf1:
        can59::abi::nativeCache(0x25b13c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xf4:
        can59::abi::nativeCache(0x25b140) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_26(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b140)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0xf5:
        can59::abi::nativeCache(0x25b154) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xf6:
        can59::abi::nativeCache(0x25b144) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xf7:
        can59::abi::nativeCache(0x25b148) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xf8:
        can59::abi::nativeCache(0x25b14c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xf9:
        can59::abi::nativeCache(0x25b150) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_27(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b150)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0xfa:
        can59::abi::nativeCache(0x25b158) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xfb:
        can59::abi::nativeCache(0x25b160) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xfe:
        can59::abi::nativeCache(0x25b1dc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0xff:
        can59::abi::nativeCache(0x25b164) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_28(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b164)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x100:
        can59::abi::nativeCache(0x25b168) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x101:
        can59::abi::nativeCache(0x25b16c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x102:
        can59::abi::nativeCache(0x25b170) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x103:
        can59::abi::nativeCache(0x25b174) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x104:
        can59::abi::nativeCache(0x25b178) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x105:
        can59::abi::nativeCache(0x25b17c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x106:
        can59::abi::nativeCache(0x25b180) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x108:
    case 0x19b:
        can59::abi::nativeCache(0x25b184) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x109:
        can59::abi::nativeCache(0x25b188) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x10a:
        can59::abi::nativeCache(0x25b18c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x10b:
        can59::abi::nativeCache(0x25b190) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x10c:
        can59::abi::nativeCache(0x25b198) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_29(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b198)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x10d:
        can59::abi::nativeCache(0x25b19c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_30(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b19c)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x10e:
        can59::abi::nativeCache(0x25b1a0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_31(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b1a0)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x111:
        can59::abi::nativeCache(0x25b1a4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x112:
        can59::abi::nativeCache(0x25b1a8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x113:
        can59::abi::nativeCache(0x25b1ac) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x114:
        can59::abi::nativeCache(0x25b1b0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x115:
        can59::abi::nativeCache(0x25b1b4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x116:
        can59::abi::nativeCache(0x25b1b8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x117:
    case 0x11b:
        can59::abi::nativeCache(0x25b1bc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x118:
        can59::abi::nativeCache(0x25b1c0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x119:
        can59::abi::nativeCache(0x25b294) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x11a:
        can59::abi::nativeCache(0x25b1c4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x11c:
        can59::abi::nativeCache(0x25b1c8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x11d:
        can59::abi::nativeCache(0x25b1cc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x11e:
        can59::abi::nativeCache(0x25b1d0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x11f:
        can59::abi::nativeCache(0x25b1d4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x120:
        can59::abi::nativeCache(0x25b1d8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_32(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b1d8)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x121:
        can59::abi::nativeCache(0x25b1e0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x122:
        can59::abi::nativeCache(0x25b1e8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x123:
        can59::abi::nativeCache(0x25b1ec) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x124:
        can59::abi::nativeCache(0x25b1f0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x125:
        can59::abi::nativeCache(0x25b1f4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x126:
        can59::abi::nativeCache(0x25b1f8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x127:
        can59::abi::nativeCache(0x25b1fc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x12a:
        can59::abi::nativeCache(0x25b200) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 299:
        can59::abi::nativeCache(0x25b204) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 300:
        can59::abi::nativeCache(0x25b208) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_33(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b208)),
                      reinterpret_cast<uint32_t>(callback_OnStarCallBack));
        break;
    case 0x12d:
        can59::abi::nativeCache(0x25b20c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x12e:
        can59::abi::nativeCache(0x25b210) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x12f:
        can59::abi::nativeCache(0x25b214) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x130:
        can59::abi::nativeCache(0x25b28c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x132:
        can59::abi::nativeCache(0x25b21c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x133:
        can59::abi::nativeCache(0x25b220) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x135:
        can59::abi::nativeCache(0x25b224) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x137:
        can59::abi::nativeCache(0x25b228) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x139:
        can59::abi::nativeCache(0x25b388) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x13a:
        can59::abi::nativeCache(0x25b22c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x13b:
        can59::abi::nativeCache(0x25b230) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x13c:
        can59::abi::nativeCache(0x25b234) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x13d:
        can59::abi::nativeCache(0x25b238) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x13e:
        can59::abi::nativeCache(0x25b23c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x140:
        can59::abi::nativeCache(0x25b240) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x141:
        can59::abi::nativeCache(0x25b244) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x142:
        can59::abi::nativeCache(0x25b248) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x145:
        can59::abi::nativeCache(0x25b24c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x147:
        can59::abi::nativeCache(0x25b250) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x148:
        can59::abi::nativeCache(0x25b254) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x149:
        can59::abi::nativeCache(0x25b2e8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x14a:
        can59::abi::nativeCache(0x25b258) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x14b:
        can59::abi::nativeCache(0x25b260) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x14c:
        can59::abi::nativeCache(0x25b264) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x151:
        can59::abi::nativeCache(0x25b26c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x152:
        can59::abi::nativeCache(0x25b270) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x153:
        can59::abi::nativeCache(0x25b274) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x154:
        can59::abi::nativeCache(0x25b278) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x155:
        can59::abi::nativeCache(0x25b27c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x156:
        can59::abi::nativeCache(0x25b280) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x157:
        can59::abi::nativeCache(0x25b284) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x158:
        can59::abi::nativeCache(0x25b288) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x15a:
        can59::abi::nativeCache(0x25b340) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x15b:
        can59::abi::nativeCache(0x25b290) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x15c:
        can59::abi::nativeCache(0x25b298) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x15d:
        can59::abi::nativeCache(0x25b29c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x15e:
        can59::abi::nativeCache(0x25b384) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x161:
        can59::abi::nativeCache(0x25b2a0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x162:
        can59::abi::nativeCache(0x25b2a4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x164:
        can59::abi::nativeCache(0x25b2a8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x166:
        can59::abi::nativeCache(0x25b2ac) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x167:
        can59::abi::nativeCache(0x25b2b0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x168:
        can59::abi::nativeCache(0x25b2b4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x169:
        can59::abi::nativeCache(0x25b2b8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x16a:
        can59::abi::nativeCache(0x25b2bc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x16b:
        can59::abi::nativeCache(0x25b2c0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x16e:
        can59::abi::nativeCache(0x25b2c4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x16f:
        can59::abi::nativeCache(0x25b2c8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x171:
        can59::abi::nativeCache(0x25b2cc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x173:
        can59::abi::nativeCache(0x25b2d0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x174:
        can59::abi::nativeCache(0x25b2d4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x176:
        can59::abi::nativeCache(0x25b2d8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        dependency_34(reinterpret_cast<uint32_t>(can59::abi::nativeCache(0x25b2d8)),
                      reinterpret_cast<uint32_t>(callback_RightCameraCallBack));
        break;
    case 0x177:
        can59::abi::nativeCache(0x25b2dc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x178:
        can59::abi::nativeCache(0x25b2e0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x179:
        can59::abi::nativeCache(0x25b2e4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x17a:
        can59::abi::nativeCache(0x25b2f0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x17c:
        can59::abi::nativeCache(0x25b2f4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x17d:
        can59::abi::nativeCache(0x25b2f8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x17e:
        can59::abi::nativeCache(0x25b2fc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x17f:
        can59::abi::nativeCache(0x25b300) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x180:
        can59::abi::nativeCache(0x25b304) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x181:
        can59::abi::nativeCache(0x25b308) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x183:
        can59::abi::nativeCache(0x25b30c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x184:
        can59::abi::nativeCache(0x25b310) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x185:
        can59::abi::nativeCache(0x25b314) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x186:
        can59::abi::nativeCache(0x25b318) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x187:
        can59::abi::nativeCache(0x25b31c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x188:
        can59::abi::nativeCache(0x25b320) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x189:
        can59::abi::nativeCache(0x25b324) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x18b:
        can59::abi::nativeCache(0x25b328) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x18c:
        can59::abi::nativeCache(0x25b32c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x18d:
        can59::abi::nativeCache(0x25b330) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x18e:
        can59::abi::nativeCache(0x25b334) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 399:
        can59::abi::nativeCache(0x25b338) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x191:
        can59::abi::nativeCache(0x25b33c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x192:
        can59::abi::nativeCache(0x25b374) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x193:
        can59::abi::nativeCache(0x25b344) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x194:
        can59::abi::nativeCache(0x25b348) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x195:
        can59::abi::nativeCache(0x25b34c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x196:
        can59::abi::nativeCache(0x25b350) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x197:
        can59::abi::nativeCache(0x25b358) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x198:
        can59::abi::nativeCache(0x25b35c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x199:
        can59::abi::nativeCache(0x25b360) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x19a:
        can59::abi::nativeCache(0x25b364) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x19c:
        can59::abi::nativeCache(0x25b368) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x19e:
        can59::abi::nativeCache(0x25b36c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1a0:
        can59::abi::nativeCache(0x25b370) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1a2:
        can59::abi::nativeCache(0x25b378) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1a3:
        can59::abi::nativeCache(0x25b37c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1a4:
        can59::abi::nativeCache(0x25b380) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1a5:
        can59::abi::nativeCache(0x25b38c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1a6:
        can59::abi::nativeCache(0x25b390) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1a7:
        can59::abi::nativeCache(0x25b394) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1a9:
        can59::abi::nativeCache(0x25b398) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1aa:
        can59::abi::nativeCache(0x25b39c) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1ab:
        can59::abi::nativeCache(0x25b3a0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1ac:
        can59::abi::nativeCache(0x25b3a4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1ad:
        can59::abi::nativeCache(0x25b3a8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1ae:
        can59::abi::nativeCache(0x25b3ac) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1af:
        can59::abi::nativeCache(0x25b3b0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1b0:
        can59::abi::nativeCache(0x25b3b4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1b1:
        can59::abi::nativeCache(0x25b3b8) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1b2:
        can59::abi::nativeCache(0x25b3bc) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1b3:
        can59::abi::nativeCache(0x25b3c0) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
        break;
    case 0x1b4:
        can59::abi::nativeCache(0x25b3c4) =
            reinterpret_cast<void*>(dependency_5(reinterpret_cast<uint32_t>(&handlerState)));
    }
    dependency_35(reinterpret_cast<uint32_t>(&armSenderState), 0xf);
    return 0;
}
