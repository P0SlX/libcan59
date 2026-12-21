// Whole scalar packet decoders reconstructed by tools/reconstruct_packet_decoders.py.
#include "can59/abi/PacketDecoders.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
[[maybe_unused]] static int32_t signed_divide(int32_t a, int32_t b) {
    return a / b;
}
[[maybe_unused]] static uint32_t unsigned_divide(uint32_t a, uint32_t b) {
    return a / b;
}
extern "C" unsigned dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned dependency_GetCans(uint8_t) __asm__("_Z7GetCansh");
extern "C" unsigned dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned dependency_CCan_HandleDoor(uintptr_t) __asm__("_ZN4CCan10HandleDoorEv");
extern "C" unsigned dependency_CCan_GotoWin(uintptr_t, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned dependency_CCan_GetCanSubType(uintptr_t) __asm__("_ZNK4CCan13GetCanSubTypeEv");
// 0x11ee44 CCanToyota::DealBaseInfo
extern "C" void packet_CCanToyota_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    v1 = *a1 & 0xf0;
    if (*a1 & 0xc)
        v1 |= 8;
    if ((int8_t)a1[1] <= -1)
        v1 |= 4;
    if (((uint8_t*)a0)[0x12ed] != v1) {
        ((uint8_t*)a0)[0x12ed] = (uint8_t)v1;
        std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        ((uint8_t*)a0)[0x43b] = (uint8_t)v1 >> 7;
        ((uint8_t*)a0)[0x43a] = (uint8_t)((v1 << 0x19) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)((v1 << 0x1a) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)((v1 << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43e] = (uint8_t)((v1 << 0x1c) >> 0x1f);
        ((uint8_t*)a0)[0x43f] = (uint8_t)((v1 << 0x1d) >> 0x1f);
        if (((char*)a0)[0x12ed])
            dependency_CCan_HandleDoor(self);
    }
    ((uint32_t*)a0)[0x461] = (a1[1] & 3) >> 1;
    return;
}
// 0x11f0be CCanToyota::DealEPS
extern "C" void packet_CCanToyota_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221] & 0xfff;
    ((uint16_t*)a0)[0x221] = v1;
    if ((int32_t)((uint32_t)v1 << 0x14) <= -1)
        ((uint16_t*)a0)[0x221] = ~(0xfff - v1);
    if (0x171 <= ((int16_t*)a0)[0x221])
        v3 = 0x170;
    else {
        if (-0x170 <= ((int16_t*)a0)[0x221])
            goto label_11f11c;
        v3 = 0xfe90;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_11f11c:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x170);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x12083a CCanHondaOldSys::DealBaseInfo
extern "C" void packet_CCanHondaOldSys_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    v1 = *a1 & 0xf8;
    if ((int8_t)a1[1] <= -1)
        v1 |= 4;
    if (((uint8_t*)a0)[0xf80] == v1)
        return;
    ((uint8_t*)a0)[0xf80] = (uint8_t)v1;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)v1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)((v1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)((v1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)((v1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)((v1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)((v1 << 0x1d) >> 0x1f);
    if (!v1)
        return;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x1208e4 CCanHondaOldSys::DealEPS
extern "C" void packet_CCanHondaOldSys_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1401 <= v1)
        v2 = 0x1400;
    else {
        if (-0x1400 <= v1)
            goto label_12092e;
        v2 = 0xec00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_12092e:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1400);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x124368 CCanGM::DealBaseInfo
extern "C" void packet_CCanGM_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    v1 = *a1 & 0xf8;
    if ((int8_t)a1[1] <= -1)
        v1 |= 4;
    if ((int32_t)((uint32_t)*a1 << 0x1d) <= -1)
        v1 |= 2;
    if (((uint8_t*)a0)[0x1358] == v1)
        return;
    ((uint8_t*)a0)[0x1358] = (uint8_t)v1;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)v1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)((v1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)((v1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)((v1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] =
        (uint8_t)((uint8_t)((v1 << 0x1c) >> 0x18) | (uint8_t)((v1 << 0x1e) >> 0x18)) >> 7;
    ((uint8_t*)a0)[0x43f] = (uint8_t)((v1 << 0x1d) >> 0x1f);
    if (!v1)
        return;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x1243d8 CCanGM::DealEPS
extern "C" void packet_CCanGM_DealEPS(uintptr_t self, uint8_t* payload,
                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x1e14;
    if ((0x1e14 < v2) || (v3 = 0xe1ec, v2 <= -0x1e15))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e14);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1256cc CCanAccord::DealBaseInfo
extern "C" void packet_CCanAccord_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (*(uint8_t*)((uintptr_t)a0 + 0x1400) != (*a1 & 0xfc)) {
        *(uint8_t*)((uintptr_t)a0 + 0x1400) = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x12b182 CCanHyundai::DealEPS
extern "C" void packet_CCanHyundai_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_12b1cc;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_12b1cc:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x12b94a CCanChrysler::DealBaseInfo
extern "C" void packet_CCanChrysler_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1) {
        v1 = *a1 & 0xf8;
        if (((uint8_t*)a0)[0xf18] != v1) {
            ((char*)a0)[0xf18] = (char)v1;
            dependency_CCan_GotoWin(self, 0x80);
            return;
        }
    }
    return;
}
// 0x12b9a4 CCanChrysler::DealEPS
extern "C" void packet_CCanChrysler_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x3e1 <= v1)
        v2 = 0x3e0;
    else {
        if (-0x3e0 <= v1)
            goto label_12b9ee;
        v2 = 0xfc20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_12b9ee:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x3e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x12c16c CCanBaojun::DealEPS
extern "C" void packet_CCanBaojun_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((int16_t*)a0)[0x221];
    v3 = 0x23f0;
    ((int16_t*)a0)[0x221] = -v1;
    v2 = (int16_t)-v1;
    if ((0x23f0 < v2) || (v3 = 0xdc10, v2 <= -0x23f1))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x23f0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x12630c CCanAccord::DealEPS
extern "C" void packet_CCanAccord_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_126356;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_126356:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1265bc CCanSailWc::DealBaseInfo
extern "C" void packet_CCanSailWc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf18] != v1) {
        ((uint8_t*)a0)[0xf18] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x126d4c CCanPSA::DealEPS
extern "C" void packet_CCanPSA_DealEPS(uintptr_t self, uint8_t* payload,
                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] unsigned int v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x1518;
    if ((0x1518 < v2) || (v3 = 0xffffeae8, v2 <= -0x1519))
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    v1 = signed_divide((int32_t)((int16_t*)a0)[0x221], 5);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1212fa CCanHondaDA::DealCarInfo
extern "C" void packet_CCanHondaDA_DealCarInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] unsigned a2 = length;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] bool v3;

    std::memset((void*)((uintptr_t)a0 + 0xfac), 0, 0x17c);
    ((uint32_t*)a0)[0x3ed] = (uint32_t)(*a1 >> 6);
    ((uint32_t*)a0)[0x3ee] = (*a1 & 0x3f) >> 4;
    v1 = *a1;
    ((unsigned int*)a0)[0x3eb] = 1;
    ((unsigned int*)a0)[0x3ec] = 1;
    ((uint32_t*)a0)[0x3ef] = v1 & 0xf;
    ((uint32_t*)a0)[0x3f2] = (a1[1] & 0x7f) >> 4;
    ((uint32_t*)a0)[0x3f3] = (a1[1] & 0xf) >> 2;
    v1 = a1[1];
    ((unsigned int*)a0)[0x3f0] = 1;
    ((unsigned int*)a0)[0x3f1] = 1;
    ((uint32_t*)a0)[0x3f4] = v1 & 3;
    ((uint32_t*)a0)[0x3f7] = (uint32_t)(a1[2] >> 7);
    ((uint32_t*)a0)[0x3f8] = (a1[2] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x3f9] = (a1[2] & 0x3f) >> 4;
    ((uint32_t*)a0)[0x3fa] = (a1[2] & 0xf) >> 2;
    v1 = a1[2];
    ((unsigned int*)a0)[0x3f5] = 1;
    ((unsigned int*)a0)[0x3f6] = 1;
    ((uint32_t*)a0)[0x3fb] = v1 & 3;
    ((uint32_t*)a0)[0x3fe] = (a1[3] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x3ff] = (a1[3] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x400] = (a1[3] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x401] = (a1[3] & 0xf) >> 3;
    ((uint32_t*)a0)[0x402] = a1[3] & 7;
    ((unsigned int*)a0)[0x3fc] = 1;
    ((unsigned int*)a0)[0x3fd] = 1;
    ((uint32_t*)a0)[0x405] = (uint32_t)(a1[4] >> 6);
    ((uint32_t*)a0)[0x406] = (a1[4] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x407] = (a1[4] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x408] = (a1[4] & 0xf) >> 3;
    ((uint32_t*)a0)[0x409] = (a1[4] & 7) >> 2;
    ((uint32_t*)a0)[0x40a] = (a1[4] & 3) >> 1;
    v1 = a1[4];
    ((unsigned int*)a0)[0x403] = 1;
    ((unsigned int*)a0)[0x404] = 1;
    ((uint32_t*)a0)[0x40b] = v1 & 1;
    ((uint32_t*)a0)[0x40e] = (uint32_t)(a1[5] >> 7);
    ((uint32_t*)a0)[0x40f] = (a1[5] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x410] = (a1[5] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x411] = (a1[5] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x412] = (a1[5] & 0xf) >> 2;
    ((uint32_t*)a0)[0x413] = a1[5] & 3;
    ((unsigned int*)a0)[0x40c] = 1;
    ((unsigned int*)a0)[0x40d] = 1;
    ((unsigned int*)a0)[0x414] = 1;
    ((unsigned int*)a0)[0x415] = 1;
    ((uint32_t*)a0)[0x416] = (uint32_t)(a1[6] >> 7);
    v1 = ((uint8_t*)a0)[0x12dd];
    if (v1 == 1) {
        ((uint32_t*)a0)[0x417] = (a1[6] & 0x7f) >> 5;
        ((uint32_t*)a0)[0x418] = (a1[6] & 0x1f) >> 4;
        ((uint32_t*)a0)[0x419] = (a1[6] & 0xf) >> 3;
        ((uint32_t*)a0)[0x41d] = (a1[6] & 7) >> 2;
        ((uint32_t*)a0)[0x41e] = (a1[6] & 3) >> 1;
        ((uint32_t*)a0)[0x41f] = a1[6] & 1;
        ((unsigned int*)a0)[0x420] = 1;
        ((unsigned int*)a0)[0x421] = 1;
        ((uint32_t*)a0)[0x422] = (uint32_t)(a1[7] >> 7);
        ((uint32_t*)a0)[0x423] = (a1[7] & 0x7f) >> 6;
        ((uint32_t*)a0)[0x424] = (a1[7] & 0x3f) >> 5;
        ((uint32_t*)a0)[0x425] = (a1[7] & 0x1f) >> 4;
        ((uint32_t*)a0)[0x426] = (a1[7] & 0xf) >> 3;
        ((uint32_t*)a0)[0x427] = (a1[7] & 7) >> 2;
        ((uint32_t*)a0)[0x428] = (a1[7] & 3) >> 1;
        ((uint32_t*)a0)[0x41a] = a1[7] & 1;
        ((unsigned int*)a0)[0x429] = 1;
        ((unsigned int*)a0)[0x42a] = 1;
        ((uint32_t*)a0)[0x42b] = (uint32_t)(a1[8] >> 7);
        v1 = a1[8];
        ((unsigned int*)a0)[0x42f] = 1;
        ((uint32_t*)a0)[0x42c] = (v1 & 0x7f) >> 6;
        ((unsigned int*)a0)[0x430] = 1;
        ((uint32_t*)a0)[0x431] = (uint32_t)(a1[9] >> 6);
        ((uint32_t*)a0)[0x432] = (a1[9] & 0x3f) >> 4;
        ((uint32_t*)a0)[0x433] = (a1[9] & 0xf) >> 3;
        ((uint32_t*)a0)[0x434] = (a1[9] & 7) >> 2;
        ((uint32_t*)a0)[0x435] = (a1[9] & 3) >> 1;
        ((uint32_t*)a0)[0x436] = a1[9] & 1;
        return;
    }
    if (v1 == 2) {
        ((uint32_t*)a0)[0x41a] = (a1[6] & 0x7f) >> 6;
        ((uint32_t*)a0)[0x418] = (a1[6] & 0x3f) >> 5;
        ((uint32_t*)a0)[0x419] = (a1[6] & 0x1f) >> 4;
        ((uint32_t*)a0)[0x41b] = (a1[6] & 0xf) >> 3;
        ((uint32_t*)a0)[0x41c] = (a1[6] & 7) >> 2;
        ((uint32_t*)a0)[0x417] = (uint32_t)(a1[7] >> 6);
        return;
    }
    v2 = 1 - v1;
    if (2 <= v1)
        v2 = 0;
    if (10 <= a2)
        v3 = (bool)(v2 & 1);
    else {
        v3 = 0;
    }
    if (!v3)
        return;
    ((uint32_t*)a0)[0x417] = (a1[9] & 0xf) >> 2;
    ((uint32_t*)a0)[0x419] = (a1[9] & 3) >> 1;
    ((uint32_t*)a0)[0x418] = a1[9] & 1;
    return;
}
// 0x121af0 CCanHondaDA::DealBaseInfo
extern "C" void packet_CCanHondaDA_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0x1472] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x1472] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x122820 CCanNissan::DealBaseInfo
extern "C" void packet_CCanNissan_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0x1002] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x1002] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x122880 CCanNissan::DealEPS
extern "C" void packet_CCanNissan_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] unsigned int v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v3 = ((int16_t*)a0)[0x221];
    v4 = 0x1518;
    if ((0x1518 < v3) || (v4 = 0xffffeae8, v3 <= -0x1519))
        ((unsigned short*)a0)[0x221] = (int16_t)v4;
    v2 = signed_divide((int32_t)((int16_t*)a0)[0x221], 5);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x12f21c CCanB70_14::DealBaseInfo
extern "C" void packet_CCanB70_14_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    v1 = *a1;
    v2 = (v1 & 0xf9) | ((a1[1] & 8) == 0) << 2 | ((a1[1] & 0x10) == 0) << 1;
    v3 = v2;
    if (((uint8_t*)a0)[0xf24] == v3)
        return;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = v1 >> 7;
    ((char*)a0)[0x460] = 1;
    ((uint8_t*)a0)[0x43a] = (uint8_t)((v3 << 0x19) >> 0x1f);
    ((char*)a0)[0x461] = 1;
    ((uint8_t*)a0)[0x43d] = (uint8_t)((v3 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x462] = (uint8_t)((v3 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)((v3 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0xf24] = v2;
    ((uint8_t*)a0)[0x43e] = (uint8_t)((v3 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x463] = (uint8_t)((v3 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)((v3 << 0x1f) >> 0x1f);
    if (v3) {
        dependency_CCan_HandleDoor(self);
        return;
    }
    return;
}
// 0x12f2b8 CCanB70_14::DealEPS
extern "C" void packet_CCanB70_14_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] uint16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((uint16_t*)a0)[0x221] & 0x1fff;
    ((uint16_t*)a0)[0x221] = v2;
    if (0x1553 <= v2)
        ((unsigned short*)a0)[0x221] = 0x1552;
    if (((int8_t*)a1)[1] <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1552);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x12f678 CCanBX80::DealEPS
extern "C" void packet_CCanBX80_DealEPS(uintptr_t self, uint8_t* payload,
                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v3 = ((int16_t*)a0)[0x221];
    v4 = 5000;
    if ((5000 < v3) || (v4 = 0xec78, v3 <= -0x1389))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 5000);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x132b00 CCanChryslerOther::DealBaseInfo
extern "C" void packet_CCanChryslerOther_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    if ((int32_t)((uint32_t)v1 << 0x1f) <= -1) {
        v2 = v1 & 0xfc;
        if ((((uint8_t*)a0)[0x14eb8] != v2) && (((char*)a0)[0x14eb8] = (char)v2, v1 & 0xfc)) {
            dependency_CCan_GotoWin(self, 0x80);
            return;
        }
    }
    return;
}
// 0x132b6c CCanChryslerOther::DealOutTemp
extern "C" void packet_CCanChryslerOther_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    if (!v1) {
        ((unsigned int*)a0)[0x116] = 0xfffffc18;
        return;
    }
    if (a1[1] == 1) {
        ((unsigned int*)a0)[0x117] = 1;
        ((int32_t*)a0)[0x116] = v1 * 10 + -400;
        return;
    }
    ((int32_t*)a0)[0x116] = v1 * 5 + -0x18b;
    ((unsigned int*)a0)[0x117] = 0;
    return;
}
// 0x132bc8 CCanChryslerOther::DealEPS
extern "C" void packet_CCanChryslerOther_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (((dependency_CCan_GetCanSubType(self) != 5) &&
         (dependency_CCan_GetCanSubType(self) != 7)) &&
        (dependency_CCan_GetCanSubType(self) != 8))
        v2 = 0x1194;
    else {
        v2 = 0x4b0;
    }
    if (((int16_t*)a0)[0x221] <= v2) {
        if ((int32_t)((int16_t*)a0)[0x221] < -v2)
            ((unsigned short*)a0)[0x221] = (int16_t)-v2;
    } else {
        ((unsigned short*)a0)[0x221] = (int16_t)v2;
    }
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, v2);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x133b8c CCanB30_16::DealEPS
extern "C" void packet_CCanB30_16_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x2e01 <= ((int16_t*)a0)[0x221])
        v2 = 0x2e00;
    else {
        if (-0x2e00 <= ((int16_t*)a0)[0x221])
            goto label_133bcc;
        v2 = 0xd200;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_133bcc:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2e00);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x12c2a6 CCanBaojun::DealCarInfo
extern "C" void packet_CCanBaojun_DealCarInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    ((unsigned int*)a0)[0x3c6] = 1;
    ((unsigned int*)a0)[0x3c7] = 1;
    switch (*a1) {
    case 1:
        ((uint32_t*)a0)[0x3c8] = (uint32_t)(uint8_t)a1[1];
        return;
    default:
        return;
    case 3:
        ((uint32_t*)a0)[0x3c9] = (uint32_t)(uint8_t)a1[1];
        return;
    case 4:
        ((uint32_t*)a0)[0x3ca] = (uint32_t)(uint8_t)a1[1];
        return;
    case 5:
        ((uint32_t*)a0)[0x3cb] = (uint32_t)(uint8_t)a1[1];
        return;
    case 6:
        ((uint32_t*)a0)[0x3cc] = (uint32_t)(uint8_t)a1[1];
        return;
    case 7:
        ((uint32_t*)a0)[0x3cd] = (uint32_t)(uint8_t)a1[1];
        return;
    case 8:
        ((uint32_t*)a0)[0x3ce] = (uint32_t)(uint8_t)a1[1];
        return;
    case 9:
        ((uint32_t*)a0)[0x3cf] = (uint32_t)(uint8_t)a1[1];
        return;
    case 10:
        ((uint32_t*)a0)[0x3d0] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0xb:
        ((uint32_t*)a0)[0x3d1] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0xc:
        ((uint32_t*)a0)[0x3d2] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0xd:
        ((uint32_t*)a0)[0x3d3] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0xe:
        ((uint32_t*)a0)[0x3d4] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0xf:
        ((uint32_t*)a0)[0x3d5] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0x10:
        ((uint32_t*)a0)[0x3d6] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0x11:
        ((uint32_t*)a0)[0x3d7] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0x12:
        ((uint32_t*)a0)[0x3d8] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0x13:
        ((uint32_t*)a0)[0x3d9] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0x14:
        ((uint32_t*)a0)[0x3da] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0x15:
        ((uint32_t*)a0)[0x3db] = (uint32_t)(uint8_t)a1[1];
        return;
    }
}
// 0x12ca9c CCanTrumpchi::DealBaseInfo
extern "C" void packet_CCanTrumpchi_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0x1064] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x1064] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x12cb00 CCanTrumpchi::DealEPS
extern "C" void packet_CCanTrumpchi_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v2 = 0x1e00 - ((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v2;
    if (0x1301 <= v2)
        v3 = 0x1300;
    else {
        if (-0x1300 <= v2)
            goto label_12cb4a;
        v3 = 0xed00;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_12cb4a:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1300);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x12dba2 CCanRoewe::DealBaseInfo
extern "C" void packet_CCanRoewe_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = *a1;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v2 = v1 & 0xf8;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if ((((uint8_t*)a0)[0xf34] != v2) && (((uint8_t*)a0)[0xf34] = v2, v1 & 0xf8)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x12dbfc CCanRoewe::DealEPS
extern "C" void packet_CCanRoewe_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] uint16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((uint16_t*)a0)[0x221] ^ 0x8000;
    ((uint16_t*)a0)[0x221] = v2;
    if (0x1f01 <= (int16_t)v2)
        v3 = 0x1f00;
    else {
        if (-0x1f00 <= (int16_t)v2)
            goto label_12dc46;
        v3 = 0xe100;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_12dc46:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1f00);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x12df28 CCanRW550::DealOutTemp
extern "C" void packet_CCanRW550_DealOutTemp(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = *a1;
    v2 = v1 & 0x7f;
    if (((int32_t)((uint32_t)v1 << 0x18) <= -1) && (v2 = -(v1 & 0x7f), 0xb2 <= v1)) {
        if (0xcf <= v1)
            v2 = v1;
        else {
            v2 = 0;
        }
    }
    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    if (0x7f <= (uint8_t)(v2 + 0x28))
        return;
    ((unsigned int*)a0)[0x117] = 0;
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    ((int32_t*)a0)[0x116] = (int8_t)v2 * 10;
    return;
}
// 0x12ff1a CCanRoewe950::DealBaseInfo
extern "C" void packet_CCanRoewe950_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf36] != v2) && (((uint8_t*)a0)[0xf36] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x12ff7c CCanRoewe950::DealEPS
extern "C" void packet_CCanRoewe950_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    if (0x21d <= ((int16_t*)a0)[0x221])
        v2 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_12ffba;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_12ffba:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13053e CCanMG_GS::DealBaseInfo
extern "C" void packet_CCanMG_GS_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xfea] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xfea] = *a1 & 0xf8;
        if ((dependency_CCan_GetCanSubType(self) == 4) &&
            ((((int16_t*)a0)[0x21d] || (((int16_t*)a0)[0x21e])))) {
            ((char*)a0)[0x43b] = 1;
            ((char*)a0)[0x43a] = 1;
            ((char*)a0)[0x43d] = 1;
            ((char*)a0)[0x43c] = 1;
        }
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1305c4 CCanMG_GS::DealOutTemp
extern "C" void packet_CCanMG_GS_DealOutTemp(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    v1 = *a1 & 0x7f;
    if ((int32_t)((uint32_t)*a1 << 0x18) <= -1)
        v1 = -v1;
    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    if (0x7f <= (uint8_t)(v1 + 0x28))
        return;
    ((unsigned int*)a0)[0x117] = 0;
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    ((int32_t*)a0)[0x116] = (int8_t)v1 * 10;
    return;
}
// 0x13068c CCanMG_GS::DealEPS
extern "C" void packet_CCanMG_GS_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    v3 = 0x1e32;
    ((char*)a0)[0x443] = v1;
    v2 = ((int16_t*)a0)[0x221] + -0x7fbd;
    ((int16_t*)a0)[0x221] = v2;
    if ((0x1e32 < v2) || (v3 = 0xffffe1ce, v2 <= -0x1e33))
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e32);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1314f0 CCanJACRefine::DealBaseInfo
extern "C" void packet_CCanJACRefine_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x1018] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0x1018] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x131548 CCanJACRefine::DealEPS
extern "C" void packet_CCanJACRefine_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v3 = ((int16_t*)a0)[0x221];
    v4 = 12000;
    if ((12000 < v3) || (v4 = 0xd120, v3 <= -0x2ee1))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 12000);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x137bfc CCanBenzSmart::DealBaseInfo
extern "C" void packet_CCanBenzSmart_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[1];
    v2 = v1 & 0xf;
    if ((((uint8_t*)a0)[0xf28] != v2) && (((uint8_t*)a0)[0xf28] = v2, v1 & 0xf)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x137c4c CCanBenzSmart::DealEPS
extern "C" void packet_CCanBenzSmart_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x212;
    if ((0x212 < v2) || (v3 = 0xfdee, v2 <= -0x213))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x212);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13809c CCanCayenne::DealBaseInfo
extern "C" void packet_CCanCayenne_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x138516 CCanBMWHc::DealEPS
extern "C" void packet_CCanBMWHc_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        ((int16_t*)a0)[0x221] = 0x80 - (uint16_t)v1;
    if (0x33 <= ((int16_t*)a0)[0x221])
        v4 = 0x32;
    else {
        if (-0x32 <= ((int16_t*)a0)[0x221])
            goto label_138554;
        v4 = 0xffce;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_138554:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x32);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x143a74 CCanBZC200::DealEPS
extern "C" void packet_CCanBZC200_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        v3 = 0x80 - (uint16_t)v1;
    else {
        v3 = 0x7f - (uint16_t)v1;
    }
    ((int16_t*)a0)[0x221] = v3;
    if (0x80 <= ((int16_t*)a0)[0x221])
        v4 = 0x7f;
    else {
        if (-0x7f <= ((int16_t*)a0)[0x221])
            goto label_143ab6;
        v4 = 0xff81;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_143ab6:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x7f);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x143cf4 CCanBenzVito::DealBaseInfo
extern "C" void packet_CCanBenzVito_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1) {
        v1 = *a1 & 0xfc;
        if (((uint8_t*)a0)[0xf18] != v1) {
            ((char*)a0)[0xf18] = (char)v1;
            dependency_CCan_GotoWin(self, 0x80);
            return;
        }
    }
    return;
}
// 0x143e1c CCanDoblo::DealBaseInfo
extern "C" void packet_CCanDoblo_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1;
    if ((int32_t)((uint32_t)v1 << 0x1f) <= -1) {
        v2 = v1 & 0xf8;
        if ((*(uint8_t*)((uintptr_t)a0 + 0x10e0) != v2) &&
            (*(uint8_t*)((uintptr_t)a0 + 0x10e0) = (uint8_t)v2, v1 & 0xf8)) {
            dependency_CCan_GotoWin(self, 0x80);
            return;
        }
    }
    return;
}
// 0x1442e2 CCanBMW_Mini::DealBaseInfo
extern "C" void packet_CCanBMW_Mini_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[1] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    v3 = ((uint8_t*)a1)[1];
    ((char*)a0)[0x460] = 1;
    ((char*)a0)[0x461] = 1;
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)v3 << 0x1d) >> 0x1f);
    ((char*)a0)[0x462] = (((int8_t*)a1)[2] >> 7) + '\x01';
    v3 = ((uint8_t*)a1)[2];
    if (v3 & 0x10)
        ((char*)a0)[0x463] = 1 - (char)((v3 & 0x7f) >> 6);
    else {
        ((uint8_t*)a0)[0x463] = v3 & 0x10;
    }
    v1 = ((char*)a0)[0x463];
    if (dependency_GetCans(3) != 1) {
        if (dependency_GetCans(3) == 2) {
            ((char*)a0)[0x463] = 0;
            ((char*)a0)[0x462] = 0;
            ((uint8_t*)a1)[2] = ((uint8_t*)a1)[2] & 0x2f;
        }
    } else {
        v2 = ((char*)a0)[0x462];
        ((char*)a0)[0x462] = v1;
        ((char*)a0)[0x463] = v2;
    }
    v3 = ((uint8_t*)a1)[1] & 0xfc;
    v4 = ((uint8_t*)a1)[2] & 0xd0;
    if ((((uint8_t*)a0)[0x156c] == v3) && (((char*)0x41610)[(uintptr_t)a0] == v4))
        return;
    ((uint8_t*)a0)[0x156c] = v3;
    ((char*)0x41610)[(uintptr_t)a0] = v4;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x1443da CCanBMW_Mini::DealEPS
extern "C" void packet_CCanBMW_Mini_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = v1 & 0x3f;
    v2 = *a1;
    if ((int8_t)v2 <= -1)
        ((int16_t*)a0)[0x221] = -(v1 & 0x3f);
    if (0x35 <= ((int16_t*)a0)[0x221])
        v4 = 0x34;
    else {
        if (-0x34 <= ((int16_t*)a0)[0x221])
            goto label_14441e;
        v4 = 0xffcc;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_14441e:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x34);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x141a7e CCanZHV3::DealBaseInfo
extern "C" void packet_CCanZHV3_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf60] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf60] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x141b78 CCanZHV3::DealEPS
extern "C" void packet_CCanZHV3_DealEPS(uintptr_t self, uint8_t* payload,
                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1501 <= ((int16_t*)a0)[0x221])
        v2 = 0x1500;
    else {
        if (-0x1500 <= ((int16_t*)a0)[0x221])
            goto label_141bc8;
        v2 = 0xeb00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_141bc8:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1500);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x142b50 CCanZtDMx5::DealOutTemp
extern "C" void packet_CCanZtDMx5_DealOutTemp(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = (uint32_t)((uint8_t*)a1)[1] * 5;
    ((int32_t*)a0)[0x116] = v1 - 0x15e;
    if (v1 <= 0x352)
        return;
    ((unsigned int*)a0)[0x116] = 0xfffffc18;
    return;
}
// 0x142b90 CCanZtDMx5::DealEPS
extern "C" void packet_CCanZtDMx5_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] uint16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v4 = 0x2230;
    v2 = ((uint16_t*)a0)[0x221] ^ 0x8000;
    ((uint16_t*)a0)[0x221] = v2;
    v3 = (int16_t)v2;
    if ((0x2230 < v3) || (v4 = 0xddd0, v3 <= -0x2231))
        ((unsigned short*)a0)[0x221] = v4;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2230);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13a608 CCanHmM3::DealEPS
extern "C" void packet_CCanHmM3_DealEPS(uintptr_t self, uint8_t* payload,
                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v3 = 0x1630;
    v1 = ((int16_t*)a0)[0x221] + -0x1e40;
    ((int16_t*)a0)[0x221] = v1;
    v2 = v1;
    if ((0x1630 < v2) || (v3 = 0xe9d0, v2 <= -0x1631))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1630);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13a8ae CCanVenucia::DealBaseInfo
extern "C" void packet_CCanVenucia_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf25] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf25] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x13a904 CCanVenucia::DealEPS
extern "C" void packet_CCanVenucia_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x157c;
    v2 = ((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = -v2;
    v3 = (int16_t)-v2;
    if ((0x157c < v3) || (v4 = 0xea84, v3 <= -0x157d))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x157c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13b3b8 CCanSenova::DealBaseInfo
extern "C" void packet_CCanSenova_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf94] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf94] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x13b418 CCanSenova::DealEPS
extern "C" void packet_CCanSenova_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = dependency_CCan_GetCanSubType(self);
    if (v2 <= 10) {
        v2 = 1 << (v2 & 0xff);
        if (v2 & 0x7c9) {
            v3 = 0x157c;
            ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1e80;
            goto label_13b47c;
        }
        if (v2 & 0x36) {
            v3 = 0x1644;
            ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1f00;
            goto label_13b47c;
        }
    }
    v3 = 1;
