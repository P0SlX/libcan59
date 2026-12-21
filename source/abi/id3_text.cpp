// Reconstructed from libcan59.so 0xc8098..0xc81a8; see id3-text.asm.
#include "can59/abi/Id3Text.hpp"
static_assert(sizeof(void*) == 4);
extern "C" unsigned id3TextLength(const unsigned short* text) {
    const unsigned short* end = text;
    while (*end)
        ++end;
    return static_cast<unsigned>(end - text);
}
extern "C" unsigned short* id3TextCopy(unsigned short* destination, const unsigned short* text,
                                       unsigned count) {
    auto out = destination;
    while (count) {
        const unsigned short value = *text++;
        *out++ = value;
        --count;
        if (!value) {
            while (count) {
                *out++ = 0;
                --count;
            }
            break;
        }
    }
    return destination;
}
extern "C" char* id3TextCopyBigEndian(char* destination, const unsigned short* text,
                                      unsigned count) {
    auto bytes = reinterpret_cast<unsigned char*>(destination);
    for (unsigned i = 0; i < count; ++i) {
        bytes[2 * i] = static_cast<unsigned char>(text[i] >> 8);
        // The original reloads the code unit after writing its high byte.
        bytes[2 * i + 1] = static_cast<unsigned char>(text[i]);
    }
    return destination;
}
extern "C" unsigned id3TextToUtf8(char* destination, char* text, unsigned char reverse) {
    auto out = reinterpret_cast<unsigned char*>(destination);
    auto input = reinterpret_cast<unsigned char*>(text);
    unsigned size = 0;
    for (;; input += 2) {
        const unsigned unit = unsigned(input[0]) + (unsigned(input[1]) << 8);
        if (!unit) {
            out[size] = 0;
            return size;
        }
        if (unit < 0x80) {
            out[size++] = static_cast<unsigned char>(unit);
            continue;
        }
        if (unit < 0x800) {
            const unsigned char first = static_cast<unsigned char>(0xc0 | (unit >> 6));
            const unsigned char last = static_cast<unsigned char>(0x80 | (unit & 63));
            out[size++] = reverse ? last : first;
            out[size++] = reverse ? first : last;
        } else {
            // Original rejects only FFFF; surrogate code units are encoded separately.
            if (unit == 0xffff)
                return 0xffffffffu;
            const unsigned char first = static_cast<unsigned char>(0xe0 | (unit >> 12));
            const unsigned char middle = static_cast<unsigned char>(0x80 | ((unit >> 6) & 63));
            const unsigned char last = static_cast<unsigned char>(0x80 | (unit & 63));
            out[size++] = reverse ? last : first;
            out[size++] = middle;
            out[size++] = reverse ? first : last;
        }
    }
}
