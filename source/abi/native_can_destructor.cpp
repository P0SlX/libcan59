#include "can59/abi/CCan.hpp"
#include <new>

extern "C" const void* originalBaseVtable[] __asm__("_ZTV4CCan");

extern "C" CCan* destroyBaseObject(CCan*) __asm__("_ZN4CCanD2Ev");
CCan* destroyBaseObject(CCan* object) {
    reinterpret_cast<can59::CCanState*>(object)->vtableAddress =
        reinterpret_cast<std::uint32_t>(originalBaseVtable + 2);
    return object;
}

extern "C" CCan* destroyCompleteBaseObject(CCan*) __asm__("_ZN4CCanD1Ev")
    __attribute__((alias("_ZN4CCanD2Ev")));

extern "C" CCan* deleteBaseObject(CCan*) __asm__("_ZN4CCanD0Ev");
CCan* deleteBaseObject(CCan* object) {
    destroyBaseObject(object);
    ::operator delete(object);
    return object;
}