label_13b47c:
    if (((int16_t*)a0)[0x221] <= v3) {
        if ((int32_t)((int16_t*)a0)[0x221] < -v3)
            ((unsigned short*)a0)[0x221] = (int16_t)-v3;
    } else {
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    }
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, v3);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13c008 CCan_Jiangling::DealCarInfo
extern "C" void packet_CCan_Jiangling_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] int32_t v6;

    ((unsigned int*)a0)[0x3c6] = 1;
    ((unsigned int*)a0)[0x3c7] = 1;
    v5 = *a1 >> 7;
    ((uint32_t*)a0)[0x3c8] = v5;
    ((uint32_t*)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
    ((uint32_t*)a0)[0x3ca] = (*a1 & 0x3f) >> 5;
    v6 = -((int32_t)((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((int32_t*)a0)[0x3cb] = v6;
    v4 = -((int32_t)((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((int32_t*)a0)[0x3cc] = v4;
    v3 = -((int32_t)((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x3cd] = v3;
    v1 = *a1;
    ((unsigned int*)a0)[0x3fe] = 1;
    ((unsigned int*)a0)[0x3ff] = 1;
    v2 = -((int32_t)((uint32_t)v1 << 0x1e) >> 0x1f);
    ((int32_t*)a0)[0x3ce] = v2;
    *(uint32_t*)((uintptr_t)a0 + 0x1000) = v5;
    if (v6)
        *(uint32_t*)((uintptr_t)a0 + 0x1000) = v5 + 1;
    if (v4)
        *(int32_t*)((uintptr_t)a0 + 0x1000) = *(int32_t*)((uintptr_t)a0 + 0x1000) + 1;
    if (v3)
        *(int32_t*)((uintptr_t)a0 + 0x1000) = *(int32_t*)((uintptr_t)a0 + 0x1000) + 1;
    if (v2)
        *(int32_t*)((uintptr_t)a0 + 0x1000) = *(int32_t*)((uintptr_t)a0 + 0x1000) + 1;
    ((uint32_t*)a0)[0x3cf] = (uintptr_t)a1[1];
    ((int32_t*)a0)[0x3d0] = (uintptr_t)a1[5] + (uintptr_t)a1[4] * 0x100;
    ((int32_t*)a0)[0x3d1] = (uintptr_t)a1[7] + (uintptr_t)a1[6] * 0x100;
    ((int32_t*)a0)[0x3d2] = (uintptr_t)a1[9] + (uintptr_t)a1[8] * 0x100;
    return;
}
// 0x13c918 CCanHM_M5::DealBaseInfo
extern "C" void packet_CCanHM_M5_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    if (*a1) {
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        ((uint8_t*)a0)[0x43b] = *a1 >> 7;
        ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
        ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
        v1 = *a1;
        v2 = v1 & 0xfc;
        if ((((uint8_t*)a0)[0xf24] != v2) && (((uint8_t*)a0)[0xf24] = v2, v1 & 0xfc)) {
            dependency_CCan_GotoWin(self, 0x80);
            return;
        }
    }
    return;
}
// 0x13c980 CCanHM_M5::DealEPS
extern "C" void packet_CCanHM_M5_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] uint16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((uint16_t*)a0)[0x221] & 0x1fff;
    ((uint16_t*)a0)[0x221] = v2;
    if (0x1801 <= v2)
        ((unsigned short*)a0)[0x221] = 0x1800;
    if ('\0' <= ((int8_t*)a1)[1])
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1800);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x135c48 CCanChrOthRZ::DealOutTemp
extern "C" void packet_CCanChrOthRZ_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    if (((dependency_CCan_GetCanSubType(self) != 3) &&
         (dependency_CCan_GetCanSubType(self) != 2)) &&
        (dependency_CCan_GetCanSubType(self) != 0xc)) {
        if (dependency_CCan_GetCanSubType(self) != 10) {
            if ((!v1) || (0x7d < v1))
                goto label_135cca;
            v2 = 10;
        } else {
            if ((!v1) || (0x7d < v1)) {
            label_135cca:
                ((unsigned int*)a0)[0x116] = 0xfffffc18;
                return;
            }
            if (!((int32_t*)a0)[0x3fe]) {
                ((unsigned int*)a0)[0x117] = 0;
                ((int32_t*)a0)[0x116] = v1 * 10 + -400;
                return;
            }
            ((unsigned int*)a0)[0x117] = 1;
            v2 = 0x12;
        }
        v2 = v2 * v1 + -400;
    } else {
        if (!v1)
            goto label_135cca;
        v2 = v1 * 10 + -0x352;
    }
    ((int32_t*)a0)[0x116] = v2;
    return;
}
// 0x1362ac CCanChrOthRZ::DealEPS
extern "C" void packet_CCanChrOthRZ_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    if (((dependency_CCan_GetCanSubType(self) != 3) &&
         (dependency_CCan_GetCanSubType(self) != 0xc)) &&
        (dependency_CCan_GetCanSubType(self) != 2))
        v3 = 0x212;
    else {
        v3 = 0x490;
        ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x700;
    }
    if (((int16_t*)a0)[0x221] <= v3) {
        if ((int32_t)((int16_t*)a0)[0x221] < -v3)
            ((unsigned short*)a0)[0x221] = (int16_t)-v3;
    } else {
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    }
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, v3);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x136342 CCanChrOthRZ::DealBaseInfo
extern "C" void packet_CCanChrOthRZ_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((unsigned int*)a0)[0x53e7] = 1;
    ((unsigned int*)a0)[0x53e8] = 1;
    ((uint32_t*)a0)[0x53e9] = (uint32_t)(*a1 >> 5);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = a1[1] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uintptr_t)a1[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uintptr_t)a1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uintptr_t)a1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uintptr_t)a1[1] << 0x1c) >> 0x1f);
    v1 = a1[1];
    v2 = v1 & 0xf8;
    if ((((uint8_t*)a0)[0x14eb8] != v2) && (((uint8_t*)a0)[0x14eb8] = v2, v1 & 0xf8)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x137608 CCanMZD3_Axela::DealBaseInfo
extern "C" void packet_CCanMZD3_Axela_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1) {
        v1 = *a1 & 0xfc;
        if (((uint8_t*)a0)[0xfa6] != v1) {
            ((char*)a0)[0xfa6] = (char)v1;
            dependency_CCan_GotoWin(self, 0x80);
            return;
        }
    }
    return;
}
// 0x13766c CCanMZD3_Axela::DealEPS
extern "C" void packet_CCanMZD3_Axela_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x1301 <= ((int16_t*)a0)[0x221])
        v2 = 0x1300;
    else {
        if (-0x1300 <= ((int16_t*)a0)[0x221])
            goto label_1376ac;
        v2 = 0xed00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1376ac:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1300);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x145cb4 CCanDfFg580::DealCarInfo
extern "C" void packet_CCanDfFg580_DealCarInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    v1 = ((uint8_t*)a1)[2];
    ((char*)a0)[0x460] = 1;
    ((char*)a0)[0x461] = 1;
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)v1 << 0x1c) >> 0x1f);
    ((char*)a0)[0x462] = (char)((int32_t)((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f) + '\x01';
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf2d] != v1) {
        ((uint8_t*)a0)[0xf2d] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x13fbd8 CCanSLOutLander::DealEPS
extern "C" void packet_CCanSLOutLander_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((int16_t*)a0)[0x221];
    v3 = 0x546;
    ((int16_t*)a0)[0x221] = -v1;
    v2 = (int16_t)-v1;
    if ((0x546 < v2) || (v3 = 0xfaba, v2 <= -0x547))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x546);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13ff04 CCanSLOutLander::DealBaseInfo
extern "C" void packet_CCanSLOutLander_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1) {
        v1 = *a1 & 0xf8;
        if (((uint8_t*)a0)[0xf44] != v1) {
            ((char*)a0)[0xf44] = (char)v1;
            dependency_CCan_GotoWin(self, 0x80);
            return;
        }
    }
    return;
}
// 0x140830 CCanCheryAiRuize::DealCarInfo
extern "C" void packet_CCanCheryAiRuize_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t* v3;
    [[maybe_unused]] unsigned int* v4;
    [[maybe_unused]] bool v5;
    [[maybe_unused]] bool v6;

    v1 = *a1;
    if (v1 == 0x1c) {
        v4 = &((unsigned int*)a0)[0x420];
        ((unsigned int*)a0)[0x41f] = 1;
        *v4 = 1;
    label_140c42:
        v4[1] = (uintptr_t)a1[1];
        return;
    }
    if (0x1d <= v1) {
        if (v1 == 0x2b) {
            ((unsigned int*)a0)[0x3c6] = 1;
            ((unsigned int*)a0)[0x3c7] = 1;
            ((uint32_t*)a0)[0x44c] = (uintptr_t)a1[1];
            return;
        }
        if (0x2b < v1) {
            if (v1 != 0x32) {
                if (v1 <= 0x32) {
                    if (v1 == 0x2e) {
                        ((unsigned int*)a0)[0x3c6] = 1;
                        ((unsigned int*)a0)[0x3c7] = 1;
                        ((uint32_t*)a0)[0x44f] = (uintptr_t)a1[1];
                        return;
                    }
                    if (v1 <= 0x2e) {
                        if (v1 != 0x2c) {
                            if (v1 != 0x2d)
                                return;
                            ((unsigned int*)a0)[0x3c6] = 1;
                            ((unsigned int*)a0)[0x3c7] = 1;
                            ((uint32_t*)a0)[0x44e] = (uintptr_t)a1[1];
                            return;
                        }
                        ((unsigned int*)a0)[0x3c6] = 1;
                        ((unsigned int*)a0)[0x3c7] = 1;
                        v2 = (uintptr_t)a0 + 0x1100;
                    label_140bfa:
                        *(uint32_t*)(v2 + 0x34) = (uintptr_t)a1[1];
                        return;
                    }
                    if (v1 != 0x30) {
                        if (v1 <= 0x30) {
                            ((unsigned int*)a0)[0x3c6] = 1;
                            ((unsigned int*)a0)[0x3c7] = 1;
                            ((uint32_t*)a0)[0x450] = (uintptr_t)a1[1];
                            return;
                        }
                        ((unsigned int*)a0)[0x3c6] = 1;
                        ((unsigned int*)a0)[0x3c7] = 1;
                        ((uint32_t*)a0)[0x452] = (uintptr_t)a1[1];
                        return;
                    }
                    ((unsigned int*)a0)[0x3c6] = 1;
                    ((unsigned int*)a0)[0x3c7] = 1;
                    v4 = &((unsigned int*)a0)[0x450];
                    goto label_140c42;
                }
                if (v1 == 0x36) {
                    ((unsigned int*)a0)[0x3c6] = 1;
                    ((unsigned int*)a0)[0x3c7] = 1;
                    v2 = (uintptr_t)a0 + 0x1140;
                    goto label_140ca6;
                }
                if (v1 <= 0x36) {
                    if (v1 == 0x34) {
                        ((unsigned int*)a0)[0x3c6] = 1;
                        ((unsigned int*)a0)[0x3c7] = 1;
                        ((uint32_t*)a0)[0x455] = (uintptr_t)a1[1];
                        return;
                    }
                    if (v1 <= 0x34) {
                        ((unsigned int*)a0)[0x3c6] = 1;
                        ((unsigned int*)a0)[0x3c7] = 1;
                        ((uint32_t*)a0)[0x454] = (uintptr_t)a1[1];
                        return;
                    }
                    ((unsigned int*)a0)[0x3c6] = 1;
                    ((unsigned int*)a0)[0x3c7] = 1;
                    ((uint32_t*)a0)[0x456] = (uintptr_t)a1[1];
                    return;
                }
                if (v1 == 0x38) {
                    ((unsigned int*)a0)[0x3c6] = 1;
                    ((unsigned int*)a0)[0x3c7] = 1;
                    ((uint32_t*)a0)[0x459] = (uintptr_t)a1[1];
                    return;
                }
                if (0x38 <= v1) {
                    if (v1 != 0xfe)
                        return;
                    ((unsigned int*)a0)[0x41c] = 1;
                    ((unsigned int*)a0)[0x41d] = 1;
                    ((uint32_t*)a0)[0x41e] = (uintptr_t)a1[1];
                    return;
                }
                ((unsigned int*)a0)[0x3c6] = 1;
                ((unsigned int*)a0)[0x3c7] = 1;
                v3 = &((uint32_t*)a0)[0x458];
                goto label_140cba;
            }
            ((unsigned int*)a0)[0x3c6] = 1;
            ((unsigned int*)a0)[0x3c7] = 1;
            v2 = (uintptr_t)a0 + 0x1140;
            goto label_140c64;
        }
        if (v1 == 0x23) {
            v2 = (uintptr_t)a0 + 0x10c0;
            goto label_140b7c;
        }
        if (0x23 < v1) {
            if (v1 == 0x27) {
                v4 = &((unsigned int*)a0)[0x440];
                goto label_140bae;
            }
            if (v1 <= 0x27) {
                v2 = (uintptr_t)a0 + 0x10c0;
                if (v1 == 0x25)
                    goto label_140b96;
                if (0x25 < v1)
                    goto label_140ba0;
                v4 = &((unsigned int*)a0)[0x438];
                ((unsigned int*)a0)[0x437] = 1;
                goto label_140b8e;
            }
            v6 = 0x29 <= v1;
            v5 = v1 == 0x29;
            v2 = (uintptr_t)a0 + 0x1100;
            if (!v5)
                goto label_140952;
            ((unsigned int*)a0)[0x446] = 1;
            v3 = &((uint32_t*)a0)[0x448];
            ((unsigned int*)a0)[0x447] = 1;
            goto label_140cba;
        }
        if (v1 == 0x1f) {
            ((unsigned int*)a0)[0x428] = 1;
            ((unsigned int*)a0)[0x429] = 1;
            ((uint32_t*)a0)[0x42a] = (uintptr_t)a1[1];
            return;
        }
        if (v1 <= 0x1f) {
            if (v1 == 0x1d) {
                ((unsigned int*)a0)[0x422] = 1;
                ((unsigned int*)a0)[0x423] = 1;
                ((uint32_t*)a0)[0x424] = (uintptr_t)a1[1];
                return;
            }
            if (v1 != 0x1e)
                return;
            v2 = (uintptr_t)a0 + 0x1080;
            ((unsigned int*)a0)[0x425] = 1;
            ((unsigned int*)a0)[0x426] = 1;
        label_140ca6:
            *(uint32_t*)(v2 + 0x1c) = (uintptr_t)a1[1];
            return;
        }
        if (v1 == 0x21) {
            v3 = &((uint32_t*)a0)[0x430];
            ((unsigned int*)a0)[0x42e] = 1;
            ((unsigned int*)a0)[0x42f] = 1;
            goto label_140cba;
        }
        if (v1 <= 0x21) {
            v2 = (uintptr_t)a0 + 0x1080;
            ((unsigned int*)a0)[0x42b] = 1;
            ((unsigned int*)a0)[0x42c] = 1;
            goto label_140bfa;
        }
        v2 = (uintptr_t)a0 + 0x10c0;
    } else {
        if (v1 == 0xd) {
            ((unsigned int*)a0)[0x3ef] = 1;
            ((unsigned int*)a0)[0x3f0] = 1;
            ((uint32_t*)a0)[0x3f1] = (uintptr_t)a1[1];
            return;
        }
        if (v1 <= 0xd) {
            if (v1 == 6) {
                ((unsigned int*)a0)[0x3da] = 1;
                ((unsigned int*)a0)[0x3db] = 1;
                ((uint32_t*)a0)[0x3dc] = (uintptr_t)a1[1];
                return;
            }
            if (6 < v1) {
                if (v1 == 9) {
                    ((unsigned int*)a0)[0x3e3] = 1;
                    ((unsigned int*)a0)[0x3e4] = 1;
                    ((uint32_t*)a0)[0x3e5] = (uintptr_t)a1[1];
                    return;
                }
                if (9 < v1) {
                    if (v1 == 0xb) {
                        ((unsigned int*)a0)[0x3e9] = 1;
                        ((unsigned int*)a0)[0x3ea] = 1;
                        ((uint32_t*)a0)[0x3eb] = (uintptr_t)a1[1];
                        return;
                    }
                    if (v1 <= 0xb) {
                        ((unsigned int*)a0)[0x3e6] = 1;
                        ((unsigned int*)a0)[999] = 1;
                        ((uint32_t*)a0)[1000] = (uintptr_t)a1[1];
                        return;
                    }
                    ((unsigned int*)a0)[0x3ec] = 1;
                    ((unsigned int*)a0)[0x3ed] = 1;
                    ((uint32_t*)a0)[0x3ee] = (uintptr_t)a1[1];
                    return;
                }
                if (v1 == 7) {
                    ((unsigned int*)a0)[0x3dd] = 1;
                    ((unsigned int*)a0)[0x3de] = 1;
                    ((uint32_t*)a0)[0x3df] = (uintptr_t)a1[1];
                    return;
                }
                if (v1 != 8)
                    return;
                ((unsigned int*)a0)[0x3e0] = 1;
                ((unsigned int*)a0)[0x3e1] = 1;
                ((uint32_t*)a0)[0x3e2] = (uintptr_t)a1[1];
                return;
            }
            if (v1 == 2) {
                ((unsigned int*)a0)[0x3ce] = 1;
                ((unsigned int*)a0)[0x3cf] = 1;
                ((uint32_t*)a0)[0x3d0] = (uintptr_t)a1[1];
                return;
            }
            if (2 < v1) {
                if (v1 == 4) {
                    ((unsigned int*)a0)[0x3d4] = 1;
                    ((unsigned int*)a0)[0x3d5] = 1;
                    ((uint32_t*)a0)[0x3d6] = (uintptr_t)a1[1];
                    return;
                }
                if (v1 <= 4) {
                    ((unsigned int*)a0)[0x3d1] = 1;
                    ((unsigned int*)a0)[0x3d2] = 1;
                    ((uint32_t*)a0)[0x3d3] = (uintptr_t)a1[1];
                    return;
                }
                ((unsigned int*)a0)[0x3d7] = 1;
                ((unsigned int*)a0)[0x3d8] = 1;
                ((uint32_t*)a0)[0x3d9] = (uintptr_t)a1[1];
                return;
            }
            if (!v1) {
                ((unsigned int*)a0)[0x3c8] = 1;
                ((unsigned int*)a0)[0x3c9] = 1;
                ((uint32_t*)a0)[0x3ca] = (uintptr_t)a1[1];
                return;
            }
            if (v1 != 1)
                return;
            ((unsigned int*)a0)[0x3cb] = 1;
            ((unsigned int*)a0)[0x3cc] = 1;
            ((uint32_t*)a0)[0x3cd] = (uintptr_t)a1[1];
            return;
        }
        if (v1 == 0x14) {
            v2 = (uintptr_t)a0 + 0x1000;
        label_140b7c:
            *(unsigned int*)(v2 + 0x10) = 1;
            *(unsigned int*)(v2 + 0x14) = 1;
            *(uint32_t*)(v2 + 0x18) = (uintptr_t)a1[1];
            return;
        }
        if (0x14 < v1) {
            if (v1 == 0x18) {
                v4 = &((unsigned int*)a0)[0x410];
            label_140bae:
                *v4 = 1;
                v4[1] = 1;
                v4[2] = (uintptr_t)a1[1];
                return;
            }
            if (v1 <= 0x18) {
                v2 = (uintptr_t)a0 + 0x1000;
                if (v1 == 0x16) {
                label_140b96:
                    *(unsigned int*)(v2 + 0x28) = 1;
                    *(unsigned int*)(v2 + 0x2c) = 1;
                    *(uint32_t*)(v2 + 0x30) = (uintptr_t)a1[1];
                    return;
                }
                if (0x16 < v1) {
                label_140ba0:
                    *(unsigned int*)(v2 + 0x34) = 1;
                    *(unsigned int*)(v2 + 0x38) = 1;
                    *(uint32_t*)(v2 + 0x3c) = (uintptr_t)a1[1];
                    return;
                }
                ((unsigned int*)a0)[0x407] = 1;
                v4 = &((unsigned int*)a0)[0x408];
            label_140b8e:
                *v4 = 1;
                *(uint32_t*)(v2 + 0x24) = (uintptr_t)a1[1];
                return;
            }
            v6 = 0x1a <= v1;
            v5 = v1 == 0x1a;
            v2 = (uintptr_t)a0 + 0x1040;
            if (!v5) {
            label_140952:
                if (!v6 || v5) {
                    *(unsigned int*)(v2 + 0xc) = 1;
                    *(unsigned int*)(v2 + 0x10) = 1;
                    *(uint32_t*)(v2 + 0x14) = (uintptr_t)a1[1];
                    return;
                }
                *(unsigned int*)(v2 + 0x24) = 1;
                *(unsigned int*)(v2 + 0x28) = 1;
                *(uint32_t*)(v2 + 0x2c) = (uintptr_t)a1[1];
                return;
            }
            ((unsigned int*)a0)[0x416] = 1;
            v3 = &((uint32_t*)a0)[0x418];
            ((unsigned int*)a0)[0x417] = 1;
        label_140cba:
            *v3 = (uintptr_t)a1[1];
            return;
        }
        if (v1 == 0x10) {
            ((unsigned int*)a0)[0x3f8] = 1;
            ((unsigned int*)a0)[0x3f9] = 1;
            ((uint32_t*)a0)[0x3fa] = (uintptr_t)a1[1];
            return;
        }
        if (v1 <= 0x10) {
            if (v1 == 0xe) {
                ((unsigned int*)a0)[0x3f2] = 1;
                ((unsigned int*)a0)[0x3f3] = 1;
                ((uint32_t*)a0)[0x3f4] = (uintptr_t)a1[1];
                return;
            }
            if (v1 != 0xf)
                return;
            ((unsigned int*)a0)[0x3f5] = 1;
            ((unsigned int*)a0)[0x3f6] = 1;
            ((uint32_t*)a0)[0x3f7] = (uintptr_t)a1[1];
            return;
        }
        if (v1 == 0x12) {
            ((unsigned int*)a0)[0x3fe] = 1;
            ((unsigned int*)a0)[0x3ff] = 1;
            v3 = &((uint32_t*)a0)[0x400];
            goto label_140cba;
        }
        if (v1 <= 0x12) {
            ((unsigned int*)a0)[0x3fb] = 1;
            ((unsigned int*)a0)[0x3fc] = 1;
            ((uint32_t*)a0)[0x3fd] = (uintptr_t)a1[1];
            return;
        }
        v2 = (uintptr_t)a0 + 0x1000;
    }
    *(unsigned int*)(v2 + 4) = 1;
    *(unsigned int*)(v2 + 8) = 1;
label_140c64:
    *(uint32_t*)(v2 + 0xc) = (uintptr_t)a1[1];
    return;
}
// 0x140f30 CCanCheryAiRuize::DealBaseInfo
extern "C" void packet_CCanCheryAiRuize_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0x119c] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x119c] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x140fe8 CCanCheryAiRuize::DealEPS
extern "C" void packet_CCanCheryAiRuize_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint16_t v3;
    [[maybe_unused]] int32_t v4;
    unsigned short v5;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x442] = *a1;
    ((char*)a0)[0x443] = v1;
    v5 = 0x1f8c;
    v3 = ((uint16_t*)a0)[0x221] ^ 0x8000;
    ((uint16_t*)a0)[0x221] = v3;
    v4 = (int16_t)v3;
    if ((0x1f8c < v4) || (v5 = 0xe074, v4 <= -0x1f8d))
        ((unsigned short*)a0)[0x221] = v5;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1f8c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x14b142 CCanLifanAll::DealBaseInfo
extern "C" void packet_CCanLifanAll_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf21] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf21] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14b1a4 CCanLifanAll::DealEPS
extern "C" void packet_CCanLifanAll_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] unsigned int v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x1518;
    v2 = ((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = -v2;
    v3 = (int16_t)-v2;
    if ((0x1518 < v3) || (v4 = 0xffffeae8, v3 <= -0x1519))
        ((unsigned short*)a0)[0x221] = (int16_t)v4;
    v2 = signed_divide((int32_t)((int16_t*)a0)[0x221], 5);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x14b7e8 CCanAccord7::DealBaseInfo
extern "C" void packet_CCanAccord7_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf20] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14bb2e CCanBydAs::DealBaseInfo
extern "C" void packet_CCanBydAs_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xf8;
    if ((((uint8_t*)a0)[0xf18] != v2) && (((uint8_t*)a0)[0xf18] = v2, v1 & 0xf8)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14bb86 CCanBydAs::DealEPS
extern "C" void packet_CCanBydAs_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x21d <= ((int16_t*)a0)[0x221])
        v1 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_14bbc6;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_14bbc6:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x14bbe8 CCanBydAs::DealOutTemp
extern "C" void packet_CCanBydAs_DealOutTemp(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    v2 = (uint32_t)v1 - 0x80;
    ((int32_t*)a0)[0x116] = v2;
    if (0x7e <= (uint32_t)v1 - 0x58)
        v2 = -1000;
    else {
        v2 *= 10;
    }
    ((int32_t*)a0)[0x116] = v2;
    return;
}
// 0x14c792 CCanCcH2::DealEPS
extern "C" void packet_CCanCcH2_DealEPS(uintptr_t self, uint8_t* payload,
                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] int16_t v3;
    [[maybe_unused]] int32_t v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    if ((((dependency_CCan_GetCanSubType(self) != 3) &&
          (dependency_CCan_GetCanSubType(self) != 7)) &&
         (dependency_CCan_GetCanSubType(self) != 8)) &&
        (((dependency_CCan_GetCanSubType(self) != 9 &&
           (dependency_CCan_GetCanSubType(self) != 10)) &&
          (dependency_CCan_GetCanSubType(self) != 0xb)))) {
        v3 = 0x157c;
        v2 = a1[1];
        ((char*)a0)[0x443] = *a1;
        ((char*)a0)[0x442] = v2;
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    } else {
        v1 = a1[1];
        ((char*)a0)[0x443] = *a1;
        ((uint8_t*)a0)[0x442] = v1 & 1;
        if ((int32_t)((uint32_t)(uint8_t)a1[1] << 0x1f) <= -1)
            ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
        v3 = 0x27d0;
    }
    v4 = v3;
    if (((int16_t*)a0)[0x221] <= v4) {
        v4 = -v4;
        if (((int16_t*)a0)[0x221] < v4)
            ((int16_t*)a0)[0x221] = -v3;
    } else {
        ((int16_t*)a0)[0x221] = v3;
    }
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, (uint16_t)v3);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x14d4fc CCanCC_H6::DealBaseInfo
extern "C" void packet_CCanCC_H6_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf28] != v2) && (((uint8_t*)a0)[0xf28] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14d55e CCanCC_H6::DealEPS
extern "C" void packet_CCanCC_H6_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x1501 <= ((int16_t*)a0)[0x221])
        v2 = 0x1500;
    else {
        if (-0x1500 <= ((int16_t*)a0)[0x221])
            goto label_14d59e;
        v2 = 0xeb00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_14d59e:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1500);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x14db84 CCanBC_VITO::DealOutTemp
extern "C" void packet_CCanBC_VITO_DealOutTemp(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    ((int32_t*)a0)[0x116] = (uint32_t)v1 * 5 - 400;
    if ((uint32_t)v1 * 5 <= 0x4fb)
        return;
    ((unsigned int*)a0)[0x116] = 0xfffffc18;
    return;
}
// 0x14dc44 CCanBC_VITO::DealBaseInfo
extern "C" void packet_CCanBC_VITO_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf30] != v2) && (((uint8_t*)a0)[0xf30] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14dce0 CCanBC_VITO::DealEPS
extern "C" void packet_CCanBC_VITO_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        v3 = 0x80 - (uint16_t)v1;
    else {
        v3 = 0x7f - (uint16_t)v1;
    }
    ((int16_t*)a0)[0x221] = v3;
    if (0x80 <= ((int16_t*)a0)[0x221])
        v4 = 0x7f;
    else {
        if (-0x7f <= ((int16_t*)a0)[0x221])
            goto label_14dd22;
        v4 = 0xff81;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_14dd22:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x7f);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x14e068 CCanHM_FML::DealBaseInfo
extern "C" void packet_CCanHM_FML_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf44] != v2) && (((uint8_t*)a0)[0xf44] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14e0ca CCanHM_FML::DealEPS
extern "C" void packet_CCanHM_FML_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v2 = ((int16_t*)a0)[0x221] + -0x1e40;
    ((int16_t*)a0)[0x221] = v2;
    if (0x1641 <= v2)
        v3 = 0x1640;
    else {
        if (-0x1640 <= v2)
            goto label_14e114;
        v3 = 0xe9c0;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_14e114:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1640);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x14eba0 CCanRwRx5::DealCarInfo
extern "C" void packet_CCanRwRx5_DealCarInfo(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2];
    ((char*)a0)[0x460] = 1;
    ((char*)a0)[0x461] = 1;
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)v1 << 0x1d) >> 0x1f);
    ((char*)a0)[0x462] = (char)((int32_t)((uint32_t)((uint8_t*)a1)[2] << 0x1e) >> 0x1f) + '\x01';
    ((char*)a0)[0x463] = (char)((int32_t)((uint32_t)((uint8_t*)a1)[2] << 0x1f) >> 0x1f) + '\x01';
    if (((char*)a0)[0xf8d] != ((char*)a1)[2]) {
        ((char*)a0)[0xf8d] = ((char*)a1)[2];
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14f074 CCanBMW_X1::DealCarInfo
extern "C" void packet_CCanBMW_X1_DealCarInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((char*)a0)[0xf20] = 1;
    ((char*)a0)[0xf21] = 1;
    ((uint16_t*)a0)[0x791] = (uint16_t)((uint8_t*)a1)[1];
    ((uint16_t*)a0)[0x792] = (uint16_t)((uint8_t*)a1)[2];
    ((uint16_t*)a0)[0x795] = (uint16_t)((uint8_t*)a1)[3];
    ((uint16_t*)a0)[0x794] = (uint16_t)((uint8_t*)a1)[4];
    ((uint16_t*)a0)[0x793] = (uint16_t)((uint8_t*)a1)[5];
    v1 = ((uint8_t*)a1)[7];
    v2 = v1 & 0xf8;
    if (((uint8_t*)a0)[0xf31] == v2)
        return;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0xf31] = (uint8_t)v2;
    ((uint8_t*)a0)[0x43a] = (uint8_t)v2 >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)((v2 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)((v2 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)((v2 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)((v2 << 0x1c) >> 0x1f);
    if (!(v1 & 0xf8))
        return;
    dependency_CCan_HandleDoor(self);
    return;
}
// 0x1532ac CCanBlsu::DealBaseInfo
extern "C" void packet_CCanBlsu_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf24] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf24] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x15330c CCanBlsu::DealEPS
extern "C" void packet_CCanBlsu_DealEPS(uintptr_t self, uint8_t* payload,
                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x1670;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x1670 < v3) || (v4 = 0xe990, v3 <= -0x1671))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1670);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x153cf8 CCanAccordXbs::DealBaseInfo
extern "C" void packet_CCanAccordXbs_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1 & 0xfc;
    if (((uint8_t*)a0)[0x1248] != v1) {
        ((uint8_t*)a0)[0x1248] = v1;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[0x3e0] = 1;
    ((unsigned int*)a0)[0x3e1] = 1;
    ((uint32_t*)a0)[0x3e2] = (uint32_t)(a1[1] >> 4);
    ((uint32_t*)a0)[0x3e3] = a1[1] & 0xf;
    return;
}
// 0x15441c CCanAccordXbs::DealEPS
extern "C" void packet_CCanAccordXbs_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1301 <= v1)
        v2 = 0x1300;
    else {
        if (-0x1300 <= v1)
            goto label_154466;
        v2 = 0xed00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_154466:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1300);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1547cc CCanBlsuM3::DealEPS
extern "C" void packet_CCanBlsuM3_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    if (0x16c1 <= ((int16_t*)a0)[0x221])
        v3 = 0x16c0;
    else {
        if (-0x16c0 <= ((int16_t*)a0)[0x221])
            goto label_15480a;
        v3 = 0xe940;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_15480a:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x16c0);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x154838 CCanBlsuM3::DealBaseInfo
extern "C" void packet_CCanBlsuM3_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf1b] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf1b] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14f9b8 CCanHT_X7::DealBaseInfo
extern "C" void packet_CCanHT_X7_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf6c] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf6c] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14fa64 CCanHT_X7::DealEPS
extern "C" void packet_CCanHT_X7_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x15c2;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x15c2 < v3) || (v4 = 0xea3e, v3 <= -0x15c3))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x15c2);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x14ffb2 CCanChryslerOne::DealEPS
extern "C" void packet_CCanChryslerOne_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        v3 = 0x80 - (uint16_t)v1;
    else {
        v3 = 0x7f - (uint16_t)v1;
    }
    ((int16_t*)a0)[0x221] = v3;
    if (0x80 <= ((int16_t*)a0)[0x221])
        v4 = 0x7f;
    else {
        if (-0x7f <= ((int16_t*)a0)[0x221])
            goto label_14fff4;
        v4 = 0xff81;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_14fff4:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x7f);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x150020 CCanChryslerOne::DealBaseInfo
extern "C" void packet_CCanChryslerOne_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf3d] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf3d] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x150e02 CCanGmSb::DealEPS
extern "C" void packet_CCanGmSb_DealEPS(uintptr_t self, uint8_t* payload,
                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    if (0x5b <= ((int16_t*)a0)[0x221])
        v2 = 0x5a;
    else {
        if (-0x5a <= ((int16_t*)a0)[0x221])
            goto label_150e3a;
        v2 = 0xffa6;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_150e3a:
    v3 = ((int16_t*)a0)[0x221] * 0xc;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x150f58 CCanGmSb::DealBaseInfo
extern "C" void packet_CCanGmSb_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    v1 = *a1;
    v3 = v1 & 0xfc;
    *a1 = v3;
    if (((uint8_t*)a0)[0x13a4] != v3) {
        ((uint8_t*)a0)[0x13a4] = v3;
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        ((uint8_t*)a0)[0x43b] = *a1 >> 7;
        ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
        v2 = *a1;
        ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)v2 << 0x1d) >> 0x1f);
        if (v1 & 0xfc)
            dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1a] = (uint32_t)(a1[1] >> 7);
    ((uint32_t*)a0)[0x19] = (a1[1] & 0x7f) >> 6;
    return;
}
// 0x1482bc CCanGeelyEC7::DealBaseInfo
extern "C" void packet_CCanGeelyEC7_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xfd4] != v2) && (((uint8_t*)a0)[0xfd4] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x14831e CCanGeelyEC7::DealEPS
extern "C" void packet_CCanGeelyEC7_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    if (0x1541 <= ((int16_t*)a0)[0x221])
        v3 = 0x1540;
    else {
        if (-0x1540 <= ((int16_t*)a0)[0x221])
            goto label_14835c;
        v3 = 0xeac0;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_14835c:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1540);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x148b38 CCanGeelyEC7::DealOutTemp
extern "C" void packet_CCanGeelyEC7_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    ((uint32_t*)a0)[0x116] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int32_t*)a0)[0x116] = -(v1 & 0x7f);
    if (0x7e <= ((int32_t*)a0)[0x116] + 0x27U)
        v2 = -1000;
    else {
        ((unsigned int*)a0)[0x117] = 0;
        v2 = ((int32_t*)a0)[0x116] * 10;
    }
    ((int32_t*)a0)[0x116] = v2;
    return;
}
// 0x14a838 CCanCS75::DealEPS
extern "C" void packet_CCanCS75_DealEPS(uintptr_t self, uint8_t* payload,
                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x1570;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x1570 < v3) || (v4 = 0xea90, v3 <= -0x1571))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1570);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x151c28 CCanKaiYi3X::DealOutTemp
