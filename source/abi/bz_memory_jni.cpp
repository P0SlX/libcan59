// 0xdabd4 BZMemTabSet: original contiguous C4LMemTab local, not Kuna's split locals.
#include "can59/abi/BzMemoryJni.hpp"
#include "can59/abi/BzProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4 && sizeof(int) == 4);
extern "C" void BZMemTabSet(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject object,
                            [[maybe_unused]] jint unused) {
    if (!can59::abi::nativeCache(0x25af04))
        return;
    can59::abi::BzMemoryTable table{};
    auto& handler = can59::abi::dataHandler;
    if (!handler.InitDataClass(env, object, "C4LMemTab"))
        return;
    table.tableValid = static_cast<uint32_t>(handler.GetIntField("fgTabAvalid"));
    handler.GetIntArrayField("fgDatAvalid", reinterpret_cast<int*>(table.dataValid), 5);
    handler.GetIntArrayField("ubData", reinterpret_cast<int*>(table.data), 5);
    // The receiver is reloaded after all JNI callbacks, as in the original.
    bzProfile_CCanBZ_SetC4LMemTable(can59::abi::nativeCache(0x25af04), &table);
}
