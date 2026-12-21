// Trip and warning JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/TripWarningGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
static_assert(sizeof(void*) == 4);
// 0xd07b8 (Lcom/lgb/canmodule/CanDataInfo$ToyotaConsumpPerMin;Lcom/lgb/canmodule/CanDataInfo$ToyotaConsumpCurrent;Lcom/lgb/canmodule/CanDataInfo$ToyotaConsump15Min;)V
extern "C" void ToyotaGetTripPerMin([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                    [[maybe_unused]] jobject arg2) {
    int32_t* v1;
    int32_t* v2;
    int32_t v3;
    int32_t* v4;

    v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8)) + 0xf60);
            v4 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8)) + 0xf78);
            v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8)) + 0xfac);
            goto label_d083e;
        }
        v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4));
        if (((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4))) &&
             (v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b234)),
              !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b234)))) &&
            (v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260)),
             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260)))) {
            if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290))) {
                v4 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) +
                                0x1048);
                v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) +
                                0x1030);
                v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) +
                                0x107c);
                goto label_d083e;
            }
            v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254));
            if (((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254))) &&
                 (v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4)),
                  !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4)))) &&
                ((v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8)),
                  !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8)) &&
                      ((v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)),
                        !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) &&
                            (v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)),
                             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394))))))))
                return;
        }
    }
    v4 = (int32_t*)(v3 + 0xf30);
    v1 = (int32_t*)(v3 + 0xf18);
    v2 = (int32_t*)(v3 + 0xf64);
label_d083e:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaConsumpPerMin"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("DW", v1[2]);
        can59::abi::dataHandler.SetIntField("AverageSpeed", v1[3]);
        can59::abi::dataHandler.SetIntField("ElapsedTime", v1[4]);
        can59::abi::dataHandler.SetIntField("CruisingRange", v1[5]);
        *v1 = 0;
    }
    if ((v4[1]) && (can59::abi::dataHandler.InitDataClass(env, arg1, "ToyotaConsumpCurrent"))) {
        can59::abi::dataHandler.SetIntField("Update", *v4);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v4[1]);
        can59::abi::dataHandler.SetIntField("DW", v4[2]);
        can59::abi::dataHandler.SetIntField("Current", v4[3]);
        *v4 = 0;
    }
    if ((v2[1]) && (can59::abi::dataHandler.InitDataClass(env, arg2, "ToyotaConsump15Min"))) {
        can59::abi::dataHandler.SetIntField("Update", *v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
        can59::abi::dataHandler.SetIntField("DW", v2[2]);
        can59::abi::dataHandler.SetIntArrayField("Min", &v2[3], 0xf);
        *v2 = 0;
    }
    return;
}
// 0xd09ac (Lcom/lgb/canmodule/CanDataInfo$ToyotaConsumpTrip;)V
extern "C" void ToyotaGetTripHistory([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae98))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afb8)) + 0xf88);
            goto label_d0a0c;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4));
        if (((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4))) &&
             (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b234)),
              !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b234)))) &&
            (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260)),
             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b260)))) {
            if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290))) {
                v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) +
                                0x1058);
                goto label_d0a0c;
            }
            v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254));
            if (((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b254))) &&
                 (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4)),
                  !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b4)))) &&
                ((v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8)),
                  !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c8)) &&
                      ((v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)),
                        !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b364)) &&
                            (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)),
                             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394))))))))
                return;
        }
    }
    v1 = (int32_t*)(v2 + 0xf40);
label_d0a0c:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaConsumpTrip"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("DW", v1[2]);
        can59::abi::dataHandler.SetIntArrayField("Trip", &v1[3], 6);
        *v1 = 0;
    }
    return;
}
// 0xd16dc (Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_1;)V
extern "C" void HondaDAGetConsumpCurrnt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0))) &&
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac)))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8))) {
            v1 =
                (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8)) + 0x10bc);
            goto label_d1718;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84));
        if ((((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84))) &&
              (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af98)),
               !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af98)))) &&
             (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)),
              !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)))) &&
            (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)),
             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8))))
            return;
    }
    v1 = (int32_t*)(v2 + 0xf18);