extern "C" void packet_CCanKaiYi3X_DealOutTemp(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    ((uint32_t*)a0)[0x116] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int32_t*)a0)[0x116] = -(v1 & 0x7f);
    ((int32_t*)a0)[0x116] = ((int32_t*)a0)[0x116] * 10;
    return;
}
// 0x151c82 CCanKaiYi3X::DealBaseInfo
extern "C" void packet_CCanKaiYi3X_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf24] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf24] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x151ce2 CCanKaiYi3X::DealEPS
extern "C" void packet_CCanKaiYi3X_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] uint16_t v4;
    unsigned short v5;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    v4 = v1;
    if (0x81 <= v1)
        v4 = (uint16_t)v1 - 0xff;
    ((uint16_t*)a0)[0x221] = v4;
    if (0x24 <= ((int16_t*)a0)[0x221])
        v5 = 0x23;
    else {
        if (-0x23 <= ((int16_t*)a0)[0x221])
            goto label_151d1a;
        v5 = 0xffdd;
    }
    ((unsigned short*)a0)[0x221] = v5;
label_151d1a:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x23);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1520e0 CCanGeelyBoy::DealBaseInfo
extern "C" void packet_CCanGeelyBoy_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf27] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf27] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x152374 CCanGeelyBoy::DealOutTemp
extern "C" void packet_CCanGeelyBoy_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    ((int32_t*)a0)[0x116] = (uint32_t)*a1 * 5 + -0x226;
    return;
}
// 0x1523a2 CCanGeelyBoy::DealEPS
extern "C" void packet_CCanGeelyBoy_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[2];
    ((char*)a0)[0x443] = a1[1];
    ((char*)a0)[0x442] = v1;
    if (*a1 == '\x01')
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x21d <= ((int16_t*)a0)[0x221])
        v2 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_1523f0;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1523f0:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x152a44 CCanDfJyX5::DealBaseInfo
extern "C" void packet_CCanDfJyX5_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1 & 0xf8;
    if ((((uint8_t*)a0)[0xf49] != v1) && ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)) {
        ((char*)a0)[0xf49] = (char)v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x152cb4 CCanDfJyX5::DealEPS
extern "C" void packet_CCanDfJyX5_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    v3 = 0x1737;
    ((char*)a0)[0x443] = v1;
    v2 = ((int16_t*)a0)[0x221] + -0x1e68;
    ((int16_t*)a0)[0x221] = v2;
    if ((0x1737 < v2) || (v3 = 0xffffe8c9, v2 <= -0x1738))
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1737);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x152d2c CCanDfJyX5::DealOutTemp
extern "C" void packet_CCanDfJyX5_DealOutTemp(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    ((uint32_t*)a0)[0x116] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int32_t*)a0)[0x116] = -(v1 & 0x7f);
    ((int32_t*)a0)[0x116] = ((int32_t*)a0)[0x116] * 10;
    return;
}
// 0x15948c CCanSailDtT60::DealBaseInfo
extern "C" void packet_CCanSailDtT60_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf20] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x159564 CCanSailDtT60::DealEPS
extern "C" void packet_CCanSailDtT60_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint16_t v3;
    [[maybe_unused]] int32_t v4;
    unsigned short v5;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v5 = 0x1e53;
    v3 = ((uint16_t*)a0)[0x221] ^ 0x8000;
    ((uint16_t*)a0)[0x221] = v3;
    v4 = (int16_t)v3;
    if ((0x1e53 < v4) || (v5 = 0xe1ad, v4 <= -0x1e54))
        ((unsigned short*)a0)[0x221] = v5;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e53);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1599ac CCanJACRefineWc::DealCarInfo
extern "C" void packet_CCanJACRefineWc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)a0)[0x3f7] = 1;
    ((unsigned int*)a0)[0x3f8] = 1;
    ((uint32_t*)a0)[0x3f9] = (uint32_t)*a1;
    v1 = a1[1];
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint32_t*)a0)[0x3fa] = (uint32_t)v1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uintptr_t)a1[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = a1[2] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uintptr_t)a1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uintptr_t)a1[2] << 0x1a) >> 0x1f);
    v1 = a1[2];
    ((char*)a0)[0x460] = 1;
    ((char*)a0)[0x461] = 1;
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)v1 << 0x1c) >> 0x1f);
    ((char*)a0)[0x462] = (char)((int32_t)((uintptr_t)a1[2] << 0x1e) >> 0x1f) + '\x01';
    if (((uint8_t*)a0)[0x1071] != a1[2]) {
        ((uint8_t*)a0)[0x1071] = a1[2];
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x155768 CCanAlsvinV7::DealBaseInfo
extern "C" void packet_CCanAlsvinV7_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf18] != v2) && (((uint8_t*)a0)[0xf18] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1557cc CCanAlsvinV7::DealEPS
extern "C" void packet_CCanAlsvinV7_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x1510;
    v2 = ((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = -v2;
    v3 = (int16_t)-v2;
    if ((0x1510 < v3) || (v4 = 0xeaf0, v3 <= -0x1511))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1510);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x155c98 CCanAccordLowXbs::DealBaseInfo
extern "C" void packet_CCanAccordLowXbs_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1 & 0xfc;
    if (((uint8_t*)a0)[0x10ac] != v1) {
        ((uint8_t*)a0)[0x10ac] = v1;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[0x3e0] = 1;
    ((unsigned int*)a0)[0x3e1] = 1;
    ((uint32_t*)a0)[0x3e2] = (uint32_t)(a1[1] >> 4);
    ((uint32_t*)a0)[0x3e3] = a1[1] & 0xf;
    return;
}
// 0x156278 CCanAccordLowXbs::DealEPS
extern "C" void packet_CCanAccordLowXbs_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1562c2;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1562c2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1575c6 CCanKrSeries::DealBaseInfo
extern "C" void packet_CCanKrSeries_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0x3f;
    if ((((uint8_t*)a0)[0x105c] != v2) && (((uint8_t*)a0)[0x105c] = v2, v1 & 0x3f)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x157b4e CCanKrSeries::DealCarInfo
extern "C" void packet_CCanKrSeries_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    if (*a1 != '\b')
        return;
    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    v2 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v2;
    if (0x21d <= v2)
        v1 = 0x21c;
    else {
        if (-0x21c <= v2)
            goto label_157b9e;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_157b9e:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x15e6a0 CCanObd::DealBaseInfo
extern "C" void packet_CCanObd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    if (!((int32_t*)a0)[0x405])
        *a1 = *a1 & 0x7f;
    if (!((int32_t*)a0)[0x406])
        *a1 = *a1 & 0xbf;
    if (!((int32_t*)a0)[0x407])
        *a1 = *a1 & 0xdf;
    if (!((int32_t*)a0)[0x408])
        *a1 = *a1 & 0xef;
    if (!((int32_t*)a0)[0x409])
        *a1 = *a1 & 0xf7;
    if (!((int32_t*)a0)[0x40a])
        *a1 = *a1 & 0xfb;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0x1048] != v2) && (((uint8_t*)a0)[0x1048] = v2, v1 & 0xfc)) {
        dependency_CCan_HandleDoor(self);
        return;
    }
    return;
}
// 0x15e77c CCanObd::DealEPS
extern "C" void packet_CCanObd_DealEPS(uintptr_t self, uint8_t* payload,
                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v3 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_15e7c4;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_15e7c4:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x15ed1a CCanVenuciaD60::DealBaseInfo
extern "C" void packet_CCanVenuciaD60_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        return;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] == (*a1 & 0xfc))
        return;
    ((uint8_t*)a0)[0xf18] = *a1 & 0xfc;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x15ed80 CCanVenuciaD60::DealEPS
extern "C" void packet_CCanVenuciaD60_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x157c;
    v2 = ((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = -v2;
    v3 = (int16_t)-v2;
    if ((0x157c < v3) || (v4 = 0xea84, v3 <= -0x157d))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x157c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x15c938 CCanAccord8::DealBaseInfo
extern "C" void packet_CCanAccord8_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x112e] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0x112e] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x15ca96 CCanAccord8::DealEPS
extern "C" void packet_CCanAccord8_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v2 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v2;
    if (0x1201 <= v2)
        v3 = 0x1200;
    else {
        if (-0x1200 <= v2)
            goto label_15cade;
        v3 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_15cade:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x15d48c CCanRenaul::DealBaseInfo
extern "C" void packet_CCanRenaul_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)a0)[0x20] = 0xff;
    v1 = a1[1];
    if (0 <= (int32_t)((uint32_t)v1 << 0x1f)) {
        v2 = v1 & 2;
        if (v1 & 2)
            goto label_15d4ac;
    } else {
        v2 = 1;
    }
    ((uint32_t*)a0)[0x20] = v2;
label_15d4ac:
    ((uint32_t*)a0)[0x21] = (a1[1] & 7) >> 2;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        return;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf60] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf60] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((uint32_t*)a0)[0x45] = (uint32_t)((uint8_t*)a0)[0x43a];
    ((uint32_t*)a0)[0x46] = (uint32_t)((uint8_t*)a0)[0x43b];
    ((uint32_t*)a0)[0x47] = (uint32_t)((uint8_t*)a0)[0x43c];
    ((uint32_t*)a0)[0x48] = (uint32_t)((uint8_t*)a0)[0x43d];
    ((uint32_t*)a0)[0x49] = (uint32_t)((uint8_t*)a0)[0x43e];
    ((uint32_t*)a0)[0x4a] = (uint32_t)((uint8_t*)a0)[0x43f];
    return;
}
// 0x15d5ac CCanRenaul::DealEPS
extern "C" void packet_CCanRenaul_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1701 <= v1)
        v2 = 0x1700;
    else {
        if (-0x1700 <= v1)
            goto label_15d5f6;
        v2 = 0xe900;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_15d5f6:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1700);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x15ddc6 CCanCadillacWithCD::DealBaseInfo
extern "C" void packet_CCanCadillacWithCD_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint8_t v4;
    [[maybe_unused]] uint32_t v5;
    [[maybe_unused]] char v6;
    [[maybe_unused]] int32_t v7;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    if ((a1[8]))
        v7 = (uintptr_t)a1[8] * 5 + -400;
    else {
        v7 = -1000;
    }
    ((int32_t*)a0)[0x116] = v7;
    if ((dependency_CCanHanler_GetFsCanTp() == 0x88) && (0xd <= ((uint8_t*)a0)[0xfd2])) {
        v6 = 1;
        ((char*)a0)[0xf24] = 1;
        ((char*)a0)[0xf25] = 1;
        v1 = a1[0xc];
        ((uint32_t*)a0)[0x3cb] = (uint32_t)v1;
        v2 = a1[0xd];
        ((uint32_t*)a0)[0x3cc] = (uint32_t)v2;
        v3 = a1[0xe];
        ((uint32_t*)a0)[0x3cd] = (uint32_t)v3;
        v4 = a1[0xf];
        ((uint32_t*)a0)[0x3ce] = (uint32_t)v4;
        if ((v1 == 0xff) && (((v2 == 0xff && (v3 == 0xff)) && (v4 == 0xff))))
            v6 = 0;
        ((char*)a0)[0xf26] = v6;
    }
    ((char*)a0)[0xf6c] = 1;
    ((char*)a0)[0xf6d] = 1;
    ((uint32_t*)a0)[0x3dc] = (uint32_t)*a1;
    ((uint32_t*)a0)[0x3dd] = (uintptr_t)a1[1];
    ((uint32_t*)a0)[0x3de] = (uintptr_t)a1[2];
    ((uint32_t*)a0)[0x3df] = (a1[4] & 3) >> 1;
    ((uint32_t*)a0)[0x3e0] = a1[4] & 1;
    ((int32_t*)a0)[0x3e1] = ((int32_t)((uintptr_t)a1[5] << 0x1e) >> 0x1f) + 1;
    ((int32_t*)a0)[0x3e2] = 1 - (a1[5] & 1);
    ((uint32_t*)a0)[0x3e3] = a1[6] & 1;
    ((uint32_t*)a0)[0x3e4] = (uintptr_t)a1[7];
    v1 = a1[9];
    ((uint32_t*)a0)[0x3e5] = (uint32_t)(v1 >> 7);
    v5 = (a1[9] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x3e6] = v5;
    v7 = -((int32_t)((uintptr_t)a1[9] << 0x1a) >> 0x1f);
    ((int32_t*)a0)[999] = v7;
    ((uint32_t*)a0)[1000] = (a1[9] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x3e9] = (a1[9] & 0xf) >> 3;
    ((uint32_t*)a0)[0x3ea] = (a1[9] & 7) >> 2;
    ((uint32_t*)a0)[0x3eb] = (a1[9] & 3) >> 1;
    ((uint32_t*)a0)[0x3ec] = a1[9] & 1;
    ((uint32_t*)a0)[0x3ed] = (a1[10] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x3ee] = (a1[10] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x3ef] = (a1[10] & 0xf) >> 3;
    v2 = a1[10];
    ((uint32_t*)a0)[0x1a] = (uint32_t)(v1 >> 7);
    ((uint32_t*)a0)[0x19] = v5;
    ((uint32_t*)a0)[0x3f0] = (v2 & 7) >> 2;
    ((int32_t*)a0)[0x22] = v7;
    if (!v7)
        return;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x19] = 0;
    return;
}
// 0x15df24 CCanCadillacWithCD::DealEPS
extern "C" void packet_CCanCadillacWithCD_DealEPS(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<int8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] unsigned int v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = -(int16_t)*a1;
    ((int16_t*)a0)[0x221] = v1;
    if (0x23 <= v1)
        v3 = 0x22;
    else {
        if (-0x22 <= v1)
            goto label_15df5a;
        v3 = 0xffde;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_15df5a:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x22);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x15a864 CCanToyotaSpy::DealCarInfo
extern "C" void packet_CCanToyotaSpy_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] unsigned a2 = length;
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    v1 = *a1;
    if (v1 == '\x02') {
        ((char*)a0)[0xf20] = 1;
        ((char*)a0)[0xf21] = 1;
        ((int16_t*)a0)[0x791] = (uint16_t)(uint8_t)a1[2] + (uint16_t)(uint8_t)a1[1] * 0x100;
        ((int16_t*)a0)[0x792] = (uint16_t)(uint8_t)a1[4] + (uint16_t)(uint8_t)a1[3] * 0x100;
        ((int16_t*)a0)[0x793] = (uint16_t)(uint8_t)a1[6] + (uint16_t)(uint8_t)a1[5] * 0x100;
        ((int16_t*)a0)[0x794] = (uint16_t)(uint8_t)a1[8] + (uint16_t)(uint8_t)a1[7] * 0x100;
        ((int32_t*)a0)[0x3cb] =
            (uint32_t)(uint8_t)a1[0xb] +
            ((uint32_t)(uint8_t)a1[10] + (uint32_t)(uint8_t)a1[9] * 0x100) * 0x100;
        ((uint16_t*)a0)[0x798] = (uint16_t)(uint8_t)a1[0xc];
        return;
    }
    if (v1 != '\x03') {
        if (v1 != '\x01')
            return;
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1c) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1d) >> 0x1f);
        ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1e) >> 0x1f);
        v1 = a1[1];
        ((char*)a0)[0xf18] = 1;
        ((char*)a0)[0xf19] = 1;
        ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)(uint8_t)v1 << 0x1f) >> 0x1f);
        v2 = a1[1];
        ((uint8_t*)a0)[0xf1a] = v2 >> 7;
        ((uint8_t*)a0)[0xf1b] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x19) >> 0x1f);
        v3 = ((uint8_t)a1[1] & 0x3f) >> 5;
        ((uint8_t*)a0)[0xf1c] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1a) >> 0x1f);
        if (((char*)a0)[0x1150] == a1[1])
            return;
        ((char*)a0)[0x1150] = a1[1];
        if (a1[1] & 0x5fU) {
            dependency_CCan_GotoWin(self, 0xd1);
            return;
        }
        if (!((char*)a0)[0xf1f])
            return;
        if ((int8_t)v2 <= -1) {
            dependency_CCan_GotoWin(self, 0xd1);
            return;
        }
    } else {
        ((char*)a0)[0xf18] = 1;
        ((char*)a0)[0xf19] = 1;
        ((uint8_t*)a0)[0xf1e] = (uint8_t)a1[1] >> 7;
        ((uint8_t*)a0)[0xf1d] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x19) >> 0x1f);
        v3 = ((uint32_t*)a0)[0x3c7] & 0xffff00;
    }
    if (!v3)
        return;
    dependency_CCan_GotoWin(self, 0xd1);
    return;
}
// 0x15baf2 CCanChrOthXbs::DealBaseInfo
extern "C" void packet_CCanChrOthXbs_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0x14eb8] != v2) && (((uint8_t*)a0)[0x14eb8] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x15bb58 CCanChrOthXbs::DealOutTemp
extern "C" void packet_CCanChrOthXbs_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int32_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    if (0xfb <= ((uint8_t*)a1)[1])
        v1 = -1000;
    else {
        v1 = (uint32_t)((uint8_t*)a1)[1] * 5 + -400;
    }
    ((int32_t*)a0)[0x116] = v1;
    return;
}
// 0x15bb90 CCanChrOthXbs::DealEPS
extern "C" void packet_CCanChrOthXbs_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v3 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_15bbd8;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_15bbd8:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x161b94 CCanGMC::DealBaseInfo
extern "C" void packet_CCanGMC_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1) {
        v1 = *a1 & 0xfc;
        if (((uint8_t*)a0)[0xf18] != v1) {
            ((char*)a0)[0xf18] = (char)v1;
            dependency_CCan_GotoWin(self, 0x80);
            return;
        }
    }
    return;
}
// 0x161bf8 CCanGMC::DealOutTemp
extern "C" void packet_CCanGMC_DealOutTemp(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = a1[1];
    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    if (v1 & 1) {
        ((unsigned int*)a0)[0x117] = 1;
        ((unsigned int*)a0)[0x114] = 1;
        ((unsigned int*)a0)[0x115] = 1;
        v2 = *a1;
        ((uint32_t*)a0)[0x116] = (uint32_t)v2;
        if ((int32_t)((uint32_t)v1 << 0x1e) <= -1)
            ((int32_t*)a0)[0x116] = -(uint32_t)v2;
        ((int32_t*)a0)[0x116] = ((int32_t*)a0)[0x116] * 10;
        return;
    }
    v2 = *a1;
    if (0x7f <= (int32_t)(int8_t)v2 + 0x28U)
        return;
    ((uint32_t*)a0)[0x117] = v1 & 1;
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    ((int32_t*)a0)[0x116] = (int8_t)v2 * 10;
    return;
}
// 0x161c64 CCanGMC::DealEPS
extern "C" void packet_CCanGMC_DealEPS(uintptr_t self, uint8_t* payload,
                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1f41 <= v1)
        v2 = 8000;
    else {
        if (-8000 <= v1)
            goto label_161cae;
        v2 = 0xe0c0;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_161cae:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 8000);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x161f74 CCanSailDtT60Rzc::DealOutTemp
extern "C" void packet_CCanSailDtT60Rzc_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    v1 = *a1 & 0x7f;
    if ((int32_t)((uint32_t)*a1 << 0x18) <= -1)
        v1 = -v1;
    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    if (0x7f <= (uint8_t)(v1 + 0x28))
        return;
    ((unsigned int*)a0)[0x117] = 0;
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    ((int32_t*)a0)[0x116] = (int8_t)v1 * 10;
    return;
}
// 0x16220c CCanSailDtT60Rzc::DealBaseInfo
extern "C" void packet_CCanSailDtT60Rzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf28] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf28] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1623cc CCanSailDtT60Rzc::DealEPS
extern "C" void packet_CCanSailDtT60Rzc_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    if (0x1901 <= ((int16_t*)a0)[0x221])
        v3 = 0x1900;
    else {
        if (-0x1900 <= ((int16_t*)a0)[0x221])
            goto label_16240a;
        v3 = 0xe700;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_16240a:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1900);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x162c7c CCanPSARzc::DealEPS
extern "C" void packet_CCanPSARzc_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] unsigned int v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x1518;
    if ((0x1518 < v2) || (v3 = 0xffffeae8, v2 <= -0x1519))
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    v1 = signed_divide((int32_t)((int16_t*)a0)[0x221], 5);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x164154 CCanToyotaRzc::DealBaseInfo
extern "C" void packet_CCanToyotaRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    v1 = *a1 & 0xf0;
    if (*a1 & 0xc)
        v1 |= 8;
    if ((int8_t)a1[1] <= -1)
        v1 |= 4;
    if (((uint8_t*)a0)[0x13e5] != v1) {
        ((uint8_t*)a0)[0x13e5] = (uint8_t)v1;
        std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        ((uint8_t*)a0)[0x43b] = (uint8_t)v1 >> 7;
        ((uint8_t*)a0)[0x43a] = (uint8_t)((v1 << 0x19) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)((v1 << 0x1a) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)((v1 << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43e] = (uint8_t)((v1 << 0x1c) >> 0x1f);
        ((uint8_t*)a0)[0x43f] = (uint8_t)((v1 << 0x1d) >> 0x1f);
        if (((char*)a0)[0x13e5])
            dependency_CCan_HandleDoor(self);
    }
    ((uint32_t*)a0)[0x49f] = (a1[1] & 3) >> 1;
    return;
}
// 0x1690c4 CCanHanT_OD::DealBaseInfo
extern "C" void packet_CCanHanT_OD_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xfb4] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xfb4] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x169170 CCanHanT_OD::DealEPS
extern "C" void packet_CCanHanT_OD_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x15c2;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x15c2 < v3) || (v4 = 0xea3e, v3 <= -0x15c3))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x15c2);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x16994c CCanBenzHz::DealBaseInfo
extern "C" void packet_CCanBenzHz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0x3f;
    if ((((uint8_t*)a0)[0xf24] != v2) && (((uint8_t*)a0)[0xf24] = v2, v1 & 0x3f)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1699ae CCanBenzHz::DealEPS
extern "C" void packet_CCanBenzHz_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        ((int16_t*)a0)[0x221] = 0x80 - (uint16_t)v1;
    if (0x33 <= ((int16_t*)a0)[0x221])
        v4 = 0x32;
    else {
        if (-0x32 <= ((int16_t*)a0)[0x221])
            goto label_1699ec;
        v4 = 0xffce;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1699ec:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x32);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x166b80 CCanQorosDj::DealCarInfo
extern "C" void packet_CCanQorosDj_DealCarInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    switch (*a1) {
    case 1:
        ((unsigned int*)a0)[0x3c6] = 1;
        ((unsigned int*)a0)[0x3c7] = 1;
        ((uint32_t*)a0)[0x3c8] = (uint32_t)(uint8_t)a1[1];
        return;
    case 2:
        ((unsigned int*)a0)[0x3c9] = 1;
        ((unsigned int*)a0)[0x3ca] = 1;
        ((uint32_t*)a0)[0x3cb] = (uint32_t)(uint8_t)a1[1];
        return;
    case 3:
        ((unsigned int*)a0)[0x3cc] = 1;
        ((unsigned int*)a0)[0x3cd] = 1;
        ((uint32_t*)a0)[0x3ce] = (uint32_t)(uint8_t)a1[1];
        return;
    case 4:
        ((unsigned int*)a0)[0x3cf] = 1;
        ((unsigned int*)a0)[0x3d0] = 1;
        ((uint32_t*)a0)[0x3d1] = (uint32_t)(uint8_t)a1[1];
        return;
    case 5:
        ((unsigned int*)a0)[0x3d2] = 1;
        ((unsigned int*)a0)[0x3d3] = 1;
        ((uint32_t*)a0)[0x3d4] = (uint32_t)(uint8_t)a1[1];
        return;
    case 6:
        ((unsigned int*)a0)[0x3d5] = 1;
        ((unsigned int*)a0)[0x3d6] = 1;
        ((uint32_t*)a0)[0x3d7] = (uint32_t)(uint8_t)a1[1];
        return;
    case 7:
        ((unsigned int*)a0)[0x3d8] = 1;
        ((unsigned int*)a0)[0x3d9] = 1;
        ((uint32_t*)a0)[0x3da] = (uint32_t)(uint8_t)a1[1];
        return;
    case 8:
        ((unsigned int*)a0)[0x3db] = 1;
        ((unsigned int*)a0)[0x3dc] = 1;
        ((uint32_t*)a0)[0x3dd] = (uint32_t)(uint8_t)a1[1];
        return;
    case 9:
        ((unsigned int*)a0)[0x3de] = 1;
        ((unsigned int*)a0)[0x3df] = 1;
        ((uint32_t*)a0)[0x3e0] = (uint32_t)(uint8_t)a1[1];
        return;
    case 10:
        ((unsigned int*)a0)[0x3e1] = 1;
        ((unsigned int*)a0)[0x3e2] = 1;
        ((uint32_t*)a0)[0x3e3] = (uint32_t)(uint8_t)a1[1];
        return;
    case 0xb:
        ((unsigned int*)a0)[0x3e4] = 1;
        ((unsigned int*)a0)[0x3e5] = 1;
        ((uint32_t*)a0)[0x3e6] = (uint32_t)(uint8_t)a1[1];
        return;
    default:
        return;
    }
}
// 0x166c80 CCanQorosDj::DealEPS
extern "C" void packet_CCanQorosDj_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    v3 = 0x1414;
    ((char*)a0)[0x443] = v1;
    v2 = ((int16_t*)a0)[0x221] + -0x1f45;
    ((int16_t*)a0)[0x221] = v2;
    if ((0x1414 < v2) || (v3 = 0xffffebec, v2 <= -0x1415))
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1414);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x166fb8 CCanAlsvinV7Wc::DealCarInfo
extern "C" void packet_CCanAlsvinV7Wc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2];
    ((char*)a0)[0x460] = 1;
    ((char*)a0)[0x461] = 1;
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)v1 << 0x1d) >> 0x1f);
    ((char*)a0)[0x462] = (char)((int32_t)((uint32_t)((uint8_t*)a1)[2] << 0x1e) >> 0x1f) + '\x01';
    if (((char*)a0)[0xf20] != ((char*)a1)[2]) {
        ((char*)a0)[0xf20] = ((char*)a1)[2];
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x167604 CCanQorosBnr::DealBaseInfo
extern "C" void packet_CCanQorosBnr_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1;
    ((char*)a0)[0x460] = 1;
    ((char*)a0)[0x461] = 1;
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)v1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x462] = (uint8_t)(((uintptr_t)a1[1] << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x100a] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x100a] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x167910 CCanQorosBnr::DealEPS
extern "C" void packet_CCanQorosBnr_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_16795a;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_16795a:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x16808c CCanRenaulKoleos::DealBaseInfo
extern "C" void packet_CCanRenaulKoleos_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        return;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xff8] == (*a1 & 0xfc))
        return;
    ((uint8_t*)a0)[0xff8] = *a1 & 0xfc;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x168134 CCanRenaulKoleos::DealEPS
extern "C" void packet_CCanRenaulKoleos_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1501 <= v1)
        v2 = 0x1500;
    else {
        if (-0x1500 <= v1)
            goto label_16817e;
        v2 = 0xeb00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_16817e:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1500);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x16b8aa CCanBC_ZMYT::DealEPS
extern "C" void packet_CCanBC_ZMYT_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1081 <= ((int16_t*)a0)[0x221])
        v2 = 0x1080;
    else {
        if (-0x1080 <= ((int16_t*)a0)[0x221])
            goto label_16b8fa;
        v2 = 0xef80;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_16b8fa:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1080);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x164838 CCanToyotaRzc::DealEPS
extern "C" void packet_CCanToyotaRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221] & 0xfff;
    ((uint16_t*)a0)[0x221] = v1;
    if ((int32_t)((uint32_t)v1 << 0x14) <= -1)
        ((uint16_t*)a0)[0x221] = ~(0xfff - v1);
    if (0x1f5 <= ((int16_t*)a0)[0x221])
        v3 = 500;
    else {
        if (-500 <= ((int16_t*)a0)[0x221])
            goto label_164896;
        v3 = 0xfe0c;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_164896:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 500);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x166b20 CCanQorosDj::DealBaseInfo
