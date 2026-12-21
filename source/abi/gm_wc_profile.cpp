// Reconstructed from typed Kuna and original Thumb instructions; no original ELF dependency.
#include "can59/abi/GmWcProfile.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
namespace {
uint32_t& word(void* self, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
void transmit(void* self, unsigned command, uint8_t* bytes, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                bytes, length);
}
} // namespace
// 0x179468 CCanGmWc::DealOnStarSta
extern "C" void gmWcProfile_CCanGmWc_DealOnStarSta([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    word(self, 0x1264 + 4) = 1;
    word(self, 0x1264) = 1;
    const uint8_t raw = param1[0];
    const uint32_t next = raw == 1 ? 2 : raw == 2 ? 3 : raw == 3 ? 4 : raw == 4 ? 1 : 0;
    if (word(self, 0x1264 + 8) == next)
        return;
    if (next < 2 || (next == 2 && !word(self, 0x1270 + 8))) {
        static_cast<uint8_t*>(self)[0x1270 + 12] = 0;
        word(self, 0x1270) = 1;
        word(self, 0x1270 + 4) = 1;
    }
    const auto callback = reinterpret_cast<can59::abi::GmOnStarCallback>(word(self, 0x12b4));
    if (callback)
        callback(word(self, 0x1264 + 8) | (next << 8));
    word(self, 0x1264 + 8) = next;
}
// 0x1794d8 CCanGmWc::DealOnStarPhone
extern "C" void gmWcProfile_CCanGmWc_DealOnStarPhone([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x1270), 0, 0x2c);
    ((unsigned int*)self)[0x49c] = 1;
    ((unsigned int*)self)[0x49d] = 1;
    v1 = 0;
    do {
        if (!param1[v1])
            break;
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x127c] = param1[v1];
        v1 = v2;
    } while (v2 != 0x20);
    ((unsigned int*)self)[0x49e] = 1;
    return;
}
// 0x179514 CCanGmWc::OnStarDial
extern "C" void gmWcProfile_CCanGmWc_OnStarDial([[maybe_unused]] void* self,
                                                [[maybe_unused]] char const* param1) {
    if (!param1)
        return;
    int32_t length = int32_t(std::strlen(param1));
    if (length >= 32)
        length = 32;
    auto* bytes = static_cast<uint8_t*>(self);
    std::memset(bytes + 0xa1c, 0, 32);
    if (int32_t(word(self, 0x126c)) <= 1) {
        std::memset(bytes + 0x127c, 0, 32);
        std::strncpy(reinterpret_cast<char*>(bytes + 0x127c), param1, length);
        word(self, 0x1278) = 0;
        word(self, 0x1270) = 1;
        word(self, 0x1274) = 1;
    }
    for (int32_t i = 0; i < length; ++i)
        bytes[0xa1c + unsigned(i)] = uint8_t(param1[i]);
    transmit(self, 0xbb, bytes + 0xa1c, 32);
}
// 0x1796e6 CCanGmWc::SetOnStarCallBack
extern "C" void gmWcProfile_CCanGmWc_SetOnStarCallBack([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned int param1) {
    word(self, 0x12b4) = param1;
}
// 0x1bfeda CCanGmEnclaveWc::DealOnStarSta
extern "C" void gmWcProfile_CCanGmEnclaveWc_DealOnStarSta([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    word(self, 0xf20 + 4) = 1;
    word(self, 0xf20) = 1;
    const uint8_t raw = param1[0];
    const uint32_t next = raw == 1 ? 2 : raw == 2 ? 3 : raw == 3 ? 4 : raw == 4 ? 1 : 0;
    if (word(self, 0xf20 + 8) == next)
        return;
    if (next < 2 || (next == 2 && !word(self, 0xfb4 + 8))) {
        static_cast<uint8_t*>(self)[0xfb4 + 12] = 0;
        word(self, 0xfb4) = 1;
        word(self, 0xfb4 + 4) = 1;
    }
    const auto callback = reinterpret_cast<can59::abi::GmOnStarCallback>(word(self, 0x1004));
    if (callback)
        callback(word(self, 0xf20 + 8) | (next << 8));
    word(self, 0xf20 + 8) = next;
}
// 0x1bffd4 CCanGmEnclaveWc::SetOnStarCallBack
extern "C" void
gmWcProfile_CCanGmEnclaveWc_SetOnStarCallBack([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned int param1) {
    word(self, 0x1004) = param1;
}
