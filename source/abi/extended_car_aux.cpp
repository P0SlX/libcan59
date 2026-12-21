#include "can59/abi/ExtendedCarAux.hpp"
static_assert(sizeof(void*) == 4);
extern "C" unsigned extendedCarAuxSleep(int) __asm__("_Z5Sleepi");
namespace {
void send(void* self, unsigned command, uint8_t* p, unsigned n) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<const uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned (*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command, p,
                                                                                n);
}
} // namespace
extern "C" void extendedCarAux_CCanGeelyBoyOd_AcSet(void* self, uint8_t a0, uint8_t a1, uint8_t a2,
                                                    uint8_t a3, uint8_t a4, uint8_t a5) {
    uint8_t payload[] = {a0, a1, a2, a3, a4, a5};
    send(self, 0x8a, payload, sizeof payload);
    extendedCarAuxSleep(20);
}
extern "C" void extendedCarAux_CCanSubuarRzc_AirKey(void* self, uint8_t a0, uint8_t a1, uint8_t a2,
                                                    uint8_t a3, uint8_t a4, uint8_t a5) {
    uint8_t payload[] = {a0, a1, a2, a3, a4, a5};
    send(self, 0x8a, payload, sizeof payload);
}
extern "C" void extendedCarAux_CCanNissanBy_CameraSet(void* self, uint8_t a0) {
    uint8_t payload[] = {a0};
    send(self, 0xe5, payload, sizeof payload);
}
extern "C" void extendedCarAux_CCanKrSeries_VolSet(void* self, uint8_t a0) {
    uint8_t payload[] = {a0};
    send(self, 5, payload, sizeof payload);
}