extern "C" void packet_CCanQorosDj_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xfa4] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xfa4] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x16c85c CCanHyundaiXbs::DealBaseInfo
extern "C" void packet_CCanHyundaiXbs_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *a1;
    ((char*)a0)[0x438] = 1;
    v2 = v1 & 0xfc;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)v2 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)((v2 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)((v2 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)((v2 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)((v2 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)((v2 << 0x1d) >> 0x1f);
    if ((((uint8_t*)a0)[0xf23] != v2) && (((uint8_t*)a0)[0xf23] = (uint8_t)v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x171570 CCanSciRzc::DealEPS
extern "C" void packet_CCanSciRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v3 = 0x1630;
    v1 = ((int16_t*)a0)[0x221] + -0x1e40;
    ((int16_t*)a0)[0x221] = v1;
    v2 = v1;
    if ((0x1630 < v2) || (v3 = 0xe9d0, v2 <= -0x1631))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1630);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x171a30 CCanFordRzc::DealBaseInfo
extern "C" void packet_CCanFordRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xfc;
    if (5 <= ((int32_t*)a0)[0x3bf]) {
        ((uint32_t*)a0)[0x5c3] = a1[1] & 1;
        v2 = a1[1];
        ((unsigned int*)a0)[0x5c1] = 1;
        ((unsigned int*)a0)[0x5c2] = 1;
        ((uint32_t*)a0)[0x5c4] = (v2 & 0xf) >> 3;
        ((uint32_t*)a0)[0x5c8] = a1[2] & 1;
        ((uint32_t*)a0)[0x5c9] = (a1[2] & 3) >> 1;
        ((uint32_t*)a0)[0x5ca] = (a1[2] & 7) >> 2;
        ((uint32_t*)a0)[0x5cb] = (a1[2] & 0xf) >> 3;
        ((uint32_t*)a0)[0x5d8] = (a1[2] & 0x1f) >> 4;
        ((uint32_t*)a0)[0x5cf] = (a1[2] & 0x3f) >> 5;
        ((uint32_t*)a0)[0x5d7] = (a1[2] & 0x7f) >> 6;
        ((uint32_t*)a0)[0x5cc] = (uint32_t)(a1[2] >> 7);
        ((uint32_t*)a0)[0x5dc] = (uint32_t)(a1[3] >> 6);
        ((uint32_t*)a0)[0x5dd] = (a1[3] & 0x3f) >> 5;
        ((uint32_t*)a0)[0x5de] = (a1[3] & 0x1f) >> 3;
        ((uint32_t*)a0)[0x5df] = (a1[3] & 7) >> 2;
        ((uint32_t*)a0)[0x5e0] = (a1[3] & 3) >> 1;
        ((uint32_t*)a0)[0x5e1] = a1[3] & 1;
        ((uint32_t*)a0)[0x5e2] = (uint32_t)(a1[4] >> 6);
        ((uint32_t*)a0)[0x5e3] = (a1[4] & 0x3f) >> 5;
        ((uint32_t*)a0)[0x5e4] = (a1[4] & 0x1f) >> 4;
        ((uint32_t*)a0)[0x5e5] = (a1[4] & 0xf) >> 2;
        ((uint32_t*)a0)[0x5e7] = a1[4] & 1;
        if (((int32_t*)a0)[0x3bf] != 5) {
            ((uint32_t*)a0)[0x5d3] = a1[5] & 1;
            ((uint32_t*)a0)[0x5d9] = (a1[5] & 3) >> 1;
            ((uint32_t*)a0)[0x5da] = (a1[5] & 7) >> 2;
            ((uint32_t*)a0)[0x5db] = (a1[5] & 0xf) >> 3;
            ((uint32_t*)a0)[0x5e6] = (a1[5] & 0x1f) >> 4;
            ((uint32_t*)a0)[0x5e8] = (a1[5] & 0x7f) >> 5;
        }
        ((uint32_t*)a0)[0x5ec] = (uint32_t)(a1[6] >> 7);
        ((uint32_t*)a0)[0x5ed] = (a1[6] & 0x7f) >> 6;
        ((uint32_t*)a0)[0x5ee] = (a1[6] & 0x3f) >> 5;
    }
    if ((((uint8_t*)a0)[0x33b5] != v3) && (((uint8_t*)a0)[0x33b5] = v3, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x17885c CCanGmWc::DealCarInfo
extern "C" void packet_CCanGmWc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0x129c] != v1) {
        ((uint8_t*)a0)[0x129c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x179db8 CCanAudi_ZMYT::DealEPS
extern "C" void packet_CCanAudi_ZMYT_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<int8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if ('\0' <= *a1)
        return;
    v1 = ((int16_t*)a0)[0x221];
    v3 = 0x14ff;
    ((int16_t*)a0)[0x221] = -v1;
    v2 = (int16_t)-v1;
    if ((0x14ff < v2) || (v3 = 0xeb01, v2 <= -0x1500))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x14ff);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x176a64 CCanNissanWc::DealDoorInfo
extern "C" void packet_CCanNissanWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0x1170] != v1) {
        ((uint8_t*)a0)[0x1170] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x177468 CCanNissanWc::DealCarInfo
extern "C" void packet_CCanNissanWc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v1 = -((int32_t)((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x22] = v1;
    ((uint32_t*)a0)[0x19] = (((uint8_t*)a1)[2] & 3) >> 1;
    ((uint32_t*)a0)[0x1a] = ((uint8_t*)a1)[2] & 1;
    if (!v1)
        return;
    ((unsigned int*)a0)[0x19] = 0;
    ((unsigned int*)a0)[0x1a] = 0;
    return;
}
// 0x178024 CCanJACRefineOd::DealBaseInfo
extern "C" void packet_CCanJACRefineOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf78] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf78] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x17807c CCanJACRefineOd::DealEPS
extern "C" void packet_CCanJACRefineOd_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v3 = ((int16_t*)a0)[0x221];
    v4 = 12000;
    if ((12000 < v3) || (v4 = 0xd120, v3 <= -0x2ee1))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 12000);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x17a98e CCanHyundaiWc::DealDoorInfo
extern "C" void packet_CCanHyundaiWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xfb8] != v1) {
        ((uint8_t*)a0)[0xfb8] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x17b752 CCanCCWc::DealDoorInfo
extern "C" void packet_CCanCCWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf94] != v1) {
        ((uint8_t*)a0)[0xf94] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x17bbe6 CCanDffgS560::DealBaseInfo
extern "C" void packet_CCanDffgS560_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x17e65a CCanFordWc::DealCarInfo
extern "C" void packet_CCanFordWc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] uintptr_t a0 = self;
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    *(char*)(a0 + 0x17bc) = 1;
    *(char*)(a0 + 0x17bd) = 1;
    if (((char*)a1)[1] == '\x01')
        ((char*)a1)[1] = 0;
    v1 = ((uint8_t*)a1)[1];
    v2 = v1;
    *(uint32_t*)(a0 + 0x17c0) = v2;
    if (*(uint8_t*)(a0 + 0x1ae4) != v2) {
        *(uint8_t*)(a0 + 0x1ae4) = v1;
        dependency_CCan_GotoWin(self, 0x43);
    }
    *(uint32_t*)(a0 + 0x17c4) = (uint32_t)((uint8_t*)a1)[2];
    *(uint32_t*)(a0 + 0x17c8) = (uint32_t)((uint8_t*)a1)[3];
    *(uint32_t*)(a0 + 0x17cc) = (uint32_t)((uint8_t*)a1)[4];
    *(uint32_t*)(a0 + 0x17d0) = (uint32_t)((uint8_t*)a1)[9];
    return;
}
// 0x17f734 CCanBJ20Wc::DealDoorInfo
extern "C" void packet_CCanBJ20Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf20] != v1) {
        ((uint8_t*)a0)[0xf20] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x17fd90 CCanDFWc::DealDoorInfo
extern "C" void packet_CCanDFWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf68] != v1) {
        ((uint8_t*)a0)[0xf68] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1804d8 CCanChanACs75Wc::DealDoorInfo
extern "C" void packet_CCanChanACs75Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf90] != v1) {
        ((uint8_t*)a0)[0xf90] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x180c68 CCanTrumpchiWc::DealDoorInfo
extern "C" void packet_CCanTrumpchiWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0x101c] != v1) {
        ((uint8_t*)a0)[0x101c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x181780 CCanChryslerWc::DealDoorInfo
extern "C" void packet_CCanChryslerWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (*(uint8_t*)((uintptr_t)a0 + 0x1400) != v1) {
        *(uint8_t*)((uintptr_t)a0 + 0x1400) = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x172d78 CCanFordRzc::DealEPS
extern "C" void packet_CCanFordRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v3 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_172dc0;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_172dc0:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x174236 CCanLandWindRzc::DealBaseInfo
extern "C" void packet_CCanLandWindRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf8c] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf8c] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1746d4 CCanPsaWc::DealDoorInfo
extern "C" void packet_CCanPsaWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (*(uint8_t*)((uintptr_t)a0 + 0x1220) != v1) {
        *(uint8_t*)((uintptr_t)a0 + 0x1220) = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1832b8 CCanMzdWc::DealDoorInfo
extern "C" void packet_CCanMzdWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0x133c] != v1) {
        ((uint8_t*)a0)[0x133c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18437c CCanBenzWc::DealDoorInfo
extern "C" void packet_CCanBenzWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xfa8] != v1) {
        ((uint8_t*)a0)[0xfa8] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18e802 CCanB502016Wc::DealDoorInfo
extern "C" void packet_CCanB502016Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf20] != v1) {
        ((uint8_t*)a0)[0xf20] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18eda2 CCanX802017Wc::DealDoorInfo
extern "C" void packet_CCanX802017Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf3c] != v1) {
        ((uint8_t*)a0)[0xf3c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18f2a8 CCanZtDmX5Wc::DealDoorInfo
extern "C" void packet_CCanZtDmX5Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf70] != v1) {
        ((uint8_t*)a0)[0xf70] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x186218 CCanJeepWc::DealDoorInfo
extern "C" void packet_CCanJeepWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf21] != v1) {
        ((uint8_t*)a0)[0xf21] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x186598 CCanElysionWc::DealDoorInfo
extern "C" void packet_CCanElysionWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0x10b4] != v1) {
        ((uint8_t*)a0)[0x10b4] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x186b2c CCanHondaOldSysWc::DealDoorInfo
extern "C" void packet_CCanHondaOldSysWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf35] != v1) {
        ((uint8_t*)a0)[0xf35] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1875ae CCanCcH6Wc::DealDoorInfo
extern "C" void packet_CCanCcH6Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0x1014] != v1) {
        ((uint8_t*)a0)[0x1014] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x188574 CCanChryslerCompassWc::DealDoorInfo
extern "C" void packet_CCanChryslerCompassWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (*(uint8_t*)((uintptr_t)a0 + 0x10e0) != v1) {
        *(uint8_t*)((uintptr_t)a0 + 0x10e0) = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x189252 CCanCcH2Wc::DealDoorInfo
extern "C" void packet_CCanCcH2Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf2c] != v1) {
        ((uint8_t*)a0)[0xf2c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1897f0 CCanVolvoLz::DealEPS
extern "C" void packet_CCanVolvoLz_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1e1 <= ((int16_t*)a0)[0x221])
        v2 = 0x1e0;
    else {
        if (-0x1e0 <= ((int16_t*)a0)[0x221])
            goto label_189840;
        v2 = 0xfe20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_189840:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x18f734 CCanHmV70Wc::DealDoorInfo
extern "C" void packet_CCanHmV70Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf20] != v1) {
        ((uint8_t*)a0)[0xf20] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18fa5c CCanHmFmlWc::DealDoorInfo
extern "C" void packet_CCanHmFmlWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf20] != v1) {
        ((uint8_t*)a0)[0xf20] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18a64a CCanSailRwMgWc::DealDoorInfo
extern "C" void packet_CCanSailRwMgWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf78] != v1) {
        ((uint8_t*)a0)[0xf78] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18aeb4 CCanBydWc::DealDoorInfo
extern "C" void packet_CCanBydWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xfe4] != v1) {
        ((uint8_t*)a0)[0xfe4] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18ba1c CCanCheryWc::DealDoorInfo
extern "C" void packet_CCanCheryWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1f) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf9;
    if (((uint8_t*)a0)[0x101c] != v1) {
        ((uint8_t*)a0)[0x101c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x18c958 CCanBaoJunWc::DealDoorInfo
extern "C" void packet_CCanBaoJunWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf60] != v1) {
        ((uint8_t*)a0)[0xf60] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x194eb8 CCanHondaAccord7Cyt::DealBaseInfo
extern "C" void packet_CCanHondaAccord7Cyt_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] != (*a1 & 0x3f)) {
        ((uint8_t*)a0)[0xf20] = *a1 & 0x3f;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x194f18 CCanHondaAccord7Cyt::DealEPS
extern "C" void packet_CCanHondaAccord7Cyt_DealEPS(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    v2 = a1[1];
    ((char*)a0)[0x442] = v1;
    ((uint8_t*)a0)[0x443] = v2 & 7;
    if ((int32_t)((uint32_t)(uint8_t)a1[1] << 0x1c) <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x17d <= ((int16_t*)a0)[0x221])
        v4 = 0x17c;
    else {
        if (-0x17c <= ((int16_t*)a0)[0x221])
            goto label_194f6a;
        v4 = 0xfe84;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_194f6a:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x17c);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x195702 CCanSciDst::DealBaseInfo
extern "C" void packet_CCanSciDst_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] uint32_t v5;

    switch (*a1) {
    case 1:
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1e) >> 0x1f);
        ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1f) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1c) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1d) >> 0x1f);
        ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1a) >> 0x1f);
        if (((uint8_t*)a0)[0xfc4] != (a1[1] & 0x3f)) {
            ((uint8_t*)a0)[0xfc4] = a1[1] & 0x3f;
            v3 = 0x80;
            dependency_CCan_GotoWin(self, v3);
            return;
        }
        break;
    case 2:
        ((unsigned int*)a0)[0x3c6] = 1;
        ((unsigned int*)a0)[0x3c7] = 1;
        ((uint32_t*)a0)[0x3c8] = (uint32_t)((uint8_t)a1[1] >> 7);
        ((uint32_t*)a0)[0x3c9] = ((uint8_t)a1[1] & 0x7f) >> 6;
        ((uint32_t*)a0)[0x3ca] = ((uint8_t)a1[1] & 0x3f) >> 5;
        ((uint32_t*)a0)[0x3cb] = ((uint8_t)a1[1] & 0x1f) >> 4;
        ((uint32_t*)a0)[0x3cc] = ((uint8_t)a1[1] & 0xf) >> 3;
        ((uint32_t*)a0)[0x3cd] = ((uint8_t)a1[1] & 7) >> 2;
        ((uint32_t*)a0)[0x3ce] = ((uint8_t)a1[1] & 3) >> 1;
        ((uint32_t*)a0)[0x3cf] = (uint8_t)a1[1] & 1;
        return;
    case 3:
        ((unsigned int*)a0)[0x3d0] = 1;
        ((unsigned int*)a0)[0x3d1] = 1;
        ((int32_t*)a0)[0x3d2] = (uint32_t)(uint8_t)a1[2] + (uint32_t)(uint8_t)a1[1] * 0x100;
        ((uint32_t*)a0)[0x3d3] = (uint32_t)(uint8_t)a1[3];
        ((int32_t*)a0)[0x3d4] = (uint32_t)(uint8_t)a1[5] + (uint32_t)(uint8_t)a1[4] * 0x100;
        ((uint32_t*)a0)[0x3d5] = (uint32_t)(uint8_t)a1[6];
        ((int32_t*)a0)[0x3d6] =
            (uint32_t)(uint8_t)a1[10] +
            ((uint32_t)(uint8_t)a1[9] + (uint32_t)(uint8_t)a1[8] * 0x100) * 0x100;
        ((uint32_t*)a0)[0x3d7] = (uint32_t)(uint8_t)a1[0xb];
        return;
    case 4:
        ((unsigned int*)a0)[0x3d8] = 1;
        ((unsigned int*)a0)[0x3d9] = 1;
        ((int32_t*)a0)[0x3da] = (uint32_t)(uint8_t)a1[2] + (uint32_t)(uint8_t)a1[1] * 0x100;
        ((int32_t*)a0)[0x3db] =
            (uint32_t)(uint8_t)a1[5] +
            ((uint32_t)(uint8_t)a1[4] + (uint32_t)(uint8_t)a1[3] * 0x100) * 0x100;
        ((int32_t*)a0)[0x3dc] = (uint32_t)(uint8_t)a1[7] + (uint32_t)(uint8_t)a1[6] * 0x100;
        ((uint32_t*)a0)[0x3dd] = (uint32_t)(uint8_t)a1[8];
        ((uint32_t*)a0)[0x3de] = (uint32_t)(uint8_t)a1[9];
        ((uint32_t*)a0)[0x3df] = (uint32_t)(uint8_t)a1[10];
        ((uint32_t*)a0)[0x3e0] = (uint32_t)(uint8_t)a1[0xb];
        ((uint32_t*)a0)[0x3e1] = (uint32_t)(uint8_t)a1[0xc];
        return;
    case 5:
        ((unsigned int*)a0)[0x3e2] = 1;
        ((unsigned int*)a0)[0x3e3] = 1;
        v1 = a1[1];
        ((uint32_t*)a0)[0x3e4] = (uint32_t)(v1 >> 7);
        v4 = -((int32_t)((uint32_t)(uint8_t)a1[1] << 0x19) >> 0x1f);
        ((int32_t*)a0)[0x3e5] = v4;
        v5 = ((uint8_t)a1[1] & 0x3f) >> 4;
        ((uint32_t*)a0)[0x3e6] = v5;
        if ((((char*)a0)[0xfc5] != a1[1]) &&
            ((((((char*)a0)[0xfc5] = a1[1], (v1 >> 7) || (v4)) || (v5 == 1)) || (v5 == 2)))) {
            v3 = 0xdb;
            dependency_CCan_GotoWin(self, v3);
            return;
        }
        break;
    case 6:
        ((unsigned int*)a0)[999] = 1;
        ((unsigned int*)a0)[1000] = 1;
        ((uint32_t*)a0)[0x3e9] = (uint32_t)(uint8_t)a1[1];
        ((uint32_t*)a0)[0x3ea] = (uint32_t)(uint8_t)a1[2];
        ((uint32_t*)a0)[0x3eb] = (uint32_t)(uint8_t)a1[3];
        ((uint32_t*)a0)[0x3ec] = (uint32_t)(uint8_t)a1[4];
        v1 = a1[5];
        ((uint32_t*)a0)[0x3ed] = (uint32_t)v1;
        v2 = a1[6];
        ((uint32_t*)a0)[0x3ee] = (uint32_t)v2;
        if (((uint32_t)((uint8_t*)a0)[0xfc6] != (uint32_t)v1) ||
            ((uint32_t)((uint8_t*)a0)[0xfc7] != (uint32_t)v2)) {
            ((uint8_t*)a0)[0xfc6] = v1;
            ((uint8_t*)a0)[0xfc7] = v2;
            if ((v1 | v2) & 0xee) {
                v3 = 3;
                dependency_CCan_GotoWin(self, v3);
                return;
            }
        }
    }
    return;
}
// 0x195948 CCanSciDst::DealEPS
extern "C" void packet_CCanSciDst_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x21d <= ((int16_t*)a0)[0x221])
        v1 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_195988;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_195988:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x195e28 CCanSciLz::DealEPS
extern "C" void packet_CCanSciLz_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v3 = 0x1630;
    v1 = ((int16_t*)a0)[0x221] + -0x1e40;
    ((int16_t*)a0)[0x221] = v1;
    v2 = v1;
    if ((0x1630 < v2) || (v3 = 0xe9d0, v2 <= -0x1631))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1630);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x19656c CCanLexusLz::DealBaseInfo
extern "C" void packet_CCanLexusLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x1078] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0x1078] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1967bc CCanLexusLz::DealEPS
extern "C" void packet_CCanLexusLz_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v3 = a1[1];
    v1 = *a1;
    if ((int32_t)((uint32_t)v3 << 0x1c) <= -1)
        v3 |= 0xf0;
    ((uint8_t*)a0)[0x443] = v3;
    ((char*)a0)[0x442] = v1;
    if (0x17d <= ((int16_t*)a0)[0x221])
        v4 = 0x17c;
    else {
        if (-0x17c <= ((int16_t*)a0)[0x221])
            goto label_196802;
        v4 = 0xfe84;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_196802:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x17c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1974f4 CCanLexus_ZMYT::DealEPS
extern "C" void packet_CCanLexus_ZMYT_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = v1 & 0x7f;
    v2 = *a1;
    if ((int8_t)v2 <= -1)
        ((int16_t*)a0)[0x221] = -(v1 & 0x7f);
    if (0x42 <= ((int16_t*)a0)[0x221])
        v4 = 0x41;
    else {
        if (-0x41 <= ((int16_t*)a0)[0x221])
            goto label_197538;
        v4 = 0xffbf;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_197538:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x41);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x197a04 CCanObdBnr::DealBaseInfo
extern "C" void packet_CCanObdBnr_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf20] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x2e] = (uint32_t)((uint8_t*)a0)[0x43e];
    return;
}
// 0x197a6c CCanObdBnr::DealCarInfo
extern "C" void packet_CCanObdBnr_DealCarInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1f] = (*a1 & 0x1f) >> 4;
    ((uint32_t*)a0)[0x20] = *a1 & 0xf;
    v1 = a1[1];
    ((unsigned int*)a0)[0x1d] = 0;
    ((unsigned int*)a0)[0x1c] = 0;
    v1 >>= 5;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 == 3)
                ((unsigned int*)a0)[0x1c] = 1;
        } else {
            ((unsigned int*)a0)[0x1d] = 1;
        }
    }
    v1 = a1[1];
    ((unsigned int*)a0)[0x19] = 0;
    v2 = (v1 & 0x1f) >> 3;
    ((unsigned int*)a0)[0x1a] = 0;
    if (v2 != 1) {
        if (v2 == 2)
            ((unsigned int*)a0)[0x1a] = 1;
    } else {
        ((unsigned int*)a0)[0x19] = 1;
    }
    ((uint32_t*)a0)[0x1b] = (a1[1] & 7) >> 2;
    return;
}
// 0x197b48 CCanObdBnr::DealEPS
extern "C" void packet_CCanObdBnr_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1641 <= v1)
        v2 = 0x1640;
    else {
        if (-0x1640 <= v1)
            goto label_197b92;
        v2 = 0xe9c0;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_197b92:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1640);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x193464 CCanNissanRzc::DealBaseInfo
extern "C" void packet_CCanNissanRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0x105c] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x105c] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[0x1b0] = 1;
    return;
}
// 0x1934ce CCanNissanRzc::DealEPS
extern "C" void packet_CCanNissanRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    if (dependency_CCan_GetCanSubType(self) != 6) {
        v1 = *a1;
        ((uint8_t*)a0)[0x442] = a1[1];
        ((uint8_t*)a0)[0x443] = v1 & 0x7f;
        if ((int8_t)*a1 <= -1)
            ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
        v3 = 0x1518;
    } else {
        std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
        v3 = 0x6b0;
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    }
    if (((int16_t*)a0)[0x221] <= v3) {
        if ((int32_t)((int16_t*)a0)[0x221] < -v3)
            ((unsigned short*)a0)[0x221] = (int16_t)-v3;
    } else {
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    }
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, v3);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 != ((int16_t*)a0)[0x222]) {
        ((int16_t*)a0)[0x222] = v2;
        ((char*)a0)[0x440] = 1;
    }
    ((unsigned int*)a0)[0x1b1] = 1;
    return;
}
// 0x1949ce CCanBydS6Sr::DealBaseInfo
extern "C" void packet_CCanBydS6Sr_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    v1 = ((uint8_t*)a1)[1] & 0x3f;
    if (((uint8_t*)a0)[0xf2c] != v1) {
        ((uint8_t*)a0)[0xf2c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x194b3a CCanBydS6Sr::DealEPS
extern "C" void packet_CCanBydS6Sr_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x21d <= ((int16_t*)a0)[0x221])
        v1 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_194b7a;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_194b7a:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x19f538 CCanSenovaOd::DealBaseInfo
extern "C" void packet_CCanSenovaOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf24] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf24] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x19f598 CCanSenovaOd::DealEPS
extern "C" void packet_CCanSenovaOd_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] int32_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = dependency_CCan_GetCanSubType(self);
    switch (v2) {
    case 0:
    case 3:
        v3 = 0x157c;
        ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1e80;
        break;
    default:
        v3 = 0x1644;
        ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1f00;
    }
    if (((int16_t*)a0)[0x221] <= v3) {
        if ((int32_t)((int16_t*)a0)[0x221] < -v3)
            ((unsigned short*)a0)[0x221] = (int16_t)-v3;
    } else {
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    }
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, v3);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 != ((int16_t*)a0)[0x222]) {
        ((int16_t*)a0)[0x222] = v1;
        ((char*)a0)[0x440] = 1;
        return;
    }
    return;
}
// 0x19fb44 CCanX80Rzc::DealEPS
extern "C" void packet_CCanX80Rzc_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v3 = ((int16_t*)a0)[0x221];
    v4 = 5000;
    if ((5000 < v3) || (v4 = 0xec78, v3 <= -0x1389))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 5000);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x19ff70 CCanBenzSmartOd::DealBaseInfo
extern "C" void packet_CCanBenzSmartOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[1];
    v2 = v1 & 0xf;
    if ((((uint8_t*)a0)[0xf18] != v2) && (((uint8_t*)a0)[0xf18] = v2, v1 & 0xf)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x19ffc0 CCanBenzSmartOd::DealEPS
extern "C" void packet_CCanBenzSmartOd_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x212;
    if ((0x212 < v2) || (v3 = 0xfdee, v2 <= -0x213))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x212);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a0364 CCanJiangling_Myx::DealBaseInfo
extern "C" void packet_CCanJiangling_Myx_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf2c] != v2) && (((uint8_t*)a0)[0xf2c] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a03c6 CCanJiangling_Myx::DealEPS
extern "C" void packet_CCanJiangling_Myx_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v2 = ((int16_t*)a0)[0x221] + -0x1e40;
    ((int16_t*)a0)[0x221] = v2;
    if (0x1641 <= v2)
        v3 = 0x1640;
    else {
        if (-0x1640 <= v2)
            goto label_1a0410;
        v3 = 0xe9c0;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1a0410:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1640);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a077c CCanTeanaOldDj::DealBaseInfo
extern "C" void packet_CCanTeanaOldDj_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf70] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf70] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x19a60a CCanHanTang_ElectCar::DealBaseInfo
extern "C" void packet_CCanHanTang_ElectCar_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xfa9];
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[1] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    v2 = ((uint8_t*)a1)[1] & 0xfc;
    if (v1 != v2) {
        ((uint8_t*)a0)[0xfa9] = v2;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[0x3df] = 1;
    ((unsigned int*)a0)[0x3e0] = 1;
    ((uint32_t*)a0)[0x3e1] = (((uint8_t*)a1)[1] & 3) >> 1;
    ((uint32_t*)a0)[0x3e2] = ((uint8_t*)a1)[1] & 1;
    ((uint32_t*)a0)[0x3e3] = (uint32_t)(((uint8_t*)a1)[2] >> 7);
    ((uint32_t*)a0)[0x3e4] = (((uint8_t*)a1)[2] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x3e5] = (((uint8_t*)a1)[2] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x3e6] = ((uint8_t*)a1)[2] & 0xf;
    ((uint32_t*)a0)[999] = (uint32_t)((uint8_t*)a1)[3];
    return;
}
// 0x19ad8c CCanBencRzc::DealEPS
extern "C" void packet_CCanBencRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x442] = *a1;
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)a1[1] <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x21d <= ((int16_t*)a0)[0x221])
        v2 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_19ade0;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_19ade0:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x19ba70 CCanChanAWc::DealDoorInfo
extern "C" void packet_CCanChanAWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf9c] != v1) {
        ((uint8_t*)a0)[0xf9c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x19c204 CCanDffg_Od::DealBaseInfo
extern "C" void packet_CCanDffg_Od_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x19c264 CCanDffg_Od::DealEPS
extern "C" void packet_CCanDffg_Od_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x157c;
    v2 = ((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = -v2;
    v3 = (int16_t)-v2;
    if ((0x157c < v3) || (v4 = 0xea84, v3 <= -0x157d))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x157c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x19cbd0 CCanRenaultWc::DealDoorInfo
extern "C" void packet_CCanRenaultWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0x10c4] != v1) {
        ((uint8_t*)a0)[0x10c4] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x19d804 CCanLuxgen_Od::DealBaseInfo
extern "C" void packet_CCanLuxgen_Od_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf28] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf28] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x19d864 CCanLuxgen_Od::DealEPS
extern "C" void packet_CCanLuxgen_Od_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v3 = ((int16_t*)a0)[0x221];
    v4 = 12000;
    if ((12000 < v3) || (v4 = 0xd120, v3 <= -0x2ee1))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 12000);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x19df18 CCanVenuciaM50fWc::DealDoorInfo
extern "C" void packet_CCanVenuciaM50fWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf20] != v1) {
        ((uint8_t*)a0)[0xf20] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x19e678 CCanChanACx70Wc::DealDoorInfo
extern "C" void packet_CCanChanACx70Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf20] != v1) {
        ((uint8_t*)a0)[0xf20] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x19edb2 CCanPorsCheLz::DealEPS
extern "C" void packet_CCanPorsCheLz_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1e1 <= ((int16_t*)a0)[0x221])
        v2 = 0x1e0;
    else {
        if (-0x1e0 <= ((int16_t*)a0)[0x221])
            goto label_19ee02;
        v2 = 0xfe20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_19ee02:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a27b4 CCan_SGMW_Wc::DealDoorInfo
extern "C" void packet_CCan_SGMW_Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf0;
    if (((uint8_t*)a0)[0xf48] != v1) {
        ((uint8_t*)a0)[0xf48] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a2df4 CCanZHWc::DealDoorInfo
extern "C" void packet_CCanZHWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf60] != v1) {
        ((uint8_t*)a0)[0xf60] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a336e CCanChryslerOneHc::DealEPS
extern "C" void packet_CCanChryslerOneHc_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[2];
    ((uint8_t*)a0)[0x443] = a1[1];
    ((uint8_t*)a0)[0x442] = v1;
    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1f5 <= ((int16_t*)a0)[0x221])
        v3 = 500;
    else {
        if (-500 <= ((int16_t*)a0)[0x221])
            goto label_1a33bc;
        v3 = 0xfe0c;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1a33bc:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 500);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a33ea CCanChryslerOneHc::DealBaseInfo
extern "C" void packet_CCanChryslerOneHc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf3d] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf3d] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a3890 CCanNissanRich6Wc::DealCarInfo
extern "C" void packet_CCanNissanRich6Wc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)a0)[0x3d8] = 1;
    ((unsigned int*)a0)[0x3d9] = 1;
    ((uint32_t*)a0)[0x3da] = (uint32_t)((uint8_t*)a1)[6];
    ((uint32_t*)a0)[0x3db] = (uint32_t)((uint8_t*)a1)[7];
    ((uint32_t*)a0)[0x3dc] = (uint32_t)((uint8_t*)a1)[9];
    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    if (((uint8_t*)a1)[8] != 0xff)
        v1 = (uint32_t)((uint8_t*)a1)[8] * 5 + -400;
    else {
        v1 = -1000;
    }
    ((int32_t*)a0)[0x116] = v1;
    return;
}
// 0x1a393a CCanNissanRich6Wc::DealDoorInfo
extern "C" void packet_CCanNissanRich6Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf0;
    if (((uint8_t*)a0)[0xf74] != v1) {
        ((uint8_t*)a0)[0xf74] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a3f14 CCanSeDx7Rzc::DealBaseInfo
extern "C" void packet_CCanSeDx7Rzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf64] != v2) && (((uint8_t*)a0)[0xf64] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a3f9c CCanSeDx7Rzc::DealEPS
extern "C" void packet_CCanSeDx7Rzc_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x226;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x226 < v3) || (v4 = 0xfdda, v3 <= -0x227))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x226);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a4640 CCanGmCaptivaOd::DealBaseInfo
extern "C" void packet_CCanGmCaptivaOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf30] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf30] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a0e14 CCanVolvoXfy::DealBaseInfo
extern "C" void packet_CCanVolvoXfy_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a0e74 CCanVolvoXfy::DealEPS
extern "C" void packet_CCanVolvoXfy_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x442] = *a1;
    ((uint8_t*)a0)[0x443] = v1 & 0xf;
    if (('\0' <= (int8_t)a1[1]) && (((int16_t*)a0)[0x221]))
        ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1000;
    if (0x169 <= ((int16_t*)a0)[0x221])
        v2 = 0x168;
    else {
        if (-0x168 <= ((int16_t*)a0)[0x221])
            goto label_1a0ecc;
        v2 = 0xfe98;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1a0ecc:
    v3 = ((int16_t*)a0)[0x221] * 3;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a1714 CCanCcHfDj::DealBaseInfo
extern "C" void packet_CCanCcHfDj_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf64] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf64] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a19c2 CCanCcHfDj::DealEPS
extern "C" void packet_CCanCcHfDj_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x1501 <= ((int16_t*)a0)[0x221])
        v2 = 0x1500;
    else {
        if (-0x1500 <= ((int16_t*)a0)[0x221])
            goto label_1a1a02;
        v2 = 0xeb00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1a1a02:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1500);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a1f50 CCanBYDS6S7::DealBaseInfo
extern "C" void packet_CCanBYDS6S7_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xfb8];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xf8;
    if ((v2 != v3) && (((uint8_t*)a0)[0xfb8] = v3, v1 & 0xf8)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a1fc0 CCanBYDS6S7::DealEPS
extern "C" void packet_CCanBYDS6S7_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x442] = *a1;
    ((char*)a0)[0x443] = v1;
    v4 = 0x1e70;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x1e70 < v3) || (v4 = 0xe190, v3 <= -0x1e71))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e70);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a654c CCanFordEdgeXfy::DealBaseInfo
extern "C" void packet_CCanFordEdgeXfy_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] != (*a1 & 0xf9)) {
        ((uint8_t*)a0)[0xf20] = *a1 & 0xf9;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a67a8 CCanFordEdgeXfy::DealEPS
extern "C" void packet_CCanFordEdgeXfy_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x442] = *a1;
    ((uint8_t*)a0)[0x443] = v1 & 0xf;
    if (('\0' <= (int8_t)a1[1]) && (((int16_t*)a0)[0x221]))
        ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1000;
    if (0x169 <= ((int16_t*)a0)[0x221])
        v2 = 0x168;
    else {
        if (-0x168 <= ((int16_t*)a0)[0x221])
            goto label_1a6800;
        v2 = 0xfe98;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1a6800:
    v3 = ((int16_t*)a0)[0x221] * 3;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a6ab0 CCanRenaulKoleosXfy::DealBaseInfo
extern "C" void packet_CCanRenaulKoleosXfy_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf20] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a6d18 CCanRenaulKoleosXfy::DealEPS
extern "C" void packet_CCanRenaulKoleosXfy_DealEPS(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x442] = *a1;
    ((uint8_t*)a0)[0x443] = v1 & 0xf;
    if (('\0' <= (int8_t)a1[1]) && (((int16_t*)a0)[0x221]))
        ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1000;
    if (0x169 <= ((int16_t*)a0)[0x221])
        v2 = 0x168;
    else {
        if (-0x168 <= ((int16_t*)a0)[0x221])
            goto label_1a6d70;
        v2 = 0xfe98;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1a6d70:
    v3 = ((int16_t*)a0)[0x221] * 3;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a77b8 CCanNissanXfy::DealBaseInfo
extern "C" void packet_CCanNissanXfy_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf20] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a7a54 CCanNissanXfy::DealEPS
extern "C" void packet_CCanNissanXfy_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1641 <= v1)
        v2 = 0x1640;
    else {
        if (-0x1640 <= v1)
            goto label_1a7a9e;
        v2 = 0xe9c0;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1a7a9e:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1640);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a4a00 CCanSitechDevCw::DealDoorInfo
extern "C" void packet_CCanSitechDevCw_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    if (*(uint8_t*)((uintptr_t)a0 + 0x10a0) != (*a1 & 0x3f)) {
        *(uint8_t*)((uintptr_t)a0 + 0x10a0) = *a1 & 0x3f;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a4e6e CCanSitechDevCw::DealEPS
extern "C" void packet_CCanSitechDevCw_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] unsigned int v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = -(int16_t)((int8_t*)a1)[1];
    ((int16_t*)a0)[0x221] = v1;
    if (0x42 <= v1)
        v3 = 0x41;
    else {
        if (-0x41 <= v1)
            goto label_1a4ea4;
        v3 = 0xffbf;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1a4ea4:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x41);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a5440 CCanBydM6Dj::DealBaseInfo
extern "C" void packet_CCanBydM6Dj_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf30] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf30] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a54b8 CCanBydM6Dj::DealEPS
extern "C" void packet_CCanBydM6Dj_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] unsigned int v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = 0x1d97;
    v1 = ((int16_t*)a0)[0x221] + -0x1d97;
    ((int16_t*)a0)[0x221] = v1;
    if ((0x1d97 < v1) || (v2 = 0xffffe269, v1 <= -0x1d98))
        ((unsigned short*)a0)[0x221] = (int16_t)v2;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1d97);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a57c0 CCanFordMondeoXfy::DealBaseInfo
