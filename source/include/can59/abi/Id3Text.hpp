#pragma once
#include <cstdint>
extern "C" unsigned id3TextLength(const unsigned short*) __asm__("_Z6ucslenPKt");
// Both copy helpers preserve R0 (the destination), including a zero count.
extern "C" unsigned short* id3TextCopy(unsigned short*, const unsigned short*,
                                       unsigned) __asm__("_Z7ucsncpyPtPKtj");
extern "C" char* id3TextCopyBigEndian(char*, const unsigned short*,
                                      unsigned) __asm__("_Z8ucsncpyhPcPKtj");
extern "C" unsigned id3TextToUtf8(char*, char*, unsigned char) __asm__("_Z13UnicodeToUtf8PcS_h");
