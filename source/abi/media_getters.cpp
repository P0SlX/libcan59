// Media JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/MediaGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
static_assert(sizeof(void*) == 4);
// 0xd1594 (Lcom/lgb/canmodule/CanDataInfo$HondaMediaDev;)V
extern "C" void HondaOldGetMediaDev([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae9c));
    if (((reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae9c))) &&
         (*(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25ae9c)) + 0xf1c))) &&
        (can59::abi::dataHandler.InitDataClass(env, arg0, "HondaMediaDev"))) {
        can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
        can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
        can59::abi::dataHandler.SetIntField("Status", *(int32_t*)(v1 + 0xf20));
        can59::abi::dataHandler.SetIntField("Source", *(int32_t*)(v1 + 0xf24));
        can59::abi::dataHandler.SetIntField("Hour", *(int32_t*)(v1 + 0xf28));
        can59::abi::dataHandler.SetIntField("Min", *(int32_t*)(v1 + 0xf2c));
        can59::abi::dataHandler.SetIntField("Sec", *(int32_t*)(v1 + 0xf30));
        can59::abi::dataHandler.SetIntField("CurSong", *(int32_t*)(v1 + 0xf34));
        can59::abi::dataHandler.SetIntField("TotalSong", *(int32_t*)(v1 + 0xf38));
        can59::abi::dataHandler.SetIntField("USBFolderIndex", *(int32_t*)(v1 + 0xf3c));
        can59::abi::dataHandler.SetIntField("Progress", *(int32_t*)(v1 + 0xf40));
        *(unsigned int*)(v1 + 0xf18) = 0;
    }
    return;
}
// 0xd3f0c (Lcom/lgb/canmodule/CanDataInfo$AccordRadCurFreq;)V
extern "C" void AccordGetRadCurFreq([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8)) + 0xf20);
            goto label_d3f3a;
        }
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84)) + 0xf90);
            goto label_d3f3a;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)))
            return;
    }
    v1 = (int32_t*)(v2 + 0x1020);
label_d3f3a:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "AccordRadCurFreq"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntField("Band", v1[2]);
        can59::abi::dataHandler.SetIntField("MemNo", v1[3]);
        can59::abi::dataHandler.SetIntField("CurFreq", v1[4]);
        can59::abi::dataHandler.SetIntField("Status", v1[5]);
        can59::abi::dataHandler.SetIntField("ScanSta", v1[6]);
        can59::abi::dataHandler.SetIntField("ListSta", v1[7]);
        can59::abi::dataHandler.SetIntField("STSta", v1[8]);
        *v1 = 0;
    }
    return;
}
// 0xd3ffc (Lcom/lgb/canmodule/CanDataInfo$AccordRadPreset;)V
extern "C" void AccordGetRadPresetFm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac));
    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac))) {
    label_d4026:
        v1 += 0x1040;
    } else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8))) {
            if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84))) {
                v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84)) +
                                0xfb4);
                goto label_d402c;
            }
            v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0));
            if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)))
                return;
            goto label_d4026;
        }
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8)) + 0xf40;
    }
    v2 = (int32_t*)(v1 + 4);
label_d402c:
    if ((v2[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "AccordRadPreset"))) {
        can59::abi::dataHandler.SetIntField("Update", *v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
        can59::abi::dataHandler.SetIntArrayField("Freq", &v2[2], 0xc);
        *v2 = 0;
    }
    return;
}
// 0xd408c (Lcom/lgb/canmodule/CanDataInfo$AccordRadPreset;)V
extern "C" void AccordGetRadPresetAm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8)) + 0xf7c);
            goto label_d40be;
        }
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84)) + 0xfec);
            goto label_d40be;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)))
            return;
    }
    v1 = (int32_t*)(v2 + 0x107c);
label_d40be:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "AccordRadPreset"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntArrayField("Freq", &v1[2], 0xc);
        *v1 = 0;
    }
    return;
}
// 0xd4120 (Lcom/lgb/canmodule/CanDataInfo$AccordRadList;)V
extern "C" void AccordGetRadListFm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t* v1;
    int32_t v2;

    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac))) {
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8))) {
            v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8)) + 0xfb4);
            goto label_d4152;
        }
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84))) {
            v1 =
                (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84)) + 0x1024);
            goto label_d4152;
        }
        v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0));
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)))
            return;
    }
    v1 = (int32_t*)(v2 + 0x10b4);
label_d4152:
    if ((v1[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "AccordRadList"))) {
        can59::abi::dataHandler.SetIntField("Update", *v1);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
        can59::abi::dataHandler.SetIntArrayField("Freq", &v1[2], 0x1e);
        can59::abi::dataHandler.SetIntField("Num", v1[0x20]);
        *v1 = 0;
    }
    return;
}
// 0xd41c4 (Lcom/lgb/canmodule/CanDataInfo$AccordRadList;)V
extern "C" void AccordGetRadListAm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac));
    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aeac))) {
    label_d41ee:
        v1 += 0x1100;
    } else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8))) {
            if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84))) {
                v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af84)) +
                                0x10a8);
                goto label_d41f4;
            }
            v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0));
            if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1a0)))
                return;
            goto label_d41ee;
        }
        v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aec8)) + 0x1000;
    }
    v2 = (int32_t*)(v1 + 0x38);
