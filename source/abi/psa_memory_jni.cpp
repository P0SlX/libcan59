// Reconstructed from JNI registration and original Thumb stack/call layout.
#include "can59/abi/PsaMemoryJni.hpp"
#include "can59/abi/PsaProfile.hpp"
#include "can59/abi/PsaRzcProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4 && sizeof(int) == 4);
// 0xd51ac
extern "C" void PSAMemTabSet(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject object,
                             jint mode) {
    if (!can59::abi::nativeCache(0x25aeb0) && !can59::abi::nativeCache(0x25afe0))
        return;
    can59::abi::PsaMemoryTable table{};
    auto& handler = can59::abi::dataHandler;
    if (!handler.InitDataClass(env, object, "PeugMemTab"))
        return;
    table.tableValid = uint32_t(handler.GetIntField("fgTabAvalid"));
    handler.GetIntArrayField("fgDatAvalid", reinterpret_cast<int*>(table.slotValid), 6);
    handler.GetIntArrayField("Data", reinterpret_cast<int*>(table.values), 6);
    // Reload both caches after every Java field has been read.
    if (auto* psa = can59::abi::nativeCache(0x25aeb0))
        psaProfile_CCanPSA_MemTabSet(psa, &table, mode);
    else if (auto* rzc = can59::abi::nativeCache(0x25afe0))
        psaRzcProfile_CCanPSARzc_MemTabSet(rzc, &table, mode);
}
// 0xd5250
extern "C" void PSACruiseSpeedSet(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject object,
                                  jint mode) {
    if (!can59::abi::nativeCache(0x25aeb0) && !can59::abi::nativeCache(0x25afe0))
        return;
    can59::abi::PsaMemoryTable table{};
    auto& handler = can59::abi::dataHandler;
    if (!handler.InitDataClass(env, object, "PeugMemTab"))
        return;
    table.tableValid = uint32_t(handler.GetIntField("fgTabAvalid"));
    handler.GetIntArrayField("fgDatAvalid", reinterpret_cast<int*>(table.slotValid), 6);
    handler.GetIntArrayField("Data", reinterpret_cast<int*>(table.values), 6);
    // Reload both caches after every Java field has been read.
    if (auto* psa = can59::abi::nativeCache(0x25aeb0))
        psaProfile_CCanPSA_CruiseSpeedSet(psa, &table, mode);
    else if (auto* rzc = can59::abi::nativeCache(0x25afe0))
        psaRzcProfile_CCanPSARzc_CruiseSpeedSet(rzc, &table, mode);
}
// 0xd52f4
extern "C" void PSASpeedLimitSet(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject object,
                                 jint mode) {
    if (!can59::abi::nativeCache(0x25aeb0) && !can59::abi::nativeCache(0x25afe0))
        return;
    can59::abi::PsaMemoryTable table{};
    auto& handler = can59::abi::dataHandler;
    if (!handler.InitDataClass(env, object, "PeugMemTab"))
        return;
    table.tableValid = uint32_t(handler.GetIntField("fgTabAvalid"));
    handler.GetIntArrayField("fgDatAvalid", reinterpret_cast<int*>(table.slotValid), 6);
    handler.GetIntArrayField("Data", reinterpret_cast<int*>(table.values), 6);
    // Reload both caches after every Java field has been read.
    if (auto* psa = can59::abi::nativeCache(0x25aeb0))
        psaProfile_CCanPSA_SpeedLimitSet(psa, &table, mode);
    else if (auto* rzc = can59::abi::nativeCache(0x25afe0))
        psaRzcProfile_CCanPSARzc_SpeedLimitSet(rzc, &table, mode);
}
