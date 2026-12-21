// Reconstructed from typed Kuna; stacked JNI arguments verified with Thumb.
#include "can59/abi/NissanRzcJni.hpp"
#include "can59/abi/NissanRzcProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4);
extern "C" void NissanRzcGetMeterInfo(JNIEnv* env, jclass, jobject destination) {
    auto* self = static_cast<uint8_t*>(can59::abi::nativeCache(0x25b0cc));
    if (!self)
        return;
    can59::abi::dataHandler.InitDataClass(env, destination, "NissanRzcMeterInfo");
    can59::abi::dataHandler.SetIntField("Update", *reinterpret_cast<int32_t*>(self + 0x1040));
    can59::abi::dataHandler.SetIntField("UpdateOnce", *reinterpret_cast<int32_t*>(self + 0x1044));
    can59::abi::dataHandler.SetIntField("Ybdw", *reinterpret_cast<int32_t*>(self + 0x1048));
    *reinterpret_cast<uint32_t*>(self + 0x1040) = 0;
}
extern "C" void NissanRzcAirKey(JNIEnv*, jclass, jint a, jint b, jint c, jint d, jint e, jint f) {
    void* self = can59::abi::nativeCache(0x25b0cc);
    if (self)
        nissanRzcProfile_CCanNissanRzc_AirKey(self, uint8_t(a), uint8_t(b), uint8_t(c), uint8_t(d),
                                              uint8_t(e), uint8_t(f));
}