extern "C" void packet_CCanFordMondeoXfy_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    v1 = ((uint8_t*)a1)[1] & 0x3f;
    if (((uint8_t*)a0)[0xf18] != v1) {
        ((uint8_t*)a0)[0xf18] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a61a8 CCanChryslerTxb::DealBaseInfo
extern "C" void packet_CCanChryslerTxb_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a61fe CCanChryslerTxb::DealEPS
extern "C" void packet_CCanChryslerTxb_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x3e1 <= v1)
        v2 = 0x3e0;
    else {
        if (-0x3e0 <= v1)
            goto label_1a6248;
        v2 = 0xfc20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1a6248:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x3e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1990b6 CCanGM_Rzc::DealBaseInfo
extern "C" void packet_CCanGM_Rzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v1 = *a1;
    v2 = v1 & 0xf8;
    if (((uint8_t*)a0)[0x1468] == v2)
        return;
    ((uint8_t*)a0)[0x1468] = (uint8_t)v2;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)v2 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)((v2 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)((v2 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)((v2 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)((v2 << 0x1c) >> 0x1f);
    if (!(v1 & 0xf8))
        return;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x199108 CCanGM_Rzc::DealEPS
extern "C" void packet_CCanGM_Rzc_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x1e14;
    if ((0x1e14 < v2) || (v3 = 0xe1ec, v2 <= -0x1e15))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e14);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x19a332 CCanBydS_Od::DealEPS
extern "C" void packet_CCanBydS_Od_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        ((int16_t*)a0)[0x221] = 0x80 - (uint16_t)v1;
    if (0x33 <= ((int16_t*)a0)[0x221])
        v4 = 0x32;
    else {
        if (-0x32 <= ((int16_t*)a0)[0x221])
            goto label_19a370;
        v4 = 0xffce;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_19a370:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x32);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a7ff0 CCanMgZsWc::DealDoorInfo
extern "C" void packet_CCanMgZsWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[4000] != v1) {
        ((uint8_t*)a0)[4000] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a8584 CCanFordEscortLy::DealBaseInfo
extern "C" void packet_CCanFordEscortLy_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v2 = ((uint8_t*)a0)[0xf1c];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xf8;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf1c] = v3, v1 & 0xf8))
        dependency_CCan_GotoWin(self, 0x80);
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1f] = (uintptr_t)a1[1];
    return;
}
// 0x1a85ec CCanFordEscortLy::DealEPS
extern "C" void packet_CCanFordEscortLy_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        ((int16_t*)a0)[0x221] = 0x80 - (uint16_t)v1;
    if (0x2e <= ((int16_t*)a0)[0x221])
        v2 = 0x2d;
    else {
        if (-0x2d <= ((int16_t*)a0)[0x221])
            goto label_1a8638;
        v2 = 0xffd3;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1a8638:
    v3 = ((int16_t*)a0)[0x221] * 0x18;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a8aae CCanFlatRzc::DealBaseInfo
extern "C" void packet_CCanFlatRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xfd0] != v2) && (((uint8_t*)a0)[0xfd0] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1a8b10 CCanFlatRzc::DealOutTemp
extern "C" void packet_CCanFlatRzc_DealOutTemp(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    ((uint32_t*)a0)[0x116] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int32_t*)a0)[0x116] = -(v1 & 0x7f);
    if (0x7e <= ((int32_t*)a0)[0x116] + 0x27U)
        v2 = -1000;
    else {
        ((unsigned int*)a0)[0x117] = 0;
        v2 = ((int32_t*)a0)[0x116] * 10;
    }
    ((int32_t*)a0)[0x116] = v2;
    return;
}
// 0x1a8b68 CCanFlatRzc::DealEPS
extern "C" void packet_CCanFlatRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v3 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_1a8bb0;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1a8bb0:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1a952c CCanChanACos1Wc::DealDoorInfo
extern "C" void packet_CCanChanACos1Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0x1068] != v1) {
        ((uint8_t*)a0)[0x1068] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1aa3d8 CCanMZD3_Cx4_Bnr::DealBaseInfo
extern "C" void packet_CCanMZD3_Cx4_Bnr_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1 & 0xfc;
    if (((uint8_t*)a0)[0x10c1] != v1) {
        ((uint8_t*)a0)[0x10c1] = v1;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1b] = (a1[1] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x2c] = (a1[1] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x1f] = (a1[1] & 0xf) >> 3;
    return;
}
// 0x1aa5d4 CCanMZD3_Cx4_Bnr::DealEPS
extern "C" void packet_CCanMZD3_Cx4_Bnr_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1aa61e;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1aa61e:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1aad20 CCanVolvoXc60Lz::DealBaseInfo
extern "C" void packet_CCanVolvoXc60Lz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xfe0] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xfe0] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1aad80 CCanVolvoXc60Lz::DealEPS
extern "C" void packet_CCanVolvoXc60Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x443] = a1[1];
    ((char*)a0)[0x442] = v1;
    v3 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_1aadc8;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1aadc8:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1ab5c4 CCanDfJyX5Wc::DealDoorInfo
extern "C" void packet_CCanDfJyX5Wc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf50] != v1) {
        ((uint8_t*)a0)[0xf50] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1ac1fc CCanBlsuOd::DealEPS
extern "C" void packet_CCanBlsuOd_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v3 = 0x13ff;
    v1 = ((int16_t*)a0)[0x221] + -0x1f00;
    ((int16_t*)a0)[0x221] = v1;
    v2 = v1;
    if ((0x13ff < v2) || (v3 = 0xec01, v2 <= -0x1400))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x13ff);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1ac274 CCanBlsuOd::DealBaseInfo
extern "C" void packet_CCanBlsuOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf24] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf24] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1ac5ba CCanMZD_Rzc::DealBaseInfo
extern "C" void packet_CCanMZD_Rzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0x12b4] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x12b4] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1ac74a CCanMZD_Rzc::DealEPS
extern "C" void packet_CCanMZD_Rzc_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v3 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_1ac792;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1ac792:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b0bac CCanFengshenAX7_Od::DealOutTemp
extern "C" void packet_CCanFengshenAX7_Od_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    ((uint32_t*)a0)[0x116] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int32_t*)a0)[0x116] = -(v1 & 0x7f);
    if (0xa0 <= ((int32_t*)a0)[0x116] + 0x27U)
        v2 = -1000;
    else {
        v2 = ((int32_t*)a0)[0x116] * 10;
    }
    ((int32_t*)a0)[0x116] = v2;
    return;
}
// 0x1b0c00 CCanFengshenAX7_Od::DealEPS
extern "C" void packet_CCanFengshenAX7_Od_DealEPS(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x15e1 <= ((int16_t*)a0)[0x221])
        v2 = 0x15e0;
    else {
        if (-0x15e0 <= ((int16_t*)a0)[0x221])
            goto label_1b0c40;
        v2 = 0xea20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1b0c40:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x15e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b0c6e CCanFengshenAX7_Od::DealBaseInfo
extern "C" void packet_CCanFengshenAX7_Od_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf24] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf24] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b1130 CCanBydRsw::DealBaseInfo
extern "C" void packet_CCanBydRsw_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf78] != v2) && (((uint8_t*)a0)[0xf78] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b1192 CCanBydRsw::DealEPS
extern "C" void packet_CCanBydRsw_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x21d <= ((int16_t*)a0)[0x221])
        v1 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_1b11d2;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_1b11d2:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b11f4 CCanBydRsw::DealOutTemp
extern "C" void packet_CCanBydRsw_DealOutTemp(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    v2 = (uint32_t)v1 - 0x80;
    ((int32_t*)a0)[0x116] = v2;
    if (0x7e <= (uint32_t)v1 - 0x58)
        v2 = -1000;
    else {
        v2 *= 10;
    }
    ((int32_t*)a0)[0x116] = v2;
    return;
}
// 0x1b1a2c CCanChanAOd::DealEPS
extern "C" void packet_CCanChanAOd_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x1570;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x1570 < v3) || (v4 = 0xea90, v3 <= -0x1571))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1570);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1ad73c CCanAccord8_Xbs::DealBaseInfo
extern "C" void packet_CCanAccord8_Xbs_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0x113e] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x113e] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1ad7e0 CCanAccord8_Xbs::DealEPS
extern "C" void packet_CCanAccord8_Xbs_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x1d1 <= ((int16_t*)a0)[0x221])
        v2 = 0x1d0;
    else {
        if (-0x1d0 <= ((int16_t*)a0)[0x221])
            goto label_1ad820;
        v2 = 0xfe30;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1ad820:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1d0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1ae0ac CCanOldFiestaWc::DealDoorInfo
extern "C" void packet_CCanOldFiestaWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[7] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[7] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[7] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[7] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[7] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[7] & 0xf8;
    if (((uint8_t*)a0)[0xf44] != v1) {
        ((uint8_t*)a0)[0xf44] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1ae51c CCanFiatAllWc::DealDoorInfo
extern "C" void packet_CCanFiatAllWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0x1174] != v1) {
        ((uint8_t*)a0)[0x1174] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b0144 CCanToyotaDj::DealBaseInfo
extern "C" void packet_CCanToyotaDj_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x1068] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0x1068] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b01ba CCanToyotaDj::DealEPS
extern "C" void packet_CCanToyotaDj_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint16_t v2;
    [[maybe_unused]] int16_t v3;
    [[maybe_unused]] int32_t v4;
    unsigned short v5;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221];
    v2 = v1 & 0xfff;
    ((uint16_t*)a0)[0x221] = v2;
    v4 = (uint32_t)v2 << 0x14;
    if (v4 <= -1)
        ((int16_t*)a0)[0x221] = -(v1 & 0x7ff);
    if (0x171 <= ((int16_t*)a0)[0x221])
        v5 = 0x170;
    else {
        if (-0x170 <= ((int16_t*)a0)[0x221])
            goto label_1b0216;
        v5 = 0xfe90;
    }
    ((unsigned short*)a0)[0x221] = v5;
label_1b0216:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x170);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b57ac CCanTaTaWc::DealDoorInfo
extern "C" void packet_CCanTaTaWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf5c] != v1) {
        ((uint8_t*)a0)[0xf5c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b61a0 CCanMahindraWc::DealDoorInfo
extern "C" void packet_CCanMahindraWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf7c] != v1) {
        ((uint8_t*)a0)[0xf7c] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b37e0 CCanBMW_LZ::DealBaseInfo
extern "C" void packet_CCanBMW_LZ_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0x101c] != v2) && (((uint8_t*)a0)[0x101c] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b4128 CCanLandWind_OD::DealBaseInfo
extern "C" void packet_CCanLandWind_OD_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xfb0] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xfb0] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b4188 CCanLandWind_OD::DealEPS
extern "C" void packet_CCanLandWind_OD_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x15c2;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x15c2 < v3) || (v4 = 0xea3e, v3 <= -0x15c3))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x15c2);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b45ec CCanLexusH_ZMYT::DealBaseInfo
extern "C" void packet_CCanLexusH_ZMYT_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    ((uint32_t*)a0)[0x1f] = (*a1 & 0x1f) >> 4;
    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xf88];
    ((uint8_t*)a0)[0x43a] = a1[1] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uintptr_t)a1[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uintptr_t)a1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uintptr_t)a1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uintptr_t)a1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uintptr_t)a1[1] << 0x1d) >> 0x1f);
    v1 = a1[1];
    v3 = v1 & 0xfc;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf88] = v3, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    ((uint32_t*)a0)[0x1b] = (uint32_t)(a1[2] >> 7);
    return;
}
// 0x1b4968 CCanLexusH_ZMYT::DealEPS
extern "C" void packet_CCanLexusH_ZMYT_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = v1 & 0x7f;
    v2 = *a1;
    if ((int8_t)v2 <= -1)
        ((int16_t*)a0)[0x221] = -(v1 & 0x7f);
    if (0x42 <= ((int16_t*)a0)[0x221])
        v4 = 0x41;
    else {
        if (-0x41 <= ((int16_t*)a0)[0x221])
            goto label_1b49ac;
        v4 = 0xffbf;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1b49ac:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x41);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b1eda CCanAccord_Bnr::DealBaseInfo
extern "C" void packet_CCanAccord_Bnr_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0x141c] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x141c] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b2b6e CCanAccord_Bnr::DealEPS
extern "C" void packet_CCanAccord_Bnr_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1b2bb8;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1b2bb8:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b2e50 CCanAlfaRomeo::DealBaseInfo
extern "C" void packet_CCanAlfaRomeo_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b8cf0 CCanB30T3::DealEPS
extern "C" void packet_CCanB30T3_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if ((int32_t)((uint32_t)((uint8_t*)a1)[2] << 0x1f) <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x21d <= ((int16_t*)a0)[0x221])
        v1 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_1b8d40;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_1b8d40:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b9416 CCanHondaDARzc::DealCarInfo
extern "C" void packet_CCanHondaDARzc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] unsigned a2 = length;
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)a0 + 0xfb8), 0, 0x17c);
    ((uint32_t*)a0)[0x3f0] = (uint32_t)(*a1 >> 6);
    ((uint32_t*)a0)[0x3f1] = (*a1 & 0x3f) >> 4;
    ((uint32_t*)a0)[0x3f2] = *a1 & 0xf;
    ((unsigned int*)a0)[0x3ee] = 1;
    ((unsigned int*)a0)[0x3ef] = 1;
    ((uint32_t*)a0)[0x3f5] = (a1[1] & 0x7f) >> 4;
    ((uint32_t*)a0)[0x3f6] = (a1[1] & 0xf) >> 2;
    v1 = a1[1];
    ((unsigned int*)a0)[0x3f3] = 1;
    ((unsigned int*)a0)[0x3f4] = 1;
    ((uint32_t*)a0)[0x3f7] = v1 & 3;
    ((uint32_t*)a0)[0x3fa] = (uint32_t)(a1[2] >> 7);
    ((uint32_t*)a0)[0x3fb] = (a1[2] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x3fc] = (a1[2] & 0x3f) >> 4;
    ((uint32_t*)a0)[0x3fd] = (a1[2] & 0xf) >> 2;
    v1 = a1[2];
    ((unsigned int*)a0)[0x3f8] = 1;
    ((unsigned int*)a0)[0x3f9] = 1;
    ((uint32_t*)a0)[0x3fe] = v1 & 3;
    ((uint32_t*)a0)[0x401] = (a1[3] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x402] = (a1[3] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x403] = (a1[3] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x404] = (a1[3] & 0xf) >> 3;
    ((uint32_t*)a0)[0x405] = a1[3] & 7;
    ((unsigned int*)a0)[0x3ff] = 1;
    ((unsigned int*)a0)[0x400] = 1;
    ((uint32_t*)a0)[0x408] = (uint32_t)(a1[4] >> 6);
    ((uint32_t*)a0)[0x409] = (a1[4] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x40a] = (a1[4] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x40b] = (a1[4] & 0xf) >> 3;
    ((uint32_t*)a0)[0x40c] = (a1[4] & 7) >> 2;
    ((uint32_t*)a0)[0x40d] = (a1[4] & 3) >> 1;
    v1 = a1[4];
    ((unsigned int*)a0)[0x406] = 1;
    ((unsigned int*)a0)[0x407] = 1;
    ((uint32_t*)a0)[0x40e] = v1 & 1;
    ((uint32_t*)a0)[0x411] = (uint32_t)(a1[5] >> 7);
    ((uint32_t*)a0)[0x412] = (a1[5] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x413] = (a1[5] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x414] = (a1[5] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x415] = (a1[5] & 0xf) >> 2;
    ((uint32_t*)a0)[0x416] = a1[5] & 3;
    ((unsigned int*)a0)[0x40f] = 1;
    ((unsigned int*)a0)[0x410] = 1;
    ((unsigned int*)a0)[0x417] = 1;
    ((unsigned int*)a0)[0x418] = 1;
    ((uint32_t*)a0)[0x419] = (uint32_t)(a1[6] >> 7);
    ((uint32_t*)a0)[0x41a] = (a1[6] & 0x7f) >> 5;
    ((uint32_t*)a0)[0x41b] = (a1[6] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x41c] = (a1[6] & 0xf) >> 3;
    ((uint32_t*)a0)[0x420] = (a1[6] & 7) >> 2;
    ((uint32_t*)a0)[0x421] = (a1[6] & 3) >> 1;
    v1 = a1[6];
    ((unsigned int*)a0)[0x423] = 1;
    ((unsigned int*)a0)[0x424] = 1;
    ((uint32_t*)a0)[0x422] = v1 & 1;
    ((uint32_t*)a0)[0x425] = (uint32_t)(a1[7] >> 7);
    ((uint32_t*)a0)[0x426] = (a1[7] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x427] = (a1[7] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x428] = (a1[7] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x429] = (a1[7] & 0xf) >> 3;
    ((uint32_t*)a0)[0x42a] = (a1[7] & 7) >> 2;
    ((uint32_t*)a0)[0x42b] = (a1[7] & 3) >> 1;
    ((uint32_t*)a0)[0x41d] = a1[7] & 1;
    ((unsigned int*)a0)[0x42c] = 1;
    ((unsigned int*)a0)[0x42d] = 1;
    ((uint32_t*)a0)[0x42e] = (uint32_t)(a1[8] >> 7);
    ((uint32_t*)a0)[0x42f] = (a1[8] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x430] = (a1[8] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x431] = (a1[8] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x44a] = (a1[8] & 0xf) >> 3;
    ((uint32_t*)a0)[1099] = a1[8] & 3;
    ((unsigned int*)a0)[0x432] = 1;
    ((unsigned int*)a0)[0x433] = 1;
    ((uint32_t*)a0)[0x434] = (uint32_t)(a1[9] >> 6);
    ((uint32_t*)a0)[0x435] = (a1[9] & 0x3f) >> 4;
    ((uint32_t*)a0)[0x436] = (a1[9] & 0xf) >> 3;
    ((uint32_t*)a0)[0x437] = (a1[9] & 7) >> 2;
    ((uint32_t*)a0)[0x438] = (a1[9] & 3) >> 1;
    v1 = a1[9];
    ((unsigned int*)a0)[0x43a] = 1;
    ((unsigned int*)a0)[0x43b] = 1;
    ((uint32_t*)a0)[0x439] = v1 & 1;
    ((uint32_t*)a0)[0x43c] = (uint32_t)(a1[10] >> 7);
    ((uint32_t*)a0)[0x43d] = (a1[10] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x43e] = (a1[10] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x43f] = (a1[10] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x440] = (a1[10] & 0xf) >> 3;
    ((uint32_t*)a0)[0x441] = (a1[10] & 7) >> 2;
    v1 = a1[10];
    ((unsigned int*)a0)[0x442] = 1;
    ((unsigned int*)a0)[0x443] = 1;
    ((uint32_t*)a0)[0x44c] = v1 & 3;
    ((uint32_t*)a0)[0x444] = (uint32_t)(a1[0xb] >> 5);
    ((uint32_t*)a0)[0x445] = (a1[0xb] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x446] = (a1[0xb] & 0xf) >> 3;
    ((uint32_t*)a0)[0x447] = (a1[0xb] & 7) >> 2;
    ((uint32_t*)a0)[0x448] = (a1[0xb] & 3) >> 1;
    ((uint32_t*)a0)[0x449] = a1[0xb] & 1;
    return;
}
// 0x1b9bb6 CCanHondaDARzc::DealBaseInfo
extern "C" void packet_CCanHondaDARzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0x1374] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0x1374] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1bc44c CCanFordDj::DealBaseInfo
extern "C" void packet_CCanFordDj_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf34] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf34] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1bc618 CCanFordDj::DealEPS
extern "C" void packet_CCanFordDj_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x29f1;
    v2 = ((int16_t*)a0)[0x221] + 0x7ff2;
    ((int16_t*)a0)[0x221] = v2;
    v3 = v2;
    if ((0x29f1 < v3) || (v4 = 0xd60f, v3 <= -0x29f2))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x29f1);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1bcb10 CCanB70_DJ::DealEPS
extern "C" void packet_CCanB70_DJ_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1501 <= v1)
        v2 = 0x1500;
    else {
        if (-0x1500 <= v1)
            goto label_1bcb5a;
        v2 = 0xeb00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1bcb5a:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1500);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1bcb88 CCanB70_DJ::DealBaseInfo
extern "C" void packet_CCanB70_DJ_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xfac] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xfac] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1bd104 CCanTeanaOldXc::DealBaseInfo
extern "C" void packet_CCanTeanaOldXc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[1] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[1] & 0xf8;
    if (((uint8_t*)a0)[0xf78] != v1) {
        ((uint8_t*)a0)[0xf78] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1bd15a CCanTeanaOldXc::DealEPS
extern "C" void packet_CCanTeanaOldXc_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        v3 = 0x80 - (uint16_t)v1;
    else {
        v3 = 0x7f - (uint16_t)v1;
    }
    ((int16_t*)a0)[0x221] = v3;
    if (0x80 <= ((int16_t*)a0)[0x221])
        v4 = 0x7f;
    else {
        if (-0x7f <= ((int16_t*)a0)[0x221])
            goto label_1bd19c;
        v4 = 0xff81;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1bd19c:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x7f);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b68e0 CCan_Iveco_Rzc::DealBaseInfo
extern "C" void packet_CCan_Iveco_Rzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xfbc] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xfbc] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b71bc CCanSwmRzc::DealEPS
extern "C" void packet_CCanSwmRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v2;
    if (0x21d <= v2)
        v1 = 0x21c;
    else {
        if (-0x21c <= v2)
            goto label_1b7206;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_1b7206:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b7226 CCanSwmRzc::DealBaseInfo
extern "C" void packet_CCanSwmRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[4000] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[4000] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b7a0c CCanPsaScrRzc::DealEPS
extern "C" void packet_CCanPsaScrRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] unsigned int v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x1518;
    if ((0x1518 < v2) || (v3 = 0xffffeae8, v2 <= -0x1519))
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    v1 = signed_divide((int32_t)((int16_t*)a0)[0x221], 5);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1b80d8 CCanSubuarXp::DealBaseInfo
extern "C" void packet_CCanSubuarXp_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf88] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf88] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1b8138 CCanSubuarXp::DealEPS
extern "C" void packet_CCanSubuarXp_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1301 <= v1)
        v2 = 0x1300;
    else {
        if (-0x1300 <= v1)
            goto label_1b8182;
        v2 = 0xed00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1b8182:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1300);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1bb3f8 CCanLandRoverZmyt::DealBaseInfo
extern "C" void packet_CCanLandRoverZmyt_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x21] = (*a1 & 0x3f) >> 5;
    ((uint32_t*)a0)[0x1f] = (*a1 & 0x1f) >> 4;
    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    ((uint8_t*)a0)[0x43a] = a1[1] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uintptr_t)a1[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uintptr_t)a1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uintptr_t)a1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uintptr_t)a1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uintptr_t)a1[1] << 0x1d) >> 0x1f);
    v1 = a1[1];
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0x10a4] != v2) && (((uint8_t*)a0)[0x10a4] = v2, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    ((uint32_t*)a0)[0x1b] = (uint32_t)(a1[2] >> 7);
    return;
}
// 0x1bb48e CCanLandRoverZmyt::DealEPS
extern "C" void packet_CCanLandRoverZmyt_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = v1 & 0x7f;
    v2 = *a1;
    if ((int8_t)v2 <= -1)
        ((int16_t*)a0)[0x221] = -(v1 & 0x7f);
    if (0x42 <= ((int16_t*)a0)[0x221])
        v4 = 0x41;
    else {
        if (-0x41 <= ((int16_t*)a0)[0x221])
            goto label_1bb4d2;
        v4 = 0xffbf;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1bb4d2:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x41);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1bc188 CCanIsuzuXp::DealEPS
extern "C" void packet_CCanIsuzuXp_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x2e01 <= v1)
        v2 = 0x2e00;
    else {
        if (-0x2e00 <= v1)
            goto label_1bc1d2;
        v2 = 0xd200;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1bc1d2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2e00);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1bc200 CCanIsuzuXp::DealBaseInfo
extern "C" void packet_CCanIsuzuXp_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x128630 CCanTS::DealOutTemp
extern "C" void packet_CCanTS_DealOutTemp(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    ((uint32_t*)a0)[0x116] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int32_t*)a0)[0x116] = -(v1 & 0x7f);
    ((int32_t*)a0)[0x116] = ((int32_t*)a0)[0x116] * 10;
    return;
}
// 0x1286a0 CCanTS::DealBaseInfo
extern "C" void packet_CCanTS_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf1a] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf1a] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x128700 CCanTS::DealEPS
extern "C" void packet_CCanTS_DealEPS(uintptr_t self, uint8_t* payload,
                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x1301 <= ((int16_t*)a0)[0x221])
        v2 = 0x1300;
    else {
        if (-0x1300 <= ((int16_t*)a0)[0x221])
            goto label_128740;
        v2 = 0xed00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_128740:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1300);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x128b5c CCanFord::DealBaseInfo
extern "C" void packet_CCanFord_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;
    [[maybe_unused]] int32_t v6;
    [[maybe_unused]] uint8_t v7;
    [[maybe_unused]] bool v8;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v7 = v1 & 0xfc;
    if (5 <= ((int32_t*)a0)[0x3bf]) {
        ((uint32_t*)a0)[0x5c3] = a1[1] & 1;
        ((uint32_t*)a0)[0x5c4] = (a1[1] & 0xf) >> 3;
        ((uint32_t*)a0)[0x5c5] = (a1[1] & 0x3f) >> 5;
        ((uint32_t*)a0)[0x5c6] = (a1[1] & 0x7f) >> 6;
        v2 = a1[1];
        ((unsigned int*)a0)[0x5c1] = 1;
        ((unsigned int*)a0)[0x5c2] = 1;
        ((uint32_t*)a0)[0x5c7] = (uint32_t)(v2 >> 7);
        ((uint32_t*)a0)[0x5c8] = a1[2] & 1;
        ((uint32_t*)a0)[0x5c9] = (a1[2] & 3) >> 1;
        ((uint32_t*)a0)[0x5ca] = (a1[2] & 7) >> 2;
        ((uint32_t*)a0)[0x5cb] = (a1[2] & 0xf) >> 3;
        ((uint32_t*)a0)[0x5cc] = (uint32_t)(a1[2] >> 7);
        if ((dependency_CCanHanler_GetFsCanTp() != 0xe2) && (((int32_t*)a0)[0x8a5] != 1)) {
            ((uint32_t*)a0)[0x5d0] = (uint32_t)(a1[3] >> 7);
            ((uint32_t*)a0)[0x5d6] = (a1[3] & 0x7f) >> 6;
            ((uint32_t*)a0)[0x5cd] = a1[3] & 7;
            ((uint32_t*)a0)[0x5ce] = (a1[3] & 0x3f) >> 3;
            ((uint32_t*)a0)[0x5d2] = (uint32_t)(a1[4] >> 7);
            v2 = a1[4];
            ((uint32_t*)a0)[0x5d1] = v2 & 0x7f;
            if (100 < (v2 & 0x7f))
                ((unsigned int*)a0)[0x5d1] = 100;
            if (6 <= ((int32_t*)a0)[0x3bf]) {
                ((uint32_t*)a0)[0x5d3] = a1[5] & 1;
                ((uint32_t*)a0)[0x5d4] = (a1[5] & 3) >> 1;
                ((uint32_t*)a0)[0x5d5] = (a1[5] & 7) >> 2;
                ((uint32_t*)a0)[0x5e9] = (a1[5] & 0xf) >> 3;
                ((uint32_t*)a0)[0x5cf] = (a1[5] & 0x7f) >> 6;
                if (dependency_CCan_GetCanSubType(self) == 8)
                    ((uint32_t*)a0)[0x5d7] = (uint32_t)(a1[5] >> 7);
                v8 = dependency_CCan_GetCanSubType(self) == 9;

                if (v8) {
                    v6 = (uintptr_t)a0 + 0x1740;
                    v4 = (a1[5] & 0xf) >> 3;
                }
                if (v8)
                    *(uint32_t*)(v6 + 0x28) = v4;
            }
        } else {
            ((uint32_t*)a0)[0x5cf] = (a1[3] & 0x7f) >> 6;
        }
    }
    v2 = ((uint8_t*)a0)[0x2265];
    if ((v2 != v7) && (((uint8_t*)a0)[0x2265] = v7, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x129b84 CCanFord::DealEPS
extern "C" void packet_CCanFord_DealEPS(uintptr_t self, uint8_t* payload,
                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] unsigned int v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] uint64_t v5;

    v5 = dependency_CCan_GetCanSubType(self);
    v3 = (unsigned int)((uint64_t)v5 >> 0x20);
    if ((int32_t)v5 != 8) {
        v5 = dependency_CCan_GetCanSubType(self);
        v3 = (unsigned int)((uint64_t)v5 >> 0x20);
        if ((int32_t)v5 != 0xc)
            return;
        v4 = 0x21c;
        v2 = 0xc;
    } else {
        v4 = 0x2a30;
        v2 = 8;
    }
    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (v1 <= v4) {
        if ((int32_t)v1 < -v4)
            ((unsigned short*)a0)[0x221] = (int16_t)-v4;
    } else {
        ((unsigned short*)a0)[0x221] = (int16_t)v4;
    }
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, v4);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x146328 CCanMZD3_Cx4::DealBaseInfo
extern "C" void packet_CCanMZD3_Cx4_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1 & 0xfc;
    if (((uint8_t*)a0)[0x10b0] != v1) {
        ((uint8_t*)a0)[0x10b0] = v1;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1f] = a1[1] & 1;
    return;
}
// 0x146598 CCanMZD3_Cx4::DealEPS
extern "C" void packet_CCanMZD3_Cx4_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1465e2;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1465e2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x146cb8 CCanDffg::DealBaseInfo
extern "C" void packet_CCanDffg_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf98] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf98] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x146d8c CCanDffg::DealCarInfo
extern "C" void packet_CCanDffg_DealCarInfo(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;

    v1 = *a1;
    if (v1 == '\x02') {
        ((unsigned int*)a0)[0x3d7] = 1;
        ((unsigned int*)a0)[0x3d8] = 1;
        ((int32_t*)a0)[0x3d9] = (uint32_t)(uint8_t)a1[2] + (uint32_t)(uint8_t)a1[1] * 0x100;
        ((int32_t*)a0)[0x3da] = (uint32_t)(uint8_t)a1[4] + (uint32_t)(uint8_t)a1[3] * 0x100;
        ((uint32_t*)a0)[0x3db] = (uint32_t)(uint8_t)a1[5];
        ((uint32_t*)a0)[0x3dc] = (uint32_t)(uint8_t)a1[6];
        ((uint32_t*)a0)[0x3dd] = (uint32_t)(uint8_t)a1[7];
        ((uint32_t*)a0)[0x3de] = (uint32_t)(uint8_t)a1[8];
        ((uint32_t*)a0)[0x3df] = (uint32_t)(uint8_t)a1[9];
        ((uint32_t*)a0)[0x3e0] = (uint32_t)(uint8_t)a1[10];
        ((uint32_t*)a0)[0x3e1] = (uint32_t)(uint8_t)a1[0xb];
        return;
    }
    if (v1 != '\x03') {
        if (v1 != '\x01')
            return;
        ((unsigned int*)a0)[0x3d3] = 1;
        ((unsigned int*)a0)[0x3d4] = 1;
        ((uint32_t*)a0)[0x3d5] = (uint32_t)(uint8_t)a1[1];
        ((uint32_t*)a0)[0x3d6] = (uint32_t)(uint8_t)a1[2];
        return;
    }
    ((unsigned int*)a0)[0x3e2] = 1;
    ((unsigned int*)a0)[0x3e3] = 1;
    ((uint32_t*)a0)[0x3e4] = (uint32_t)(uint8_t)a1[1];
    ((uint32_t*)a0)[0x3e5] = (uint32_t)(uint8_t)a1[2];
    return;
}
// 0x146e16 CCanDffg::DealEPS
extern "C" void packet_CCanDffg_DealEPS(uintptr_t self, uint8_t* payload,
                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    if (((dependency_CCan_GetCanSubType(self) != 3) &&
         (dependency_CCan_GetCanSubType(self) != 9)) &&
        (dependency_CCan_GetCanSubType(self) != 10)) {
        v3 = 0x1568;
        ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1568;
    } else {
        v3 = 0x176c;
        ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1e8a;
    }
    if (((int16_t*)a0)[0x221] <= v3) {
        if ((int32_t)((int16_t*)a0)[0x221] < -v3)
            ((unsigned short*)a0)[0x221] = (int16_t)-v3;
    } else {
        ((unsigned short*)a0)[0x221] = (int16_t)v3;
    }
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, v3);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x147c84 CCanB50_2016::DealEPS
extern "C" void packet_CCanB50_2016_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] unsigned int v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v3 = ((int16_t*)a0)[0x221];
    v4 = 0x1518;
    if ((0x1518 < v3) || (v4 = 0xffffeae8, v3 <= -0x1519))
        ((unsigned short*)a0)[0x221] = (int16_t)v4;
    v2 = signed_divide((int32_t)((int16_t*)a0)[0x221], 5);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1bdb18 CCanAudiRzc::DealEPS
