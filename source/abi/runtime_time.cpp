// 0xc8058: _SYSTEMTIME conversion from Android ARM32 localtime.
#include "can59/abi/CommonBridge.hpp"
#include <cstring>
#include <ctime>
void GetLocalTime(_SYSTEMTIME* output) {
    if (!output)
        return;
    std::memset(output, 0, sizeof *output);
    std::time_t timer;
    std::time(&timer);
    const auto* local = std::localtime(&timer);
    // Truncate to the same 16-bit fields as STRH, without signed overflow.
    output->year = static_cast<std::uint16_t>(static_cast<std::uint16_t>(local->tm_year) + 1900u);
    output->month = static_cast<std::uint16_t>(static_cast<std::uint16_t>(local->tm_mon) + 1u);
    output->day = static_cast<std::uint16_t>(local->tm_mday);
    output->hour = static_cast<std::uint16_t>(local->tm_hour);
    output->minute = static_cast<std::uint16_t>(local->tm_min);
    output->second = static_cast<std::uint16_t>(local->tm_sec);
    output->dayOfWeek = static_cast<std::uint16_t>(local->tm_wday);
}
