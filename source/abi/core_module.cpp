// Compilation boundary for the partial native module. Implementations are linked
// whole from the reconstructed archives; no placeholder functions are provided.
#include "can59/abi/CCan.hpp"
#include "can59/abi/CJNIHandler.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
static_assert(sizeof(void*) == 4);
static_assert(sizeof(CCan) == 0xf18 && sizeof(CCanBMWX1) == 0xf44);
static_assert(sizeof(CJNIHandler) == 0x52c && sizeof(CJNIUIHandler) == 8);