extern "C" void packet_CCanAudiRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x21d <= ((int16_t*)a0)[0x221])
        v1 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_1bdb58;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_1bdb58:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1be148 CCanGmExcelleWc::DealCarInfo
extern "C" void packet_CCanGmExcelleWc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf20] != v1) {
        ((uint8_t*)a0)[0xf20] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1be810 CCanAudiWithCd_Lz::DealEPS
extern "C" void packet_CCanAudiWithCd_Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<int8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    if ('\0' <= *a1)
        return;
    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    v1 = ((int16_t*)a0)[0x221];
    v3 = 0x14ff;
    ((int16_t*)a0)[0x221] = -v1;
    v2 = (int16_t)-v1;
    if ((0x14ff < v2) || (v3 = 0xeb01, v2 <= -0x1500))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x14ff);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1bf212 CCanT3Fl::DealOutTemp
extern "C" void packet_CCanT3Fl_DealOutTemp(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    ((uint32_t*)a0)[0x116] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int32_t*)a0)[0x116] = -(v1 & 0x7f);
    ((int32_t*)a0)[0x116] = ((int32_t*)a0)[0x116] * 5;
    return;
}
// 0x1bf858 CCanGmEnclaveWc::DealCarInfo
extern "C" void packet_CCanGmEnclaveWc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xff9] != v1) {
        ((uint8_t*)a0)[0xff9] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c00e4 CCanCheryTiggoXp::DealBaseInfo
extern "C" void packet_CCanCheryTiggoXp_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1 & 0xfc;
    if ((((uint8_t*)a0)[0xf18] != v1) && ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)) {
        ((char*)a0)[0xf18] = (char)v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c02d0 CCanCheryTiggoXp::DealEPS
extern "C" void packet_CCanCheryTiggoXp_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x2301 <= v1)
        v2 = 0x2300;
    else {
        if (-0x2300 <= v1)
            goto label_1c031a;
        v2 = 0xdd00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1c031a:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2300);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c1264 CCanAudiWithCdXbs::DealEPS
extern "C" void packet_CCanAudiWithCdXbs_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<int8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if ('\0' <= *a1)
        return;
    v1 = ((int16_t*)a0)[0x221];
    v3 = 0x14ff;
    ((int16_t*)a0)[0x221] = -v1;
    v2 = (int16_t)-v1;
    if ((0x14ff < v2) || (v3 = 0xeb01, v2 <= -0x1500))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x14ff);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c1a5c CCanMitSubishiOutLanderWc::DealDoorInfo
extern "C" void packet_CCanMitSubishiOutLanderWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf38] != v1) {
        ((uint8_t*)a0)[0xf38] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c1c7c CCanMitSubishiOutLanderWc::DealCarInfo
extern "C" void packet_CCanMitSubishiOutLanderWc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1a] = ((uint8_t*)a1)[2] & 1;
    ((uint32_t*)a0)[0x19] = (((uint8_t*)a1)[2] & 3) >> 1;
    v1 = -((int32_t)((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x22] = v1;
    if (!v1)
        return;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x19] = 0;
    return;
}
// 0x1c274c CCanVolvoRzc::DealBaseInfo
extern "C" void packet_CCanVolvoRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    if (*a1 == '\x05') {
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        v1 = ((uint8_t*)a0)[0xf18];
        ((uint8_t*)a0)[0x43b] = (uint8_t)a1[1] >> 7;
        ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x19) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1a) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1c) >> 0x1f);
        ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1d) >> 0x1f);
        if (v1 == (a1[1] & 0xfcU))
            return;
        ((uint8_t*)a0)[0xf18] = a1[1] & 0xfcU;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    if (*a1 != '\b')
        return;
    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    v3 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_1c2804;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1c2804:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c6028 CCanOpelAntaraOd::DealBaseInfo
extern "C" void packet_CCanOpelAntaraOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf66] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf66] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c6088 CCanOpelAntaraOd::DealEPS
extern "C" void packet_CCanOpelAntaraOd_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    v3 = ((int16_t*)a0)[0x221];
    v4 = 12000;
    if ((12000 < v3) || (v4 = 0xd120, v3 <= -0x2ee1))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 12000);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c6470 CCanAcuraOd::DealBaseInfo
extern "C" void packet_CCanAcuraOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xf8;
    if ((((uint8_t*)a0)[0xfad] != v2) && (((uint8_t*)a0)[0xfad] = v2, v1 & 0xf8)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c64c8 CCanAcuraOd::DealEPS
extern "C" void packet_CCanAcuraOd_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221] & 0xfff;
    ((uint16_t*)a0)[0x221] = v1;
    if ((int32_t)((uint32_t)v1 << 0x14) <= -1)
        ((uint16_t*)a0)[0x221] = ~(0xfff - v1);
    if (0x171 <= ((int16_t*)a0)[0x221])
        v3 = 0x170;
    else {
        if (-0x170 <= ((int16_t*)a0)[0x221])
            goto label_1c6526;
        v3 = 0xfe90;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1c6526:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x170);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c696e CCanSaicAllWc::DealDoorInfo
extern "C" void packet_CCanSaicAllWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0x1178] != v1) {
        ((uint8_t*)a0)[0x1178] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c2a58 CCanRenaulKoleosBaogu::DealBaseInfo
extern "C" void packet_CCanRenaulKoleosBaogu_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        return;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] == (*a1 & 0xfc))
        return;
    ((uint8_t*)a0)[0xf20] = *a1 & 0xfc;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x1c2d58 CCanRenaulKoleosBaogu::DealEPS
extern "C" void packet_CCanRenaulKoleosBaogu_DealEPS(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1501 <= v1)
        v2 = 0x1500;
    else {
        if (-0x1500 <= v1)
            goto label_1c2da2;
        v2 = 0xeb00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1c2da2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1500);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c359c CCanTaTaLz::DealBaseInfo
extern "C" void packet_CCanTaTaLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        return;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf50] == (*a1 & 0xfc))
        return;
    ((uint8_t*)a0)[0xf50] = *a1 & 0xfc;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x1c3782 CCanTaTaLz::DealEPS
extern "C" void packet_CCanTaTaLz_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x5481 <= ((int16_t*)a0)[0x221])
        v2 = 0x5480;
    else {
        if (-0x5480 <= ((int16_t*)a0)[0x221])
            goto label_1c37c2;
        v2 = 0xab80;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1c37c2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x5480);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c49ba CCanInfinitiWc::DealCarInfo
extern "C" void packet_CCanInfinitiWc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf47] != v1) {
        ((uint8_t*)a0)[0xf47] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c53b6 CCanSubuarRzc::DealEPS
extern "C" void packet_CCanSubuarRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v2 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v2;
    if (0x1301 <= v2)
        v3 = 0x1300;
    else {
        if (-0x1300 <= v2)
            goto label_1c53fe;
        v3 = 0xed00;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1c53fe:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1300);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c555a CCanSubuarRzc::DealBaseInfo
extern "C" void packet_CCanSubuarRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf58] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf58] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c7496 CCanMzdTs::DealBaseInfo
extern "C" void packet_CCanMzdTs_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf18];
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v2 = *a1 & 0xfc;
    if (v1 != v2) {
        ((uint8_t*)a0)[0xf18] = v2;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1f] = a1[1] & 1;
    if (a1[1] & 6) {
        ((unsigned int*)a0)[0x3c8] = 0;
        ((uint32_t*)a0)[0x19] = (a1[1] & 3) >> 1;
        ((uint32_t*)a0)[0x1a] = (a1[1] & 7) >> 2;
    } else if (!((int32_t*)a0)[0x3c8])
        ((unsigned int*)a0)[0x3c8] = 10;
    ((uint32_t*)a0)[0x1b] = (a1[1] & 0xf) >> 3;
    ((uint32_t*)a0)[0x2c] = (a1[1] & 0x1f) >> 4;
    v3 = a1[2] & 0xf;
    if (((a1[2] & 0xf) && (v3 != 1)) && (v3 != 2)) {
        v3 = (v3 != 3) ? 6 : 4;
    }
    ((uint32_t*)a0)[0x20] = v3;
    return;
}
// 0x1c7600 CCanMzdTs::DealEPS
extern "C" void packet_CCanMzdTs_DealEPS(uintptr_t self, uint8_t* payload,
                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1c764a;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1c764a:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c797c CCanSuzukiOd::DealCarInfo
extern "C" void packet_CCanSuzukiOd_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    if (*a1 != '\x01')
        return;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1f) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] == (a1[1] & 0x1fU))
        return;
    ((uint8_t*)a0)[0xf18] = a1[1] & 0x1fU;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x1c79d6 CCanSuzukiOd::DealEPS
extern "C" void packet_CCanSuzukiOd_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x1f5 <= ((int16_t*)a0)[0x221])
        v2 = 500;
    else {
        if (-500 <= ((int16_t*)a0)[0x221])
            goto label_1c7a16;
        v2 = 0xfe0c;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1c7a16:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 500);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c7ef0 CCanTeanaOld5Xc::DealBaseInfo
extern "C" void packet_CCanTeanaOld5Xc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xfd0] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xfd0] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c7f46 CCanTeanaOld5Xc::DealEPS
extern "C" void packet_CCanTeanaOld5Xc_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    v2 = a1[1];
    ((char*)a0)[0x442] = v1;
    ((uint8_t*)a0)[0x443] = v2 & 3;
    if ((int32_t)((uint32_t)(uint8_t)a1[1] << 0x1c) <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x17d <= ((int16_t*)a0)[0x221])
        v4 = 0x17c;
    else {
        if (-0x17c <= ((int16_t*)a0)[0x221])
            goto label_1c7f98;
        v4 = 0xfe84;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1c7f98:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x17c);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c8274 CCanChryslerCnbt::DealBaseInfo
extern "C" void packet_CCanChryslerCnbt_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf0;
    if (((uint8_t*)a0)[0xf18] != v1) {
        ((uint8_t*)a0)[0xf18] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c82c0 CCanChryslerCnbt::DealEPS
extern "C" void packet_CCanChryslerCnbt_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = 0x80 - (uint16_t)*a1;
    ((int16_t*)a0)[0x221] = v2;
    if (0x2e <= v2)
        v1 = 0x2d;
    else {
        if (-0x2d <= v2)
            goto label_1c8304;
        v1 = 0xffd3;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_1c8304:
    v2 = ((int16_t*)a0)[0x221] * 0x18;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1ccd70 CCanToyotaXfy::DealBaseInfo
extern "C" void packet_CCanToyotaXfy_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    v1 = *a1 & 0xf0;
    if (*a1 & 0xc)
        v1 |= 8;
    if (((uint8_t*)a0)[0x10d4] == v1)
        return;
    ((uint8_t*)a0)[0x10d4] = (uint8_t)v1;
    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)v1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)((v1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)((v1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)((v1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)((v1 << 0x1c) >> 0x1f);
    if (!((char*)a0)[0x10d4])
        return;
    dependency_CCan_HandleDoor(self);
    return;
}
// 0x1ccf6e CCanToyotaXfy::DealEPS
extern "C" void packet_CCanToyotaXfy_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint16_t v2;
    unsigned short v3;
    [[maybe_unused]] int16_t v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221];
    v2 = v1 & 0x7fff;
    ((uint16_t*)a0)[0x221] = v2;
    if (('\0' <= ((int8_t*)a1)[1]) && (v1 & 0x7fff))
        ((int16_t*)a0)[0x221] = v2 - 0x1000;
    if (0x169 <= ((int16_t*)a0)[0x221])
        v3 = 0x168;
    else {
        if (-0x168 <= ((int16_t*)a0)[0x221])
            goto label_1ccfcc;
        v3 = 0xfe98;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1ccfcc:
    v4 = ((int16_t*)a0)[0x221] * 3;
    ((int16_t*)a0)[0x221] = v4;
    if (v4 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v4;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c8eb6 CCanFordXc::DealBaseInfo
extern "C" void packet_CCanFordXc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t* v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[1] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    v2 = &((uint8_t*)a0)[0x1100];
    v1 = ((uint8_t*)a1)[1] & 0xfc;
    if (*v2 != v1) {
        *v2 = v1;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[0x19] = 0;
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x22] = 0;
    v1 = ((uint8_t*)a1)[2] & 3;
    if (v1 == 1) {
        ((unsigned int*)a0)[0x19] = 1;
        return;
    }
    if (v1 == 2) {
        ((unsigned int*)a0)[0x1a] = 1;
        return;
    }
    if (v1 != 3)
        return;
    ((unsigned int*)a0)[0x22] = 1;
    return;
}
// 0x1c8f4a CCanFordXc::DealEPS
extern "C" void packet_CCanFordXc_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] unsigned int v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = 0x80 - (uint16_t)*a1;
    ((int16_t*)a0)[0x221] = v1;
    if (0x80 <= v1)
        v3 = 0x7f;
    else {
        if (-0x7f <= v1)
            goto label_1c8f80;
        v3 = 0xff81;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1c8f80:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x7f);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c9808 CCan_SGMW_Rzc::DealCarInfo
extern "C" void packet_CCan_SGMW_Rzc_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    if (*a1 != '\b')
        return;
    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    v2 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v2;
    if (0x21d <= v2)
        v1 = 0x21c;
    else {
        if (-0x21c <= v2)
            goto label_1c9858;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_1c9858:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1c9b08 CCanVolvoOd::DealBaseInfo
extern "C" void packet_CCanVolvoOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1c9b68 CCanVolvoOd::DealEPS
extern "C" void packet_CCanVolvoOd_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 10000;
    if ((10000 < v2) || (v3 = 0xd8f0, v2 <= -0x2711))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 10000);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1cde90 CCanBenzVitoKx::DealBaseInfo
extern "C" void packet_CCanBenzVitoKx_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0x3f;
    if ((((uint8_t*)a0)[0xf20] != v2) && (((uint8_t*)a0)[0xf20] = v2, v1 & 0x3f)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1cdef2 CCanBenzVitoKx::DealEPS
extern "C" void packet_CCanBenzVitoKx_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        ((int16_t*)a0)[0x221] = 0x80 - (uint16_t)v1;
    if (0x33 <= ((int16_t*)a0)[0x221])
        v4 = 0x32;
    else {
        if (-0x32 <= ((int16_t*)a0)[0x221])
            goto label_1cdf30;
        v4 = 0xffce;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1cdf30:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x32);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1cdffc CCanBenzVitoKx::DealCarInfo
extern "C" void packet_CCanBenzVitoKx_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((int32_t*)a0)[0x1f] = 1 - (uint32_t)(*a1 >> 7);
    ((int32_t*)a0)[0x1b] = ((int32_t)((uint32_t)*a1 << 0x1a) >> 0x1f) + 1;
    return;
}
// 0x1ce2e8 CCanPorsCheDj::DealBaseInfo
extern "C" void packet_CCanPorsCheDj_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v1 = ((uint8_t*)a1)[1];
    ((unsigned int*)a0)[0x19] = 0;
    v2 = (v1 & 0x3f) >> 4;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x22] = 0;
    if (v2 == 1) {
        ((unsigned int*)a0)[0x19] = 1;
        return;
    }
    if (v2 != 2) {
        if (v2 != 3)
            return;
        ((unsigned int*)a0)[0x22] = 1;
        return;
    }
    ((unsigned int*)a0)[0x1a] = 1;
    return;
}
// 0x1ce51c CCanPorsCheDj::DealEPS
extern "C" void packet_CCanPorsCheDj_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (((int8_t*)a1)[1] <= -1)
        ((int16_t*)a0)[0x221] = 0x8000 - ((int16_t*)a0)[0x221];
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x2850;
    if ((0x2850 < v2) || (v3 = 0xd7b0, v2 <= -0x2851))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2850);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1ce878 CCanVolvoWc::DealDoorInfo
extern "C" void packet_CCanVolvoWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf20] != v1) {
        ((uint8_t*)a0)[0xf20] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1cec8c CCanNissanBnr::DealBaseInfo
extern "C" void packet_CCanNissanBnr_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf69] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf69] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1ced56 CCanNissanBnr::DealEPS
extern "C" void packet_CCanNissanBnr_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1641 <= v1)
        v2 = 0x1640;
    else {
        if (-0x1640 <= v1)
            goto label_1ceda0;
        v2 = 0xe9c0;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1ceda0:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1640);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1caea8 CCanNissanQuestOd::DealBaseInfo
extern "C" void packet_CCanNissanQuestOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf44] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf44] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1caf08 CCanNissanQuestOd::DealEPS
extern "C" void packet_CCanNissanQuestOd_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x21d <= ((int16_t*)a0)[0x221])
        v2 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_1caf5c;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1caf5c:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1cb4ac CCanLexushLz::DealBaseInfo
extern "C" void packet_CCanLexushLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    if (((uint8_t*)a0)[0x1084] != (*a1 & 0xf9)) {
        ((uint8_t*)a0)[0x1084] = *a1 & 0xf9;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1cb902 CCanLexushLz::DealEPS
extern "C" void packet_CCanLexushLz_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v3 = *a1;
    v1 = a1[1];
    if ((int32_t)((uint32_t)v3 << 0x1c) <= -1)
        v3 |= 0xf0;
    ((uint8_t*)a0)[0x443] = v3;
    ((uint8_t*)a0)[0x442] = v1;
    if (0x17d <= ((int16_t*)a0)[0x221])
        v4 = 0x17c;
    else {
        if (-0x17c <= ((int16_t*)a0)[0x221])
            goto label_1cb948;
        v4 = 0xfe84;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1cb948:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x17c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1cc070 CCanOpelWc::DealDoorInfo
extern "C" void packet_CCanOpelWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xfd4] != v1) {
        ((uint8_t*)a0)[0xfd4] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d1798 CCanNissanInfinitiLz::DealBaseInfo
extern "C" void packet_CCanNissanInfinitiLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                         [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf30];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v3 = *a1 & 0xfc;
    if (v1 != v3) {
        ((uint8_t*)a0)[0xf30] = v3;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v1 = a1[1];
    ((unsigned int*)a0)[0x19] = 0;
    v2 = (v1 & 0x3f) >> 4;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x22] = 0;
    if (v2 == 1) {
        ((unsigned int*)a0)[0x19] = 1;
        return;
    }
    if (v2 == 2) {
        ((unsigned int*)a0)[0x1a] = 1;
        return;
    }
    if (v2 != 3)
        return;
    ((unsigned int*)a0)[0x22] = 1;
    return;
}
// 0x1d182c CCanNissanInfinitiLz::DealEPS
extern "C" void packet_CCanNissanInfinitiLz_DealEPS(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((int16_t*)a0)[0x221];
    v3 = 0x1e78;
    ((int16_t*)a0)[0x221] = -v1;
    v2 = (int16_t)-v1;
    if ((0x1e78 < v2) || (v3 = 0xe188, v2 <= -0x1e79))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e78);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d1bb4 CCanWingle6_Od::DealBaseInfo
extern "C" void packet_CCanWingle6_Od_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d1c14 CCanWingle6_Od::DealEPS
extern "C" void packet_CCanWingle6_Od_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x157c;
    v2 = ((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = -v2;
    v3 = (int16_t)-v2;
    if ((0x157c < v3) || (v4 = 0xea84, v3 <= -0x157d))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x157c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d22ce CCanFreemontXc::DealBaseInfo
extern "C" void packet_CCanFreemontXc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[1] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[1] & 0xf8;
    if (((uint8_t*)a0)[0xf88] != v1) {
        ((uint8_t*)a0)[0xf88] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d2324 CCanFreemontXc::DealEPS
extern "C" void packet_CCanFreemontXc_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] unsigned int v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = 0x80 - (uint16_t)*a1;
    ((int16_t*)a0)[0x221] = v1;
    if (0x80 <= v1)
        v3 = 0x7f;
    else {
        if (-0x7f <= v1)
            goto label_1d235a;
        v3 = 0xff81;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1d235a:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x7f);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d2940 CCanSAABWc::DealDoorInfo
extern "C" void packet_CCanSAABWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf20] != v1) {
        ((uint8_t*)a0)[0xf20] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1cf800 CCanBenzLht::DealBaseInfo
extern "C" void packet_CCanBenzLht_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v1 = *a1;
    ((uint32_t*)a0)[0x1a] = (uint32_t)(v1 >> 7);
    v3 = -((int32_t)((uint32_t)*a1 << 0x19) >> 0x1f);
    ((int32_t*)a0)[0x19] = v3;
    if (((v1 >> 7)) && (v3)) {
        ((unsigned int*)a0)[0x1a] = 0;
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x22] = 1;
    } else {
        ((unsigned int*)a0)[0x22] = 0;
    }
    ((uint32_t*)a0)[0x1f] = (*a1 & 0x1f) >> 4;
    ((uint32_t*)a0)[10] = (uintptr_t)a1[2];
    ((int32_t*)a0)[0xb] = (uintptr_t)a1[4] + (uintptr_t)a1[3] * 0x100;
    ((unsigned int*)a0)[0x3c6] = 1;
    ((unsigned int*)a0)[0x3c7] = 1;
    ((uint32_t*)a0)[0x3c8] = (uintptr_t)a1[5];
    v2 = a1[6];
    if ((v2) && (v2 != 1)) {
        v2 = (v2 != 3) ? 6 : 4;
    }
    ((uint32_t*)a0)[0x20] = v2;
    return;
}
// 0x1cf868 CCanBenzLht::DealEPS
extern "C" void packet_CCanBenzLht_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = v1 & 0x7f;
    if ('\0' <= (int8_t)*a1)
        ((int16_t*)a0)[0x221] = -(v1 & 0x7f);
    if (0x29 <= ((int16_t*)a0)[0x221])
        v2 = 0x28;
    else {
        if (-0x28 <= ((int16_t*)a0)[0x221])
            goto label_1cf8ac;
        v2 = 0xffd8;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1cf8ac:
    v3 = ((int16_t*)a0)[0x221] * 0x1b;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1cf8ce CCanBenzLht::DealDoorInfo
extern "C" void packet_CCanBenzLht_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0x1f;
    if ((((uint8_t*)a0)[0xf54] != v2) && (((uint8_t*)a0)[0xf54] = v2, v1 & 0x1f)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1cffe8 CCanOpelAntaraLz::DealBaseInfo
extern "C" void packet_CCanOpelAntaraLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xfac] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xfac] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d0048 CCanOpelAntaraLz::DealEPS
extern "C" void packet_CCanOpelAntaraLz_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = v1 & 0x7f;
    v2 = *a1;
    if ((int8_t)v2 <= -1)
        ((int16_t*)a0)[0x221] = -(v1 & 0x7f);
    if (0x33 <= ((int16_t*)a0)[0x221])
        v4 = 0x32;
    else {
        if (-0x32 <= ((int16_t*)a0)[0x221])
            goto label_1d008c;
        v4 = 0xffce;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1d008c:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x32);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d0798 CCanLexusBnr::DealBaseInfo
extern "C" void packet_CCanLexusBnr_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x1078] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0x1078] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d09cc CCanLexusBnr::DealEPS
extern "C" void packet_CCanLexusBnr_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v3 = a1[1];
    v1 = *a1;
    if ((int32_t)((uint32_t)v3 << 0x1c) <= -1)
        v3 |= 0xf0;
    ((uint8_t*)a0)[0x443] = v3;
    ((char*)a0)[0x442] = v1;
    if (0x17d <= ((int16_t*)a0)[0x221])
        v4 = 0x17c;
    else {
        if (-0x17c <= ((int16_t*)a0)[0x221])
            goto label_1d0a12;
        v4 = 0xfe84;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1d0a12:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x17c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d0ea6 CCanLandRover_Lz::DealDoorInfo
extern "C" void packet_CCanLandRover_Lz_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xf64];
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xfc;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf64] = v3, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d0f20 CCanLandRover_Lz::DealEPS
extern "C" void packet_CCanLandRover_Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1e1 <= ((int16_t*)a0)[0x221])
        v2 = 0x1e0;
    else {
        if (-0x1e0 <= ((int16_t*)a0)[0x221])
            goto label_1d0f70;
        v2 = 0xfe20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1d0f70:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d495c CCanSubuarLz::DealBaseInfo
extern "C" void packet_CCanSubuarLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x1078] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0x1078] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d4ae0 CCanSubuarLz::DealEPS
extern "C" void packet_CCanSubuarLz_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v3 = *a1;
    v1 = a1[1];
    if ((int32_t)((uint32_t)v3 << 0x1c) <= -1)
        v3 |= 0xf0;
    ((uint8_t*)a0)[0x443] = v3;
    ((uint8_t*)a0)[0x442] = v1;
    if (0x17d <= ((int16_t*)a0)[0x221])
        v4 = 0x17c;
    else {
        if (-0x17c <= ((int16_t*)a0)[0x221])
            goto label_1d4b26;
        v4 = 0xfe84;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1d4b26:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x17c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d522e CCanUazWc::DealDoorInfo
extern "C" void packet_CCanUazWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xf8;
    if (((uint8_t*)a0)[0xf34] != v1) {
        ((uint8_t*)a0)[0xf34] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d59d0 CCanCadillacEscaladeOd::DealEPS
extern "C" void packet_CCanCadillacEscaladeOd_DealEPS(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x21d <= ((int16_t*)a0)[0x221])
        v1 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_1d5a10;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_1d5a10:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d5a30 CCanCadillacEscaladeOd::DealBaseInfo
extern "C" void packet_CCanCadillacEscaladeOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    if (*a1 != '\x01')
        return;
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)(uint8_t)a1[1] << 0x1b) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] == (a1[1] & 0x1fU))
        return;
    ((uint8_t*)a0)[0xf18] = a1[1] & 0x1fU;
    dependency_CCan_GotoWin(self, 0x80);
    return;
}
// 0x1d5d64 CCan_CCPoer_Lz::DealDoorInfo
extern "C" void packet_CCan_CCPoer_Lz_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xf18];
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xf0;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf18] = v3, v1 & 0xf0))
        dependency_CCan_GotoWin(self, 0x80);
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x19] = (a1[3] & 0xf) >> 3;
    ((uint32_t*)a0)[0x1a] = (a1[3] & 7) >> 2;
    return;
}
// 0x1d5ddc CCan_CCPoer_Lz::DealEPS
extern "C" void packet_CCan_CCPoer_Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    v2 = *a1;
    if ((int32_t)((uint32_t)v2 << 0x1f) <= -1)
        ((int16_t*)a0)[0x221] = -(uint16_t)v1;
    if (0x31 <= ((int16_t*)a0)[0x221])
        v4 = 0x30;
    else {
        if (-0x30 <= ((int16_t*)a0)[0x221])
            goto label_1d5e1a;
        v4 = 0xffd0;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1d5e1a:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x30);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d6230 CCanSkyWorthRzc::DealEPS
extern "C" void packet_CCanSkyWorthRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x1e77;
    if ((0x1e77 < v2) || (v3 = 0xe189, v2 <= -0x1e78))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e77);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d629c CCanSkyWorthRzc::DealBaseInfo
extern "C" void packet_CCanSkyWorthRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf5f];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v2 = *a1 & 0xf8;
    if (v1 != v2) {
        ((uint8_t*)a0)[0xf5f] = v2;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((int32_t*)a0)[0x57] = 1 - (uint32_t)(a1[1] >> 7);
    ((int32_t*)a0)[0x58] = ((int32_t)((uintptr_t)a1[1] << 0x19) >> 0x1f) + 1;
    ((int32_t*)a0)[0x59] = ((int32_t)((uintptr_t)a1[1] << 0x1a) >> 0x1f) + 1;
    return;
}
// 0x1d7114 CCanSsangYongRzc::DealEPS
extern "C" void packet_CCanSsangYongRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    unsigned short v1;
    [[maybe_unused]] int16_t v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x21d <= ((int16_t*)a0)[0x221])
        v1 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_1d7154;
        v1 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v1;
label_1d7154:
    v2 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d2bca CCanBwmMiniLz::DealEPS
extern "C" void packet_CCanBwmMiniLz_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<int8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint32_t v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = -(int16_t)*a1;
    ((int16_t*)a0)[0x221] = v1;
    if (0x21 <= v1)
        v2 = 0x20;
    else {
        if (-0x20 <= v1)
            goto label_1d2c00;
        v2 = 0xffe0;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1d2c00:
    v3 = ((int16_t*)a0)[0x221] * 0x438;
    v4 = v3 & ~(v3 >> 31);
    if (v3 <= -1)
        v4 = v3 + 0x1f;
    v2 = (unsigned short)((v4 << 0xb) >> 0x10);
    ((unsigned short*)a0)[0x221] = v2;
    if ((v4 & 0x1fffff) >> 5 == (uint32_t)((uint16_t*)a0)[0x222])
        return;
    ((unsigned short*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d2c34 CCanBwmMiniLz::DealBaseInfo
extern "C" void packet_CCanBwmMiniLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xfa8] != v2) && (((uint8_t*)a0)[0xfa8] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d3608 CCanToyotaXc::DealBaseInfo
extern "C" void packet_CCanToyotaXc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x11dd] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0x11dd] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d367a CCanToyotaXc::DealEPS
extern "C" void packet_CCanToyotaXc_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] uint16_t v2;
    [[maybe_unused]] int16_t v3;
    [[maybe_unused]] int32_t v4;
    unsigned short v5;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221];
    v2 = v1 & 0xfff;
    ((uint16_t*)a0)[0x221] = v2;
    v4 = (uint32_t)v2 << 0x14;
    if (v4 <= -1)
        ((int16_t*)a0)[0x221] = -(v1 & 0x7ff);
    if (0x171 <= ((int16_t*)a0)[0x221])
        v5 = 0x170;
    else {
        if (-0x170 <= ((int16_t*)a0)[0x221])
            goto label_1d36d6;
        v5 = 0xfe90;
    }
    ((unsigned short*)a0)[0x221] = v5;
label_1d36d6:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x170);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d432a CCanJaguarLz::DealDoorInfo
extern "C" void packet_CCanJaguarLz_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xf9c];
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xfc;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf9c] = v3, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d43a4 CCanJaguarLz::DealEPS
extern "C" void packet_CCanJaguarLz_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1081 <= ((int16_t*)a0)[0x221])
        v2 = 0x1080;
    else {
        if (-0x1080 <= ((int16_t*)a0)[0x221])
            goto label_1d43f4;
        v2 = 0xef80;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1d43f4:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1080);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d73a0 CCanJiMaiFl::DealBaseInfo
extern "C" void packet_CCanJiMaiFl_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1 & 0xf8;
    if ((((uint8_t*)a0)[0x101c] != v1) && ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)) {
        ((char*)a0)[0x101c] = (char)v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d7772 CCanJiMaiFl::DealEPS
extern "C" void packet_CCanJiMaiFl_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x2e5 <= ((int16_t*)a0)[0x221])
        v2 = 0x2e4;
    else {
        if (-0x2e4 <= ((int16_t*)a0)[0x221])
            goto label_1d77b2;
        v2 = 0xfd1c;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1d77b2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2e4);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d84b4 CCanJaguar2Lz::DealDoorInfo
extern "C" void packet_CCanJaguar2Lz_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0x10a2] != v3) && (((uint8_t*)a0)[0x10a2] = v3, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    ((unsigned int*)a0)[0x3e5] = 1;
    ((unsigned int*)a0)[0x3e6] = 1;
    v2 = (a1[1] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x404] = v2;
    ((unsigned int*)a0)[0x420] = 1;
    ((unsigned int*)a0)[0x421] = 1;
    ((uint32_t*)a0)[0x423] = v2;
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1f] = (a1[1] & 3) >> 1;
    ((int32_t*)a0)[0x1b] = ((int32_t)((uintptr_t)a1[1] << 0x1c) >> 0x1f) + 1;
    return;
}
// 0x1d8566 CCanJaguar2Lz::DealEPS
extern "C" void packet_CCanJaguar2Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x2a01 <= ((int16_t*)a0)[0x221])
        v2 = 0x2a00;
    else {
        if (-0x2a00 <= ((int16_t*)a0)[0x221])
            goto label_1d85a6;
        v2 = 0xd600;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1d85a6:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2a00);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d90e8 CCanToyotaRdw::DealBaseInfo
