#include "can59/abi/Runtime.hpp"
#include <cstdint>
#include <unistd.h>
// 0xc8ca8: unsigned 32-bit multiplication followed by a tail call to usleep.
// Callers can observe the raw R0 result, including a negative libc error as bits.
unsigned Sleep(int milliseconds) {
    return static_cast<unsigned>(usleep(static_cast<std::uint32_t>(milliseconds) * 1000u));
}