label_d1718:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "HondaYLLCData_1"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Jsyh", v1[2]);
        can59::abi::dataHandler.SetIntField("Dqpjyh", v1[3]);
        can59::abi::dataHandler.SetIntField("Lspjyh", v1[4]);
        can59::abi::dataHandler.SetIntField("Pjyh", v1[5]);
        can59::abi::dataHandler.SetIntField("TripA", v1[6]);
        can59::abi::dataHandler.SetIntField("Range", v1[7]);
        can59::abi::dataHandler.SetIntField("Yhlc", v1[8]);
        can59::abi::dataHandler.SetIntField("DwJsyh", v1[9]);
        can59::abi::dataHandler.SetIntField("DwDqlspjyh", v1[10]);
        can59::abi::dataHandler.SetIntField("DwPjyh", v1[0xb]);
        can59::abi::dataHandler.SetIntField("DwTripA", v1[0xc]);
        can59::abi::dataHandler.SetIntField("DwRange", v1[0xd]);
        *v1 = 0;
    }
    return;
}
// 0xd1828 (Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_2;)V
extern "C" void HondaDAGetConsumpHistory([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0))) &&
        (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac)))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8))) {
            v1 =
                (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8)) + 0x10f4);
            goto label_d1862;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84));
        if ((((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84))) &&
              (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af98)),
               !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af98)))) &&
             (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)),
              !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)))) &&
            (v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)),
             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8))))
            return;
    }
    v1 = (int32_t*)(v2 + 0xf50);
label_d1862:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "HondaYLLCData_2"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Xc1", v1[2]);
        can59::abi::dataHandler.SetIntField("Yh1", v1[3]);
        can59::abi::dataHandler.SetIntField("Xc2", v1[4]);
        can59::abi::dataHandler.SetIntField("Yh2", v1[5]);
        can59::abi::dataHandler.SetIntField("Xc3", v1[6]);
        can59::abi::dataHandler.SetIntField("Yh3", v1[7]);
        can59::abi::dataHandler.SetIntField("Yhlc", v1[8]);
        can59::abi::dataHandler.SetIntField("DwPjyh", v1[9]);
        can59::abi::dataHandler.SetIntField("DwTripA", v1[10]);
        can59::abi::dataHandler.SetIntField("DwRange", v1[0xb]);
        *v1 = 0;
    }
    return;
}
// 0xd1ac4 (Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_1;Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_2;)V
extern "C" void HondaDAGetConsump([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    int32_t* v1;
    int32_t* v2;
    int32_t v3;

    v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea0))) &&
        (v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac)))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8))) {
            v1 =
                (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8)) + 0x10bc);
            v2 =
                (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8)) + 0x10f4);
            goto label_d1b10;
        }
        v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84));
        if ((((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84))) &&
              (v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af98)),
               !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af98)))) &&
             (v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)),
              !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)))) &&
            (v3 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8)),
             !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1d8))))
            return;
    }
    v2 = (int32_t*)(v3 + 0xf50);
    v1 = (int32_t*)(v3 + 0xf18);