extern "C" void packet_CCanToyotaRdw_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    v1 = *a1 & 0xf0;
    if (*a1 & 0xc)
        v1 |= 8;
    if (((uint8_t*)a0)[0x10fc] == v1)
        return;
    ((uint8_t*)a0)[0x10fc] = (uint8_t)v1;
    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)v1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)((v1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)((v1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)((v1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)((v1 << 0x1c) >> 0x1f);
    if (!((char*)a0)[0x10fc])
        return;
    dependency_CCan_HandleDoor(self);
    return;
}
// 0x1d9342 CCanToyotaRdw::DealEPS
extern "C" void packet_CCanToyotaRdw_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221] & 0xfff;
    ((uint16_t*)a0)[0x221] = v1;
    if ((int32_t)((uint32_t)v1 << 0x14) <= -1)
        ((uint16_t*)a0)[0x221] = ~(0xfff - v1);
    if (0x171 <= ((int16_t*)a0)[0x221])
        v3 = 0x170;
    else {
        if (-0x170 <= ((int16_t*)a0)[0x221])
            goto label_1d93a0;
        v3 = 0xfe90;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1d93a0:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x170);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1d94cc CCanToyotaRdw::DealCarInfo
extern "C" void packet_CCanToyotaRdw_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t* v2;

    if (*a1 != '\x01')
        return;
    v2 = &((int32_t*)a0)[0x448];
    if (!(a1[5] & 0x38U)) {
        if (*v2)
            return;
        *v2 = 10;
        return;
    }
    *v2 = 0;
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1a] = ((uint8_t)a1[5] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x19] = ((uint8_t)a1[5] & 0x1f) >> 4;
    v1 = -((int32_t)((uint32_t)(uint8_t)a1[5] << 0x1c) >> 0x1f);
    ((int32_t*)a0)[0x22] = v1;
    if (!v1)
        return;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x19] = 0;
    return;
}
// 0x1d9f84 CCan_SGMW_Fl::DealBaseInfo
extern "C" void packet_CCan_SGMW_Fl_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1 & 0xf8;
    if ((((uint8_t*)a0)[0x1004] != v1) && ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)) {
        ((char*)a0)[0x1004] = (char)v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1d9fe4 CCan_SGMW_Fl::DealCarInfo
extern "C" void packet_CCan_SGMW_Fl_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)
        dependency_Can_TurnToMode(0x44);
    ((unsigned int*)a0)[0x3c6] = 1;
    ((unsigned int*)a0)[0x3c7] = 1;
    v1 = *a1;
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x3c8] = (v1 & 3) >> 1;
    ((uint32_t*)a0)[0x20] = a1[1] & 0xf;
    return;
}
// 0x1da306 CCan_SGMW_Fl::DealEPS
extern "C" void packet_CCan_SGMW_Fl_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint32_t v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((int16_t*)a0)[0x221] + -0x800;
    ((int16_t*)a0)[0x221] = v1;
    if (0x801 <= v1)
        v2 = 0x800;
    else {
        if (-0x800 <= v1)
            goto label_1da352;
        v2 = 0xf800;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1da352:
    v3 = ((int16_t*)a0)[0x221] * 0x438;
    v4 = v3 & ~(v3 >> 31);
    if (v3 <= -1)
        v4 = v3 + 0x7ff;
    v2 = (unsigned short)((v4 << 5) >> 0x10);
    ((unsigned short*)a0)[0x221] = v2;
    if ((v4 & 0x7ffffff) >> 0xb == (uint32_t)((uint16_t*)a0)[0x222])
        return;
    ((unsigned short*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1da9d6 CCanFiatDj::DealBaseInfo
extern "C" void packet_CCanFiatDj_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf7c];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v3 = *a1 & 0xf8;
    if (v1 != v3) {
        ((uint8_t*)a0)[0xf7c] = v3;
        dependency_CCan_GotoWin(self, 0x80);
    }
    v1 = a1[1];
    ((unsigned int*)a0)[5] = 1;
    v2 = (v1 & 0x3f) >> 4;
    ((unsigned int*)a0)[6] = 1;
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 != 3)
                return;
            ((unsigned int*)a0)[0x22] = 1;
            ((unsigned int*)a0)[0x1a] = 0;
            ((unsigned int*)a0)[0x19] = 0;
            ((unsigned int*)a0)[0x3e0] = 10;
            return;
        }
        ((unsigned int*)a0)[0x1a] = 1;
        ((unsigned int*)a0)[0x19] = 0;
    } else {
        ((unsigned int*)a0)[0x19] = 1;
        ((unsigned int*)a0)[0x1a] = 0;
    }
    ((unsigned int*)a0)[0x3e0] = 10;
    return;
}
// 0x1dab64 CCanFiatDj::DealEPS
extern "C" void packet_CCanFiatDj_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v3 = 0x41f;
    v1 = ((int16_t*)a0)[0x221] + -0xff0;
    ((int16_t*)a0)[0x221] = v1;
    v2 = v1;
    if ((0x41f < v2) || (v3 = 0xfbe1, v2 <= -0x420))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x41f);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1db374 CCanToyotaPriusLz::DealBaseInfo
extern "C" void packet_CCanToyotaPriusLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x1078] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0x1078] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1db5bc CCanToyotaPriusLz::DealEPS
extern "C" void packet_CCanToyotaPriusLz_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v3 = a1[1];
    v1 = *a1;
    if ((int32_t)((uint32_t)v3 << 0x1c) <= -1)
        v3 |= 0xf0;
    ((uint8_t*)a0)[0x443] = v3;
    ((char*)a0)[0x442] = v1;
    if (0x17d <= ((int16_t*)a0)[0x221])
        v4 = 0x17c;
    else {
        if (-0x17c <= ((int16_t*)a0)[0x221])
            goto label_1db602;
        v4 = 0xfe84;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1db602:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x17c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1dbe74 CCanHondaSpiriorLz::DealBaseInfo
extern "C" void packet_CCanHondaSpiriorLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf24] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf24] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1dc260 CCanHondaSpiriorLz::DealEPS
extern "C" void packet_CCanHondaSpiriorLz_DealEPS(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v2 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v2;
    if (0x1201 <= v2)
        v3 = 0x1200;
    else {
        if (-0x1200 <= v2)
            goto label_1dc2a8;
        v3 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1dc2a8:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1dc67c CCanToyotaBnr::DealBaseInfo
extern "C" void packet_CCanToyotaBnr_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    v1 = *a1 & 0xf0;
    if (*a1 & 0xc)
        v1 |= 8;
    if (((uint8_t*)a0)[0x1268] != v1) {
        ((uint8_t*)a0)[0x1268] = (uint8_t)v1;
        std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        ((uint8_t*)a0)[0x43b] = (uint8_t)v1 >> 7;
        ((uint8_t*)a0)[0x43a] = (uint8_t)((v1 << 0x19) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)((v1 << 0x1a) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)((v1 << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43e] = (uint8_t)((v1 << 0x1c) >> 0x1f);
        if (((char*)a0)[0x1268])
            dependency_CCan_HandleDoor(self);
    }
    ((uint32_t*)a0)[0x441] = (a1[1] & 3) >> 1;
    return;
}
// 0x1dc8bc CCanToyotaBnr::DealEPS
extern "C" void packet_CCanToyotaBnr_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221] & 0xfff;
    ((uint16_t*)a0)[0x221] = v1;
    if ((int32_t)((uint32_t)v1 << 0x14) <= -1)
        ((uint16_t*)a0)[0x221] = ~(0xfff - v1);
    if (0x171 <= ((int16_t*)a0)[0x221])
        v3 = 0x170;
    else {
        if (-0x170 <= ((int16_t*)a0)[0x221])
            goto label_1dc91a;
        v3 = 0xfe90;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1dc91a:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x170);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1dd68c CCanLandRover_Rzc::DealOutTemp
extern "C" void packet_CCanLandRover_Rzc_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1 & 0x7f;
    if (0 <= (int32_t)((uint32_t)*a1 << 0x18))
        v1 = -v1;
    ((int32_t*)a0)[0x116] = v1 * 10;
    return;
}
// 0x1dd944 CCanLandRover_Rzc::DealDoorInfo
extern "C" void packet_CCanLandRover_Rzc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xf3d];
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xf8;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf3d] = v3, v1 & 0xf8))
        dependency_CCan_GotoWin(self, 0x80);
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    if (a1[1] & 0xe0) {
        ((char*)a0)[0xf3e] = 0;
        ((uint32_t*)a0)[0x1a] = (a1[1] & 0x7f) >> 6;
        ((uint32_t*)a0)[0x19] = (a1[1] & 0x3f) >> 5;
        v1 = a1[1];
        ((uint32_t*)a0)[0x22] = (uint32_t)(v1 >> 7);
        if (!(v1 >> 7))
            return;
        ((unsigned int*)a0)[0x1a] = 0;
        ((unsigned int*)a0)[0x19] = 0;
        return;
    }
    if (((char*)a0)[0xf3e])
        return;
    ((char*)a0)[0xf3e] = 10;
    return;
}
// 0x1dd9f0 CCanLandRover_Rzc::DealEPS
extern "C" void packet_CCanLandRover_Rzc_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x442] = *a1;
    ((uint8_t*)a0)[0x443] = v1 & 0xf;
    if (('\0' <= (int8_t)a1[1]) && (((int16_t*)a0)[0x221]))
        ((int16_t*)a0)[0x221] = ((int16_t*)a0)[0x221] + -0x1000;
    if (0x169 <= ((int16_t*)a0)[0x221])
        v2 = 0x168;
    else {
        if (-0x168 <= ((int16_t*)a0)[0x221])
            goto label_1dda48;
        v2 = 0xfe98;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1dda48:
    v3 = ((int16_t*)a0)[0x221] * 3;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1de198 CCanBzC200Lz::DealEPS
extern "C" void packet_CCanBzC200Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        v3 = 0x80 - (uint16_t)v1;
    else {
        v3 = 0x7f - (uint16_t)v1;
    }
    ((int16_t*)a0)[0x221] = v3;
    if (0x80 <= ((int16_t*)a0)[0x221])
        v4 = 0x7f;
    else {
        if (-0x7f <= ((int16_t*)a0)[0x221])
            goto label_1de1da;
        v4 = 0xff81;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1de1da:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x7f);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1dea8c CCanFordTransitOd::DealBaseInfo
extern "C" void packet_CCanFordTransitOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf98] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf98] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1deaec CCanFordTransitOd::DealEPS
extern "C" void packet_CCanFordTransitOd_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x15c2;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x15c2 < v3) || (v4 = 0xea3e, v3 <= -0x15c3))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x15c2);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1deee8 CCanAudiXp::DealBaseInfo
extern "C" void packet_CCanAudiXp_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1f) >> 0x1f);
    v1 = ((uint8_t*)a1)[1] & 0x3f;
    if (((uint8_t*)a0)[0xf18] != v1) {
        ((uint8_t*)a0)[0xf18] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1df000 CCanAudiXp::DealEPS
extern "C" void packet_CCanAudiXp_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 12000;
    if ((12000 < v2) || (v3 = 0xd120, v2 <= -0x2ee1))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 12000);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e63d4 CCanBenzSpinterMrw::DealEPS
extern "C" void packet_CCanBenzSpinterMrw_DealEPS(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] int16_t v4;
    unsigned short v5;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    v2 = a1[2];
    ((int16_t*)a0)[0x221] = (uint16_t)(((uint32_t)v1 << 8) | v2);
    v3 = *a1;
    if ((int32_t)((uint32_t)v3 << 0x1f) <= -1)
        ((int16_t*)a0)[0x221] = -(uint16_t)(((uint32_t)v1 << 8) | v2);
    if (0x419 <= ((int16_t*)a0)[0x221])
        v5 = 0x418;
    else {
        if (-0x418 <= ((int16_t*)a0)[0x221])
            goto label_1e6420;
        v5 = 0xfbe8;
    }
    ((unsigned short*)a0)[0x221] = v5;
label_1e6420:
    v4 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x418);
    ((int16_t*)a0)[0x221] = v4;
    if (v4 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v4;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e68cc CCanGeelyBoyOd::DealBaseInfo
extern "C" void packet_CCanGeelyBoyOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf18] != v2) && (((uint8_t*)a0)[0xf18] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e692e CCanGeelyBoyOd::DealEPS
extern "C" void packet_CCanGeelyBoyOd_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    if (0x1541 <= ((int16_t*)a0)[0x221])
        v3 = 0x1540;
    else {
        if (-0x1540 <= ((int16_t*)a0)[0x221])
            goto label_1e696c;
        v3 = 0xeac0;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1e696c:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1540);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e7c7a CCanLincolnOd::DealBaseInfo
extern "C" void packet_CCanLincolnOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[1] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[1] & 0xfc;
    if (((uint8_t*)a0)[0x1084] != v1) {
        ((uint8_t*)a0)[0x1084] = v1;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[0x19] = 0;
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x22] = 0;
    v1 = ((uint8_t*)a1)[2] & 3;
    if (v1 == 1) {
        ((unsigned int*)a0)[0x19] = 1;
        return;
    }
    if (v1 == 2) {
        ((unsigned int*)a0)[0x1a] = 1;
        return;
    }
    if (v1 != 3)
        return;
    ((unsigned int*)a0)[0x22] = 1;
    return;
}
// 0x1e7d0e CCanLincolnOd::DealEPS
extern "C" void packet_CCanLincolnOd_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] unsigned int v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = 0x80 - (uint16_t)*a1;
    ((int16_t*)a0)[0x221] = v1;
    if (0x80 <= v1)
        v3 = 0x7f;
    else {
        if (-0x7f <= v1)
            goto label_1e7d44;
        v3 = 0xff81;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1e7d44:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x7f);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e1378 CCanLandRoverFreelander_Lz::DealDoorInfo
extern "C" void packet_CCanLandRoverFreelander_Lz_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xf18];
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xf8;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf18] = v3, v1 & 0xf8)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e13e8 CCanLandRoverFreelander_Lz::DealEPS
extern "C" void packet_CCanLandRoverFreelander_Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1e1 <= ((int16_t*)a0)[0x221])
        v2 = 0x1e0;
    else {
        if (-0x1e0 <= ((int16_t*)a0)[0x221])
            goto label_1e1438;
        v2 = 0xfe20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1e1438:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e1dec CCanToyotaAlphaTy::DealEPS
extern "C" void packet_CCanToyotaAlphaTy_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[2];
    ((uint8_t*)a0)[0x443] = a1[1];
    ((uint8_t*)a0)[0x442] = v1;
    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x419 <= ((int16_t*)a0)[0x221])
        v3 = 0x418;
    else {
        if (-0x418 <= ((int16_t*)a0)[0x221])
            goto label_1e1e3a;
        v3 = 0xfbe8;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1e1e3a:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x418);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e276c CCanAudi2Lz::DealEPS
extern "C" void packet_CCanAudi2Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<int8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    if ('\0' <= *a1)
        return;
    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    v1 = ((int16_t*)a0)[0x221];
    v3 = 0x14ff;
    ((int16_t*)a0)[0x221] = -v1;
    v2 = (int16_t)-v1;
    if ((0x14ff < v2) || (v3 = 0xeb01, v2 <= -0x1500))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x14ff);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e8538 CCanOpelOldXp::DealBaseInfo
extern "C" void packet_CCanOpelOldXp_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    v1 = ((uint8_t*)a1)[1] & 0x3f;
    if (((uint8_t*)a0)[0xf18] != v1) {
        ((uint8_t*)a0)[0xf18] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e89fa CCanSailSky32Ts::DealBaseInfo
extern "C" void packet_CCanSailSky32Ts_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    if (((uint8_t*)a0)[0xf38] != (*a1 & 0x3f)) {
        ((uint8_t*)a0)[0xf38] = *a1 & 0x3f;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e91c4 CCanPorscheMrw::DealEPS
extern "C" void packet_CCanPorscheMrw_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[2];
    ((uint8_t*)a0)[0x443] = a1[1];
    ((uint8_t*)a0)[0x442] = v1;
    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x419 <= ((int16_t*)a0)[0x221])
        v3 = 0x418;
    else {
        if (-0x418 <= ((int16_t*)a0)[0x221])
            goto label_1e9212;
        v3 = 0xfbe8;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1e9212:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x418);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e9bc4 CCanNissanBy::DealBaseInfo
extern "C" void packet_CCanNissanBy_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint8_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf9c];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v3 = *a1 & 0xfc;
    if (v1 != v3) {
        ((uint8_t*)a0)[0xf9c] = v3;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v2 = -((int32_t)((uintptr_t)a1[1] << 0x1e) >> 0x1f);
    ((int32_t*)a0)[0x19] = v2;
    v1 = a1[1];
    ((uint32_t*)a0)[0x1a] = v1 & 1;
    if ((v2) && (v1 & 1)) {
        ((unsigned int*)a0)[0x22] = 1;
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x1a] = 0;
        return;
    }
    ((unsigned int*)a0)[0x22] = 0;
    return;
}
// 0x1e9c52 CCanNissanBy::DealEPS
extern "C" void packet_CCanNissanBy_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x442] = *a1;
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ('\0' <= (int8_t)a1[1])
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x21d <= ((int16_t*)a0)[0x221])
        v2 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_1e9ca6;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1e9ca6:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1ea8d8 CCanToyotaLandCruiserLz::DealBaseInfo
extern "C" void packet_CCanToyotaLandCruiserLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0x1053] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0x1053] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1eac88 CCanToyotaLandCruiserLz::DealEPS
extern "C" void packet_CCanToyotaLandCruiserLz_DealEPS(uintptr_t self, uint8_t* payload,
                                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] uint8_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v3 = a1[1];
    v1 = *a1;
    if ((int32_t)((uint32_t)v3 << 0x1c) <= -1)
        v3 |= 0xf0;
    ((uint8_t*)a0)[0x443] = v3;
    ((char*)a0)[0x442] = v1;
    if (0x17d <= ((int16_t*)a0)[0x221])
        v4 = 0x17c;
    else {
        if (-0x17c <= ((int16_t*)a0)[0x221])
            goto label_1eacce;
        v4 = 0xfe84;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1eacce:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x17c);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1df990 CCanFordRp3Xp::DealBaseInfo
extern "C" void packet_CCanFordRp3Xp_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0x107c] != v2) && (((uint8_t*)a0)[0x107c] = v2, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    ((uint32_t*)a0)[0x3d7] = a1[1] & 1;
    ((uint32_t*)a0)[0x3d8] = (a1[1] & 0xf) >> 3;
    ((uint32_t*)a0)[0x3d9] = (a1[1] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x3da] = (a1[1] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x3db] = (uint32_t)(a1[1] >> 7);
    ((unsigned int*)a0)[0x3d5] = 1;
    ((unsigned int*)a0)[0x3d6] = 1;
    ((uint32_t*)a0)[0x3e0] = (uint32_t)(a1[2] >> 7);
    ((uint32_t*)a0)[0x3e3] = (a1[3] & 0x7f) >> 6;
    return;
}
// 0x1dfaae CCanFordRp3Xp::DealCarInfo
extern "C" void packet_CCanFordRp3Xp_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] int32_t v1;

    if (*a1 != '\x01')
        return;
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((char**)a0)[0x246] = &a1[4];
    ((uint32_t*)a0)[0x1d] = (uint32_t)((uint8_t)a1[4] >> 7);
    ((uint32_t*)a0)[0x1c] = ((uint8_t)a1[4] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x43] = ((uint8_t)a1[4] & 0x3f) >> 5;
    ((char**)a0)[0x246] = &a1[5];
    ((uint32_t*)a0)[0x1a] = ((uint8_t)a1[5] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x19] = ((uint8_t)a1[5] & 0x1f) >> 4;
    v1 = -((int32_t)((uint32_t)(uint8_t)a1[5] << 0x1c) >> 0x1f);
    ((int32_t*)a0)[0x22] = v1;
    if (v1) {
        ((unsigned int*)a0)[0x1a] = 0;
        ((unsigned int*)a0)[0x19] = 0;
    }
    ((uint32_t*)a0)[0x24] = ((uint8_t)a1[5] & 7) >> 2;
    ((uint32_t*)a0)[0x23] = ((uint8_t)a1[5] & 3) >> 1;
    return;
}
// 0x1e01c4 CCanFordRp3Xp::DealEPS
extern "C" void packet_CCanFordRp3Xp_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x1194;
    if ((0x1194 < v2) || (v3 = 0xee6c, v2 <= -0x1195))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1194);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e087e CCanBaicYuanbaoFl::DealCarInfo
extern "C" void packet_CCanBaicYuanbaoFl_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;

    ((unsigned int*)a0)[0x3c6] = 1;
    ((unsigned int*)a0)[0x3c7] = 1;
    ((uint32_t*)a0)[0x3c8] = (*a1 & 7) >> 2;
    v1 = *a1;
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x3c9] = (v1 & 0x7f) >> 6;
    v2 = -((int32_t)((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((int32_t*)a0)[0x22] = v2;
    if (v2) {
        v3 = 0;
        ((unsigned int*)a0)[0x19] = 0;
    } else {
        ((uint32_t*)a0)[0x19] = (*a1 & 0x1f) >> 4;
        v3 = (*a1 & 0x3f) >> 5;
    }
    ((uint32_t*)a0)[0x1a] = v3;
    return;
}
// 0x1e08c4 CCanBaicYuanbaoFl::DealEPS
extern "C" void packet_CCanBaicYuanbaoFl_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x2e5 <= ((int16_t*)a0)[0x221])
        v2 = 0x2e4;
    else {
        if (-0x2e4 <= ((int16_t*)a0)[0x221])
            goto label_1e0904;
        v2 = 0xfd1c;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1e0904:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2e4);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e0e5a CCanHondaAccord9Dj::DealBaseInfo
extern "C" void packet_CCanHondaAccord9Dj_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint8_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf20];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v3 = *a1 & 0xfc;
    if (v1 != v3) {
        ((uint8_t*)a0)[0xf20] = v3;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v2 = -((int32_t)((uintptr_t)a1[2] << 0x19) >> 0x1f);
    ((int32_t*)a0)[0x19] = v2;
    v1 = a1[2];
    ((uint32_t*)a0)[0x1a] = (uint32_t)(v1 >> 7);
    if ((v2) && ((v1 >> 7))) {
        ((unsigned int*)a0)[0x22] = 1;
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x1a] = 0;
        return;
    }
    ((unsigned int*)a0)[0x22] = 0;
    return;
}
// 0x1e0f98 CCanHondaAccord9Dj::DealEPS
extern "C" void packet_CCanHondaAccord9Dj_DealEPS(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1e0fe2;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1e0fe2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e4f18 CCanHondaAccord7Wc::DealBaseInfo
extern "C" void packet_CCanHondaAccord7Wc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] != (*a1 & 0x3f)) {
        ((uint8_t*)a0)[0xf20] = *a1 & 0x3f;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e4f78 CCanHondaAccord7Wc::DealEPS
extern "C" void packet_CCanHondaAccord7Wc_DealEPS(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    v2 = a1[1];
    ((char*)a0)[0x442] = v1;
    ((uint8_t*)a0)[0x443] = v2 & 7;
    if ((int32_t)((uint32_t)(uint8_t)a1[1] << 0x1c) <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x17d <= ((int16_t*)a0)[0x221])
        v4 = 0x17c;
    else {
        if (-0x17c <= ((int16_t*)a0)[0x221])
            goto label_1e4fca;
        v4 = 0xfe84;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1e4fca:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x17c);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e54fc CCanBenzVitoMrw::DealDoorInfo
extern "C" void packet_CCanBenzVitoMrw_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf20] != v2) && (((uint8_t*)a0)[0xf20] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e5560 CCanBenzVitoMrw::DealBaseInfo
extern "C" void packet_CCanBenzVitoMrw_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1f] = (*a1 & 0x3f) >> 5;
    ((uint32_t*)a0)[0x1b] = (*a1 & 0x1f) >> 4;
    ((uint32_t*)a0)[0x2c] = (*a1 & 0xf) >> 3;
    v5 = -((int32_t)((uintptr_t)a1[1] << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x19] = v5;
    v4 = -((int32_t)((uintptr_t)a1[1] << 0x1e) >> 0x1f);
    ((int32_t*)a0)[0x1a] = v4;
    if ((v5) && (v4)) {
        ((int32_t*)a0)[0x22] = v4;
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x1a] = 0;
    } else {
        ((unsigned int*)a0)[0x22] = 0;
    }
    ((uint32_t*)a0)[0x21] = a1[1] & 1;
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = a1[3];
    ((uint32_t*)a0)[0x117] = v1 & 1;
    v2 = a1[4];
    v3 = a1[5];
    ((uint32_t*)a0)[0x5a] = v1 & 1;
    v4 = (int16_t)((uint16_t)v3 + (uint16_t)v2 * 0x100);
    ((int32_t*)a0)[0x116] = v4;
    if (0x8f3 <= v4 + 0x244U)
        ((unsigned int*)a0)[0x116] = 0xfffffc18;
    ((unsigned int*)a0)[0x4b] = ((unsigned int*)a0)[0x116];
    ((int32_t*)a0)[0x15] = (uintptr_t)a1[7] + (uintptr_t)a1[6] * 0x100;
    ((int32_t*)a0)[0x16] =
        (uintptr_t)a1[10] + ((uintptr_t)a1[9] + (uintptr_t)a1[8] * 0x100) * 0x100;
    return;
}
// 0x1e5610 CCanBenzVitoMrw::DealEPS
extern "C" void packet_CCanBenzVitoMrw_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    v2 = *a1;
    if ((int32_t)((uint32_t)v2 << 0x1f) <= -1)
        ((int16_t*)a0)[0x221] = -(uint16_t)v1;
    if (0x100 <= ((int16_t*)a0)[0x221])
        v4 = 0xff;
    else {
        if (-0xff <= ((int16_t*)a0)[0x221])
            goto label_1e564e;
        v4 = 0xff01;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1e564e:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0xff);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e5bac CCanToyotaMrw::DealDoorInfo
extern "C" void packet_CCanToyotaMrw_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf20] != v2) && (((uint8_t*)a0)[0xf20] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e5c10 CCanToyotaMrw::DealBaseInfo
extern "C" void packet_CCanToyotaMrw_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1f] = (*a1 & 0x3f) >> 5;
    ((uint32_t*)a0)[0x1b] = (*a1 & 0x1f) >> 4;
    ((uint32_t*)a0)[0x2c] = (*a1 & 0xf) >> 3;
    v2 = -((int32_t)((uintptr_t)a1[1] << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x19] = v2;
    v1 = -((int32_t)((uintptr_t)a1[1] << 0x1e) >> 0x1f);
    ((int32_t*)a0)[0x1a] = v1;
    if ((v2) && (v1)) {
        ((int32_t*)a0)[0x22] = v1;
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x1a] = 0;
    } else {
        ((unsigned int*)a0)[0x22] = 0;
    }
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    ((uint32_t*)a0)[0x117] = a1[3] & 1;
    v1 = (int16_t)((uint16_t)a1[5] + (uint16_t)a1[4] * 0x100);
    ((int32_t*)a0)[0x116] = v1;
    if (0x8f3 <= v1 + 0x244U)
        ((unsigned int*)a0)[0x116] = 0xfffffc18;
    ((int32_t*)a0)[0x15] = (uintptr_t)a1[7] + (uintptr_t)a1[6] * 0x100;
    ((int32_t*)a0)[0x16] =
        (uintptr_t)a1[10] + ((uintptr_t)a1[9] + (uintptr_t)a1[8] * 0x100) * 0x100;
    return;
}
// 0x1e5cac CCanToyotaMrw::DealEPS
extern "C" void packet_CCanToyotaMrw_DealEPS(uintptr_t self, uint8_t* payload,
                                             [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    v2 = *a1;
    if ((int32_t)((uint32_t)v2 << 0x1f) <= -1)
        ((int16_t*)a0)[0x221] = -(uint16_t)v1;
    if (0x100 <= ((int16_t*)a0)[0x221])
        v4 = 0xff;
    else {
        if (-0xff <= ((int16_t*)a0)[0x221])
            goto label_1e5cea;
        v4 = 0xff01;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1e5cea:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0xff);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e62dc CCanBenzSpinterMrw::DealDoorInfo
extern "C" void packet_CCanBenzSpinterMrw_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf20] != v2) && (((uint8_t*)a0)[0xf20] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e6388 CCanBenzSpinterMrw::DealBaseInfo
extern "C" void packet_CCanBenzSpinterMrw_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((int32_t*)a0)[0x1b] = ((int32_t)((uint32_t)*a1 << 0x1b) >> 0x1f) + 1;
    ((uint32_t*)a0)[0x1f] = (*a1 & 0xf) >> 3;
    v2 = -((int32_t)((uintptr_t)a1[2] << 0x1c) >> 0x1f);
    ((int32_t*)a0)[0x19] = v2;
    v1 = -((int32_t)((uintptr_t)a1[2] << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x1a] = v1;
    if ((v2) && (v1)) {
        ((int32_t*)a0)[0x22] = v1;
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x1a] = 0;
    } else {
        ((unsigned int*)a0)[0x22] = 0;
    }
    ((uint32_t*)a0)[0x21] = (a1[3] & 0x3f) >> 5;
    return;
}
// 0x1e3228 CCanMaserati13_19Lz::DealDoorInfo
extern "C" void packet_CCanMaserati13_19Lz_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xf5b];
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xfc;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf5b] = v3, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e32a2 CCanMaserati13_19Lz::DealEPS
extern "C" void packet_CCanMaserati13_19Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1e1 <= ((int16_t*)a0)[0x221])
        v2 = 0x1e0;
    else {
        if (-0x1e0 <= ((int16_t*)a0)[0x221])
            goto label_1e32f2;
        v2 = 0xfe20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1e32f2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e3d70 CCanMaserati04_12Lz::DealDoorInfo
extern "C" void packet_CCanMaserati04_12Lz_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xf58];
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xfc;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf58] = v3, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1e3dea CCanMaserati04_12Lz::DealEPS
extern "C" void packet_CCanMaserati04_12Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), &a1[1], 2);
    if (0 <= (int32_t)((uint32_t)*a1 << 0x1f))
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1e1 <= ((int16_t*)a0)[0x221])
        v2 = 0x1e0;
    else {
        if (-0x1e0 <= ((int16_t*)a0)[0x221])
            goto label_1e3e3a;
        v2 = 0xfe20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1e3e3a:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1e4692 CCanBenzVitoLz::DealBaseInfo
extern "C" void packet_CCanBenzVitoLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v2 = ((uint8_t*)a0)[0xf34];
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x1e) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x1f) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0x3f;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf34] = v3, v1 & 0x3f))
        dependency_CCan_GotoWin(self, 0x80);
    ((char*)a0)[0xf24] = 1;
    ((char*)a0)[0xf25] = 1;
    ((uint8_t*)a0)[0xf26] = a1[1] >> 7;
    return;
}
// 0x1e470e CCanBenzVitoLz::DealEPS
extern "C" void packet_CCanBenzVitoLz_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] unsigned int v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    if (0x80 <= v1)
        ((int16_t*)a0)[0x221] = 0x80 - (uint16_t)v1;
    if (0x33 <= ((int16_t*)a0)[0x221])
        v4 = 0x32;
    else {
        if (-0x32 <= ((int16_t*)a0)[0x221])
            goto label_1e474c;
        v4 = 0xffce;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1e474c:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x32);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1eb942 CCanNissanPatrolMrw::DealDoorInfo