label_d41f4:
    if ((v2[1]) && (can59::abi::dataHandler.InitDataClass(env, arg0, "AccordRadList"))) {
        can59::abi::dataHandler.SetIntField("Update", *v2);
        can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
        can59::abi::dataHandler.SetIntArrayField("Freq", &v2[2], 0x1e);
        can59::abi::dataHandler.SetIntField("Num", v2[0x20]);
        *v2 = 0;
    }
    return;
}
// 0xd9370 (Lcom/lgb/canmodule/CanDataInfo$ChrOthText;Lcom/lgb/canmodule/CanDataInfo$ChrOthText;Lcom/lgb/canmodule/CanDataInfo$ChrOthText;)V
extern "C" void ChrOthGetID3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                             [[maybe_unused]] jobject arg2) {
    int32_t v1;
    int32_t v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee0));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee0)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "ChrOthText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1506));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1507));
    can59::abi::dataHandler.SetIntField("CurIndex", (uint32_t) * (uint16_t*)(v1 + 0x1508));
    can59::abi::dataHandler.SetByteArrayField("szData", 0x40, (char*)(v1 + 0x150a), 0x40);
    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee0));
    *(char*)(v1 + 0x1506) = 0;
    can59::abi::dataHandler.InitDataClass(env, arg1, "ChrOthText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v2 + 0x1556));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v2 + 0x1557));
    can59::abi::dataHandler.SetIntField("CurIndex", (uint32_t) * (uint16_t*)(v2 + 0x1558));
    can59::abi::dataHandler.SetByteArrayField("szData", 0x40, (char*)(v2 + 0x155a), 0x40);
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aee0));
    *(char*)(v2 + 0x1556) = 0;
    can59::abi::dataHandler.InitDataClass(env, arg2, "ChrOthText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x15a6));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x15a7));
    can59::abi::dataHandler.SetIntField("CurIndex", (uint32_t) * (uint16_t*)(v1 + 0x15a8));
    can59::abi::dataHandler.SetByteArrayField("szData", 0x40, (char*)(v1 + 0x15aa), 0x40);
    *(char*)(v1 + 0x15a6) = 0;
    return;
}
// 0xd9fd0 ()I
extern "C" jint AxelaGetCdSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    uint32_t v1;

    v1 = 0;
    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aefc)))
        v1 = *(uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aefc)) + 0xf1a);
    return v1;
}
// 0xd9fe4 (Lcom/lgb/canmodule/CanDataInfo$Axela_Cd_Sta;Lcom/lgb/canmodule/CanDataInfo$Axela_Cd_PlayInfo;Lcom/lgb/canmodule/CanDataInfo$Axela_Cd_Id3;)V
extern "C" void AxelaGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                               [[maybe_unused]] jobject arg2) {
    int32_t v1;
    int32_t v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aefc));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aefc)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "Axela_Cd_Sta");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf19));
    can59::abi::dataHandler.SetIntField("CurSta", (uint32_t) * (uint8_t*)(v1 + 0xf1a));
    can59::abi::dataHandler.SetIntField("fgAuxConnect", (uint32_t) * (uint8_t*)(v1 + 0xf1b));
    can59::abi::dataHandler.SetIntField("fgSlaveAux", (uint32_t) * (uint8_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntField("fgRdm", (uint32_t) * (uint8_t*)(v1 + 0xf1d));
    can59::abi::dataHandler.SetIntField("fgRpt", (uint32_t) * (uint8_t*)(v1 + 0xf1e));
    can59::abi::dataHandler.SetIntField("DiscType", (uint32_t) * (uint8_t*)(v1 + 0xf1f));
    can59::abi::dataHandler.SetIntField("Gkb", (uint32_t) * (uint8_t*)(v1 + 0xf20));
    can59::abi::dataHandler.SetIntField("Zmzt", (uint32_t) * (uint8_t*)(v1 + 0xf21));
    v2 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aefc));
    *(char*)(v1 + 0xf18) = 0;
    can59::abi::dataHandler.InitDataClass(env, arg1, "Axela_Cd_PlayInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v2 + 0xf24));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v2 + 0xf25));
    can59::abi::dataHandler.SetIntField("CurTrack", (uint32_t) * (uint16_t*)(v2 + 0xf26));
    can59::abi::dataHandler.SetIntField("TotalHour", (uint32_t) * (uint8_t*)(v2 + 0xf28));
    can59::abi::dataHandler.SetIntField("TotalMin", (uint32_t) * (uint8_t*)(v2 + 0xf29));
    can59::abi::dataHandler.SetIntField("TotalSec", (uint32_t) * (uint8_t*)(v2 + 0xf2a));
    can59::abi::dataHandler.SetIntField("CurHour", (uint32_t) * (uint8_t*)(v2 + 0xf2b));
    can59::abi::dataHandler.SetIntField("CurMin", (uint32_t) * (uint8_t*)(v2 + 0xf2c));
    can59::abi::dataHandler.SetIntField("CurSec", (uint32_t) * (uint8_t*)(v2 + 0xf2d));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v2 + 0xf30));
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aefc));
    *(char*)(v2 + 0xf24) = 0;
    can59::abi::dataHandler.InitDataClass(env, arg2, "Axela_Cd_Id3");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf34));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf35));
    can59::abi::dataHandler.SetByteArrayField("Title", 0x50, (char*)(v1 + 0xf36), 0x1f);
    can59::abi::dataHandler.SetByteArrayField("Artist", 0x50, (char*)(v1 + 0xf56), 0x1f);
    *(char*)(v1 + 0xf34) = 0;
    return;
}
// 0xdeec8 (Lcom/lgb/canmodule/CanDataInfo$Cx4_Cd_PlayInfo;)V
extern "C" void MzdCx4GetCdPlayInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48));
    if (((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48))) &&
         (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168)),
          !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168)))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178))))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "Cx4_Cd_PlayInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf2c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf30));
    can59::abi::dataHandler.SetIntField("WorkMode", *(int32_t*)(v1 + 0xf34));
    can59::abi::dataHandler.SetIntField("fgRpt", *(int32_t*)(v1 + 0xf38));
    can59::abi::dataHandler.SetIntField("fgRdm", *(int32_t*)(v1 + 0xf3c));
    can59::abi::dataHandler.SetIntField("DiscType", *(int32_t*)(v1 + 0xf54));
    can59::abi::dataHandler.SetIntField("DVDSta", *(int32_t*)(v1 + 0xf58));
    can59::abi::dataHandler.SetIntField("CurFolder", *(int32_t*)(v1 + 0xf40));
    can59::abi::dataHandler.SetIntField("CurTrack", *(int32_t*)(v1 + 0xf44));
    can59::abi::dataHandler.SetIntField("TotalTime", *(int32_t*)(v1 + 0xf48));
    can59::abi::dataHandler.SetIntField("TrackTime", *(int32_t*)(v1 + 0xf4c));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v1 + 0xf50));
    *(int32_t*)(v1 + 0xf2c) = 0;
    return;
}
// 0xdefd0 (Lcom/lgb/canmodule/CanDataInfo$Cx4_Cd_Id3;)V
extern "C" void MzdCx4GetCdId3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48));
    if (((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48))) &&
         (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168)),
          !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168)))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178))))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "Cx4_Cd_Id3");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf5c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf60));
    can59::abi::dataHandler.SetByteArrayField("szTitle", 0x50, (char*)(v1 + 0xf64), 0x1f);
    can59::abi::dataHandler.SetByteArrayField("szDisc", 0x50, (char*)(v1 + 0xf84), 0x1f);
    can59::abi::dataHandler.SetByteArrayField("szArtist", 0x50, (char*)(v1 + 0xfa4), 0x1f);
    can59::abi::dataHandler.SetIntField("EncoderMode", *(int32_t*)(v1 + 0xfc4));
    *(int32_t*)(v1 + 0xf5c) = 0;
    return;
}
// 0xdf47c ()I
extern "C" jint MzdCx4GetCdSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af48))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b168)))) {
        v1 = 0;
        if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178)))
            v1 =
                *(int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178)) + 0xf34);
        return v1;
    }
    return *(int32_t*)(v1 + 0xf34);
}
// 0xe3538 (Lcom/lgb/canmodule/CanDataInfo$TeanaRadSta;)V
extern "C" void TeanOldGetRadSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    uint8_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)) + 0xf1e);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)) + 0xfc6);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaRadSta");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Rds", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("Scane", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("ST", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("AutoP", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("Text", (uint32_t)v1[6]);
    *v1 = 0;
    return;
}
// 0xe35f4 (Lcom/lgb/canmodule/CanDataInfo$TeanaRadInfo;)V
extern "C" void TeanOldGetRadInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    uint8_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)) + 0xf26);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)) + 0xfce);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaRadInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Band", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("Preset", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Freq", (uint32_t) * (uint16_t*)&v1[4]);
    can59::abi::dataHandler.SetIntField("AM530", (uint32_t)v1[6]);
    *v1 = 0;
    return;
}
// 0xe36a0 (Lcom/lgb/canmodule/CanDataInfo$TeanaRadText;)V
extern "C" void TeanOldGetRadText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    uint8_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)) + 0xf2e);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)) + 0xfd6);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaRadText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetByteArrayField("szText", 0x20, (char*)&v1[2], 0x20);
    *v1 = 0;
    return;
}
// 0xe371c (Lcom/lgb/canmodule/CanDataInfo$TeanaCdSta;)V
extern "C" void TeanOldGetCdSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0) {
    uint8_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)) + 0xf50);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)) + 0xff8);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaCdSta");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Folder", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("Wma", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Mp3", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("Scane", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("Text", (uint32_t)v1[6]);
    can59::abi::dataHandler.SetIntField("PlayMode", (uint32_t)v1[7]);
    can59::abi::dataHandler.SetByteArrayField("DiscSta", 8, (char*)&v1[8], 8);
    *v1 = 0;
    return;
}
// 0xe37fc (Lcom/lgb/canmodule/CanDataInfo$TeanaCdInfo;)V
extern "C" void TeanOldGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    uint8_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)) + 0xf60);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)) + 0x1008);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaCdInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("CurDisc", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("CurTrack", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("Hour", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("Min", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("CdSta", (uint32_t)v1[6]);
    *v1 = 0;
    return;
}
// 0xe38b4 (Lcom/lgb/canmodule/CanDataInfo$TeanaCdText;)V
extern "C" void TeanOldGetCdText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    uint8_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afa8)) + 0xf67);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)) + 0x100f);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaCdText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetByteArrayField("szText", 0x20, (char*)&v1[2], 0x20);
    *v1 = 0;
    return;
}
// 0xe66ac (Lcom/lgb/canmodule/CanDataInfo$Accord8_RadioInfo;)V
extern "C" void Accord8GetRadioInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc0)) + 0xf3c);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b17c)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b17c)) + 0xf2c);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "Accord8_RadioInfo");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("Band", v1[2]);
    can59::abi::dataHandler.SetIntField("CurFrq", v1[3]);
    can59::abi::dataHandler.SetIntField("Men", v1[4]);
    can59::abi::dataHandler.SetIntField("St", v1[5]);
    can59::abi::dataHandler.SetIntField("Sta", v1[6]);
    *v1 = 0;
    return;
}
// 0xe6768 (Lcom/lgb/canmodule/CanDataInfo$Accord8_MediaInfo;)V
extern "C" void Accord8GetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc0)) + 0xf58);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b17c)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b17c)) + 0xf48);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "Accord8_MediaInfo");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("CurMen", v1[2]);
    can59::abi::dataHandler.SetIntField("Track", v1[3]);
    can59::abi::dataHandler.SetIntField("Play_Min", v1[4]);
    can59::abi::dataHandler.SetIntField("Play_Sec", v1[5]);
    can59::abi::dataHandler.SetIntField("Play_Mode", v1[6]);
    can59::abi::dataHandler.SetIntField("Play_Sta", v1[7]);
    can59::abi::dataHandler.SetIntField("Text_List", v1[8]);
    can59::abi::dataHandler.SetIntField("FolderNum", v1[9]);
    *v1 = 0;
    return;
}
// 0xe6854 (Lcom/lgb/canmodule/CanDataInfo$Accord8_DiscInfo;)V
extern "C" void Accord8GetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc0)) + 0xf80);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b17c)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b17c)) + 0xf70);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "Accord8_DiscInfo");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("Disc1", v1[2]);
    can59::abi::dataHandler.SetIntField("Disc2", v1[3]);
    can59::abi::dataHandler.SetIntField("Disc3", v1[4]);
    can59::abi::dataHandler.SetIntField("Disc4", v1[5]);
    can59::abi::dataHandler.SetIntField("Disc5", v1[6]);
    can59::abi::dataHandler.SetIntField("Disc6", v1[7]);
    *v1 = 0;
    return;
}
// 0xe691c (Lcom/lgb/canmodule/CanDataInfo$Accord8_CdTextInfo;)V
extern "C" void Accord8GetCdTextInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc0)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afc0)) + 4000);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b17c)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b17c)) + 0xf90);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "Accord8_CdTextInfo");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("Type", v1[2]);
    can59::abi::dataHandler.SetIntField("AlbumUpdate", v1[3]);
    can59::abi::dataHandler.SetIntField("AlbumUpdateOnce", v1[4]);
    can59::abi::dataHandler.SetByteArrayField("AlbumText", 0x1e, (char*)&v1[5], 0x1e);
    v1[3] = 0;
    can59::abi::dataHandler.SetIntField("TrackUpdate", v1[0xd]);
    can59::abi::dataHandler.SetIntField("TrackUpdateOnce", v1[0xe]);
    can59::abi::dataHandler.SetByteArrayField("TrackText", 0x1e, (char*)&v1[0xf], 0x1e);
    v1[0xd] = 0;
    can59::abi::dataHandler.SetIntField("ArtistUpdate", v1[0x17]);
    can59::abi::dataHandler.SetIntField("ArtistUpdateOnce", v1[0x18]);
    can59::abi::dataHandler.SetByteArrayField("ArtistText", 0x1e, (char*)&v1[0x19], 0x1e);
    v1[0x17] = 0;
    can59::abi::dataHandler.SetIntField("FolderUpdate", v1[0x21]);
    can59::abi::dataHandler.SetIntField("FolderUpdateOnce", v1[0x22]);
    can59::abi::dataHandler.SetByteArrayField("FolderText", 0x1e, (char*)&v1[0x23], 0x1e);
    v1[0x21] = 0;
    can59::abi::dataHandler.SetIntField("FileUpdate", v1[0x2b]);
    can59::abi::dataHandler.SetIntField("FileUpdateOnce", v1[0x2c]);
    can59::abi::dataHandler.SetByteArrayField("FileText", 0x1e, (char*)&v1[0x2d], 0x1e);
    v1[0x2b] = 0;
    *v1 = 0;
    return;
}
// 0xed844 (ILcom/lgb/canmodule/CanDataInfo$CcRzcCdText;)V
extern "C" void CcHfH9GetCdId3Info([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jint arg0, [[maybe_unused]] jobject arg1) {
    uint8_t* v1;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af58)))
        return;
    if (arg0)
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af58)) + 0xfca);
    else {
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25af58)) + 0xfa8);
    }
    can59::abi::dataHandler.InitDataClass(env, arg1, "CcRzcCdText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetByteArrayField("szText", 0x20, (char*)&v1[2], 0x20);
    *v1 = 0;
    return;
}
// 0xee0c0 (Lcom/lgb/canmodule/CanDataInfo$ToyotaWcCdcInfo;)V
extern "C" void ToyotaWcGetCdcInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c)) + 0x1100);
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaWcCdcInfo");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1104));
    can59::abi::dataHandler.SetIntField("DiscNum", *(int32_t*)(v1 + 0x1108));
    can59::abi::dataHandler.SetIntArrayField("Vaild", (int32_t*)(v1 + 0x110c), 6);
    can59::abi::dataHandler.SetIntField("Track", *(int32_t*)(v1 + 0x1124));
    can59::abi::dataHandler.SetIntField("PlayMin", *(int32_t*)(v1 + 0x1128));
    can59::abi::dataHandler.SetIntField("PlaySec", *(int32_t*)(v1 + 0x112c));
    can59::abi::dataHandler.SetIntField("Scan", *(int32_t*)(v1 + 0x1130));
    can59::abi::dataHandler.SetIntField("DiscScan", *(int32_t*)(v1 + 0x1134));
    can59::abi::dataHandler.SetIntField("Repeat", *(int32_t*)(v1 + 0x1138));
    can59::abi::dataHandler.SetIntField("DiscRepeat", *(int32_t*)(v1 + 0x113c));
    can59::abi::dataHandler.SetIntField("Random", *(int32_t*)(v1 + 0x1140));
    can59::abi::dataHandler.SetIntField("DiscRandom", *(int32_t*)(v1 + 0x1144));
    can59::abi::dataHandler.SetIntField("ChangerStatus", *(int32_t*)(v1 + 0x1148));
    *v2 = 0;
    return;
}
// 0xee1d8 (Lcom/lgb/canmodule/CanDataInfo$ToyotaWcId3Info;)V
extern "C" void ToyotaWcGetId3Info([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b01c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaWcId3Info");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x114c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1150));
    can59::abi::dataHandler.SetByteArrayField("NameText", 0x20, (char*)(v1 + 0x1154), 0x20);
    *(unsigned int*)(v1 + 0x114c) = 0;
    return;
}
// 0xef78c (Lcom/lgb/canmodule/CanDataInfo$PsaWcDiscInfo;)V
extern "C" void PsaWcGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b02c)) + 0x11e0);
    can59::abi::dataHandler.InitDataClass(env, arg0, "PsaWcDiscInfo");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x11e4));
    can59::abi::dataHandler.SetIntField("DiscNum", *(int32_t*)(v1 + 0x11e8));
    can59::abi::dataHandler.SetIntField("DiscHave", *(int32_t*)(v1 + 0x11ec));
    can59::abi::dataHandler.SetIntField("RomDisc", *(int32_t*)(v1 + 0x11f0));
    can59::abi::dataHandler.SetIntField("Track", *(int32_t*)(v1 + 0x11f4));
    can59::abi::dataHandler.SetIntField("PlayMin", *(int32_t*)(v1 + 0x11f8));
    can59::abi::dataHandler.SetIntField("PlaySec", *(int32_t*)(v1 + 0x11fc));
    can59::abi::dataHandler.SetIntField("Scan", *(int32_t*)(v1 + 0x1200));
    can59::abi::dataHandler.SetIntField("DiscScan", *(int32_t*)(v1 + 0x1204));
    can59::abi::dataHandler.SetIntField("Repeat", *(int32_t*)(v1 + 0x1208));
    can59::abi::dataHandler.SetIntField("DiscRepeat", *(int32_t*)(v1 + 0x120c));
    can59::abi::dataHandler.SetIntField("Random", *(int32_t*)(v1 + 0x1210));
    can59::abi::dataHandler.SetIntField("DiscRandom", *(int32_t*)(v1 + 0x1214));
    can59::abi::dataHandler.SetIntField("DiscSta", *(int32_t*)(v1 + 0x1218));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v1 + 0x121c));
    *v2 = 0;
    return;
}
// 0xf23bc (Lcom/lgb/canmodule/CanDataInfo$HondaWcMedia;)V
extern "C" void HondaWcGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;
    uint8_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c)))
        return;
    v2 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c)) + 0x1280);
    can59::abi::dataHandler.InitDataClass(env, arg0, "HondaWcMedia");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1281));
    can59::abi::dataHandler.SetIntField("Source", (uint32_t) * (uint8_t*)(v1 + 0x1282));
    can59::abi::dataHandler.SetIntField("Mdi", (uint32_t) * (uint8_t*)(v1 + 0x1283));
    can59::abi::dataHandler.SetIntField("Track", *(int32_t*)(v1 + 0x1284));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v1 + 0x1288));
    can59::abi::dataHandler.SetIntField("PlayTimeM", *(int32_t*)(v1 + 0x128c));
    can59::abi::dataHandler.SetIntField("PlayTimeS", *(int32_t*)(v1 + 0x1290));
    can59::abi::dataHandler.SetIntField("PlayPro", *(int32_t*)(v1 + 0x1294));
    can59::abi::dataHandler.SetIntField("PlaySta", *(int32_t*)(v1 + 0x1298));
    *v2 = 0;
    return;
}
// 0xf303c (Lcom/lgb/canmodule/CanDataInfo$FordWcRadioListInfo;)V
extern "C" void FordWcGetRadioListInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordWcRadioListInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1818));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1819));
    can59::abi::dataHandler.SetIntArrayField("FmMen", (int32_t*)(v1 + 0x181c), 0x12);
    can59::abi::dataHandler.SetIntArrayField("AmMen", (int32_t*)(v1 + 0x1864), 0xc);
    *(char*)(v1 + 0x1818) = 0;
    return;
}
// 0xf3190 (Lcom/lgb/canmodule/CanDataInfo$FordWcCdId3Info;)V
extern "C" void FordWcGetCdId3Info([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b050)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordWcCdId3Info");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x18b8));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x18bc));
    can59::abi::dataHandler.SetByteArrayField("SongText", 0x30, (char*)(v1 + 0x18c0), 0x30);
    can59::abi::dataHandler.SetByteArrayField("AristText", 0x30, (char*)(v1 + 0x18f0), 0x30);
    *(unsigned int*)(v1 + 0x18b8) = 0;
    return;
}
// 0xf4378 (Lcom/lgb/canmodule/CanDataInfo$ChrWcCD_Id3;)V
extern "C" void ChryslerWcGetCDId3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b05c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b05c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "ChrWcCD_Id3");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1128));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x112c));
    can59::abi::dataHandler.SetIntField("ID", *(int32_t*)(v1 + 0x1130));
    can59::abi::dataHandler.SetIntArrayField("Track", (int32_t*)(v1 + 0x1134), 3);
    can59::abi::dataHandler.SetIntField("NameUpdate", *(int32_t*)(v1 + 0x1140));
    can59::abi::dataHandler.SetIntField("NameUpdateOnce", *(int32_t*)(v1 + 0x1144));
    can59::abi::dataHandler.SetByteArrayField("NameId3", 0x2f, (char*)(v1 + 0x1148), 0x2f);
    *(unsigned int*)(v1 + 0x1140) = 0;
    can59::abi::dataHandler.SetIntField("SongerUpdate", *(int32_t*)(v1 + 0x11a8));
    can59::abi::dataHandler.SetIntField("SongerUpdateOnce", *(int32_t*)(v1 + 0x11ac));
    can59::abi::dataHandler.SetByteArrayField("SongerId3", 0x2f, (char*)(v1 + 0x11b0), 0x2f);
    *(unsigned int*)(v1 + 0x11a8) = 0;
    can59::abi::dataHandler.SetIntField("AlbumUpdate", *(int32_t*)(v1 + 0x1210));
    can59::abi::dataHandler.SetIntField("AlbumUpdateOnce", *(int32_t*)(v1 + 0x1214));
    can59::abi::dataHandler.SetByteArrayField("AlbumId3", 0x2f, (char*)(v1 + 0x1218), 0x2f);
    *(unsigned int*)(v1 + 0x1210) = 0;
    *(unsigned int*)(v1 + 0x1128) = 0;
    return;
}
// 0xf5378 (Lcom/lgb/canmodule/CanDataInfo$MzdWcCD_Id3;)V
extern "C" void MzdWcGetCDId3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b064));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b064)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "MzdWcCD_Id3");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1174));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1178));
    can59::abi::dataHandler.SetIntField("ID", *(int32_t*)(v1 + 0x117c));
    can59::abi::dataHandler.SetIntArrayField("Track", (int32_t*)(v1 + 0x1180), 3);
    can59::abi::dataHandler.SetIntField("NameUpdate", *(int32_t*)(v1 + 0x118c));
    can59::abi::dataHandler.SetIntField("NameUpdateOnce", *(int32_t*)(v1 + 0x1190));
    can59::abi::dataHandler.SetByteArrayField("NameId3", 0x2f, (char*)(v1 + 0x1194), 0x2f);
    *(unsigned int*)(v1 + 0x118c) = 0;
    can59::abi::dataHandler.SetIntField("SongerUpdate", *(int32_t*)(v1 + 0x11f4));
    can59::abi::dataHandler.SetIntField("SongerUpdateOnce", *(int32_t*)(v1 + 0x11f8));
    can59::abi::dataHandler.SetByteArrayField("SongerId3", 0x2f, (char*)(v1 + 0x11fc), 0x2f);
    *(unsigned int*)(v1 + 0x11f4) = 0;
    can59::abi::dataHandler.SetIntField("AlbumUpdate", *(int32_t*)(v1 + 0x125c));
    can59::abi::dataHandler.SetIntField("AlbumUpdateOnce", *(int32_t*)(v1 + 0x1260));
    can59::abi::dataHandler.SetByteArrayField("AlbumId3", 0x2f, (char*)(v1 + 0x1264), 0x2f);
    *(unsigned int*)(v1 + 0x125c) = 0;
    *(unsigned int*)(v1 + 0x1174) = 0;
    return;
}
// 0xf5fec (Lcom/lgb/canmodule/CanDataInfo$CrownWcCdInfo;)V
extern "C" void CrownWcGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b070)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b070)) + 0xfc4);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b210)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b210)) + 0xf5c);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "CrownWcCdInfo");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("CurCD", v1[2]);
    can59::abi::dataHandler.SetIntField("DiscStatus", v1[3]);
    can59::abi::dataHandler.SetIntField("DiscInfo", v1[4]);
    can59::abi::dataHandler.SetIntField("TrackNum", v1[5]);
    can59::abi::dataHandler.SetIntField("PlayMin", v1[6]);
    can59::abi::dataHandler.SetIntField("PlaySec", v1[7]);
    can59::abi::dataHandler.SetIntField("PlayMode", v1[8]);
    can59::abi::dataHandler.SetIntField("Status", v1[9]);
    *v1 = 0;
    return;
}
// 0xf7b0c (Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcRadioText;)V
extern "C" void TeanaOldWcGetRadioText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0a0));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0a0)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaOldWcRadioText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf38));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf39));
    can59::abi::dataHandler.SetByteArrayField("szText", 0x10, (char*)(v1 + 0xf3a), 0x10);
    *(char*)(v1 + 0xf38) = 0;
    return;
}
// 0xf7b78 (Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcCdInfo;)V
extern "C" void TeanaOldWcGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0a0));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0a0)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaOldWcCdInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf4c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf50));
    can59::abi::dataHandler.SetIntField("CurCd", *(int32_t*)(v1 + 0xf54));
    can59::abi::dataHandler.SetIntField("Text", *(int32_t*)(v1 + 0xf58));
    can59::abi::dataHandler.SetIntArrayField("Disc", (int32_t*)(v1 + 0xf5c), 6);
    can59::abi::dataHandler.SetIntArrayField("RomDisc", (int32_t*)(v1 + 0xf74), 6);
    can59::abi::dataHandler.SetIntField("Track", *(int32_t*)(v1 + 0xf8c));
    can59::abi::dataHandler.SetIntField("Min", *(int32_t*)(v1 + 0xf90));
    can59::abi::dataHandler.SetIntField("Sec", *(int32_t*)(v1 + 0xf94));
    can59::abi::dataHandler.SetIntField("Scan", *(int32_t*)(v1 + 0xf98));
    can59::abi::dataHandler.SetIntField("Repeat", *(int32_t*)(v1 + 0xf9c));
    can59::abi::dataHandler.SetIntField("Random", *(int32_t*)(v1 + 4000));
    can59::abi::dataHandler.SetIntField("Floder", *(int32_t*)(v1 + 0xfa4));
    can59::abi::dataHandler.SetIntField("Status", *(int32_t*)(v1 + 0xfa8));
    *(unsigned int*)(v1 + 0xf4c) = 0;
    return;
}
// 0xf7d24 (Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcCdText;)V
extern "C" void TeanaOldWcGetCdText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0a0));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0a0)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaOldWcCdText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xfac));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xfad));
    can59::abi::dataHandler.SetByteArrayField("szText", 0x10, (char*)(v1 + 0xfae), 0x10);
    *(char*)(v1 + 0xfac) = 0;
    return;
}
// 0xfa3f0 (Lcom/lgb/canmodule/CanDataInfo$LexusLz_DiscInfo;)V
extern "C" void LexusLzGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0e4));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0e4))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b278)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b278))))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "LexusLz_DiscInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf68));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf6c));
    can59::abi::dataHandler.SetIntField("Vail", *(int32_t*)(v1 + 0xf70));
    can59::abi::dataHandler.SetIntField("Sta", *(int32_t*)(v1 + 0xf74));
    can59::abi::dataHandler.SetIntField("Num", *(int32_t*)(v1 + 0xf78));
    *(int32_t*)(v1 + 0xf68) = 0;
    return;
}
// 0xfa480 (Lcom/lgb/canmodule/CanDataInfo$LexusLz_MediaInfo;)V
extern "C" void LexusLzGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0e4));
    if ((!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0e4))) &&
        (v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b278)),
         !reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b278))))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "LexusLz_MediaInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf7c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf80));
    can59::abi::dataHandler.SetIntField("Mode", *(int32_t*)(v1 + 0xf84));
    can59::abi::dataHandler.SetIntField("RadInfo1Update", *(int32_t*)(v1 + 0xf88));
    can59::abi::dataHandler.SetIntField("RadInfo1UpdateOnce", *(int32_t*)(v1 + 0xf8c));
    can59::abi::dataHandler.SetIntField("Band", *(int32_t*)(v1 + 0xf90));
    can59::abi::dataHandler.SetIntField("St", *(int32_t*)(v1 + 0xf94));
    can59::abi::dataHandler.SetIntField("Scan", *(int32_t*)(v1 + 0xf98));
    can59::abi::dataHandler.SetIntField("Men", *(int32_t*)(v1 + 0xf9c));
    can59::abi::dataHandler.SetIntField("CurFeq", *(int32_t*)(v1 + 4000));
    can59::abi::dataHandler.SetIntField("RadInfo2Update", *(int32_t*)(v1 + 0xfa4));
    can59::abi::dataHandler.SetIntField("RadInfo2UpdateOnce", *(int32_t*)(v1 + 0xfa8));
    can59::abi::dataHandler.SetIntArrayField("Fm_MenFeq", (int32_t*)(v1 + 0xfac), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm1_MenFeq", (int32_t*)(v1 + 0xfc4), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm2_MenFeq", (int32_t*)(v1 + 0xfdc), 6);
    can59::abi::dataHandler.SetIntArrayField("Am_MenFeq", (int32_t*)(v1 + 0xff4), 6);
    can59::abi::dataHandler.SetIntArrayField("Am1_MenFeq", (int32_t*)(v1 + 0x100c), 6);
    can59::abi::dataHandler.SetIntArrayField("Am2_MenFeq", (int32_t*)(v1 + 0x1024), 6);
    can59::abi::dataHandler.SetIntField("DiscUpdate", *(int32_t*)(v1 + 0x103c));
    can59::abi::dataHandler.SetIntField("DiscUpdateOnce", *(int32_t*)(v1 + 0x1040));
    can59::abi::dataHandler.SetIntField("CurNum", *(int32_t*)(v1 + 0x1044));
    can59::abi::dataHandler.SetIntField("Cycle", *(int32_t*)(v1 + 0x1048));
    can59::abi::dataHandler.SetIntField("Random", *(int32_t*)(v1 + 0x104c));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v1 + 0x1050));
    can59::abi::dataHandler.SetIntField("CurTrack", *(int32_t*)(v1 + 0x1054));
    can59::abi::dataHandler.SetIntField("TotalTime_h", *(int32_t*)(v1 + 0x1058));
    can59::abi::dataHandler.SetIntField("TotalTime_m", *(int32_t*)(v1 + 0x105c));
    can59::abi::dataHandler.SetIntField("TotalTime_s", *(int32_t*)(v1 + 0x1060));
    can59::abi::dataHandler.SetIntField("CurTime_h", *(int32_t*)(v1 + 0x1064));
    can59::abi::dataHandler.SetIntField("CurTime_m", *(int32_t*)(v1 + 0x1068));
    can59::abi::dataHandler.SetIntField("CurTime_s", *(int32_t*)(v1 + 0x106c));
    *(int32_t*)(v1 + 0xf7c) = 0;
    *(unsigned int*)(v1 + 0xf88) = 0;
    *(unsigned int*)(v1 + 0xfa4) = 0;
    *(unsigned int*)(v1 + 0x103c) = 0;
    return;
}
// 0xfaf10 (Lcom/lgb/canmodule/CanDataInfo$HondaWcRadioMenInfo;)V
extern "C" void HondaWcSpiriorGetRadioMenInfo([[maybe_unused]] JNIEnv* env,
                                              [[maybe_unused]] jclass clazz,
                                              [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "HondaWcRadioMenInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1130));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1134));
    can59::abi::dataHandler.SetIntArrayField("FmMen", (int32_t*)(v1 + 0x1138), 0xc);
    can59::abi::dataHandler.SetIntArrayField("AmMen", (int32_t*)(v1 + 0x1168), 6);
    *(unsigned int*)(v1 + 0x1130) = 0;
    return;
}
// 0xfaf8c (Lcom/lgb/canmodule/CanDataInfo$HondaWcRadioFmListInfo;)V
extern "C" void HondaWcSpiriorGetRadioFmListInfo([[maybe_unused]] JNIEnv* env,
                                                 [[maybe_unused]] jclass clazz,
                                                 [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c)) + 0x1180);
    can59::abi::dataHandler.InitDataClass(env, arg0, "HondaWcRadioFmListInfo");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1184));
    can59::abi::dataHandler.SetIntArrayField("List", (int32_t*)(v1 + 0x1188), 0x1e);
    *v2 = 0;
    return;
}
// 0xfaff0 (Lcom/lgb/canmodule/CanDataInfo$HondaWcRadioAmListInfo;)V
extern "C" void HondaWcSpiriorGetRadioAmListInfo([[maybe_unused]] JNIEnv* env,
                                                 [[maybe_unused]] jclass clazz,
                                                 [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b04c)) + 0x1200);
    can59::abi::dataHandler.InitDataClass(env, arg0, "HondaWcRadioAmListInfo");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1204));
    can59::abi::dataHandler.SetIntArrayField("List", (int32_t*)(v1 + 0x1208), 0x1e);
    *v2 = 0;
    return;
}
// 0xfbe44 (Lcom/lgb/canmodule/CanDataInfo$GM_Rzc_CdDevice_Info;)V
extern "C" void GmRzcGetCarCdDeviceInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0ec)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "GM_Rzc_CdDevice_Info");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0x1410));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0x1414));
    can59::abi::dataHandler.SetIntField("Power", *(int32_t*)(v1 + 0x1418));
    can59::abi::dataHandler.SetIntField("Menu", *(int32_t*)(v1 + 0x141c));
    can59::abi::dataHandler.SetIntField("Cd", *(int32_t*)(v1 + 0x1420));
    can59::abi::dataHandler.SetByteArrayField("TitleData", 0x28, (char*)(v1 + 0x1424), 0x28);
    *(unsigned int*)(v1 + 0x1410) = 0;
    return;
}
// 0xfe4e8 (Lcom/lgb/canmodule/CanDataInfo$ToyotaRzc_DiscInfo;)V
extern "C" void ToyotaRzcGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    uint8_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)) + 0x1184);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)) + 0x1134);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaRzc_DiscInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntArrayField("HaveDisc", (int32_t*)&v1[4], 6);
    can59::abi::dataHandler.SetIntField("Sta", (uint32_t)v1[0x1c]);
    can59::abi::dataHandler.SetIntField("Error", (uint32_t)v1[0x1d]);
    can59::abi::dataHandler.SetIntField("ReadingNum", (uint32_t)v1[0x1e]);
    *v1 = 0;
    return;
}
// 0xfe594 (Lcom/lgb/canmodule/CanDataInfo$ToyotaRzc_MediaInfo;)V
extern "C" void ToyotaRzcGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0) {
    uint8_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)))
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25afe4)) + 0x11a4);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)))
            return;
        v1 = (uint8_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b394)) + 0x1154);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaRzc_MediaInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t)*v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t)v1[1]);
    can59::abi::dataHandler.SetIntField("Mode", (uint32_t)v1[2]);
    can59::abi::dataHandler.SetIntField("RadioUpdate", (uint32_t)v1[3]);
    can59::abi::dataHandler.SetIntField("RadioUpdateOnce", (uint32_t)v1[4]);
    can59::abi::dataHandler.SetIntField("Band", (uint32_t)v1[5]);
    can59::abi::dataHandler.SetIntField("St", (uint32_t)v1[6]);
    can59::abi::dataHandler.SetIntField("Scan", (uint32_t)v1[7]);
    can59::abi::dataHandler.SetIntField("Pre", (uint32_t)v1[8]);
    can59::abi::dataHandler.SetIntField("Freq", *(int32_t*)&v1[0xc]);
    v1[3] = 0;
    can59::abi::dataHandler.SetIntField("RadioMenUpdate", (uint32_t)v1[0x10]);
    can59::abi::dataHandler.SetIntField("RadioMenUpdateOnce", (uint32_t)v1[0x11]);
    can59::abi::dataHandler.SetIntArrayField("Fm1Men", (int32_t*)&v1[0x14], 6);
    can59::abi::dataHandler.SetIntArrayField("Fm2Men", (int32_t*)&v1[0x2c], 6);
    can59::abi::dataHandler.SetIntArrayField("AmMen", (int32_t*)&v1[0x44], 6);
    v1[0x10] = 0;
    can59::abi::dataHandler.SetIntField("DiscUpdate", (uint32_t)v1[0x5c]);
    can59::abi::dataHandler.SetIntField("DiscUpdateOnce", (uint32_t)v1[0x5d]);
    can59::abi::dataHandler.SetIntField("DiscSta", (uint32_t)v1[0x5e]);
    can59::abi::dataHandler.SetIntField("DiscNum", (uint32_t)v1[0x5f]);
    can59::abi::dataHandler.SetIntField("DiscRpm", (uint32_t)v1[0x60]);
    can59::abi::dataHandler.SetIntField("DiscRdm", (uint32_t)v1[0x61]);
    can59::abi::dataHandler.SetIntField("DiscTrack", *(int32_t*)&v1[100]);
    can59::abi::dataHandler.SetIntField("DiscPlayHour", (uint32_t)v1[0x68]);
    can59::abi::dataHandler.SetIntField("DiscPlayMin", (uint32_t)v1[0x69]);
    can59::abi::dataHandler.SetIntField("DiscPlaySec", (uint32_t)v1[0x6a]);
    v1[0x5c] = 0;
    can59::abi::dataHandler.SetIntField("DiscTitleUpdate", (uint32_t)v1[0x6b]);
    can59::abi::dataHandler.SetIntField("DiscTitleUpdateOnce", (uint32_t)v1[0x6c]);
    can59::abi::dataHandler.SetByteArrayField("DiscTitle", 0x1e, (char*)&v1[0x6d], 0x1e);
    v1[0x6b] = 0;
    can59::abi::dataHandler.SetIntField("DiscAirstUpdate", (uint32_t)v1[0x8b]);
    can59::abi::dataHandler.SetIntField("DiscAirstUpdateOnce", (uint32_t)v1[0x8c]);
    can59::abi::dataHandler.SetByteArrayField("DiscAirst", 0x1e, (char*)&v1[0x8d], 0x1e);
    v1[0x8b] = 0;
    can59::abi::dataHandler.SetIntField("UsbUpdate", (uint32_t)v1[0xab]);
    can59::abi::dataHandler.SetIntField("UsbUpdateOnce", (uint32_t)v1[0xac]);
    can59::abi::dataHandler.SetIntField("UsbSta", (uint32_t)v1[0xad]);
    can59::abi::dataHandler.SetIntField("UsbRpt", (uint32_t)v1[0xae]);
    can59::abi::dataHandler.SetIntField("UsbRdm", (uint32_t)v1[0xaf]);
    can59::abi::dataHandler.SetIntField("UsbTrack", *(int32_t*)&v1[0xb0]);
    can59::abi::dataHandler.SetIntField("UsbTotalMin", (uint32_t)v1[0xb4]);
    can59::abi::dataHandler.SetIntField("UsbTotalSec", (uint32_t)v1[0xb5]);
    can59::abi::dataHandler.SetIntField("UsbPlayMin", (uint32_t)v1[0xb6]);
    can59::abi::dataHandler.SetIntField("UsbPlaySec", (uint32_t)v1[0xb7]);
    v1[0xab] = 0;
    can59::abi::dataHandler.SetIntField("HddUpdate", (uint32_t)v1[0xb8]);
    can59::abi::dataHandler.SetIntField("HddUpdateOnce", (uint32_t)v1[0xb9]);
    can59::abi::dataHandler.SetIntField("HddDev", (uint32_t)v1[0xba]);
    can59::abi::dataHandler.SetIntField("HddSta", (uint32_t)v1[0xbb]);
    can59::abi::dataHandler.SetIntField("HddScan", (uint32_t)v1[0xbc]);
    can59::abi::dataHandler.SetIntField("HddRpt", (uint32_t)v1[0xbd]);
    can59::abi::dataHandler.SetIntField("HddRdm", (uint32_t)v1[0xbe]);
    can59::abi::dataHandler.SetIntField("HddTrack", *(int32_t*)&v1[0xc0]);
    can59::abi::dataHandler.SetIntField("HddPlayHour", (uint32_t)v1[0xc4]);
    can59::abi::dataHandler.SetIntField("HddPlayMin", (uint32_t)v1[0xc5]);
    can59::abi::dataHandler.SetIntField("HddPlaySec", (uint32_t)v1[0xc6]);
    v1[0xb8] = 0;
    can59::abi::dataHandler.SetIntField("DiscRUpdate", (uint32_t)v1[199]);
    can59::abi::dataHandler.SetIntField("DiscRUpdateOnce", (uint32_t)v1[200]);
    can59::abi::dataHandler.SetIntField("DiscRSta", (uint32_t)v1[0xc9]);
    can59::abi::dataHandler.SetIntField("DiscRNum", (uint32_t)v1[0xca]);
    can59::abi::dataHandler.SetIntField("DiscRScan", (uint32_t)v1[0xcb]);
    can59::abi::dataHandler.SetIntField("DiscRRpt", (uint32_t)v1[0xcc]);
    can59::abi::dataHandler.SetIntField("DiscRRdm", (uint32_t)v1[0xcd]);
    can59::abi::dataHandler.SetIntField("DiscRTrack", *(int32_t*)&v1[0xd0]);
    can59::abi::dataHandler.SetIntField("DiscRPlayHour", (uint32_t)v1[0xd4]);
    can59::abi::dataHandler.SetIntField("DiscRPlayMin", (uint32_t)v1[0xd5]);
    can59::abi::dataHandler.SetIntField("DiscRPlaySec", (uint32_t)v1[0xd6]);
    v1[199] = 0;
    *v1 = 0;
    return;
}
// 0x1019d8 (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_RadioList;)V
extern "C" void MzdRzcGetCarRadioList([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b178)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "Mzd_Rzc_RadioList");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0x1134));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0x1135));
    can59::abi::dataHandler.SetIntField("Band", *(int32_t*)(v1 + 0x1138));
    can59::abi::dataHandler.SetIntField("Num", *(int32_t*)(v1 + 0x113c));
    can59::abi::dataHandler.SetIntArrayField("FmFreq", (int32_t*)(v1 + 0x1140), 0x1e);
    can59::abi::dataHandler.SetIntArrayField("AmFreq", (int32_t*)(v1 + 0x11b8), 0x1e);
    *(char*)(v1 + 0x1134) = 0;
    return;
}
// 0x1048ac (Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_RadioListInfo;)V
extern "C" void ToyotaDjGetRadioListInfo([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)) + 0xf6c);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) + 0xf18);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaDj_RadioListInfo");
    can59::abi::dataHandler.SetIntField("FmUpdate", *v1);
    can59::abi::dataHandler.SetIntField("FmUpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntArrayField("FmMen", &v1[2], 6);
    can59::abi::dataHandler.SetIntField("Fm2Update", v1[8]);
    can59::abi::dataHandler.SetIntField("Fm2UpdateOnce", v1[9]);
    can59::abi::dataHandler.SetIntArrayField("Fm2Men", &v1[10], 6);
    can59::abi::dataHandler.SetIntField("AmUpdate", v1[0x10]);
    can59::abi::dataHandler.SetIntField("AmUpdateOnce", v1[0x11]);
    can59::abi::dataHandler.SetIntArrayField("AmMen", &v1[0x12], 6);
    *v1 = 0;
    v1[8] = 0;
    v1[0x10] = 0;
    return;
}
// 0x104998 (Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_DiscInfo;)V
extern "C" void ToyotaDjGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b18c)) + 0xfcc);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b290)) + 0x1010);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaDj_DiscInfo");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntArrayField("Sta", &v1[2], 6);
    *v1 = 0;
    return;
}
// 0x10692c (Lcom/lgb/canmodule/CanDataInfo$FordRzcHostListText;I)V
extern "C" void FordRzcGetRadioListInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    int32_t v1;
    uint32_t v2;

    v2 = 1 - reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024));
    if (2 <= reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))
        v2 = 0;
    if (6 <= arg1)
        v2 |= 1;
    if (v2)
        return;
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)) + arg1 * 0x2c + 0x2198;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordRzcHostListText");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 4));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 8));
    can59::abi::dataHandler.SetIntField("Type", *(int32_t*)(v1 + 0xc));
    can59::abi::dataHandler.SetByteArrayField("Text", 0x1e, (char*)(v1 + 0x10), 0x1e);
    *(unsigned int*)(v1 + 4) = 0;
    return;
}
// 0x1069bc (Lcom/lgb/canmodule/CanDataInfo$FordRzcHostListText;I)V
extern "C" void FordRzcGetCdId3Info([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    int32_t v1;
    uint32_t v2;

    v2 = 1 - reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024));
    if (2 <= reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))
        v2 = 0;
    if (3 <= arg1)
        v2 |= 1;
    if (v2)
        return;
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)) + arg1 * 0x2c + 0x22a0;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordRzcHostListText");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 4));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 8));
    can59::abi::dataHandler.SetIntField("Type", *(int32_t*)(v1 + 0xc));
    can59::abi::dataHandler.SetByteArrayField("Text", 0x1e, (char*)(v1 + 0x10), 0x1e);
    *(unsigned int*)(v1 + 4) = 0;
    return;
}
// 0x106a4c (Lcom/lgb/canmodule/CanDataInfo$FordRzcHostListText;I)V
extern "C" void FordRzcGetCdListInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1) {
    int32_t v1;
    uint32_t v2;

    v2 = 1 - reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024));
    if (2 <= reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)))
        v2 = 0;
    if (0x50 <= arg1)
        v2 |= 1;
    if (v2)
        return;
    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b024)) + arg1 * 0x2c + 0x2320;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordRzcHostListText");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 8));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xc));
    can59::abi::dataHandler.SetIntField("Type", *(int32_t*)(v1 + 0x10));
    can59::abi::dataHandler.SetByteArrayField("Text", 0x1e, (char*)(v1 + 0x14), 0x1e);
    *(unsigned int*)(v1 + 8) = 0;
    return;
}
// 0x109828 (Lcom/lgb/canmodule/CanDataInfo$B70_Dj_RadioInfo;)V
extern "C" void B70DjGetRadioInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1f4));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b1f4)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "B70_Dj_RadioInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntField("Band", *(int32_t*)(v1 + 0xf20));
    can59::abi::dataHandler.SetIntField("Frq", *(int32_t*)(v1 + 0xf24));
    can59::abi::dataHandler.SetIntField("Men", *(int32_t*)(v1 + 0xf28));
    can59::abi::dataHandler.SetIntArrayField("MenFrq", (int32_t*)(v1 + 0xf2c), 6);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0x10b5e8 (Lcom/lgb/canmodule/CanDataInfo$OpelAntaraOd_CdText;)V
