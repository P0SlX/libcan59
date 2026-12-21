// Version decoders recovered from typed Kuna and ARM; see reports/version-decoders.json.
#include "can59/abi/VersionDecoders.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
// 0x11c06e CCanGolfBase::Deal_Ver
extern "C" void versionDecoder_CCanGolfBase_Deal_Ver(void* self, unsigned char* param1,
                                                     int param2) {
    int32_t v1;

    if (0x10 <= param2)
        param2 = 0x10;
    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    for (v1 = 0; (v1 < param2 && (param1[v1])); v1 = v1 + 1) {
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
    }
    return;
}
// 0x1343f6 CCanFIAT::Deal_Ver
extern "C" void versionDecoder_CCanFIAT_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 9);
    return;
}
// 0x13f66c CCanKadjar::Deal_Ver
extern "C" void versionDecoder_CCanKadjar_Deal_Ver(void* self, unsigned char* param1, int param2) {
    int32_t v1;

    if (0x10 <= param2)
        param2 = 0x10;
    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    for (v1 = 0; v1 < param2; v1 = v1 + 1) {
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
    }
    return;
}
// 0x149228 CCanGeelyEC7::Deal_Ver
extern "C" void versionDecoder_CCanGeelyEC7_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x15f4d6 CCanGolfBaseXp::Deal_Ver
extern "C" void versionDecoder_CCanGolfBaseXp_Deal_Ver(void* self, unsigned char* param1,
                                                       int param2) {
    int32_t v1;

    if (0x10 <= param2)
        param2 = 0x10;
    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    for (v1 = 0; (v1 < param2 && (param1[v1])); v1 = v1 + 1) {
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
    }
    return;
}
// 0x169af0 CCanBenzHz::Deal_Ver
extern "C" void versionDecoder_CCanBenzHz_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x192414 CCanProscheOd::Deal_Ver
extern "C" void versionDecoder_CCanProscheOd_Deal_Ver(void* self, unsigned char* param1,
                                                      int param2) {
    int32_t v1;

    if (0x10 <= param2)
        param2 = 0x10;
    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    for (v1 = 0; (v1 < param2 && (param1[v1])); v1 = v1 + 1) {
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
    }
    return;
}
// 0x19f7d4 CCanSenovaOd::Deal_Ver
extern "C" void versionDecoder_CCanSenovaOd_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x1a8bd0 CCanFlatRzc::Deal_Ver
extern "C" void versionDecoder_CCanFlatRzc_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x1bd1c8 CCanTeanaOldXc::Deal_Ver
extern "C" void versionDecoder_CCanTeanaOldXc_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0xc);
    return;
}
// 0x1bd538 CCanAudiRzc::Deal_Ver
extern "C" void versionDecoder_CCanAudiRzc_Deal_Ver(void* self, unsigned char* param1, int param2) {
    int32_t v1;

    if (0x10 <= param2)
        param2 = 0x10;
    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    for (v1 = 0; (v1 < param2 && (param1[v1])); v1 = v1 + 1) {
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
    }
    return;
}
// 0x1c3f5c CCanBmwRzc::Deal_Ver
extern "C" void versionDecoder_CCanBmwRzc_Deal_Ver(void* self, unsigned char* param1, int param2) {
    int32_t v1;

    if (0x10 <= param2)
        param2 = 0x10;
    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    for (v1 = 0; (v1 < param2 && (param1[v1])); v1 = v1 + 1) {
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
    }
    return;
}
// 0x1c6108 CCanOpelAntaraOd::Deal_Ver
extern "C" void versionDecoder_CCanOpelAntaraOd_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x1c7fe2 CCanTeanaOld5Xc::Deal_Ver
extern "C" void versionDecoder_CCanTeanaOld5Xc_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0x20);
    return;
}
// 0x1c9480 CCanFordXc::Deal_Ver
extern "C" void versionDecoder_CCanFordXc_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0xc);
    return;
}
// 0x1d00b8 CCanOpelAntaraLz::Deal_Ver
extern "C" void versionDecoder_CCanOpelAntaraLz_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 9);
    return;
}
// 0x1d23f2 CCanFreemontXc::Deal_Ver
extern "C" void versionDecoder_CCanFreemontXc_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 9);
    return;
}
// 0x1d6c20 CCanBmwMiniOd::Deal_Ver
extern "C" void versionDecoder_CCanBmwMiniOd_Deal_Ver(void* self, unsigned char* param1,
                                                      int param2) {
    int32_t v1;

    if (0x10 <= param2)
        param2 = 0x10;
    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    for (v1 = 0; v1 < param2; v1 = v1 + 1) {
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
    }
    return;
}
// 0x1d782e CCanJiMaiFl::DealFactoryVer
extern "C" void versionDecoder_CCanJiMaiFl_DealFactoryVer(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0xfbc), 0, 0x3c);
    if (0x32 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0x31;
    v1 = ((int32_t*)self)[0x3bf];
    ((unsigned int*)self)[0x2c8] = 0;
    while (v2 = ((int32_t*)self)[0x2c8], v2 < v1) {
        ((uint8_t*)self)[v2 + 0xfc4] = param1[v2];
        ((int32_t*)self)[0x2c8] = v2 + 1;
    }
    ((unsigned int*)self)[0x3ef] = 1;
    ((unsigned int*)self)[0x3f0] = 1;
    return;
}
// 0x1da436 CCan_SGMW_Fl::DealFactoryVer
extern "C" void versionDecoder_CCan_SGMW_Fl_DealFactoryVer(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0xf80), 0, 0x3c);
    if (0x32 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0x31;
    v1 = ((int32_t*)self)[0x3bf];
    ((unsigned int*)self)[0x2c8] = 0;
    while (v2 = ((int32_t*)self)[0x2c8], v2 < v1) {
        ((uint8_t*)self)[v2 + 0xf88] = param1[v2];
        ((int32_t*)self)[0x2c8] = v2 + 1;
    }
    ((unsigned int*)self)[0x3e0] = 1;
    ((unsigned int*)self)[0x3e1] = 1;
    return;
}
// 0x1defc4 CCanAudiXp::Deal_Ver
extern "C" void versionDecoder_CCanAudiXp_Deal_Ver(void* self, unsigned char* param1, int param2) {
    int32_t v1;

    if (0x10 <= param2)
        param2 = 0x10;
    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    for (v1 = 0; (v1 < param2 && (param1[v1])); v1 = v1 + 1) {
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
    }
    return;
}
// 0x1e09c6 CCanBaicYuanbaoFl::DealFactoryVer
extern "C" void versionDecoder_CCanBaicYuanbaoFl_DealFactoryVer(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x39c), 0, 0x3c);
    if (0x32 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0x31;
    v1 = ((int32_t*)self)[0x3bf];
    ((unsigned int*)self)[0x2c8] = 0;
    while (v2 = ((int32_t*)self)[0x2c8], v2 < v1) {
        ((uint8_t*)self)[v2 + 0x3a4] = param1[v2];
        ((int32_t*)self)[0x2c8] = v2 + 1;
    }
    ((unsigned int*)self)[0xe7] = 1;
    ((unsigned int*)self)[0xe8] = 1;
    return;
}
// 0x1e16d4 CCanSubaruForesterXbs::Deal_Ver
extern "C" void versionDecoder_CCanSubaruForesterXbs_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 9);
    return;
}
// 0x1e6bbe CCanGeelyBoyOd::Deal_Ver
extern "C" void versionDecoder_CCanGeelyBoyOd_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0x10);
    return;
}
// 0x1e8156 CCanLincolnOd::Deal_Ver
extern "C" void versionDecoder_CCanLincolnOd_Deal_Ver(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    v1 = 0;
    do {
        v2 = v1 + 1;
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
        v1 = v2;
    } while (v2 != 0xc);
    return;
}
// 0x1edba4 CCan_BaicQd_Fl::DealFactoryVer
extern "C" void versionDecoder_CCan_BaicQd_Fl_DealFactoryVer(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0xf18), 0, 0x3c);
    if (0x32 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0x31;
    v1 = ((int32_t*)self)[0x3bf];
    ((unsigned int*)self)[0x2c8] = 0;
    while (v2 = ((int32_t*)self)[0x2c8], v2 < v1) {
        ((uint8_t*)self)[v2 + 0xf20] = param1[v2];
        ((int32_t*)self)[0x2c8] = v2 + 1;
    }
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    return;
}
// 0x1ef2fe CCan_WanXiang_Fl::DealFactoryVer
extern "C" void versionDecoder_CCan_WanXiang_Fl_DealFactoryVer(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0xf80), 0, 0x3c);
    if (0x32 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0x31;
    v1 = ((int32_t*)self)[0x3bf];
    ((unsigned int*)self)[0x2c8] = 0;
    while (v2 = ((int32_t*)self)[0x2c8], v2 < v1) {
        ((uint8_t*)self)[v2 + 0xf88] = param1[v2];
        ((int32_t*)self)[0x2c8] = v2 + 1;
    }
    ((unsigned int*)self)[0x3e0] = 1;
    ((unsigned int*)self)[0x3e1] = 1;
    return;
}
// 0x1f4a04 CCan_NewGoNow_Fl::DealFactoryVer
extern "C" void versionDecoder_CCan_NewGoNow_Fl_DealFactoryVer(void* self, unsigned char* param1) {
    int32_t v1;
    int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x3d8), 0, 0x3c);
    if (0x32 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0x31;
    v1 = ((int32_t*)self)[0x3bf];
    ((unsigned int*)self)[0x2c8] = 0;
    while (v2 = ((int32_t*)self)[0x2c8], v2 < v1) {
        ((uint8_t*)self)[v2 + 0x3e0] = param1[v2];
        ((int32_t*)self)[0x2c8] = v2 + 1;
    }
    ((unsigned int*)self)[0xf6] = 1;
    ((unsigned int*)self)[0xf7] = 1;
    return;
}
// 0x1f8cfc CCanShacManRzc::Deal_Ver
extern "C" void versionDecoder_CCanShacManRzc_Deal_Ver(void* self, unsigned char* param1,
                                                       int param2) {
    int32_t v1;

    if (0x10 <= param2)
        param2 = 0x10;
    std::memset((void*)((uintptr_t)self + 0x34c), 0, 0x50);
    ((unsigned int*)self)[0xd3] = 1;
    ((unsigned int*)self)[0xd4] = 1;
    for (v1 = 0; (v1 < param2 && (param1[v1])); v1 = v1 + 1) {
        ((uint8_t*)self)[v1 + 0x354] = param1[v1];
    }
    return;
}
