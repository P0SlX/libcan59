// Old Fiesta text and host-status contracts recovered from typed Kuna and ARM.
#include "can59/abi/OldFiestaRemaining.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/MediaBridge.hpp"
#include "can59/abi/UIBridge.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" jint OldFiestaGetText(JNIEnv* env, [[maybe_unused]] jclass clazz, jint index,
                                 jobject destination) {
    auto* self = static_cast<uint8_t*>(can59::abi::nativeCache(0x25af14));
    if (!self)
        return 0;
    const int32_t count = *reinterpret_cast<int32_t*>(self + 0xf24);
    if (index < 0 || index > count)
        return 0;
    const char* text = *reinterpret_cast<const char**>(self + 0xf28 + uint32_t(index) * 4);
    if (!text)
        return 0;
    can59::abi::dataHandler.InitDataClass(env, destination, "FiestaInfo");
    can59::abi::dataHandler.SetByteArrayField("szInfo", 32, text, int(std::strlen(text)));
    return 1;
}
extern "C" void oldFiestaRemaining_CCanOldFiesta_SendHostSta(void* self, int hostState) {
    auto* object = static_cast<uint8_t*>(self);
    uint8_t status = 0;
    if (!hostState && Can_GetUIMode() != 0x11)
        status = 0x80;
    if (Can_GetDiscSta() == 2)
        status |= 0x40;
    if (object[0xfa8] != status) {
        object[0xfa8] = status;
        object[0xfa9] = 0;
    }
    if (object[0xfa9] >= 3)
        return;
    ++object[0xfa9];
    const uintptr_t table = *reinterpret_cast<const uintptr_t*>(self);
    const uintptr_t target = *reinterpret_cast<const uintptr_t*>(table + 0x30);
    reinterpret_cast<void (*)(void*, unsigned, uint8_t)>(target)(self, 0x82, status);
}
