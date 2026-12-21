// Reconstructed from typed Kuna and Thumb; no original ELF dependency.
#include "can59/abi/FordAuxProfile.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/NativeCommands.hpp"
static_assert(sizeof(void*) == 4, "The original ABI requires ARM32");
// 0x1a86ac: flags are written before reading even an overlapping packet.
extern "C" void fordAuxProfile_CCanFordEscortLy_DealDwInfo(void* self, uint8_t* packet) {
    auto* words = static_cast<uint32_t*>(self);
    words[0x14 / 4] = 1;
    words[0x18 / 4] = 1;
    const uint8_t value = packet[0];
    words[0x80 / 4] = value == 0x11 ? 1 : value == 0x12 ? 4 : value == 0x13 ? 5 : 0;
}
// 0x102d58: original Thumb keeps arg2 in r5 while narrowing stacked arg3.
// The typed decompiler aliases their stack locations; they remain distinct here.
extern "C" JNIEXPORT void JNICALL FordOldFiestaWcCarSet(JNIEnv*, jclass, jint a, jint b, jint c,
                                                        jint d) {
    void* self = can59::abi::nativeCache(0x25b180);
    if (self)
        native_command_CCanOldFiestaWc_CarSet(reinterpret_cast<uintptr_t>(self), uint8_t(a),
                                              uint8_t(b), uint8_t(c), uint8_t(d));
}