extern "C" void OpelAntaraOdGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b230));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b230)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "OpelAntaraOd_CdText");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf50));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf51));
    can59::abi::dataHandler.SetByteArrayField("Val", 0xc, (char*)(v1 + 0xf52), 0xc);
    *(char*)(v1 + 0xf50) = 0;
    return;
}
// 0x10c1dc (Lcom/lgb/canmodule/CanDataInfo$TeanaOld5Xc_RadioMen;)V
extern "C" void TeanaOld5XcGetRadioMen([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b240));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b240)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaOld5Xc_RadioMen");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf1c));
    can59::abi::dataHandler.SetIntArrayField("FrqFm1", (int32_t*)(v1 + 0xf20), 6);
    can59::abi::dataHandler.SetIntArrayField("FrqFm2", (int32_t*)(v1 + 0xf38), 6);
    can59::abi::dataHandler.SetIntArrayField("FrqAm1", (int32_t*)(v1 + 0xf50), 6);
    *(unsigned int*)(v1 + 0xf18) = 0;
    return;
}
// 0x10c270 (Lcom/lgb/canmodule/CanDataInfo$TeanaOld5Xc_Disc;)V
extern "C" void TeanaOld5XcGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b240));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b240)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaOld5Xc_Disc");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xfb0));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xfb4));
    can59::abi::dataHandler.SetIntArrayField("Sta", (int32_t*)(v1 + 0xfb8), 6);
    *(unsigned int*)(v1 + 0xfb0) = 0;
    return;
}
// 0x10c58c (Lcom/lgb/canmodule/CanDataInfo$FordXcRadioMen;)V
extern "C" void FordXcGetRadioMen([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b248));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b248)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordXcRadioMen");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf50));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf54));
    can59::abi::dataHandler.SetIntField("Disp", *(int32_t*)(v1 + 0xf58));
    can59::abi::dataHandler.SetIntField("Men", *(int32_t*)(v1 + 0xf5c));
    can59::abi::dataHandler.SetIntArrayField("Fm1Men", (int32_t*)(v1 + 0xf60), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm2Men", (int32_t*)(v1 + 0xf78), 6);
    can59::abi::dataHandler.SetIntArrayField("FmAstMen", (int32_t*)(v1 + 0xf90), 6);
    can59::abi::dataHandler.SetIntArrayField("Am1Men", (int32_t*)(v1 + 0xfa8), 6);
    can59::abi::dataHandler.SetIntArrayField("Am2Men", (int32_t*)(v1 + 0xfc0), 6);
    *(unsigned int*)(v1 + 0xf50) = 0;
    return;
}
// 0x10eb04 (Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_MediaInfo;)V
extern "C" void OpelAntaraLzGetMediaInfo([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b274));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b274)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "OpelAntaraLz_MediaInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf1d));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf1e));
    can59::abi::dataHandler.SetByteArrayField("Val", 0x1e, (char*)(v1 + 0xf1f), 0x1e);
    *(char*)(v1 + 0xf1d) = 0;
    return;
}
// 0x111750 (Lcom/lgb/canmodule/CanDataInfo$SubuarLz_MediaInfo;)V
extern "C" void SubuarLzGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b29c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b29c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "SubuarLz_MediaInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf84));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf88));
    can59::abi::dataHandler.SetIntField("Mode", *(int32_t*)(v1 + 0xf8c));
    can59::abi::dataHandler.SetIntField("RadInfo1Update", *(int32_t*)(v1 + 0xf90));
    can59::abi::dataHandler.SetIntField("RadInfo1UpdateOnce", *(int32_t*)(v1 + 0xf94));
    can59::abi::dataHandler.SetIntField("Band", *(int32_t*)(v1 + 0xf98));
    can59::abi::dataHandler.SetIntField("St", *(int32_t*)(v1 + 0xf9c));
    can59::abi::dataHandler.SetIntField("Scan", *(int32_t*)(v1 + 4000));
    can59::abi::dataHandler.SetIntField("Men", *(int32_t*)(v1 + 0xfa4));
    can59::abi::dataHandler.SetIntField("CurFeq", *(int32_t*)(v1 + 0xfa8));
    can59::abi::dataHandler.SetIntField("RadInfo2Update", *(int32_t*)(v1 + 0xfac));
    can59::abi::dataHandler.SetIntField("RadInfo2UpdateOnce", *(int32_t*)(v1 + 0xfb0));
    can59::abi::dataHandler.SetIntArrayField("Fm_MenFeq", (int32_t*)(v1 + 0xfb4), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm1_MenFeq", (int32_t*)(v1 + 0xfcc), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm2_MenFeq", (int32_t*)(v1 + 0xfe4), 6);
    can59::abi::dataHandler.SetIntArrayField("Am_MenFeq", (int32_t*)(v1 + 0xffc), 6);
    can59::abi::dataHandler.SetIntArrayField("Am1_MenFeq", (int32_t*)(v1 + 0x1014), 6);
    can59::abi::dataHandler.SetIntArrayField("Am2_MenFeq", (int32_t*)(v1 + 0x102c), 6);
    can59::abi::dataHandler.SetIntField("DiscUpdate", *(int32_t*)(v1 + 0x1044));
    can59::abi::dataHandler.SetIntField("DiscUpdateOnce", *(int32_t*)(v1 + 0x1048));
    can59::abi::dataHandler.SetIntField("CurNum", *(int32_t*)(v1 + 0x104c));
    can59::abi::dataHandler.SetIntField("Cycle", *(int32_t*)(v1 + 0x1050));
    can59::abi::dataHandler.SetIntField("Random", *(int32_t*)(v1 + 0x1054));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v1 + 0x1058));
    can59::abi::dataHandler.SetIntField("CurTrack", *(int32_t*)(v1 + 0x105c));
    can59::abi::dataHandler.SetIntField("TotalTime_h", *(int32_t*)(v1 + 0x1060));
    can59::abi::dataHandler.SetIntField("TotalTime_m", *(int32_t*)(v1 + 0x1064));
    can59::abi::dataHandler.SetIntField("TotalTime_s", *(int32_t*)(v1 + 0x1068));
    can59::abi::dataHandler.SetIntField("CurTime_h", *(int32_t*)(v1 + 0x106c));
    can59::abi::dataHandler.SetIntField("CurTime_m", *(int32_t*)(v1 + 0x1070));
    can59::abi::dataHandler.SetIntField("CurTime_s", *(int32_t*)(v1 + 0x1074));
    *(unsigned int*)(v1 + 0xf84) = 0;
    *(unsigned int*)(v1 + 0xf90) = 0;
    *(unsigned int*)(v1 + 0xfac) = 0;
    *(unsigned int*)(v1 + 0x1044) = 0;
    return;
}
// 0x113818 (Lcom/lgb/canmodule/CanDataInfo$ToyotaLz_MediaInfo;)V
extern "C" void ToyotaLzGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c0));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c0)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b2c0)) + 0x1040);
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaLz_MediaInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf54));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf58));
    can59::abi::dataHandler.SetIntField("Mode", *(int32_t*)(v1 + 0xf5c));
    can59::abi::dataHandler.SetIntField("RadInfo1Update", *(int32_t*)(v1 + 0xf60));
    can59::abi::dataHandler.SetIntField("RadInfo1UpdateOnce", *(int32_t*)(v1 + 0xf64));
    can59::abi::dataHandler.SetIntField("Band", *(int32_t*)(v1 + 0xf68));
    can59::abi::dataHandler.SetIntField("St", *(int32_t*)(v1 + 0xf6c));
    can59::abi::dataHandler.SetIntField("Scan", *(int32_t*)(v1 + 0xf70));
    can59::abi::dataHandler.SetIntField("Men", *(int32_t*)(v1 + 0xf74));
    can59::abi::dataHandler.SetIntField("CurFeq", *(int32_t*)(v1 + 0xf78));
    can59::abi::dataHandler.SetIntField("RadInfo2Update", *(int32_t*)(v1 + 0xf7c));
    can59::abi::dataHandler.SetIntField("RadInfo2UpdateOnce", *(int32_t*)(v1 + 0xf80));
    can59::abi::dataHandler.SetIntArrayField("Fm_MenFeq", (int32_t*)(v1 + 0xf84), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm1_MenFeq", (int32_t*)(v1 + 0xf9c), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm2_MenFeq", (int32_t*)(v1 + 0xfb4), 6);
    can59::abi::dataHandler.SetIntArrayField("Am_MenFeq", (int32_t*)(v1 + 0xfcc), 6);
    can59::abi::dataHandler.SetIntArrayField("Am1_MenFeq", (int32_t*)(v1 + 0xfe4), 6);
    can59::abi::dataHandler.SetIntArrayField("Am2_MenFeq", (int32_t*)(v1 + 0xffc), 6);
    can59::abi::dataHandler.SetIntField("DiscUpdate", *(int32_t*)(v1 + 0x1014));
    can59::abi::dataHandler.SetIntField("DiscUpdateOnce", *(int32_t*)(v1 + 0x1018));
    can59::abi::dataHandler.SetIntField("CurNum", *(int32_t*)(v1 + 0x101c));
    can59::abi::dataHandler.SetIntField("Cycle", *(int32_t*)(v1 + 0x1020));
    can59::abi::dataHandler.SetIntField("Random", *(int32_t*)(v1 + 0x1024));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v1 + 0x1028));
    can59::abi::dataHandler.SetIntField("CurTrack", *(int32_t*)(v1 + 0x102c));
    can59::abi::dataHandler.SetIntField("TotalTime_h", *(int32_t*)(v1 + 0x1030));
    can59::abi::dataHandler.SetIntField("TotalTime_m", *(int32_t*)(v1 + 0x1034));
    can59::abi::dataHandler.SetIntField("TotalTime_s", *(int32_t*)(v1 + 0x1038));
    can59::abi::dataHandler.SetIntField("CurTime_h", *(int32_t*)(v1 + 0x103c));
    can59::abi::dataHandler.SetIntField("CurTime_m", *v2);
    can59::abi::dataHandler.SetIntField("CurTime_s", *(int32_t*)(v1 + 0x1044));
    *(unsigned int*)(v1 + 0xf54) = 0;
    *(unsigned int*)(v1 + 0xf60) = 0;
    *(unsigned int*)(v1 + 0xf7c) = 0;
    *(unsigned int*)(v1 + 0x1014) = 0;
    return;
}
// 0x115398 (Lcom/lgb/canmodule/CanDataInfo$LincolnOdRadioMen;)V
extern "C" void LincolnOdGetRadioMen([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b31c));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b31c)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "LincolnOdRadioMen");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf44));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf48));
    can59::abi::dataHandler.SetIntField("Disp", *(int32_t*)(v1 + 0xf4c));
    can59::abi::dataHandler.SetIntField("Men", *(int32_t*)(v1 + 0xf50));
    can59::abi::dataHandler.SetIntArrayField("Fm1Men", (int32_t*)(v1 + 0xf54), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm2Men", (int32_t*)(v1 + 0xf6c), 6);
    can59::abi::dataHandler.SetIntArrayField("FmAstMen", (int32_t*)(v1 + 0xf84), 6);
    can59::abi::dataHandler.SetIntArrayField("Am1Men", (int32_t*)(v1 + 0xf9c), 6);
    can59::abi::dataHandler.SetIntArrayField("Am2Men", (int32_t*)(v1 + 0xfb4), 6);
    *(unsigned int*)(v1 + 0xf44) = 0;
    return;
}
// 0x115c50 (Lcom/lgb/canmodule/CanDataInfo$ToyotaLandQCruiserLz_MediaInfo;)V
extern "C" void ToyotaLandcruiserLzGetMediaInfo([[maybe_unused]] JNIEnv* env,
                                                [[maybe_unused]] jclass clazz,
                                                [[maybe_unused]] jobject arg0) {
    int32_t v1;
    int32_t* v2;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b330));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b330)))
        return;
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b330)) + 0x1040);
    can59::abi::dataHandler.InitDataClass(env, arg0, "ToyotaLandQCruiserLz_MediaInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf54));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf58));
    can59::abi::dataHandler.SetIntField("Mode", *(int32_t*)(v1 + 0xf5c));
    can59::abi::dataHandler.SetIntField("RadInfo1Update", *(int32_t*)(v1 + 0xf60));
    can59::abi::dataHandler.SetIntField("RadInfo1UpdateOnce", *(int32_t*)(v1 + 0xf64));
    can59::abi::dataHandler.SetIntField("Band", *(int32_t*)(v1 + 0xf68));
    can59::abi::dataHandler.SetIntField("St", *(int32_t*)(v1 + 0xf6c));
    can59::abi::dataHandler.SetIntField("Scan", *(int32_t*)(v1 + 0xf70));
    can59::abi::dataHandler.SetIntField("Men", *(int32_t*)(v1 + 0xf74));
    can59::abi::dataHandler.SetIntField("CurFeq", *(int32_t*)(v1 + 0xf78));
    can59::abi::dataHandler.SetIntField("RadInfo2Update", *(int32_t*)(v1 + 0xf7c));
    can59::abi::dataHandler.SetIntField("RadInfo2UpdateOnce", *(int32_t*)(v1 + 0xf80));
    can59::abi::dataHandler.SetIntArrayField("Fm_MenFeq", (int32_t*)(v1 + 0xf84), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm1_MenFeq", (int32_t*)(v1 + 0xf9c), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm2_MenFeq", (int32_t*)(v1 + 0xfb4), 6);
    can59::abi::dataHandler.SetIntArrayField("Am_MenFeq", (int32_t*)(v1 + 0xfcc), 6);
    can59::abi::dataHandler.SetIntArrayField("Am1_MenFeq", (int32_t*)(v1 + 0xfe4), 6);
    can59::abi::dataHandler.SetIntArrayField("Am2_MenFeq", (int32_t*)(v1 + 0xffc), 6);
    can59::abi::dataHandler.SetIntField("DiscUpdate", *(int32_t*)(v1 + 0x1014));
    can59::abi::dataHandler.SetIntField("DiscUpdateOnce", *(int32_t*)(v1 + 0x1018));
    can59::abi::dataHandler.SetIntField("CurNum", *(int32_t*)(v1 + 0x101c));
    can59::abi::dataHandler.SetIntField("Cycle", *(int32_t*)(v1 + 0x1020));
    can59::abi::dataHandler.SetIntField("Random", *(int32_t*)(v1 + 0x1024));
    can59::abi::dataHandler.SetIntField("TotalTrack", *(int32_t*)(v1 + 0x1028));
    can59::abi::dataHandler.SetIntField("CurTrack", *(int32_t*)(v1 + 0x102c));
    can59::abi::dataHandler.SetIntField("TotalTime_h", *(int32_t*)(v1 + 0x1030));
    can59::abi::dataHandler.SetIntField("TotalTime_m", *(int32_t*)(v1 + 0x1034));
    can59::abi::dataHandler.SetIntField("TotalTime_s", *(int32_t*)(v1 + 0x1038));
    can59::abi::dataHandler.SetIntField("CurTime_h", *(int32_t*)(v1 + 0x103c));
    can59::abi::dataHandler.SetIntField("CurTime_m", *v2);
    can59::abi::dataHandler.SetIntField("CurTime_s", *(int32_t*)(v1 + 0x1044));
    *(unsigned int*)(v1 + 0xf54) = 0;
    *(unsigned int*)(v1 + 0xf60) = 0;
    *(unsigned int*)(v1 + 0xf7c) = 0;
    *(unsigned int*)(v1 + 0x1014) = 0;
    return;
}
// 0x116114 (Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_RadioMen;II)V
extern "C" void FordMustangLzGetRadioMenInfo([[maybe_unused]] JNIEnv* env,
                                             [[maybe_unused]] jclass clazz,
                                             [[maybe_unused]] jobject arg0,
                                             [[maybe_unused]] jint arg1,
                                             [[maybe_unused]] jint arg2) {
    int32_t v1;
    int32_t* v2;

    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)))
        return;
    if (arg1) {
        if (arg1 != 1) {
            if (arg1 != 2) {
                if (arg1 != 3) {
                    if (arg1 != 4)
                        return;
                    v1 = arg2 * 0x10 + 0x1900;
                } else {
                    v1 = arg2 * 0x10 + 0x18a0;
                }
            } else {
                v1 = arg2 * 0x10 + 0x1840;
            }
        } else {
            v1 = arg2 * 0x10 + 0x17e0;
        }
    } else {
        v1 = arg2 * 0x10 + 0x1780;
    }
    v2 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b33c)) + v1 + 8);
    can59::abi::dataHandler.InitDataClass(env, arg0, "FordMustangLz_RadioMen");
    can59::abi::dataHandler.SetIntField("Update", *v2);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v2[1]);
    can59::abi::dataHandler.SetByteArrayField("szText", 6, (char*)&v2[2], 6);
    *v2 = 0;
    return;
}
// 0x1188f4 (Lcom/lgb/canmodule/CanDataInfo$TeanaOldLzMediaInfo;)V
extern "C" void NissanTeanaLzGetMediaInfo([[maybe_unused]] JNIEnv* env,
                                          [[maybe_unused]] jclass clazz,
                                          [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b378));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b378)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaOldLzMediaInfo");
    can59::abi::dataHandler.SetIntField("Update", (uint32_t) * (uint8_t*)(v1 + 0xf18));
    can59::abi::dataHandler.SetIntField("UpdateOnce", (uint32_t) * (uint8_t*)(v1 + 0xf19));
    can59::abi::dataHandler.SetIntField("Mode", (uint32_t) * (uint8_t*)(v1 + 0xf1a));
    can59::abi::dataHandler.SetByteArrayField("szText1", 0x10, (char*)(v1 + 0xf1b), 0x10);
    can59::abi::dataHandler.SetByteArrayField("szText2", 0x10, (char*)(v1 + 0xf2b), 0x10);
    can59::abi::dataHandler.SetIntArrayField("Icon", (int32_t*)(v1 + 0xf3c), 4);
    *(char*)(v1 + 0xf18) = 0;
    return;
}
// 0x1189a0 (Lcom/lgb/canmodule/CanDataInfo$TeanaOldLzTwMediaInfo;)V
extern "C" void NissanTeanaLzGetTwMediaInfo([[maybe_unused]] JNIEnv* env,
                                            [[maybe_unused]] jclass clazz,
                                            [[maybe_unused]] jobject arg0) {
    int32_t v1;

    v1 = reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b378));
    if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b378)))
        return;
    can59::abi::dataHandler.InitDataClass(env, arg0, "TeanaOldLzTwMediaInfo");
    can59::abi::dataHandler.SetIntField("Update", *(int32_t*)(v1 + 0xf4c));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *(int32_t*)(v1 + 0xf50));
    can59::abi::dataHandler.SetIntField("Mode", *(int32_t*)(v1 + 0xf54));
    can59::abi::dataHandler.SetIntField("Band", *(int32_t*)(v1 + 0xf58));
    can59::abi::dataHandler.SetIntField("Pre", *(int32_t*)(v1 + 0xf5c));
    can59::abi::dataHandler.SetIntField("Frq", *(int32_t*)(v1 + 0xf60));
    can59::abi::dataHandler.SetIntArrayField("FmMen", (int32_t*)(v1 + 0xf64), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm1Men", (int32_t*)(v1 + 0xf7c), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm2Men", (int32_t*)(v1 + 0xf94), 6);
    can59::abi::dataHandler.SetIntArrayField("Fm3Men", (int32_t*)(v1 + 0xfac), 6);
    can59::abi::dataHandler.SetIntArrayField("AmMen", (int32_t*)(v1 + 0xfc4), 6);
    can59::abi::dataHandler.SetIntArrayField("Am1Men", (int32_t*)(v1 + 0xfdc), 6);
    can59::abi::dataHandler.SetIntArrayField("Am2Men", (int32_t*)(v1 + 0xff4), 6);
    can59::abi::dataHandler.SetIntField("DiscNum", *(int32_t*)(v1 + 0x100c));
    can59::abi::dataHandler.SetIntField("DiscSta", *(int32_t*)(v1 + 0x1010));
    can59::abi::dataHandler.SetIntField("CDiscNum", *(int32_t*)(v1 + 0x1014));
    can59::abi::dataHandler.SetIntField("DiscMode", *(int32_t*)(v1 + 0x1018));
    can59::abi::dataHandler.SetIntField("CurTrack", *(int32_t*)(v1 + 0x101c));
    can59::abi::dataHandler.SetIntField("PlayMin", *(int32_t*)(v1 + 0x1020));
    can59::abi::dataHandler.SetIntField("PlaySec", *(int32_t*)(v1 + 0x1024));
    *(unsigned int*)(v1 + 0xf4c) = 0;
    return;
}
