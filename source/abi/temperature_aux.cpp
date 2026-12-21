// Complete reconstructed temperature converters, see tools/reconstruct_temperature_aux.py.
#include "can59/abi/TemperatureAux.hpp"
#include <cstdio>
#include <cstring>
static_assert(sizeof(void*) == 4 && sizeof(double) == 8);
[[maybe_unused]] static char* auxMutableText(const char* text) {
    return const_cast<char*>(text);
}
[[maybe_unused]] static uint64_t auxDoubleBits(double value) {
    uint64_t bits;
    std::memcpy(&bits, &value, 8);
    return bits;
}
[[maybe_unused]] static uint32_t auxDoubleLow(double value) {
    return uint32_t(auxDoubleBits(value));
}
[[maybe_unused]] static const char* auxFormatText(const char* text) {
    return text;
}
template <typename Destination, typename Format>
static char* auxTemperatureCopy(Destination destination, Format format) {
    return std::strcpy(reinterpret_cast<char*>(destination), auxFormatText(format));
}
template <typename Destination, typename Format>
static int auxTemperatureFormat(Destination destination, Format format, uint32_t low = 0,
                                uint32_t high = 0) {
    auto dest = reinterpret_cast<char*>(destination);
    const char* text = auxFormatText(format);
    if (std::strchr(text, 'f')) {
        uint64_t bits = uint64_t(low) | (uint64_t(high) << 32);
        double value;
        std::memcpy(&value, &bits, 8);
        return std::sprintf(dest, text, value);
    }
    return std::sprintf(dest, text, int32_t(low), int32_t(high));
}
extern "C" unsigned int dependency_GetYw3() __asm__("_Z6GetYw3v");
extern "C" unsigned int dependency_GetLgb2() __asm__("_Z7GetLgb2v");
// 0x11ce60 CCanGolfBase::RTemp2Str
extern "C" unsigned int
temperature_aux_CCanGolfBase_RTemp2Str([[maybe_unused]] void* self,
                                       [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    dest = &((char*)self)[0x244];
    v1 = ((int32_t*)self)[0x90];
    if (!v1) {
        auxTemperatureCopy(dest, auxMutableText("LO"));
        return 0;
    }
    if (v1 == 0x1f) {
        auxTemperatureCopy(dest, auxMutableText("HI"));
        return 0;
    }
    high = v1 - 1;
    if (!param1) {
        if (high <= 0x1b) {
            v2 = (double)(int64_t)v1 * 0.5 + 15.5;
            auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v2),
                                 (uint32_t)(auxDoubleBits(v2) >> 0x20));
            return 1;
        }
        auxTemperatureCopy(dest, auxMutableText("--"));
        return 1;
    }
    if (high <= 0x1b) {
        auxTemperatureFormat(dest, auxMutableText("%d℉"), v1 + 0x3b);
        return 1;
    }
    auxTemperatureCopy(dest, auxMutableText("--"));
    return 1;
}
// 0x129410 CCanFord::OtherTemp2Str
extern "C" void temperature_aux_CCanFord_OtherTemp2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1,
                                                       [[maybe_unused]] unsigned char param2,
                                                       [[maybe_unused]] unsigned char param3) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t high;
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
    if (param3) {
        if (0x1f <= low - 0x1e) {
            if (0x35 <= low - 0x77)
                v1 = auxMutableText("--");
            else if (low != 0x77) {
                if (low != 0xab) {
                    high = low << 0x1f;
                    if (high < 0)
                        return;
                    v1 = auxMutableText("%d℉");
                    low = (int32_t)(low - 0x78) / 2 + 0x3c;
                    auxTemperatureFormat(dest, v1, low, high);
                    return;
                }
                v1 = auxMutableText("HI");
            } else {
                v1 = auxMutableText("LO");
            }
        } else if (low != 0x1e) {
            if (low != 0x3c) {
                v3 = 0.5;
                v4 = 15.5;
                if (dependency_GetYw3()) {
                    v1 = auxMutableText("%.1f℉");
                    v4 = 32.0;
                    v2 = (double)(int64_t)(int32_t)(low - 0x1f) * 0.5 + 15.5;
                    v3 = 1.8;
                } else {
                    v2 = (double)(int64_t)(int32_t)(low - 0x1f);
                    v1 = auxMutableText("%.1f℃");
                }
                v4 = v4 + v2 * v3;
                auxTemperatureFormat(dest, v1, auxDoubleLow(v4),
                                     (uint32_t)(auxDoubleBits(v4) >> 0x20));
                return;
            }
            v1 = auxMutableText("HI");
        } else {
            v1 = auxMutableText("LO");
        }
    } else if (0x1f <= low)
        v1 = auxMutableText("--");
    else if (low) {
        if (low != 0x1e) {
            v1 = auxMutableText("Lev %d");
            high = 0;
            auxTemperatureFormat(dest, v1, low, high);
            return;
        }
        v1 = auxMutableText("HI");
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return;
}
// 0x12da04 CCanRoewe::KingTemp2Str
extern "C" unsigned int temperature_aux_CCanRoewe_KingTemp2Str([[maybe_unused]] void* self,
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
        if (low != 0x22) {
            if (low - 0x12 < 0x11) {
                auxTemperatureFormat(dest, auxMutableText("%d℃"), low);
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x12f4d4 CCanBX80::_Temp2Str
extern "C" unsigned int temperature_aux_CCanBX80__Temp2Str([[maybe_unused]] void* self,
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
            if ((uint32_t)(v2 - 1U) < 0x1b) {
                v3 = (double)(float)(int32_t)v2 * 0.5 + 18.0;
                auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v3),
                                     (uint32_t)(auxDoubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x12fc10 CCanRoewe950::temp2Str
extern "C" void temperature_aux_CCanRoewe950_temp2Str([[maybe_unused]] void* self,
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
    if (0 <= v1 << 0x18) {
        if (v1) {
            if (v1 != 0x1e) {
                if ((uint32_t)(v1 - 1U) < 0x1d) {
                    v2 = (double)(int64_t)(v1 - 1U) * 0.5 + 16.5;
                    auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v2),
                                         (uint32_t)(auxDoubleBits(v2) >> 0x20));
                    return;
                }
                text = auxMutableText("--");
            } else {
                text = auxMutableText("HI");
            }
        } else {
            text = auxMutableText("LO");
        }
    } else {
        text = auxMutableText("--");
    }
    auxTemperatureCopy(dest, text);
    return;
}
// 0x13a2fc CCanHmM3::_Temp2Str
extern "C" unsigned int temperature_aux_CCanHmM3__Temp2Str([[maybe_unused]] void* self,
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
            if ((uint32_t)(v2 - 1U) < 0x1c) {
                v3 = (double)(float)(int32_t)(v2 - 1U) * 0.5 + 18.0;
                auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v3),
                                     (uint32_t)(auxDoubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x13a480 CCanHmM3::_ZtTemp2Str
extern "C" unsigned int temperature_aux_CCanHmM3__ZtTemp2Str([[maybe_unused]] void* self,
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
            if ((uint32_t)(v2 - 1U) < 0x9b) {
                v3 = (double)(float)(int32_t)v2 * 0.1 + 16.0;
                auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v3),
                                     (uint32_t)(auxDoubleBits(v3) >> 0x20));
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x1438c0 CCanBZC200::_Temp2Str
extern "C" unsigned int temperature_aux_CCanBZC200__Temp2Str([[maybe_unused]] void* self,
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
        if (v2 != 0xe) {
            if (v2 <= 0xe) {
                auxTemperatureFormat(dest, auxMutableText("%d℃"), v2 + 0xf);
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x14d5cc CCanCC_H6::TempToStr
extern "C" void temperature_aux_CCanCC_H6_TempToStr([[maybe_unused]] void* self,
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
    if (0x20 <= low)
        text = auxMutableText("HI");
    else {
        if (0x11 < low) {
            auxTemperatureFormat(dest, auxMutableText("%d℃"), low);
            return;
        }
        text = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, text);
    return;
}
// 0x1509dc CCanGmSb::TempToStr
extern "C" void temperature_aux_CCanGmSb_TempToStr([[maybe_unused]] void* self,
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
        if (v1 != 0x3f) {
            if ((uint32_t)(v1 - 0xbU) < 0x22) {
                v2 = (double)(int64_t)(v1 - 0xbU) * 0.5 + 15.0;
                auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v2),
                                     (uint32_t)(auxDoubleBits(v2) >> 0x20));
                return;
            }
            text = auxMutableText("--");
        } else {
            text = auxMutableText("HI");
        }
    } else {
        text = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, text);
    return;
}
// 0x16009c CCanGolfBaseXp::RTemp2Str
extern "C" unsigned int
temperature_aux_CCanGolfBaseXp_RTemp2Str([[maybe_unused]] void* self,
                                         [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t high;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    dest = &((char*)self)[0x244];
    v1 = ((int32_t*)self)[0x90];
    if (!v1) {
        auxTemperatureCopy(dest, auxMutableText("LO"));
        return 0;
    }
    if (v1 == 0x1f) {
        auxTemperatureCopy(dest, auxMutableText("HI"));
        return 0;
    }
    high = v1 - 1;
    if (!param1) {
        if (high <= 0x1b) {
            v2 = (double)(int64_t)v1 * 0.5 + 15.5;
            auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v2),
                                 (uint32_t)(auxDoubleBits(v2) >> 0x20));
            return 1;
        }
        auxTemperatureCopy(dest, auxMutableText("--"));
        return 1;
    }
    if (high <= 0x1b) {
        auxTemperatureFormat(dest, auxMutableText("%d℉"), v1 + 0x3b);
        return 1;
    }
    auxTemperatureCopy(dest, auxMutableText("--"));
    return 1;
}
// 0x164eb8 CCanToyotaRzc::TempR2Str
extern "C" unsigned int
temperature_aux_CCanToyotaRzc_TempR2Str([[maybe_unused]] void* self, [[maybe_unused]] int param1,
                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] uint32_t low;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] double v4;

    if (param1) {
        dest = &((char*)self)[0x244];
        v3 = ((int32_t*)self)[0x90];
    } else {
        v3 = ((int32_t*)self)[0xa9];
        dest = &((char*)self)[0x2a8];
    }
    if (param2) {
        if (v3) {
            if (v3 != 0x1f) {
                v2 = v3 - 1;
                if (0x1d <= v2) {
                    v2 = v3 - 0x21;
                    if (5 < v2) {
                        v1 = auxMutableText("--");
                        auxTemperatureCopy(dest, v1);
                        return 0;
                    }
                    low = v3 + 0x1a;
                } else {
                    low = v3 + 0x40;
                }
                auxTemperatureFormat(dest, auxMutableText("%d℉"), low);
                return 0;
            }
            v1 = auxMutableText("HI");
        } else {
            v1 = auxMutableText("LO");
        }
    } else if (v3) {
        if (v3 != 0x1f) {
            v2 = v3 - 1;
            if (0x1d <= v2) {
                v2 = v3 - 0x21;
                if (5 < v2) {
                    v1 = auxMutableText("--");
                    auxTemperatureCopy(dest, v1);
                    return 0;
                }
                v4 = 15.0;
            } else {
                v4 = 18.0;
            }
            v4 = v4 + (double)(int64_t)(int32_t)v2 * 0.5;
            auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v4),
                                 (uint32_t)(auxDoubleBits(v4) >> 0x20));
            return 0;
        }
        v1 = auxMutableText("HI");
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x16b690 CCanBC_ZMYT::_Temp2Str
extern "C" unsigned int temperature_aux_CCanBC_ZMYT__Temp2Str([[maybe_unused]] void* self,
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
            if (v2 <= 0x1e) {
                v4 = 0.5;
                v3 = (double)(int64_t)v2;
                v5 = 15.0;
                if (dependency_GetLgb2() & 0xf00) {
                    v5 = 32.0;
                    v1 = auxMutableText("%.1f℉");
                    v3 = v3 * 0.5 + 15.0;
                    v4 = 1.8;
                } else {
                    v1 = auxMutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                auxTemperatureFormat(dest, v1, auxDoubleLow(v5),
                                     (uint32_t)(auxDoubleBits(v5) >> 0x20));
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x16d340 CCanGolfWc::RTemp2Str
extern "C" unsigned int
temperature_aux_CCanGolfWc_RTemp2Str([[maybe_unused]] void* self,
                                     [[maybe_unused]] unsigned char param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    v2 = ((int32_t*)self)[0x90];
    dest = &((char*)self)[0x244];
    if (v2 != 0xfe) {
        if (v2 != 0xff) {
            if (param1) {
                v3 = (double)(int64_t)v2 * 0.5;
                auxTemperatureFormat(dest, auxMutableText("%.1f℉"), auxDoubleLow(v3),
                                     (uint32_t)(auxDoubleBits(v3) >> 0x20));
                return 1;
            }
            v3 = (double)(int64_t)v2 * 0.5;
            auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v3),
                                 (uint32_t)(auxDoubleBits(v3) >> 0x20));
            return 1;
        }
        v1 = auxMutableText("HI");
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x170344 CCanToyotaWc::Temp2Str2
extern "C" unsigned int temperature_aux_CCanToyotaWc_Temp2Str2([[maybe_unused]] void* self,
                                                               [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        if (param1 != 1) {
            if (param1 != 2) {
                dest = &((char*)self)[0x2a8];
                v2 = ((int32_t*)self)[0xa9];
            } else {
                dest = &((char*)self)[0x244];
                v2 = ((int32_t*)self)[0x90];
            }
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
            auxTemperatureFormat(dest, auxMutableText("%.1f℃"),
                                 auxDoubleLow((double)(int64_t)v2 * 0.5),
                                 (uint32_t)(auxDoubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = auxMutableText("HI");
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x179c54 CCanAudi_ZMYT::_Temp2Str
extern "C" unsigned int temperature_aux_CCanAudi_ZMYT__Temp2Str([[maybe_unused]] void* self,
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
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 <= 0x1c) {
                if (!param2) {
                    v3 = (double)(int64_t)v2 * 0.5 + 15.5;
                    auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v3),
                                         (uint32_t)(auxDoubleBits(v3) >> 0x20));
                    return 0;
                }
                auxTemperatureFormat(dest, auxMutableText("%.d℉"), v2 + 0x3b);
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x193338 CCanNissanRzc::TempR2Str
extern "C" void temperature_aux_CCanNissanRzc_TempR2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1) {
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] double v2;

    v1 = ((int32_t*)self)[0x90];
    if (v1) {
        if (0xf <= (uint32_t)(v1 - 1U)) {
            if (0xe < (uint32_t)(v1 - 0x31U)) {
                v2 = ((double)(int64_t)v1 - 16.0) * 0.5 + 16.0;
                auxTemperatureFormat(&((char*)self)[0x244], auxMutableText("%.1f℃"),
                                     auxDoubleLow(v2), (uint32_t)(auxDoubleBits(v2) >> 0x20));
                return;
            }
            text = auxMutableText("HI");
        } else {
            text = auxMutableText("LO");
        }
    } else {
        text = auxMutableText(" ");
    }
    auxTemperatureCopy(&((char*)self)[0x244], text);
    return;
}
// 0x195210 CCanBYDS6::OutTemp2Str
extern "C" unsigned int temperature_aux_CCanBYDS6_OutTemp2Str([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t v1;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (((int32_t*)self)[0x7c] != 0xff)
        v1 = ((int32_t*)self)[0x7c] * 10 + -0x500;
    else {
        v1 = -1000;
    }
    ((int32_t*)self)[0x116] = v1;
    return 0;
}
// 0x199f38 CCanBydS_Od::_Temp2Str
extern "C" unsigned int temperature_aux_CCanBydS_Od__Temp2Str([[maybe_unused]] void* self,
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
        if (v2 != 0xff) {
            if (0x23 <= (uint32_t)(v2 - 0x1eU))
                return 0;
            auxTemperatureFormat(dest, auxMutableText("%.1f℃"),
                                 auxDoubleLow((double)(int64_t)v2 * 0.5),
                                 (uint32_t)(auxDoubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
            return 0;
        }
        v1 = auxMutableText("HI");
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x1be6c8 CCanAudiWithCd_Lz::_Temp2Str
extern "C" unsigned int temperature_aux_CCanAudiWithCd_Lz__Temp2Str([[maybe_unused]] void* self,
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
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 <= 0x1c) {
                if (!param2) {
                    v3 = (double)(int64_t)v2 * 0.5 + 15.5;
                    auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v3),
                                         (uint32_t)(auxDoubleBits(v3) >> 0x20));
                    return 0;
                }
                auxTemperatureFormat(dest, auxMutableText("%.d℉"), v2 + 0x3b);
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x1c1100 CCanAudiWithCdXbs::_Temp2Str
extern "C" unsigned int temperature_aux_CCanAudiWithCdXbs__Temp2Str([[maybe_unused]] void* self,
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
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 <= 0x1c) {
                if (!param2) {
                    v3 = (double)(int64_t)v2 * 0.5 + 15.5;
                    auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v3),
                                         (uint32_t)(auxDoubleBits(v3) >> 0x20));
                    return 0;
                }
                auxTemperatureFormat(dest, auxMutableText("%.d℉"), v2 + 0x3b);
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x1cb618 CCanLexushLz::Temp2RStr
extern "C" void temperature_aux_CCanLexushLz_Temp2RStr([[maybe_unused]] void* self,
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
        dest = &((char*)self)[0x244];
        v4 = ((uint32_t*)self)[0x90];
    } else {
        v4 = ((uint32_t*)self)[0xa9];
        dest = &((char*)self)[0x2a8];
    }
    if (dependency_GetYw3())
        param2 = 1;
    if (v4) {
        if (v4 != 0x1f) {
            if (0x1d <= v4 - 1) {
                v3 = v4 - 0x21;
                if (5 < v3) {
                    v2 = auxMutableText("--");
                    auxTemperatureCopy(dest, v2);
                    return;
                }
                if (param2) {
                    v5 = 0.9;
                    v2 = auxMutableText("%.1f℉");
                    v6 = 29.3;
                    v3 = v4;
                } else {
                    v6 = 15.0;
                    v2 = auxMutableText("%.1f℃");
                    v5 = 0.5;
                }
                v6 = v6 + (double)(int64_t)(int32_t)v3 * v5;
            } else {
                if (param2) {
                    v6 = 63.5;
                    v5 = 0.9;
                    v1 = auxMutableText("%.1f℉");
                } else {
                    v5 = 0.5;
                    v6 = 17.5;
                    v1 = auxMutableText("%.1f℃");
                }
                v2 = v1;
                v6 = v6 + (double)(int64_t)(int32_t)v4 * v5;
            }
            auxTemperatureFormat(dest, v2, auxDoubleLow(v6), (uint32_t)(auxDoubleBits(v6) >> 0x20));
            return;
        }
        v2 = auxMutableText("HI");
    } else {
        v2 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v2);
    return;
}
// 0x1d8068 CCanJaguar2Lz::TempR2Str
extern "C" void temperature_aux_CCanJaguar2Lz_TempR2Str([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1,
                                                        [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] char* v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x244];
        v1 = ((int32_t*)self)[0x90];
    } else {
        v1 = ((int32_t*)self)[0xa9];
        dest = &((char*)self)[0x2a8];
    }
    if (v1) {
        if (v1 != 0xff) {
            if ((uint32_t)(v1 - 0x1eU) <= 0x22) {
                if (param2) {
                    v2 = auxMutableText("%.1f℃");
                    v3 = (double)(int64_t)v1 * 0.5;
                } else {
                    v3 = (double)(int64_t)v1 * 0.9 + 32.0;
                    v2 = auxMutableText("%.1f℉");
                }
                auxTemperatureFormat(dest, v2, auxDoubleLow(v3),
                                     (uint32_t)(auxDoubleBits(v3) >> 0x20));
                return;
            }
            v2 = auxMutableText("--");
        } else {
            v2 = auxMutableText("HI");
        }
    } else {
        v2 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v2);
    return;
}
// 0x1d97ec CCanToyotaRdw::TempR2Str
extern "C" unsigned int temperature_aux_CCanToyotaRdw_TempR2Str([[maybe_unused]] void* self,
                                                                [[maybe_unused]] int param1) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;

    if (param1) {
        dest = &((char*)self)[0x244];
        v2 = ((int32_t*)self)[0x90];
    } else {
        v2 = ((int32_t*)self)[0xa9];
        dest = &((char*)self)[0x2a8];
    }
    if (v2 != 0x10) {
        if (v2 != 0x50) {
            if ((uint32_t)(v2 - 0x1eU) <= 0x22) {
                auxTemperatureFormat(dest, auxMutableText("%.1f℃"),
                                     auxDoubleLow((double)(int64_t)v2 * 0.5),
                                     (uint32_t)(auxDoubleBits((double)(int64_t)v2 * 0.5) >> 0x20));
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x1da944 CCanFiatDj::Temp2RStr
extern "C" void temperature_aux_CCanFiatDj_Temp2RStr([[maybe_unused]] void* self,
                                                     [[maybe_unused]] int param1) {
    [[maybe_unused]] char* text;
    [[maybe_unused]] uint32_t v1;

    v1 = ((int32_t*)self)[0x90];
    if (v1) {
        if (v1 != 0x1f) {
            if ((uint32_t)(v1 - 1U) <= 0x11) {
                auxTemperatureFormat(&((char*)self)[0x244], auxMutableText("%d℃"), v1 + 0xd);
                return;
            }
            text = auxMutableText("--");
        } else {
            text = auxMutableText("HI");
        }
    } else {
        text = auxMutableText("LO");
    }
    auxTemperatureCopy(&((char*)self)[0x244], text);
    return;
}
// 0x1ddfb8 CCanBzC200Lz::_Temp2Str
extern "C" unsigned int temperature_aux_CCanBzC200Lz__Temp2Str([[maybe_unused]] void* self,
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
        if (v2 != 0xe) {
            if (v2 <= 0xe) {
                auxTemperatureFormat(dest, auxMutableText("%d℃"), v2 + 0xf);
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x1dfc60 CCanFordRp3Xp::Temp2RStr
extern "C" void temperature_aux_CCanFordRp3Xp_Temp2RStr([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t low;
    [[maybe_unused]] char* text;

    low = ((uint32_t*)self)[0x90];
    if (low) {
        if (low != 8) {
            if (low <= 8) {
                auxTemperatureFormat(&((char*)self)[0x244], auxMutableText("%d"), low);
                return;
            }
            text = auxMutableText(" ");
        } else {
            text = auxMutableText("HI");
        }
    } else {
        text = auxMutableText("LO");
    }
    auxTemperatureCopy(&((char*)self)[0x244], text);
    return;
}
// 0x1e1c78 CCanToyotaAlphaTy::_Temp2Str
extern "C" unsigned int temperature_aux_CCanToyotaAlphaTy__Temp2Str([[maybe_unused]] void* self,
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
    if (v2 != 0x2f) {
        if (v2 != 0x7f) {
            if (v2) {
                if (v2 <= 0x21) {
                    v4 = 0.5;
                    v3 = (double)(int64_t)v2;
                    v5 = 15.5;
                    if (dependency_GetYw3()) {
                        v5 = 32.0;
                        v1 = auxMutableText("%.1f℉");
                        v3 = v3 * 0.5 + 15.5;
                        v4 = 1.8;
                    } else {
                        v1 = auxMutableText("%.1f℃");
                    }
                    v5 = v5 + v3 * v4;
                    auxTemperatureFormat(dest, v1, auxDoubleLow(v5),
                                         (uint32_t)(auxDoubleBits(v5) >> 0x20));
                    return 0;
                }
                v1 = auxMutableText("--");
            } else {
                v1 = auxMutableText("LO");
            }
        } else {
            v1 = auxMutableText(" ");
        }
    } else {
        v1 = auxMutableText("HI");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x1e2614 CCanAudi2Lz::_Temp2Str
extern "C" unsigned int temperature_aux_CCanAudi2Lz__Temp2Str([[maybe_unused]] void* self,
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
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 <= 0x1c) {
                if (!param2) {
                    v3 = (double)(int64_t)v2 * 0.5 + 15.5;
                    auxTemperatureFormat(dest, auxMutableText("%.1f℃"), auxDoubleLow(v3),
                                         (uint32_t)(auxDoubleBits(v3) >> 0x20));
                    return 0;
                }
                auxTemperatureFormat(dest, auxMutableText("%.d℉"), v2 + 0x3b);
                return 0;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x1e3004 CCanMaserati13_19Lz::TempR2Str
extern "C" void temperature_aux_CCanMaserati13_19Lz_TempR2Str([[maybe_unused]] void* self,
                                                              [[maybe_unused]] int param1,
                                                              [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* text;
    [[maybe_unused]] int32_t v1;

    if (param1) {
        dest = &((char*)self)[0x244];
        v1 = ((int32_t*)self)[0x90];
    } else {
        v1 = ((int32_t*)self)[0xa9];
        dest = &((char*)self)[0x2a8];
    }
    if (v1 != 0x7f) {
        if (v1 != 0xff) {
            if (v1) {
                auxTemperatureFormat(dest, auxMutableText("%.1f℃"),
                                     auxDoubleLow((double)(int64_t)v1 * 0.5),
                                     (uint32_t)(auxDoubleBits((double)(int64_t)v1 * 0.5) >> 0x20));
                return;
            }
            text = auxMutableText("LO");
        } else {
            text = auxMutableText("HI");
        }
    } else {
        text = auxMutableText(" ");
    }
    auxTemperatureCopy(dest, text);
    return;
}
// 0x1e9050 CCanPorscheMrw::_Temp2Str
extern "C" unsigned int temperature_aux_CCanPorscheMrw__Temp2Str([[maybe_unused]] void* self,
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
    if (v2 != 0x2f) {
        if (v2 != 0x7f) {
            if (v2) {
                if (v2 <= 0x21) {
                    v4 = 0.5;
                    v3 = (double)(int64_t)v2;
                    v5 = 15.5;
                    if (dependency_GetYw3()) {
                        v5 = 32.0;
                        v1 = auxMutableText("%.1f℉");
                        v3 = v3 * 0.5 + 15.5;
                        v4 = 1.8;
                    } else {
                        v1 = auxMutableText("%.1f℃");
                    }
                    v5 = v5 + v3 * v4;
                    auxTemperatureFormat(dest, v1, auxDoubleLow(v5),
                                         (uint32_t)(auxDoubleBits(v5) >> 0x20));
                    return 0;
                }
                v1 = auxMutableText("--");
            } else {
                v1 = auxMutableText("LO");
            }
        } else {
            v1 = auxMutableText(" ");
        }
    } else {
        v1 = auxMutableText("HI");
    }
    auxTemperatureCopy(dest, v1);
    return 0;
}
// 0x1e9dc8 CCanNissanBy::TempR2Str
extern "C" void temperature_aux_CCanNissanBy_TempR2Str([[maybe_unused]] void* self,
                                                       [[maybe_unused]] int param1) {
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    v2 = ((int32_t*)self)[0x90];
    if (v2) {
        if (v2 != 0x1f) {
            v4 = 0.5;
            v5 = 17.5;
            v3 = (double)(int64_t)v2;
            if (dependency_GetYw3()) {
                v5 = 32.0;
                v1 = auxMutableText("%.1f℉");
                v3 = v3 * 0.5 + 17.5;
                v4 = 1.8;
            } else {
                v1 = auxMutableText("%.1f℃");
            }
            v5 = v5 + v3 * v4;
            auxTemperatureFormat(&((char*)self)[0x244], v1, auxDoubleLow(v5),
                                 (uint32_t)(auxDoubleBits(v5) >> 0x20));
            return;
        }
        v1 = auxMutableText("HI");
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(&((char*)self)[0x244], v1);
    return;
}
// 0x1ea9f0 CCanToyotaLandCruiserLz::TempR2Str
extern "C" void temperature_aux_CCanToyotaLandCruiserLz_TempR2Str([[maybe_unused]] void* self,
                                                                  [[maybe_unused]] int param1,
                                                                  [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;

    if (param1) {
        v2 = ((uint32_t*)self)[0x90];
        dest = &((char*)self)[0x244];
    } else {
        v2 = ((uint32_t*)self)[0xa9];
        dest = &((char*)self)[0x2a8];
    }
    v2 &= 0x7f;
    if (v2) {
        if (v2 != 0x1f) {
            if (v2 - 1 <= 0x1c) {
                if ((param2) && (!dependency_GetYw3())) {
                    v3 = 0.5;
                    v4 = 17.5;
                    v1 = auxMutableText("%.1f℃");
                } else {
                    v4 = 63.5;
                    v3 = 0.9;
                    v1 = auxMutableText("%.1f℉");
                }
                v4 = v4 + (double)(int64_t)(int32_t)v2 * v3;
                auxTemperatureFormat(dest, v1, auxDoubleLow(v4),
                                     (uint32_t)(auxDoubleBits(v4) >> 0x20));
                return;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return;
}
// 0x1ef908 CCanNissanInfiniti2Lz::TempR2Str
extern "C" void temperature_aux_CCanNissanInfiniti2Lz_TempR2Str([[maybe_unused]] void* self) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    dest = &((char*)self)[0x244];
    v2 = ((int32_t*)self)[0x90];
    if (v2) {
        if (v2 != 0x20) {
            if (((int32_t*)self)[0x84]) {
                v4 = 0.5;
                v5 = 17.5;
                v3 = (double)(int64_t)v2;
                if (dependency_GetYw3()) {
                    v5 = 32.0;
                    v1 = auxMutableText("%.1f℉");
                    v3 = v3 * 0.5 + 17.5;
                    v4 = 1.8;
                } else {
                    v1 = auxMutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                auxTemperatureFormat(dest, v1, auxDoubleLow(v5),
                                     (uint32_t)(auxDoubleBits(v5) >> 0x20));
                return;
            }
            auxTemperatureFormat(dest, auxMutableText("%d℉"), v2 + 0x3b);
            return;
        }
        v1 = auxMutableText("HI");
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return;
}
// 0x1f09e0 CCanLandRover2Lz::TempR2Str
extern "C" void temperature_aux_CCanLandRover2Lz_TempR2Str([[maybe_unused]] void* self,
                                                           [[maybe_unused]] int param1,
                                                           [[maybe_unused]] int param2) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;

    if (param1) {
        dest = &((char*)self)[0x244];
        v2 = ((int32_t*)self)[0x90];
    } else {
        v2 = ((int32_t*)self)[0xa9];
        dest = &((char*)self)[0x2a8];
    }
    if (dependency_GetYw3())
        param2 = 0;
    if (v2) {
        if (v2 != 0xff) {
            if ((uint32_t)(v2 - 0x1eU) <= 0x22) {
                if (param2) {
                    v1 = auxMutableText("%.1f℃");
                    v3 = (double)(int64_t)v2 * 0.5;
                } else {
                    v3 = (double)(int64_t)v2 * 0.9 + 32.0;
                    v1 = auxMutableText("%.1f℉");
                }
                auxTemperatureFormat(dest, v1, auxDoubleLow(v3),
                                     (uint32_t)(auxDoubleBits(v3) >> 0x20));
                return;
            }
            v1 = auxMutableText("--");
        } else {
            v1 = auxMutableText("HI");
        }
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return;
}
// 0x1f5148 CCanNissanTeanaLz::TempR2Str
extern "C" void temperature_aux_CCanNissanTeanaLz_TempR2Str([[maybe_unused]] void* self) {
    [[maybe_unused]] char* dest;
    [[maybe_unused]] char* v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] double v3;
    [[maybe_unused]] double v4;
    [[maybe_unused]] double v5;

    dest = &((char*)self)[0x244];
    v2 = ((int32_t*)self)[0x90];
    if (v2) {
        if (v2 != 0x20) {
            if (((int32_t*)self)[0x84]) {
                v4 = 0.5;
                v5 = 17.5;
                v3 = (double)(int64_t)v2;
                if (dependency_GetYw3()) {
                    v5 = 32.0;
                    v1 = auxMutableText("%.1f℉");
                    v3 = v3 * 0.5 + 17.5;
                    v4 = 1.8;
                } else {
                    v1 = auxMutableText("%.1f℃");
                }
                v5 = v5 + v3 * v4;
                auxTemperatureFormat(dest, v1, auxDoubleLow(v5),
                                     (uint32_t)(auxDoubleBits(v5) >> 0x20));
                return;
            }
            auxTemperatureFormat(dest, auxMutableText("%d℉"), v2 + 0x3b);
            return;
        }
        v1 = auxMutableText("HI");
    } else {
        v1 = auxMutableText("LO");
    }
    auxTemperatureCopy(dest, v1);
    return;
}