extern "C" void packet_CCanNissanPatrolMrw_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf20] != v2) && (((uint8_t*)a0)[0xf20] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1eb9a4 CCanNissanPatrolMrw::DealBaseInfo
extern "C" void packet_CCanNissanPatrolMrw_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((int32_t*)a0)[0x2c] = ((int32_t)((uint32_t)*a1 << 0x1c) >> 0x1f) + 1;
    ((int32_t*)a0)[0x1b] = ((int32_t)((uint32_t)*a1 << 0x1b) >> 0x1f) + 1;
    ((uint32_t*)a0)[0x1f] = (*a1 & 0x3f) >> 5;
    v4 = -((int32_t)((uintptr_t)a1[1] << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x19] = v4;
    v3 = -((int32_t)((uintptr_t)a1[1] << 0x1e) >> 0x1f);
    ((int32_t*)a0)[0x1a] = v3;
    if ((v4) && (v3)) {
        ((int32_t*)a0)[0x22] = v3;
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x1a] = 0;
    } else {
        ((unsigned int*)a0)[0x22] = 0;
    }
    ((uint32_t*)a0)[0x21] = a1[1] & 1;
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    ((uint32_t*)a0)[0x117] = a1[3] & 1;
    v1 = a1[4];
    v2 = a1[5];
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v3 = (int16_t)((uint16_t)v2 + (uint16_t)v1 * 0x100);
    ((int32_t*)a0)[0x116] = v3;
    if (0x8f3 <= v3 + 0x244U)
        ((unsigned int*)a0)[0x116] = 0xfffffc18;
    ((int32_t*)a0)[0x15] = (uintptr_t)a1[7] + (uintptr_t)a1[6] * 0x100;
    ((int32_t*)a0)[0x16] =
        (uintptr_t)a1[10] + ((uintptr_t)a1[9] + (uintptr_t)a1[8] * 0x100) * 0x100;
    return;
}
// 0x1eba54 CCanNissanPatrolMrw::DealEPS
extern "C" void packet_CCanNissanPatrolMrw_DealEPS(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    v2 = *a1;
    if ((int32_t)((uint32_t)v2 << 0x1f) <= -1)
        ((int16_t*)a0)[0x221] = -(uint16_t)v1;
    if (0x100 <= ((int16_t*)a0)[0x221])
        v4 = 0xff;
    else {
        if (-0xff <= ((int16_t*)a0)[0x221])
            goto label_1eba92;
        v4 = 0xff01;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1eba92:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0xff);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1ebef4 CCanFordMustangLz::DealBaseInfo
extern "C" void packet_CCanFordMustangLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0x1a18] != v2) && (((uint8_t*)a0)[0x1a18] = v2, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    ((unsigned int*)a0)[0x5a8] = 1;
    ((unsigned int*)a0)[0x5a9] = 1;
    ((uint32_t*)a0)[0x5b3] = (uint32_t)(a1[2] >> 7);
    ((uint32_t*)a0)[0x5ab] = (a1[2] & 0xf) >> 3;
    ((uint32_t*)a0)[0x5aa] = a1[2] & 1;
    ((uint32_t*)a0)[0x5b7] = (uint32_t)(a1[3] >> 7);
    ((uint32_t*)a0)[0x5d1] = (uint32_t)(a1[5] >> 7);
    ((uint32_t*)a0)[0x5b6] = (a1[5] & 0x7f) >> 6;
    ((uint32_t*)a0)[0x5bf] = (a1[5] & 0x3f) >> 5;
    ((uint32_t*)a0)[0x5d2] = (a1[5] & 0x1f) >> 4;
    return;
}
// 0x1ec012 CCanFordMustangLz::DealCarInfo
extern "C" void packet_CCanFordMustangLz_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    if (*a1 == '\x01') {
        ((char**)a0)[0x246] = &a1[1];
        v1 = a1[1];
        ((uint32_t*)a0)[0x1a] = v1 & 1;
        v2 = -((int32_t)((uint32_t)(uint8_t)a1[1] << 0x1e) >> 0x1f);
        ((int32_t*)a0)[0x19] = v2;
        if ((v1 & 1) && (v2)) {
            ((unsigned int*)a0)[0x22] = 1;
            ((unsigned int*)a0)[0x19] = 0;
            ((unsigned int*)a0)[0x1a] = 0;
        }
    }
    return;
}
// 0x1ec928 CCanFordMustangLz::DealEPS
extern "C" void packet_CCanFordMustangLz_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1ec972;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1ec972:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1edad2 CCan_BaicQd_Fl::DealEPS
extern "C" void packet_CCan_BaicQd_Fl_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = 0x2e4 - ((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x2e5 <= v1)
        v2 = 0x2e4;
    else {
        if (-0x2e4 <= v1)
            goto label_1edb1e;
        v2 = 0xfd1c;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1edb1e:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2e4);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 != ((int16_t*)a0)[0x222]) {
        ((int16_t*)a0)[0x222] = v1;
        ((char*)a0)[0x440] = 1;
    }
    ((int32_t*)a0)[10] = (uint32_t)((uint8_t*)a1)[2] + (uint32_t)((uint8_t*)a1)[3] * 0x100;
    return;
}
// 0x1ee25e CCanAlfaRomeoLz::DealDoorInfo
extern "C" void packet_CCanAlfaRomeoLz_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint8_t v4;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xfca];
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v4 = v1 & 0xfc;
    if ((v2 != v4) && (((uint8_t*)a0)[0xfca] = v4, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v3 = (a1[1] & 0x3f) >> 4;
    if (v3 != 1) {
        if (v3 != 2) {
            ((unsigned int*)a0)[0x1a] = 0;
            if (v3 != 3)
                ((unsigned int*)a0)[0x22] = 0;
            else {
                ((unsigned int*)a0)[0x22] = 1;
            }
            ((unsigned int*)a0)[0x19] = 0;
            return;
        }
        ((unsigned int*)a0)[0x1a] = 1;
        ((unsigned int*)a0)[0x19] = 0;
    } else {
        ((unsigned int*)a0)[0x1a] = 0;
        ((unsigned int*)a0)[0x19] = 1;
    }
    ((unsigned int*)a0)[0x22] = 0;
    return;
}
// 0x1ee30c CCanAlfaRomeoLz::DealEPS
extern "C" void packet_CCanAlfaRomeoLz_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint32_t v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x401 <= v1)
        v2 = 0x400;
    else {
        if (-0x400 <= v1)
            goto label_1ee356;
        v2 = 0xfc00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1ee356:
    v3 = ((int16_t*)a0)[0x221] * 0x438;
    v4 = v3 & ~(v3 >> 31);
    if (v3 <= -1)
        v4 = v3 + 0x3ff;
    v2 = (unsigned short)((v4 << 6) >> 0x10);
    ((unsigned short*)a0)[0x221] = v2;
    if ((v4 & 0x3ffffff) >> 10 == (uint32_t)((uint16_t*)a0)[0x222])
        return;
    ((unsigned short*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1ee9c4 CCanBaicYxX5Ts::DealBaseInfo
extern "C" void packet_CCanBaicYxX5Ts_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int32_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf18];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v2 = *a1 & 0xfc;
    if (v1 != v2) {
        ((uint8_t*)a0)[0xf18] = v2;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x1a] = a1[1] & 1;
    ((uint32_t*)a0)[0x19] = (a1[1] & 3) >> 1;
    v3 = -((int32_t)((uintptr_t)a1[1] << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x22] = v3;
    if (!v3)
        return;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x19] = 0;
    return;
}
// 0x1eea52 CCanBaicYxX5Ts::DealEPS
extern "C" void packet_CCanBaicYxX5Ts_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((int16_t*)a0)[0x221] + -0x1e00;
    ((int16_t*)a0)[0x221] = v1;
    if (0x1501 <= v1)
        v2 = 0x1500;
    else {
        if (-0x1500 <= v1)
            goto label_1eea9e;
        v2 = 0xeb00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1eea9e:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1500);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1eee88 CCan_WanXiang_Fl::DealBaseInfo
extern "C" void packet_CCan_WanXiang_Fl_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v1 = *a1 & 0xf8;
    if ((((uint8_t*)a0)[0x1004] != v1) && ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)) {
        ((char*)a0)[0x1004] = (char)v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1eeee8 CCan_WanXiang_Fl::DealCarInfo
extern "C" void packet_CCan_WanXiang_Fl_DealCarInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1)
        dependency_Can_TurnToMode(0x44);
    ((unsigned int*)a0)[0x3c6] = 1;
    ((unsigned int*)a0)[0x3c7] = 1;
    v1 = *a1;
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x3c8] = (v1 & 3) >> 1;
    ((uint32_t*)a0)[0x20] = a1[1] & 0xf;
    return;
}
// 0x1ef1d8 CCan_WanXiang_Fl::DealEPS
extern "C" void packet_CCan_WanXiang_Fl_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint32_t v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((int16_t*)a0)[0x221] + -0x800;
    ((int16_t*)a0)[0x221] = v1;
    if (0x801 <= v1)
        v2 = 0x800;
    else {
        if (-0x800 <= v1)
            goto label_1ef224;
        v2 = 0xf800;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1ef224:
    v3 = ((int16_t*)a0)[0x221] * 0x438;
    v4 = v3 & ~(v3 >> 31);
    if (v3 <= -1)
        v4 = v3 + 0x7ff;
    v2 = (unsigned short)((v4 << 5) >> 0x10);
    ((unsigned short*)a0)[0x221] = v2;
    if ((v4 & 0x7ffffff) >> 0xb == (uint32_t)((uint16_t*)a0)[0x222])
        return;
    ((unsigned short*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1efd42 CCanNissanInfiniti2Lz::DealBaseInfo
extern "C" void packet_CCanNissanInfiniti2Lz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf90];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v3 = *a1 & 0xfc;
    if (v1 != v3) {
        ((uint8_t*)a0)[0xf90] = v3;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v1 = a1[1];
    ((unsigned int*)a0)[0x19] = 0;
    v2 = (v1 & 0x3f) >> 4;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x22] = 0;
    if (v2 == 1) {
        ((unsigned int*)a0)[0x19] = 1;
        return;
    }
    if (v2 == 2) {
        ((unsigned int*)a0)[0x1a] = 1;
        return;
    }
    if (v2 != 3)
        return;
    ((unsigned int*)a0)[0x22] = 1;
    return;
}
// 0x1efe0e CCanNissanInfiniti2Lz::DealEPS
extern "C" void packet_CCanNissanInfiniti2Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1efe58;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1efe58:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f0260 CCanSLOutLanderYs::DealEPS
extern "C" void packet_CCanSLOutLanderYs_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((int16_t*)a0)[0x221];
    v3 = 0x546;
    ((int16_t*)a0)[0x221] = -v1;
    v2 = (int16_t)-v1;
    if ((0x546 < v2) || (v3 = 0xfaba, v2 <= -0x547))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x546);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f04cc CCanSLOutLanderYs::DealBaseInfo
extern "C" void packet_CCanSLOutLanderYs_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if ((int32_t)((uint32_t)*a1 << 0x1f) <= -1) {
        v1 = ((uint8_t*)a0)[0xf44];
        v2 = *a1 & 0xf8;
        if (v1 != v2) {
            ((char*)a0)[0xf44] = (char)v2;
            dependency_CCan_GotoWin(self, 0x80);
        }
    }
    ((uint32_t*)a0)[0x19] = a1[2] & 1;
    ((uint32_t*)a0)[0x1a] = (a1[2] & 3) >> 1;
    v3 = -((int32_t)((uintptr_t)a1[2] << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x22] = v3;
    if (!v3)
        return;
    ((unsigned int*)a0)[0x19] = 0;
    ((unsigned int*)a0)[0x1a] = 0;
    return;
}
// 0x1f8af0 CCanShacManRzc::DealBaseInfo
extern "C" void packet_CCanShacManRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    if (((uint32_t*)a0)[0x3c8] != (*a1 & 0xc0)) {
        ((uint32_t*)a0)[0x3c8] = *a1 & 0xc0;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1f9310 CCanInfinitiRzc::DealBaseInfo
extern "C" void packet_CCanInfinitiRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf80] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf80] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1f97cc CCanInfinitiRzc::DealEPS
extern "C" void packet_CCanInfinitiRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((uint8_t*)a0)[0x442] = a1[1];
    ((uint8_t*)a0)[0x443] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x21d <= ((int16_t*)a0)[0x221])
        v2 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_1f9820;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1f9820:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f9be8 CCan_Zlzk_Yjy01_Ts::DealBaseInfo
extern "C" void packet_CCan_Zlzk_Yjy01_Ts_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                       [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x19] = (uint32_t)(*a1 >> 7);
    ((uint32_t*)a0)[0x1a] = (*a1 & 0x7f) >> 6;
    v1 = -((int32_t)((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((int32_t*)a0)[0x22] = v1;
    if (v1) {
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x1a] = 0;
    }
    ((uint32_t*)a0)[0x4f] = a1[1] & 1;
    return;
}
// 0x1f32d0 CCanDfXnyOd::DealBaseInfo
extern "C" void packet_CCanDfXnyOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf28] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf28] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1f3328 CCanDfXnyOd::DealEPS
extern "C" void packet_CCanDfXnyOd_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    [[maybe_unused]] int32_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v2 = ((int16_t*)a0)[0x221];
    v3 = 0x1e77;
    if ((0x1e77 < v2) || (v3 = 0xe189, v2 <= -0x1e78))
        ((unsigned short*)a0)[0x221] = v3;
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1e77);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f3668 CCanPeroduaRzc::DealBaseInfo
extern "C" void packet_CCanPeroduaRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    v1 = *a1 & 0xf0;
    if (*a1 & 0xc)
        v1 |= 8;
    if ((int8_t)a1[1] <= -1)
        v1 |= 4;
    if (((uint8_t*)a0)[0xf18] == v1)
        return;
    ((uint8_t*)a0)[0xf18] = (uint8_t)v1;
    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)v1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)((v1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)((v1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)((v1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)((v1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)((v1 << 0x1d) >> 0x1f);
    if (!((char*)a0)[0xf18])
        return;
    dependency_CCan_HandleDoor(self);
    return;
}
// 0x1f36ec CCanPeroduaRzc::DealEPS
extern "C" void packet_CCanPeroduaRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221] & 0xfff;
    ((uint16_t*)a0)[0x221] = v1;
    if ((int32_t)((uint32_t)v1 << 0x14) <= -1)
        ((uint16_t*)a0)[0x221] = ~(0xfff - v1);
    if (0x171 <= ((int16_t*)a0)[0x221])
        v3 = 0x170;
    else {
        if (-0x170 <= ((int16_t*)a0)[0x221])
            goto label_1f374a;
        v3 = 0xfe90;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1f374a:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x170);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f3c3a CCanMahinddaRzc::DealOutTemp
extern "C" void packet_CCanMahinddaRzc_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1 & 0x7f;
    if ((int32_t)((uint32_t)*a1 << 0x18) <= -1)
        v1 = -v1;
    ((int32_t*)a0)[0x116] = v1 * 10;
    return;
}
// 0x1f3c90 CCanMahinddaRzc::DealBaseInfo
extern "C" void packet_CCanMahinddaRzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf48] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf48] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1f3ce6 CCanMahinddaRzc::DealEPS
extern "C" void packet_CCanMahinddaRzc_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v3 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_1f3d2e;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1f3d2e:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1fa764 CCanZxAutoOD::DealBaseInfo
extern "C" void packet_CCanZxAutoOD_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    if (((uint8_t*)a0)[0xf7c] != (*a1 & 0xfc)) {
        ((uint8_t*)a0)[0xf7c] = *a1 & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1fa7c4 CCanZxAutoOD::DealEPS
extern "C" void packet_CCanZxAutoOD_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x15c2;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x15c2 < v3) || (v4 = 0xea3e, v3 <= -0x15c3))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x15c2);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1facfe CCanDffgSx5Xzc::DealBaseInfo
extern "C" void packet_CCanDffgSx5Xzc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf3c] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf3c] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1faed2 CCanDffgSx5Xzc::DealEPS
extern "C" void packet_CCanDffgSx5Xzc_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((uint16_t*)a0)[0x221] = (uint16_t)v1;
    v2 = *a1;
    if (0 <= (int32_t)((uint32_t)v2 << 0x1f))
        ((int16_t*)a0)[0x221] = -(uint16_t)v1;
    if (0x17 <= ((int16_t*)a0)[0x221])
        v4 = 0x16;
    else {
        if (-0x16 <= ((int16_t*)a0)[0x221])
            goto label_1faf10;
        v4 = 0xffea;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_1faf10:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x16);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f493c CCan_NewGoNow_Fl::DealEPS
extern "C" void packet_CCan_NewGoNow_Fl_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = 0x2d0 - ((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x2d1 <= v1)
        v2 = 0x2d0;
    else {
        if (-0x2d0 <= v1)
            goto label_1f4988;
        v2 = 0xfd30;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1f4988:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2d0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f54f0 CCanNissanTeanaLz::DealBaseInfo
extern "C" void packet_CCanNissanTeanaLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                      [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1 & 0xfc;
    if (((uint8_t*)a0)[0x1028] != v1) {
        ((uint8_t*)a0)[0x1028] = v1;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v1 = a1[1];
    ((unsigned int*)a0)[0x19] = 0;
    v2 = (v1 & 0x3f) >> 4;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x22] = 0;
    if (v2 == 1) {
        ((unsigned int*)a0)[0x19] = 1;
        return;
    }
    if (v2 == 2) {
        ((unsigned int*)a0)[0x1a] = 1;
        return;
    }
    if (v2 != 3)
        return;
    ((unsigned int*)a0)[0x22] = 1;
    return;
}
// 0x1f57a8 CCanNissanTeanaLz::DealEPS
extern "C" void packet_CCanNissanTeanaLz_DealEPS(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1f57f2;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1f57f2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f5b40 CCanCayenneTd::DealBaseInfo
extern "C" void packet_CCanCayenneTd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = *a1 >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf18] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf18] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1f0d46 CCanLandRover2Lz::DealDoorInfo
extern "C" void packet_CCanLandRover2Lz_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
    ((char*)a0)[0x439] = 1;
    ((char*)a0)[0x438] = 1;
    v2 = ((uint8_t*)a0)[0xf52];
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v3 = v1 & 0xfc;
    if ((v2 != v3) && (((uint8_t*)a0)[0xf52] = v3, v1 & 0xfc))
        dependency_CCan_GotoWin(self, 0x80);
    ((unsigned int*)a0)[0x3c6] = 1;
    ((unsigned int*)a0)[0x3c7] = 1;
    ((uint32_t*)a0)[0x3c9] = (a1[1] & 0x1f) >> 4;
    ((uint32_t*)a0)[0x3c8] = (a1[1] & 0x3f) >> 5;
    v1 = a1[1];
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x3ca] = (v1 & 0x7f) >> 6;
    ((uint32_t*)a0)[0x1f] = (a1[1] & 3) >> 1;
    ((int32_t*)a0)[0x1b] = ((int32_t)((uintptr_t)a1[1] << 0x1c) >> 0x1f) + 1;
    return;
}
// 0x1f0dfc CCanLandRover2Lz::DealEPS
extern "C" void packet_CCanLandRover2Lz_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x2a01 <= ((int16_t*)a0)[0x221])
        v2 = 0x2a00;
    else {
        if (-0x2a00 <= ((int16_t*)a0)[0x221])
            goto label_1f0e3c;
        v2 = 0xd600;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1f0e3c:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x2a00);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f1818 CCanToyotaTs::DealBaseInfo
extern "C" void packet_CCanToyotaTs_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int32_t v3;
    [[maybe_unused]] uint32_t v4;

    v4 = *a1 & 0xf0;
    if (*a1 & 0xc)
        v4 |= 8;
    if ((int8_t)a1[1] <= -1)
        v4 |= 4;
    if (((uint8_t*)a0)[0x1178] != v4) {
        ((uint8_t*)a0)[0x1178] = (uint8_t)v4;
        std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        ((uint8_t*)a0)[0x43b] = (uint8_t)v4 >> 7;
        ((uint8_t*)a0)[0x43a] = (uint8_t)((v4 << 0x19) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)((v4 << 0x1a) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)((v4 << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43e] = (uint8_t)((v4 << 0x1c) >> 0x1f);
        ((uint8_t*)a0)[0x43f] = (uint8_t)((v4 << 0x1d) >> 0x1f);
        if (((char*)a0)[0x1178])
            dependency_CCan_HandleDoor(self);
    }
    ((char*)a0)[0x100b] = 1;
    ((char*)a0)[0x100c] = 1;
    ((uint8_t*)a0)[0x100f] = (uint8_t)(((uintptr_t)a1[1] << 0x1e) >> 0x1f);
    ((char*)a0)[0x1184] = 1;
    ((uint32_t*)a0)[0x19] = (a1[1] & 0xf) >> 3;
    ((uint32_t*)a0)[0x1a] = (a1[1] & 0x1f) >> 4;
    v3 = -((int32_t)((uintptr_t)a1[1] << 0x1a) >> 0x1f);
    ((int32_t*)a0)[0x22] = v3;
    if (v3) {
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x1a] = 0;
    }
    v1 = a1[3];
    v2 = a1[4];
    ((unsigned int*)a0)[10] = signed_divide((uint32_t)v2 + (uint32_t)v1 * 0x100, 100);
    return;
}
// 0x1f2286 CCanToyotaTs::DealEPS
extern "C" void packet_CCanToyotaTs_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221] & 0xfff;
    ((uint16_t*)a0)[0x221] = v1;
    if ((int32_t)((uint32_t)v1 << 0x14) <= -1)
        ((uint16_t*)a0)[0x221] = ~(0xfff - v1);
    if (0x171 <= ((int16_t*)a0)[0x221])
        v3 = 0x170;
    else {
        if (-0x170 <= ((int16_t*)a0)[0x221])
            goto label_1f22e4;
        v3 = 0xfe90;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1f22e4:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x170);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f6340 CCanHondaCivicLz::DealBaseInfo
extern "C" void packet_CCanHondaCivicLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    if (((uint8_t*)a0)[0xf20] != (*a1 & 0xf8)) {
        ((uint8_t*)a0)[0xf20] = *a1 & 0xf8;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1f65a4 CCanHondaCivicLz::DealEPS
extern "C" void packet_CCanHondaCivicLz_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    ((char*)a0)[0x443] = *a1;
    ((char*)a0)[0x442] = v1;
    v2 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v2;
    if (0x1201 <= v2)
        v3 = 0x1200;
    else {
        if (-0x1200 <= v2)
            goto label_1f65ec;
        v3 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1f65ec:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f6d06 CCan_Naveco_Ts::DealBaseInfo
extern "C" void packet_CCan_Naveco_Ts_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int32_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xfdc];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v2 = *a1 & 0xf8;
    if (v1 != v2) {
        ((uint8_t*)a0)[0xfdc] = v2;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x19] = a1[1] & 1;
    ((uint32_t*)a0)[0x1a] = (a1[1] & 3) >> 1;
    v3 = -((int32_t)((uintptr_t)a1[1] << 0x1d) >> 0x1f);
    ((int32_t*)a0)[0x22] = v3;
    if (v3) {
        ((unsigned int*)a0)[0x19] = 0;
        ((unsigned int*)a0)[0x1a] = 0;
    }
    ((int32_t*)a0)[10] = (uintptr_t)a1[3] + (uintptr_t)a1[2] * 0x100;
    return;
}
// 0x1f6fa4 CCan_Naveco_Ts::DealEPS
extern "C" void packet_CCan_Naveco_Ts_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x269;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x269 < v3) || (v4 = 0xfd97, v3 <= -0x26a))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x269);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1f7730 CCanToyotaTd::DealBaseInfo
extern "C" void packet_CCanToyotaTd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                 [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    v1 = *a1 & 0xf0;
    if (*a1 & 0xc)
        v1 |= 8;
    if (((uint8_t*)a0)[0x13ac] != v1) {
        ((uint8_t*)a0)[0x13ac] = (uint8_t)v1;
        std::memset((void*)((uintptr_t)a0 + 0x438), 0, 8);
        ((char*)a0)[0x438] = 1;
        ((char*)a0)[0x439] = 1;
        ((uint8_t*)a0)[0x43b] = (uint8_t)v1 >> 7;
        ((uint8_t*)a0)[0x43a] = (uint8_t)((v1 << 0x19) >> 0x1f);
        ((uint8_t*)a0)[0x43d] = (uint8_t)((v1 << 0x1a) >> 0x1f);
        ((uint8_t*)a0)[0x43c] = (uint8_t)((v1 << 0x1b) >> 0x1f);
        ((uint8_t*)a0)[0x43e] = (uint8_t)((v1 << 0x1c) >> 0x1f);
        if (((char*)a0)[0x13ac])
            dependency_CCan_HandleDoor(self);
    }
    ((uint32_t*)a0)[0x441] = (a1[1] & 3) >> 1;
    return;
}
// 0x1f7958 CCanToyotaTd::DealEPS
extern "C" void packet_CCanToyotaTd_DealEPS(uintptr_t self, uint8_t* payload,
                                            [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint16_t v1;
    [[maybe_unused]] int16_t v2;
    unsigned short v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = ((uint16_t*)a0)[0x221] & 0xfff;
    ((uint16_t*)a0)[0x221] = v1;
    if ((int32_t)((uint32_t)v1 << 0x14) <= -1)
        ((uint16_t*)a0)[0x221] = ~(0xfff - v1);
    if (0x171 <= ((int16_t*)a0)[0x221])
        v3 = 0x170;
    else {
        if (-0x170 <= ((int16_t*)a0)[0x221])
            goto label_1f79b6;
        v3 = 0xfe90;
    }
    ((unsigned short*)a0)[0x221] = v3;
label_1f79b6:
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x170);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1fbe98 CCanNissanCimaLz::DealBaseInfo
extern "C" void packet_CCanNissanCimaLz_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                     [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t v3;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf38];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v3 = *a1 & 0xfc;
    if (v1 != v3) {
        ((uint8_t*)a0)[0xf38] = v3;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v1 = a1[1];
    ((unsigned int*)a0)[0x19] = 0;
    v2 = (v1 & 0x3f) >> 4;
    ((unsigned int*)a0)[0x1a] = 0;
    ((unsigned int*)a0)[0x22] = 0;
    if (v2 == 1) {
        ((unsigned int*)a0)[0x19] = 1;
        return;
    }
    if (v2 == 2) {
        ((unsigned int*)a0)[0x1a] = 1;
        return;
    }
    if (v2 != 3)
        return;
    ((unsigned int*)a0)[0x22] = 1;
    return;
}
// 0x1fbfa8 CCanNissanCimaLz::DealEPS
extern "C" void packet_CCanNissanCimaLz_DealEPS(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    v1 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v1;
    if (0x1201 <= v1)
        v2 = 0x1200;
    else {
        if (-0x1200 <= v1)
            goto label_1fbff2;
        v2 = 0xee00;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1fbff2:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1200);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1fc1e4 CCanDaFaWc::DealBaseInfo
extern "C" void packet_CCanDaFaWc_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = ((char*)a1)[7];
    ((char*)a0)[0x443] = ((char*)a1)[6];
    ((char*)a0)[0x442] = v1;
    v3 = -((int16_t*)a0)[0x221];
    ((int16_t*)a0)[0x221] = v3;
    if (0x21d <= v3)
        v2 = 0x21c;
    else {
        if (-0x21c <= v3)
            goto label_1fc22c;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_1fc22c:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x1fc7f2 CCanBaoTengWc::DealDoorInfo
extern "C" void packet_CCanBaoTengWc_DealDoorInfo(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[2] >> 7;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[2] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[2] & 0xfc;
    if (((uint8_t*)a0)[0xf58] != v1) {
        ((uint8_t*)a0)[0xf58] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1fd178 CCan_Beiben_BB94_Ts::DealBaseInfo
extern "C" void packet_CCan_Beiben_BB94_Ts_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                        [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint32_t v1;

    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    v1 = 1;
    if ((*a1 >> 6 != 1) && (v1 = 1, (*a1 & 0xf) >> 2 != 1)) {
        v1 = 1;
        if (a1[1] >> 6 != 1)
            v1 = (a1[1] & 0xf) >> 2 == 1;
    }
    ((uint32_t*)a0)[0x19] = v1;
    v1 = 1;
    if (((*a1 & 0x3f) >> 4 != 1) && (v1 = 1, (*a1 & 3) != 1)) {
        v1 = 1;
        if ((a1[1] & 0x3f) >> 4 != 1)
            v1 = (a1[1] & 3) == 1;
    }
    ((uint32_t*)a0)[0x1a] = v1;
    ((uint32_t*)a0)[10] = (uintptr_t)a1[2];
    return;
}
// 0x1fd560 CCanFotonOd::DealBaseInfo
extern "C" void packet_CCanFotonOd_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)*a1 << 0x1d) >> 0x1f);
    v1 = *a1;
    v2 = v1 & 0xfc;
    if ((((uint8_t*)a0)[0xf40] != v2) && (((uint8_t*)a0)[0xf40] = v2, v1 & 0xfc)) {
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x1fd66c CCanFotonOd::DealEPS
extern "C" void packet_CCanFotonOd_DealEPS(uintptr_t self, uint8_t* payload,
                                           [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    [[maybe_unused]] int16_t v2;
    [[maybe_unused]] int32_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = *a1;
    ((char*)a0)[0x442] = a1[1];
    ((char*)a0)[0x443] = v1;
    v4 = 0x15c2;
    v3 = ((int16_t*)a0)[0x221];
    if ((0x15c2 < v3) || (v4 = 0xea3e, v3 <= -0x15c3))
        ((unsigned short*)a0)[0x221] = v4;
    v2 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x15c2);
    ((int16_t*)a0)[0x221] = v2;
    if (v2 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v2;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13d616 CCanFengshenAX7::DealOutTemp
extern "C" void packet_CCanFengshenAX7_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    v1 = *a1;
    ((uint32_t*)a0)[0x116] = v1 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int32_t*)a0)[0x116] = -(v1 & 0x7f);
    ((int32_t*)a0)[0x116] = ((int32_t*)a0)[0x116] * 10;
    return;
}
// 0x13d658 CCanFengshenAX7::DealEPS
extern "C" void packet_CCanFengshenAX7_DealEPS(uintptr_t self, uint8_t* payload,
                                               [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] int16_t v1;
    unsigned short v2;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    std::memcpy((void*)((uintptr_t)a0 + 0x442), a1, 2);
    if (0x15e1 <= ((int16_t*)a0)[0x221])
        v2 = 0x15e0;
    else {
        if (-0x15e0 <= ((int16_t*)a0)[0x221])
            goto label_13d698;
        v2 = 0xea20;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_13d698:
    v1 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x15e0);
    ((int16_t*)a0)[0x221] = v1;
    if (v1 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v1;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13d6c6 CCanFengshenAX7::DealBaseInfo
extern "C" void packet_CCanFengshenAX7_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                    [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    v1 = ((uint8_t*)a0)[0xf4a];
    ((uint8_t*)a0)[0x43b] = *a1 >> 7;
    ((uint8_t*)a0)[0x43a] = (uint8_t)(((uint32_t)*a1 << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)*a1 << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)*a1 << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)*a1 << 0x1c) >> 0x1f);
    v2 = *a1 & 0xf8;
    if (v1 != v2) {
        ((uint8_t*)a0)[0xf4a] = v2;
        dependency_CCan_GotoWin(self, 0x80);
    }
    ((unsigned int*)a0)[5] = 1;
    ((unsigned int*)a0)[6] = 1;
    ((uint32_t*)a0)[0x2a] = (uintptr_t)a1[1];
    return;
}
// 0x13e3ec CCanCheryTiggo::DealBaseInfo
extern "C" void packet_CCanCheryTiggo_DealBaseInfo(uintptr_t self, uint8_t* payload,
                                                   [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<void*>(payload);
    [[maybe_unused]] uint8_t v1;

    ((char*)a0)[0x438] = 1;
    ((char*)a0)[0x439] = 1;
    ((uint8_t*)a0)[0x43b] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x19) >> 0x1f);
    ((uint8_t*)a0)[0x43a] = ((uint8_t*)a1)[1] >> 7;
    ((uint8_t*)a0)[0x43d] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1b) >> 0x1f);
    ((uint8_t*)a0)[0x43c] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1a) >> 0x1f);
    ((uint8_t*)a0)[0x43e] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1c) >> 0x1f);
    ((uint8_t*)a0)[0x43f] = (uint8_t)(((uint32_t)((uint8_t*)a1)[1] << 0x1d) >> 0x1f);
    v1 = ((uint8_t*)a1)[1] & 0xfc;
    if (((uint8_t*)a0)[0xf18] != v1) {
        ((uint8_t*)a0)[0xf18] = v1;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x13e518 CCanCheryTiggo::DealOutTemp
extern "C" void packet_CCanCheryTiggo_DealOutTemp(uintptr_t self, uint8_t* payload,
                                                  [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    std::memset((void*)((uintptr_t)a0 + 0x450), 0, 0x10);
    ((unsigned int*)a0)[0x114] = 1;
    ((unsigned int*)a0)[0x115] = 1;
    ((int32_t*)a0)[0x116] = (uint32_t)*a1 * 5 + -0x226;
    return;
}
// 0x13e62c CCanCheryTiggo::DealEPS
extern "C" void packet_CCanCheryTiggo_DealEPS(uintptr_t self, uint8_t* payload,
                                              [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<char*>(payload);
    [[maybe_unused]] char v1;
    unsigned short v2;
    [[maybe_unused]] int16_t v3;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[2];
    ((char*)a0)[0x443] = a1[1];
    ((char*)a0)[0x442] = v1;
    if (*a1 == '\x01')
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x21d <= ((int16_t*)a0)[0x221])
        v2 = 0x21c;
    else {
        if (-0x21c <= ((int16_t*)a0)[0x221])
            goto label_13e67a;
        v2 = 0xfde4;
    }
    ((unsigned short*)a0)[0x221] = v2;
label_13e67a:
    v3 = ((int16_t*)a0)[0x221] << 1;
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
// 0x13eda8 CCanKadjar::DealEPS
extern "C" void packet_CCanKadjar_DealEPS(uintptr_t self, uint8_t* payload,
                                          [[maybe_unused]] unsigned length) {
    [[maybe_unused]] auto a0 = reinterpret_cast<void*>(self);
    [[maybe_unused]] auto a1 = reinterpret_cast<uint8_t*>(payload);
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int16_t v3;
    unsigned short v4;

    ((char*)a0)[0x441] = 1;
    ((unsigned int*)a0)[0x112] = dependency_Z12GetTickCountv();
    v1 = a1[1];
    v2 = *a1;
    ((uint8_t*)a0)[0x442] = v1;
    ((uint8_t*)a0)[0x443] = v2 & 0x7f;
    if ((int8_t)*a1 <= -1)
        ((int16_t*)a0)[0x221] = -((int16_t*)a0)[0x221];
    if (0x1501 <= ((int16_t*)a0)[0x221])
        v4 = 0x1500;
    else {
        if (-0x1500 <= ((int16_t*)a0)[0x221])
            goto label_13edfc;
        v4 = 0xeb00;
    }
    ((unsigned short*)a0)[0x221] = v4;
label_13edfc:
    v3 = signed_divide(((int16_t*)a0)[0x221] * 0x438, 0x1500);
    ((int16_t*)a0)[0x221] = v3;
    if (v3 == ((int16_t*)a0)[0x222])
        return;
    ((int16_t*)a0)[0x222] = v3;
    ((char*)a0)[0x440] = 1;
    return;
}