label_d1b10:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "HondaYLLCData_1"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Jsyh", v1[2]);
        can59::abi::dataHandler.SetIntField("Dqpjyh", v1[3]);
        can59::abi::dataHandler.SetIntField("Lspjyh", v1[4]);
        can59::abi::dataHandler.SetIntField("Pjyh", v1[5]);
        can59::abi::dataHandler.SetIntField("TripA", v1[6]);
        can59::abi::dataHandler.SetIntField("Range", v1[7]);
        can59::abi::dataHandler.SetIntField("Yhlc", v1[8]);
        can59::abi::dataHandler.SetIntField("DwJsyh", v1[9]);
        can59::abi::dataHandler.SetIntField("DwDqlspjyh", v1[10]);
        can59::abi::dataHandler.SetIntField("DwPjyh", v1[0xb]);
        can59::abi::dataHandler.SetIntField("DwTripA", v1[0xc]);
        can59::abi::dataHandler.SetIntField("DwRange", v1[0xd]);
        *v1 = 0;
    }
    if ((v2[1]) && (can59::abi::dataHandler.InitDataClass(env, arg1, "HondaYLLCData_2"))) {
        can59::abi::dataHandler.SetIntField("Update", *v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
        can59::abi::dataHandler.SetIntField("Xc1", v2[2]);
        can59::abi::dataHandler.SetIntField("Yh1", v2[3]);
        can59::abi::dataHandler.SetIntField("Xc2", v2[4]);
        can59::abi::dataHandler.SetIntField("Yh2", v2[5]);
        can59::abi::dataHandler.SetIntField("Xc3", v2[6]);
        can59::abi::dataHandler.SetIntField("Yh3", v2[7]);
        can59::abi::dataHandler.SetIntField("Yhlc", v2[8]);
        can59::abi::dataHandler.SetIntField("DwPjyh", v2[9]);
        can59::abi::dataHandler.SetIntField("DwTripA", v2[10]);
        can59::abi::dataHandler.SetIntField("DwRange", v2[0xb]);
        *v2 = 0;
    }
    return;
}
// 0xd2d8c (Lcom/lgb/canmodule/CanDataInfo$GM_WarnVoice;)V
extern "C" void GMGetWarnVoice([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8));
    if ((((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea8))) ||
          (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)),
           reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))) &&
         (*(int32_t*)(v1 + 0x10c0))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "GM_WarnVoice"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x10bc));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x10c0));
        can59::abi::dataHandler.SetIntField("Voice", *(int32_t*)(v1 + 0x10c4));
        *(int32_t*)(v1 + 0x10bc) = 0;
    }
    return;
}
// 0xd4654 (Lcom/lgb/canmodule/CanDataInfo$PeugWarnInfo;)V
extern "C" void PSAGetWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb0)) + 0xf74);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe0)) + 0xf7c);
    }
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "PeugWarnInfo"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Num", v1[2]);
        can59::abi::dataHandler.SetIntField("CurInfo", v1[3]);
        can59::abi::dataHandler.SetIntArrayField("Info", &v1[4], 200);
        *v1 = 0;
    }
    return;
}
// 0xd6344 (Lcom/lgb/canmodule/CanDataInfo$FordWarn;)V
extern "C" void FordGetWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8))) &&
         (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeb8)) + 0x17c0))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "FordWarn"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x17bc));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x17c0));
        can59::abi::dataHandler.SetIntField("Num", *(int32_t*)(v1 + 0x17c4));
        can59::abi::dataHandler.SetIntArrayField("Color", (int32_t*)(v1 + 0x1bc8), 0x80);
        can59::abi::dataHandler.SetIntArrayField("Value", (int32_t*)(v1 + 0x1dc8), 0x80);
        *(unsigned int*)(v1 + 0x17bc) = 0;
    }
    return;
}
// 0xdb21c (Lcom/lgb/canmodule/CanDataInfo$JL_WARN_ENTER;)V
extern "C" void JLGetWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af10));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af10)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af10)) + 0x1000);
    can59::abi::dataHandler.InitDataClass(env, arg0, "JL_WARN_ENTER");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xff8));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xffc));
    can59::abi::dataHandler.SetIntField("MachineWarn", *v2);
    can59::abi::dataHandler.SetIntField("BatteryWarn", *(int32_t*)(v1 + 0x1004));
    can59::abi::dataHandler.SetIntField("SlowWarn", *(int32_t*)(v1 + 0x1008));
    can59::abi::dataHandler.SetIntField("QuickWarn", *(int32_t*)(v1 + 0x100c));
    can59::abi::dataHandler.SetIntField("SlowEnter", *(int32_t*)(v1 + 0x1010));
    can59::abi::dataHandler.SetIntField("QuickEnter", *(int32_t*)(v1 + 0x1014));
    *(unsigned int*)(v1 + 0xff8) = 0;
    return;
}
// 0xdf2c0 (Lcom/lgb/canmodule/CanDataInfo$Cx4_Ave_Oil_His;)V
extern "C" void MzdCx4GetAveOilHis([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168))))
        v2 = (int32_t*)(v1 + 0x1044);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178)))
            return;
        v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178)) + 0xfc8);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "Cx4_Ave_Oil_His");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
    can59::abi::dataHandler.SetIntArrayField("pjryls", &v2[2], 6);
    can59::abi::dataHandler.SetIntField("ieloop", v2[8]);
    can59::abi::dataHandler.SetIntField("bcjspjyh", v2[9]);
    *v2 = 0;
    return;
}
// 0xdf364 (Lcom/lgb/canmodule/CanDataInfo$Cx4_Min_Oil_Info;)V
extern "C" void MzdCx4GetMineOilInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48));
    if ((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48))) ||
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168)),
         reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168))))
        v2 = (int32_t*)(v1 + 0x106c);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178)))
            return;
        v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178)) + 0xff0);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "Cx4_Min_Oil_Info");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
    can59::abi::dataHandler.SetIntArrayField("pjyh", &v2[2], 0xf);
    *v2 = 0;
    return;
}
// 0xe6174 (Lcom/lgb/canmodule/CanDataInfo$ChrOthConsumpRang;Lcom/lgb/canmodule/CanDataInfo$ChrOthConsumpCur;)V
extern "C" void ChrOthGetCurFuel([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)))
        return;
    if (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 0xf1c)) {
        can59::abi::dataHandler.InitDataClass(env, arg0, "ChrOthConsumpRang");
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
        can59::abi::dataHandler.SetIntField("Val", *(int32_t*)(v1 + 0xf20));
        *(unsigned int*)(v1 + 0xf18) = 0;
    }
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (!*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 0xf28))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg1, "ChrOthConsumpCur");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf24));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf28));
    can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf2c), 4);
    *(unsigned int*)(v1 + 0xf24) = 0;
    return;
}
// 0xe624c (Lcom/lgb/canmodule/CanDataInfo$ChrOthTripAConsump;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripASpeed;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripARange;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripATime;)V
extern "C" void ChrOthGetTripAFuel([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                   [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)))
        return;
    if (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 0xf40)) {
        can59::abi::dataHandler.InitDataClass(env, arg0, "ChrOthTripAConsump");
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf3c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf40));
        can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf44), 4);
        *(unsigned int*)(v1 + 0xf3c) = 0;
    }
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 0xf58)) {
        can59::abi::dataHandler.InitDataClass(env, arg1, "ChrOthTripASpeed");
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf54));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf58));
        can59::abi::dataHandler.SetIntField("Val", *(int32_t*)(v1 + 0xf5c));
        *(unsigned int*)(v1 + 0xf54) = 0;
    }
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 0xf64)) {
        can59::abi::dataHandler.InitDataClass(env, arg2, "ChrOthTripARange");
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf60));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf64));
        can59::abi::dataHandler.SetIntField("Val", *(int32_t*)(v1 + 0xf68));
        *(unsigned int*)(v1 + 0xf60) = 0;
    }
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (!*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 0xf70))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg3, "ChrOthTripATime");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf6c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf70));
    can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf74), 4);
    *(unsigned int*)(v1 + 0xf6c) = 0;
    return;
}
// 0xe63f0 (Lcom/lgb/canmodule/CanDataInfo$ChrOthTripBConsump;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripBSpeed;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripBRange;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripBTime;)V
extern "C" void ChrOthGetTripBFuel([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                   [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)))
        return;
    if (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 0xf88)) {
        can59::abi::dataHandler.InitDataClass(env, arg0, "ChrOthTripBConsump");
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf84));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf88));
        can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf8c), 4);
        *(unsigned int*)(v1 + 0xf84) = 0;
    }
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 4000)) {
        can59::abi::dataHandler.InitDataClass(env, arg1, "ChrOthTripBSpeed");
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf9c));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 4000));
        can59::abi::dataHandler.SetIntField("Val", *(int32_t*)(v1 + 0xfa4));
        *(unsigned int*)(v1 + 0xf9c) = 0;
    }
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 0xfac)) {
        can59::abi::dataHandler.InitDataClass(env, arg2, "ChrOthTripBRange");
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xfa8));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xfac));
        can59::abi::dataHandler.SetIntField("Val", *(int32_t*)(v1 + 0xfb0));
        *(unsigned int*)(v1 + 0xfa8) = 0;
    }
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8));
    if (!*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee8)) + 0xfb8))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg3, "ChrOthTripBTime");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xfb4));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xfb8));
    can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xfbc), 4);
    *(unsigned int*)(v1 + 0xfb4) = 0;
    return;
}
// 0xecb94 (Lcom/lgb/canmodule/CanDataInfo$GolfWcVehicleWarn;)V
extern "C" void GolfWcGetVehicleWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfWcVehicleWarn");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x12dc));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x12dd));
    can59::abi::dataHandler.SetIntField("Num", (uint32_t) * (uint8_t*)(v1 + 0x12de));
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0x12e0), 0x11);
    *(char*)(v1 + 0x12dc) = 0;
    return;
}
// 0xecc0c (Lcom/lgb/canmodule/CanDataInfo$GolfWcStartStopWarn;)V
extern "C" void GolfWcGetStartStopWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfWcStartStopWarn");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1324));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1325));
    can59::abi::dataHandler.SetIntField("Num", (uint32_t) * (uint8_t*)(v1 + 0x1326));
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0x1328), 7);
    *(char*)(v1 + 0x1324) = 0;
    return;
}
// 0xecc8c (Lcom/lgb/canmodule/CanDataInfo$GolfWcConvConWarn;)V
extern "C" void GolfWcGetConvConWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b014)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GolfWcConvConWarn");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1344));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1345));
    can59::abi::dataHandler.SetIntField("Num", (uint32_t) * (uint8_t*)(v1 + 0x1346));
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0x1348), 7);
    *(char*)(v1 + 0x1344) = 0;
    return;
}
// 0xf194c (Lcom/lgb/canmodule/CanDataInfo$HondaWcCurYh;)V
extern "C" void HondaWcGetCurYh([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c));
    if (((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c))) &&
         (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0bc)),
          !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0bc)))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b25c)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b25c))))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "HondaWcCurYh");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf20));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf24));
    can59::abi::dataHandler.SetIntField("Ssyh", *(int32_t*)(v1 + 0xf28));
    can59::abi::dataHandler.SetIntField("CurPjyh", *(int32_t*)(v1 + 0xf2c));
    can59::abi::dataHandler.SetIntField("HisPjyh", *(int32_t*)(v1 + 0xf30));
    can59::abi::dataHandler.SetIntField("Pjyh", *(int32_t*)(v1 + 0xf34));
    can59::abi::dataHandler.SetIntField("TripA", *(int32_t*)(v1 + 0xf38));
    can59::abi::dataHandler.SetIntField("Xhlc", *(int32_t*)(v1 + 0xf3c));
    can59::abi::dataHandler.SetIntField("XhlcDw", *(int32_t*)(v1 + 0xf40));
    can59::abi::dataHandler.SetIntField("TripaDw", *(int32_t*)(v1 + 0xf44));
    can59::abi::dataHandler.SetIntField("PjyhDw", *(int32_t*)(v1 + 0xf48));
    can59::abi::dataHandler.SetIntField("CurHisYhDw", *(int32_t*)(v1 + 0xf4c));
    can59::abi::dataHandler.SetIntField("SsyhDw", *(int32_t*)(v1 + 0xf50));
    can59::abi::dataHandler.SetIntField("Yhlc", *(int32_t*)(v1 + 0xf54));
    can59::abi::dataHandler.SetIntField("Pjcs", *(int32_t*)(v1 + 0xf58));
    can59::abi::dataHandler.SetIntField("Sjsj_xs", *(int32_t*)(v1 + 0xf5c));
    can59::abi::dataHandler.SetIntField("Sjsj_fz", *(int32_t*)(v1 + 0xf60));
    *(int32_t*)(v1 + 0xf20) = 0;
    return;
}
// 0xf1aa4 (Lcom/lgb/canmodule/CanDataInfo$HondaWcHisYh;)V
extern "C" void HondaWcGetHisYh([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c));
    if (((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c))) &&
         (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0bc)),
          !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0bc)))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b25c)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b25c))))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "HondaWcHisYh");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf64));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf68));
    can59::abi::dataHandler.SetIntArrayField("TripA1", (int32_t*)(v1 + 0xf6c), 2);
    can59::abi::dataHandler.SetIntArrayField("TripA2", (int32_t*)(v1 + 0xf74), 2);
    can59::abi::dataHandler.SetIntArrayField("TripA3", (int32_t*)(v1 + 0xf7c), 2);
    can59::abi::dataHandler.SetIntField("XhlcDw", *(int32_t*)(v1 + 0xf84));
    can59::abi::dataHandler.SetIntField("TripaDw", *(int32_t*)(v1 + 0xf88));
    can59::abi::dataHandler.SetIntField("PjyhDw", *(int32_t*)(v1 + 0xf8c));
    can59::abi::dataHandler.SetIntField("CurHisYhDw", *(int32_t*)(v1 + 0xf90));
    can59::abi::dataHandler.SetIntField("SsyhDw", *(int32_t*)(v1 + 0xf94));
    can59::abi::dataHandler.SetIntField("Yhlc", *(int32_t*)(v1 + 0xf98));
    *(int32_t*)(v1 + 0xf64) = 0;
    return;
}
// 0xf2bc8 (Lcom/lgb/canmodule/CanDataInfo$FordWcWarnInfo;)V
extern "C" void FordWcGetWarnInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordWcWarnInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1718));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1719));
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0x171c), 10);
    *(char*)(v1 + 0x1718) = 0;
    return;
}
// 0xf54b4 (Lcom/lgb/canmodule/CanDataInfo$MzdWCConsumpTrip;)V
extern "C" void MzdWcGetConsumpTrip([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b064));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b064)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "MzdWCConsumpTrip");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x12d0));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x12d4));
    can59::abi::dataHandler.SetIntArrayField("Trip", (int32_t*)(v1 + 0x12d8), 8);
    *(unsigned int*)(v1 + 0x12d0) = 0;
    return;
}
// 0xf551c (Lcom/lgb/canmodule/CanDataInfo$MzdWCConsumpPerMin;)V
extern "C" void MzdWcGetConsumpPerMin([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b064));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b064)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "MzdWCConsumpPerMin");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x12f8));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x12fc));
    can59::abi::dataHandler.SetIntArrayField("Min", (int32_t*)(v1 + 0x1300), 0xf);
    *(unsigned int*)(v1 + 0x12f8) = 0;
    return;
}
// 0xf5b20 (Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_ERR;)V
extern "C" void SaicDtV80GetWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b06c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b06c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "DT_V80_BMS_ERR");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x16e8));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x16e9));
    can59::abi::dataHandler.SetIntField("WarnNum", (uint32_t) * (uint8_t*)(v1 + 0x16ea));
    can59::abi::dataHandler.SetIntArrayField("Warn", (int32_t*)(v1 + 0x16ec), 3);
    can59::abi::dataHandler.SetIntField("CdSta", (uint32_t) * (uint8_t*)(v1 + 0x16f8));
    *(char*)(v1 + 0x16e8) = 0;
    return;
}
// 0xfdf58 (Lcom/lgb/canmodule/CanDataInfo$SGMW_Wc_WarnData;)V
extern "C" void SGMWWcGetWarnData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b128));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b128)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "SGMW_Wc_WarnData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf20));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf24));
    can59::abi::dataHandler.SetIntField("TotalNum", *(int32_t*)(v1 + 0xf28));
    can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf2c), 7);
    *(unsigned int*)(v1 + 0xf20) = 0;
    return;
}
// 0xff1cc (Lcom/lgb/canmodule/CanDataInfo$SitechDev_BmsWarn;)V
extern "C" void SitechDevCwGetBmsWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b13c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b13c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b13c)) + 0x1000);
    can59::abi::dataHandler.InitDataClass(env, arg0, "SitechDev_BmsWarn");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xfa8));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xfac));
    can59::abi::dataHandler.SetIntField("Cdzt", *(int32_t*)(v1 + 0xfb0));
    can59::abi::dataHandler.SetIntField("SocTb", *(int32_t*)(v1 + 0xfb4));
    can59::abi::dataHandler.SetIntField("Dcdw", *(int32_t*)(v1 + 0xfb8));
    can59::abi::dataHandler.SetIntField("Xdcgc", *(int32_t*)(v1 + 0xfbc));
    can59::abi::dataHandler.SetIntField("Dtyzxc", *(int32_t*)(v1 + 0xfc0));
    can59::abi::dataHandler.SetIntField("Dcsm", *(int32_t*)(v1 + 0xfc4));
    can59::abi::dataHandler.SetIntField("BmsZjzt", *(int32_t*)(v1 + 0xfc8));
    can59::abi::dataHandler.SetIntField("BmsNwtxgz", *(int32_t*)(v1 + 0xfcc));
    can59::abi::dataHandler.SetIntField("Dcjrgz", *(int32_t*)(v1 + 0xfd0));
    can59::abi::dataHandler.SetIntField("Dclqgz", *(int32_t*)(v1 + 0xfd4));
    can59::abi::dataHandler.SetIntField("Yczcdjtx", *(int32_t*)(v1 + 0xfd8));
    can59::abi::dataHandler.SetIntField("Ykctxbj", *(int32_t*)(v1 + 0xfdc));
    can59::abi::dataHandler.SetIntField("Gyhs", *(int32_t*)(v1 + 0xfe0));
    can59::abi::dataHandler.SetIntField("Xdcxtbpp", *(int32_t*)(v1 + 0xfe4));
    can59::abi::dataHandler.SetIntField("Dcxkl_7", *(int32_t*)(v1 + 0xfe8));
    can59::abi::dataHandler.SetIntField("Dcxkl_6", *(int32_t*)(v1 + 0xfec));
    can59::abi::dataHandler.SetIntField("Dcxkl_5", *(int32_t*)(v1 + 0xff0));
    can59::abi::dataHandler.SetIntField("Dcxkl_4", *(int32_t*)(v1 + 0xff4));
    can59::abi::dataHandler.SetIntField("Dcxkl_3", *(int32_t*)(v1 + 0xff8));
    can59::abi::dataHandler.SetIntField("Dcxkl_2", *(int32_t*)(v1 + 0xffc));
    can59::abi::dataHandler.SetIntField("Dcxkl_1", *v2);
    can59::abi::dataHandler.SetIntField("Dcxkl_8", *(int32_t*)(v1 + 0x1004));
    can59::abi::dataHandler.SetIntField("Dcxkl_9", *(int32_t*)(v1 + 0x1008));
    can59::abi::dataHandler.SetIntField("Dcxkl_10", *(int32_t*)(v1 + 0x100c));
    can59::abi::dataHandler.SetIntField("Dcxkl_11", *(int32_t*)(v1 + 0x1010));
    can59::abi::dataHandler.SetIntField("Dcxkl_12", *(int32_t*)(v1 + 0x1014));
    can59::abi::dataHandler.SetIntField("Dcxkl_13", *(int32_t*)(v1 + 0x1018));
    can59::abi::dataHandler.SetIntField("Dcxkl_14", *(int32_t*)(v1 + 0x101c));
    can59::abi::dataHandler.SetIntField("Dcxkl_15", *(int32_t*)(v1 + 0x1020));
    can59::abi::dataHandler.SetIntField("Cdczwd", *(int32_t*)(v1 + 0x1024));
    can59::abi::dataHandler.SetIntField("Dcqy", *(int32_t*)(v1 + 0x1028));
    can59::abi::dataHandler.SetIntField("Dcgy", *(int32_t*)(v1 + 0x102c));
    can59::abi::dataHandler.SetIntField("Dcgw", *(int32_t*)(v1 + 0x1030));
    can59::abi::dataHandler.SetIntField("Dcwcd", *(int32_t*)(v1 + 0x1034));
    can59::abi::dataHandler.SetIntField("Fdgl", *(int32_t*)(v1 + 0x1038));
    can59::abi::dataHandler.SetIntField("Cdgl", *(int32_t*)(v1 + 0x103c));
    can59::abi::dataHandler.SetIntField("Gyld", *(int32_t*)(v1 + 0x1040));
    can59::abi::dataHandler.SetIntField("Jzgw", *(int32_t*)(v1 + 0x1044));
    *(unsigned int*)(v1 + 0xfa8) = 0;
    return;
}
// 0x102cf0 (Lcom/lgb/canmodule/CanDataInfo$FiestaWc_WarnData;)V
extern "C" void FordOldFiestaWcGetWarnData([[maybe_unused]] JNIEnv* env,
                                           [[maybe_unused]] jclass clazz,
                                           [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b180));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b180)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FiestaWc_WarnData");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xf20), 7);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0x10b580 (Lcom/lgb/canmodule/CanDataInfo$OpelAntaraOd_TpmsWarn;)V
extern "C" void OpelAntaraOdGetWarnInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b230));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b230)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "OpelAntaraOd_TpmsWarn");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf3c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf3d));
    can59::abi::dataHandler.SetIntArrayField("Val", (int32_t*)(v1 + 0xf40), 4);
    *(char*)(v1 + 0xf3c) = 0;
    return;
}
// 0x112de8 (Lcom/lgb/canmodule/CanDataInfo$IvecoOs48vRzc_WarnInfo;)V
extern "C" void IvecoOs48vRzcGetWarnInfo([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b0));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2b0)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "IvecoOs48vRzc_WarnInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf5c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf60));
    can59::abi::dataHandler.SetIntField("BmsXtgzzt", *(int32_t*)(v1 + 0xf64));
    can59::abi::dataHandler.SetIntField("Socd", *(int32_t*)(v1 + 0xf68));
    can59::abi::dataHandler.SetIntField("Soctb", *(int32_t*)(v1 + 0xf6c));
    can59::abi::dataHandler.SetIntField("Dtycd", *(int32_t*)(v1 + 0xf70));
    can59::abi::dataHandler.SetIntField("Dtdyg", *(int32_t*)(v1 + 0xf74));
    can59::abi::dataHandler.SetIntField("Dtdyd", *(int32_t*)(v1 + 0xf78));
    can59::abi::dataHandler.SetIntField("Dcdyg", *(int32_t*)(v1 + 0xf7c));
    can59::abi::dataHandler.SetIntField("Dcdyd", *(int32_t*)(v1 + 0xf80));
    can59::abi::dataHandler.SetIntField("BmsZjgz", *(int32_t*)(v1 + 0xf84));
    can59::abi::dataHandler.SetIntField("Cdgz", *(int32_t*)(v1 + 0xf88));
    can59::abi::dataHandler.SetIntField("Jygz", *(int32_t*)(v1 + 0xf8c));
    can59::abi::dataHandler.SetIntField("Cddlgd", *(int32_t*)(v1 + 0xf90));
    can59::abi::dataHandler.SetIntField("Fddlgd", *(int32_t*)(v1 + 0xf94));
    can59::abi::dataHandler.SetIntField("Dcwcd", *(int32_t*)(v1 + 0xf98));
    can59::abi::dataHandler.SetIntField("Dcwdgg", *(int32_t*)(v1 + 0xf9c));
    can59::abi::dataHandler.SetIntField("Dcwdgd", *(int32_t*)(v1 + 4000));
    can59::abi::dataHandler.SetIntField("DcdcScdlgz", *(int32_t*)(v1 + 0xfa4));
    can59::abi::dataHandler.SetIntField("DcdcSrgy", *(int32_t*)(v1 + 0xfa8));
    can59::abi::dataHandler.SetIntField("DcdcSrqy", *(int32_t*)(v1 + 0xfac));
    can59::abi::dataHandler.SetIntField("DcdcGwgz", *(int32_t*)(v1 + 0xfb0));
    can59::abi::dataHandler.SetIntField("DcdcYjgz", *(int32_t*)(v1 + 0xfb4));
    can59::abi::dataHandler.SetIntField("DcdcZjgz", *(int32_t*)(v1 + 0xfb8));
    can59::abi::dataHandler.SetIntField("Dctxgz", *(int32_t*)(v1 + 0xfbc));
    can59::abi::dataHandler.SetIntArrayField("Data", (int32_t*)(v1 + 0xfc0), 9);
    *(unsigned int*)(v1 + 0xf5c) = 0;
    return;
}
