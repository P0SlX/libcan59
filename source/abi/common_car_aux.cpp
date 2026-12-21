#include "can59/abi/CommonCarAux.hpp"
static_assert(sizeof(void*) == 4);
extern "C" unsigned commonCarAuxSleep(int) __asm__("_Z5Sleepi");
namespace {
void send(void* self, unsigned command, uint8_t* payload, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<const uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command,
                                                                                payload, length);
}
} // namespace
extern "C" void commonCarAux_CCanCheryAiRuize_CarSet2(void* self, uint8_t a, uint8_t b) {
    uint8_t payload[] = {a, b};
    send(self, 0xc7, payload, 2);
    commonCarAuxSleep(50);
}
extern "C" void commonCarAux_CCanBzC200Lz_LangSet(void* self, uint8_t language) {
    uint8_t payload[] = {language};
    send(self, 0x88, payload, 1);
}
extern "C" void commonCarAux_CCanBaoJunWc_CarSet2(void* self, uint8_t a, uint8_t b, uint8_t c,
                                                  uint8_t d) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<const uintptr_t*>(table + 0x3c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t, uint8_t, uint8_t, uint8_t)>(target)(
        self, 0x6f, a, b, c, d);
}
