// Complete reconstructed temperature converters, see tools/reconstruct_temperature_conversions.py.
#include "can59/abi/TemperatureConversions.hpp"
#include <cstdio>
#include <cstring>
static_assert(sizeof(void*) == 4 && sizeof(double) == 8);
[[maybe_unused]] static char* mutableText(const char* text) {
    return const_cast<char*>(text);
}
[[maybe_unused]] static uint64_t doubleBits(double value) {
    uint64_t bits;
    std::memcpy(&bits, &value, 8);
    return bits;
}
[[maybe_unused]] static uint32_t doubleLow(double value) {
    return uint32_t(doubleBits(value));
}
[[maybe_unused]] static const char* formatText(const char* text) {
    return text;
}
template <typename Destination, typename Format>
static char* temperatureCopy(Destination destination, Format format) {
    return std::strcpy(reinterpret_cast<char*>(destination), formatText(format));
}
template <typename Destination, typename Format>
static int temperatureFormat(Destination destination, Format format, uint32_t low = 0,
                             uint32_t high = 0) {
    auto dest = reinterpret_cast<char*>(destination);
    const char* text = formatText(format);
    if (std::strchr(text, 'f')) {
        uint64_t bits = uint64_t(low) | (uint64_t(high) << 32);
        double value;
        std::memcpy(&value, &bits, 8);
        return std::sprintf(dest, text, value);
    }
    return std::sprintf(dest, text, int32_t(low), int32_t(high));
}
extern "C" unsigned int dependency_Can_GetFsCanTp() __asm__("_Z14Can_GetFsCanTpv");
extern "C" unsigned int dependency_GetYw3() __asm__("_Z6GetYw3v");
extern "C" unsigned int dependency_GetYw7() __asm__("_Z6GetYw7v");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
// 0xc9e40 CCanVolkswagen::Temp2Str
extern "C" unsigned int temperature_CCanVolkswagen_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1,
                                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 <= 0x11) {
                if (dependency_GetYw3()) {
                    v1 = mutableText("%.1f℉");
                    v3 = ((double)(int64_t)(v2 + -1) * 0.5 + 18.0) * 1.8 + 32.0;
                } else {
                    if (param2) {
                        temperatureFormat(dest, mutableText("%d℉"), v2 + 0x3f);
                        return 0;
                    }
                    v1 = mutableText("%.1f℃");
                    v3 = (double)(int64_t)(v2 + -1) * 0.5 + 18.0;
                }
                temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x11cdbc CCanGolfBase::Temp2Str
extern "C" unsigned int temperature_CCanGolfBase_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1,
                                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!v1) {
        temperatureCopy(dest, mutableText("LO"));
        return 0;
    }
    if (v1 == 0x1f) {
        temperatureCopy(dest, mutableText("HI"));
        return 0;
    }
    high = v1 - 1;
    if (param2) {
        if (high <= 0x1b) {
            temperatureFormat(dest, mutableText("%d℉"), v1 + 0x3b);
            return 1;
        }
        temperatureCopy(dest, mutableText("--"));
        return 1;
    }
    if (high <= 0x1b) {
        v2 = (double)(int64_t)v1 * 0.5 + 15.5;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return 1;
    }
    temperatureCopy(dest, mutableText("--"));
    return 1;
}
// 0x11f528 CCanToyota::Temp2Str
extern "C" unsigned int temperature_CCanToyota_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char param1,
                                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] double v5;
    [[maybe_unused]] double v6;

    if (param1 != 2) {
        if (param1) {
            dest = &((char*)self)[0x1fc];
            v4 = ((uint32_t*)self)[0x77];
        } else {
            v4 = ((uint32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x244];
        v4 = ((uint32_t*)self)[0x90];
    }
    if (param2) {

        if (dependency_CCan_GetCanSubType(self) == 3) {

            if (dependency_Can_GetFsCanTp() != 0xfc) {
                if (!v4) {
                    v1 = mutableText("LO");
                    temperatureCopy(dest, v1);
                    return 0;
                }
                if (v4 == 0x1f) {
                    v1 = mutableText("HI");
                    temperatureCopy(dest, v1);
                    return 0;
                }
                high = v4 - 1;
                if (0x1d <= high) {
                    high = v4 - 0x21;
                    if (5 < high) {
                        v1 = mutableText("--");
                        temperatureCopy(dest, v1);
                        return 0;
                    }
                    v4 += 0x1a;
                } else {
                    v4 += 0x40;
                }
                temperatureFormat(dest, mutableText("%d℉"), v4);
                return 0;
            }
        }
        if (v4) {
            if (v4 != 0xff) {
                temperatureFormat(dest, mutableText("%d℉"), v4);
                return 0;
            }
            v1 = mutableText("HI");
        } else {
            v1 = mutableText("LO");
        }
        temperatureCopy(dest, v1);
        return 0;
    }
    if ((dependency_CCan_GetCanSubType(self) != 3) || (dependency_Can_GetFsCanTp() == 0xfc)) {
        if (!v4) {
            v1 = mutableText("LO");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v4 == 0x1f) {
            v1 = mutableText("HI");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (0x1d <= v4 - 1) {
            if (v4 - 0x20 <= 3) {
                v5 = (double)(int64_t)(int32_t)(v4 - 0x20);
                v6 = 16.0;
                v6 = v6 + v5 * 0.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v6),
                                  (uint32_t)(doubleBits(v6) >> 0x20));
                return 0;
            }
            v4 -= 0x24;
            if (2 <= v4) {
                v1 = mutableText("--");
                temperatureCopy(dest, v1);
                return 0;
            }
        label_11f646:
            v5 = (double)(int64_t)(int32_t)v4;
            v6 = 15.0;
            v6 = v6 + v5 * 0.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v6),
                              (uint32_t)(doubleBits(v6) >> 0x20));
            return 0;
        }
    } else {
        if (!v4) {
            v1 = mutableText("LO");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v4 == 0x1f) {
            v1 = mutableText("HI");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (0x1c < v4 - 1) {
            v4 -= 0x21;
            if (5 < v4) {
                v1 = mutableText("--");
                temperatureCopy(dest, v1);
                return 0;
            }
            goto label_11f646;
        }
    }
    v5 = (double)(int64_t)(int32_t)(v4 - 1);
    v6 = 18.0;
    v6 = v6 + v5 * 0.5;
    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v6),
                      (uint32_t)(doubleBits(v6) >> 0x20));
    return 0;
}
// 0x121918 CCanHondaDA::Temp2Str
extern "C" void temperature_CCanHondaDA_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (param2) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return;
            }
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)low * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)low * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x122960 CCanNissan::Temp2Str
extern "C" void temperature_CCanNissan_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)v2 * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1244a8 CCanGM::Temp2Str
extern "C" unsigned int temperature_CCanGM_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    dest = &((char*)self)[0x1fc];
    if (param1) {
    label_1244bc:
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
        if (v2 == 0xff)
            goto label_1244bc;
    }
    if (v2 == 0x1f) {
        v1 = (dependency_GetYw3()) ? mutableText("61.7℉") : mutableText("16.5℃");
        temperatureCopy(dest, v1);
        return 0;
    }
    if (0x20 <= v2) {
        if (v2 == 0x21) {
            v1 = (dependency_GetYw3()) ? mutableText("59.9℉") : mutableText("15.5℃");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v2 < 0x21) {
            v1 = (dependency_GetYw3()) ? mutableText("59.0℉") : mutableText("15.0℃");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v2 == 0x22) {
            v1 = (dependency_GetYw3()) ? mutableText("87.8℉") : mutableText("31.0℃");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v2 == 0xff) {
            v1 = mutableText("--");
            temperatureCopy(dest, v1);
            return 0;
        }
    } else {
        if (v2 == 0x1d) {
            v1 = (dependency_GetYw3()) ? mutableText("60.8℉") : mutableText("16.0℃");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (0x1d < v2) {
            v1 = mutableText("HI");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (!v2) {
            v1 = mutableText("LO");
            temperatureCopy(dest, v1);
            return 0;
        }
    }
    if ((uint32_t)(v2 - 1U) < 0x1c) {
        v4 = 0.5;
        v3 = (double)(int64_t)(v2 - 1U);
        v5 = 17.0;
        if (dependency_GetYw3()) {
            v5 = 32.0;
            v1 = mutableText("%.1f℉");
            v3 = v3 * 0.5 + 17.0;
            v4 = 1.8;
        } else {
            v1 = mutableText("%.1f℃");
        }
        v5 = v5 + v3 * v4;
        temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
        return 0;
    }
    v1 = mutableText("--");
    temperatureCopy(dest, v1);
    return 0;
}
// 0x125520 CCanAccord::Temp2Str
extern "C" void temperature_CCanAccord_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1,
                                                [[maybe_unused]] unsigned char param2,
                                                [[maybe_unused]] unsigned char param3) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (param2) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return;
            }
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v2 = (double)(int64_t)low * 0.5 * 1.8 + 32.0;
            } else {
                v2 = (double)(int64_t)low * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, (char*)v1, doubleLow(v2), (uint32_t)(doubleBits(v2) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x126a90 CCanPSA::Temp2Str
extern "C" void temperature_CCanPSA_Temp2Str([[maybe_unused]] void* self,
                                             [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!low) {
        v1 = mutableText("LO");
        temperatureCopy(dest, v1);
        return;
    }
    if (low == 0xff) {
        v1 = mutableText("HI");
        temperatureCopy(dest, v1);
        return;
    }
    if (!((int32_t*)self)[0x84]) {
        v2 = dependency_GetYw7() << 0x1c;
        if (v2)
            low -= 2;
        temperatureFormat(dest, mutableText("%d℉"), low);
        return;
    }
    if (dependency_GetYw7() & 0xf) {
        v2 = dependency_GetYw3();
    label_126b3c:
        if (!v2) {
            v1 = mutableText("%.1f℃");
            v3 = (double)(int64_t)low * 0.5 - 2.0;
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        v3 = (double)(int64_t)low * 0.5 - 2.0;
    } else {
        if ((dependency_CCan_GetCanSubType(self) == 9) ||
            (dependency_CCan_GetCanSubType(self) == 10)) {
            v2 = dependency_GetYw3();
            goto label_126b3c;
        }
        if (!dependency_GetYw3()) {
            v1 = mutableText("%.1f℃");
            v3 = (double)(int64_t)low * 0.5;
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        v3 = (double)(int64_t)low * 0.5;
    }
    v1 = mutableText("%.1f℉");
    v3 = v3 * 1.8 + 32.0;
    temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
    return;
}
// 0x128454 CCanTS::Temp2Str
extern "C" unsigned int temperature_CCanTS_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (!((int32_t*)self)[0x84])
                return temperatureFormat(dest, mutableText("%d℉"), low);
            return temperatureFormat(dest, mutableText("%.1f℃"),
                                     doubleLow((double)(int64_t)low * 0.5),
                                     (uint32_t)(doubleBits((double)(int64_t)low * 0.5) >> 0x20));
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    return (uint32_t)temperatureCopy(dest, text);
}
// 0x129168 CCanFord::Temp2Str
extern "C" void temperature_CCanFord_Temp2Str([[maybe_unused]] void* self,
                                              [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;
    [[maybe_unused]] double v6;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!v2) {
        v1 = mutableText("LO");
        temperatureCopy(dest, v1);
        return;
    }
    if (v2 == 0x7f) {
        v1 = mutableText("HI");
        temperatureCopy(dest, v1);
        return;
    }
    v3 = v2 - 0x1f;
    if (0x1d <= v3) {
        v1 = mutableText("--");
        temperatureCopy(dest, v1);
        return;
    }
    if (dependency_CCan_GetCanSubType(self) != 2) {
        v5 = 0.5;
        v4 = (double)(int64_t)(int32_t)v3;
        v6 = 15.5;
        if (!dependency_GetYw3()) {
            v1 = mutableText("%.1f℃");
            v6 = v6 + v4 * v5;
            temperatureFormat(dest, v1, doubleLow(v6), (uint32_t)(doubleBits(v6) >> 0x20));
            return;
        }
    } else {
        if (v2 == 0x1f) {
            v1 = mutableText("LO");
            temperatureCopy(dest, v1);
            return;
        }
        if (v2 == 0x39) {
            v1 = mutableText("HI");
            temperatureCopy(dest, v1);
            return;
        }
        v5 = 0.5;
        v4 = (double)(int64_t)(int32_t)v3;
        v6 = 15.5;
        if (!dependency_GetYw3()) {
            v1 = mutableText("%.1f℃");
            v6 = v6 + v4 * v5;
            temperatureFormat(dest, v1, doubleLow(v6), (uint32_t)(doubleBits(v6) >> 0x20));
            return;
        }
    }
    v1 = mutableText("%.1f℉");
    v6 = 32.0;
    v4 = v4 * 0.5 + 15.5;
    v5 = 1.8;
    v6 = v6 + v4 * v5;
    temperatureFormat(dest, v1, doubleLow(v6), (uint32_t)(doubleBits(v6) >> 0x20));
    return;
}
// 0x12ace0 CCanHyundai::Temp2Str
extern "C" unsigned int temperature_CCanHyundai_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1 != 1) {
        if (param1 != 2) {
            dest = &((char*)self)[0x204];
            v2 = ((int32_t*)self)[0x78];
        } else {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (dependency_CCan_GetCanSubType(self) != 9) {
        if (dependency_CCan_GetCanSubType(self) != 0x10) {
            if (!v2) {
                v1 = mutableText("LO");
                temperatureCopy(dest, v1);
                return 0;
            }
            if (v2 == 0x1e) {
                v1 = mutableText("HI");
                temperatureCopy(dest, v1);
                return 0;
            }
            if (0x1d <= (uint32_t)(v2 - 1U)) {
                v1 = mutableText("--");
                temperatureCopy(dest, v1);
                return 0;
            }
            v4 = 0.5;
            v5 = 17.5;
            v3 = (double)(int64_t)(v2 - 1U);
            if (dependency_GetYw3())
                goto label_12add6;
            v1 = mutableText("%.1f℃");
        } else {
            if (!v2) {
                v1 = mutableText("LO");
                temperatureCopy(dest, v1);
                return 0;
            }
            if (v2 == 0x22) {
                v1 = mutableText("HI");
                temperatureCopy(dest, v1);
                return 0;
            }
            if (0x21 <= (uint32_t)(v2 - 1U)) {
                v1 = mutableText("--");
                temperatureCopy(dest, v1);
                return 0;
            }
            v4 = 0.5;
            v3 = (double)(int64_t)(v2 - 1U);
            v5 = 15.5;
            if (dependency_GetYw3()) {
            label_12add6:
                v3 = v5 + v3 * 0.5;
                goto label_12ade2;
            }
            v1 = mutableText("%.1f℃");
        }
    } else {
        if (!v2) {
            v1 = mutableText("LO");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v2 == 0xff) {
            v1 = mutableText("HI");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (!dependency_GetYw3()) {
            v5 = (double)(int64_t)v2 * 0.5;
            v1 = mutableText("%.1f℃");
            temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
            return 0;
        }
        v3 = (double)(int64_t)v2 * 0.5;
    label_12ade2:
        v1 = mutableText("%.1f℉");
        v5 = 32.0;
        v4 = 1.8;
    }
    v5 = v5 + v3 * v4;
    temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
    return 0;
}
// 0x12ba1c CCanChrysler::Temp2Str
extern "C" void temperature_CCanChrysler_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            if (v1 <= 0xf) {
                temperatureFormat(dest, mutableText("%d℃"), v1 + 0x11);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x12bfdc CCanBaojun::Temp2Str
extern "C" void temperature_CCanBaojun_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0xff) {
        if (v1 != 0xfe) {
            if ((uint32_t)(v1 - 0x20U) <= 0x20) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("LO");
        }
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x12c808 CCanTrumpchi::Temp2Str
extern "C" void temperature_CCanTrumpchi_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 1) {
        if (v1 != 0x39) {
            if ((uint32_t)(v1 - 3U) <= 0x34) {
                v2 = (double)(int64_t)((v1 - 3U) >> 1) * 0.5 + 18.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x12f080 CCanB70_14::Temp2Str
extern "C" unsigned int temperature_CCanB70_14_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x1c) {
            if (v2 <= 0x1b) {
                v3 = (double)(int64_t)v2 * 0.5 + 18.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1302e0 CCanMG_GS::Temp2Str
extern "C" void temperature_CCanMG_GS_Temp2Str([[maybe_unused]] void* self,
                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0xf) {
        if (v1 != 0x10) {
            if (v1) {
                if (v1 <= 0xf) {
                    temperatureFormat(dest, mutableText("%d℃"), v1 + 0x10);
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("LO");
            }
        } else {
            text = mutableText("16℃");
        }
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1315c8 CCanJACRefine::Temp2Str
extern "C" void temperature_CCanJACRefine_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] double v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (dependency_CCan_GetCanSubType(self) != 6) {
        if (low) {
            if (low != 0x1e) {
                if ((int32_t)low <= 0x1e) {
                    if (dependency_CCan_GetCanSubType(self) == 4) {
                        temperatureFormat(dest, mutableText("Lev %d"), low);
                        return;
                    }
                    v1 = 17.0;
                    v1 = v1 + (double)(int64_t)(int32_t)low * 0.5;
                    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v1),
                                      (uint32_t)(doubleBits(v1) >> 0x20));
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
    } else if (low != 0x80) {
        if (low != 0xa0) {
            low -= 0x80;
            if (low < 0x21) {
                v1 = 16.0;
                v1 = v1 + (double)(int64_t)(int32_t)low * 0.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v1),
                                  (uint32_t)(doubleBits(v1) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x132798 CCanChryslerOther::Temp2Str
extern "C" void temperature_CCanChryslerOther_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1,
                                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (param2) {
        if (low) {
            if (low != 0xff) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return;
            }
            text = mutableText("HI");
        } else {
            text = mutableText("LO");
        }
    } else if (low) {
        if (low != 0xff) {
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)low * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)low * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x135ab8 CCanChrOthRZ::Temp2Str
extern "C" void temperature_CCanChrOthRZ_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1,
                                                  [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!low) {
        v1 = mutableText("LO");
        temperatureCopy(dest, v1);
        return;
    }
    if (low == 0x7f) {
        v1 = mutableText("HI");
        temperatureCopy(dest, v1);
        return;
    }
    if (((dependency_CCan_GetCanSubType(self) != 3) &&
         (dependency_CCan_GetCanSubType(self) != 7)) &&
        (dependency_CCan_GetCanSubType(self) != 2)) {
        if (((dependency_CCan_GetCanSubType(self) == 4) ||
             (dependency_CCan_GetCanSubType(self) == 6)) ||
            (dependency_CCan_GetCanSubType(self) == 10)) {
            if (0x18 < low - 0x10) {
                high = low - 0x3c;
                if (0x19 <= high) {
                    v1 = mutableText("--");
                    temperatureCopy(dest, v1);
                    return;
                }
                v1 = mutableText("%d℉");
                temperatureFormat(dest, v1, low, high);
                return;
            }
            v4 = 0.5;
            v5 = 16.0;
            v3 = (double)(int64_t)(int32_t)(low - 0x10);
            if (!dependency_GetYw3()) {
                v1 = mutableText("%.1f℃");
                v5 = v5 + v3 * v4;
                temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
                return;
            }
            goto label_135b66;
        }
        if (0x11 < low - 0xd) {
            high = low - 0x3c;
            if (0x18 < high) {
                v1 = mutableText("--");
                temperatureCopy(dest, v1);
                return;
            }
            v1 = mutableText("%d℉");
            temperatureFormat(dest, v1, low, high);
            return;
        }
        if (!dependency_GetYw3()) {
            v1 = mutableText("%d℃");
            temperatureFormat(dest, v1, low);
            return;
        }
        v3 = (double)(int64_t)(int32_t)low;
    } else {
        if (0x1e < low - 1) {
            v1 = mutableText("--");
            temperatureCopy(dest, v1);
            return;
        }
        v4 = 0.5;
        v3 = (double)(int64_t)(int32_t)(low - 1);
        v5 = 16.0;
        if (!dependency_GetYw3()) {
            v1 = mutableText("%.1f℃");
            v5 = v5 + v3 * v4;
            temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
            return;
        }
    label_135b66:
        v3 = v3 * 0.5 + 16.0;
    }
    v1 = mutableText("%.1f℉");
    v5 = 32.0;
    v4 = 1.8;
    v5 = v5 + v3 * v4;
    temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
    return;
}
// 0x137d18 CCanBenzSmart::Temp2Str
extern "C" void temperature_CCanBenzSmart_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if (v1 <= 0x11) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x139440 CCanBZ::Temp2Str
extern "C" void temperature_CCanBZ_Temp2Str([[maybe_unused]] void* self,
                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            if ((uint32_t)(v1 - 1U) < 0x1d) {
                v2 = (double)(int64_t)(v1 - 1U) * 0.5 + 14.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("High");
        }
    } else {
        text = mutableText("Low");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x13a978 CCanVenucia::Temp2Str
extern "C" void temperature_CCanVenucia_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (dependency_CCan_GetCanSubType(self) != 7) {
        if (low != 1) {
            if (low != 0xf) {
                if (low && (int32_t)low <= 0xf) {
                    temperatureFormat(dest, mutableText("COOL %d"), low);
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
    } else if (low != 0x20) {
        if (low != 0x40) {
            if (low - 0x20 < 0x21) {
                temperatureFormat(
                    dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)(int32_t)low * 0.5),
                    (uint32_t)(doubleBits((double)(int64_t)(int32_t)low * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x13b4c0 CCanSenova::Temp2Str
extern "C" void temperature_CCanSenova_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if ((((dependency_CCan_GetCanSubType(self) != 2) &&
          (dependency_CCan_GetCanSubType(self) != 6)) &&
         (dependency_CCan_GetCanSubType(self) != 7)) &&
        (((dependency_CCan_GetCanSubType(self) != 8 &&
           (dependency_CCan_GetCanSubType(self) != 9)) &&
          (dependency_CCan_GetCanSubType(self) != 10)))) {
        high = low - 1;
        if (high < 0xf) {
            v1 = mutableText("Level%d");
            temperatureFormat(dest, v1, low);
            return;
        }
        v1 = mutableText("--");
    } else if (low) {
        if (low != 0xff) {
            if (low <= 0x21) {
                if (((int32_t*)self)[0x84]) {
                    v2 = (double)(int64_t)low * 0.5 + 15.5;
                    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                      (uint32_t)(doubleBits(v2) >> 0x20));
                    return;
                }
                low += 0x3b;
                v1 = mutableText("%d℉");
                high = 0;
                temperatureFormat(dest, v1, low);
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x13c410 CCan_Jiangling::Temp2Str
extern "C" void temperature_CCan_Jiangling_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (dependency_CCanHanler_GetFsCanTp() != 0x4f) {
        if (0x11 <= low) {

            if (low <= 0x1f) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return;
            }
            text = mutableText("HI");
        } else {
            text = mutableText("LO");
        }
    } else if (0x11 <= low) {
        if (low <= 0x2f) {
            if (((char*)self)[0x1090]) {
                v2 = (double)(int64_t)(int32_t)(low - 0x10) * 0.5 + 16.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            high = 0;
            temperatureFormat(dest, mutableText("%d℃"), low);
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x13cb94 CCanHM_M5::Temp2Str
extern "C" void temperature_CCanHM_M5_Temp2Str([[maybe_unused]] void* self,
                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            v2 = v1 - 1;
            if (v2 < 0x24) {
                if (0x1c <= v2) {
                    if (4 < (uint32_t)(v1 - 0x20U))
                        return;
                    if (((int32_t*)self)[0x84]) {
                        text = mutableText("--");
                        temperatureCopy(dest, text);
                        return;
                    }
                    v3 = 14.5;
                } else {
                    if (((uint32_t*)self)[0x84]) {
                        temperatureFormat(dest, mutableText("%d℉"), v1 + 0x3b);
                        return;
                    }
                    v3 = 16.0;
                }
                v3 = v3 + (double)(int64_t)(int32_t)v2 * 0.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x13ceb4 CCanMondeoChiax::Temp2Str
extern "C" unsigned int temperature_CCanMondeoChiax_Temp2Str([[maybe_unused]] void* self,
                                                             [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 0x1f) {
        if (v2 != 0x39) {
            if ((uint32_t)(v2 - 0x1fU) < 0x1b) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x13d364 CCanFengshenAX7::Temp2Str
extern "C" unsigned int temperature_CCanFengshenAX7_Temp2Str([[maybe_unused]] void* self,
                                                             [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((uint32_t*)self)[0x77];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v2 = 1 - v1;
    if (2 <= v1)
        v2 = 0;
    if (v1 == 0x40)
        v2 |= 1;
    if (v2)
        text = mutableText("LO");
    else if (v1 != 0x60 && v1 != 0x10) {
        if ((int32_t)v1 <= 0x60) {
            if (v1 - 0x41 <= 0x1e) {
                v3 = (double)(int64_t)(int32_t)(v1 - 0x40) * 0.5 + 16.0;
                return temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                         (uint32_t)(doubleBits(v3) >> 0x20));
            }
            return temperatureFormat(dest, mutableText("%d℃"), v1 + 0x10);
        }
        text = mutableText("--");
    } else {
        text = mutableText("HI");
    }
    return (uint32_t)temperatureCopy(dest, text);
}
// 0x13e4c0 CCanCheryTiggo::Temp2Str
extern "C" void temperature_CCanCheryTiggo_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            v2 = (double)(int64_t)(v1 + -1) * 0.5 + 18.0;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                              (uint32_t)(doubleBits(v2) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x13f240 CCanKadjar::Temp2Str
extern "C" void temperature_CCanKadjar_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if (v2) {
                if (dependency_GetYw3()) {
                    v1 = mutableText("%.1f℉");
                    v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
                } else {
                    v3 = (double)(int64_t)v2 * 0.5;
                    v1 = mutableText("%.1f℃");
                }
                temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x13fa18 CCanSLOutLander::Temp2Str
extern "C" void temperature_CCanSLOutLander_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(float)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(float)v2 * 0.5) >> 0x20));
            goto label_13fa6c;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
label_13fa6c:
    if (param2) {
        temperatureCopy(dest, mutableText("--"));
        return;
    }
    return;
}
// 0x140628 CCanCheryAiRuize::Temp2Str
extern "C" void temperature_CCanCheryAiRuize_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            if (v1 <= 0x1e) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x141bf8 CCanZHV3::Temp2Str
extern "C" void temperature_CCanZHV3_Temp2Str([[maybe_unused]] void* self,
                                              [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xe) {
            if (dependency_CCan_GetCanSubType(self) != 1) {
                if (v1 <= 0xe) {
                    temperatureFormat(dest, mutableText("%d℃"), v1 + 0x10);
                    return;
                }
                text = mutableText("--");
            } else {
                if ((uint32_t)(v1 - 0x20U) < 0x21) {
                    v2 = (double)(int64_t)(v1 - 0x20U) * 0.5 + 16.0;
                    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                      (uint32_t)(doubleBits(v2) >> 0x20));
                    return;
                }
                text = mutableText("--");
            }
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x14222c CCanZtDMx5::Temp2Str
extern "C" void temperature_CCanZtDMx5_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1,
                                                [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (param2) {
        if (v1) {
            if (v1 != 0x1f) {
                if (v1 - 1 < 0x1d) {
                    v2 = (double)(int64_t)(int32_t)(v1 - 1) * 0.5 + 18.0;
                    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                      (uint32_t)(doubleBits(v2) >> 0x20));
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
    } else {
        if (v1 - 1 < 0x14) {
            temperatureFormat(dest, mutableText("Lev %d"), v1);
            return;
        }
        text = mutableText("--");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x145d20 CCanDfFg580::Temp2Str
extern "C" void temperature_CCanDfFg580_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0xfe) {
        if (v1 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x146ec0 CCanDffg::Temp2Str
extern "C" void temperature_CCanDffg_Temp2Str([[maybe_unused]] void* self,
                                              [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] double v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if ((((dependency_CCan_GetCanSubType(self) != 2) &&
          (dependency_CCan_GetCanSubType(self) != 4)) &&
         (dependency_CCan_GetCanSubType(self) != 7)) &&
        (((dependency_CCan_GetCanSubType(self) != 3 &&
           (dependency_CCan_GetCanSubType(self) != 9)) &&
          (dependency_CCan_GetCanSubType(self) != 10)))) {
        if (low) {
            if (low != 0xff) {
                if ((int32_t)low <= 0x20) {
                    temperatureFormat(dest, mutableText("%d℃"), low);
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
    } else if (low) {
        if (low != 0xff) {
            if (low - 0x7c < 0x21) {
                v1 = (double)(int64_t)(int32_t)(low - 0x7c) * 0.5 + 16.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v1),
                                  (uint32_t)(doubleBits(v1) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x147814 CCanB50_2016::Temp2Str
extern "C" void temperature_CCanB50_2016_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t high;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((uint32_t*)self)[0x77];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    high = ((uint32_t*)self)[0x77] << 0x18;
    if (0 <= high) {
        if (v1) {
            if (v1 != 0x10) {
                if (v1 <= 0x10) {
                    temperatureFormat(dest, mutableText("%d℃"), v1 + 0x11);
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
    } else if (v1 != 0x71) {
        if (v1 != 0x72) {
            if (v1 <= 0x1c) {
                v2 = (double)(int64_t)(int32_t)v1 * 0.5 + 18.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x14838c CCanGeelyEC7::Temp2Str
extern "C" void temperature_CCanGeelyEC7_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 = dependency_CCan_GetCanSubType(self);
    if ((v1 != 2) && (v1 != 8)) {
        if (v2) {
            if (v2 != 0x7f) {
                if (3 <= (uint32_t)(v2 - 0x20U)) {
                    if (0x1d < (uint32_t)(v2 - 1U)) {
                        text = mutableText("--");
                        temperatureCopy(dest, text);
                        return;
                    }
                    v3 = (double)(int64_t)v2 * 0.5 + 17.0;
                } else {
                    v3 = (double)(int64_t)v2 * 0.5;
                }
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            text = mutableText("HI");
        } else {
            text = mutableText("LO");
        }
    } else if (v2 != 1) {
        if (v2 != 0x11) {
            if (v2 && v2 <= 0x11) {
                temperatureFormat(dest, mutableText("%d℃"), v2 + 0xf);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x149ff4 CCanCS75::Temp2Str
extern "C" void temperature_CCanCS75_Temp2Str([[maybe_unused]] void* self,
                                              [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            if (v1 <= 0x1e) {
                v2 = (double)(int64_t)(v1 + -1) * 0.5 + 18.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x14b210 CCanLifanAll::Temp2Str
extern "C" void temperature_CCanLifanAll_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] double v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low - 1 <= 8) {
        temperatureFormat(dest, mutableText("Level %d"), low);
        return;
    }
    if (low != 0x80) {
        if (low != 0x9d) {
            if (low - 0x81 <= 0x1b) {
                v1 = (double)(int64_t)(int32_t)(low - 0x81) * 0.5 + 18.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v1),
                                  (uint32_t)(doubleBits(v1) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x14b5d8 CCanAccord7::Temp2Str
extern "C" void temperature_CCanAccord7_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 1) {
        if (v1 != 0xf) {
            if (v1 && v1 <= 0xf) {
                if (!dependency_GetYw3()) {
                    temperatureFormat(dest, mutableText("%d℃"), v1 + 0x11);
                    return;
                }
                v2 = ((double)(int64_t)v1 + 17.0) * 1.8 + 32.0;
                temperatureFormat(dest, mutableText("%.1f℉"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x14b9a0 CCanBydAs::Temp2Str
extern "C" unsigned int temperature_CCanBydAs_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x7f) {
            if (v2 <= 0x7e) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x14bf6c CCanCcH2::Temp2Str
extern "C" void temperature_CCanCcH2_Temp2Str([[maybe_unused]] void* self,
                                              [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] double v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 0xff) {
        if (low) {
            if (low - 1 <= 0x10) {
                temperatureFormat(dest, mutableText("Lev %d"), low);
                return;
            }
            v1 = (double)(int64_t)(int32_t)(low - 0x74) * 0.5 + 18.0;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v1),
                              (uint32_t)(doubleBits(v1) >> 0x20));
            return;
        }
        text = mutableText("LO");
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x14de28 CCanBC_VITO::Temp2Str
extern "C" void temperature_CCanBC_VITO_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xe) {
            if (v1 <= 0xe)
                return;
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x14e148 CCanHM_FML::Temp2Str
extern "C" void temperature_CCanHM_FML_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if ((dependency_CCan_GetCanSubType(self) == 2) || (dependency_CCan_GetCanSubType(self) == 3)) {
        if (v1) {
            if (v1 != 0x1e) {
                if (v1 <= 0x1e) {
                    v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                      (uint32_t)(doubleBits(v2) >> 0x20));
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
        temperatureCopy(dest, text);
        return;
    }
    if (0 <= v1) {
        if (v1 <= 1) {
            text = mutableText("LO");
            temperatureCopy(dest, text);
            return;
        }
        if (v1 == 0xf) {
            text = mutableText("HI");
            temperatureCopy(dest, text);
            return;
        }
    }
    if (v1 <= 0xf) {
        if ((uint32_t)(v1 - 1U) <= 0xe) {
            temperatureFormat(dest, mutableText("%d℃"), v1 + 0x11);
            return;
        }
        return;
    }
    text = mutableText("--");
    temperatureCopy(dest, text);
    return;
}
// 0x14e84c CCanCytS6::Temp2Str
extern "C" void temperature_CCanCytS6_Temp2Str([[maybe_unused]] void* self,
                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 == 0x42) {
        text = mutableText("HI");
        temperatureCopy(dest, text);
        return;
    }
    if (v1 <= 0x42) {
        if (!v1) {
            text = mutableText("--");
            temperatureCopy(dest, text);
            return;
        }
        if (v1 == 0x22) {
            text = mutableText("LO");
            temperatureCopy(dest, text);
            return;
        }
    }
    if ((uint32_t)(v1 - 0x22U) < 0x21) {
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                          (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
        return;
    }
    text = mutableText("--");
    temperatureCopy(dest, text);
    return;
}
// 0x14ecf0 CCanRwRx5::Temp2Str
extern "C" void temperature_CCanRwRx5_Temp2Str([[maybe_unused]] void* self,
                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0xfe) {
        if (v1 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x14f0e8 CCanBMW_X1::Temp2Str
extern "C" unsigned int temperature_CCanBMW_X1_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 <= 0x11) {
                v3 = (double)(int64_t)(v2 + -1) * 0.5 + 18.0;
                temperatureFormat(dest, mutableText("%.2f℃"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x14f548 CCanHT_X7::Temp2Str
extern "C" void temperature_CCanHT_X7_Temp2Str([[maybe_unused]] void* self,
                                               [[maybe_unused]] int param1,
                                               [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (param2) {
        if (v1 != 1) {
            if (v1 != 0xf) {
                if (v1 <= 0xf) {
                    temperatureFormat(dest, mutableText("Level%d"), v1);
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
    } else if (v1 != 0x24) {
        if (v1 != 0x40) {
            if (v1 - 0x24 < 0x1d) {
                temperatureFormat(
                    dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)(int32_t)v1 * 0.5),
                    (uint32_t)(doubleBits((double)(int64_t)(int32_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x151a70 CCanKaiYi3X::Temp2Str
extern "C" void temperature_CCanKaiYi3X_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (2 <= low) {
        if (low != 0xd) {
            temperatureFormat(dest, mutableText("%d"), low);
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x151e9c CCanBydF6::Temp2Str
extern "C" void temperature_CCanBydF6_Temp2Str([[maybe_unused]] void* self,
                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 1) {
        if (v1 != 0xf) {
            if (v1 && v1 <= 0xf) {
                temperatureFormat(dest, mutableText("%d℃"), v1 + 0x11);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x15223c CCanGeelyBoy::Temp2Str
extern "C" void temperature_CCanGeelyBoy_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            temperatureFormat(dest, mutableText("%d℃"), v1 + 0x11);
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x152aa0 CCanDfJyX5::Temp2Str
extern "C" void temperature_CCanDfJyX5_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (low != 0xfe) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1530f0 CCanBlsu::Temp2Str
extern "C" void temperature_CCanBlsu_Temp2Str([[maybe_unused]] void* self,
                                              [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (dependency_CCan_GetCanSubType(self) != 1) {
        if (low) {
            if (low != 0x10) {
                if (low - 1 <= 0xe) {
                    temperatureFormat(dest, mutableText("COOL %d"), low);
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
    } else if (low) {
        if (low != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"),
                              doubleLow((double)(int64_t)(int32_t)low * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)(int32_t)low * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x153668 CCanFawB50::Temp2Str
extern "C" unsigned int temperature_CCanFawB50_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if ((uint32_t)(v1 - 1U) <= 0x1c) {
        v2 = (double)(int64_t)(v1 - 1U) * 0.5 + 18.0;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return 1;
    }
    temperatureCopy(dest, mutableText("--"));
    return 1;
}
// 0x15385c CCanFamily::Temp2Str
extern "C" unsigned int temperature_CCanFamily_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((uint32_t*)self)[0x77];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 <= 0x1c) {
        v2 = (double)(int64_t)(int32_t)v1 * 0.5 + 18.0;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return 0;
    }
    temperatureCopy(dest, mutableText("--"));
    return 0;
}
// 0x153b80 CCanAccordXbs::Temp2Str
extern "C" void temperature_CCanAccordXbs_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1,
                                                   [[maybe_unused]] unsigned char param2,
                                                   [[maybe_unused]] unsigned char param3) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0x7f) {
            if (param2) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return;
            }
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)low * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)low * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x154898 CCanBlsuM3::Temp2Str
extern "C" void temperature_CCanBlsuM3_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if ((uint32_t)(v1 - 1U) <= 0x1c) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x154d08 CCanBaicEC180::Temp2Str
extern "C" void temperature_CCanBaicEC180_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] uint32_t v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 = dependency_CCan_GetCanSubType(self);
    if (v1 != 2) {
        if ((v1 == 4) || (v1 == 1)) {
            if (0xf <= low - 1) {
                v2 = mutableText("--");
                temperatureCopy(dest, v2);
                return;
            }
            v2 = mutableText("Lev %d");
            temperatureFormat(dest, v2, low);
            return;
        }
        if (!low) {
            v2 = mutableText("LO");
            temperatureCopy(dest, v2);
            return;
        }
        if (low == 0xff) {
            v2 = mutableText("HI");
            temperatureCopy(dest, v2);
            return;
        }
        if (0x10 <= (int32_t)low) {
            v2 = mutableText("--");
            temperatureCopy(dest, v2);
            return;
        }
        low += 0x11;
    } else {
        if (!low) {
            v2 = mutableText("LO");
            temperatureCopy(dest, v2);
            return;
        }
        if (low == 0xff) {
            v2 = mutableText("HI");
            temperatureCopy(dest, v2);
            return;
        }
        if (0x10 <= (int32_t)low) {
            v2 = mutableText("--");
            temperatureCopy(dest, v2);
            return;
        }
        low += 0x10;
    }
    v2 = mutableText("%d℃");
    temperatureFormat(dest, v2, low);
    return;
}
// 0x155b24 CCanAccordLowXbs::Temp2Str
extern "C" void temperature_CCanAccordLowXbs_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1,
                                                      [[maybe_unused]] unsigned char param2,
                                                      [[maybe_unused]] unsigned char param3) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0x7f) {
            if (param2) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return;
            }
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)low * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)low * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x157628 CCanKrSeries::Temp2Str
extern "C" unsigned int temperature_CCanKrSeries_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] double v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0x1e) {
            if (low - 1 <= 0x1c) {
                v3 = 0.5;
                v2 = (double)(int64_t)(int32_t)low;
                v4 = 17.0;
                if (dependency_GetYw3()) {
                    v4 = 32.0;
                    v1 = mutableText("%.1f℉");
                    v2 = v2 * 0.5 + 17.0;
                    v3 = 1.8;
                } else {
                    v1 = mutableText("%.1f℃");
                }
                v4 = v4 + v2 * v3;
                temperatureFormat(dest, v1, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
                return 0;
            }
            if (low - 0x32 <= 0x32) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("High");
        }
    } else {
        v1 = mutableText("Low");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1588c0 CCanCcWingle::Temp2Str
extern "C" void temperature_CCanCcWingle_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x1f) {
        if (v1) {
            if (v1 <= 0xf) {
                temperatureFormat(dest, mutableText("%d℃"), v1 + 0x11);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("LO");
        }
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x158ec8 CCanTeanaOld::Temp2Str
extern "C" void temperature_CCanTeanaOld_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if ((uint32_t)(v1 - 1U) <= 0x1c) {
        v2 = (double)(int64_t)v1 * 0.5 + 17.5;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return;
    }
    temperatureCopy(dest, mutableText("--"));
    return;
}
// 0x159a2c CCanJACRefineWc::Temp2Str
extern "C" void temperature_CCanJACRefineWc_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0xfe) {
        if (v1 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x15a7f4 CCanToyotaSpy::Temp2Str
extern "C" unsigned int temperature_CCanToyotaSpy_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 <= 0x11) {
                v3 = (double)(int64_t)(v2 + -1) * 0.5 + 18.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x15b86c CCanChrOthXbs::Temp2Str
extern "C" void temperature_CCanChrOthXbs_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (param2) {
        if (low != 0x7f) {
            if (low != 0xff) {
                if (low) {
                    temperatureFormat(dest, mutableText("%d℉"), low);
                    return;
                }
                text = mutableText("LO");
            } else {
                text = mutableText("--");
            }
        } else {
            text = mutableText("HI");
        }
    } else if (low != 0x7f) {
        if (low != 0xff) {
            if (low) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)low * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)low * 0.5) >> 0x20));
                return;
            }
            text = mutableText("LO");
        } else {
            text = mutableText("--");
        }
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x15c30c CCanLexusIs250::Temp2Str
extern "C" void temperature_CCanLexusIs250_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (v1) {
        if (v1 != 0x1f) {
            high = v1 - 1;
            if (high < 0x24) {
                if (0x1c <= high) {
                    if (4 < v1 - 0x20)
                        return;
                    v2 = 14.0;
                } else {
                    if (param2) {
                        temperatureFormat(dest, mutableText("%d℉"), v1 + 0x3b);
                        return;
                    }
                    v2 = 15.5;
                }
                v2 = v2 + (double)(int64_t)(int32_t)v1 * 0.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x15cf8c CCanAccord8::Temp2Str
extern "C" void temperature_CCanAccord8_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 1) {
        if (low != 0xff) {
            if (low) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return;
            }
            text = mutableText(" ");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x15d6d0 CCanRenaul::Temp2Str
extern "C" void temperature_CCanRenaul_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)v2 * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x15e040 CCanCadillacWithCD::Temp2Str
extern "C" void temperature_CCanCadillacWithCD_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            if ((uint32_t)(v1 - 0x20U) < 0x21) {
                v2 = (double)(int64_t)(v1 - 0x20U) * 0.5 + 16.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x15edf4 CCanVenuciaD60::Temp2Str
extern "C" void temperature_CCanVenuciaD60_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 1) {
        if (low != 0xf) {
            if (low && low <= 0xf) {
                temperatureFormat(dest, mutableText("COOL %d"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x15fff8 CCanGolfBaseXp::Temp2Str
extern "C" unsigned int temperature_CCanGolfBaseXp_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1,
                                                            [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!v1) {
        temperatureCopy(dest, mutableText("LO"));
        return 0;
    }
    if (v1 == 0x1f) {
        temperatureCopy(dest, mutableText("HI"));
        return 0;
    }
    high = v1 - 1;
    if (param2) {
        if (high <= 0x1b) {
            temperatureFormat(dest, mutableText("%d℉"), v1 + 0x3b);
            return 1;
        }
        temperatureCopy(dest, mutableText("--"));
        return 1;
    }
    if (high <= 0x1b) {
        v2 = (double)(int64_t)v1 * 0.5 + 15.5;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return 1;
    }
    temperatureCopy(dest, mutableText("--"));
    return 1;
}
// 0x16130c CCanGeelyGC7::Temp2Str
extern "C" unsigned int temperature_CCanGeelyGC7_Temp2Str([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    low = ((uint8_t*)self)[0xf20];
    if ((low != 0xfe) && (((uint8_t*)self)[0xf21] <= 9)) {
        if (low) {
            if (low != 0xff) {
                temperatureFormat(&((char*)self)[0x1fc], mutableText("%d.%d"), low,
                                  ((uint8_t*)self)[0xf21]);
                temperatureCopy(&((char*)self)[0x204], &((char*)self)[0x1fc]);
                return 0;
            }
            v1 = mutableText("High");
        } else {
            v1 = mutableText("Low");
        }
    } else {
        v1 = mutableText("--");
    }
    temperatureCopy(&((char*)self)[0x1fc], v1);
    temperatureCopy(&((char*)self)[0x204], &((char*)self)[0x1fc]);
    return 0;
}
// 0x16185c CCanMZD6_Xbs::Temp2Str
extern "C" void temperature_CCanMZD6_Xbs_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            if ((uint32_t)(v1 - 0x1fU) <= 0x20) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x161e3c CCanSailDtT60Rzc::Temp2Str
extern "C" void temperature_CCanSailDtT60Rzc_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x12) {
            if (v1 <= 0x13) {
                temperatureFormat(dest, mutableText("%d℃"), v1 + 0xf);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x162a58 CCanPSARzc::Temp2Str
extern "C" void temperature_CCanPSARzc_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!low) {
        v1 = mutableText("LO");
        temperatureCopy(dest, v1);
        return;
    }
    if (low == 0xff) {
        v1 = mutableText("HI");
        temperatureCopy(dest, v1);
        return;
    }
    if (!((int32_t*)self)[0x84]) {
        high = dependency_GetYw7() << 0x1c;
        if (high)
            low -= 2;
        temperatureFormat(dest, mutableText("%d℉"), low);
        return;
    }
    v2 = (double)(int64_t)low;
    if (dependency_GetYw7() & 0xf) {
        if (!dependency_GetYw3()) {
            v2 = v2 * 0.5 - 2.0;
            v1 = mutableText("%.1f℃");
            temperatureFormat(dest, v1, doubleLow(v2), (uint32_t)(doubleBits(v2) >> 0x20));
            return;
        }
        v2 = v2 * 0.5 - 2.0;
    } else {
        if (!dependency_GetYw3()) {
            v2 = v2 * 0.5;
            v1 = mutableText("%.1f℃");
            temperatureFormat(dest, v1, doubleLow(v2), (uint32_t)(doubleBits(v2) >> 0x20));
            return;
        }
        v2 = v2 * 0.5;
    }
    v1 = mutableText("%.1f℉");
    v2 = v2 * 1.8 + 32.0;
    temperatureFormat(dest, v1, doubleLow(v2), (uint32_t)(doubleBits(v2) >> 0x20));
    return;
}
// 0x164de0 CCanToyotaRzc::Temp2Str
extern "C" unsigned int temperature_CCanToyotaRzc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1,
                                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] double v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (param2) {
        if (low) {
            if (low != 0xff) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return 0;
            }
            v1 = mutableText("HI");
        } else {
            v1 = mutableText("LO");
        }
    } else if (low) {
        if (low != 0x1f) {
            if (0x1d <= low - 1) {
                if (4 <= low - 0x20) {
                    if (1 < low - 0x24) {
                        v1 = mutableText("--");
                        temperatureCopy(dest, v1);
                        return 0;
                    }
                    v2 = (double)(int64_t)(int32_t)(low - 0x24);
                    v3 = 15.0;
                } else {
                    v2 = (double)(int64_t)(int32_t)(low - 0x20);
                    v3 = 16.0;
                }
            } else {
                v2 = (double)(int64_t)(int32_t)(low - 1);
                v3 = 18.0;
            }
            v3 = v3 + v2 * 0.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                              (uint32_t)(doubleBits(v3) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x166130 CCanTouaregWc::Temp2Str
extern "C" void temperature_CCanTouaregWc_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0xfe) {
        if (v1 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1669f0 CCanQorosDj::Temp2Str
extern "C" unsigned int temperature_CCanQorosDj_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x1e) {
            if ((uint32_t)(v2 - 1U) < 0x15) {
                v3 = (double)(int64_t)(v2 - 1U) * 0.5 + 17.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x167590 CCanQorosBnr::Temp2Str
extern "C" unsigned int temperature_CCanQorosBnr_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x1e) {
            if ((uint32_t)(v2 - 1U) < 0x15) {
                v3 = (double)(int64_t)(v2 - 1U) * 0.5 + 17.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x168468 CCanRenaulKoleos::Temp2Str
extern "C" void temperature_CCanRenaulKoleos_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] double v4;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v3 = ((int32_t*)self)[0x77];
    } else {
        v3 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v3) {
        if (v3 != 0xff) {
            if (param2 != 1) {
                if (dependency_GetYw3()) {
                    v1 = mutableText("%.1f℉");
                    v4 = (double)(int64_t)v3 * 0.5 * 1.8 + 32.0;
                } else {
                    v4 = (double)(int64_t)v3 * 0.5;
                    v1 = mutableText("%.1f℃");
                }
                temperatureFormat(dest, v1, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
                return;
            }
            high = v3 == 0x26;
            if (v3 == 0x28)
                high = 1;
            if ((high) || (v3 == 0x2a)) {
                v3 = 0x2a - v3;
                v2 = mutableText("COOL %d");
            } else {
                high = v3 == 0x2c;
                if (v3 == 0x2e)
                    high = 1;
                if ((!high) && (v3 != 0x30)) {
                    v2 = mutableText("--");
                    temperatureCopy(dest, v2);
                    return;
                }
                v3 -= 0x2c;
                v2 = mutableText("HOT %d");
            }
            temperatureFormat(dest, v2, v3 / 2 + 1);
            return;
        }
        v2 = mutableText("HI");
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return;
}
// 0x168c6c CCanHanT_OD::Temp2Str
extern "C" void temperature_CCanHanT_OD_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1,
                                                 [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (param2) {
        if (v1 != 1) {
            if (v1 != 0xf) {
                if (v1 <= 0xf) {
                    temperatureFormat(dest, mutableText("Level%d"), v1);
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
    } else if (v1 != 0x24) {
        if (v1 != 0x40) {
            if (v1 - 0x24 < 0x1d) {
                temperatureFormat(
                    dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)(int32_t)v1 * 0.5),
                    (uint32_t)(doubleBits((double)(int64_t)(int32_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1697f8 CCanBenzHz::Temp2Str
extern "C" void temperature_CCanBenzHz_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            if (v1 <= 0x40) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x16aec0 CCanMondeoChiaxWc::Temp2Str
extern "C" void temperature_CCanMondeoChiaxWc_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 1) {
        if (v1 != 0xff) {
            if (v1) {
                v2 = (double)(int64_t)v1 * 0.5 - 40.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText(" ");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x16c5dc CCanHyundaiXbs::Temp2Str
extern "C" unsigned int temperature_CCanHyundaiXbs_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 0x40) {
        if (v2 != 0x7f) {
            if (v2 != 0x22) {
                if ((uint32_t)(v2 - 0x22U) < 0x1f) {
                    if (((int32_t*)self)[0x84]) {
                        temperatureFormat(
                            dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                            (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                        return 0;
                    }
                    temperatureFormat(dest, mutableText("%d℉"), v2 + 0x1c);
                    return 0;
                }
                v1 = mutableText("--");
            } else {
                v1 = mutableText("LO");
            }
        } else {
            v1 = mutableText("--");
        }
    } else {
        v1 = mutableText("HI");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x16d2c8 CCanGolfWc::Temp2Str
extern "C" unsigned int temperature_CCanGolfWc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1,
                                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if (param2) {
                v3 = (double)(int64_t)v2 * 0.5;
                temperatureFormat(dest, mutableText("%.1f℉"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return 1;
            }
            v3 = (double)(int64_t)v2 * 0.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                              (uint32_t)(doubleBits(v3) >> 0x20));
            return 1;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x16f2fc CCanVwWc::Temp2Str
extern "C" unsigned int temperature_CCanVwWc_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 1) {
        if (low != 0xff) {
            if (param2) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)low + 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)low + 0.5) >> 0x20));
                return 1;
            }
            temperatureFormat(dest, mutableText("%d℃"), low);
            return 1;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x170158 CCanToyotaWc::Temp2Str
extern "C" unsigned int temperature_CCanToyotaWc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 1) {
        if (v2 != 0xff) {
            if (v2) {
                v3 = (double)(int64_t)v2 * 0.5 - 40.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1712bc CCanSciRzc::Temp2Str
extern "C" unsigned int temperature_CCanSciRzc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1,
                                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 0xfe) {
        if (low != 0xff) {
            if (low) {
                temperatureFormat(dest, mutableText("%d.%d℃"), low, param2);
                return 0;
            }
            v1 = mutableText("LO");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText(" ");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x172828 CCanFordRzc::Temp2Str
extern "C" void temperature_CCanFordRzc_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((uint32_t*)self)[0x77];
    } else {
        v2 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x7f) {
            if (v2 - 0x1f < 0x1d) {
                if (((int32_t*)self)[0x84]) {
                    v3 = 0.5;
                    v1 = mutableText("%.1f℃");
                    v4 = 15.5;
                    v2 -= 0x1f;
                } else {
                    v3 = 0.9;
                    v1 = mutableText("%.1f℉");
                    v4 = 32.0;
                }
                v4 = v4 + (double)(int64_t)(int32_t)v2 * v3;
                temperatureFormat(dest, v1, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1740f0 CCanLandWindRzc::Temp2Str
extern "C" void temperature_CCanLandWindRzc_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 1) {
        if (v1 != 0x1f) {
            if ((uint32_t)(v1 - 1U) < 0x1f) {
                v2 = (double)(float)((double)(int64_t)v1 * 0.5 + 17.0);
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x174ed0 CCanPsaWc::Temp2Str
extern "C" unsigned int temperature_CCanPsaWc_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if (v2) {
                if ((uint32_t)(v2 - 0x28U) <= 0xc) {
                    v3 = (double)(int64_t)v2 * 0.5;
                    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                      (uint32_t)(doubleBits(v3) >> 0x20));
                    return 0;
                }
                temperatureFormat(dest, mutableText("%d℃"),
                                  (uint32_t)(int64_t)((double)(int64_t)v2 * 0.5));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x176ac0 CCanNissanWc::Temp2Str
extern "C" unsigned int temperature_CCanNissanWc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] double v4;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v3 = ((int32_t*)self)[0x90];
        } else {
            dest = &((char*)self)[0x204];
            v3 = ((int32_t*)self)[0x78];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v3 = ((int32_t*)self)[0x77];
    }
    if (v3 != 0xfe) {
        if (v3 != 0xff) {
            if (v3) {
                if (dependency_GetYw3()) {
                    v1 = mutableText("%.1f℉");
                    v4 = (double)(int64_t)v3 * 0.5 * 1.8 + 32.0;
                } else {
                    v4 = (double)(int64_t)v3 * 0.5;
                    v1 = mutableText("%.1f℃");
                }
                temperatureFormat(dest, v1, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
                return 0;
            }
            v2 = mutableText(" ");
        } else {
            v2 = mutableText("HI");
        }
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return 0;
}
// 0x1780fc CCanJACRefineOd::Temp2Str
extern "C" void temperature_CCanJACRefineOd_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            if (v1 <= 0x1e) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x178ffc CCanGmWc::Temp2Str
extern "C" unsigned int temperature_CCanGmWc_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x17a9f0 CCanHyundaiWc::Temp2Str
extern "C" unsigned int temperature_CCanHyundaiWc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] double v4;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v3 = ((int32_t*)self)[0x90];
        } else {
            dest = &((char*)self)[0x204];
            v3 = ((int32_t*)self)[0x78];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v3 = ((int32_t*)self)[0x77];
    }
    if (v3 != 0xfe) {
        if (v3 != 0xff) {
            if (v3) {
                if (dependency_GetYw3()) {
                    v1 = mutableText("%.1f℉");
                    v4 = (double)(int64_t)v3 * 0.5 * 1.8 + 32.0;
                } else {
                    v4 = (double)(int64_t)v3 * 0.5;
                    v1 = mutableText("%.1f℃");
                }
                temperatureFormat(dest, v1, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
                return 0;
            }
            v2 = mutableText(" ");
        } else {
            v2 = mutableText("HI");
        }
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return 0;
}
// 0x17bc3c CCanDffgS560::Temp2Str
extern "C" void temperature_CCanDffgS560_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (0x11 <= low) {
        temperatureCopy(dest, mutableText("--"));
        return;
    }
    temperatureFormat(dest, mutableText("Lev %d"), low);
    return;
}
// 0x17c910 CCanHondaWc::Temp2Str
extern "C" unsigned int temperature_CCanHondaWc_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if ((uint32_t)(v2 - 0x26U) <= 0x18) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x17dee4 CCanFordWc::Temp2Str
extern "C" unsigned int temperature_CCanFordWc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            v1 = (0x78 <= v2) ? mutableText("%.1f℉") : mutableText("%.1f℃");
            temperatureFormat(dest, v1, doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x17f8e0 CCanBJ20Wc::Temp2Str
extern "C" unsigned int temperature_CCanBJ20Wc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x17fe68 CCanDFWc::Temp2Str
extern "C" unsigned int temperature_CCanDFWc_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x180728 CCanChanACs75Wc::Temp2Str
extern "C" unsigned int temperature_CCanChanACs75Wc_Temp2Str([[maybe_unused]] void* self,
                                                             [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            low = ((uint32_t*)self)[0x90];
        } else {
            dest = &((char*)self)[0x204];
            low = ((uint32_t*)self)[0x78];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    }
    if ((dependency_CCan_GetCanSubType(self)) && (dependency_CCan_GetCanSubType(self) != 2)) {
        if (low != 0xfe) {
            if (low != 0xff) {
                temperatureFormat(
                    dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)(int32_t)low * 0.5),
                    (uint32_t)(doubleBits((double)(int64_t)(int32_t)low * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("HI");
        } else {
            v1 = mutableText("LO");
        }
    } else if (low != 1) {
        if (low != 0x10) {
            if (low - 2 <= 0xd) {
                temperatureFormat(dest, mutableText("Lev %d"), low);
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x180f58 CCanTrumpchiWc::Temp2Str
extern "C" unsigned int temperature_CCanTrumpchiWc_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x181978 CCanChryslerWc::Temp2Str
extern "C" unsigned int temperature_CCanChryslerWc_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] double v4;

    if (param1) {
        if (param1 != 2) {
            dest = &((char*)self)[0x204];
            v3 = ((int32_t*)self)[0x78];
        } else {
            dest = &((char*)self)[0x244];
            v3 = ((int32_t*)self)[0x90];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v3 = ((int32_t*)self)[0x77];
    }
    if (v3 != 0xfe) {
        if (v3 != 0xff) {
            if (((int32_t*)self)[0x438] != 2) {
                v4 = (double)(int64_t)v3 * 0.5;
                v1 = mutableText("%.1f℃");
            } else {
                v1 = mutableText("%.1f℉");
                v4 = (double)(int64_t)v3 * 0.5 * 1.8 + 32.0;
            }
            temperatureFormat(dest, v1, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
            return 0;
        }
        v2 = mutableText("HI");
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return 0;
}
// 0x182ba0 CCanBmwX1Wc::Temp2Str
extern "C" unsigned int temperature_CCanBmwX1Wc_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 1) {
        if (v2 != 0xff) {
            if (v2) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18392c CCanMzdWc::Temp2Str
extern "C" unsigned int temperature_CCanMzdWc_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if (v2) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1841b0 CCanBenzWc::Temp2Str
extern "C" unsigned int temperature_CCanBenzWc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 2) {
            dest = &((char*)self)[0x204];
            v2 = ((int32_t*)self)[0x78];
        } else {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x184e94 CCanVenuciaWc::Temp2Str
extern "C" unsigned int temperature_CCanVenuciaWc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x185988 CCanCrownWc::Temp2Str
extern "C" unsigned int temperature_CCanCrownWc_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 1) {
        if (v2 != 0xff) {
            if (v2) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x187610 CCanCcH6Wc::Temp2Str
extern "C" unsigned int temperature_CCanCcH6Wc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x188720 CCanChryslerCompassWc::Temp2Str
extern "C" unsigned int temperature_CCanChryslerCompassWc_Temp2Str([[maybe_unused]] void* self,
                                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] double v4;

    if (param1) {
        v3 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v3 = ((int32_t*)self)[0x77];
    }
    if (v3 != 0xfe) {
        if (v3 != 0xff) {
            if (((int32_t*)self)[0x3cb] != 2) {
                v4 = (double)(int64_t)v3 * 0.5;
                v1 = mutableText("%.1f℃");
            } else {
                v1 = mutableText("%.1f℉");
                v4 = (double)(int64_t)v3 * 0.5 * 1.8 + 32.0;
            }
            temperatureFormat(dest, v1, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
            return 0;
        }
        v2 = mutableText("HI");
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return 0;
}
// 0x1892a8 CCanCcH2Wc::Temp2Str
extern "C" unsigned int temperature_CCanCcH2Wc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    }
    if (low) {
        if (low != 0xff) {
            if (7 <= low - 1)
                v1 = mutableText("%d℃");
            else {
                v1 = mutableText("Lev %d");
            }
            temperatureFormat(dest, v1, low);
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18a6ac CCanSailRwMgWc::Temp2Str
extern "C" unsigned int temperature_CCanSailRwMgWc_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18abb4 CCanB50OldWc::Temp2Str
extern "C" unsigned int temperature_CCanB50OldWc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 1) {
        if (low != 0xff) {
            if (low - 0x12 <= 8) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return 1;
            }
            temperatureCopy(dest, mutableText(" "));
            return 1;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18af0c CCanBydWc::Temp2Str
extern "C" unsigned int temperature_CCanBydWc_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18ba7c CCanCheryWc::Temp2Str
extern "C" unsigned int temperature_CCanCheryWc_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18c82c CCanBaoJunWc::Temp2Str
extern "C" unsigned int temperature_CCanBaoJunWc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            low = ((uint32_t*)self)[0x90];
        } else {
            low = ((uint32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    }
    if (8 <= low - 1) {
        temperatureCopy(dest, mutableText("--"));
        return 0;
    }
    temperatureFormat(dest, mutableText("Lev %d"), low);
    return 0;
}
// 0x18d164 CCanTeanaOldWc::Temp2Str
extern "C" unsigned int temperature_CCanTeanaOldWc_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18d5e8 CCanCcH1Wc::Temp2Str
extern "C" unsigned int temperature_CCanCcH1Wc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18d938 CCanGeelyVisionWc::Temp2Str
extern "C" unsigned int temperature_CCanGeelyVisionWc_Temp2Str([[maybe_unused]] void* self,
                                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18db8c CCanB502013Wc::Temp2Str
extern "C" unsigned int temperature_CCanB502013Wc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((uint32_t*)self)[0x77];
    } else {
        v2 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 1) {
        if (v2 != 0xff) {
            v3 = (double)(int64_t)(int32_t)(v2 & 0x7f) +
                 (double)(int64_t)(int32_t)((v2 & 0xff) >> 7) * 0.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                              (uint32_t)(doubleBits(v3) >> 0x20));
            return 1;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18df50 CCanX802013Wc::Temp2Str
extern "C" unsigned int temperature_CCanX802013Wc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((uint32_t*)self)[0x77];
    } else {
        v2 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 1) {
        if (v2 != 0xff) {
            v3 = (double)(int64_t)(int32_t)(v2 & 0x7f) +
                 (double)(int64_t)(int32_t)((v2 & 0xff) >> 7) * 0.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                              (uint32_t)(doubleBits(v3) >> 0x20));
            return 1;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18e858 CCanB502016Wc::Temp2Str
extern "C" unsigned int temperature_CCanB502016Wc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    }
    if (low != 1) {
        if (low != 0x11) {
            if (low - 2 <= 0xe) {
                temperatureFormat(dest, mutableText("Lev %d"), low);
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18edf8 CCanX802017Wc::Temp2Str
extern "C" unsigned int temperature_CCanX802017Wc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18f308 CCanZtDmX5Wc::Temp2Str
extern "C" unsigned int temperature_CCanZtDmX5Wc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18f78c CCanHmV70Wc::Temp2Str
extern "C" unsigned int temperature_CCanHmV70Wc_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x18fab4 CCanHmFmlWc::Temp2Str
extern "C" unsigned int temperature_CCanHmFmlWc_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x190110 CCanFordMondeo2013Wc::Temp2Str
extern "C" unsigned int temperature_CCanFordMondeo2013Wc_Temp2Str([[maybe_unused]] void* self,
                                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            dest = &((char*)self)[0x204];
            v2 = ((int32_t*)self)[0x78];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (dependency_CCan_GetCanSubType(self)) {
        if (v2 != 0xfe) {
            if (v2 != 0xff) {
                v3 = (double)(int64_t)v2;
                v1 = (((int32_t*)self)[0x3d0]) ? mutableText("%.1f℉") : mutableText("%.1f℃");
                temperatureFormat(dest, v1, doubleLow(v3 * 0.5),
                                  (uint32_t)(doubleBits(v3 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("HI");
        } else {
            v1 = mutableText("LO");
        }
    } else if (v2 != 0xfe) {
        if (v2 != 0xff) {
            v1 = (((int32_t*)self)[0x3d0]) ? mutableText("%.1f℉") : mutableText("%.1f℃");
            v3 = (double)(int64_t)(0x5a - v2);
            temperatureFormat(dest, v1, doubleLow(v3 * 0.5),
                              (uint32_t)(doubleBits(v3 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("LO");
    } else {
        v1 = mutableText("HI");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x190b18 CCanHmM3S7Wc::Temp2Str
extern "C" unsigned int temperature_CCanHmM3S7Wc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1,
                                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 0xfe) {
        if (low != 0xff) {
            if (low) {
                temperatureFormat(dest, mutableText("%d.%d℃"), low, param2);
                return 0;
            }
            v1 = mutableText("LO");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText(" ");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x191168 CCanHondaAccord9Wc::Temp2Str
extern "C" unsigned int temperature_CCanHondaAccord9Wc_Temp2Str([[maybe_unused]] void* self,
                                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            low = ((uint32_t*)self)[0x90];
        } else {
            low = ((uint32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    }
    if (low != 0xfe) {
        if (low != 0xff) {
            temperatureFormat(dest, mutableText("%d℃"), low);
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x191780 CCanBaicHsS6Wc::Temp2Str
extern "C" unsigned int temperature_CCanBaicHsS6Wc_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x192624 CCanProscheOd::Temp2Str
extern "C" unsigned int temperature_CCanProscheOd_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1,
                                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!v1) {
        temperatureCopy(dest, mutableText("LO"));
        return 0;
    }
    if (v1 == 0x1f) {
        temperatureCopy(dest, mutableText("HI"));
        return 0;
    }
    high = v1 - 1;
    if (param2) {
        if (high <= 0x1b) {
            temperatureFormat(dest, mutableText("%d℉"), v1 + 0x3b);
            return 1;
        }
        temperatureCopy(dest, mutableText("--"));
        return 1;
    }
    if (high <= 0x1b) {
        v2 = (double)(int64_t)v1 * 0.5 + 15.5;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return 1;
    }
    temperatureCopy(dest, mutableText("--"));
    return 1;
}
// 0x193130 CCanNissanRzc::Temp2Str
extern "C" void temperature_CCanNissanRzc_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (((int32_t*)self)[0x84]) {
            if (0xf <= (uint32_t)(v1 - 1U)) {
                if (0xe < (uint32_t)(v1 - 0x31U)) {
                    v2 = ((double)(int64_t)v1 - 16.0) * 0.5 + 16.0;
                    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                      (uint32_t)(doubleBits(v2) >> 0x20));
                    return;
                }
                text = mutableText("HI");
            } else {
                text = mutableText("LO");
            }
        } else if (v1 != 1) {
            if (v1 != 0xff) {
                temperatureFormat(dest, mutableText("%d℉"), v1 + 0x2c);
                return;
            }
            text = mutableText("HI");
        } else {
            text = mutableText("LO");
        }
    } else {
        text = mutableText(" ");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x194710 CCanBydS6Sr::Temp2Str
extern "C" void temperature_CCanBydS6Sr_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1,
                                                 [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 1) {
        if (v1 != 0x3f) {
            if (v1) {
                v2 = (double)(int64_t)v1 + (double)(int64_t)param2 * 0.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("    ");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x194d00 CCanHondaAccord7Cyt::Temp2Str
extern "C" void temperature_CCanHondaAccord7Cyt_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 0x10) {
        if (9 < v2) {
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)v2 * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("--");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1951bc CCanBYDS6::Temp2Str
extern "C" unsigned int temperature_CCanBYDS6_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 0xfe) {
        if (low != 0xff) {
            if (low) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return 0;
            }
            v1 = mutableText("Low");
        } else {
            v1 = mutableText("High");
        }
    } else {
        v1 = mutableText("--");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x195520 CCanSciDst::Temp2Str
extern "C" void temperature_CCanSciDst_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x1f) {
        if (v1) {
            if (v1 <= 0x11) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("LO");
        }
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x195aac CCanSciLz::Temp2Str
extern "C" unsigned int temperature_CCanSciLz_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1,
                                                       [[maybe_unused]] unsigned char param2,
                                                       [[maybe_unused]] unsigned char param3) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (param3)
        v1 = mutableText("--");
    else if (low != 0xfe) {
        if (low != 0xff) {
            if (low) {
                temperatureFormat(dest, mutableText("%d.%d℃"), low, param2);
                return 0;
            }
            v1 = mutableText("LO");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText(" ");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1965c8 CCanLexusLz::Temp2Str
extern "C" void temperature_CCanLexusLz_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1,
                                                 [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (v1) {
        if (v1 != 0x1f) {
            if (v1 - 1 <= 0x1c) {
                if ((param2) || (dependency_GetYw3())) {
                    v4 = 63.5;
                    v3 = 0.9;
                    v2 = mutableText("%.1f℉");
                } else {
                    v3 = 0.5;
                    v4 = 17.5;
                    v2 = mutableText("%.1f℃");
                }
                v4 = v4 + (double)(int64_t)(int32_t)v1 * v3;
                temperatureFormat(dest, v2, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
                return;
            }
            v2 = mutableText("--");
        } else {
            v2 = mutableText("HI");
        }
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return;
}
// 0x197100 CCanLexus_ZMYT::Temp2Str
extern "C" void temperature_CCanLexus_ZMYT_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)v2 * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x197848 CCanObdBnr::Temp2Str
extern "C" void temperature_CCanObdBnr_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] double v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 0x1f) {
        if (low) {
            if (((int32_t*)self)[0x83]) {
                if (low <= 0x11) {
                    v1 = (double)(int64_t)low * 0.5 + 17.5;
                    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v1),
                                      (uint32_t)(doubleBits(v1) >> 0x20));
                    return;
                }
                text = mutableText("--");
            } else {
                if (low <= 0x1f) {
                    temperatureFormat(dest, mutableText("Lev %d"), low);
                    return;
                }
                text = mutableText("--");
            }
        } else {
            text = mutableText("LO");
        }
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1992e8 CCanGM_Rzc::Temp2Str
extern "C" unsigned int temperature_CCanGM_Rzc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    dest = &((char*)self)[0x1fc];
    if (param1) {
    label_1992fc:
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
        if (v2 == 0xff)
            goto label_1992fc;
    }
    if (v2 == 0x1f) {
        v1 = (dependency_GetYw3()) ? mutableText("61.7℉") : mutableText("16.5℃");
        temperatureCopy(dest, v1);
        return 0;
    }
    if (0x20 <= v2) {
        if (v2 == 0x21) {
            v1 = (dependency_GetYw3()) ? mutableText("59.9℉") : mutableText("15.5℃");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v2 < 0x21) {
            v1 = (dependency_GetYw3()) ? mutableText("59.0℉") : mutableText("15.0℃");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v2 == 0x22) {
            v1 = (dependency_GetYw3()) ? mutableText("87.8℉") : mutableText("31.0℃");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v2 == 0xff) {
            v1 = mutableText("--");
            temperatureCopy(dest, v1);
            return 0;
        }
    } else {
        if (v2 == 0x1d) {
            v1 = (dependency_GetYw3()) ? mutableText("60.8℉") : mutableText("16.0℃");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (0x1d < v2) {
            v1 = mutableText("HI");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (!v2) {
            v1 = mutableText("LO");
            temperatureCopy(dest, v1);
            return 0;
        }
    }
    if ((uint32_t)(v2 - 1U) < 0x1c) {
        v4 = 0.5;
        v3 = (double)(int64_t)(v2 - 1U);
        v5 = 17.0;
        if (dependency_GetYw3()) {
            v5 = 32.0;
            v1 = mutableText("%.1f℉");
            v3 = v3 * 0.5 + 17.0;
            v4 = 1.8;
        } else {
            v1 = mutableText("%.1f℃");
        }
        v5 = v5 + v3 * v4;
        temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
        return 0;
    }
    v1 = mutableText("--");
    temperatureCopy(dest, v1);
    return 0;
}
// 0x19a4bc CCanHanTang_ElectCar::Temp2Str
extern "C" void temperature_CCanHanTang_ElectCar_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x2e) {
        if (v1 != 0x12) {
            if ((uint32_t)(v1 - 0x13U) <= 0x1a) {
                v2 = (double)(int64_t)(v1 + -0x12) * 0.5 + 18.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("LO");
        }
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x19a9d0 CCanBencRzc::Temp2Str
extern "C" void temperature_CCanBencRzc_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1 != 1) {
        if (param1 != 2) {
            dest = &((char*)self)[0x204];
            v1 = ((int32_t*)self)[0x78];
        } else {
            dest = &((char*)self)[0x244];
            v1 = ((int32_t*)self)[0x90];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    }
    if (v1) {
        if (v1 != 0xfe) {
            if ((uint32_t)(v1 - 0x1eU) < 0x23) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x19bca4 CCanChanAWc::Temp2Str
extern "C" unsigned int temperature_CCanChanAWc_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            low = ((uint32_t*)self)[0x90];
        } else {
            low = ((uint32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    }
    if (low != 1) {
        if (low != 0x10) {
            if (low - 2 <= 0xd) {
                temperatureFormat(dest, mutableText("Lev %d"), low);
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x19c2d8 CCanDffg_Od::Temp2Str
extern "C" void temperature_CCanDffg_Od_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 0x11) {
        if (low != 0x20) {
            if (low <= 0x20) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x19cff8 CCanRenaultWc::Temp2Str
extern "C" unsigned int temperature_CCanRenaultWc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if (v2) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x19d8e4 CCanLuxgen_Od::Temp2Str
extern "C" void temperature_CCanLuxgen_Od_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            if (v1 <= 0x1e) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x19e15c CCanVenuciaM50fWc::Temp2Str
extern "C" unsigned int temperature_CCanVenuciaM50fWc_Temp2Str([[maybe_unused]] void* self,
                                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x19e79c CCanChanACx70Wc::Temp2Str
extern "C" unsigned int temperature_CCanChanACx70Wc_Temp2Str([[maybe_unused]] void* self,
                                                             [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            low = ((uint32_t*)self)[0x90];
        } else {
            low = ((uint32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    }
    if (low != 1) {
        if (low != 0x10) {
            if (low - 2 <= 0xd) {
                temperatureFormat(dest, mutableText("Lev %d"), low);
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x19f62c CCanSenovaOd::Temp2Str
extern "C" void temperature_CCanSenovaOd_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if ((uint32_t)(v1 - 1U) <= 0x1b) {
                v2 = (double)(int64_t)v1 * 0.5 + 15.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x19f984 CCanX80Rzc::Temp2Str
extern "C" unsigned int temperature_CCanX80Rzc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1,
                                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            temperatureFormat(dest, mutableText("%d.%d℃"), low, param2);
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x19fd14 CCanZH_H530::Temp2Str
extern "C" void temperature_CCanZH_H530_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 1) {
        if (low != 0xe) {
            if (low && low <= 0xe) {
                temperatureFormat(dest, mutableText("Lev %d"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a0068 CCanBenzSmartOd::Temp2Str
extern "C" void temperature_CCanBenzSmartOd_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if (v1 <= 0x11) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a0440 CCanJiangling_Myx::Temp2Str
extern "C" void temperature_CCanJiangling_Myx_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (0 <= v1) {
        if (v1 <= 1) {
            text = mutableText("LO");
            temperatureCopy(dest, text);
            return;
        }
        if (v1 == 0xf) {
            text = mutableText("HI");
            temperatureCopy(dest, text);
            return;
        }
    }
    if (v1 <= 0xf) {
        if ((uint32_t)(v1 - 1U) <= 0xe) {
            temperatureFormat(dest, mutableText("%d℃"), v1 + 0x11);
            return;
        }
        return;
    }
    text = mutableText("--");
    temperatureCopy(dest, text);
    return;
}
// 0x1a07dc CCanTeanaOldDj::Temp2Str
extern "C" void temperature_CCanTeanaOldDj_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0xfe) {
        if (v1 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a1060 CCanVolvoXfy::Temp2Str
extern "C" void temperature_CCanVolvoXfy_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x10) {
        if (v1 != 0x50) {
            if (((uint32_t*)self)[0x84]) {
                temperatureFormat(dest, mutableText("%d℉"), v1 + 0x1c);
                return;
            }
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a14bc CCanCcHfDj::Temp2Str
extern "C" void temperature_CCanCcHfDj_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x20) {
        if (v1) {
            v2 = (double)(int64_t)v1 * 0.5 + 16.0;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                              (uint32_t)(doubleBits(v2) >> 0x20));
            return;
        }
        text = mutableText("LO");
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a22f8 CCanBYDS6S7::Temp2Str
extern "C" unsigned int temperature_CCanBYDS6S7_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        if (param1 != 1) {
            v2 = ((int32_t*)self)[0x90];
            dest = &((char*)self)[0x244];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        v2 = ((int32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    }
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 <= 0x1d) {
                v3 = (double)(int64_t)v2 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                                  (uint32_t)(doubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1a2800 CCan_SGMW_Wc::Temp2Str
extern "C" void temperature_CCan_SGMW_Wc_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;

    if (param1)
        dest = &((char*)self)[0x1fc];
    else {
        dest = &((char*)self)[0x204];
    }
    temperatureCopy(dest, mutableText("--"));
    return;
}
// 0x1a2f14 CCanZHWc::Temp2Str
extern "C" unsigned int temperature_CCanZHWc_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1a3a10 CCanNissanRich6Wc::Temp2Str
extern "C" unsigned int temperature_CCanNissanRich6Wc_Temp2Str([[maybe_unused]] void* self,
                                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if (v2) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1a4418 CCanGmCaptivaOd::Temp2Str
extern "C" void temperature_CCanGmCaptivaOd_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    dest = &((char*)self)[0x1fc];
    if (param1) {
    label_1a442c:
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
        if (v1 == 0xff)
            goto label_1a442c;
    }
    if (v1 == 0x1f) {
        text = mutableText("16.5℃");
        temperatureCopy(dest, text);
        return;
    }
    if (0x20 <= v1) {
        if (v1 == 0x21) {
            text = mutableText("15.5℃");
            temperatureCopy(dest, text);
            return;
        }
        if (v1 < 0x21) {
            text = mutableText("15.0℃");
            temperatureCopy(dest, text);
            return;
        }
        if (v1 == 0x22) {
            text = mutableText("31.0℃");
            temperatureCopy(dest, text);
            return;
        }
        if (v1 == 0xff) {
            text = mutableText("--");
            temperatureCopy(dest, text);
            return;
        }
    } else {
        if (v1 == 0x1d) {
            text = mutableText("16.0℃");
            temperatureCopy(dest, text);
            return;
        }
        if (0x1d < v1) {
            text = mutableText("HI");
            temperatureCopy(dest, text);
            return;
        }
        if (!v1) {
            text = mutableText("LO");
            temperatureCopy(dest, text);
            return;
        }
    }
    if ((uint32_t)(v1 - 1U) < 0x1c) {
        v2 = (double)(int64_t)(v1 - 1U) * 0.5 + 17.0;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return;
    }
    text = mutableText("--");
    temperatureCopy(dest, text);
    return;
}
// 0x1a4c9c CCanSitechDevCw::Temp2Str
extern "C" void temperature_CCanSitechDevCw_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x2f) {
            if ((uint32_t)(v1 - 1U) <= 0x20) {
                v2 = (double)(int64_t)(v1 - 1U) * 0.5 + 16.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a51e8 CCanBydM6Dj::Temp2Str
extern "C" void temperature_CCanBydM6Dj_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    switch (v1) {
    case 0:
        text = mutableText("LO");
        break;
    default:
        if ((uint32_t)(v1 - 1U) <= 0x1b) {
            v2 = (double)(int64_t)v1 * 0.5 + 16.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                              (uint32_t)(doubleBits(v2) >> 0x20));
            return;
        }
        text = mutableText("--");
        break;
    case 0x1e:
        text = mutableText("HI");
        break;
    case 0x22:
        text = mutableText("31℃");
        break;
    case 0x23:
        text = mutableText("31.5℃");
        break;
    case 0x24:
        text = mutableText("32℃");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a58c0 CCanFordMondeoXfy::Temp2Str
extern "C" void temperature_CCanFordMondeoXfy_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x10) {
        if (v1 != 0x50) {
            if ((uint32_t)(v1 - 0x20U) <= 0x20) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a65e4 CCanFordEdgeXfy::Temp2Str
extern "C" void temperature_CCanFordEdgeXfy_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x10) {
        if (v1 != 0x50) {
            if ((uint32_t)(v1 - 0x10U) < 0x41) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a6b40 CCanRenaulKoleosXfy::Temp2Str
extern "C" void temperature_CCanRenaulKoleosXfy_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x10) {
        if (v1 != 0x50) {
            if ((uint32_t)(v1 - 0x10U) < 0x41) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a7370 CCanLuxgenWc::Temp2Str
extern "C" unsigned int temperature_CCanLuxgenWc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v1 = ((int32_t*)self)[0x90];
        } else {
            v1 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    }
    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                      (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
    return 0;
}
// 0x1a788c CCanNissanXfy::Temp2Str
extern "C" void temperature_CCanNissanXfy_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x10) {
        if (v1 != 0x50) {
            if ((uint32_t)(v1 - 0x10U) < 0x41) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a8050 CCanMgZsWc::Temp2Str
extern "C" unsigned int temperature_CCanMgZsWc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 1) {
        if (v2 != 0xf) {
            temperatureFormat(dest, mutableText("%d℃"), v2 + 0x11);
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1a8948 CCanFlatRzc::Temp2Str
extern "C" void temperature_CCanFlatRzc_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if (v1 <= 0x11) {
                v2 = (double)(int64_t)(v1 + -1) * 0.5 + 18.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1a98f8 CCanChanACos1Wc::Temp2Str
extern "C" unsigned int temperature_CCanChanACos1Wc_Temp2Str([[maybe_unused]] void* self,
                                                             [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            low = ((uint32_t*)self)[0x90];
        } else {
            low = ((uint32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    }
    if (low != 0xfe) {
        if (low != 0xff) {
            if (low - 1 <= 0xf) {
                temperatureFormat(dest, mutableText("Lev %d"), low);
                return 0;
            }
            temperatureFormat(dest, mutableText("%.1f℃"),
                              doubleLow((double)(int64_t)(int32_t)low * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)(int32_t)low * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1aafa8 CCanVolvoXc60Lz::Temp2Str
extern "C" void temperature_CCanVolvoXc60Lz_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if (((uint32_t*)self)[0x84]) {
                temperatureFormat(dest, mutableText("%d℉"), v1 + 0x3b);
                return;
            }
            v2 = (double)(int64_t)v1 * 0.5 + 15.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                              (uint32_t)(doubleBits(v2) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1ab870 CCanDfJyX5Wc::Temp2Str
extern "C" unsigned int temperature_CCanDfJyX5Wc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1ac030 CCanBlsuOd::Temp2Str
extern "C" void temperature_CCanBlsuOd_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x1f) {
        if (v1) {
            if (((int32_t*)self)[0x84]) {
                v2 = (5 <= (uint32_t)(v1 - 0x20U)) ? 15.5 : 14.0;
                v2 = v2 + (double)(int64_t)v1 * 0.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            temperatureFormat(dest, mutableText("%d℉"), v1 + 0x3b);
            return;
        }
        text = mutableText("LO");
    } else {
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1adc94 CCanAccord8_Xbs::Temp2Str
extern "C" void temperature_CCanAccord8_Xbs_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 1) {
        if (v1 != 0xff) {
            if (v1) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText(" ");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1ae154 CCanOldFiestaWc::Temp2Str
extern "C" void temperature_CCanOldFiestaWc_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0xfe) {
        if (v1 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1aeb90 CCanFiatAllWc::Temp2Str
extern "C" unsigned int temperature_CCanFiatAllWc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1af808 CCanMitSubishiRzc::Temp2Str
extern "C" void temperature_CCanMitSubishiRzc_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1 != 1) {
        if (param1 != 2) {
            dest = &((char*)self)[0x204];
            v2 = ((int32_t*)self)[0x78];
        } else {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2) {
        if (v2 != 0xff) {
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)v2 * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1b0324 CCanToyotaDj::Temp2Str
extern "C" unsigned int temperature_CCanToyotaDj_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] double v4;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x1f) {
            v3 = v2 - 1;
            if (0x1d <= v3) {
                v3 = v2 - 0x20;
                if (3 < v3) {
                    v1 = mutableText("--");
                    temperatureCopy(dest, v1);
                    return 0;
                }
                v4 = 16.0;
            } else {
                v4 = 18.0;
            }
            v4 = v4 + (double)(int64_t)(int32_t)v3 * 0.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v4),
                              (uint32_t)(doubleBits(v4) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1b0a00 CCanFengshenAX7_Od::Temp2Str
extern "C" void temperature_CCanFengshenAX7_Od_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 1) {
        if (low != 10) {
            if (low && low <= 10) {
                temperatureFormat(dest, mutableText("Lev %d"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1b0f78 CCanBydRsw::Temp2Str
extern "C" unsigned int temperature_CCanBydRsw_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x7f) {
            if (v2 <= 0x7e) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1b1860 CCanChanAOd::Temp2Str
extern "C" void temperature_CCanChanAOd_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            if (v1 <= 0x1e) {
                v2 = (double)(int64_t)(v1 + -1) * 0.5 + 18.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1b1d54 CCanAccord_Bnr::Temp2Str
extern "C" void temperature_CCanAccord_Bnr_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1,
                                                    [[maybe_unused]] unsigned char param2,
                                                    [[maybe_unused]] unsigned char param3) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (param2) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return;
            }
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)low * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)low * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1b3ea8 CCanLandWind_OD::Temp2Str
extern "C" void temperature_CCanLandWind_OD_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (param2) {
        if (v1 != 1) {
            if (v1 != 0xf) {
                if (v1 <= 0xf) {
                    temperatureFormat(dest, mutableText("Level%d"), v1);
                    return;
                }
                text = mutableText("--");
            } else {
                text = mutableText("HI");
            }
        } else {
            text = mutableText("LO");
        }
    } else if (v1 != 0x24) {
        if (v1 != 0x40) {
            if (v1 - 0x24 < 0x1d) {
                temperatureFormat(
                    dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)(int32_t)v1 * 0.5),
                    (uint32_t)(doubleBits((double)(int64_t)(int32_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1b49d8 CCanLexusH_ZMYT::Temp2Str
extern "C" void temperature_CCanLexusH_ZMYT_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x80) {
            if ((uint32_t)(v2 - 0x18U) < 0x31) {
                if (dependency_GetYw3()) {
                    v1 = mutableText("%.1f℉");
                    v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
                } else {
                    v3 = (double)(int64_t)v2 * 0.5;
                    v1 = mutableText("%.1f℃");
                }
                temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1b58a0 CCanTaTaWc::Temp2Str
extern "C" unsigned int temperature_CCanTaTaWc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1b61f8 CCanMahindraWc::Temp2Str
extern "C" unsigned int temperature_CCanMahindraWc_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1b6794 CCan_Iveco_Rzc::Temp2Str
extern "C" void temperature_CCan_Iveco_Rzc_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (low - 0x10 < 0x10) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1b6de0 CCanSwmRzc::Temp2Str
extern "C" void temperature_CCanSwmRzc_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (dependency_CCan_GetCanSubType(self) != 2) {
        if (v1 != 1) {
            if (v1 != 0xff) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("HI");
        } else {
            text = mutableText("LO");
        }
    } else if (v1 != 0x24) {
        if (v1 != 0x32) {
            if ((uint32_t)(v1 - 0x24U) < 0xf) {
                temperatureFormat(dest, mutableText("%d℃"), v1 - 0x12);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1b821c CCanSubuarXp::Temp2Str
extern "C" void temperature_CCanSubuarXp_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (((int32_t*)self)[0x84]) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)low * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)low * 0.5) >> 0x20));
                return;
            }
            temperatureFormat(dest, mutableText("%d℉"), low);
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1b8ebc CCanKaWeiWc::Temp2Str
extern "C" unsigned int temperature_CCanKaWeiWc_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1b99b8 CCanHondaDARzc::Temp2Str
extern "C" void temperature_CCanHondaDARzc_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (param2) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return;
            }
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)low * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)low * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1baf80 CCanLandRoverZmyt::Temp2Str
extern "C" unsigned int temperature_CCanLandRoverZmyt_Temp2Str([[maybe_unused]] void* self,
                                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 2) {
            if (param1 != 3) {
                dest = &((char*)self)[0x204];
                v2 = ((int32_t*)self)[0x78];
            } else {
                dest = &((char*)self)[0x2a8];
                v2 = ((int32_t*)self)[0xa9];
            }
        } else {
            v2 = ((int32_t*)self)[0x90];
            dest = &((char*)self)[0x244];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0x1f) {
        if (v2 != 0x39) {
            if ((uint32_t)(v2 - 0x20U) <= 0x20) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1bbe88 CCanWeiChaiWc::Temp2Str
extern "C" unsigned int temperature_CCanWeiChaiWc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1bc4dc CCanFordDj::Temp2Str
extern "C" void temperature_CCanFordDj_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x7f) {
            if ((uint32_t)(v1 - 0x1fU) < 0x1d) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1bc9cc CCanB70_DJ::Temp2Str
extern "C" void temperature_CCanB70_DJ_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0xfe) {
        if (v1 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1bcd88 CCanTeanaOldXc::Temp2Str
extern "C" void temperature_CCanTeanaOldXc_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if ((uint32_t)(v1 - 1U) <= 0x1c) {
        v2 = (double)(int64_t)v1 * 0.5 + 17.5;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return;
    }
    temperatureCopy(dest, mutableText("--"));
    return;
}
// 0x1bd718 CCanAudiRzc::Temp2Str
extern "C" unsigned int temperature_CCanAudiRzc_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!v1) {
        temperatureCopy(dest, mutableText("LO"));
        return 0;
    }
    if (v1 == 0xfe) {
        temperatureCopy(dest, mutableText("HI"));
        return 0;
    }
    if ((uint32_t)(v1 - 0x1eU) <= 0x22) {
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                          (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
        return 1;
    }
    temperatureCopy(dest, mutableText("--"));
    return 1;
}
// 0x1bef38 CCanT3Fl::Temp2Str
extern "C" void temperature_CCanT3Fl_Temp2Str([[maybe_unused]] void* self,
                                              [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            if ((uint32_t)(v1 - 1U) <= 0x1c) {
                v2 = (dependency_CCan_GetCanSubType(self) != 0xb) ? 17.0 : 15.5;
                v2 = v2 + (double)(int64_t)v1 * 0.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1bfaa8 CCanGmEnclaveWc::Temp2Str
extern "C" unsigned int temperature_CCanGmEnclaveWc_Temp2Str([[maybe_unused]] void* self,
                                                             [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1c01ac CCanCheryTiggoXp::Temp2Str
extern "C" void temperature_CCanCheryTiggoXp_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1c08cc CCanCrownhWc::Temp2Str
extern "C" unsigned int temperature_CCanCrownhWc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 1) {
        if (v2 != 0xff) {
            if (v2) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1c1ab4 CCanMitSubishiOutLanderWc::Temp2Str
extern "C" unsigned int
temperature_CCanMitSubishiOutLanderWc_Temp2Str([[maybe_unused]] void* self,
                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if (v2) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1c25f0 CCanVolvoRzc::Temp2Str
extern "C" void temperature_CCanVolvoRzc_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;
    [[maybe_unused]] double v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xfe) {
            if (low - 0x3c <= 0x1b) {
                temperatureFormat(dest, mutableText("%d℉"), low);
                return;
            }
            v1 = (double)(int64_t)(int32_t)low * 0.5 + 15.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v1),
                              (uint32_t)(doubleBits(v1) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1c2b40 CCanRenaulKoleosBaogu::Temp2Str
extern "C" void temperature_CCanRenaulKoleosBaogu_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            if (dependency_CCan_GetCanSubType(self) != 1) {
                if ((uint32_t)(v2 - 0x1eU) < 0x23) {
                    if (dependency_GetYw3()) {
                        v1 = mutableText("%.1f℉");
                        v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
                    } else {
                        v3 = (double)(int64_t)v2 * 0.5;
                        v1 = mutableText("%.1f℃");
                    }
                    temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                    return;
                }
                text = mutableText("--");
            } else if (0x30 <= v2)
                text = mutableText("Heat 3");
            else if (0x2e <= v2)
                text = mutableText("Heat 2");
            else if (0x2c <= v2)
                text = mutableText("Heat 1");
            else if (0x2a <= v2)
                text = mutableText("Cool 1");
            else if (0x28 <= v2)
                text = mutableText("Cool 2");
            else if (0x26 <= v2)
                text = mutableText("Cool 3");
            else {
                text = mutableText("--");
            }
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1c3608 CCanTaTaLz::Temp2Str
extern "C" void temperature_CCanTaTaLz_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1,
                                                [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            if ((uint32_t)(v1 - 0x1eU) <= 0x22) {
                if (param2) {
                    v3 = (double)(int64_t)v1 * 0.9 + 32.0;
                    v2 = mutableText("%.1f℉");
                } else {
                    v2 = mutableText("%.1f℃");
                    v3 = (double)(int64_t)v1 * 0.5;
                }
                temperatureFormat(dest, v2, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            v2 = mutableText("--");
        } else {
            v2 = mutableText("HI");
        }
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return;
}
// 0x1c3c58 CCanBmwRzc::Temp2Str
extern "C" unsigned int temperature_CCanBmwRzc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!v1) {
        temperatureCopy(dest, mutableText("LO"));
        return 0;
    }
    if (v1 == 0xfe) {
        temperatureCopy(dest, mutableText("HI"));
        return 0;
    }
    if ((uint32_t)(v1 - 0x1eU) <= 0x22) {
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                          (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
        return 1;
    }
    temperatureCopy(dest, mutableText("--"));
    return 1;
}
// 0x1c4b78 CCanInfinitiWc::Temp2Str
extern "C" unsigned int temperature_CCanInfinitiWc_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1c5220 CCanSubuarRzc::Temp2Str
extern "C" void temperature_CCanSubuarRzc_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)v2 * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1c5ef0 CCanOpelAntaraOd::Temp2Str
extern "C" void temperature_CCanOpelAntaraOd_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            if ((uint32_t)(v1 - 1U) <= 0x1c) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1c69d4 CCanSaicAllWc::Temp2Str
extern "C" unsigned int temperature_CCanSaicAllWc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1c7b30 CCanTeanaOld5Xc::Temp2Str
extern "C" void temperature_CCanTeanaOld5Xc_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if ((uint32_t)(v1 - 1U) <= 0x1c) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1c8b08 CCanFordXc::Temp2Str
extern "C" void temperature_CCanFordXc_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low == 0xfd) {
        text = mutableText("HI");
        temperatureCopy(dest, text);
        return;
    }
    if (0xfe <= (int32_t)low) {
        if (low == 0xfe) {
            text = mutableText("OFF");
            temperatureCopy(dest, text);
            return;
        }
        if (low == 0xff) {
            text = mutableText(" ");
            temperatureCopy(dest, text);
            return;
        }
    } else if (!low) {
        text = mutableText("LO");
        temperatureCopy(dest, text);
        return;
    }
    if (((int32_t*)self)[0x84]) {
        if (low - 0x1c <= 0x24) {
            temperatureFormat(dest, mutableText("%.1f℃"),
                              doubleLow((double)(int64_t)(int32_t)low * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)(int32_t)low * 0.5) >> 0x20));
            return;
        }
    } else if (low - 0x39 <= 0x21) {
        temperatureFormat(dest, mutableText("%d℉"), low);
        return;
    }
    text = mutableText("--");
    temperatureCopy(dest, text);
    return;
}
// 0x1c9c50 CCanVolvoOd::Temp2Str
extern "C" void temperature_CCanVolvoOd_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x7f) {
            if ((uint32_t)(v1 - 0x1fU) < 0x1d) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1ca048 CCanNeZaFl::Temp2Str
extern "C" void temperature_CCanNeZaFl_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((uint32_t*)self)[0x77];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 <= 0xc) {
        temperatureFormat(dest, mutableText("%d℃"), v1 + 0x12);
        return;
    }
    temperatureCopy(dest, mutableText("--"));
    return;
}
// 0x1cad0c CCanNissanQuestOd::Temp2Str
extern "C" void temperature_CCanNissanQuestOd_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!v1) {
        temperatureCopy(dest, mutableText(" "));
        return;
    }
    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                      (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
    return;
}
// 0x1cb510 CCanLexushLz::Temp2Str
extern "C" void temperature_CCanLexushLz_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1,
                                                  [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] double v5;
    [[maybe_unused]] double v6;

    if (param1) {
        v4 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v4 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v4 &= 0x7f;
    if (dependency_GetYw3())
        param2 = 1;
    if (v4) {
        if (v4 != 0x1f) {
            if (0x1d <= v4 - 1) {
                v3 = v4 - 0x21;
                if (5 < v3) {
                    v2 = mutableText("--");
                    temperatureCopy(dest, v2);
                    return;
                }
                if (param2) {
                    v5 = 0.9;
                    v2 = mutableText("%.1f℉");
                    v6 = 29.3;
                    v3 = v4;
                } else {
                    v6 = 15.0;
                    v2 = mutableText("%.1f℃");
                    v5 = 0.5;
                }
                v6 = v6 + (double)(int64_t)(int32_t)v3 * v5;
            } else {
                if (param2) {
                    v6 = 63.5;
                    v5 = 0.9;
                    v1 = mutableText("%.1f℉");
                } else {
                    v5 = 0.5;
                    v6 = 17.5;
                    v1 = mutableText("%.1f℃");
                }
                v2 = v1;
                v6 = v6 + (double)(int64_t)(int32_t)v4 * v5;
            }
            temperatureFormat(dest, v2, doubleLow(v6), (uint32_t)(doubleBits(v6) >> 0x20));
            return;
        }
        v2 = mutableText("HI");
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return;
}
// 0x1cc120 CCanOpelWc::Temp2Str
extern "C" unsigned int temperature_CCanOpelWc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if (v2) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1cc7b0 CCanFordEdgeExplorerWc::Temp2Str
extern "C" unsigned int temperature_CCanFordEdgeExplorerWc_Temp2Str([[maybe_unused]] void* self,
                                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            low = ((uint32_t*)self)[0x90];
            dest = &((char*)self)[0x244];
            if (low != 1) {
                if (low != 9) {
                    if (low) {
                        temperatureFormat(dest, mutableText("Lev %d"), low);
                        return 0;
                    }
                    v1 = mutableText("OFF");
                } else {
                    v1 = mutableText("HI");
                }
            } else {
                v1 = mutableText("LO");
            }
            temperatureCopy(dest, v1);
            return 0;
        }
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (((int32_t*)self)[0x84]) {
        if (v2 != 0x1e) {
            if (v2 != 0x3c) {
                if (v2) {
                    v1 = mutableText("%.1f℃");
                    temperatureFormat(dest, v1, doubleLow((double)(int64_t)v2 * 0.5),
                                      (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                    return 0;
                }
                v1 = mutableText(" ");
            } else {
                v1 = mutableText("HI");
            }
        } else {
            v1 = mutableText("LO");
        }
    } else if (v2 != 0x77) {
        if (v2 != 0xab) {
            if (v2) {
                v1 = mutableText("%.1f℉");
                temperatureFormat(dest, v1, doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1cd1c4 CCanToyotaXfy::Temp2Str
extern "C" unsigned int temperature_CCanToyotaXfy_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 0x10) {
        if (v2 != 0x50) {
            if ((uint32_t)(v2 - 0x20U) <= 0x20) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1cdd3c CCanBenzVitoKx::Temp2Str
extern "C" void temperature_CCanBenzVitoKx_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            if (v1 <= 0x40) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1ce338 CCanPorsCheDj::Temp2Str
extern "C" unsigned int temperature_CCanPorsCheDj_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x1f) {
            if ((uint32_t)(v2 - 1U) <= 0x1b) {
                v4 = 0.5;
                v3 = (double)(int64_t)(v2 - 1U);
                v5 = 16.0;
                if (dependency_GetYw3()) {
                    v5 = 32.0;
                    v1 = mutableText("%.1f℉");
                    v3 = v3 * 0.5 + 16.0;
                    v4 = 1.8;
                } else {
                    v1 = mutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1cee38 CCanNissanBnr::Temp2Str
extern "C" void temperature_CCanNissanBnr_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x7f) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1cf580 CCanBenzLht::Temp2Str
extern "C" void temperature_CCanBenzLht_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    switch (v1) {
    case 0:
    case 0xfd:
        text = mutableText(" ");
        break;
    default:
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                          (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
        return;
    case 0xfe:
        text = mutableText("LO");
        break;
    case 0xff:
        text = mutableText("HI");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1cfe68 CCanOpelAntaraLz::Temp2Str
extern "C" void temperature_CCanOpelAntaraLz_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            if (v2 != 0x7f) {
                if (((int32_t*)self)[0x84]) {
                    v3 = (double)(int64_t)v2 * 0.5;
                    v1 = mutableText("%.1f℃");
                } else {
                    v1 = mutableText("%.1f℉");
                    v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
                }
                temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1d07f8 CCanLexusBnr::Temp2Str
extern "C" void temperature_CCanLexusBnr_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1,
                                                  [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;

    if (param1) {
        v2 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v2 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v2 &= 0x7f;
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 - 1 <= 0x1c) {
                if (param2) {
                    v4 = 63.5;
                    v3 = 0.9;
                    v1 = mutableText("%.1f℉");
                } else {
                    v3 = 0.5;
                    v4 = 17.5;
                    v1 = mutableText("%.1f℃");
                }
                v4 = v4 + (double)(int64_t)(int32_t)v2 * v3;
                temperatureFormat(dest, v1, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1d1578 CCanNissanInfinitiLz::Temp2Str
extern "C" void temperature_CCanNissanInfinitiLz_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x20) {
            if (((int32_t*)self)[0x84]) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            temperatureFormat(dest, mutableText("%d℉"), v1 + 0x3b);
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1d1c88 CCanWingle6_Od::Temp2Str
extern "C" void temperature_CCanWingle6_Od_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            v2 = (double)(int64_t)v1 * 0.5 - 42.0;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                              (uint32_t)(doubleBits(v2) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1d1fdc CCanFreemontXc::Temp2Str
extern "C" void temperature_CCanFreemontXc_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1 != 2) {
        if (param1 != 1) {
            dest = &((char*)self)[0x204];
            low = ((uint32_t*)self)[0x78];
        } else {
            dest = &((char*)self)[0x1fc];
            low = ((uint32_t*)self)[0x77];
        }
    } else {
        dest = &((char*)self)[0x244];
        low = ((uint32_t*)self)[0x90];
    }
    if (low) {
        if (low != 0x7f) {
            high = low - 0xe;
            if (0x11 <= high) {
                high = low - 0x3c;
                if (0x18 < high) {
                    v1 = mutableText("--");
                    temperatureCopy(dest, v1);
                    return;
                }
                v1 = mutableText("%d℉");
            } else {
                v1 = mutableText("%d℃");
            }
            temperatureFormat(dest, v1, low);
            return;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1d384c CCanToyotaXc::Temp2Str
extern "C" unsigned int temperature_CCanToyotaXc_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] double v4;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x1f) {
            v3 = v2 - 1;
            if (0x1d <= v3) {
                v3 = v2 - 0x20;
                if (3 < v3) {
                    v1 = mutableText("--");
                    temperatureCopy(dest, v1);
                    return 0;
                }
                v4 = 16.0;
            } else {
                v4 = 18.0;
            }
            v4 = v4 + (double)(int64_t)(int32_t)v3 * 0.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v4),
                              (uint32_t)(doubleBits(v4) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1d4128 CCanJaguarLz::Temp2Str
extern "C" void temperature_CCanJaguarLz_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1,
                                                  [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (v1) {
        if (v1 != 0x1f) {
            if (v1 - 1 <= 0x18) {
                if (param2) {
                    v2 = (double)(int64_t)(int32_t)v1 * 0.5 + 15.5;
                    temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                      (uint32_t)(doubleBits(v2) >> 0x20));
                    return;
                }
                temperatureFormat(dest, mutableText("%d℉"), v1 + 0x3a);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1d49b8 CCanSubuarLz::Temp2Str
extern "C" void temperature_CCanSubuarLz_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x7f) {
        if (v1 != 0xff) {
            if (v1) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("LO");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText(" ");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1d5284 CCanUazWc::Temp2Str
extern "C" unsigned int temperature_CCanUazWc_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1d5868 CCanCadillacEscaladeOd::Temp2Str
extern "C" void temperature_CCanCadillacEscaladeOd_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if ((uint32_t)(v1 - 1U) <= 0x1c) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1d5e48 CCan_CCPoer_Lz::Temp2Str
extern "C" void temperature_CCan_CCPoer_Lz_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0x10) {
            if (low - 1 <= 0xe) {
                temperatureFormat(dest, mutableText("Lev %d"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1d6380 CCanSkyWorthRzc::Temp2Str
extern "C" void temperature_CCanSkyWorthRzc_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if ((uint32_t)(v1 - 1U) <= 0x1c) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1d6cc4 CCanBmwMiniOd::Temp2Str
extern "C" unsigned int temperature_CCanBmwMiniOd_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!v1) {
        temperatureCopy(dest, mutableText("LO"));
        return 0;
    }
    if (v1 == 0x1f) {
        temperatureCopy(dest, mutableText("HI"));
        return 0;
    }
    if ((uint32_t)(v1 - 1U) <= 0x1d) {
        v2 = (double)(int64_t)v1 * 0.5 + 15.5;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return 1;
    }
    temperatureCopy(dest, mutableText("--"));
    return 1;
}
// 0x1d7fd0 CCanJaguar2Lz::Temp2Str
extern "C" void temperature_CCanJaguar2Lz_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            if ((uint32_t)(v1 - 0x1eU) <= 0x22) {
                if (param2) {
                    v2 = mutableText("%.1f℃");
                    v3 = (double)(int64_t)v1 * 0.5;
                } else {
                    v3 = (double)(int64_t)v1 * 0.9 + 32.0;
                    v2 = mutableText("%.1f℉");
                }
                temperatureFormat(dest, v2, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            v2 = mutableText("--");
        } else {
            v2 = mutableText("HI");
        }
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return;
}
// 0x1d9620 CCanToyotaRdw::Temp2Str
extern "C" unsigned int temperature_CCanToyotaRdw_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 0x10) {
        if (v2 != 0x50) {
            if ((uint32_t)(v2 - 0x1eU) <= 0x22) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1d9e60 CCan_SGMW_Fl::Temp2Str
extern "C" void temperature_CCan_SGMW_Fl_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low - 1 <= 5) {
        temperatureFormat(dest, mutableText("Lev %d"), low);
        return;
    }
    temperatureCopy(dest, mutableText("--"));
    return;
}
// 0x1da74c CCanFiatDj::Temp2Str
extern "C" void temperature_CCanFiatDj_Temp2Str([[maybe_unused]] void* self,
                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if ((uint32_t)(v1 - 1U) <= 0x11) {
                temperatureFormat(dest, mutableText("%d℃"), v1 + 0xd);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1db3d0 CCanToyotaPriusLz::Temp2Str
extern "C" void temperature_CCanToyotaPriusLz_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (v1) {
        if (v1 != 0x1f) {
            if (v1 - 1 <= 0x1c) {
                if ((param2) || (dependency_GetYw3())) {
                    v4 = 63.5;
                    v3 = 0.9;
                    v2 = mutableText("%.1f℉");
                } else {
                    v3 = 0.5;
                    v4 = 17.5;
                    v2 = mutableText("%.1f℃");
                }
                v4 = v4 + (double)(int64_t)(int32_t)v1 * v3;
                temperatureFormat(dest, v2, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
                return;
            }
            v2 = mutableText("--");
        } else {
            v2 = mutableText("HI");
        }
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return;
}
// 0x1dba28 CCanNissanQrvLz::Temp2Str
extern "C" void temperature_CCanNissanQrvLz_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1dbd30 CCanHondaSpiriorLz::Temp2Str
extern "C" void temperature_CCanHondaSpiriorLz_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x7f) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1dcb6c CCanToyotaBnr::Temp2Str
extern "C" unsigned int temperature_CCanToyotaBnr_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char param1,
                                                           [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] double v4;

    if (param1 != 2) {
        if (param1 != 3) {
            if (param1) {
                dest = &((char*)self)[0x1fc];
                v3 = ((int32_t*)self)[0x77];
            } else {
                v3 = ((int32_t*)self)[0x78];
                dest = &((char*)self)[0x204];
            }
        } else {
            dest = &((char*)self)[0x2a8];
            v3 = ((int32_t*)self)[0xa9];
        }
    } else {
        dest = &((char*)self)[0x244];
        v3 = ((int32_t*)self)[0x90];
    }
    if (param2) {
        if (v3) {
            if (v3 != 0x1f) {
                v2 = v3 - 1;
                if (0x1d <= v2) {
                    v2 = v3 - 0x21;
                    if (5 < v2) {
                        v1 = mutableText("--");
                        temperatureCopy(dest, v1);
                        return 0;
                    }
                    low = v3 + 0x1a;
                } else {
                    low = v3 + 0x40;
                }
                temperatureFormat(dest, mutableText("%d℉"), low);
                return 0;
            }
            v1 = mutableText("HI");
        } else {
            v1 = mutableText("LO");
        }
    } else if (v3) {
        if (v3 != 0x1f) {
            v2 = v3 - 1;
            if (0x1d <= v2) {
                v2 = v3 - 0x21;
                if (5 < v2) {
                    v1 = mutableText("--");
                    temperatureCopy(dest, v1);
                    return 0;
                }
                v4 = 15.0;
            } else {
                v4 = 18.0;
            }
            v4 = v4 + (double)(int64_t)(int32_t)v2 * 0.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v4),
                              (uint32_t)(doubleBits(v4) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1dd2dc CCanYuTongFl::Temp2Str
extern "C" void temperature_CCanYuTongFl_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (low - 0x10 < 0x10) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1dd6c0 CCanLandRover_Rzc::Temp2Str
extern "C" void temperature_CCanLandRover_Rzc_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x10) {
        if (v1 != 0x50) {
            if ((uint32_t)(v1 - 0x20U) <= 0x18) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1de830 CCanFordTransitOd::Temp2Str
extern "C" void temperature_CCanFordTransitOd_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (v1 != 0x24) {
        if (v1 != 0x40) {
            if (v1 - 0x24 < 0x1d) {
                temperatureFormat(
                    dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)(int32_t)v1 * 0.5),
                    (uint32_t)(doubleBits((double)(int64_t)(int32_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1dfb68 CCanFordRp3Xp::Temp2Str
extern "C" void temperature_CCanFordRp3Xp_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (0x1f <= (uint32_t)(v2 - 0x1eU)) {
        if (0x35 <= (uint32_t)(v2 - 0x77U))
            v1 = mutableText("--");
        else if (v2 != 0x77) {
            if (v2 != 0xab) {
                temperatureFormat(dest, mutableText("%d℉"), (v2 + -0x78) / 2 + 0x3c);
                return;
            }
            v1 = mutableText("HI");
        } else {
            v1 = mutableText("LO");
        }
    } else if (v2 != 0x1e) {
        if (v2 != 0x3c) {
            v4 = 0.5;
            v5 = 15.5;
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v5 = 32.0;
                v3 = (double)(int64_t)(v2 + -0x1f) * 0.5 + 15.5;
                v4 = 1.8;
            } else {
                v3 = (double)(int64_t)(v2 + -0x1f);
                v1 = mutableText("%.1f℃");
            }
            v5 = v5 + v3 * v4;
            temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
            return;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1e0764 CCanBaicYuanbaoFl::Temp2Str
extern "C" void temperature_CCanBaicYuanbaoFl_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xc) {
            if (low <= 0xc) {
                temperatureFormat(dest, mutableText("%d"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1e0d08 CCanHondaAccord9Dj::Temp2Str
extern "C" void temperature_CCanHondaAccord9Dj_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1f) {
            if (v1 <= 0x1d) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.5;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1e2fa4 CCanMaserati13_19Lz::Temp2Str
extern "C" void temperature_CCanMaserati13_19Lz_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1 != 0x7f) {
        if (v1 != 0xff) {
            if (v1) {
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v1 * 0.5),
                                  (uint32_t)(doubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = mutableText("LO");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText(" ");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1e3b30 CCanMaserati04_12Lz::Temp2Str
extern "C" void temperature_CCanMaserati04_12Lz_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 != 0x7f) {
        if (v2 != 0xff) {
            if (v2) {
                if ((dependency_GetYw3()) ||
                    ((((char*)self)[0xf19] == '\x01' && (((char*)self)[0xf1c] == '\x01')))) {
                    v1 = mutableText("%.1f℉");
                    v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
                } else {
                    v3 = (double)(int64_t)v2 * 0.5;
                    v1 = mutableText("%.1f℃");
                }
                temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            text = mutableText("LO");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText(" ");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1e4508 CCanBenzVitoLz::Temp2Str
extern "C" void temperature_CCanBenzVitoLz_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            if (v2 <= 0x40) {
                if (dependency_GetYw3()) {
                    v1 = mutableText("%.1f℉");
                    v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
                } else {
                    v3 = (double)(int64_t)v2 * 0.5;
                    v1 = mutableText("%.1f℃");
                }
                temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1e4d40 CCanHondaAccord7Wc::Temp2Str
extern "C" void temperature_CCanHondaAccord7Wc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2 <= 9) {
        temperatureCopy(dest, mutableText("--"));
        return;
    }
    if (dependency_GetYw3()) {
        v1 = mutableText("%.1f℉");
        v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
    } else {
        v3 = (double)(int64_t)v2 * 0.5;
        v1 = mutableText("%.1f℃");
    }
    temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
    return;
}
// 0x1e5380 CCanBenzVitoMrw::Temp2Str
extern "C" void temperature_CCanBenzVitoMrw_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x7f) {
            if (v2 <= 0x2c) {
                v4 = 0.5;
                v3 = (double)(int64_t)v2;
                v5 = 13.5;
                if (dependency_GetYw3()) {
                    v5 = 32.0;
                    v1 = mutableText("%.1f℉");
                    v3 = v3 * 0.5 + 13.5;
                    v4 = 1.8;
                } else {
                    v1 = mutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1e5a30 CCanToyotaMrw::Temp2Str
extern "C" void temperature_CCanToyotaMrw_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x7f) {
            if (v2 <= 0x2c) {
                v4 = 0.5;
                v3 = (double)(int64_t)v2;
                v5 = 13.5;
                if (dependency_GetYw3()) {
                    v5 = 32.0;
                    v1 = mutableText("%.1f℉");
                    v3 = v3 * 0.5 + 13.5;
                    v4 = 1.8;
                } else {
                    v1 = mutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1e6160 CCanBenzSpinterMrw::Temp2Str
extern "C" void temperature_CCanBenzSpinterMrw_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x2f) {
            if (v2 <= 0x21) {
                v4 = 0.5;
                v3 = (double)(int64_t)v2;
                v5 = 15.5;
                if (dependency_GetYw3()) {
                    v5 = 32.0;
                    v1 = mutableText("%.1f℉");
                    v3 = v3 * 0.5 + 15.5;
                    v4 = 1.8;
                } else {
                    v1 = mutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1e699c CCanGeelyBoyOd::Temp2Str
extern "C" void temperature_CCanGeelyBoyOd_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (dependency_CCan_GetCanSubType(self)) {
        if (v1) {
            if (v1 != 0x1e) {
                if (3 <= (uint32_t)(v1 - 0x20U)) {
                    if (0x1d < (uint32_t)(v1 - 1U)) {
                        text = mutableText("--");
                        temperatureCopy(dest, text);
                        return;
                    }
                    v2 = (double)(int64_t)v1 * 0.5 + 17.0;
                } else {
                    v2 = (double)(int64_t)v1 * 0.5;
                }
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("HI");
        } else {
            text = mutableText("LO");
        }
    } else if (v1 != 1) {
        if (v1 != 0x11) {
            if (v1 && v1 <= 0x11) {
                temperatureFormat(dest, mutableText("%d℃"), v1 + 0xf);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1e6ea0 CCanBaicEleOd::Temp2Str
extern "C" void temperature_CCanBaicEleOd_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            if (v1 <= 0xf) {
                if (dependency_GetYw3()) {
                    v2 = ((double)(int64_t)v1 + 17.0) * 1.8 + 32.0;
                    temperatureFormat(dest, mutableText("%.1f℉"), doubleLow(v2),
                                      (uint32_t)(doubleBits(v2) >> 0x20));
                    return;
                }
                temperatureFormat(dest, mutableText("%d℃"), v1 + 0x11);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1e7824 CCanLincolnOd::Temp2Str
extern "C" void temperature_CCanLincolnOd_Temp2Str([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low == 0xfd) {
        text = mutableText("HI");
        temperatureCopy(dest, text);
        return;
    }
    if (0xfe <= (int32_t)low) {
        if (low == 0xfe) {
            text = mutableText("OFF");
            temperatureCopy(dest, text);
            return;
        }
        if (low == 0xff) {
            text = mutableText(" ");
            temperatureCopy(dest, text);
            return;
        }
    } else if (!low) {
        text = mutableText("LO");
        temperatureCopy(dest, text);
        return;
    }
    if (((int32_t*)self)[0x84]) {
        if (low - 0x1c <= 0x24) {
            temperatureFormat(dest, mutableText("%.1f℃"),
                              doubleLow((double)(int64_t)(int32_t)low * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)(int32_t)low * 0.5) >> 0x20));
            return;
        }
    } else if (low - 0x39 <= 0x21) {
        temperatureFormat(dest, mutableText("%d℉"), low);
        return;
    }
    text = mutableText("--");
    temperatureCopy(dest, text);
    return;
}
// 0x1e9d38 CCanNissanBy::Temp2Str
extern "C" void temperature_CCanNissanBy_Temp2Str([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x7f) {
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)v2 * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1ea930 CCanToyotaLandCruiserLz::Temp2Str
extern "C" void temperature_CCanToyotaLandCruiserLz_Temp2Str([[maybe_unused]] void* self,
                                                             [[maybe_unused]] int param1,
                                                             [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;

    if (param1) {
        v1 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v1 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v1 &= 0x7f;
    if (v1) {
        if (v1 != 0x1f) {
            if (v1 - 1 <= 0x1c) {
                if ((param2) && (!dependency_GetYw3())) {
                    v3 = 0.5;
                    v4 = 17.5;
                    v2 = mutableText("%.1f℃");
                } else {
                    v4 = 63.5;
                    v3 = 0.9;
                    v2 = mutableText("%.1f℉");
                }
                v4 = v4 + (double)(int64_t)(int32_t)v1 * v3;
                temperatureFormat(dest, v2, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
                return;
            }
            v2 = mutableText("--");
        } else {
            v2 = mutableText("HI");
        }
    } else {
        v2 = mutableText("LO");
    }
    temperatureCopy(dest, v2);
    return;
}
// 0x1eb7c8 CCanNissanPatrolMrw::Temp2Str
extern "C" void temperature_CCanNissanPatrolMrw_Temp2Str([[maybe_unused]] void* self,
                                                         [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x7f) {
            if (v2 <= 0x2d) {
                v4 = 0.5;
                v3 = (double)(int64_t)v2;
                v5 = 13.5;
                if (dependency_GetYw3()) {
                    v5 = 32.0;
                    v1 = mutableText("%.1f℉");
                    v3 = v3 * 0.5 + 13.5;
                    v4 = 1.8;
                } else {
                    v1 = mutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1ec6d0 CCanFordMustangLz::Temp2Str
extern "C" void temperature_CCanFordMustangLz_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x7f) {
            if ((uint32_t)(v2 - 0x1fU) < 0x1d) {
                v4 = 0.5;
                v3 = (double)(int64_t)(v2 - 0x1fU);
                v5 = 15.5;
                if (dependency_GetYw3()) {
                    v5 = 32.0;
                    v1 = mutableText("%.1f℉");
                    v3 = v3 * 0.5 + 15.5;
                    v4 = 1.8;
                } else {
                    v1 = mutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1ed3b0 CCanDayunTS::Temp2Str
extern "C" void temperature_CCanDayunTS_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (0x24 <= v2) {
        if (v2 <= 0x3e) {
            if (dependency_GetYw3()) {
                v1 = mutableText("%.1f℉");
                v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
            } else {
                v3 = (double)(int64_t)v2 * 0.5;
                v1 = mutableText("%.1f℃");
            }
            temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
            return;
        }
        text = mutableText("HI");
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1ed7b4 CCan_BaicQd_Fl::Temp2Str
extern "C" void temperature_CCan_BaicQd_Fl_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low - 1 <= 0xe) {
        temperatureFormat(dest, mutableText("Lev %d"), low);
        return;
    }
    temperatureCopy(dest, mutableText("--"));
    return;
}
// 0x1edff0 CCanAlfaRomeoLz::Temp2Str
extern "C" void temperature_CCanAlfaRomeoLz_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            if ((uint32_t)(v2 - 0x1eU) <= 0x22) {
                if ((dependency_GetYw3()) || (!param2)) {
                    v1 = mutableText("%.1f℉");
                    v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
                } else {
                    v3 = (double)(int64_t)v2 * 0.5;
                    v1 = mutableText("%.1f℃");
                }
                temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1eed64 CCan_WanXiang_Fl::Temp2Str
extern "C" void temperature_CCan_WanXiang_Fl_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low - 1 <= 5) {
        temperatureFormat(dest, mutableText("Lev %d"), low);
        return;
    }
    temperatureCopy(dest, mutableText("--"));
    return;
}
// 0x1ef848 CCanNissanInfiniti2Lz::Temp2Str
extern "C" void temperature_CCanNissanInfiniti2Lz_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x20) {
            if (((int32_t*)self)[0x84]) {
                v4 = 0.5;
                v5 = 17.5;
                v3 = (double)(int64_t)v2;
                if (dependency_GetYw3()) {
                    v5 = 32.0;
                    v1 = mutableText("%.1f℉");
                    v3 = v3 * 0.5 + 17.5;
                    v4 = 1.8;
                } else {
                    v1 = mutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                temperatureFormat(dest, v1, doubleLow(v5), (uint32_t)(doubleBits(v5) >> 0x20));
                return;
            }
            temperatureFormat(dest, mutableText("%d℉"), v2 + 0x3b);
            return;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1f00a0 CCanSLOutLanderYs::Temp2Str
extern "C" void temperature_CCanSLOutLanderYs_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(float)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(float)v2 * 0.5) >> 0x20));
            goto label_1f00f4;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
label_1f00f4:
    if (param2) {
        temperatureCopy(dest, mutableText("--"));
        return;
    }
    return;
}
// 0x1f0930 CCanLandRover2Lz::Temp2Str
extern "C" void temperature_CCanLandRover2Lz_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (dependency_GetYw3())
        param2 = 0;
    if (v2) {
        if (v2 != 0xff) {
            if ((uint32_t)(v2 - 0x1eU) <= 0x22) {
                if (param2) {
                    v1 = mutableText("%.1f℃");
                    v3 = (double)(int64_t)v2 * 0.5;
                } else {
                    v3 = (double)(int64_t)v2 * 0.9 + 32.0;
                    v1 = mutableText("%.1f℉");
                }
                temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            v1 = mutableText("--");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1f2494 CCanToyotaTs::Temp2Str
extern "C" unsigned int temperature_CCanToyotaTs_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1 != 2) {
        if (param1 != 3) {
            if (param1) {
                dest = &((char*)self)[0x1fc];
                v2 = ((int32_t*)self)[0x77];
            } else {
                v2 = ((int32_t*)self)[0x78];
                dest = &((char*)self)[0x204];
            }
        } else {
            dest = &((char*)self)[0x2a8];
            v2 = ((int32_t*)self)[0xa9];
        }
    } else {
        v2 = ((int32_t*)self)[0x90];
        dest = &((char*)self)[0x244];
    }
    if (0 <= v2) {
        if (v2 <= 4) {
            v1 = mutableText("LO");
            temperatureCopy(dest, v1);
            return 0;
        }
        if (v2 == 0x37) {
            v1 = mutableText("HI");
            temperatureCopy(dest, v1);
            return 0;
        }
    }
    if ((uint32_t)(v2 - 5U) <= 0x1c) {
        v3 = (double)(int64_t)(v2 - 5U) * 0.5 + 18.0;
        temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v3),
                          (uint32_t)(doubleBits(v3) >> 0x20));
        return 0;
    }
    v1 = mutableText("--");
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1f3af4 CCanMahinddaRzc::Temp2Str
extern "C" void temperature_CCanMahinddaRzc_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0xff) {
            if ((uint32_t)(v1 - 1U) <= 0x1d) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1f41c8 CCanAudiWc::Temp2Str
extern "C" unsigned int temperature_CCanAudiWc_Temp2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    } else {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    }
    if (low != 1) {
        if (low != 0xff) {
            if (low) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return 0;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1f5040 CCanNissanTeanaLz::Temp2Str
extern "C" void temperature_CCanNissanTeanaLz_Temp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x20) {
            if (((int32_t*)self)[0x84]) {
                if (dependency_GetYw3()) {
                    if (0x30 <= v2) {
                        v2 -= 0x30;
                        v3 = 16.0;
                    } else {
                        v3 = 17.5;
                    }
                    v1 = mutableText("%.1f℉");
                    v3 = (v3 + (double)(int64_t)v2 * 0.5) * 1.8 + 32.0;
                } else {
                    if (0x30 <= v2) {
                        v2 -= 0x30;
                        v3 = 16.0;
                    } else {
                        v3 = 17.5;
                    }
                    v1 = mutableText("%.1f℃");
                    v3 = v3 + (double)(int64_t)v2 * 0.5;
                }
                temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                return;
            }
            temperatureFormat(dest, mutableText("%d℉"), v2 + 0x3b);
            return;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1f6398 CCanHondaCivicLz::Temp2Str
extern "C" void temperature_CCanHondaCivicLz_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;

    if (param1) {
        v2 = ((uint32_t*)self)[0x77];
        dest = &((char*)self)[0x1fc];
    } else {
        v2 = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    v2 &= 0x7f;
    if (v2) {
        if (v2 != 0x1f) {
            if (0x1d <= v2 - 1) {
                v2 -= 0x20;
                if (2 < v2) {
                    v1 = mutableText("--");
                    temperatureCopy(dest, v1);
                    return;
                }
                if ((param2) || (dependency_GetYw3())) {
                    v1 = mutableText("%.1f℃");
                    v4 = ((double)(int64_t)(int32_t)v2 * 0.5 + 16.0) * 1.8 + 32.0;
                } else {
                    v1 = mutableText("%.1f℃");
                    v4 = (double)(int64_t)(int32_t)v2 * 0.5 + 16.0;
                }
            } else {
                if ((param2) || (dependency_GetYw3())) {
                    v4 = 63.5;
                    v3 = 0.9;
                    v1 = mutableText("%.1f℉");
                } else {
                    v3 = 0.5;
                    v4 = 17.5;
                    v1 = mutableText("%.1f℃");
                }
                v4 = v4 + (double)(int64_t)(int32_t)v2 * v3;
            }
            temperatureFormat(dest, v1, doubleLow(v4), (uint32_t)(doubleBits(v4) >> 0x20));
            return;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1f6b5c CCan_Naveco_Ts::Temp2Str
extern "C" void temperature_CCan_Naveco_Ts_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* text;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low) {
        if (low != 0xff) {
            if (low - 0x10 < 0x10) {
                temperatureFormat(dest, mutableText("%d℃"), low);
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
// 0x1f7fa8 CCanToyotaTd::Temp2Str
extern "C" unsigned int temperature_CCanToyotaTd_Temp2Str([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char param1,
                                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] double v4;

    if (param1 != 2) {
        if (param1 != 3) {
            if (param1) {
                dest = &((char*)self)[0x1fc];
                v3 = ((int32_t*)self)[0x77];
            } else {
                v3 = ((int32_t*)self)[0x78];
                dest = &((char*)self)[0x204];
            }
        } else {
            dest = &((char*)self)[0x2a8];
            v3 = ((int32_t*)self)[0xa9];
        }
    } else {
        dest = &((char*)self)[0x244];
        v3 = ((int32_t*)self)[0x90];
    }
    if (param2) {
        if (v3) {
            if (v3 != 0x1f) {
                v2 = v3 - 1;
                if (0x1d <= v2) {
                    v2 = v3 - 0x21;
                    if (5 < v2) {
                        v1 = mutableText("--");
                        temperatureCopy(dest, v1);
                        return 0;
                    }
                    low = v3 + 0x1a;
                } else {
                    low = v3 + 0x40;
                }
                temperatureFormat(dest, mutableText("%d℉"), low);
                return 0;
            }
            v1 = mutableText("HI");
        } else {
            v1 = mutableText("LO");
        }
    } else if (v3) {
        if (v3 != 0x1f) {
            v2 = v3 - 1;
            if (0x1d <= v2) {
                v2 = v3 - 0x21;
                if (5 < v2) {
                    v1 = mutableText("--");
                    temperatureCopy(dest, v1);
                    return 0;
                }
                v4 = 15.0;
            } else {
                v4 = 18.0;
            }
            v4 = v4 + (double)(int64_t)(int32_t)v2 * 0.5;
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v4),
                              (uint32_t)(doubleBits(v4) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1f8b28 CCanShacManRzc::Temp2Str
extern "C" unsigned int temperature_CCanShacManRzc_Temp2Str([[maybe_unused]] void* self,
                                                            [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (!v1) {
        temperatureCopy(dest, mutableText("LO"));
        return 0;
    }
    if (v1 == 0xff) {
        temperatureCopy(dest, mutableText("HI"));
        return 0;
    }
    if (0x11 <= (uint32_t)(v1 - 1U)) {
        temperatureCopy(dest, mutableText("--"));
        return 1;
    }
    if (dependency_GetYw3()) {
        v2 = ((double)(int64_t)v1 + 15.0) * 1.8 + 32.0;
        temperatureFormat(dest, mutableText("%.1f℉"), doubleLow(v2),
                          (uint32_t)(doubleBits(v2) >> 0x20));
        return 1;
    }
    temperatureFormat(dest, mutableText("%d℃"), v1 + 0xf);
    return 1;
}
// 0x1f8fd0 CCanInfinitiRzc::Temp2Str
extern "C" void temperature_CCanInfinitiRzc_Temp2Str([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1 != 1) {
        if (param1 != 2) {
            dest = &((char*)self)[0x204];
            v2 = ((int32_t*)self)[0x78];
        } else {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2) {
        if (dependency_GetYw3()) {
            v1 = mutableText("%.1f℉");
            v3 = (double)(int64_t)v2 * 0.5 * 1.8 + 32.0;
        } else {
            v3 = (double)(int64_t)v2 * 0.5;
            v1 = mutableText("%.1f℃");
        }
        temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
        return;
    }
    temperatureCopy(dest, mutableText(" "));
    return;
}
// 0x1fad54 CCanDffgSx5Xzc::Temp2Str
extern "C" void temperature_CCanDffgSx5Xzc_Temp2Str([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t low;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (0x11 <= low) {
        temperatureCopy(dest, mutableText("--"));
        return;
    }
    temperatureFormat(dest, mutableText("Lev %d"), low);
    return;
}
// 0x1fb400 CCanG2Ts::Temp2Str
extern "C" unsigned int temperature_CCanG2Ts_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        low = ((uint32_t*)self)[0x77];
    } else {
        low = ((uint32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (low != 0x12) {
        if (low != 0x20) {
            temperatureFormat(dest, mutableText("%d℃"), low);
            return 1;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1fbab8 CCanNissanCimaLz::Temp2Str
extern "C" void temperature_CCanNissanCimaLz_Temp2Str([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    } else {
        v2 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v2) {
        if (v2 != 0x20) {
            if (v2 != 0xff) {
                if (((int32_t*)self)[0x84]) {
                    if (dependency_GetYw3()) {
                        if (0x30 <= v2) {
                            v2 -= 0x30;
                            v3 = 16.0;
                        } else {
                            v3 = 17.5;
                        }
                        v1 = mutableText("%.1f℉");
                        v3 = (v3 + (double)(int64_t)v2 * 0.5) * 1.8 + 32.0;
                    } else {
                        if (0x30 <= v2) {
                            v2 -= 0x30;
                            v3 = 16.0;
                        } else {
                            v3 = 17.5;
                        }
                        v1 = mutableText("%.1f℃");
                        v3 = v3 + (double)(int64_t)v2 * 0.5;
                    }
                    temperatureFormat(dest, v1, doubleLow(v3), (uint32_t)(doubleBits(v3) >> 0x20));
                    return;
                }
                temperatureFormat(dest, mutableText("%d℉"), v2 + 0x3b);
                return;
            }
            v1 = mutableText(" ");
        } else {
            v1 = mutableText("HI");
        }
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return;
}
// 0x1fc618 CCanBaoTengWc::Temp2Str
extern "C" unsigned int temperature_CCanBaoTengWc_Temp2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            dest = &((char*)self)[0x244];
            v2 = ((int32_t*)self)[0x90];
        } else {
            v2 = ((int32_t*)self)[0x78];
            dest = &((char*)self)[0x204];
        }
    } else {
        dest = &((char*)self)[0x1fc];
        v2 = ((int32_t*)self)[0x77];
    }
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            temperatureFormat(dest, mutableText("%.1f℃"), doubleLow((double)(int64_t)v2 * 0.5),
                              (uint32_t)(doubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = mutableText("HI");
    } else {
        v1 = mutableText("LO");
    }
    temperatureCopy(dest, v1);
    return 0;
}
// 0x1fd6d4 CCanFotonOd::Temp2Str
extern "C" void temperature_CCanFotonOd_Temp2Str([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    if (param1) {
        dest = &((char*)self)[0x1fc];
        v1 = ((int32_t*)self)[0x77];
    } else {
        v1 = ((int32_t*)self)[0x78];
        dest = &((char*)self)[0x204];
    }
    if (v1) {
        if (v1 != 0x1e) {
            if ((uint32_t)(v1 - 1U) <= 0x1c) {
                v2 = (double)(int64_t)v1 * 0.5 + 17.0;
                temperatureFormat(dest, mutableText("%.1f℃"), doubleLow(v2),
                                  (uint32_t)(doubleBits(v2) >> 0x20));
                return;
            }
            text = mutableText("--");
        } else {
            text = mutableText("HI");
        }
    } else {
        text = mutableText("LO");
    }
    temperatureCopy(dest, text);
    return;
}
