// common CAN_Msg JNI getters reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/CarInfoGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/MediaBridge.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0xe4a98 (Lcom/lgb/canmodule/CanDataInfo$CAN_Msg;)V
extern "C" void GetCarInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0) {
    int32_t param2;
    void* v1;

    v1 = Can.GetCanInfo();
    if (!v1)
        return;
    if (!can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_Msg"))
        return;
    can59::abi::dataHandler.SetIntField("Update", ((int32_t*)v1)[5]);
    can59::abi::dataHandler.SetIntField("UpdateOnce", ((int32_t*)v1)[6]);
    can59::abi::dataHandler.SetIntField("Avalid", ((int32_t*)v1)[7]);
    can59::abi::dataHandler.SetIntField("SpeedValid", ((int32_t*)v1)[8]);
    can59::abi::dataHandler.SetIntField("SpeedDw", ((int32_t*)v1)[9]);
    can59::abi::dataHandler.SetIntField("Speed", ((int32_t*)v1)[10]);
    can59::abi::dataHandler.SetIntField("Rpm", ((int32_t*)v1)[0xb]);
    can59::abi::dataHandler.SetIntField("WaterTemp", ((int32_t*)v1)[0xc]);
    can59::abi::dataHandler.SetIntField("TpmsDw", ((int32_t*)v1)[0xd]);
    can59::abi::dataHandler.SetIntArrayField("Tpms", &((int32_t*)v1)[0xe], 4);
    can59::abi::dataHandler.SetIntField("OilDw", ((int32_t*)v1)[0x12]);
    can59::abi::dataHandler.SetIntField("AveOil", ((int32_t*)v1)[0x13]);
    can59::abi::dataHandler.SetIntField("InstantOil", ((int32_t*)v1)[0x14]);
    can59::abi::dataHandler.SetIntField("EndurOil", ((int32_t*)v1)[0x15]);
    can59::abi::dataHandler.SetIntField("Distance", ((int32_t*)v1)[0x16]);
    can59::abi::dataHandler.SetIntField("DistanceDw", ((int32_t*)v1)[0x17]);
    can59::abi::dataHandler.SetIntField("BatV", ((int32_t*)v1)[0x18]);
    if (GetCans(0x32) != 1) {
        if (GetCans(0x32) != 2) {
            can59::abi::dataHandler.SetIntField("TurnLeft", ((int32_t*)v1)[0x19]);
            param2 = ((int32_t*)v1)[0x1a];
            goto label_e4bf6;
        }
        ((unsigned int*)v1)[0x19] = 0;
        ((unsigned int*)v1)[0x1a] = 0;
        ((unsigned int*)v1)[0x22] = 0;
        can59::abi::dataHandler.SetIntField("TurnLeft", 0);
    } else {
        can59::abi::dataHandler.SetIntField("TurnLeft", ((int32_t*)v1)[0x1a]);
    }
    param2 = ((int32_t*)v1)[0x19];
label_e4bf6:
    can59::abi::dataHandler.SetIntField("TurnRight", param2);
    can59::abi::dataHandler.SetIntField("DriveSafe", ((int32_t*)v1)[0x1b]);
    can59::abi::dataHandler.SetIntField("HighBeam", ((int32_t*)v1)[0x1c]);
    can59::abi::dataHandler.SetIntField("LowBeam", ((int32_t*)v1)[0x1d]);
    can59::abi::dataHandler.SetIntField("FootBrake", ((int32_t*)v1)[0x1e]);
    can59::abi::dataHandler.SetIntField("HandBrake", ((int32_t*)v1)[0x1f]);
    can59::abi::dataHandler.SetIntField("Stalls", ((int32_t*)v1)[0x20]);
    can59::abi::dataHandler.SetIntField("Ill", ((int32_t*)v1)[0x21]);
    can59::abi::dataHandler.SetIntField("WarnLed", ((int32_t*)v1)[0x22]);
    can59::abi::dataHandler.SetIntField("FrontFogLed", ((int32_t*)v1)[0x23]);
    can59::abi::dataHandler.SetIntField("RearFogLed", ((int32_t*)v1)[0x24]);
    can59::abi::dataHandler.SetIntField("Jqmwz", ((int32_t*)v1)[0x25]);
    can59::abi::dataHandler.SetIntField("Syyl", ((int32_t*)v1)[0x26]);
    can59::abi::dataHandler.SetIntField("Lqywd", ((int32_t*)v1)[0x27]);
    can59::abi::dataHandler.SetIntField("Jyyl", ((int32_t*)v1)[0x28]);
    can59::abi::dataHandler.SetIntField("Dqyl", ((int32_t*)v1)[0x29]);
    can59::abi::dataHandler.SetIntField("Syyw", ((int32_t*)v1)[0x2a]);
    can59::abi::dataHandler.SetIntField("Zcbz", ((int32_t*)v1)[0x2b]);
    can59::abi::dataHandler.SetIntField("PassengerSafe", ((int32_t*)v1)[0x2c]);
    can59::abi::dataHandler.SetIntField("Bsqyw", ((int32_t*)v1)[0x2d]);
    can59::abi::dataHandler.SetIntField("RearOpen", ((int32_t*)v1)[0x2e]);
    can59::abi::dataHandler.SetIntField("AveSpeed", ((int32_t*)v1)[0x2f]);
    can59::abi::dataHandler.SetIntField("DriveDis1", ((int32_t*)v1)[0x30]);
    can59::abi::dataHandler.SetIntField("DriveDis2", ((int32_t*)v1)[0x31]);
    can59::abi::dataHandler.SetIntArrayField("Vin", &((int32_t*)v1)[0x32], 0x11);
    can59::abi::dataHandler.SetIntField("WidthLight", ((int32_t*)v1)[0x43]);
    can59::abi::dataHandler.SetIntField("WiperSpeed", ((int32_t*)v1)[0x44]);
    ((uint32_t*)v1)[0x45] = (uint32_t)((uint8_t*)v1)[0x43a];
    ((uint32_t*)v1)[0x46] = (uint32_t)((uint8_t*)v1)[0x43b];
    ((uint32_t*)v1)[0x47] = (uint32_t)((uint8_t*)v1)[0x43c];
    ((uint32_t*)v1)[0x48] = (uint32_t)((uint8_t*)v1)[0x43d];
    ((uint32_t*)v1)[0x49] = (uint32_t)((uint8_t*)v1)[0x43e];
    ((uint32_t*)v1)[0x4a] = (uint32_t)((uint8_t*)v1)[0x43f];
    can59::abi::dataHandler.SetIntArrayField("DoorSta", &((int32_t*)v1)[0x45], 6);
    can59::abi::dataHandler.SetIntField("OutTemp", ((int32_t*)v1)[0x4b]);
    can59::abi::dataHandler.SetIntField("OilTemp", ((int32_t*)v1)[0x4c]);
    can59::abi::dataHandler.SetIntField("DoorLock", ((int32_t*)v1)[0x4d]);
    can59::abi::dataHandler.SetIntField("ChargeSta", ((int32_t*)v1)[0x4e]);
    can59::abi::dataHandler.SetIntField("WarnSta", ((int32_t*)v1)[0x4f]);
    can59::abi::dataHandler.SetIntField("ACC", ((int32_t*)v1)[0x50]);
    can59::abi::dataHandler.SetIntField("Fdjqdhsj", ((int32_t*)v1)[0x51]);
    can59::abi::dataHandler.SetIntField("Jqwd", ((int32_t*)v1)[0x52]);
    can59::abi::dataHandler.SetIntField("Ymtbxdwz", ((int32_t*)v1)[0x53]);
    can59::abi::dataHandler.SetIntField("Maintenance_Mileage", ((int32_t*)v1)[0x54]);
    can59::abi::dataHandler.SetIntField("Soc", ((int32_t*)v1)[0x55]);
    can59::abi::dataHandler.SetIntField("DriveMode", ((int32_t*)v1)[0x56]);
    can59::abi::dataHandler.SetIntField("RlSafetyBelt", ((int32_t*)v1)[0x57]);
    can59::abi::dataHandler.SetIntField("RmSafetyBelt", ((int32_t*)v1)[0x58]);
    can59::abi::dataHandler.SetIntField("RrSafetyBelt", ((int32_t*)v1)[0x59]);
    can59::abi::dataHandler.SetIntField("TempDw", ((int32_t*)v1)[0x5a]);
    ((unsigned int*)v1)[5] = 0;
    return;
}
// 0xe4fa8 (Lcom/lgb/canmodule/CanDataInfo$CAN_Msg;)V
extern "C" void GetCarInfoAidl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0) {
    int32_t param2;
    void* v1;

    v1 = Can.GetCanInfo();
    if ((!v1) || (!can59::abi::dataHandler.InitDataClass(env, arg0, "CAN_Msg")))
        return;
    can59::abi::dataHandler.SetIntField("Avalid", ((int32_t*)v1)[7]);
    can59::abi::dataHandler.SetIntField("SpeedValid", ((int32_t*)v1)[8]);
    can59::abi::dataHandler.SetIntField("SpeedDw", ((int32_t*)v1)[9]);
    can59::abi::dataHandler.SetIntField("Speed", ((int32_t*)v1)[10]);
    can59::abi::dataHandler.SetIntField("Rpm", ((int32_t*)v1)[0xb]);
    can59::abi::dataHandler.SetIntField("WaterTemp", ((int32_t*)v1)[0xc]);
    can59::abi::dataHandler.SetIntField("TpmsDw", ((int32_t*)v1)[0xd]);
    can59::abi::dataHandler.SetIntArrayField("Tpms", &((int32_t*)v1)[0xe], 4);
    can59::abi::dataHandler.SetIntField("OilDw", ((int32_t*)v1)[0x12]);
    can59::abi::dataHandler.SetIntField("AveOil", ((int32_t*)v1)[0x13]);
    can59::abi::dataHandler.SetIntField("InstantOil", ((int32_t*)v1)[0x14]);
    can59::abi::dataHandler.SetIntField("EndurOil", ((int32_t*)v1)[0x15]);
    can59::abi::dataHandler.SetIntField("Distance", ((int32_t*)v1)[0x16]);
    can59::abi::dataHandler.SetIntField("DistanceDw", ((int32_t*)v1)[0x17]);
    can59::abi::dataHandler.SetIntField("BatV", ((int32_t*)v1)[0x18]);
    if (GetCans(0x32) != 1) {
        if (GetCans(0x32) != 2) {
            can59::abi::dataHandler.SetIntField("TurnLeft", ((int32_t*)v1)[0x19]);
            param2 = ((int32_t*)v1)[0x1a];
            goto label_e50ee;
        }
        ((unsigned int*)v1)[0x19] = 0;
        ((unsigned int*)v1)[0x1a] = 0;
        ((unsigned int*)v1)[0x22] = 0;
        can59::abi::dataHandler.SetIntField("TurnLeft", 0);
    } else {
        can59::abi::dataHandler.SetIntField("TurnLeft", ((int32_t*)v1)[0x1a]);
    }
    param2 = ((int32_t*)v1)[0x19];
label_e50ee:
    can59::abi::dataHandler.SetIntField("TurnRight", param2);
    can59::abi::dataHandler.SetIntField("DriveSafe", ((int32_t*)v1)[0x1b]);
    can59::abi::dataHandler.SetIntField("HighBeam", ((int32_t*)v1)[0x1c]);
    can59::abi::dataHandler.SetIntField("LowBeam", ((int32_t*)v1)[0x1d]);
    can59::abi::dataHandler.SetIntField("FootBrake", ((int32_t*)v1)[0x1e]);
    can59::abi::dataHandler.SetIntField("HandBrake", ((int32_t*)v1)[0x1f]);
    can59::abi::dataHandler.SetIntField("Stalls", ((int32_t*)v1)[0x20]);
    can59::abi::dataHandler.SetIntField("Ill", ((int32_t*)v1)[0x21]);
    can59::abi::dataHandler.SetIntField("WarnLed", ((int32_t*)v1)[0x22]);
    can59::abi::dataHandler.SetIntField("FrontFogLed", ((int32_t*)v1)[0x23]);
    can59::abi::dataHandler.SetIntField("RearFogLed", ((int32_t*)v1)[0x24]);
    can59::abi::dataHandler.SetIntField("Jqmwz", ((int32_t*)v1)[0x25]);
    can59::abi::dataHandler.SetIntField("Syyl", ((int32_t*)v1)[0x26]);
    can59::abi::dataHandler.SetIntField("Lqywd", ((int32_t*)v1)[0x27]);
    can59::abi::dataHandler.SetIntField("Jyyl", ((int32_t*)v1)[0x28]);
    can59::abi::dataHandler.SetIntField("Dqyl", ((int32_t*)v1)[0x29]);
    can59::abi::dataHandler.SetIntField("Syyw", ((int32_t*)v1)[0x2a]);
    can59::abi::dataHandler.SetIntField("Zcbz", ((int32_t*)v1)[0x2b]);
    can59::abi::dataHandler.SetIntField("PassengerSafe", ((int32_t*)v1)[0x2c]);
    can59::abi::dataHandler.SetIntField("Bsqyw", ((int32_t*)v1)[0x2d]);
    can59::abi::dataHandler.SetIntField("RearOpen", ((int32_t*)v1)[0x2e]);
    can59::abi::dataHandler.SetIntField("AveSpeed", ((int32_t*)v1)[0x2f]);
    can59::abi::dataHandler.SetIntField("DriveDis1", ((int32_t*)v1)[0x30]);
    can59::abi::dataHandler.SetIntField("DriveDis2", ((int32_t*)v1)[0x31]);
    can59::abi::dataHandler.SetIntArrayField("Vin", &((int32_t*)v1)[0x32], 0x11);
    can59::abi::dataHandler.SetIntField("WidthLight", ((int32_t*)v1)[0x43]);
    can59::abi::dataHandler.SetIntField("WiperSpeed", ((int32_t*)v1)[0x44]);
    ((uint32_t*)v1)[0x45] = (uint32_t)((uint8_t*)v1)[0x43a];
    ((uint32_t*)v1)[0x46] = (uint32_t)((uint8_t*)v1)[0x43b];
    ((uint32_t*)v1)[0x47] = (uint32_t)((uint8_t*)v1)[0x43c];
    ((uint32_t*)v1)[0x48] = (uint32_t)((uint8_t*)v1)[0x43d];
    ((uint32_t*)v1)[0x49] = (uint32_t)((uint8_t*)v1)[0x43e];
    ((uint32_t*)v1)[0x4a] = (uint32_t)((uint8_t*)v1)[0x43f];
    can59::abi::dataHandler.SetIntArrayField("DoorSta", &((int32_t*)v1)[0x45], 6);
    can59::abi::dataHandler.SetIntField("OutTemp", ((int32_t*)v1)[0x4b]);
    can59::abi::dataHandler.SetIntField("OilTemp", ((int32_t*)v1)[0x4c]);
    can59::abi::dataHandler.SetIntField("DoorLock", ((int32_t*)v1)[0x4d]);
    can59::abi::dataHandler.SetIntField("ChargeSta", ((int32_t*)v1)[0x4e]);
    can59::abi::dataHandler.SetIntField("WarnSta", ((int32_t*)v1)[0x4f]);
    can59::abi::dataHandler.SetIntField("ACC", ((int32_t*)v1)[0x50]);
    can59::abi::dataHandler.SetIntField("Fdjqdhsj", ((int32_t*)v1)[0x51]);
    can59::abi::dataHandler.SetIntField("Jqwd", ((int32_t*)v1)[0x52]);
    can59::abi::dataHandler.SetIntField("Ymtbxdwz", ((int32_t*)v1)[0x53]);
    can59::abi::dataHandler.SetIntField("Maintenance_Mileage", ((int32_t*)v1)[0x54]);
    can59::abi::dataHandler.SetIntField("Soc", ((int32_t*)v1)[0x55]);
    can59::abi::dataHandler.SetIntField("DriveMode", ((int32_t*)v1)[0x56]);
    can59::abi::dataHandler.SetIntField("RlSafetyBelt", ((int32_t*)v1)[0x57]);
    can59::abi::dataHandler.SetIntField("RmSafetyBelt", ((int32_t*)v1)[0x58]);
    can59::abi::dataHandler.SetIntField("RrSafetyBelt", ((int32_t*)v1)[0x59]);
    can59::abi::dataHandler.SetIntField("TempDw", ((int32_t*)v1)[0x5a]);
    return;
}
