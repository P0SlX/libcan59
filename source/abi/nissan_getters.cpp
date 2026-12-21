// Reconstructed from typed Kuna and verified Thumb instructions.
#include "can59/abi/NissanGetters.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4);
// 0xe5ec4
extern "C" void NissanGetCarSet(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea4)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea4)) + 0xf18);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)) + 0xf74);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "CanTeanaJukeData");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("LaneDepartDetect", v1[2]);
    can59::abi::dataHandler.SetIntField("BlindSpotDetect", v1[3]);
    can59::abi::dataHandler.SetIntField("MovObjDetect", v1[4]);
    can59::abi::dataHandler.SetIntField("MsjsCndzddk", v1[5]);
    can59::abi::dataHandler.SetIntField("Zddlmdtj", v1[6]);
    can59::abi::dataHandler.SetIntField("Csldjxsygq", v1[7]);
    can59::abi::dataHandler.SetIntField("Zddgdsssz", v1[8]);
    can59::abi::dataHandler.SetIntField("Znysksgn", v1[9]);
    can59::abi::dataHandler.SetIntField("Xcsjszzdht", v1[10]);
    can59::abi::dataHandler.SetIntField("Xzjs", v1[0xb]);
    can59::abi::dataHandler.SetIntField("Cszdbs", v1[0xc]);
    can59::abi::dataHandler.SetIntField("Xhzdjs", v1[0xd]);
    can59::abi::dataHandler.SetIntField("Bwhj", v1[0xe]);
    can59::abi::dataHandler.SetIntField("Xzjs2", v1[0xf]);
    can59::abi::dataHandler.SetIntField("STRG", v1[0x10]);
    can59::abi::dataHandler.SetIntField("Climate", v1[0x11]);
    can59::abi::dataHandler.SetIntField("AutoInteriorIll", v1[0x12]);
    *v1 = 0;
    return;
}
// 0xe6040
extern "C" void NissanGetRvsAssis(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject arg0) {
    int32_t* v1;

    if (reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea4)))
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea4)) + 0xf64);
    else {
        if (!reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)))
            return;
        v1 = (int32_t*)(reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc)) + 0xf48);
    }
    can59::abi::dataHandler.InitDataClass(env, arg0, "CanTeanaAvmData");
    can59::abi::dataHandler.SetIntField("Update", *v1);
    can59::abi::dataHandler.SetIntField("UpdateOnce", v1[1]);
    can59::abi::dataHandler.SetIntField("AutoParkSta", v1[2]);
    can59::abi::dataHandler.SetIntArrayField("DirValid", &v1[3], 6);
    can59::abi::dataHandler.SetIntField("AutoParkTsy", v1[9]);
    can59::abi::dataHandler.SetIntField("Camera", v1[10]);
    *v1 = 0;
    return;
}
extern "C" void NissanWcGetAvmUI(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject arg0) {
    auto* state = static_cast<uint8_t*>(can59::abi::nativeCache(0x25b030));
    if (!state)
        return;
    auto read = [state](std::size_t offset) {
        int32_t value;
        __builtin_memcpy(&value, state + offset, sizeof value);
        return value;
    };
    can59::abi::dataHandler.InitDataClass(env, arg0, "NissanWcAvmUI");
    can59::abi::dataHandler.SetIntField("Update", read(0xf54));
    can59::abi::dataHandler.SetIntField("UpdateOnce", read(0xf58));
    can59::abi::dataHandler.SetIntField("Brake", read(0xf5c));
    can59::abi::dataHandler.SetIntField("AutoParkTsy", read(0xf60));
    can59::abi::dataHandler.SetIntField("AutoParkSta", read(0xf64));
    can59::abi::dataHandler.SetIntArrayField("DirValid", reinterpret_cast<int*>(state + 0xf68), 8);
    can59::abi::dataHandler.SetIntField("Camera", read(0xf88));
    int32_t zero = 0;
    __builtin_memcpy(state + 0xf54, &zero, sizeof zero);
}
