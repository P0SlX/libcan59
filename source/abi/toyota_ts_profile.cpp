// Toyota Ts native methods reconstructed from typed Kuna and ARM evidence.
#include "can59/abi/ToyotaTsProfile.hpp"
static_assert(sizeof(void*) == 4);
extern "C" unsigned int
toyotaTsDependency_CCan_HandleKeyDirect(void*, int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int toyotaTsDependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int toyotaTsDependency_Can_SaveLang(int) __asm__("_Z12Can_SaveLangi");
extern "C" void
toyotaTsDependency_CCanToyotaTs_SaveLang(void*, int) __asm__("_ZN12CCanToyotaTs8SaveLangEi");
extern "C" unsigned int toyotaTsDependency_Can_GetLang() __asm__("_Z11Can_GetLangv");
extern "C" void
toyotaTsDependency_CCanToyotaTs_CarSet2(void*, unsigned char,
                                        unsigned char) __asm__("_ZN12CCanToyotaTs7CarSet2Ehh");
extern "C" void
toyotaTsDependency_CCanToyotaTs_Query(void*, unsigned char,
                                      unsigned char) __asm__("_ZN12CCanToyotaTs5QueryEhh");
// 0x1f14f0 CCanToyotaTs::DealMediaCrl
extern "C" void toyotaTsProfile_CCanToyotaTs_DealMediaCrl([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    int32_t param1_00;

    switch (*param1) {
    case 1:
        param1_00 = 0x10020;
        break;
    case 2:
        param1_00 = 0x1001f;
        break;
    case 3:
        param1_00 = 0x10015;
        break;
    case 4:
        param1_00 = 0x10017;
        break;
    case 5:
        param1_00 = 0x10018;
        break;
    default:
        return;
    case 8:
        param1_00 = 0x1005b;
        break;
    case 9:
        param1_00 = 0x1005c;
        break;
    case 10:
        param1_00 = 0x10057;
        break;
    case 0x11:
    case 0x16:
        toyotaTsDependency_CCan_GetBtInfo(self);
        if (((char*)self)[0xbd0] != '\x02')
            return;
        param1_00 = 0x10003;
        toyotaTsDependency_CCan_HandleKeyDirect(self, param1_00);
        return;
    case 7:
        param1_00 = 0x10003;
        break;
    case 0x12:
    case 0x15:
        toyotaTsDependency_CCan_GetBtInfo(self);
        if (((uint8_t*)self)[0xbd0] <= 1)
            return;
        param1_00 = 0x10004;
        break;
    case 0x13:
        param1_00 = 0x10043;
        break;
    case 0x14:
        param1_00 = 0x10044;
    }
    toyotaTsDependency_CCan_HandleKeyDirect(self, param1_00);
    return;
}
// 0x1f1a26 CCanToyotaTs::DealJsmsInfo
extern "C" void toyotaTsProfile_CCanToyotaTs_DealJsmsInfo([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    ((uint8_t**)self)[0x246] = param1;
    ((char*)self)[0x114c] = 1;
    ((char*)self)[0x114d] = 1;
    ((uint8_t*)self)[0x114e] = *param1 >> 7;
    ((uint8_t*)self)[0x114f] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x1150] = *param1 & 7;
    if (((int32_t*)self)[0x3bf] <= 1)
        return;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint8_t*)self)[0x1151] = param1[1] >> 7;
    ((uint8_t*)self)[0x1152] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x1153] = param1[1] & 3;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint8_t*)self)[0x1154] = param1[2] >> 7;
    ((uint8_t*)self)[0x1155] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x1156] = param1[2] & 3;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint8_t*)self)[0x1157] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1158] = param1[3] & 7;
    ((uint8_t*)self)[0x1159] = param1[4] & 0xf;
    ((uint8_t**)self)[0x246] = &param1[5];
    ((uint8_t*)self)[0x115a] = param1[5] >> 7;
    ((uint8_t*)self)[0x115b] = (uint8_t)(((uint32_t)param1[5] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x115c] = param1[5] & 3;
    return;
}
// 0x1f1b1a CCanToyotaTs::DealAcAdt
extern "C" void toyotaTsProfile_CCanToyotaTs_DealAcAdt([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    ((uint8_t**)self)[0x246] = param1;
    ((char*)self)[0xfbb] = 1;
    ((char*)self)[0xfbc] = 1;
    ((uint8_t*)self)[0xfbd] = *param1 >> 7;
    ((uint8_t*)self)[0xfbe] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xfbf] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xfc0] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xfc1] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xfc2] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xfc3] = (uint8_t)(((uint32_t)*param1 << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xfc4] = (uint8_t)(((uint32_t)*param1 << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint8_t*)self)[0xfc5] = param1[1] >> 7;
    ((uint8_t*)self)[0xfc6] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xfdf] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xfc8] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0xfc9] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xfca] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint8_t*)self)[0xfcb] = param1[2] >> 7;
    ((uint8_t*)self)[0xfcc] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xfcd] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xfce] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xfcf] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xfd0] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xfd1] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xfd2] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint8_t*)self)[0xfd3] = param1[3] >> 7;
    ((uint8_t*)self)[0xfd4] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xfd5] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xfd6] = (uint8_t)(((uint32_t)param1[3] << 0x1b) >> 0x1e);
    ((uint8_t*)self)[0xfdb] = (uint8_t)(((uint32_t)param1[3] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xfdd] = (uint8_t)(((uint32_t)param1[3] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xfde] = (uint8_t)(((uint32_t)param1[3] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xfc7] = param1[4] >> 5;
    ((uint8_t*)self)[0xfe1] = (uint8_t)(((uint32_t)param1[4] << 0x1b) >> 0x1d);
    ((uint8_t*)self)[0xfe2] = param1[4] & 3;
    return;
}
// 0x1f1c7c CCanToyotaTs::DealDriveMode
extern "C" void toyotaTsProfile_CCanToyotaTs_DealDriveMode([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0x1011] = 1;
    ((char*)self)[0x1012] = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((uint8_t*)self)[0x1013] = *param1 >> 7;
    ((uint8_t*)self)[0x1014] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1015] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1016] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x1017] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1018] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1019] = (uint8_t)(((uint32_t)*param1 << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x101a] = (uint8_t)(((uint32_t)*param1 << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint8_t*)self)[0x101b] = param1[1] >> 7;
    ((uint8_t*)self)[0x101c] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x101d] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x101e] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x101f] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1020] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1021] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x1022] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0x1023] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x1024] = param1[2] & 7;
    ((uint8_t*)self)[0x1025] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x1026] = param1[3] & 7;
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint8_t*)self)[0x1027] = param1[4] >> 7;
    ((uint8_t*)self)[0x1028] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1f);
    return;
}
// 0x1f1d60 CCanToyotaTs::DealExtSet
extern "C" void toyotaTsProfile_CCanToyotaTs_DealExtSet([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0x1046] = 1;
    ((char*)self)[0x1047] = 1;
    ((char*)self)[0x1029] = 1;
    ((char*)self)[0x102a] = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((uint8_t*)self)[0x102b] = *param1 >> 7;
    ((uint8_t*)self)[0x1048] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x102c] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1049] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x102d] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x104a] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x102e] = (uint8_t)(((uint32_t)*param1 << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x104b] = (uint8_t)(((uint32_t)*param1 << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint8_t*)self)[0x102f] = param1[1] >> 7;
    ((uint8_t*)self)[0x104c] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1e);
    ((uint8_t*)self)[0x1030] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x104d] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0x1031] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x104e] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint8_t*)self)[0x1032] = param1[2] >> 7;
    ((uint8_t*)self)[0x104f] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1033] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1050] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1d);
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint8_t*)self)[0x1035] = param1[3] >> 7;
    ((uint8_t*)self)[0x1052] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x1034] = (uint8_t)(((uint32_t)param1[3] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1051] = (uint8_t)(((uint32_t)param1[3] << 0x1d) >> 0x1e);
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint8_t*)self)[0x1036] = param1[4] >> 7;
    ((uint8_t*)self)[0x1053] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1037] = (uint8_t)(((uint32_t)param1[4] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1054] = (uint8_t)(((uint32_t)param1[4] << 0x1b) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[5];
    ((uint8_t*)self)[0x1038] = param1[5] >> 7;
    ((uint8_t*)self)[0x1055] = (uint8_t)(((uint32_t)param1[5] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x1039] = (uint8_t)(((uint32_t)param1[5] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1056] = (uint8_t)(((uint32_t)param1[5] << 0x1d) >> 0x1e);
    ((uint8_t**)self)[0x246] = &param1[6];
    ((uint8_t*)self)[0x103a] = param1[6] >> 7;
    ((uint8_t*)self)[0x1057] = (uint8_t)(((uint32_t)param1[6] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x103b] = (uint8_t)(((uint32_t)param1[6] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1058] = (uint8_t)(((uint32_t)param1[6] << 0x1b) >> 0x1e);
    ((uint8_t*)self)[0x103c] = (uint8_t)(((uint32_t)param1[6] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1059] = param1[6] & 3;
    ((uint8_t**)self)[0x246] = &param1[7];
    ((uint8_t*)self)[0x103d] = param1[7] >> 7;
    ((uint8_t*)self)[0x105a] = (uint8_t)(((uint32_t)param1[7] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x103e] = (uint8_t)(((uint32_t)param1[7] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x105b] = (uint8_t)(((uint32_t)param1[7] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x103f] = (uint8_t)(((uint32_t)param1[7] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x105c] = (uint8_t)(((uint32_t)param1[7] << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[8];
    ((uint8_t*)self)[0x1040] = param1[8] >> 7;
    ((uint8_t*)self)[0x105d] = (uint8_t)(((uint32_t)param1[8] << 0x19) >> 0x1e);
    ((uint8_t**)self)[0x246] = &param1[9];
    ((uint8_t*)self)[0x1041] = param1[9] >> 7;
    ((uint8_t*)self)[0x105e] = (uint8_t)(((uint32_t)param1[9] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1042] = (uint8_t)(((uint32_t)param1[9] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x105f] = (uint8_t)(((uint32_t)param1[9] << 0x1b) >> 0x1e);
    ((uint8_t**)self)[0x246] = &param1[10];
    ((uint8_t*)self)[0x1043] = param1[10] >> 7;
    ((uint8_t*)self)[0x1060] = (uint8_t)(((uint32_t)param1[10] << 0x19) >> 0x1e);
    ((uint8_t*)self)[0x1044] = (uint8_t)(((uint32_t)param1[10] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x1061] = (uint8_t)(((uint32_t)param1[10] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1045] = (uint8_t)(((uint32_t)param1[10] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1062] = (uint8_t)(((uint32_t)param1[10] << 0x1e) >> 0x1f);
    return;
}
// 0x1f1fa4 CCanToyotaTs::DealInSet
extern "C" void toyotaTsProfile_CCanToyotaTs_DealInSet([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    uint8_t v1;

    ((char*)self)[0x1081] = 1;
    ((char*)self)[0x1082] = 1;
    ((char*)self)[0x1063] = 1;
    ((char*)self)[0x1064] = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((uint8_t*)self)[0x1065] = *param1 >> 7;
    ((uint8_t*)self)[0x1083] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x1066] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1084] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1e);
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint8_t*)self)[0x1067] = param1[1] >> 7;
    ((uint8_t*)self)[0x1085] = (uint8_t)(((uint32_t)param1[1] << 0x19) >> 0x1e);
    ((uint8_t*)self)[0x1068] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x1086] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1069] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1087] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint8_t*)self)[0x106a] = param1[2] >> 7;
    ((uint8_t*)self)[0x1088] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x106b] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1089] = param1[2] & 7;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint8_t*)self)[0x106c] = param1[3] >> 7;
    ((uint8_t*)self)[0x108a] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x106d] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x108b] = (uint8_t)(((uint32_t)param1[3] << 0x1b) >> 0x1d);
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint8_t*)self)[0x106e] = param1[4] >> 7;
    ((uint8_t*)self)[0x108c] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1e);
    ((uint8_t*)self)[0x106f] = (uint8_t)(((uint32_t)param1[4] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x108d] = (uint8_t)(((uint32_t)param1[4] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1070] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x108e] = (uint8_t)(((uint32_t)param1[4] << 0x1e) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[5];
    ((uint8_t*)self)[0x1071] = param1[5] >> 7;
    ((uint8_t*)self)[0x108f] = (uint8_t)(((uint32_t)param1[5] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1072] = (uint8_t)(((uint32_t)param1[5] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1090] = (uint8_t)(((uint32_t)param1[5] << 0x1b) >> 0x1e);
    ((uint8_t*)self)[0x1073] = (uint8_t)(((uint32_t)param1[5] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1091] = param1[5] & 3;
    ((uint8_t**)self)[0x246] = &param1[6];
    ((uint8_t*)self)[0x1074] = param1[6] >> 7;
    ((uint8_t*)self)[0x1092] = (uint8_t)(((uint32_t)param1[6] << 0x19) >> 0x1b);
    ((uint8_t*)self)[0x107c] = (uint8_t)(((uint32_t)param1[6] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x109a] = (uint8_t)(((uint32_t)param1[6] << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[7];
    ((uint8_t*)self)[0x1075] = param1[7] >> 7;
    ((uint8_t*)self)[0x1093] = (uint8_t)(((uint32_t)param1[7] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1076] = (uint8_t)(((uint32_t)param1[7] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1094] = (uint8_t)(((uint32_t)param1[7] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x1077] = (uint8_t)(((uint32_t)param1[7] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1095] = (uint8_t)(((uint32_t)param1[7] << 0x1d) >> 0x1e);
    ((uint8_t*)self)[0x1078] = (uint8_t)(((uint32_t)param1[7] << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[8];
    ((uint8_t*)self)[0x1079] = param1[8] >> 7;
    ((uint8_t*)self)[0x1097] = (uint8_t)(((uint32_t)param1[8] << 0x19) >> 0x1b);
    ((uint8_t**)self)[0x246] = &param1[9];
    ((uint8_t*)self)[0x107a] = param1[9] >> 7;
    ((uint8_t*)self)[0x1098] = (uint8_t)(((uint32_t)param1[9] << 0x19) >> 0x1d);
    ((uint8_t*)self)[0x107b] = (uint8_t)(((uint32_t)param1[9] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1099] = param1[9] & 7;
    ((uint8_t*)self)[0x109b] = param1[10] & 0x3f;
    if (((int32_t*)self)[0x3bf] <= 0xb)
        return;
    ((uint8_t**)self)[0x246] = &param1[0xb];
    ((uint8_t*)self)[0x107e] = param1[0xb] >> 7;
    ((uint8_t*)self)[0x109d] = (uint8_t)(((uint32_t)param1[0xb] << 0x19) >> 0x1d);
    v1 = param1[0xb];
    ((uint8_t*)self)[0x109e] = v1 & 0xf;
    ((uint8_t*)self)[0x1010] = v1 & 0xf;
    return;
}
// 0x1f21de CCanToyotaTs::DealOtherSet
extern "C" void toyotaTsProfile_CCanToyotaTs_DealOtherSet([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    ((char*)self)[0x109f] = 1;
    ((char*)self)[0x10a0] = 1;
    ((char*)self)[0x10a9] = 1;
    ((char*)self)[0x10aa] = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((uint8_t*)self)[0x10a1] = *param1 >> 7;
    ((uint8_t*)self)[0x10a2] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint8_t*)self)[0x10a3] = param1[2] >> 7;
    ((uint8_t*)self)[0x10ad] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1e);
    ((uint8_t*)self)[0x10a4] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x10ae] = (uint8_t)(((uint32_t)param1[2] << 0x1c) >> 0x1d);
    ((uint8_t*)self)[0x10a5] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint8_t*)self)[0x10af] = param1[3] >> 6;
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint8_t*)self)[0x10a6] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x10b0] = (uint8_t)(((uint32_t)param1[4] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x10b1] = (uint8_t)(((uint32_t)param1[4] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0x10b2] = param1[5] & 7;
    return;
}
// 0x1f2948 CCanToyotaTs::SaveLang
extern "C" void toyotaTsProfile_CCanToyotaTs_SaveLang([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1) {
    ((int32_t*)self)[0x462] = param1;
    toyotaTsDependency_Can_SaveLang(param1 + 1);
    return;
}
// 0x1f2e9e CCanToyotaTs::CarSet2
extern "C" void toyotaTsProfile_CCanToyotaTs_CarSet2([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char param1,
                                                     [[maybe_unused]] unsigned char param2) {
    reinterpret_cast<void (*)(void*, unsigned int, unsigned char, unsigned char)>(
        reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(self))[0x34 / 4])(
        self, 0x84, param1, param2);
    if (!param1) {
        toyotaTsDependency_CCanToyotaTs_SaveLang(self, (uint32_t)param2);
        return;
    }
    return;
}
// 0x1f2ec2 CCanToyotaTs::GetLang
extern "C" void toyotaTsProfile_CCanToyotaTs_GetLang([[maybe_unused]] void* self) {
    uint32_t v1;
    uint32_t v2;

    v1 = toyotaTsDependency_Can_GetLang();
    v2 = v1 - 1;
    ((uint32_t*)self)[0x462] = v1;
    if (v2 <= 1) {
        ((uint32_t*)self)[0x462] = v2;
        toyotaTsDependency_CCanToyotaTs_CarSet2(self, 0, (uint8_t)v2);
        return;
    }
    ((unsigned int*)self)[0x462] = 0xff;
    return;
}
// 0x1f2f4c CCanToyotaTs::Timer
extern "C" void toyotaTsProfile_CCanToyotaTs_Timer([[maybe_unused]] void* self) {
    char v1;

    switch (((unsigned int*)self)[0x460]) {
    case 0:
        if (!((char*)self)[0xfad]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x1f, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        v1 = ((char*)self)[0xfad];
        break;
    case 1:
        if (!((char*)self)[0x1184]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x24, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        v1 = ((char*)self)[0x1184];
        break;
    case 2:
        if (!((char*)self)[0x1012]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x26, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        v1 = ((char*)self)[0x1012];
        break;
    case 3:
        if (!((char*)self)[0x1047]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x50, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        v1 = ((char*)self)[0x1047];
        break;
    case 4:
        if (!((char*)self)[0x1082]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x51, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        v1 = ((char*)self)[0x1082];
        break;
    case 5:
        if (!((char*)self)[0x10aa]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x52, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        v1 = ((char*)self)[0x10aa];
        break;
    case 6:
        if (!((char*)self)[0xfbc]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x53, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        v1 = ((char*)self)[0xfbc];
        break;
    case 7:
        if (!((char*)self)[0x10b5]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x25, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        v1 = ((char*)self)[0x10b5];
        break;
    case 8:
        if (!((char*)self)[0x1115]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x54, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        v1 = ((char*)self)[0x1115];
        break;
    case 9:
        if (!((char*)self)[0x114d]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x55, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        if (((char*)self)[0x114d])
            goto label_1f30c4;
        goto label_1f30be;
    case 10:
        if (!((char*)self)[0x149c]) {
            toyotaTsDependency_CCanToyotaTs_Query(self, 0x28, 0);
            ((int32_t*)self)[0x45f] = ((int32_t*)self)[0x45f] + 1;
        }
        if ((!((char*)self)[0x149c]) && (((uint32_t*)self)[0x45f] <= 3))
            return;
        ((unsigned int*)self)[0x460] = 0;
        ((unsigned int*)self)[0x45f] = 0;
        return;
    default:
        return;
    }
    if (!v1) {
    label_1f30be:
        if (((uint32_t*)self)[0x45f] < 4)
            return;
    }
label_1f30c4:
    *(int32_t*)((int32_t)self + 0x1180) = *(int32_t*)((int32_t)self + 0x1180) + 1;
    ((unsigned int*)self)[0x45f] = 0;
    return;
}
