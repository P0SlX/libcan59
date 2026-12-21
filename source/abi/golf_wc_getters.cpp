// GolfWc JNI byte-field readers reconstructed from typed Kuna and Thumb instructions.
#include "can59/abi/GolfWcGetters.hpp"
#include "can59/abi/JniGetters.hpp"
#include <cstddef>
#include <cstdint>
static_assert(sizeof(void*) == 4);
namespace {
template <std::size_t N>
void readByteFields(JNIEnv* env, jobject destination, jint selector, unsigned positiveOffset,
                    unsigned nonpositiveOffset, const char* className,
                    const char* const (&names)[N]) {
    auto* object = static_cast<uint8_t*>(can59::abi::nativeCache(0x25b014));
    if (!object)
        return;
    auto* fields = object + (selector > 0 ? positiveOffset : nonpositiveOffset);
    if (!fields[1])
        return;
    auto& handler = can59::abi::dataHandler;
    if (!handler.InitDataClass(env, destination, className))
        return;
    // Keep the selected pointer across JNI callbacks; reload each byte when used.
    for (std::size_t i = 0; i < N; ++i)
        handler.SetIntField(names[i], fields[i]);
    fields[0] = 0;
}
} // namespace
// 0xebddc (ILcom/lgb/canmodule/CanDataInfo$GolfWcACData;)V
extern "C" void GolfWcGetAcData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                jobject destination) {
    static const char* const fields[] = {
        "Update", "UpdateOnce", "AutoModeWind", "FrontWidAutoDefog", "AutoLoop", "SmartAc"};
    readByteFields(env, destination, selector, 0x1128, 0x112e, "GolfWcACData", fields);
}
// 0xebe8c (ILcom/lgb/canmodule/CanDataInfo$GolfWcParkingManoeuvring;)V
extern "C" void GolfWcGetParkingManoeuvring(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                            jint selector, jobject destination) {
    static const char* const fields[] = {"Update",    "UpdateOnce", "ActivateAuto", "FrontVol",
                                         "FrontTone", "RearVol",    "RearTone",     "Sccwfz",
                                         "Bcfs",      "RadarVol",   "Bczd",         "StartStop"};
    readByteFields(env, destination, selector, 0x1134, 0x1140, "GolfWcParkingManoeuvring", fields);
}
// 0xebfa0 (ILcom/lgb/canmodule/CanDataInfo$GolfWcTyres;)V
extern "C" void GolfWcGetTyresData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                   jobject destination) {
    static const char* const fields[] = {"Update",      "UpdateOnce",
                                         "TyersAvalid", "WinterTyprsSpeedWarning",
                                         "DirectTpms",  "SpeedWarningAt"};
    readByteFields(env, destination, selector, 0x114c, 0x1152, "GolfWcTyres", fields);
}
// 0xec050 (ILcom/lgb/canmodule/CanDataInfo$GolfWcAssist;)V
extern "C" void GolfWcGetAssistData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                    jobject destination) {
    static const char* const fields[] = {"Update",
                                         "UpdateOnce",
                                         "ACC",
                                         "ACCLastDistanceSelected",
                                         "ACCDistanceVal",
                                         "FrontAssistActive",
                                         "FrontAssistAdvanceWarning",
                                         "FrontAssistDisplayDistanceWarming",
                                         "FrontAssistAdvanceWarmingVal",
                                         "AdaptiveLaneGuidance",
                                         "ShowInMFD",
                                         "DriverAlertSystemActive",
                                         "DriverAlertSystemMqjk",
                                         "ProactiveOccupationActive",
                                         "LoadKeepActive"};
    readByteFields(env, destination, selector, 0x1158, 0x1167, "GolfWcAssist", fields);
}
// 0xec274 (ILcom/lgb/canmodule/CanDataInfo$GolfWcLight2;)V
extern "C" void GolfWcGetLight2Data(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                    jobject destination) {
    static const char* const fields[] = {"Update", "UpdateOnce", "Hjzmys",   "Cnfwzm",
                                         "Yqstzm", "Ddzmjltj",   "Bdfzxtld", "Qbldtj"};
    readByteFields(env, destination, selector, 0x1176, 0x117e, "GolfWcLight2", fields);
}
// 0xec348 (ILcom/lgb/canmodule/CanDataInfo$GolfWcLight;)V
extern "C" void GolfWcGetLightData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                   jobject destination) {
    static const char* const fields[] = {"Update",
                                         "UpdateOnce",
                                         "DynamicLightAssist",
                                         "DynamicBendLight",
                                         "SwithOnTime",
                                         "AutoHeadlightControl",
                                         "LaneChangeFlash",
                                         "TravelMode",
                                         "DaytimeLight",
                                         "Instrument",
                                         "DoorBackgroundlight",
                                         "FootwellLighting",
                                         "ComingHomeFunction",
                                         "LeavingHomeFunction"};
    readByteFields(env, destination, selector, 0x1186, 0x1194, "GolfWcLight", fields);
}
// 0xec47c (ILcom/lgb/canmodule/CanDataInfo$GolfWcMirrorWipers;)V
extern "C" void GolfWcGetMirrorWipersData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                          jobject destination) {
    static const char* const fields[] = {
        "Update",           "UpdateOnce", "SyncAdjustment",        "LowerWhileReversing",
        "FoldInWhenParked", "Superb",     "AutomaticWipingInRain", "RearWindowWipingInReverseGear",
        "WipersInService"};
    readByteFields(env, destination, selector, 0x11a2, 0x11ab, "GolfWcMirrorWipers", fields);
}
// 0xec560 (ILcom/lgb/canmodule/CanDataInfo$GolfWcOpeningAndClosing;)V
extern "C" void GolfWcGetOpeningAndClosingData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                               jint selector, jobject destination) {
    static const char* const fields[] = {"Update",
                                         "UpdateOnce",
                                         "ConvenienceOpening",
                                         "DoorUnlocking",
                                         "AutomaticLocking",
                                         "Zyykysjypp",
                                         "Gysxlxg",
                                         "Mskzsyqr",
                                         "Active",
                                         "UnlockVehicleWhenApproaching"};
    readByteFields(env, destination, selector, 0x11b4, 0x11be, "GolfWcOpeningAndClosing", fields);
}
// 0xec654 (ILcom/lgb/canmodule/CanDataInfo$GolfWcDisplay;)V
extern "C" void GolfWcGetDisplayData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                     jobject destination) {
    static const char* const fields[] = {"Update",
                                         "UpdateOnce",
                                         "CurrentConsumption",
                                         "AverageConsumption",
                                         "ConvenuenceConsumer",
                                         "EcoTips",
                                         "TravelingTime",
                                         "DistanceTravelled",
                                         "AverageSpeed",
                                         "DigitalSpeedDisplay",
                                         "SpeedWarming",
                                         "OilTemperature"};
    readByteFields(env, destination, selector, 0x11c8, 0x11d4, "GolfWcDisplay", fields);
}
// 0xec768 (ILcom/lgb/canmodule/CanDataInfo$GolfWcSportModeInfo;)V
extern "C" void GolfWcGetSportModeInfo(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                       jobject destination) {
    static const char* const fields[] = {"Update", "UpdateOnce", "EscSystem", "Esc"};
    readByteFields(env, destination, selector, 0x11e0, 0x11e4, "GolfWcSportModeInfo", fields);
}
// 0xec7f8 (ILcom/lgb/canmodule/CanDataInfo$GolfWcDrivingModeSelection;)V
extern "C" void GolfWcGetDrivingModeSelection(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                              jint selector, jobject destination) {
    static const char* const fields[] = {
        "Update",     "UpdateOnce",    "Comfort",          "Normal",
        "Sport",      "Eco",           "Indivdual",        "Snow",
        "OffRoad",    "OffRoadPerson", "Ind_DCC",          "Ind_DynamicBendLighting",
        "Ind_Engine", "Ind_ACC",       "Ind_AirCondition", "Ind_Steering"};
    readByteFields(env, destination, selector, 0x11e8, 0x11f8, "GolfWcDrivingModeSelection",
                   fields);
}
// 0xec94c (ILcom/lgb/canmodule/CanDataInfo$GolfWcDrivingMode2Selection;)V
extern "C" void GolfWcGetDrivingMode2Selection(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                               jint selector, jobject destination) {
    static const char* const fields[] = {"Update",
                                         "UpdateOnce",
                                         "OffRoadInd_Dtddsd",
                                         "OffRoadInd_Qdzz",
                                         "OffRoadInd_ACC",
                                         "OffRoadInd_Air",
                                         "OffRoadInd_Steering",
                                         "OffRoadInd_FourWheelDrive",
                                         "OffRoadInd_Xpfzxt",
                                         "OffRoadInd_Pdqbfz",
                                         "OffRoadInd_Czfz",
                                         "Ind_DCC",
                                         "Ind_Dtddsd",
                                         "Ind_Qdzz",
                                         "Ind_ACC",
                                         "Ind_Air",
                                         "Ind_Steering"};
    readByteFields(env, destination, selector, 0x1208, 0x1219, "GolfWcDrivingMode2Selection",
                   fields);
}
// 0xecab0 (ILcom/lgb/canmodule/CanDataInfo$GolfWcDw;)V
extern "C" void GolfWcGetDwData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                jobject destination) {
    static const char* const fields[] = {"Update",      "UpdateOnce",  "Distance",
                                         "Speed",       "Temperature", "Volume",
                                         "Consumption", "Pressure",    "Hdl"};
    readByteFields(env, destination, selector, 0x122a, 0x1233, "GolfWcDw", fields);
}
