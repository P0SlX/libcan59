// JNI getters that copy profile state into the corresponding Java data classes.
#include "can59/abi/JniGetters.hpp"
#include <cstring>
#include <cstdlib>
namespace can59::abi {
CJNIHandler dataHandler;
void*& nativeCache(std::uint32_t originalSlot) {
    static void* slots[335]{};
    switch (originalSlot) {
    case 0x25ae8c:
        return slots[0];
    case 0x25ae90:
        return slots[1];
    case 0x25ae94:
        return slots[2];
    case 0x25ae98:
        return slots[3];
    case 0x25ae9c:
        return slots[4];
    case 0x25aea0:
        return slots[5];
    case 0x25aea4:
        return slots[6];
    case 0x25aea8:
        return slots[7];
    case 0x25aeac:
        return slots[8];
    case 0x25aeb0:
        return slots[9];
    case 0x25aeb4:
        return slots[10];
    case 0x25aeb8:
        return slots[11];
    case 0x25aebc:
        return slots[12];
    case 0x25aec0:
        return slots[13];
    case 0x25aec4:
        return slots[14];
    case 0x25aec8:
        return slots[15];
    case 0x25aecc:
        return slots[16];
    case 0x25aed0:
        return slots[17];
    case 0x25aed4:
        return slots[18];
    case 0x25aed8:
        return slots[19];
    case 0x25aedc:
        return slots[20];
    case 0x25aee0:
        return slots[21];
    case 0x25aee4:
        return slots[22];
    case 0x25aee8:
        return slots[23];
    case 0x25aeec:
        return slots[24];
    case 0x25aef0:
        return slots[25];
    case 0x25aef4:
        return slots[26];
    case 0x25aef8:
        return slots[27];
    case 0x25aefc:
        return slots[28];
    case 0x25af00:
        return slots[29];
    case 0x25af04:
        return slots[30];
    case 0x25af08:
        return slots[31];
    case 0x25af0c:
        return slots[32];
    case 0x25af10:
        return slots[33];
    case 0x25af14:
        return slots[34];
    case 0x25af18:
        return slots[35];
    case 0x25af1c:
        return slots[36];
    case 0x25af20:
        return slots[37];
    case 0x25af24:
        return slots[38];
    case 0x25af28:
        return slots[39];
    case 0x25af2c:
        return slots[40];
    case 0x25af30:
        return slots[41];
    case 0x25af34:
        return slots[42];
    case 0x25af38:
        return slots[43];
    case 0x25af3c:
        return slots[44];
    case 0x25af40:
        return slots[45];
    case 0x25af44:
        return slots[46];
    case 0x25af48:
        return slots[47];
    case 0x25af4c:
        return slots[48];
    case 0x25af50:
        return slots[49];
    case 0x25af54:
        return slots[50];
    case 0x25af58:
        return slots[51];
    case 0x25af5c:
        return slots[52];
    case 0x25af60:
        return slots[53];
    case 0x25af64:
        return slots[54];
    case 0x25af68:
        return slots[55];
    case 0x25af6c:
        return slots[56];
    case 0x25af70:
        return slots[57];
    case 0x25af74:
        return slots[58];
    case 0x25af78:
        return slots[59];
    case 0x25af7c:
        return slots[60];
    case 0x25af80:
        return slots[61];
    case 0x25af84:
        return slots[62];
    case 0x25af88:
        return slots[63];
    case 0x25af8c:
        return slots[64];
    case 0x25af90:
        return slots[65];
    case 0x25af94:
        return slots[66];
    case 0x25af98:
        return slots[67];
    case 0x25af9c:
        return slots[68];
    case 0x25afa0:
        return slots[69];
    case 0x25afa4:
        return slots[70];
    case 0x25afa8:
        return slots[71];
    case 0x25afac:
        return slots[72];
    case 0x25afb0:
        return slots[73];
    case 0x25afb4:
        return slots[74];
    case 0x25afb8:
        return slots[75];
    case 0x25afbc:
        return slots[76];
    case 0x25afc0:
        return slots[77];
    case 0x25afc4:
        return slots[78];
    case 0x25afc8:
        return slots[79];
    case 0x25afcc:
        return slots[80];
    case 0x25afd0:
        return slots[81];
    case 0x25afd4:
        return slots[82];
    case 0x25afd8:
        return slots[83];
    case 0x25afdc:
        return slots[84];
    case 0x25afe0:
        return slots[85];
    case 0x25afe4:
        return slots[86];
    case 0x25afe8:
        return slots[87];
    case 0x25afec:
        return slots[88];
    case 0x25aff0:
        return slots[89];
    case 0x25aff4:
        return slots[90];
    case 0x25aff8:
        return slots[91];
    case 0x25affc:
        return slots[92];
    case 0x25b000:
        return slots[93];
    case 0x25b004:
        return slots[94];
    case 0x25b008:
        return slots[95];
    case 0x25b00c:
        return slots[96];
    case 0x25b010:
        return slots[97];
    case 0x25b014:
        return slots[98];
    case 0x25b018:
        return slots[99];
    case 0x25b01c:
        return slots[100];
    case 0x25b020:
        return slots[101];
    case 0x25b024:
        return slots[102];
    case 0x25b028:
        return slots[103];
    case 0x25b02c:
        return slots[104];
    case 0x25b030:
        return slots[105];
    case 0x25b034:
        return slots[106];
    case 0x25b038:
        return slots[107];
    case 0x25b03c:
        return slots[108];
    case 0x25b040:
        return slots[109];
    case 0x25b044:
        return slots[110];
    case 0x25b048:
        return slots[111];
    case 0x25b04c:
        return slots[112];
    case 0x25b050:
        return slots[113];
    case 0x25b054:
        return slots[114];
    case 0x25b058:
        return slots[115];
    case 0x25b05c:
        return slots[116];
    case 0x25b060:
        return slots[117];
    case 0x25b064:
        return slots[118];
    case 0x25b068:
        return slots[119];
    case 0x25b06c:
        return slots[120];
    case 0x25b070:
        return slots[121];
    case 0x25b074:
        return slots[122];
    case 0x25b078:
        return slots[123];
    case 0x25b07c:
        return slots[124];
    case 0x25b080:
        return slots[125];
    case 0x25b084:
        return slots[126];
    case 0x25b088:
        return slots[127];
    case 0x25b08c:
        return slots[128];
    case 0x25b090:
        return slots[129];
    case 0x25b094:
        return slots[130];
    case 0x25b098:
        return slots[131];
    case 0x25b09c:
        return slots[132];
    case 0x25b0a0:
        return slots[133];
    case 0x25b0a4:
        return slots[134];
    case 0x25b0a8:
        return slots[135];
    case 0x25b0ac:
        return slots[136];
    case 0x25b0b0:
        return slots[137];
    case 0x25b0b4:
        return slots[138];
    case 0x25b0b8:
        return slots[139];
    case 0x25b0bc:
        return slots[140];
    case 0x25b0c0:
        return slots[141];
    case 0x25b0c4:
        return slots[142];
    case 0x25b0c8:
        return slots[143];
    case 0x25b0cc:
        return slots[144];
    case 0x25b0d0:
        return slots[145];
    case 0x25b0d4:
        return slots[146];
    case 0x25b0d8:
        return slots[147];
    case 0x25b0dc:
        return slots[148];
    case 0x25b0e0:
        return slots[149];
    case 0x25b0e4:
        return slots[150];
    case 0x25b0e8:
        return slots[151];
    case 0x25b0ec:
        return slots[152];
    case 0x25b0f0:
        return slots[153];
    case 0x25b0f4:
        return slots[154];
    case 0x25b0f8:
        return slots[155];
    case 0x25b0fc:
        return slots[156];
    case 0x25b100:
        return slots[157];
    case 0x25b104:
        return slots[158];
    case 0x25b108:
        return slots[159];
    case 0x25b10c:
        return slots[160];
    case 0x25b110:
        return slots[161];
    case 0x25b114:
        return slots[162];
    case 0x25b118:
        return slots[163];
    case 0x25b11c:
        return slots[164];
    case 0x25b120:
        return slots[165];
    case 0x25b124:
        return slots[166];
    case 0x25b128:
        return slots[167];
    case 0x25b12c:
        return slots[168];
    case 0x25b130:
        return slots[169];
    case 0x25b134:
        return slots[170];
    case 0x25b138:
        return slots[171];
    case 0x25b13c:
        return slots[172];
    case 0x25b140:
        return slots[173];
    case 0x25b144:
        return slots[174];
    case 0x25b148:
        return slots[175];
    case 0x25b14c:
        return slots[176];
    case 0x25b150:
        return slots[177];
    case 0x25b154:
        return slots[178];
    case 0x25b158:
        return slots[179];
    case 0x25b15c:
        return slots[180];
    case 0x25b160:
        return slots[181];
    case 0x25b164:
        return slots[182];
    case 0x25b168:
        return slots[183];
    case 0x25b16c:
        return slots[184];
    case 0x25b170:
        return slots[185];
    case 0x25b174:
        return slots[186];
    case 0x25b178:
        return slots[187];
    case 0x25b17c:
        return slots[188];
    case 0x25b180:
        return slots[189];
    case 0x25b184:
        return slots[190];
    case 0x25b188:
        return slots[191];
    case 0x25b18c:
        return slots[192];
    case 0x25b190:
        return slots[193];
    case 0x25b194:
        return slots[194];
    case 0x25b198:
        return slots[195];
    case 0x25b19c:
        return slots[196];
    case 0x25b1a0:
        return slots[197];
    case 0x25b1a4:
        return slots[198];
    case 0x25b1a8:
        return slots[199];
    case 0x25b1ac:
        return slots[200];
    case 0x25b1b0:
        return slots[201];
    case 0x25b1b4:
        return slots[202];
    case 0x25b1b8:
        return slots[203];
    case 0x25b1bc:
        return slots[204];
    case 0x25b1c0:
        return slots[205];
    case 0x25b1c4:
        return slots[206];
    case 0x25b1c8:
        return slots[207];
    case 0x25b1cc:
        return slots[208];
    case 0x25b1d0:
        return slots[209];
    case 0x25b1d4:
        return slots[210];
    case 0x25b1d8:
        return slots[211];
    case 0x25b1dc:
        return slots[212];
    case 0x25b1e0:
        return slots[213];
    case 0x25b1e4:
        return slots[214];
    case 0x25b1e8:
        return slots[215];
    case 0x25b1ec:
        return slots[216];
    case 0x25b1f0:
        return slots[217];
    case 0x25b1f4:
        return slots[218];
    case 0x25b1f8:
        return slots[219];
    case 0x25b1fc:
        return slots[220];
    case 0x25b200:
        return slots[221];
    case 0x25b204:
        return slots[222];
    case 0x25b208:
        return slots[223];
    case 0x25b20c:
        return slots[224];
    case 0x25b210:
        return slots[225];
    case 0x25b214:
        return slots[226];
    case 0x25b218:
        return slots[227];
    case 0x25b21c:
        return slots[228];
    case 0x25b220:
        return slots[229];
    case 0x25b224:
        return slots[230];
    case 0x25b228:
        return slots[231];
    case 0x25b22c:
        return slots[232];
    case 0x25b230:
        return slots[233];
    case 0x25b234:
        return slots[234];
    case 0x25b238:
        return slots[235];
    case 0x25b23c:
        return slots[236];
    case 0x25b240:
        return slots[237];
    case 0x25b244:
        return slots[238];
    case 0x25b248:
        return slots[239];
    case 0x25b24c:
        return slots[240];
    case 0x25b250:
        return slots[241];
    case 0x25b254:
        return slots[242];
    case 0x25b258:
        return slots[243];
    case 0x25b25c:
        return slots[244];
    case 0x25b260:
        return slots[245];
    case 0x25b264:
        return slots[246];
    case 0x25b268:
        return slots[247];
    case 0x25b26c:
        return slots[248];
    case 0x25b270:
        return slots[249];
    case 0x25b274:
        return slots[250];
    case 0x25b278:
        return slots[251];
    case 0x25b27c:
        return slots[252];
    case 0x25b280:
        return slots[253];
    case 0x25b284:
        return slots[254];
    case 0x25b288:
        return slots[255];
    case 0x25b28c:
        return slots[256];
    case 0x25b290:
        return slots[257];
    case 0x25b294:
        return slots[258];
    case 0x25b298:
        return slots[259];
    case 0x25b29c:
        return slots[260];
    case 0x25b2a0:
        return slots[261];
    case 0x25b2a4:
        return slots[262];
    case 0x25b2a8:
        return slots[263];
    case 0x25b2ac:
        return slots[264];
    case 0x25b2b0:
        return slots[265];
    case 0x25b2b4:
        return slots[266];
    case 0x25b2b8:
        return slots[267];
    case 0x25b2bc:
        return slots[268];
    case 0x25b2c0:
        return slots[269];
    case 0x25b2c4:
        return slots[270];
    case 0x25b2c8:
        return slots[271];
    case 0x25b2cc:
        return slots[272];
    case 0x25b2d0:
        return slots[273];
    case 0x25b2d4:
        return slots[274];
    case 0x25b2d8:
        return slots[275];
    case 0x25b2dc:
        return slots[276];
    case 0x25b2e0:
        return slots[277];
    case 0x25b2e4:
        return slots[278];
    case 0x25b2e8:
        return slots[279];
    case 0x25b2ec:
        return slots[280];
    case 0x25b2f0:
        return slots[281];
    case 0x25b2f4:
        return slots[282];
    case 0x25b2f8:
        return slots[283];
    case 0x25b2fc:
        return slots[284];
    case 0x25b300:
        return slots[285];
    case 0x25b304:
        return slots[286];
    case 0x25b308:
        return slots[287];
    case 0x25b30c:
        return slots[288];
    case 0x25b310:
        return slots[289];
    case 0x25b314:
        return slots[290];
    case 0x25b318:
        return slots[291];
    case 0x25b31c:
        return slots[292];
    case 0x25b320:
        return slots[293];
    case 0x25b324:
        return slots[294];
    case 0x25b328:
        return slots[295];
    case 0x25b32c:
        return slots[296];
    case 0x25b330:
        return slots[297];
    case 0x25b334:
        return slots[298];
    case 0x25b338:
        return slots[299];
    case 0x25b33c:
        return slots[300];
    case 0x25b340:
        return slots[301];
    case 0x25b344:
        return slots[302];
    case 0x25b348:
        return slots[303];
    case 0x25b34c:
        return slots[304];
    case 0x25b350:
        return slots[305];
    case 0x25b354:
        return slots[306];
    case 0x25b358:
        return slots[307];
    case 0x25b35c:
        return slots[308];
    case 0x25b360:
        return slots[309];
    case 0x25b364:
        return slots[310];
    case 0x25b368:
        return slots[311];
    case 0x25b36c:
        return slots[312];
    case 0x25b370:
        return slots[313];
    case 0x25b374:
        return slots[314];
    case 0x25b378:
        return slots[315];
    case 0x25b37c:
        return slots[316];
    case 0x25b380:
        return slots[317];
    case 0x25b384:
        return slots[318];
    case 0x25b388:
        return slots[319];
    case 0x25b38c:
        return slots[320];
    case 0x25b390:
        return slots[321];
    case 0x25b394:
        return slots[322];
    case 0x25b398:
        return slots[323];
    case 0x25b39c:
        return slots[324];
    case 0x25b3a0:
        return slots[325];
    case 0x25b3a4:
        return slots[326];
    case 0x25b3a8:
        return slots[327];
    case 0x25b3ac:
        return slots[328];
    case 0x25b3b0:
        return slots[329];
    case 0x25b3b4:
        return slots[330];
    case 0x25b3b8:
        return slots[331];
    case 0x25b3bc:
        return slots[332];
    case 0x25b3c0:
        return slots[333];
    case 0x25b3c4:
        return slots[334];
    default:
        std::abort();
    }
}
template <class T> static jint read(const void* object, std::uint32_t offset) {
    T value;
    std::memcpy(&value, static_cast<const unsigned char*>(object) + offset, sizeof value);
    return static_cast<jint>(value);
}
template <class T> static void clear(void* object, std::uint32_t offset) {
    const T zero = 0;
    std::memcpy(static_cast<unsigned char*>(object) + offset, &zero, sizeof zero);
}
} // namespace can59::abi
using namespace can59::abi;

// 0xd677c: (Lcom/lgb/canmodule/CanDataInfo$GS5Cam;)V
extern "C" void GqcqGetCamMode(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aebc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GS5Cam");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0xd67e0: (Lcom/lgb/canmodule/CanDataInfo$GCLinkSos;)V
extern "C" void GqcqGetLinkSos(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aebc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GCLinkSos");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf24);
}

// 0xd6844: (Lcom/lgb/canmodule/CanDataInfo$GS4Set;)V
extern "C" void GqcqGetSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aebc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GS4Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("YsjSta", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("LoopStyle", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("SsxQx", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Jszyzdjr", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Fjszyzdjr", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Jswd", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Fjswd", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("SpeedWarn", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Zhybyl", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Ycsdsj", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Ycqdsj", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("ZxMode", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("YkUnlck", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("SpeedLock", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("AutoUnlock", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Ykzqctc", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Qygwh", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Hygdd", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Wdzxfz", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Rxd", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("AutoLightSens", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Flzms", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Zyyb", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Znys", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Hsjzd", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Jsgstsy", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Znzdbs", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Znzdjs", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Whsjjdsdtj", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Whsjjdzdtj", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Znybd", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Ycbxfz", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Zcbxfz", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Fwdkz", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Kqzlcgq", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Zdmsflsz", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Xlxgykq", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Zdyggn", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Fwdld", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Fwdys", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Znygd", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Wxcd", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Zdzdfz", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Xhms", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Qpzyj", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("Qpzjgjl", read<uint32_t>(state, 0xff4));
    dataHandler.SetIntField("Cdfzkg", read<uint32_t>(state, 0xff8));
    dataHandler.SetIntField("Cdfz", read<uint32_t>(state, 0xffc));
    clear<uint32_t>(state, 0xf30);
}

// 0xd6cd4: (Lcom/lgb/canmodule/CanDataInfo$RoeweAdt;)V
extern "C" void RoeweGetAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aec4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RoeweAdt");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("ScrColor", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0xd6d38: (Lcom/lgb/canmodule/CanDataInfo$CstourCarInfo;)V
extern "C" void CrstourGetCarData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aec8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CstourCarInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Zxd", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("CamMode", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Light", read<uint8_t>(state, 0xf1c));
    clear<uint8_t>(state, 0xf18);
}

// 0xd6e80: (Lcom/lgb/canmodule/CanDataInfo$RoeweCarSetData;)V
extern "C" void RW950GetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aed4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RoeweCarSetData");
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("ubXCD", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("ubLSDDYS", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("ubFZKMZDLS", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("ubQBZDLS", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("ubZCZDJS", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("ubYSLS", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("ubYKJSDGFK", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("ubYKFK", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("ubYKJS", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("ubCXYKSZDKDM", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("ubYKQDCL", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("ubEnable", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("ubReserve", read<uint8_t>(state, 0xf26));
    clear<uint8_t>(state, 0xf19);
}

// 0xd6fbc: (Lcom/lgb/canmodule/CanDataInfo$RoeweACSetData;)V
extern "C" void RW950GetACSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aed4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RoeweACSetData");
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("ubAutoMode", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("ubKQZLLMD", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("ubFQWD", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("ubHCZDCW", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("ubDcyhs", read<uint8_t>(state, 0xf2d));
    clear<uint8_t>(state, 0xf28);
}

// 0xd7098: (Lcom/lgb/canmodule/CanDataInfo$MG_GS_DATA;)V
extern "C" void MGGSGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aed8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MG_GS_DATA");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("fgSpeedLock", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("fgAutoUnlock", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("UnlockMode", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("SmartUnlock", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("fgHomeRevLight", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("fgHomeNearLigh", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("fgHomeRearLight", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("HomeTime", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("fgFindRevLight", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("fgFindNearLigh", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("fgFindRearLight", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("FindTime", read<uint8_t>(state, 0xf2d));
    clear<uint8_t>(state, 0xf20);
}

// 0xd71c4: (Lcom/lgb/canmodule/CanDataInfo$MG_GS_AVMDATA;)V
extern "C" void MGGSGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aed8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MG_GS_AVMDATA");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Func", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Dsdzxdzdkq", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Cfx", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Ms", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Zt", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("CameraSta", read<uint8_t>(state, 0xf1f));
    clear<uint8_t>(state, 0xf18);
}

// 0xd7328: (Lcom/lgb/canmodule/CanDataInfo$MG_GS_JSMS;)V
extern "C" void MGGSGetJsmsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aed8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MG_GS_JSMS");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf9c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf9d));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0xf9e));
    dataHandler.SetIntField("Dlxy", read<uint8_t>(state, 0xf9f));
    dataHandler.SetIntField("Zxsg", read<uint8_t>(state, 0xfa0));
    dataHandler.SetIntField("Sskt", read<uint8_t>(state, 0xfa1));
    clear<uint8_t>(state, 0xf9c);
}

// 0xd73c4: (Lcom/lgb/canmodule/CanDataInfo$MG_GS_SET;)V
extern "C" void MGGSGetSetData4(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aed8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MG_GS_SET");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfa2));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfa3));
    dataHandler.SetIntField("Xcls", read<uint8_t>(state, 0xfa4));
    dataHandler.SetIntField("Js", read<uint8_t>(state, 0xfa5));
    dataHandler.SetIntField("Jsms", read<uint8_t>(state, 0xfa6));
    dataHandler.SetIntField("Znjcjs", read<uint8_t>(state, 0xfa7));
    dataHandler.SetIntField("Bwhj", read<uint8_t>(state, 0xfa8));
    dataHandler.SetIntField("Bwhjcxsj", read<uint8_t>(state, 0xfa9));
    dataHandler.SetIntField("Xcdzs", read<uint8_t>(state, 0xfaa));
    dataHandler.SetIntField("Xczscxsj", read<uint8_t>(state, 0xfab));
    dataHandler.SetIntField("Bwhj2", read<uint8_t>(state, 0xfac));
    dataHandler.SetIntField("Xczs", read<uint8_t>(state, 0xfad));
    dataHandler.SetIntField("Zxsg", read<uint8_t>(state, 0xfae));
    dataHandler.SetIntField("Ybd", read<uint8_t>(state, 0xfaf));
    dataHandler.SetIntField("Tyfw", read<uint8_t>(state, 0xfb0));
    dataHandler.SetIntField("Cswdkz", read<uint8_t>(state, 0xfb1));
    dataHandler.SetIntField("Jjms", read<uint8_t>(state, 0xfb2));
    dataHandler.SetIntField("Dphjkzxt", read<uint8_t>(state, 0xfb3));
    dataHandler.SetIntField("Hccscwld", read<uint8_t>(state, 0xfb4));
    dataHandler.SetIntField("Zdmsfl", read<uint8_t>(state, 0xfb5));
    dataHandler.SetIntField("Fqwdsz", read<uint8_t>(state, 0xfb6));
    dataHandler.SetIntField("Jsxrtsy", read<uint8_t>(state, 0xfb7));
    dataHandler.SetIntField("Csfz", read<uint8_t>(state, 0xfb8));
    dataHandler.SetIntField("Fzms", read<uint8_t>(state, 0xfb9));
    dataHandler.SetIntField("Cdplbj", read<uint8_t>(state, 0xfba));
    dataHandler.SetIntField("Bjlmd", read<uint8_t>(state, 0xfbb));
    dataHandler.SetIntField("Bjy", read<uint8_t>(state, 0xfbc));
    dataHandler.SetIntField("Xqpzfzxt", read<uint8_t>(state, 0xfbd));
    dataHandler.SetIntField("Fzms2", read<uint8_t>(state, 0xfbe));
    dataHandler.SetIntField("Bjlmd2", read<uint8_t>(state, 0xfbf));
    dataHandler.SetIntField("Jsxrtsyyl", read<uint8_t>(state, 0xfc0));
    dataHandler.SetIntField("Tcfzxt", read<uint8_t>(state, 0xfc1));
    dataHandler.SetIntField("Zdtx", read<uint8_t>(state, 0xfc2));
    dataHandler.SetIntField("Hxjsfzxt", read<uint8_t>(state, 0xfc3));
    dataHandler.SetIntField("Mqjc", read<uint8_t>(state, 0xfc4));
    dataHandler.SetIntField("Bdfzxt", read<uint8_t>(state, 0xfc5));
    dataHandler.SetIntField("Hxjtjs", read<uint8_t>(state, 0xfc6));
    dataHandler.SetIntField("Cdbcfzxt", read<uint8_t>(state, 0xfc7));
    dataHandler.SetIntField("Fzms3", read<uint8_t>(state, 0xfc8));
    dataHandler.SetIntField("Bjlmd3", read<uint8_t>(state, 0xfc9));
    dataHandler.SetIntField("Jtydfzxt", read<uint8_t>(state, 0xfca));
    dataHandler.SetIntField("Xsbj", read<uint8_t>(state, 0xfcb));
    dataHandler.SetIntField("Xsbjz", read<uint8_t>(state, 0xfcc));
    dataHandler.SetIntField("Ybld", read<uint8_t>(state, 0xfcd));
    dataHandler.SetIntField("Whsjzdzdzk", read<uint8_t>(state, 0xfce));
    dataHandler.SetIntField("Tc", read<uint8_t>(state, 0xfcf));
    dataHandler.SetIntField("Zqcc", read<uint8_t>(state, 0xfd0));
    dataHandler.SetIntField("Zhcc", read<uint8_t>(state, 0xfd1));
    dataHandler.SetIntField("Yqcc", read<uint8_t>(state, 0xfd2));
    dataHandler.SetIntField("Yhcc", read<uint8_t>(state, 0xfd3));
    dataHandler.SetIntField("Cms", read<uint8_t>(state, 0xfd4));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xfd5));
    dataHandler.SetIntField("Jj", read<uint8_t>(state, 0xfd6));
    dataHandler.SetIntField("Bz", read<uint8_t>(state, 0xfd7));
    dataHandler.SetIntField("Yd", read<uint8_t>(state, 0xfd8));
    dataHandler.SetIntField("Zdy", read<uint8_t>(state, 0xfd9));
    dataHandler.SetIntField("Cswdkzms", read<uint8_t>(state, 0xfda));
    dataHandler.SetIntField("Fmqkg", read<uint8_t>(state, 0xfdb));
    dataHandler.SetIntField("Fwdkg", read<uint8_t>(state, 0xfdc));
    dataHandler.SetIntField("Jtzm", read<uint8_t>(state, 0xfdd));
    dataHandler.SetIntField("Kqms", read<uint8_t>(state, 0xfde));
    dataHandler.SetIntField("Dgxg", read<uint8_t>(state, 0xfdf));
    dataHandler.SetIntField("Ys", read<uint8_t>(state, 0xfe0));
    dataHandler.SetIntField("Ld", read<uint8_t>(state, 0xfe1));
    dataHandler.SetIntField("Hxxg", read<uint8_t>(state, 0xfe2));
    dataHandler.SetIntField("Schy", read<uint8_t>(state, 0xfe3));
    dataHandler.SetIntField("Xgms", read<uint8_t>(state, 0xfe4));
    dataHandler.SetIntField("Clqd", read<uint8_t>(state, 0xfe5));
    dataHandler.SetIntField("Yyld", read<uint8_t>(state, 0xfe6));
    dataHandler.SetIntField("Yysd", read<uint8_t>(state, 0xfe7));
    dataHandler.SetIntField("Kmjs", read<uint8_t>(state, 0xfe8));
    dataHandler.SetIntField("Hbxkqd", read<uint8_t>(state, 0xfe9));
    clear<uint8_t>(state, 0xfa2);
}

// 0xd9164: (Lcom/lgb/canmodule/CanDataInfo$ChrOthCdSta;)V
extern "C" void ChrOthGetCdSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aee0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrOthCdSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1284));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1288));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x128c));
    dataHandler.SetIntField("Rpt", read<uint32_t>(state, 0x1290));
    dataHandler.SetIntField("Rnd", read<uint32_t>(state, 0x1294));
    clear<uint32_t>(state, 0x1284);
}

// 0xd91e4: (Lcom/lgb/canmodule/CanDataInfo$ChrOthCdInfo;)V
extern "C" void ChrOthGetCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aee0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrOthCdInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1298));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x129c));
    dataHandler.SetIntField("CurTrack", read<uint32_t>(state, 0x12a0));
    dataHandler.SetIntField("TotalTrack", read<uint32_t>(state, 0x12a4));
    dataHandler.SetIntField("CurHour", read<uint32_t>(state, 0x12a8));
    dataHandler.SetIntField("CurMin", read<uint32_t>(state, 0x12ac));
    dataHandler.SetIntField("CurSec", read<uint32_t>(state, 0x12b0));
    dataHandler.SetIntField("TotalHour", read<uint32_t>(state, 0x12b4));
    dataHandler.SetIntField("TotalMin", read<uint32_t>(state, 0x12b8));
    dataHandler.SetIntField("TotalSec", read<uint32_t>(state, 0x12bc));
    clear<uint32_t>(state, 0x1298);
}

// 0xd9638: (Lcom/lgb/canmodule/CanDataInfo$ZT_WARN_ENTER;)V
extern "C" void ZtY100GetWarn(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aef0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZT_WARN_ENTER");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10d0));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10d4));
    dataHandler.SetIntField("MachineWarn", read<uint32_t>(state, 0x10d8));
    dataHandler.SetIntField("BatteryWarn", read<uint32_t>(state, 0x10dc));
    dataHandler.SetIntField("SlowWarn", read<uint32_t>(state, 0x10e0));
    dataHandler.SetIntField("QuickWarn", read<uint32_t>(state, 0x10e4));
    dataHandler.SetIntField("SlowEnter", read<uint32_t>(state, 0x10e8));
    dataHandler.SetIntField("QuickEnter", read<uint32_t>(state, 0x10ec));
    clear<uint32_t>(state, 0x10d0);
}

// 0xd9c28: (Lcom/lgb/canmodule/CanDataInfo$ZT_CAR_CHARGE;)V
extern "C" void ZtY100GetSlowCharge(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aef0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZT_CAR_CHARGE");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("fgTemp", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("fgCddyl", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("fgYjgz", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("fgTxgz", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("Off", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("Sjscdy", read<uint32_t>(state, 0x1084));
    dataHandler.SetIntField("Sjscdl", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("FdjTemp", read<uint32_t>(state, 0x108c));
    clear<uint32_t>(state, 0x1068);
}

// 0xd9cfc: (Lcom/lgb/canmodule/CanDataInfo$ZT_CAR_QUICK;)V
extern "C" void ZtY100GetQuickCharge(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aef0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZT_CAR_QUICK");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1090));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("Scdy", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("Scdl", read<uint32_t>(state, 0x109c));
    dataHandler.SetIntField("fgTx", read<uint32_t>(state, 0x10a0));
    dataHandler.SetIntField("Off", read<uint32_t>(state, 0x10a4));
    dataHandler.SetIntField("fgDy", read<uint32_t>(state, 0x10a8));
    dataHandler.SetIntField("fgTemp", read<uint32_t>(state, 0x10ac));
    dataHandler.SetIntField("fgYjgz", read<uint32_t>(state, 0x10b0));
    clear<uint32_t>(state, 0x1090);
}

// 0xd9dc0: (Lcom/lgb/canmodule/CanDataInfo$FiatCarDevInfo;)V
extern "C" void FiatAllGetDevInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aef4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FiatCarDevInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Voice", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Phone", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("UsbSta", read<uint8_t>(state, 0xf1c));
    clear<uint8_t>(state, 0xf18);
}

// 0xd9e48: (Lcom/lgb/canmodule/CanDataInfo$FiatUsbTime;)V
extern "C" void FiatAllGetUSBTime(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aef4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FiatUsbTime");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Min", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Sec", read<uint8_t>(state, 0xf20));
    clear<uint8_t>(state, 0xf1d);
}

// 0xd9ebc: (Lcom/lgb/canmodule/CanDataInfo$FiatCarType;)V
extern "C" void FiatAllGetCarType(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aef4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FiatCarType");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Type", read<uint8_t>(state, 0xf23));
    clear<uint8_t>(state, 0xf21);
}

// 0xd9f34: (Lcom/lgb/canmodule/CanDataInfo$FiatCarDevInfo;)V
extern "C" void FiatBravoGetDevInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aef8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FiatCarDevInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Voice", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Phone", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("UsbSta", read<uint8_t>(state, 0xf1c));
    clear<uint8_t>(state, 0xf18);
}

// 0xda22c: (Lcom/lgb/canmodule/CanDataInfo$AxelaXp_Set;)V
extern "C" void AxelaGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aefc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AxelaXp_Set");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf96));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf97));
    dataHandler.SetIntField("Zdssms", read<uint8_t>(state, 0xf98));
    dataHandler.SetIntField("Wsysctsyyl", read<uint8_t>(state, 0xf99));
    dataHandler.SetIntField("Zzcssj", read<uint8_t>(state, 0xf9a));
    dataHandler.SetIntField("Jsms", read<uint8_t>(state, 0xf9b));
    dataHandler.SetIntField("Lccs", read<uint8_t>(state, 0xf9c));
    dataHandler.SetIntField("Gysyg", read<uint8_t>(state, 0xf9d));
    dataHandler.SetIntField("Scsdzxxh", read<uint8_t>(state, 0xf9e));
    dataHandler.SetIntField("Zxxhyl", read<uint8_t>(state, 0xf9f));
    dataHandler.SetIntField("Cmdkscndzdxm", read<uint8_t>(state, 0xfa0));
    dataHandler.SetIntField("Cmgbszndzdxm", read<uint8_t>(state, 0xfa1));
    dataHandler.SetIntField("Cdwgtxq", read<uint8_t>(state, 0xfa2));
    dataHandler.SetIntField("Zsyqzdxt", read<uint8_t>(state, 0xfa3));
    dataHandler.SetIntField("Ddgbdsq", read<uint8_t>(state, 0xfa4));
    dataHandler.SetIntField("Zdddkq", read<uint8_t>(state, 0xfa5));
    clear<uint8_t>(state, 0xf96);
}

// 0xda37c: (Lcom/lgb/canmodule/CanDataInfo$BMW_Trip;)V
extern "C" void E90GetDriveData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af00);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_Trip");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Consumption", read<uint16_t>(state, 0xf1a));
    dataHandler.SetIntField("Speed", read<uint16_t>(state, 0xf1c));
    dataHandler.SetIntField("Range", read<uint16_t>(state, 0xf1e));
    clear<uint8_t>(state, 0xf18);
}

// 0xda404: (Lcom/lgb/canmodule/CanDataInfo$BMW_CtrlInfo;)V
extern "C" void E90GetCtrlData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af00);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_CtrlInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("LtHot", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("RtHot", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("fgRadarOn", read<uint8_t>(state, 0xf37));
    clear<uint8_t>(state, 0xf33);
}

// 0xda48c: (Lcom/lgb/canmodule/CanDataInfo$BMW_Settings;)V
extern "C" void E90GetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af00);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_Settings");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("DWJl", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("DWConsumption", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("DWTemp", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("TimeFormat", read<uint8_t>(state, 0xf32));
    clear<uint8_t>(state, 0xf2c);
}

// 0xdac60: (Lcom/lgb/canmodule/CanDataInfo$VenuciaCam;)V
extern "C" void QCGetCamSetup(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af0c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VenuciaCam");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("fgSmartIn", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("fgFirstBoot", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("fgAVMFlash", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("fgZzxdcf", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("fgYzxdcf", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("fgFxpcf", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("fgQjdcf", read<uint8_t>(state, 0xf20));
    clear<uint8_t>(state, 0xf18);
}

// 0xdad78: (Lcom/lgb/canmodule/CanDataInfo$JL_CAR_DATA;)V
extern "C" void JLGetCarMsg(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af10);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JL_CAR_DATA");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("TooHot", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("fgReady", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("fgCjxlj", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("fgDldzgz", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("fgDlgz", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("fgXtgz", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Dldcqd", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("DjTmp", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Dl", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("DY", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("SOC", read<uint32_t>(state, 0xf48));
    clear<uint32_t>(state, 0xf18);
}

// 0xdafbc: (Lcom/lgb/canmodule/CanDataInfo$JL_CAR_FAULT_DATA;)V
extern "C" void JLGetCarFault(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af10);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JL_CAR_FAULT_DATA");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("fgYzgy", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("fgYzgw", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("fgGl", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("fgIgbtgz", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("fgZjgz", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("fgYcgz", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("fgCangz", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("fgCs", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("fgYzdz", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("fgYzqy", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("fgIgbtgw", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("fgXbyj", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("fgXbjd", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("fgZddy", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("fgYmgz", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("fgDwgz", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("fgTxyc", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("fgJygd", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("fgFdgl", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("fgDcwdgg", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("fgDtgb", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("fgDlbh", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("fgWsgk", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("fgYcgd", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("fgWcgd", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("fgWdgd", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("fgCdgl", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("fgZygd", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("fgZygg", read<uint32_t>(state, 0xff4));
    clear<uint32_t>(state, 0xf7c);
}

// 0xdb2d4: (Lcom/lgb/canmodule/CanDataInfo$JL_CAR_SET;)V
extern "C" void JLGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af10);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JL_CAR_SET");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1018));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x101c));
    dataHandler.SetIntField("EpsZl", read<uint32_t>(state, 0x1020));
    clear<uint32_t>(state, 0x1018);
}

// 0xdb368: (Lcom/lgb/canmodule/CanDataInfo$FiestaSet;)V
extern "C" void OldFiestaGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af14);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FiestaSet");
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("ubLCDW", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("ubZXD", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("fgWarn", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("fgInfo", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("fgHJD", read<uint8_t>(state, 0xf1e));
    clear<uint8_t>(state, 0xf19);
}

// 0xdb418: (Lcom/lgb/canmodule/CanDataInfo$FiestaCar;)V
extern "C" void OldFiestaGetCarData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af14);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FiestaCar");
    dataHandler.SetIntField("UpdateOne", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("dwNum", read<uint32_t>(state, 0xf24));
    clear<uint8_t>(state, 0xf21);
}

// 0xdb500: (Lcom/lgb/canmodule/CanDataInfo$KadjarECU;)V
extern "C" void KadjarGetEcu(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af1c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "KadjarECU");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("AvgConsump", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("AvgSpeed", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Range", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0xdb588: (Lcom/lgb/canmodule/CanDataInfo$KadjarSos;)V
extern "C" void KadjarGetSos(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af1c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "KadjarSos");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Sos", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf2c);
}

// 0xdb5ec: (Lcom/lgb/canmodule/CanDataInfo$KadjarSet;)V
extern "C" void KadjarGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af1c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "KadjarSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Ldjy", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Zdzd", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Znbcfz", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("Mqtx", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("Cftcfz", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("Qftcfz", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("Hftcfz", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Kqzlqxxh", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Qcqdszdkq", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("Lzfsq", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("Hbzsq", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("Dcshyskq", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Zdzcd", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("Wbhyd", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("Cmzdss", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("Tsyl", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("YbColor", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("Ybys", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("Yjld", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Znysxt", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("Fwd", read<uint8_t>(state, 0xf4f));
    dataHandler.SetIntField("Qbqy", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("Hbqy", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("Fwdys", read<uint8_t>(state, 0xf52));
    dataHandler.SetIntField("Fwdqd", read<uint8_t>(state, 0xf53));
    dataHandler.SetIntField("Cdpljg", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("Cdpljgyl", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("Cdpllmd", read<uint8_t>(state, 0xf56));
    dataHandler.SetIntField("Zdygd", read<uint8_t>(state, 0xf57));
    dataHandler.SetIntField("Pljg", read<uint8_t>(state, 0xf58));
    dataHandler.SetIntField("Qggznjsxt", read<uint8_t>(state, 0xf59));
    dataHandler.SetIntField("Ybpqy", read<uint8_t>(state, 0xf5a));
    dataHandler.SetIntField("Yjyj", read<uint8_t>(state, 0xf5b));
    dataHandler.SetIntField("Sdbj", read<uint8_t>(state, 0xf5c));
    clear<uint8_t>(state, 0xf38);
}

// 0xdb934: (Lcom/lgb/canmodule/CanDataInfo$KadjarVol;)V
extern "C" void KadjarGetCarVolData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af1c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "KadjarVol");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Val", read<uint32_t>(state, 0xf80));
    clear<uint32_t>(state, 0xf74);
}

// 0xdb9ac: (Lcom/lgb/canmodule/CanDataInfo$KadjarSet2Info;)V
extern "C" void KadjarGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af1c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "KadjarSet2Info");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf84));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf85));
    dataHandler.SetIntField("ZyamSw", read<uint8_t>(state, 0xf86));
    dataHandler.SetIntField("ZyamMs", read<uint8_t>(state, 0xf87));
    dataHandler.SetIntField("ZyamQd", read<uint8_t>(state, 0xf88));
    dataHandler.SetIntField("ZyamSd", read<uint8_t>(state, 0xf89));
    dataHandler.SetIntField("HudSw", read<uint8_t>(state, 0xf8a));
    dataHandler.SetIntField("HudZdldtj", read<uint8_t>(state, 0xf8b));
    dataHandler.SetIntField("HudRjms", read<uint8_t>(state, 0xf8c));
    dataHandler.SetIntField("HudYjms", read<uint8_t>(state, 0xf8d));
    dataHandler.SetIntField("HudGd", read<uint8_t>(state, 0xf8e));
    dataHandler.SetIntField("YzyamsSw", read<uint8_t>(state, 0xf8f));
    dataHandler.SetIntField("YzyamMs", read<uint8_t>(state, 0xf90));
    dataHandler.SetIntField("YzyamQd", read<uint8_t>(state, 0xf91));
    dataHandler.SetIntField("YzyamSd", read<uint8_t>(state, 0xf92));
    dataHandler.SetIntField("Zzywz", read<uint8_t>(state, 0xf93));
    dataHandler.SetIntField("Zzyzdyd", read<uint8_t>(state, 0xf94));
    dataHandler.SetIntField("Yzyzdyd", read<uint8_t>(state, 0xf95));
    dataHandler.SetIntField("Yzylr", read<uint8_t>(state, 0xf96));
    clear<uint8_t>(state, 0xf84);
}

// 0xdbb34: (Lcom/lgb/canmodule/CanDataInfo$KadjarSet3Info;)V
extern "C" void KadjarGetCarSet3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af1c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "KadjarSet3Info");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf97));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf98));
    dataHandler.SetIntField("Hsjzdzd", read<uint8_t>(state, 0xf99));
    dataHandler.SetIntField("Zdqys", read<uint8_t>(state, 0xf9a));
    dataHandler.SetIntField("Qhdycs", read<uint8_t>(state, 0xf9b));
    dataHandler.SetIntField("Jmms", read<uint8_t>(state, 0xf9c));
    dataHandler.SetIntField("Kjjslksd", read<uint8_t>(state, 0xf9d));
    dataHandler.SetIntField("Mysgn", read<uint8_t>(state, 0xf9e));
    dataHandler.SetIntField("Zdcxss", read<uint8_t>(state, 0xf9f));
    dataHandler.SetIntField("Walkawayclosingsound", read<uint8_t>(state, 0xfa0));
    dataHandler.SetIntField("Climate", read<uint8_t>(state, 0xfa1));
    dataHandler.SetIntField("Steering", read<uint8_t>(state, 0xfa2));
    dataHandler.SetIntField("ApproachUnlocking", read<uint8_t>(state, 0xfa3));
    dataHandler.SetIntField("Zdkqxh", read<uint8_t>(state, 0xfa4));
    dataHandler.SetIntField("Jtbzsb", read<uint8_t>(state, 0xfa5));
    dataHandler.SetIntField("Cdpljgms", read<uint8_t>(state, 0xfa6));
    clear<uint8_t>(state, 0xf97);
}

// 0xdbc84: (Lcom/lgb/canmodule/CanDataInfo$KadjarAvmInfo;)V
extern "C" void KadjarGetCarAvmInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af1c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "KadjarAvmInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfa7));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfa8));
    dataHandler.SetIntField("Sta", read<uint8_t>(state, 0xfa9));
    clear<uint8_t>(state, 0xfa7);
}

// 0xdccbc: (Lcom/lgb/canmodule/CanDataInfo$AiRuizeRzcSet2;)V
extern "C" void AiRuizeGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af24);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AiRuizeRzcSet2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1168));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x116c));
    dataHandler.SetIntField("Jsms", read<uint32_t>(state, 0x1170));
    dataHandler.SetIntField("eHAC", read<uint32_t>(state, 0x1174));
    dataHandler.SetIntField("cESC", read<uint32_t>(state, 0x1178));
    dataHandler.SetIntField("Cnzdtf", read<uint32_t>(state, 0x117c));
    dataHandler.SetIntField("Ktzdqj", read<uint32_t>(state, 0x1180));
    dataHandler.SetIntField("Ccxh", read<uint32_t>(state, 0x1184));
    dataHandler.SetIntField("Aqqn", read<uint32_t>(state, 0x1188));
    dataHandler.SetIntField("Nlhs", read<uint32_t>(state, 0x118c));
    dataHandler.SetIntField("Pljssz", read<uint32_t>(state, 0x1190));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0x1194));
    dataHandler.SetIntField("Ssdh", read<uint32_t>(state, 0x1198));
    clear<uint32_t>(state, 0x1168);
}

// 0xdce24: (Lcom/lgb/canmodule/CanDataInfo$BMW_X1_Trip;)V
extern "C" void BmwX1GetTrip(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af30);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_X1_Trip");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Range", read<uint16_t>(state, 0xf1a));
    dataHandler.SetIntField("Speed", read<uint16_t>(state, 0xf1c));
    clear<uint8_t>(state, 0xf18);
}

// 0xdce9c: (Lcom/lgb/canmodule/CanDataInfo$BMW_X1_State;)V
extern "C" void BmwX1GetState(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af30);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_X1_State");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Clydzs", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Cldhzs", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Rysl", read<uint8_t>(state, 0xf22));
    clear<uint8_t>(state, 0xf1e);
}

// 0xdcf24: (Lcom/lgb/canmodule/CanDataInfo$BMW_X1_Date;)V
extern "C" void BmwX1GetDate(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af30);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_X1_Date");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Year", read<uint16_t>(state, 0xf26));
    dataHandler.SetIntField("Month", read<uint16_t>(state, 0xf28));
    dataHandler.SetIntField("Day", read<uint16_t>(state, 0xf2a));
    clear<uint8_t>(state, 0xf24);
}

// 0xdcfac: (Lcom/lgb/canmodule/CanDataInfo$BMW_X1_Time;)V
extern "C" void BmwX1GetTime(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af30);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_X1_Time");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Hour", read<uint16_t>(state, 0xf2e));
    dataHandler.SetIntField("Min", read<uint16_t>(state, 0xf30));
    clear<uint8_t>(state, 0xf2c);
}

// 0xdd024: (Lcom/lgb/canmodule/CanDataInfo$BMW_X1_Drive;)V
extern "C" void BmwX1GetDrive(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af30);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_X1_Drive");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Xskc", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("ryxhlc", read<uint32_t>(state, 0xf3c));
    clear<uint8_t>(state, 0xf34);
}

// 0xdda6c: (Lcom/lgb/canmodule/CanDataInfo$MiniCarPC;)V
extern "C" void MiniGetCarPc(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af3c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MiniCarPC");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Range", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Consumption", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("AvgSpeed", read<uint32_t>(state, 0xfa0));
    clear<uint32_t>(state, 0xf90);
}

// 0xddaf4: (Lcom/lgb/canmodule/CanDataInfo$MiniRPA;)V
extern "C" void MiniGetCarRpa(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af3c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MiniRPA");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Avalid", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Status", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("ResetAvalid", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("LFSta", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("RFSta", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("LRSta", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("RRSta", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Czjdbfbyxx", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Ltylsjyxx", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Ltwdsjyxx", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Czjdbfb", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Ltyldw", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("LfPres", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("RfPres", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("LrPres", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("RrPres", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("LfTemp", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("RfTemp", read<uint32_t>(state, 0xff4));
    dataHandler.SetIntField("LrTemp", read<uint32_t>(state, 0xff8));
    dataHandler.SetIntField("RrTemp", read<uint32_t>(state, 0xffc));
    clear<uint32_t>(state, 0xfa4);
}

// 0xddf10: (Lcom/lgb/canmodule/CanDataInfo$MiniCarSetData;)V
extern "C" void MiniGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af3c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MiniCarSetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("fgRange", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("fgAvgConsumption", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("fgConsumption", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("fgAvgSpeed", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("fgDate", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Res", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("TimeFormat", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("DateFormat", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("ConsumpDW", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("TempDW", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("fgZxd", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("fgRxd", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("fgYbd", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("HomeLightTime", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("DoorLock", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("TrunkLock", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("fgAutoLock", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("fgDriveLock", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("fgLockFlash", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("fgSpeedWarn", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("SpeedWarnVal", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("fgXcjshjs", read<uint32_t>(state, 0xf8c));
    clear<uint32_t>(state, 0xf2c);
}

// 0xde104: (Lcom/lgb/canmodule/CanDataInfo$MiniDate;)V
extern "C" void MiniGetCarDate(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af3c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MiniDate");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1558));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1559));
    dataHandler.SetIntField("Year", read<uint16_t>(state, 0x155a));
    dataHandler.SetIntField("Month", read<uint16_t>(state, 0x155c));
    dataHandler.SetIntField("Day", read<uint16_t>(state, 0x155e));
    clear<uint8_t>(state, 0x1558);
}

// 0xde1f8: (Lcom/lgb/canmodule/CanDataInfo$CanMiniCircleLight;)V
extern "C" void MiniGetCarCircleLight(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af3c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanMiniCircleLight");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("fgTopSW", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("LightVal", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("fgACC", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("fgRpm", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("fgSpeed", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("fgSafeDrive", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("fgReverse", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("fgDriveMode", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("fgEnvLight", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("fgACOpt", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("fgKey", read<uint8_t>(state, 0xf24));
    clear<uint8_t>(state, 0xf18);
}

// 0xde374: (Lcom/lgb/canmodule/CanDataInfo$MOTORC_PowerSpd;)V
extern "C" void VenuciaGetPowerSpd(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MOTORC_PowerSpd");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("MOTORC_PwerSpd_A", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("MOTORC_Torque", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("DumpEnergy", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0xde3fc: (Lcom/lgb/canmodule/CanDataInfo$VCU_life;)V
extern "C" void VenuciaGetVcuLife(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VCU_life");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("VCU_life", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("jyzz", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf2c);
}

// 0xde470: (Lcom/lgb/canmodule/CanDataInfo$MOTORC_STA3;)V
extern "C" void VenuciaGetMotoRcSta3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MOTORC_STA3");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("MOTORC_Motor_Vol", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("MOTORC_Motor_Crt", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("MOTORC_Motor_Temp", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("MOTORC_MotorCtrl_Temp", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf3c);
}

// 0xde50c: (Lcom/lgb/canmodule/CanDataInfo$VCU_STA;)V
extern "C" void VenuciaGetVcuSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VCU_STA");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("VCU_Parking_SW", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("VCU_Key_POS", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("VCU_SW_Gear", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("VCU_Brk_Sta", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("VCU_Brk_Threshold", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("MOTORC_Motor_MAXTemp", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("MOTORC_MotorCtrl_MAXTemp", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("MOTORC_ACCFootplate1_Threshold", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("MOTORC_ACCFootplate2_Threshold", read<uint32_t>(state, 0xf7c));
    clear<uint32_t>(state, 0xf54);
}

// 0xde604: (Lcom/lgb/canmodule/CanDataInfo$VCU_STA1;)V
extern "C" void VenuciaGetVcuSta1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VCU_STA1");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("VCU_SigVolt_Highest", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("VCU_SigVolt_Lowest", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("VCU_SigVolt_Highest_NO", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("VCU_SigVolt_Lowest_NO", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("VCU_SigTemp_Highest_NO", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("VCU_SigTemp_Lowest_NO", read<uint32_t>(state, 0xf9c));
    clear<uint32_t>(state, 0xf80);
}

// 0xde6c4: (Lcom/lgb/canmodule/CanDataInfo$VCU_STA2;)V
extern "C" void VenuciaGetVcuSta2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VCU_STA2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("VCU_Battery_Current", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("VCU_Battery_Voltage", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("VCU_IC_Speed", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("VCU_ICM_Checksum", read<uint32_t>(state, 0xfb4));
    clear<uint32_t>(state, 0xfa0);
}

// 0xde760: (Lcom/lgb/canmodule/CanDataInfo$VCU_STA3;)V
extern "C" void VenuciaGetVcuSta3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VCU_STA3");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("VCU_SOC", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("VCU_Motor_Power_Sta", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("VCU_Motor_Speed_Sta", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("VCU_Battery_Connect_Sta", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("VCU_EnergyBackMode_Sta", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("VCU_BatteryDoor_Sta", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("VCU_Ready_Sig", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("VCU_PreRelay_Sta", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("VCU_Battery_Charge_Incahrge_Sta", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("VCU_Battery_ChargeWire_Sta", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("VCU_Battery_Charge_Sta", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("VCU_AssistantBattery_Voltage", read<uint32_t>(state, 0xfec));
    clear<uint32_t>(state, 0xfb8);
}

// 0xde968: (Lcom/lgb/canmodule/CanDataInfo$VCU_STA5;)V
extern "C" void VenuciaGetVcuSta5(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VCU_STA5");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1018));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x101c));
    dataHandler.SetIntField("VCU_Battery_Equilibria_Sta", read<uint32_t>(state, 0x1020));
    dataHandler.SetIntField("VCU_Single_Equilibria_Sta", read<uint32_t>(state, 0x1024));
    dataHandler.SetIntField("VCU_Battery_NO", read<uint32_t>(state, 0x1028));
    dataHandler.SetIntField("VCU_SigTemp_Highest_NO_Code", read<uint32_t>(state, 0x102c));
    dataHandler.SetIntField("VCU_SigTemp_Lowest_NO_Code", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("VCU_PoleTemp_Highest_NO_Code", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("VCU_PoleTemp_Lowest_NO_Code", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("VCU_BatteryPoleTemp_Highest", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("VCU_BatteryPoleTemp_Lowest", read<uint32_t>(state, 0x1040));
    clear<uint32_t>(state, 0x1018);
}

// 0xdea50: (Lcom/lgb/canmodule/CanDataInfo$VCU_VP;)V
extern "C" void VenuciaGetVcuVp(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VCU_VP");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("VCU_Battery_LimtVol", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("VCU_Motor_LimtPower", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("VCU_LimtTorque", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("VCU_LimtSpeed", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("VCU_Charge_Connect_Sta", read<uint32_t>(state, 0x105c));
    clear<uint32_t>(state, 0x1044);
}

// 0xdeb80: (Lcom/lgb/canmodule/CanDataInfo$BMS_BATPack;)V
extern "C" void VenuciaGetBmsBatPack(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMS_BATPack");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x108c));
    dataHandler.SetIntField("BMS_VCU_BATframenumber", read<uint32_t>(state, 0x1090));
    dataHandler.SetIntField("BMS_VCU_BATproperty", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("BMS_VCU_BATproductdate", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("BMS_VCU_BATproductmonth", read<uint32_t>(state, 0x109c));
    dataHandler.SetIntField("BMS_VCU_BATproductyear", read<uint32_t>(state, 0x10a0));
    dataHandler.SetIntField("BMS_VCU_BATtype", read<uint32_t>(state, 0x10a4));
    clear<uint32_t>(state, 0x1088);
}

// 0xdec38: (Lcom/lgb/canmodule/CanDataInfo$CHARGER_STA1;)V
extern "C" void VenuciaGetChargerSta1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CHARGER_STA1");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10a8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10ac));
    dataHandler.SetIntField("CHARGER_Output_Vol", read<uint32_t>(state, 0x10b0));
    dataHandler.SetIntField("CHARGER_Output_Crt", read<uint32_t>(state, 0x10b4));
    clear<uint32_t>(state, 0x10a8);
}

// 0xdecac: (Lcom/lgb/canmodule/CanDataInfo$ICM_STA1;)V
extern "C" void VenuciaGetIcmSta1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ICM_STA1");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10b8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10bc));
    dataHandler.SetIntField("ICM_Mileage", read<uint32_t>(state, 0x10c0));
    dataHandler.SetIntField("ICM_SubMileage", read<uint32_t>(state, 0x10c4));
    dataHandler.SetIntField("IC_Speed", read<uint32_t>(state, 0x10c8));
    clear<uint32_t>(state, 0x10b8);
}

// 0xded30: (Lcom/lgb/canmodule/CanDataInfo$VenuciaDC;)V
extern "C" void VenuciaGetDc(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VenuciaDC");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10cc));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10d0));
    dataHandler.SetIntField("DCDC_WorkSta", read<uint32_t>(state, 0x10d4));
    clear<uint32_t>(state, 0x10cc);
}

// 0xded94: (Lcom/lgb/canmodule/CanDataInfo$BDCU_STA;)V
extern "C" void VenuciaGetBdcuSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af40);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BDCU_STA");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10d8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10dc));
    dataHandler.SetIntField("LDoor", read<uint32_t>(state, 0x10e0));
    dataHandler.SetIntField("RDoor", read<uint32_t>(state, 0x10e4));
    dataHandler.SetIntField("Dccmkzqwd", read<uint32_t>(state, 0x10e8));
    clear<uint32_t>(state, 0x10d8);
}

// 0xdf554: (Lcom/lgb/canmodule/CanDataInfo$GolfBackgroundLighting2;)V
extern "C" void MagotenGetBackgroundlight2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25ae8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfBackgroundLighting2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x104c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x104d));
    dataHandler.SetIntField("Sfxzmd", read<uint8_t>(state, 0x104e));
    dataHandler.SetIntField("Ys1Ys2", read<uint8_t>(state, 0x104f));
    dataHandler.SetIntField("Fwd", read<uint8_t>(state, 0x1050));
    dataHandler.SetIntField("Ys1Color", read<uint8_t>(state, 0x1051));
    dataHandler.SetIntField("Ys2Color", read<uint8_t>(state, 0x1052));
    clear<uint8_t>(state, 0x104c);
}

// 0xdf768: (Lcom/lgb/canmodule/CanDataInfo$CS75Data;)V
extern "C" void Cs75GetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af4c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CS75Data");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("fgFuelLow", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("fgReverse", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Range", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0xdfaac: (Lcom/lgb/canmodule/CanDataInfo$Lifan_RadarSta;)V
extern "C" void LifanGetRadarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af50);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Lifan_RadarSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Sta", read<uint8_t>(state, 0xf1d));
    clear<uint8_t>(state, 0xf1b);
}

// 0xdfb10: (Lcom/lgb/canmodule/CanDataInfo$Lifan_CamMode;)V
extern "C" void LifanGetCamMode(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af50);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Lifan_CamMode");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0xf20));
    clear<uint8_t>(state, 0xf1e);
}

// 0xdfb74: (Lcom/lgb/canmodule/CanDataInfo$Lifan_WarnVoice;)V
extern "C" void LifanGetWarnVoice(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af50);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Lifan_WarnVoice");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Voice", read<uint8_t>(state, 0xf1a));
    clear<uint8_t>(state, 0xf18);
}

// 0xdfd08: (Lcom/lgb/canmodule/CanDataInfo$CcH6CarInfo;)V
extern "C" void CCH6GetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af5c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcH6CarInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Gshjyssj", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Ddyssjsd", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Jdsz", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Ylgxcgqsz", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Gy", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Zy", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Dy", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("FR", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("LR", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Lydhyl", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Hrlts", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Ylss", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Tcsz", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf27));
    clear<uint8_t>(state, 0xf18);
}

// 0xdfeb4: (Lcom/lgb/canmodule/CanDataInfo$X80_Camera;)V
extern "C" void X80GetCameraMode(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af60);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "X80_Camera");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0xf1a));
    clear<uint8_t>(state, 0xf18);
}

// 0xdff18: (Lcom/lgb/canmodule/CanDataInfo$RwRx5_Info;)V
extern "C" void RwRx5GetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af64);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RwRx5_Info");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Fdjzs", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Sscs", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Dcdy", read<uint32_t>(state, 0xf30));
    clear<uint32_t>(state, 0xf20);
}

// 0xdffa0: (Lcom/lgb/canmodule/CanDataInfo$RwRx5_SetAdt;)V
extern "C" void RwRx5GetAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af64);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RwRx5_SetAdt");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Ykjssd", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Znjckssd", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Bwhjsn", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Xczssn", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Tyfw", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Hfccszsn", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Hsjzd", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Zdls", read<uint32_t>(state, 0xf58));
    clear<uint32_t>(state, 0xf34);
}

// 0xe0084: (Lcom/lgb/canmodule/CanDataInfo$RwRx5_SetInfo;)V
extern "C" void RwRx5GetSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af64);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RwRx5_SetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Ykjssd", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Znjckssd", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Bwhjsn", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Xczssn", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Tyfw", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Hsjzd", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Zdls", read<uint32_t>(state, 0xf7c));
    clear<uint32_t>(state, 0xf5c);
}

// 0xe01bc: (Lcom/lgb/canmodule/CanDataInfo$BMW_Trip_MINI;)V
extern "C" void BmwMiniGetTrip(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af68);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_Trip_MINI");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Consumption", read<uint16_t>(state, 0xf1a));
    dataHandler.SetIntField("Speed", read<uint16_t>(state, 0xf1c));
    dataHandler.SetIntField("Range", read<uint16_t>(state, 0xf1e));
    clear<uint8_t>(state, 0xf18);
}

// 0xe0244: (Lcom/lgb/canmodule/CanDataInfo$BMW_Time_MINI;)V
extern "C" void BmwMiniGetTime(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af68);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_Time_MINI");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Hour", read<uint16_t>(state, 0xf22));
    dataHandler.SetIntField("Min", read<uint16_t>(state, 0xf24));
    dataHandler.SetIntField("Year", read<uint16_t>(state, 0xf26));
    dataHandler.SetIntField("Month", read<uint16_t>(state, 0xf28));
    dataHandler.SetIntField("Day", read<uint16_t>(state, 0xf2a));
    clear<uint8_t>(state, 0xf20);
}

// 0xe02f4: (Lcom/lgb/canmodule/CanDataInfo$BMW_CtrlInfo_MINI;)V
extern "C" void BmwMiniGetCtrlInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af68);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_CtrlInfo_MINI");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("LtHot", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("RtHot", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("fgRadarOn", read<uint8_t>(state, 0xf30));
    clear<uint8_t>(state, 0xf2c);
}

// 0xe037c: (Lcom/lgb/canmodule/CanDataInfo$GmSb_CarSetEx;)V
extern "C" void GmSbGetCarSetEx(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmSb_CarSetEx");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1361));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1362));
    dataHandler.SetIntField("Cdbhts", read<uint8_t>(state, 0x1363));
    dataHandler.SetIntField("Hfcltgts", read<uint8_t>(state, 0x1364));
    dataHandler.SetIntField("Dyjywz", read<uint8_t>(state, 0x1365));
    dataHandler.SetIntField("Jsyblxc", read<uint8_t>(state, 0x1366));
    dataHandler.SetIntField("Dchszdqx", read<uint8_t>(state, 0x1367));
    dataHandler.SetIntField("Zdhszd", read<uint8_t>(state, 0x1368));
    dataHandler.SetIntField("Zdys", read<uint8_t>(state, 0x1369));
    dataHandler.SetIntField("Lczdls", read<uint8_t>(state, 0x136a));
    dataHandler.SetIntField("Ydxfxp", read<uint8_t>(state, 0x136b));
    dataHandler.SetIntField("Ydxxg", read<uint8_t>(state, 0x136c));
    dataHandler.SetIntField("Ydxslqd", read<uint8_t>(state, 0x136d));
    dataHandler.SetIntField("Zsyxhqdtx", read<uint8_t>(state, 0x136e));
    dataHandler.SetIntField("Zdfzzb", read<uint8_t>(state, 0x136f));
    dataHandler.SetIntField("AutoMode", read<uint8_t>(state, 0x1370));
    dataHandler.SetIntField("TslxODI", read<uint8_t>(state, 0x1371));
    dataHandler.SetIntField("Qczttz", read<uint8_t>(state, 0x1372));
    clear<uint8_t>(state, 0x1361);
}

// 0xe04d8: (Lcom/lgb/canmodule/CanDataInfo$GmSb_CarSetAdtEx;)V
extern "C" void GmSbGetCarSetExAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmSb_CarSetAdtEx");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1373));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1374));
    dataHandler.SetIntField("Cdbhts", read<uint8_t>(state, 0x1375));
    dataHandler.SetIntField("Hfcltgts", read<uint8_t>(state, 0x1376));
    dataHandler.SetIntField("Dyjywz", read<uint8_t>(state, 0x1377));
    dataHandler.SetIntField("Jsyblxc", read<uint8_t>(state, 0x1378));
    dataHandler.SetIntField("Dchszdqx", read<uint8_t>(state, 0x1379));
    dataHandler.SetIntField("Zdhszd", read<uint8_t>(state, 0x137a));
    dataHandler.SetIntField("Zdys", read<uint8_t>(state, 0x137b));
    dataHandler.SetIntField("Lczdls", read<uint8_t>(state, 0x137c));
    dataHandler.SetIntField("Ydxfxp", read<uint8_t>(state, 0x137d));
    dataHandler.SetIntField("Ydxxg", read<uint8_t>(state, 0x137e));
    dataHandler.SetIntField("Ydxslqd", read<uint8_t>(state, 0x137f));
    dataHandler.SetIntField("Zsyxhqdtx", read<uint8_t>(state, 0x1380));
    dataHandler.SetIntField("Zdfzzb", read<uint8_t>(state, 0x1381));
    dataHandler.SetIntField("AutoMode", read<uint8_t>(state, 0x1382));
    dataHandler.SetIntField("TslxODI", read<uint8_t>(state, 0x1383));
    dataHandler.SetIntField("Qczttz", read<uint8_t>(state, 0x1384));
    clear<uint8_t>(state, 0x1373);
}

// 0xe064c: (Lcom/lgb/canmodule/CanDataInfo$GM_FdjZs;)V
extern "C" void GmSbGetCarFdjzs(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GM_FdjZs");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x118c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1190));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0x1194));
    clear<uint32_t>(state, 0x118c);
}

// 0xe06b0: (Lcom/lgb/canmodule/CanDataInfo$GM_FdjWaterTmp;)V
extern "C" void GmSbGetCarFdjWatTmp(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GM_FdjWaterTmp");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1198));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x119c));
    dataHandler.SetIntField("Temp", read<uint32_t>(state, 0x11a0));
    clear<uint32_t>(state, 0x1198);
}

// 0xe0714: (Lcom/lgb/canmodule/CanDataInfo$GM_OilMsg;)V
extern "C" void GmSbGetCarOilMsg(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GM_OilMsg");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x11a4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x11a8));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0x11ac));
    dataHandler.SetIntField("Ssyh", read<uint32_t>(state, 0x11b0));
    dataHandler.SetIntField("Ylxh", read<uint32_t>(state, 0x11b4));
    clear<uint32_t>(state, 0x11a4);
}

// 0xe0798: (Lcom/lgb/canmodule/CanDataInfo$GM_Mile;)V
extern "C" void GmSbGetCarMile(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GM_Mile");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x11b8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x11bc));
    dataHandler.SetIntField("TotalMile", read<uint32_t>(state, 0x11c0));
    clear<uint32_t>(state, 0x11b8);
}

// 0xe07fc: (Lcom/lgb/canmodule/CanDataInfo$GM_BAT_MSG;)V
extern "C" void GmSbGetCarBatMsg(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GM_BAT_MSG");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x11c4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x11c8));
    dataHandler.SetIntField("BatV", read<uint32_t>(state, 0x11cc));
    clear<uint32_t>(state, 0x11c4);
}

// 0xe0860: (Lcom/lgb/canmodule/CanDataInfo$KaiYi3X_CarSet;)V
extern "C" void KaiYi3xGetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af70);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "KaiYi3X_CarSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Zdls", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Xhjs", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Jjzdss", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Bdsg", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Aqd", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Aqkz", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Pjyh", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Syyh", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Tdjd", read<uint8_t>(state, 0xf22));
    clear<uint8_t>(state, 0xf18);
}

// 0xe0970: (Lcom/lgb/canmodule/CanDataInfo$GeelyBoy_Settings;)V
extern "C" void GeelyBoyGetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af74);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GeelyBoy_Settings");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Bscmzdgc", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Bshzdxmszdzt", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Xhjs", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Yklsfk", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Dzzlmsxz", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Jtgjx", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Dtgjx", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Yyjz", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Rdtcys", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Dldcyx", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Fzsdzd", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Szqk", read<uint8_t>(state, 0xf26));
    clear<uint8_t>(state, 0xf18);
}

// 0xe0b10: (Lcom/lgb/canmodule/CanDataInfo$JyX5_CarInfo;)V
extern "C" void DfJyX5GetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af78);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JyX5_CarInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Ddys", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Jdsj", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Csss", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Zdcss", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Ykscfk", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Ykgc", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Whsjzdzd", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf18);
}

// 0xe0c54: (Lcom/lgb/canmodule/CanDataInfo$VenuciaCamState;)V
extern "C" void VenuciaCarGetCamState(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af0c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VenuciaCamState");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("fgCamOn", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("CamState", read<uint8_t>(state, 0xf24));
    clear<uint8_t>(state, 0xf21);
}

// 0xe0d10: (Lcom/lgb/canmodule/CanDataInfo$ChrOthAMPInfo;)V
extern "C" void CompassGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aee0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrOthAMPInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x14e7c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x14e80));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x14e84));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x14e88));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0x14e8c));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0x14e90));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0x14e94));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x14e98));
    dataHandler.SetIntField("Mute", read<uint32_t>(state, 0x14e9c));
    dataHandler.SetIntField("PWROn", read<uint32_t>(state, 0x14ea0));
    dataHandler.SetIntField("Csld", read<uint32_t>(state, 0x14ea4));
    dataHandler.SetIntField("Dts", read<uint32_t>(state, 0x14ea8));
    clear<uint32_t>(state, 0x14e7c);
}

// 0xe0e38: (Lcom/lgb/canmodule/CanDataInfo$HmS7_CarSet;)V
extern "C" void HmS7GetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af7c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HmS7_CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("CamOn", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("CamSta", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Fzxzt", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0xe1194: (Lcom/lgb/canmodule/CanDataInfo$BaicEcInfo;)V
extern "C" void BaicEcGetCarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af88);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaicEcInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Distance", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Co2Val", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("HbLev", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Tree", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("CarWarn", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("CarSta", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("BatVal", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf18);
}

// 0xe1298: (Lcom/lgb/canmodule/CanDataInfo$Geely_Camera;)V
extern "C" void GeelyGetCameraSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Geely_Camera");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Sta", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("CameraSta", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Jtgjx", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Dtgjx", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Yyjz", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Rdtc5syc", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Dldcyx", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Fzsdzx", read<uint8_t>(state, 0xf22));
    clear<uint8_t>(state, 0xf18);
}

// 0xe13ac: (Lcom/lgb/canmodule/CanDataInfo$BlsuM3_RadarSta;)V
extern "C" void BlsuT3GetRadarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af94);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BlsuM3_RadarSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Sta", read<uint8_t>(state, 0xf1a));
    clear<uint8_t>(state, 0xf18);
}

// 0xe26e4: (Lcom/lgb/canmodule/CanDataInfo$PgBTInfo;)V
extern "C" void Pg408GetBtInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af9c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PgBTInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("ubSta", read<uint8_t>(state, 0xf22));
    clear<uint8_t>(state, 0xf20);
}

// 0xe2748: (Lcom/lgb/canmodule/CanDataInfo$PgUSBInfo;)V
extern "C" void Pg408GetUsbInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af9c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PgUSBInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("ubSta", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("uwTotal", read<uint16_t>(state, 0xf28));
    dataHandler.SetIntField("uwCur", read<uint16_t>(state, 0xf2a));
    dataHandler.SetIntField("ubMin", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("ubSec", read<uint8_t>(state, 0xf2d));
    clear<uint8_t>(state, 0xf24);
}

// 0xe2864: (Lcom/lgb/canmodule/CanDataInfo$MG_GS_DATA1;)V
extern "C" void MGZSGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aed8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MG_GS_DATA1");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("fgHomeRevLight", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("FindIndicator", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("TurnFeel", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("Hccscwld", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("Zdmsfl", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("Fqwdsz", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Jsms", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("Znjcjs", read<uint8_t>(state, 0xf37));
    dataHandler.SetIntField("Tyfw", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("Cswdkz", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Hfccsz", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Jsxrtsy", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Ybld", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("Xcls", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("Whsjzdzd", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("Jjjs", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("Csfz", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Fzms", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Cdplbj", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("Bjlmd", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("Bjy", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("Xqpzfzxt", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Fzms2", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("Bjlmd2", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("Ybd", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("Ybdbcldsj", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Bwhjbcldsj", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("Tczt", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("Dphjkzxt", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("Jsxrtsyyl", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Tcfzxt", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("Xczscxsj", read<uint8_t>(state, 0xf4f));
    dataHandler.SetIntField("Zdtx", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("Hxjsfzxt", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("Mqjc", read<uint8_t>(state, 0xf52));
    dataHandler.SetIntField("Bdfz", read<uint8_t>(state, 0xf53));
    dataHandler.SetIntField("Hxjtjs", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("Cdbcfzxt", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("Fzms3", read<uint8_t>(state, 0xf56));
    dataHandler.SetIntField("Bjlmd3", read<uint8_t>(state, 0xf57));
    dataHandler.SetIntField("Jtydfzxt", read<uint8_t>(state, 0xf58));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf59));
    clear<uint8_t>(state, 0xf2e);
}

// 0xe2ed0: (Lcom/lgb/canmodule/CanDataInfo$ZhCarInfo;)V
extern "C" void ZhH3GetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af2c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZhCarInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Zdls", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Zdjs", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Zdcs", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Dmjs", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Lsss", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Jsss", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Hsjzdzd", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Dcsxt", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Dcjyyz", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Csss", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Cmjsms", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Ssjsfk", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Zcbjd", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Zhybld", read<uint32_t>(state, 0xf5c));
    clear<uint32_t>(state, 0xf18);
}

// 0xe30ac: (Lcom/lgb/canmodule/CanDataInfo$H2CarData;)V
extern "C" void CCH2sGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af58);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "H2CarData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Lqywd", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Bsqyw", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Xdcdy", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Dqyyl", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Dcdlzt", read<uint8_t>(state, 0xf22));
    clear<uint8_t>(state, 0xf1c);
}

// 0xe3174: (Lcom/lgb/canmodule/CanDataInfo$Pg2xYslc;)V
extern "C" void Pg2xGetYslcData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afa0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Pg2xYslc");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("uwLC", read<uint16_t>(state, 0xf1a));
    clear<uint8_t>(state, 0xf18);
}

// 0xe31d8: (Lcom/lgb/canmodule/CanDataInfo$Pg2xXhlc;)V
extern "C" void Pg2xGetXhlcData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afa0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Pg2xXhlc");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("uwLC", read<uint16_t>(state, 0xf1e));
    clear<uint8_t>(state, 0xf1c);
}

// 0xe323c: (Lcom/lgb/canmodule/CanDataInfo$Pg2xPjyh;)V
extern "C" void Pg2xGetPjyhData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afa0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Pg2xPjyh");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("uwYH", read<uint16_t>(state, 0xf22));
    clear<uint8_t>(state, 0xf20);
}

// 0xe32a0: (Lcom/lgb/canmodule/CanDataInfo$Pg2xSsyh;)V
extern "C" void Pg2xGetSsyhData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afa0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Pg2xSsyh");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("uwYH", read<uint16_t>(state, 0xf26));
    clear<uint8_t>(state, 0xf24);
}

// 0xe3304: (Lcom/lgb/canmodule/CanDataInfo$Pg2xPjcs;)V
extern "C" void Pg2xGetPjcsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afa0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Pg2xPjcs");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("uwSpeed", read<uint16_t>(state, 0xf2a));
    clear<uint8_t>(state, 0xf28);
}

// 0xe3368: (Lcom/lgb/canmodule/CanDataInfo$Pg2xSscs;)V
extern "C" void Pg2xGetSscsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afa0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Pg2xSscs");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("uwSpeed", read<uint16_t>(state, 0xf2e));
    clear<uint8_t>(state, 0xf2c);
}

// 0xe33cc: (Lcom/lgb/canmodule/CanDataInfo$MG_RX5_DATA2;)V
extern "C" void MgRx5GetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aed8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MG_RX5_DATA2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf5a));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf5b));
    dataHandler.SetIntField("fgHomeRevLight", read<uint8_t>(state, 0xf5c));
    dataHandler.SetIntField("FindIndicator", read<uint8_t>(state, 0xf5d));
    dataHandler.SetIntField("UnlockMode", read<uint8_t>(state, 0xf5e));
    dataHandler.SetIntField("SmartUnlock", read<uint8_t>(state, 0xf5f));
    dataHandler.SetIntField("TpmsRst", read<uint8_t>(state, 0xf60));
    clear<uint8_t>(state, 0xf5a);
}

// 0xe3f50: (Lcom/lgb/canmodule/CanDataInfo$Geely_CarSet;)V
extern "C" void GeelyGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Geely_CarSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Csszgn", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Tcjs", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Kmzxdssts", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Yklsfk", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("Bshzdxmwzd", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("Znwdd", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("Hsjzdzd", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("Dzzlmsxz", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("Yklsfk2", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Bscmzdgc", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("Bsgbtczyl", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("Rjxcd", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("Tqms", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("Sfts", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("Xdzdjs", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("Yksssy", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("Mkzxdss", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Sszdgbzd", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("Cssz", read<uint8_t>(state, 0xf37));
    dataHandler.SetIntField("Esc", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("Zdjjzd", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Qpzyj", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Znygdgchctjxt", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Zdphjsxt", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("Bjjl", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("Xhjs", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("Bshzdxmwzd2", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("Cssz2", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Xhjs2", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Mkzxdss2", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("Yksssy2", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("Sszdgbwzd", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("Bscmzdgc2", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Hsjzdzd2", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("Hbxzdjsjl", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("Hbxzdkq", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("Hbxwysjs", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Rymkqscbjpz", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("Kjjspz", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("Lksspz", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("Zdgc", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("ESC", read<uint8_t>(state, 0xf4e));
    clear<uint8_t>(state, 0xf23);
}

// 0xe42e8: (Lcom/lgb/canmodule/CanDataInfo$Geely_MainTain;)V
extern "C" void GeelyGetMainTain(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Geely_MainTain");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfa8));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfa9));
    dataHandler.SetIntField("Dis", read<uint32_t>(state, 0xfac));
    clear<uint8_t>(state, 0xfa8);
}

// 0xe434c: (Lcom/lgb/canmodule/CanDataInfo$Geely_Set2;)V
extern "C" void GeelyGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Geely_Set2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfb0));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfb1));
    dataHandler.SetIntField("Csszgn", read<uint8_t>(state, 0xfb2));
    dataHandler.SetIntField("Tcjs", read<uint8_t>(state, 0xfb3));
    dataHandler.SetIntField("Yklsfk", read<uint8_t>(state, 0xfb4));
    dataHandler.SetIntField("Bscmzdgc", read<uint8_t>(state, 0xfb5));
    dataHandler.SetIntField("Ccfjbj", read<uint8_t>(state, 0xfb6));
    dataHandler.SetIntField("Sftslx", read<uint8_t>(state, 0xfb7));
    dataHandler.SetIntField("ESC", read<uint8_t>(state, 0xfb8));
    dataHandler.SetIntField("Hsjzdzd", read<uint8_t>(state, 0xfb9));
    dataHandler.SetIntField("Bwhjzdkqsj", read<uint8_t>(state, 0xfba));
    dataHandler.SetIntField("Tyjkxtjz", read<uint8_t>(state, 0xfbb));
    dataHandler.SetIntField("Zcbgld", read<uint8_t>(state, 0xfbc));
    dataHandler.SetIntField("Ktzddj", read<uint8_t>(state, 0xfbd));
    dataHandler.SetIntField("Dchygld", read<uint8_t>(state, 0xfbe));
    dataHandler.SetIntField("Fmq", read<uint8_t>(state, 0xfbf));
    dataHandler.SetIntField("Kjjspz", read<uint8_t>(state, 0xfc0));
    dataHandler.SetIntField("Lksspz", read<uint8_t>(state, 0xfc1));
    dataHandler.SetIntField("Dstsy", read<uint8_t>(state, 0xfc2));
    dataHandler.SetIntField("Jsms", read<uint8_t>(state, 0xfc3));
    dataHandler.SetIntField("Xyzdgc", read<uint8_t>(state, 0xfc4));
    dataHandler.SetIntField("DyfOFFscbj", read<uint8_t>(state, 0xfc5));
    dataHandler.SetIntField("Ybd", read<uint8_t>(state, 0xfc6));
    dataHandler.SetIntField("Ykysjs", read<uint8_t>(state, 0xfc7));
    clear<uint8_t>(state, 0xfb0);
}

// 0xe4530: (Lcom/lgb/canmodule/CanDataInfo$Geely_ChargeInfo;)V
extern "C" void GeelyGetChargeData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Geely_ChargeInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfc8));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfc9));
    dataHandler.SetIntField("ChargeSta", read<uint8_t>(state, 0xfca));
    clear<uint8_t>(state, 0xfc8);
}

// 0xe4594: (Lcom/lgb/canmodule/CanDataInfo$Geely_XsmsInfo;)V
extern "C" void GeelyGetXsmsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Geely_XsmsInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfcb));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfcc));
    dataHandler.SetIntField("CurSta", read<uint8_t>(state, 0xfcd));
    dataHandler.SetIntField("CurSelSta", read<uint8_t>(state, 0xfce));
    clear<uint8_t>(state, 0xfcb);
}

// 0xe460c: (Lcom/lgb/canmodule/CanDataInfo$ZtCarSet;)V
extern "C" void ZtDmX7GetCarData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af38);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZtCarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("Fwdlddj", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("FwdSw", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("ZylrSw", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Bwhjd", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Bwhjdsj", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Cdpl", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("Ddgdtj", read<uint32_t>(state, 0x106c));
    clear<uint32_t>(state, 0x104c);
}

// 0xe472c: (Lcom/lgb/canmodule/CanDataInfo$DT_T60_DATA1;)V
extern "C" void DtT60GetCarData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DT_T60_DATA1");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Bwhj", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Xcfk", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Bcldsj", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Xczdls", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Xhzdjs", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Clssfk", read<uint8_t>(state, 0xf1f));
    clear<uint8_t>(state, 0xf18);
}

// 0xe48e4: (Lcom/lgb/canmodule/CanDataInfo$JACWC_SETDATA;)V
extern "C" void JACRefineWcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afb0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JACWC_SETDATA");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1028));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x102c));
    dataHandler.SetIntField("LDW", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("R_radarYltj", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("R_radarYptj", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("ParkType", read<uint32_t>(state, 0x103c));
    clear<uint32_t>(state, 0x1028);
}

// 0xe5514: (Lcom/lgb/canmodule/CanDataInfo$GmSb_CarSta;)V
extern "C" void GmSbCarGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmSb_CarSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1385));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1386));
    dataHandler.SetIntField("PowSta", read<uint8_t>(state, 0x1387));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0x1388));
    clear<uint8_t>(state, 0x1385);
}

// 0xe5588: (Lcom/lgb/canmodule/CanDataInfo$GmSb_IapSta;)V
extern "C" void GmSbIapGetSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmSb_IapSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1389));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x138a));
    dataHandler.SetIntField("Sta", read<uint8_t>(state, 0x138b));
    clear<uint8_t>(state, 0x1389);
}

// 0xe55ec: (Lcom/lgb/canmodule/CanDataInfo$GmSb_IapReq;)V
extern "C" void GmSbIapGetReq(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmSb_IapReq");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x138c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x138d));
    dataHandler.SetIntField("Index", read<uint32_t>(state, 0x1390));
    clear<uint8_t>(state, 0x138c);
}

// 0xe5650: (Lcom/lgb/canmodule/CanDataInfo$GmSb_IapPro;)V
extern "C" void GmSbIapGetPro(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmSb_IapPro");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1394));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1395));
    dataHandler.SetIntField("Pro", read<uint8_t>(state, 0x1396));
    clear<uint8_t>(state, 0x1394);
}

// 0xe56b4: (Lcom/lgb/canmodule/CanDataInfo$GmSb_Ill;)V
extern "C" void GmSbGetIll(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af6c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmSb_Ill");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1397));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1398));
    dataHandler.SetIntField("Val", read<uint8_t>(state, 0x1399));
    clear<uint8_t>(state, 0x1397);
}

// 0xe5748: (Lcom/lgb/canmodule/CanDataInfo$MZD_CX5_Info;)V
extern "C" void MzdCx5GetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afb4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MZD_CX5_Info");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("AutoDoorLockMode", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("UnlockMode", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("AutoRelockMode", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("LockBeepVol", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("WalkAwayLock", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("InLightTimeout_DoorOpen", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("InLightTimeout_DoorClose", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("HeadLightOffTimer", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("FlashTurnSignal", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("AutoHeadlightOn", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Wipers", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Language", read<uint8_t>(state, 0xf25));
    clear<uint8_t>(state, 0xf18);
}

// 0xe5874: (Lcom/lgb/canmodule/CanDataInfo$ToyotaSpyCarInfo1;)V
extern "C" void ToyotaSpyGetCarInfo1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afb8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaSpyCarInfo1");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("fgAQD", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("fgQSY", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("fgSS", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("fgWarnBat", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("fgWarnOil", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("fgDriving", read<uint8_t>(state, 0xf1f));
    clear<uint8_t>(state, 0xf18);
}

// 0xe5a68: (Lcom/lgb/canmodule/CanDataInfo$Is250_Vol;)V
extern "C" void LexusIs250GetVol(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afbc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Is250_Vol");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf24));
    clear<uint32_t>(state, 0xf18);
}

// 0xe5ae0: (Lcom/lgb/canmodule/CanDataInfo$Is250_Audio;)V
extern "C" void LexusIs250GetAudio(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afbc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Is250_Audio");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf30));
    clear<uint32_t>(state, 0xf28);
}

// 0xe5b44: (Lcom/lgb/canmodule/CanDataInfo$Is250_Media;)V
extern "C" void LexusIs250GetMedia(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afbc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Is250_Media");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Pre", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Frq", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("DiscVail", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("DiscNum", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Track", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("PlayMin", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("PlaySec", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("PlaySta", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Rdm", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Rpt", read<uint32_t>(state, 0xf68));
    clear<uint32_t>(state, 0xf34);
}

// 0xe5cd0: (Lcom/lgb/canmodule/CanDataInfo$Is250_Amp;)V
extern "C" void LexusIs250GetAmp(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afbc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Is250_Amp");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Asl", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Balance", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Sound", read<uint32_t>(state, 0xf90));
    clear<uint32_t>(state, 0xf6c);
}

// 0xe5de4: (Lcom/lgb/canmodule/CanDataInfo$Is250_Radio_Area;)V
extern "C" void LexusIs250GetRadioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afbc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Is250_Radio_Area");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Area", read<uint32_t>(state, 0xf9c));
    clear<uint32_t>(state, 0xf94);
}

// 0xe5e48: (Lcom/lgb/canmodule/CanDataInfo$HmM5_CarSet;)V
extern "C" void HmM5GetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af28);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HmM5_CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0xe6eec: (Lcom/lgb/canmodule/CanDataInfo$RenaulCarSet;)V
extern "C" void RenaultGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulCarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Assist", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0xe6f50: (Lcom/lgb/canmodule/CanDataInfo$RenaulXpDriveInfo;)V
extern "C" void RenaultGetDriveData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulXpDriveInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Lcdw", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Yhdw", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Xslc", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Xsyh", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Pjcs", read<uint32_t>(state, 0xf40));
    clear<uint32_t>(state, 0xf24);
}

// 0xe7094: (Lcom/lgb/canmodule/CanDataInfo$CadillacSrc;)V
extern "C" void CadillacWithCDGetSrc(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CadillacSrc");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("SRC", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Res", read<uint8_t>(state, 0xf1b));
    clear<uint8_t>(state, 0xf18);
}

// 0xe710c: (Lcom/lgb/canmodule/CanDataInfo$CadillacUpdate;)V
extern "C" void CadillacWithCDGetUpdate(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CadillacUpdate");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf5c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf5d));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf60));
    clear<uint8_t>(state, 0xf5c);
}

// 0xe7170: (Lcom/lgb/canmodule/CanDataInfo$CadillacUpdateDex;)V
extern "C" void CadillacWithCDGetUpdateDex(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CadillacUpdateDex");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf64));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf65));
    dataHandler.SetIntField("Dex", read<uint32_t>(state, 0xf68));
    clear<uint8_t>(state, 0xf64);
}

// 0xe71d4: (Lcom/lgb/canmodule/CanDataInfo$CadillacConfig;)V
extern "C" void CadillacWithCDGetConfig(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CadillacConfig");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("CarType", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Plat", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("MsgMode", read<uint8_t>(state, 0xf20));
    clear<uint8_t>(state, 0xf1c);
}

// 0xe7320: (Lcom/lgb/canmodule/CanDataInfo$CadillacInfo1;)V
extern "C" void CadillacWithCDGetInfo1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CadillacInfo1");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Zs", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Cs", read<uint32_t>(state, 0xf48));
    clear<uint8_t>(state, 0xf40);
}

// 0xe7398: (Lcom/lgb/canmodule/CanDataInfo$CadillacInfo2;)V
extern "C" void CadillacWithCDGetInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CadillacInfo2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Syyl", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Xszlc", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0xf58));
    clear<uint8_t>(state, 0xf4c);
}

// 0xe7420: (Lcom/lgb/canmodule/CanDataInfo$CadillacInfo3;)V
extern "C" void CadillacWithCDGetInfo3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CadillacInfo3");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf6c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf6d));
    dataHandler.SetIntField("Acc", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Rvs", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Ill", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("FootBrake", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("HandBrake", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("PassageSafe", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("DriveSafe", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("LockSta", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Dw", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("RightTurnLed", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("LeftTurnLed", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("WarnLed", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("RearFogLed", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("FrontFogLed", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("FarLight", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("NearLight", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("ParkingLight", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("RvsLight", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("FootBrakeLight", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("AutoLight", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("FrontLight", read<uint32_t>(state, 0xfc0));
    clear<uint8_t>(state, 0xf6c);
}

// 0xe7608: (Lcom/lgb/canmodule/CanDataInfo$BlsuT5_CamSta;)V
extern "C" void BlsuT5GetCamSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afcc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BlsuT5_CamSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0xe7694: (Lcom/lgb/canmodule/CanDataInfo$Obd_Ill;)V
extern "C" void CanObdGetIll(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Obd_Ill");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Skd", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Jgd", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ygd", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Zzxd", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Yzxd", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Qwd", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Hwd", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Ygsddj", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf18);
}

// 0xe7778: (Lcom/lgb/canmodule/CanDataInfo$Obd_Speed;)V
extern "C" void CanObdGetSpeed(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Obd_Speed");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("SsDw", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("PjDw", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("SsCs", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("PjCs", read<uint32_t>(state, 0xf54));
    clear<uint32_t>(state, 0xf40);
}

// 0xe7814: (Lcom/lgb/canmodule/CanDataInfo$Obd_Distance;)V
extern "C" void CanObdGetDistance(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Obd_Distance");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("ZlcDw", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Zlc", read<uint32_t>(state, 0xf64));
    clear<uint32_t>(state, 0xf58);
}

// 0xe788c: (Lcom/lgb/canmodule/CanDataInfo$Obd_Fule;)V
extern "C" void CanObdGetFule(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Obd_Fule");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Ssyh", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xf74));
    clear<uint32_t>(state, 0xf68);
}

// 0xe7904: (Lcom/lgb/canmodule/CanDataInfo$Obd_Temp;)V
extern "C" void CanObdGetTemp(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Obd_Temp");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Sw", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Hjwd", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Jywd", read<uint32_t>(state, 0xf88));
    clear<uint32_t>(state, 0xf78);
}

// 0xe798c: (Lcom/lgb/canmodule/CanDataInfo$Obd_Moto;)V
extern "C" void CanObdGetMoto(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Obd_Moto");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Zs", read<uint32_t>(state, 0xf94));
    clear<uint32_t>(state, 0xf8c);
}

// 0xe79f0: (Lcom/lgb/canmodule/CanDataInfo$Obd_Other;)V
extern "C" void CanObdGetOther(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Obd_Other");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Kzmkdy", read<uint32_t>(state, 0xfa0));
    clear<uint32_t>(state, 0xf98);
}

// 0xe7a54: (Lcom/lgb/canmodule/CanDataInfo$Obd_Sta;)V
extern "C" void CanObdGetSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Obd_Sta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xfac));
    clear<uint32_t>(state, 0xfa4);
}

// 0xe7d98: (Lcom/lgb/canmodule/CanDataInfo$H6CarSet;)V
extern "C" void CCH6GetCarSetRzc(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af58);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "H6CarSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Ddys", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Gshjyssj", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Jdsz", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Ylgxcgq", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("Als", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("Hsjzdzd", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("FrontLed", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("ChairRemb", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("ParkSet", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Fdyf", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("DoorContrl", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("Ddtjxt", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("CarUpMode", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("AllMap", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("Qpzyjxt", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("Zdjjzdxt", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("Znqt", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Tcsz", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf37));
    dataHandler.SetIntField("Qldzdkqgn", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("Pzanfz", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Xraqfz", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Yjlmd", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Cdplyj", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("Cdbcfz", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("Cdjzbc", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("Jtbzxx", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("Bxfz", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Kmyj", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Dccxfz", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("Pljstx", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("Cybh", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("Xhms", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Jjzdsss", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("Csbj", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("Csbjlmd", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("Xhjs", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Dsjjzd", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("Dtfxwdfz", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("Qjbjkg", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("Csbs", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Zxms", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("Zyyb", read<uint8_t>(state, 0xf4f));
    dataHandler.SetIntField("Ddct_Tsmssjy", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("Qxtgsjg", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("Xcms", read<uint8_t>(state, 0xf52));
    dataHandler.SetIntField("Ybpyssz", read<uint8_t>(state, 0xf53));
    dataHandler.SetIntField("Jsmskgjy", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("Dtfxwdfz2", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("Fxpwhztx", read<uint8_t>(state, 0xf56));
    dataHandler.SetIntField("Wxcd", read<uint8_t>(state, 0xf57));
    clear<uint8_t>(state, 0xf23);
}

// 0xe81f0: (Lcom/lgb/canmodule/CanDataInfo$GolfAirConditionSettings;)V
extern "C" void GolfGetGolfAirConditionSettings(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25ae90);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfAirConditionSettings");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1002));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1003));
    dataHandler.SetIntField("HeatingSetting", read<uint8_t>(state, 0x1004));
    dataHandler.SetIntField("LinkSeatSteeringWheel", read<uint8_t>(state, 0x1005));
    dataHandler.SetIntField("AutoWindHeating", read<uint8_t>(state, 0x1006));
    dataHandler.SetIntField("AutoSuppleHeater", read<uint8_t>(state, 0x1007));
    clear<uint8_t>(state, 0x1002);
}

// 0xe89c0: (Lcom/lgb/canmodule/CanDataInfo$DT_T60_RZC_DATA;)V
extern "C" void DtT60RzcGetCarData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afdc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DT_T60_RZC_DATA");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Bwhj", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Xcfk", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Bcldsj", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Xczdls", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Xhzdjs", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Clssfk", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Wysjs", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Ysjs", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Hsjzdzd", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Csbj", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("CsbjVal", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Qfpzfzxt", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Qfpzfzfzms", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Lmd", read<uint8_t>(state, 0xf27));
    clear<uint8_t>(state, 0xf18);
}

// 0xe8ba8: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcTyres;)V
extern "C" void TouaregGetTyresData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcTyres");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("TyersAvalid", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("fgSpeedWarning", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Data", read<uint8_t>(state, 0xf24));
    clear<uint8_t>(state, 0xf20);
}

// 0xe8c30: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcAssist;)V
extern "C" void TouaregGetAssistData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcAssist");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("YlcgqAvalid", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Ylcgq", read<uint8_t>(state, 0xf28));
    clear<uint8_t>(state, 0xf25);
}

// 0xe8ca8: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcLight;)V
extern "C" void TouaregGetLightData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcLight");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("KzxsppAvalid", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("ZnddAvalid", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("CwzmAvalid", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("JbkjzmAvalid", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("HjzmAvalid", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("LjzmAvalid", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("Kzxspp", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("Zndd", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("Cwzm", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("Jbkjzm", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("Hjzm", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Ljzm", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("Cnzmdld", read<uint8_t>(state, 0xf37));
    clear<uint8_t>(state, 0xf29);
}

// 0xe8de8: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcWindow;)V
extern "C" void TouaregGetWindowData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcWindow");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("QbccAvalid", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("HbccAvalid", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("HdtcAvalid", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("ZdszAvalid", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("FzhsjAvalid", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("CmjsAvalid", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("DdwxlxjsAvalid", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Qbcc", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Hbcc", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("Hdtc", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("Zdsz", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("Fzhsj", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Cmjs", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("Ddwxlxjs", read<uint8_t>(state, 0xf47));
    clear<uint8_t>(state, 0xf38);
}

// 0xe8f38: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcParkSet;)V
extern "C" void TouaregGetParkSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcParkSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("ActiveAvalid", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("Active", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("Qpyl", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("Qpyd", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Hyl", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("Hyd", read<uint8_t>(state, 0xf4f));
    clear<uint8_t>(state, 0xf48);
}

// 0xe8ff8: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcDw;)V
extern "C" void TouaregGetDwData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcDw");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("DisAvalid", read<uint8_t>(state, 0xf52));
    dataHandler.SetIntField("SpeedAvalid", read<uint8_t>(state, 0xf53));
    dataHandler.SetIntField("TempAvalid", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("RlAvalid", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("PowAvalid", read<uint8_t>(state, 0xf56));
    dataHandler.SetIntField("TpmsAvalid", read<uint8_t>(state, 0xf57));
    dataHandler.SetIntField("Distance", read<uint8_t>(state, 0xf58));
    dataHandler.SetIntField("Speed", read<uint8_t>(state, 0xf59));
    dataHandler.SetIntField("Temp", read<uint8_t>(state, 0xf5a));
    dataHandler.SetIntField("Rl", read<uint8_t>(state, 0xf5b));
    dataHandler.SetIntField("Pwr", read<uint8_t>(state, 0xf5c));
    dataHandler.SetIntField("TpmsDw", read<uint8_t>(state, 0xf5d));
    clear<uint8_t>(state, 0xf50);
}

// 0xe9124: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcService;)V
extern "C" void TouaregGetServiceData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcService");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf60));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf61));
    dataHandler.SetIntField("Jyyl", read<uint8_t>(state, 0xf62));
    dataHandler.SetIntField("BylcDw", read<uint8_t>(state, 0xf63));
    dataHandler.SetIntField("ByjcKmMile", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("ByjcDay", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("ByzqKmMile", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("ByzqDay", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Ysqzwhwz", read<uint8_t>(state, 0xf74));
    clear<uint8_t>(state, 0xf60);
}

// 0xe91f8: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcACData;)V
extern "C" void TouaregGetACData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcACData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf78));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf79));
    dataHandler.SetIntField("Profile", read<uint8_t>(state, 0xf7a));
    dataHandler.SetIntField("fgAutoRecircule", read<uint8_t>(state, 0xf7b));
    clear<uint8_t>(state, 0xf78);
}

// 0xe936c: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcTpmsInfo;)V
extern "C" void TouaregGetTpmsInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcTpmsInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf7c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf7d));
    dataHandler.SetIntField("AdtFzzt", read<uint8_t>(state, 0xf7e));
    dataHandler.SetIntField("AdtLtlx", read<uint8_t>(state, 0xf7f));
    dataHandler.SetIntField("Fzzt", read<uint8_t>(state, 0xf80));
    dataHandler.SetIntField("Ltlx", read<uint8_t>(state, 0xf81));
    clear<uint8_t>(state, 0xf7c);
}

// 0xe9408: (Lcom/lgb/canmodule/CanDataInfo$TouaregWcKeyInfo;)V
extern "C" void TouaregGetKeyInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TouaregWcKeyInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf82));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf83));
    dataHandler.SetIntField("Adt", read<uint8_t>(state, 0xf84));
    dataHandler.SetIntField("Num", read<uint8_t>(state, 0xf85));
    clear<uint8_t>(state, 0xf82);
}

// 0xe97f4: (Lcom/lgb/canmodule/CanDataInfo$QorosBnrSet;)V
extern "C" void QorosBnrGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aff0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "QorosBnrSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Zdhsjzd", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Ybd", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Bwhjdcxsj", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Ybbg", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Jldw", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Sjzs", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Yhdw", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Tysdwc", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("HbxAngSet", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("HbxAngVal", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("AudioPilot", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("AudioMode", read<uint32_t>(state, 0xf54));
    clear<uint32_t>(state, 0xf18);
}

// 0xe9944: (Lcom/lgb/canmodule/CanDataInfo$QorosBnrTpms;)V
extern "C" void QorosBnrGetCarTpms(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aff0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "QorosBnrTpms");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Fl", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Fr", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Rl", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Rr", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("FlWarn", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("FrWarn", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("RlWarn", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("RrWarn", read<uint32_t>(state, 0xf7c));
    clear<uint32_t>(state, 0xf58);
}

// 0xe9a58: (Lcom/lgb/canmodule/CanDataInfo$QorosBnrBaseMsg;)V
extern "C" void QorosBnrGetCarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aff0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "QorosBnrBaseMsg");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Fcs", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("KilMile", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("FlPre", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("FrPre", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("RlPre", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("RrPre", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("DoorSta", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("FuleLev", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("InsCon", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("LongAccLer", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("SteeringPos", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("SteeringAngSpeed", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("SreeringPosState", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("sTatSasCalibra", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("VehicleSpeed", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("EngineSpeed", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("OutTemp", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("PowerCircuitVoltage", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("AudaiSs", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Rang", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("AverConsum", read<uint32_t>(state, 0xfd8));
    clear<uint32_t>(state, 0xf80);
}

// 0xe9c28: (Lcom/lgb/canmodule/CanDataInfo$QorosBnrUpdate;)V
extern "C" void QorosBnrGetUpdataInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aff0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "QorosBnrUpdate");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfdc));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfdd));
    dataHandler.SetIntField("Dex", read<uint32_t>(state, 0xfe0));
    clear<uint8_t>(state, 0xfdc);
}

// 0xea3a4: (Lcom/lgb/canmodule/CanDataInfo$HanT_Tpms_Data;)V
extern "C" void HanTOdGetTpmsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aff8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HanT_Tpms_Data");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("FLTemp", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("FRTemp", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("RLTemp", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("RRTemp", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("FLPress", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("FRPress", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("RLPress", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("RRPress", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf18);
}

// 0xea544: (Lcom/lgb/canmodule/CanDataInfo$HanT_CarSet;)V
extern "C" void HanTOdGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aff8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HanT_CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Fwdlddj", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("FwdSw", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("ZylrSw", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Fwdkzfs", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Fwdjtsz", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Fwdjtllhcys", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Fwdjtlzhcys", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Fwddtsz", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Fwddtcys", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Fwddtsd", read<uint32_t>(state, 0xfa8));
    clear<uint32_t>(state, 0xf7c);
}

// 0xea784: (Lcom/lgb/canmodule/CanDataInfo$CHANA_TPMS_WARN;)V
extern "C" void ChanAGetTpmsWarn(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af4c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CHANA_TPMS_WARN");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1308));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x130c));
    dataHandler.SetIntField("FLState", read<uint32_t>(state, 0x1310));
    dataHandler.SetIntField("FRState", read<uint32_t>(state, 0x1314));
    dataHandler.SetIntField("RLState", read<uint32_t>(state, 0x1318));
    dataHandler.SetIntField("RRState", read<uint32_t>(state, 0x131c));
    clear<uint32_t>(state, 0x1308);
}

// 0xea990: (Lcom/lgb/canmodule/CanDataInfo$Baojun_Info;)V
extern "C" void BaojunGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25affc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Baojun_Info");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Hsjzdzd", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("QjmsYxms", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("QjmsCyms", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("QjmsQlms", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("QjmsWnms", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Ykjc", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("YkZdjrsjscm", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Xhzdjscm", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Scts", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Xczdls", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Bdsd", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Sndys", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Bwhjys", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Xc", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Ygwxgn", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Zsyxhmrsdsz", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Fpzyj", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Fpzyjlmd", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Zdjjzdxt", read<uint32_t>(state, 0xf6c));
    clear<uint32_t>(state, 0xf18);
}

// 0xeab80: (Lcom/lgb/canmodule/CanDataInfo$HanTRzc_TpmsData;)V
extern "C" void HanTRzcGetTpmsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b000);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HanTRzc_TpmsData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Vaild", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("FlLoss", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("FlWarn", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("FrLoss", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("FrWarn", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("RlLoss", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("RlWarn", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("RrLoss", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("RrWarn", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("FlTemp", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("FrTemp", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("RlTemp", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("RrTemp", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("FlPress", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("FrPress", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("RlPress", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("RrPress", read<uint32_t>(state, 0xf60));
    clear<uint32_t>(state, 0xf18);
}

// 0xead60: (Lcom/lgb/canmodule/CanDataInfo$BmwWithCD_WorkMode;)V
extern "C" void BmwWithCDGetWorkMode(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b004);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwWithCD_WorkMode");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("POWER", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("VedioMode", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("AuidoMode", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("TftSta", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("CarType", read<uint8_t>(state, 0xf1e));
    clear<uint8_t>(state, 0xf18);
}

// 0xeb00c: (Lcom/lgb/canmodule/CanDataInfo$BmwWithCD_UpdateInfo;)V
extern "C" void BmwWithCDGetIapData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b004);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwWithCD_UpdateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf34));
    clear<uint8_t>(state, 0xf30);
}

// 0xeb088: (Lcom/lgb/canmodule/CanDataInfo$AuidoReq;)V
extern "C" void BencZmytWithCDGetAudioReq(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AuidoReq");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("CurMode", read<uint32_t>(state, 0xf24));
    clear<uint32_t>(state, 0xf18);
}

// 0xeb100: (Lcom/lgb/canmodule/CanDataInfo$ReportMsg;)V
extern "C" void BencZmytWithCDGetReportMsg(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ReportMsg");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("AuxActive", read<uint32_t>(state, 0xf30));
    clear<uint32_t>(state, 0xf28);
}

// 0xeb250: (Lcom/lgb/canmodule/CanDataInfo$IapUpdateInfo;)V
extern "C" void BencZmytWithCDGetUpdateInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "IapUpdateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf50));
    clear<uint8_t>(state, 0xf4c);
}

// 0xeb2b4: (Lcom/lgb/canmodule/CanDataInfo$CanBcZmytLed;)V
extern "C" void BencZmytWithCDCarLedInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanBcZmytLed");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Vaild", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Ckaqsnzsd", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Poff", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Sport", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("CarUp", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("CkaqqnOn", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Hd", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("CkaqqnOff", read<uint32_t>(state, 0xf78));
    clear<uint32_t>(state, 0xf54);
}

// 0xeb398: (Lcom/lgb/canmodule/CanDataInfo$CanBcZmytMeter;)V
extern "C" void BencZmytWithCDGetMeterInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanBcZmytMeter");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("GestureRec", read<uint32_t>(state, 0xf84));
    clear<uint32_t>(state, 0xf7c);
}

// 0xeb3fc: (Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevAdt;)V
extern "C" void BencZmytWithCDGetDevAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanBcZmytDevAdt");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("ZdscAdt", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("ZdscSta", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("ZdscVer", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("KqjhAdt", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("KqjhSta", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("KqjhVer", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("ZyamAdt", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("ZyamSta", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("ZyamVer", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("ZyybAdt", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("ZyybSta", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("ZyybVer", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("FwdAdt", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("FwdSta", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("FwdVer", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("SzxpAdt", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("SzxpSta", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("SzxpVer", read<uint32_t>(state, 0xfd4));
    clear<uint32_t>(state, 0xf88);
}

// 0xeb598: (Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevZdsc;)V
extern "C" void BencZmytWithCDGetDevZdsc(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanBcZmytDevZdsc");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Csxs", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Aqdxs", read<uint32_t>(state, 0xfe8));
    clear<uint32_t>(state, 0xfd8);
}

// 0xeb6d0: (Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevZyam;)V
extern "C" void BencZmytWithCDGetDevZyam(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanBcZmytDevZyam");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1008));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x100c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1010));
    dataHandler.SetIntField("Bcgzsysj", read<uint32_t>(state, 0x1014));
    dataHandler.SetIntField("Dqgzfx_f", read<uint32_t>(state, 0x1018));
    dataHandler.SetIntField("Dqgzfx_u", read<uint32_t>(state, 0x101c));
    dataHandler.SetIntField("Dqgzfx_d", read<uint32_t>(state, 0x1020));
    clear<uint32_t>(state, 0x1008);
}

// 0xeb778: (Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevZyyb;)V
extern "C" void BencZmytWithCDGetDevZyyb(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanBcZmytDevZyyb");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1024));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1028));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x102c));
    dataHandler.SetIntField("Ybdj", read<uint32_t>(state, 0x1030));
    clear<uint32_t>(state, 0x1024);
}

// 0xeb7ec: (Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevFwd;)V
extern "C" void BencZmytWithCDGetDevFwd(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanBcZmytDevFwd");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("Gysbs", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("Type", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("Bri", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("Red1", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("Green1", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Blue1", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("Red2", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Green2", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Blue2", read<uint32_t>(state, 0x1064));
    clear<uint32_t>(state, 0x1034);
}

// 0xeb8f4: (Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevClock;)V
extern "C" void BencZmytWithCDGetDevClock(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b00c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanBcZmytDevClock");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("Bri", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Xsnr", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("Hour", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("Min", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("Angel", read<uint32_t>(state, 0x1084));
    clear<uint32_t>(state, 0x1068);
}

// 0xebb94: (Lcom/lgb/canmodule/CanDataInfo$HyXbsBlind;)V
extern "C" void HyundaiXbsGetBlindInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b010);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyXbsBlind");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Mdjcq", read<uint8_t>(state, 0xf1a));
    clear<uint8_t>(state, 0xf18);
}

// 0xebc28: (Lcom/lgb/canmodule/CanDataInfo$GolfWcInfo1;)V
extern "C" void GolfWcGetInfo1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b014);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfWcInfo1");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Ssyhh", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ssyhl", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("OffRoadEn", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("OffRoadKey", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("OffRoadIcon", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("BatLow", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("OilLow", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("SafeWarn", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("LeanerWarm", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Syyl", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("BatVh", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("BatVl", read<uint32_t>(state, 0xf50));
    clear<uint8_t>(state, 0xf20);
}

// 0xebd54: (Lcom/lgb/canmodule/CanDataInfo$GolfWcInfo2;)V
extern "C" void GolfWcGetInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b014);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfWcInfo2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("OilTemp", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("WaterTemp", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Rmp", read<uint32_t>(state, 0xf60));
    clear<uint8_t>(state, 0xf54);
}

// 0xecd04: (Lcom/lgb/canmodule/CanDataInfo$GolfWcCameraSta;)V
extern "C" void GolfWcGetCameraSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b014);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfWcCameraSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1364));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1365));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0x1366));
    dataHandler.SetIntField("Bright", read<uint8_t>(state, 0x1367));
    dataHandler.SetIntField("Contrast", read<uint8_t>(state, 0x1368));
    dataHandler.SetIntField("Color", read<uint8_t>(state, 0x1369));
    clear<uint8_t>(state, 0x1364);
}

// 0xecf1c: (Lcom/lgb/canmodule/CanDataInfo$HmS5Young_CarSet;)V
extern "C" void HmS5YoungRzcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af7c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HmS5Young_CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Bwhjkgsj", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Cdpl", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf40));
    clear<uint32_t>(state, 0xf2c);
}

// 0xecfe8: (Lcom/lgb/canmodule/CanDataInfo$VwWcAssistSet;)V
extern "C" void VwWcGetAssistSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b018);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VwWcAssistSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Lbzc", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Rkzc", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Ldjy", read<uint8_t>(state, 0xf1c));
    clear<uint8_t>(state, 0xf18);
}

// 0xed070: (Lcom/lgb/canmodule/CanDataInfo$VwWcCarInfo1;)V
extern "C" void VwWcGetCarInfo1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b018);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VwWcCarInfo1");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Ssyh", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("fgWarnOil", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("fgWarnBat", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("fgAQD", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("fgQSY", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("RemainOil", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("VoltageH", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("VoltageL", read<uint32_t>(state, 0xf34));
    clear<uint8_t>(state, 0xf20);
}

// 0xed154: (Lcom/lgb/canmodule/CanDataInfo$VwWcCarInfo2;)V
extern "C" void VwWcGetCarInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b018);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VwWcCarInfo2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Range", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Rpm", read<uint32_t>(state, 0xf40));
    clear<uint8_t>(state, 0xf38);
}

// 0xed1cc: (Lcom/lgb/canmodule/CanDataInfo$VwWcRadarEx;)V
extern "C" void VwWcGetRadarEx(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b018);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VwWcRadarEx");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("RtFAssist", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("RtFmAssist", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("RtRmAssist", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("RtRAssist", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("LtFAssist", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("LtFmAssist", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("LtRmAssist", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("LtRAssist", read<uint32_t>(state, 0xf64));
    clear<uint8_t>(state, 0xf44);
}

// 0xed2c8: (Lcom/lgb/canmodule/CanDataInfo$VwWcCarOutTemp;)V
extern "C" void VwWcGetOutTemp(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b018);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VwWcCarOutTemp");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf68));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf69));
    dataHandler.SetIntField("Temp", read<uint32_t>(state, 0xf6c));
    clear<uint8_t>(state, 0xf68);
}

// 0xed32c: (Lcom/lgb/canmodule/CanDataInfo$RearAirInfo;)V
extern "C" void CcHfH9GetRearAir(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af58);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RearAirInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf59));
    dataHandler.SetIntField("Power", read<uint8_t>(state, 0xf5a));
    dataHandler.SetIntField("Auto", read<uint8_t>(state, 0xf5b));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0xf5d));
    dataHandler.SetIntField("Wind", read<uint8_t>(state, 0xf5e));
    dataHandler.SetIntField("Temp", read<uint8_t>(state, 0xf5f));
    clear<uint8_t>(state, 0xf58);
}

// 0xed3dc: (Lcom/lgb/canmodule/CanDataInfo$ChairHotInfo;)V
extern "C" void CcHfH9GetChairHotInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af58);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChairHotInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf60));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf61));
    dataHandler.SetIntField("nLtChairHot", read<uint8_t>(state, 0xf62));
    dataHandler.SetIntField("nRtChairHot", read<uint8_t>(state, 0xf63));
    dataHandler.SetIntField("nRearChairHot", read<uint8_t>(state, 0xf64));
    dataHandler.SetIntField("nLtChairWind", read<uint8_t>(state, 0xf65));
    dataHandler.SetIntField("nRtChairWind", read<uint8_t>(state, 0xf66));
    dataHandler.SetIntField("nLtChairMsj", read<uint8_t>(state, 0xf67));
    dataHandler.SetIntField("nRtChairMsj", read<uint8_t>(state, 0xf68));
    dataHandler.SetIntField("nLtChairYt", read<uint8_t>(state, 0xf69));
    dataHandler.SetIntField("nRtChairYt", read<uint8_t>(state, 0xf6a));
    clear<uint8_t>(state, 0xf60);
}

// 0xed4d4: (Lcom/lgb/canmodule/CanDataInfo$H9CarSet2;)V
extern "C" void CcHfH9GetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af58);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "H9CarSet2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf6c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf6d));
    dataHandler.SetIntField("Pd", read<uint8_t>(state, 0xf6e));
    dataHandler.SetIntField("Qlnjpb", read<uint8_t>(state, 0xf6f));
    dataHandler.SetIntField("Qj", read<uint8_t>(state, 0xf70));
    dataHandler.SetIntField("Tc", read<uint8_t>(state, 0xf71));
    dataHandler.SetIntField("Hb", read<uint32_t>(state, 0xf74));
    clear<uint8_t>(state, 0xf6c);
}

// 0xed584: (Lcom/lgb/canmodule/CanDataInfo$H9AmpSet;)V
extern "C" void CcHfH9GetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af58);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "H9AmpSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf78));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf79));
    dataHandler.SetIntField("Vol", read<uint8_t>(state, 0xf7a));
    dataHandler.SetIntField("Treble", read<uint8_t>(state, 0xf7b));
    dataHandler.SetIntField("Middle", read<uint8_t>(state, 0xf7c));
    dataHandler.SetIntField("Bass", read<uint8_t>(state, 0xf7d));
    dataHandler.SetIntField("Lr", read<uint8_t>(state, 0xf7e));
    dataHandler.SetIntField("Fr", read<uint8_t>(state, 0xf7f));
    dataHandler.SetIntField("EqSet", read<uint8_t>(state, 0xf80));
    dataHandler.SetIntField("Ysyyxf", read<uint8_t>(state, 0xf81));
    dataHandler.SetIntField("Stereo", read<uint8_t>(state, 0xf82));
    dataHandler.SetIntField("VolWithSpeed", read<uint8_t>(state, 0xf83));
    dataHandler.SetIntField("AmpBat", read<uint8_t>(state, 0xf84));
    dataHandler.SetIntField("AmpTemp", read<uint8_t>(state, 0xf85));
    clear<uint8_t>(state, 0xf78);
}

// 0xed6b0: (Lcom/lgb/canmodule/CanDataInfo$CcRzcAvmSet;)V
extern "C" void CcHfH9GetAvmInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af58);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcRzcAvmSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf86));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf87));
    dataHandler.SetIntField("Cmtmd", read<uint8_t>(state, 0xf88));
    dataHandler.SetIntField("Ldxsmssz", read<uint8_t>(state, 0xf89));
    dataHandler.SetIntField("Znsjqh", read<uint8_t>(state, 0xf8a));
    dataHandler.SetIntField("Cmyssz", read<uint8_t>(state, 0xf8b));
    dataHandler.SetIntField("AvmZdjh", read<uint8_t>(state, 0xf8c));
    dataHandler.SetIntField("Cfzxsz", read<uint8_t>(state, 0xf8d));
    clear<uint8_t>(state, 0xf86);
}

// 0xed770: (Lcom/lgb/canmodule/CanDataInfo$CcRzcCdInfo;)V
extern "C" void CcHfH9GetCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af58);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcRzcCdInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf90));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf91));
    dataHandler.SetIntField("Src", read<uint8_t>(state, 0xf92));
    dataHandler.SetIntField("PlayMode", read<uint8_t>(state, 0xf93));
    dataHandler.SetIntField("WorkMode", read<uint8_t>(state, 0xf94));
    dataHandler.SetIntField("TotalNum", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("CurNum", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("TotalTime", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("CurTime", read<uint32_t>(state, 0xfa4));
    clear<uint8_t>(state, 0xf90);
}

// 0xed8f4: (Lcom/lgb/canmodule/CanDataInfo$ToyotaWcYhPage0;)V
extern "C" void ToyotaWcGetYhPage0(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b01c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaWcYhPage0");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Zjyh", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Xcsj", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Pjcs", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Yhdw", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Lcdw", read<uint32_t>(state, 0xf40));
    clear<uint32_t>(state, 0xf20);
}

// 0xed9c8: (Lcom/lgb/canmodule/CanDataInfo$ToyotaWcYhPage1;)V
extern "C" void ToyotaWcGetYhPage1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b01c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaWcYhPage1");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Dqxcyh", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("YhTrip1", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("YhTrip2", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("YhTrip3", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("YhTrip4", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("YhTrip5", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Yhdw", read<uint32_t>(state, 0xf64));
    clear<uint32_t>(state, 0xf44);
}

// 0xedc14: (Lcom/lgb/canmodule/CanDataInfo$ToyotaWcSet;)V
extern "C" void ToyotaWcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b01c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaWcSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x101c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1020));
    dataHandler.SetIntField("RadarSw", read<uint32_t>(state, 0x1024));
    dataHandler.SetIntField("RadarVol", read<uint32_t>(state, 0x1028));
    dataHandler.SetIntField("RadarFrontDis", read<uint32_t>(state, 0x102c));
    dataHandler.SetIntField("RadarRearDis", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("fgAutoLockBySpeed", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("fgSmartUnlock", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("fgDoorUnlock", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("fgAutoLockByShitToP", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("fgAutoLockByShiftFromP", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("fgSEByAuto", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("fgLoopByAuto", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("fgLightResponse", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("fgRemote2PressUnlock", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("fgSmartLockAnd1KeyStart", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("fgKey2TimesUnlock", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("OutLightOffTime", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("LightOffTime", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Sensitivity", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("Ywcgqlmd", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("Zqfzwwdzdkzms", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Yqfzwwdzdkzms", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("Xcszxzydltj", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("Scjsfkyl", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("Xcsjsyzyhd", read<uint32_t>(state, 0x1084));
    dataHandler.SetIntField("Cljy", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("ACCzdy", read<uint32_t>(state, 0x108c));
    dataHandler.SetIntField("Zlzydsz", read<uint32_t>(state, 0x1090));
    dataHandler.SetIntField("Fwdld", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("Fwdys", read<uint32_t>(state, 0x1098));
    clear<uint32_t>(state, 0x101c);
}

// 0xede4c: (Lcom/lgb/canmodule/CanDataInfo$ToyotaWcAMPInfo;)V
extern "C" void ToyotaWcGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b01c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaWcAMPInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x109c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10a0));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x10a4));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x10a8));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x10ac));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0x10b0));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0x10b4));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0x10b8));
    dataHandler.SetIntField("VolLinkSpeed", read<uint32_t>(state, 0x10bc));
    dataHandler.SetIntField("Surround", read<uint32_t>(state, 0x10c0));
    clear<uint32_t>(state, 0x109c);
}

// 0xee2a4: (Lcom/lgb/canmodule/CanDataInfo$FordRzcFwd;)V
extern "C" void FordRzcGetLightSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b024);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordRzcFwd");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x206c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x2070));
    dataHandler.SetIntField("Adt", read<uint32_t>(state, 0x2074));
    dataHandler.SetIntField("Color", read<uint32_t>(state, 0x2078));
    dataHandler.SetIntField("Val", read<uint32_t>(state, 0x207c));
    clear<uint32_t>(state, 0x206c);
}

// 0xee40c: (Lcom/lgb/canmodule/CanDataInfo$FordRzcMixInfo;)V
extern "C" void FordRzcGetMixInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b024);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordRzcMixInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x30e8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x30ec));
    dataHandler.SetIntField("Qdldj", read<uint32_t>(state, 0x30f0));
    dataHandler.SetIntField("Djlyq", read<uint32_t>(state, 0x30f4));
    dataHandler.SetIntField("Dcldj", read<uint32_t>(state, 0x30f8));
    dataHandler.SetIntField("Dclqt", read<uint32_t>(state, 0x30fc));
    dataHandler.SetIntField("Dclkt", read<uint32_t>(state, 0x3100));
    dataHandler.SetIntField("Dclcd", read<uint32_t>(state, 0x3104));
    dataHandler.SetIntField("RylyqW", read<uint32_t>(state, 0x3108));
    dataHandler.SetIntField("QdlyqW", read<uint32_t>(state, 0x310c));
    dataHandler.SetIntField("DjlyqW", read<uint32_t>(state, 0x3110));
    clear<uint32_t>(state, 0x30e8);
}

// 0xee4fc: (Lcom/lgb/canmodule/CanDataInfo$FordRzcChargeInfo;)V
extern "C" void FordRzcGetChargeInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b024);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordRzcChargeInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x3114));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x3118));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x311c));
    dataHandler.SetIntField("TimeH", read<uint32_t>(state, 0x3120));
    dataHandler.SetIntField("TimeL", read<uint32_t>(state, 0x3124));
    dataHandler.SetIntField("BatV", read<uint32_t>(state, 0x3128));
    dataHandler.SetIntField("Start1", read<uint32_t>(state, 0x312c));
    dataHandler.SetIntField("Start2", read<uint32_t>(state, 0x3130));
    clear<uint32_t>(state, 0x3114);
}

// 0xee5b4: (Lcom/lgb/canmodule/CanDataInfo$FordRzcSetInfo;)V
extern "C" void FordRzcGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b024);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordRzcSetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x3144));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x3148));
    dataHandler.SetIntField("Cdbcms", read<uint32_t>(state, 0x314c));
    dataHandler.SetIntField("Jgqd", read<uint32_t>(state, 0x3150));
    dataHandler.SetIntField("Ddlcyj", read<uint32_t>(state, 0x3154));
    dataHandler.SetIntField("TcsQylkz", read<uint32_t>(state, 0x3158));
    dataHandler.SetIntField("Zdyqgb", read<uint32_t>(state, 0x315c));
    dataHandler.SetIntField("EspSta", read<uint32_t>(state, 0x3160));
    dataHandler.SetIntField("Yccskz", read<uint32_t>(state, 0x3164));
    dataHandler.SetIntField("Cjts", read<uint32_t>(state, 0x3168));
    dataHandler.SetIntField("Zhudzd", read<uint32_t>(state, 0x316c));
    dataHandler.SetIntField("Lmd", read<uint32_t>(state, 0x3170));
    dataHandler.SetIntField("Mqjc", read<uint32_t>(state, 0x3174));
    dataHandler.SetIntField("Pljsyj", read<uint32_t>(state, 0x3178));
    dataHandler.SetIntField("Fwd", read<uint32_t>(state, 0x317c));
    dataHandler.SetIntField("Qzdyc", read<uint32_t>(state, 0x3180));
    dataHandler.SetIntField("Zdygd", read<uint32_t>(state, 0x3184));
    dataHandler.SetIntField("Rxd", read<uint32_t>(state, 0x3188));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0x318c));
    dataHandler.SetIntField("Sndsz", read<uint32_t>(state, 0x3190));
    dataHandler.SetIntField("Ddhbx", read<uint32_t>(state, 0x3194));
    dataHandler.SetIntField("Zdzd", read<uint32_t>(state, 0x3198));
    dataHandler.SetIntField("Kgjz", read<uint32_t>(state, 0x319c));
    dataHandler.SetIntField("Syfk", read<uint32_t>(state, 0x31a0));
    dataHandler.SetIntField("Wsjg", read<uint32_t>(state, 0x31a4));
    dataHandler.SetIntField("Ykjs", read<uint32_t>(state, 0x31a8));
    dataHandler.SetIntField("Zdjs", read<uint32_t>(state, 0x31ac));
    dataHandler.SetIntField("Ykkq", read<uint32_t>(state, 0x31b0));
    dataHandler.SetIntField("Ykgb", read<uint32_t>(state, 0x31b4));
    dataHandler.SetIntField("Jhykqd", read<uint32_t>(state, 0x31b8));
    dataHandler.SetIntField("Ktkz", read<uint32_t>(state, 0x31bc));
    dataHandler.SetIntField("Zq", read<uint32_t>(state, 0x31c0));
    dataHandler.SetIntField("Csss", read<uint32_t>(state, 0x31c4));
    dataHandler.SetIntField("Yjjs", read<uint32_t>(state, 0x31c8));
    dataHandler.SetIntField("Ylgysyg", read<uint32_t>(state, 0x31cc));
    dataHandler.SetIntField("Cfygyc", read<uint32_t>(state, 0x31d0));
    dataHandler.SetIntField("Hygq", read<uint32_t>(state, 0x31d4));
    dataHandler.SetIntField("Zdyg", read<uint32_t>(state, 0x31d8));
    dataHandler.SetIntField("Qygzdwx", read<uint32_t>(state, 0x31dc));
    dataHandler.SetIntField("Tydw", read<uint32_t>(state, 0x31e0));
    dataHandler.SetIntField("Dldw", read<uint32_t>(state, 0x31e4));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0x31e8));
    dataHandler.SetIntField("Zcxf", read<uint32_t>(state, 0x31ec));
    dataHandler.SetIntField("Ybd", read<uint32_t>(state, 0x31f0));
    dataHandler.SetIntField("Wdzxfz", read<uint32_t>(state, 0x31f4));
    dataHandler.SetIntField("PassengerAirbag", read<uint32_t>(state, 0x31f8));
    dataHandler.SetIntField("HillDescentControl", read<uint32_t>(state, 0x31fc));
    dataHandler.SetIntField("Hqjss", read<uint32_t>(state, 0x3200));
    clear<uint32_t>(state, 0x3144);
}

// 0xee90c: (Lcom/lgb/canmodule/CanDataInfo$FordRzcZnxfInfo;)V
extern "C" void FordRzcGetZnxfInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b024);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordRzcZnxfInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x3134));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x3138));
    dataHandler.SetIntField("Zcxf", read<uint32_t>(state, 0x313c));
    dataHandler.SetIntField("Pm25", read<uint32_t>(state, 0x3140));
    clear<uint32_t>(state, 0x3134);
}

// 0xee980: (Lcom/lgb/canmodule/CanDataInfo$FordRzcCarInfo2;)V
extern "C" void FordRzcGetCarInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b024);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordRzcCarInfo2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x3204));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x3208));
    dataHandler.SetIntField("Pjcs", read<uint32_t>(state, 0x320c));
    dataHandler.SetIntField("Bylc", read<uint32_t>(state, 0x3210));
    dataHandler.SetIntField("Xdcdl", read<uint32_t>(state, 0x3214));
    dataHandler.SetIntField("Xdcdy", read<uint32_t>(state, 0x3218));
    clear<uint32_t>(state, 0x3204);
}

// 0xeeb64: (Lcom/lgb/canmodule/CanDataInfo$LandWind_CarSet;)V
extern "C" void LoadWindRzcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b028);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandWind_CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Ykks", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("AvmSw", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Ykzdsc", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Hsjzdzd", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Ybd", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf78));
    clear<uint32_t>(state, 0xf58);
}

// 0xeec38: (Lcom/lgb/canmodule/CanDataInfo$LandWind_Avm;)V
extern "C" void LoadWindRzcGetAvmSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b028);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandWind_Avm");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Ms", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("CameraSta", read<uint32_t>(state, 0xf88));
    clear<uint32_t>(state, 0xf7c);
}

// 0xeed34: (Lcom/lgb/canmodule/CanDataInfo$PsaWcSet1Adt;)V
extern "C" void PsaWcGetSet1Adt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b02c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaWcSet1Adt");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Zdzc", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Dcldkg", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Ybzm", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Fwzm", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Dczdhys", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Zcfz", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Cmzdsd", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Cmss", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Cmjs", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Bwhjzm", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf20);
}

// 0xeee50: (Lcom/lgb/canmodule/CanDataInfo$PsaWcSet2Adt;)V
extern "C" void PsaWcGetSet2Adt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b02c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaWcSet2Adt");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Jxlxjsszml", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Sdzxddszml", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Bdfz", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Ybgn", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Cdbcfz", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Pljcxt", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Xsts", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Ztyssz", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Fwdmsxz", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Lzjhq", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Jsms", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Xxsz", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Pmldsz", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Ddhbxg", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Hbxzdkq", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Xlxgsd", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Ddzddl", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Gfkg", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Qylkz", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Fzksjzd", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Zdddtj", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Cljc", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Zjzyamlx", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Zjzyamsd", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Fjzyamlx", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Fjzyamsd", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Jjzd", read<uint32_t>(state, 0xfc4));
    clear<uint32_t>(state, 0xf54);
}

// 0xef08c: (Lcom/lgb/canmodule/CanDataInfo$PsaWcSet1;)V
extern "C" void PsaWcGetSet1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b02c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaWcSet1");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Zdzc", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Dcldkg", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Ybzm", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Fwzm", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("FwzmVal", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Dczdhys", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Zcfz", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Cmzdsd", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Cmss", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("Cmjs", read<uint32_t>(state, 0xff4));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xff8));
    dataHandler.SetIntField("Bwhjzm", read<uint32_t>(state, 0xffc));
    clear<uint32_t>(state, 0xfc8);
}

// 0xef514: (Lcom/lgb/canmodule/CanDataInfo$PsaWcSportMode;)V
extern "C" void PsaWcGetSportMode(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b02c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaWcSportMode");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1128));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x112c));
    dataHandler.SetIntField("fgStartStop", read<uint32_t>(state, 0x1130));
    dataHandler.SetIntField("StartStop", read<uint32_t>(state, 0x1134));
    clear<uint32_t>(state, 0x1128);
}

// 0xef588: (Lcom/lgb/canmodule/CanDataInfo$PsaWcLang;)V
extern "C" void PsaWcGetLang(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b02c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaWcLang");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1138));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x113c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0x1140));
    clear<uint32_t>(state, 0x1138);
}

// 0xef5ec: (Lcom/lgb/canmodule/CanDataInfo$PsaWcWarnInfo;)V
extern "C" void PsaWcGetWarnInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b02c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaWcWarnInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1144));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1148));
    dataHandler.SetIntField("Id", read<uint32_t>(state, 0x114c));
    clear<uint32_t>(state, 0x1144);
}

// 0xef650: (Lcom/lgb/canmodule/CanDataInfo$PsaWcUnit;)V
extern "C" void PsaWcGetUnit(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b02c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaWcUnit");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1150));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1154));
    dataHandler.SetIntField("fgTemperature", read<uint32_t>(state, 0x1158));
    dataHandler.SetIntField("Temperature", read<uint32_t>(state, 0x115c));
    dataHandler.SetIntField("fgConsumption", read<uint32_t>(state, 0x1160));
    dataHandler.SetIntField("Consumption", read<uint32_t>(state, 0x1164));
    clear<uint32_t>(state, 0x1150);
}

// 0xef6e8: (Lcom/lgb/canmodule/CanDataInfo$PsaWcDevInfo;)V
extern "C" void PsaWcGetDevInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b02c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaWcDevInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x11c4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x11c8));
    dataHandler.SetIntField("PWR", read<uint32_t>(state, 0x11cc));
    dataHandler.SetIntField("MenuSta", read<uint32_t>(state, 0x11d0));
    dataHandler.SetIntField("VolSta", read<uint32_t>(state, 0x11d4));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x11d8));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x11dc));
    clear<uint32_t>(state, 0x11c4);
}

// 0xefaec: (Lcom/lgb/canmodule/CanDataInfo$NissanWcAMPInfo;)V
extern "C" void NissanWcGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b030);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanWcAMPInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("DriveSound", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("BoseCenter", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("VolLinkSpeed", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Surround", read<uint32_t>(state, 0xf44));
    clear<uint32_t>(state, 0xf18);
}

// 0xefc3c: (Lcom/lgb/canmodule/CanDataInfo$NissanWcAvm;)V
extern "C" void NissanWcAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b030);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanWcAvm");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Avm", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf48);
}

// 0xefca0: (Lcom/lgb/canmodule/CanDataInfo$JAC_CARDATA;)V
extern "C" void JACRefineOdGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b034);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JAC_CARDATA");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Tsyldx", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Cwzmycgbsj", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Cnzmycgbsj", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Zdcss", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Sftsy", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Dwzm", read<uint32_t>(state, 0xf74));
    clear<uint32_t>(state, 0xf58);
}

// 0xefd78: (Lcom/lgb/canmodule/CanDataInfo$GmWcPanKey;)V
extern "C" void GmWcGetCarPanType(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWcPanKey");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Type", read<uint8_t>(state, 0xf22));
    clear<uint8_t>(state, 0xf20);
}

// 0xefddc: (Lcom/lgb/canmodule/CanDataInfo$GmWcDisInfo;)V
extern "C" void GmWcGetCarDisInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWcDisInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Ssyh", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Zlc", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Pjyh1", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Xjlc1", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Pjyh2", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Xjlc2", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Pjyh3", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Xjlc3", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("LcDw", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("YhDw", read<uint32_t>(state, 0xf54));
    clear<uint32_t>(state, 0xf24);
}

// 0xf01ac: (Lcom/lgb/canmodule/CanDataInfo$GmWc_CheckData;)V
extern "C" void GmWcGetCarCheckSetAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_CheckData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Bcfzxt", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Cmqbjxt", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Fzbjlx", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("BcfzxtTcbc", read<uint32_t>(state, 0xff4));
    dataHandler.SetIntField("Radar24Ghz", read<uint32_t>(state, 0xff8));
    dataHandler.SetIntField("Zdfzzb", read<uint32_t>(state, 0xffc));
    clear<uint32_t>(state, 0xfe0);
}

// 0xf03c4: (Lcom/lgb/canmodule/CanDataInfo$GmWc_CheckData2;)V
extern "C" void GmWcGetCarCheckSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_CheckData2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("Qczttz", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("Pdqbfz", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("Zsyxhqdtx", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("Qzxrjc", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("Ydzx", read<uint32_t>(state, 0x1054));
    clear<uint32_t>(state, 0x103c);
}

// 0xf046c: (Lcom/lgb/canmodule/CanDataInfo$GmWc_ConvenData;)V
extern "C" void GmWcGetCarConvenSetAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_ConvenData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Jsyzytcyw", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Zxgzlcyw", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Whsjdczdqx", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("Whsjzdzd", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("Jsygxsz", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("Ddzdhcys", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Zxgzlcqx", read<uint32_t>(state, 0x1078));
    clear<uint32_t>(state, 0x1058);
}

// 0xf0534: (Lcom/lgb/canmodule/CanDataInfo$GmWc_ConvenData;)V
extern "C" void GmWcGetCarConvenSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_ConvenData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("Jsyzytcyw", read<uint32_t>(state, 0x1084));
    dataHandler.SetIntField("Zxgzlcyw", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("Whsjdczdqx", read<uint32_t>(state, 0x108c));
    dataHandler.SetIntField("Whsjzdzd", read<uint32_t>(state, 0x1090));
    dataHandler.SetIntField("Jsygxsz", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("Ddzdhcys", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("Zxgzlcqx", read<uint32_t>(state, 0x109c));
    clear<uint32_t>(state, 0x107c);
}

// 0xf066c: (Lcom/lgb/canmodule/CanDataInfo$GmWc_ConvenData2;)V
extern "C" void GmWcGetCarConvenSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_ConvenData2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10b0));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10b4));
    dataHandler.SetIntField("Zdyg", read<uint32_t>(state, 0x10b8));
    dataHandler.SetIntField("Hzetts", read<uint32_t>(state, 0x10bc));
    clear<uint32_t>(state, 0x10b0);
}

// 0xf095c: (Lcom/lgb/canmodule/CanDataInfo$GmWc_RemoteData;)V
extern "C" void GmWcGetCarRemoteSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_RemoteData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1138));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x113c));
    dataHandler.SetIntField("Yklsfk", read<uint32_t>(state, 0x1140));
    dataHandler.SetIntField("Ykjsfk", read<uint32_t>(state, 0x1144));
    dataHandler.SetIntField("Ykjs", read<uint32_t>(state, 0x1148));
    dataHandler.SetIntField("Ycjscmzdcs", read<uint32_t>(state, 0x114c));
    dataHandler.SetIntField("Csykdkdm", read<uint32_t>(state, 0x1150));
    dataHandler.SetIntField("Jsyyszdsb", read<uint32_t>(state, 0x1154));
    dataHandler.SetIntField("Ycqd", read<uint32_t>(state, 0x1158));
    dataHandler.SetIntField("Znjcjs", read<uint32_t>(state, 0x115c));
    dataHandler.SetIntField("Znlcls", read<uint32_t>(state, 0x1160));
    dataHandler.SetIntField("Ysywts", read<uint32_t>(state, 0x1164));
    dataHandler.SetIntField("Ykhym", read<uint32_t>(state, 0x1168));
    dataHandler.SetIntField("Ykcckz", read<uint32_t>(state, 0x116c));
    clear<uint32_t>(state, 0x1138);
}

// 0xf0a74: (Lcom/lgb/canmodule/CanDataInfo$GmWc_LightData;)V
extern "C" void GmWcGetCarLightSetAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_LightData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1170));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1174));
    dataHandler.SetIntField("Xcdgn", read<uint32_t>(state, 0x1178));
    dataHandler.SetIntField("Lsddys", read<uint32_t>(state, 0x117c));
    dataHandler.SetIntField("Zzxd", read<uint32_t>(state, 0x1180));
    dataHandler.SetIntField("Rzxd", read<uint32_t>(state, 0x1184));
    dataHandler.SetIntField("Cldwd", read<uint32_t>(state, 0x1188));
    clear<uint32_t>(state, 0x1170);
}

// 0xf0b1c: (Lcom/lgb/canmodule/CanDataInfo$GmWc_LightData;)V
extern "C" void GmWcGetCarLightSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_LightData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x118c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1190));
    dataHandler.SetIntField("Xcdgn", read<uint32_t>(state, 0x1194));
    dataHandler.SetIntField("Lsddys", read<uint32_t>(state, 0x1198));
    dataHandler.SetIntField("Zzxd", read<uint32_t>(state, 0x119c));
    dataHandler.SetIntField("Rzxd", read<uint32_t>(state, 0x11a0));
    dataHandler.SetIntField("Cldwd", read<uint32_t>(state, 0x11a4));
    clear<uint32_t>(state, 0x118c);
}

// 0xf0ca4: (Lcom/lgb/canmodule/CanDataInfo$GmWc_CompassData;)V
extern "C" void GmWcGetCarCompassInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_CompassData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1204));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1208));
    dataHandler.SetIntField("Vaild", read<uint32_t>(state, 0x120c));
    dataHandler.SetIntField("Calibration", read<uint32_t>(state, 0x1210));
    dataHandler.SetIntField("Area", read<uint32_t>(state, 0x1214));
    dataHandler.SetIntField("Angle", read<uint32_t>(state, 0x1218));
    clear<uint32_t>(state, 0x1204);
}

// 0xf0d38: (Lcom/lgb/canmodule/CanDataInfo$GmWc_YbData;)V
extern "C" void GmWcGetCarYbSetAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_YbData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x121c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1220));
    dataHandler.SetIntField("HhdlECO", read<uint32_t>(state, 0x1224));
    dataHandler.SetIntField("Ybdhxxxs", read<uint32_t>(state, 0x1228));
    dataHandler.SetIntField("Sdfwtsms", read<uint32_t>(state, 0x122c));
    clear<uint32_t>(state, 0x121c);
}

// 0xf0dbc: (Lcom/lgb/canmodule/CanDataInfo$GmWc_YbData;)V
extern "C" void GmWcGetCarYbSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_YbData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1230));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1234));
    dataHandler.SetIntField("HhdlECO", read<uint32_t>(state, 0x1238));
    dataHandler.SetIntField("Ybdhxxxs", read<uint32_t>(state, 0x123c));
    dataHandler.SetIntField("Sdfwtsms", read<uint32_t>(state, 0x1240));
    clear<uint32_t>(state, 0x1230);
}

// 0xf0e40: (Lcom/lgb/canmodule/CanDataInfo$GmWc_SportMode;)V
extern "C" void GmWcGetCarSportModeAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_SportMode");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1244));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1248));
    dataHandler.SetIntField("Ydmsfdjzt", read<uint32_t>(state, 0x124c));
    dataHandler.SetIntField("Ydmsbg", read<uint32_t>(state, 0x1250));
    clear<uint32_t>(state, 0x1244);
}

// 0xf0eb4: (Lcom/lgb/canmodule/CanDataInfo$GmWc_SportMode;)V
extern "C" void GmWcGetCarSportMode(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b038);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmWc_SportMode");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1254));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1258));
    dataHandler.SetIntField("Ydmsfdjzt", read<uint32_t>(state, 0x125c));
    dataHandler.SetIntField("Ydmsbg", read<uint32_t>(state, 0x1260));
    clear<uint32_t>(state, 0x1254);
}

// 0xf10e4: (Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_CarSta;)V
extern "C" void AudiZmytGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b03c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiZmyt_CarSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("AuxSta", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("PwrSta", read<uint32_t>(state, 0xf20));
    clear<uint8_t>(state, 0xf18);
}

// 0xf115c: (Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_ReportMsg;)V
extern "C" void AudiZmytGetReportMsg(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b03c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiZmyt_ReportMsg");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Msg", read<uint32_t>(state, 0xf28));
    clear<uint8_t>(state, 0xf24);
}

// 0xf1234: (Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_UpdateInfo;)V
extern "C" void AudiZmytGetUpdateInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b03c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiZmyt_UpdateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf48));
    clear<uint8_t>(state, 0xf44);
}

// 0xf1298: (Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_AirInfo;)V
extern "C" void AudiZmytGetAirInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b03c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiZmyt_AirInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("fgLtemp", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("fgRtemp", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("fgWind", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("fgMode", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("fgLChair", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("fgRChair", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("PassengerInfo", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("DriveInfo", read<uint32_t>(state, 0xf6c));
    clear<uint8_t>(state, 0xf4c);
}

// 0xf137c: (Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_BaseInfo;)V
extern "C" void AudiZmytGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b03c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiZmyt_BaseInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf70));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf71));
    dataHandler.SetIntField("Tel", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Dim", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Power", read<uint32_t>(state, 0xf7c));
    clear<uint8_t>(state, 0xf70);
}

// 0xf1404: (Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_AudioInfo;)V
extern "C" void AudiZmytGetAudioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b03c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiZmyt_AudioInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf80));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf81));
    dataHandler.SetIntField("Source", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf88));
    clear<uint8_t>(state, 0xf80);
}

// 0xf14c4: (Lcom/lgb/canmodule/CanDataInfo$HyundaiWcAmpData;)V
extern "C" void HyundaiWcGetAmpSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b040);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyundaiWcAmpData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Mute", read<uint32_t>(state, 0xf40));
    clear<uint32_t>(state, 0xf20);
}

// 0xf15b0: (Lcom/lgb/canmodule/CanDataInfo$CcWcAMPInfo;)V
extern "C" void CcWcGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b044);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcWcAMPInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("VolLinkSpeed", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Surround", read<uint32_t>(state, 0xf44));
    clear<uint32_t>(state, 0xf20);
}

// 0xf1694: (Lcom/lgb/canmodule/CanDataInfo$CcWcCarType;)V
extern "C" void CcWcGetCarType(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b044);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcWcCarType");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Type", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf48);
}

// 0xf16f8: (Lcom/lgb/canmodule/CanDataInfo$CcWcCarData;)V
extern "C" void CcWcGetCarSetAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b044);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcWcCarData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Ddyssjsz", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Gshjyssz", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Jdsz", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Ylgxcgqsz", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Tcsz", read<uint32_t>(state, 0xf6c));
    clear<uint32_t>(state, 0xf54);
}

// 0xf17a8: (Lcom/lgb/canmodule/CanDataInfo$CcWcCarData;)V
extern "C" void CcWcGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b044);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcWcCarData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Ddyssjsz", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Gshjyssz", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Jdsz", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Ylgxcgqsz", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Tcsz", read<uint32_t>(state, 0xf88));
    clear<uint32_t>(state, 0xf70);
}

// 0xf1de0: (Lcom/lgb/canmodule/CanDataInfo$HondaWcRemoteSet;)V
extern "C" void HondaWcGetRemoteSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b04c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaWcRemoteSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1004));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1008));
    dataHandler.SetIntField("Ykmsfmqts", read<uint32_t>(state, 0x100c));
    dataHandler.SetIntField("Ykmscbdts", read<uint32_t>(state, 0x1010));
    dataHandler.SetIntField("Yybjxtyl", read<uint32_t>(state, 0x1014));
    dataHandler.SetIntField("Ykqdxt", read<uint32_t>(state, 0x1018));
    clear<uint32_t>(state, 0x1004);
}

// 0xf1f2c: (Lcom/lgb/canmodule/CanDataInfo$HondaWcAssistSet;)V
extern "C" void HondaWcGetAssistSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b04c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaWcAssistSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("Cdpyyzxt", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("Ttjg", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("Jsyzyljcq", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("Cdplfxxtsd", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("ZtLKAStsy", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("ACCqctztsy", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Sdqfwxjgjl", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("Mqjc", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Zxjsfzsz", read<uint32_t>(state, 0x1060));
    clear<uint32_t>(state, 0x1038);
}

// 0xf2014: (Lcom/lgb/canmodule/CanDataInfo$HondaWcPostGxh;)V
extern "C" void HondaWcGetPostGxh(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b04c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaWcPostGxh");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("Hpzytx", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("TurnByTurnDisplay", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("WarningMessage", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("InstrumentPanelConfig", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("Lxydzdxs", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("Sxcszywzyd", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("Zzddxbs", read<uint32_t>(state, 0x1084));
    dataHandler.SetIntField("Jywzzyld", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("Dzyjsaqdydms", read<uint32_t>(state, 0x108c));
    dataHandler.SetIntField("Jtbzsbxtxs", read<uint32_t>(state, 0x1090));
    dataHandler.SetIntField("Jtbzsbxtxsjg", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("Xsjgljzsz", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("Sjwxcdts", read<uint32_t>(state, 0x109c));
    clear<uint32_t>(state, 0x1064);
}

// 0xf2240: (Lcom/lgb/canmodule/CanDataInfo$HondaWcAmpInfo;)V
extern "C" void HondaWcGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b04c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaWcAmpInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10d4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10d8));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x10dc));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x10e0));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x10e4));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0x10e8));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0x10ec));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0x10f0));
    dataHandler.SetIntField("Subwof", read<uint32_t>(state, 0x10f4));
    dataHandler.SetIntField("Csld", read<uint32_t>(state, 0x10f8));
    dataHandler.SetIntField("Dts", read<uint32_t>(state, 0x10fc));
    clear<uint32_t>(state, 0x10d4);
}

// 0xf2490: (Lcom/lgb/canmodule/CanDataInfo$HondaWcHybirdInfo;)V
extern "C" void HondaWcGetHybirdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b04c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaWcHybirdInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x129c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x129d));
    dataHandler.SetIntField("Dcdl", read<uint8_t>(state, 0x129e));
    dataHandler.SetIntField("Clyddj", read<uint8_t>(state, 0x129f));
    dataHandler.SetIntField("Dcqddj", read<uint8_t>(state, 0x12a0));
    dataHandler.SetIntField("Fdjqdcl", read<uint8_t>(state, 0x12a1));
    dataHandler.SetIntField("Fdjqddj", read<uint8_t>(state, 0x12a2));
    dataHandler.SetIntField("Djqdcl", read<uint8_t>(state, 0x12a3));
    dataHandler.SetIntField("Djqddc", read<uint8_t>(state, 0x12a4));
    clear<uint8_t>(state, 0x129c);
}

// 0xf2560: (Lcom/lgb/canmodule/CanDataInfo$HondaWcAirType;)V
extern "C" void HondaWcGetAirTypeInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b04c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaWcAirType");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x12a5));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x12a6));
    dataHandler.SetIntField("Type", read<uint8_t>(state, 0x12a7));
    clear<uint8_t>(state, 0x12a5);
}

// 0xf2774: (Lcom/lgb/canmodule/CanDataInfo$ToyotaChairInfo;)V
extern "C" void ToyotaOdGetCarChairInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25ae98);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaChairInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x116c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1170));
    dataHandler.SetIntField("nLtChairWind", read<uint32_t>(state, 0x1174));
    dataHandler.SetIntField("nLtChairHot", read<uint32_t>(state, 0x1178));
    dataHandler.SetIntField("nRtChairWind", read<uint32_t>(state, 0x117c));
    dataHandler.SetIntField("nRtChairHot", read<uint32_t>(state, 0x1180));
    clear<uint32_t>(state, 0x116c);
}

// 0xf2820: (Lcom/lgb/canmodule/CanDataInfo$FordWcSyncUI;)V
extern "C" void FordWcGetSyncUI(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcSyncUI");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("ScreenNum", read<uint32_t>(state, 0xf24));
    clear<uint8_t>(state, 0xf20);
}

// 0xf2944: (Lcom/lgb/canmodule/CanDataInfo$FordWcSyncPlayInfo;)V
extern "C" void FordWcGetSyncPlayInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcSyncPlayInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x16d0));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x16d1));
    dataHandler.SetIntField("ScreenNum", read<uint32_t>(state, 0x16d4));
    dataHandler.SetIntField("Time", read<uint32_t>(state, 0x16d8));
    clear<uint8_t>(state, 0x16d0);
}

// 0xf29b8: (Lcom/lgb/canmodule/CanDataInfo$FordWcSyncStatus;)V
extern "C" void FordWcGetSyncStatus(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcSyncStatus");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x16dc));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x16dd));
    dataHandler.SetIntField("AudioReq", read<uint32_t>(state, 0x16e0));
    dataHandler.SetIntField("UiReq", read<uint32_t>(state, 0x16e4));
    dataHandler.SetIntField("BtStatus", read<uint32_t>(state, 0x16e8));
    clear<uint8_t>(state, 0x16dc);
}

// 0xf2a3c: (Lcom/lgb/canmodule/CanDataInfo$FordWcLang;)V
extern "C" void FordWcGetLang(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcLang");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x16ec));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x16ed));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0x16f0));
    clear<uint8_t>(state, 0x16ec);
}

// 0xf2aa8: (Lcom/lgb/canmodule/CanDataInfo$FordWcTsMsg;)V
extern "C" void FordWcGetTsMsg(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcTsMsg");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x16f4));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x16f5));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0x16f8));
    dataHandler.SetIntField("Ldfmq", read<uint32_t>(state, 0x16fc));
    clear<uint8_t>(state, 0x16f4);
}

// 0xf2c30: (Lcom/lgb/canmodule/CanDataInfo$FordWcSportSet;)V
extern "C" void FordWcGetSportSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcSportSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1744));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1745));
    dataHandler.SetIntField("Qylkz", read<uint32_t>(state, 0x1748));
    dataHandler.SetIntField("Dzwdkz", read<uint32_t>(state, 0x174c));
    dataHandler.SetIntField("Tyfw", read<uint32_t>(state, 0x1750));
    dataHandler.SetIntField("Spfz", read<uint32_t>(state, 0x1754));
    dataHandler.SetIntField("Yscgq", read<uint32_t>(state, 0x1758));
    clear<uint8_t>(state, 0x1744);
}

// 0xf2cd4: (Lcom/lgb/canmodule/CanDataInfo$FordWcCameraSet;)V
extern "C" void FordWcGetCameraSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcCameraSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x175c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x175d));
    dataHandler.SetIntField("Sxtys", read<uint32_t>(state, 0x1760));
    dataHandler.SetIntField("Gjst", read<uint32_t>(state, 0x1764));
    dataHandler.SetIntField("Fjst", read<uint32_t>(state, 0x1768));
    dataHandler.SetIntField("Cfx", read<uint32_t>(state, 0x176c));
    dataHandler.SetIntField("Ksbcfzyj", read<uint32_t>(state, 0x1770));
    clear<uint8_t>(state, 0x175c);
}

// 0xf2dec: (Lcom/lgb/canmodule/CanDataInfo$FordWcCarSetData;)V
extern "C" void FordWcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcCarSetData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x17bc));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x17bd));
    dataHandler.SetIntField("AutoPark", read<uint32_t>(state, 0x17c0));
    dataHandler.SetIntField("Fwd", read<uint32_t>(state, 0x17c4));
    dataHandler.SetIntField("Mmts", read<uint32_t>(state, 0x17c8));
    dataHandler.SetIntField("Ocfz", read<uint32_t>(state, 0x17cc));
    dataHandler.SetIntField("Fwdld", read<uint32_t>(state, 0x17d0));
    clear<uint8_t>(state, 0x17bc);
}

// 0xf2e98: (Lcom/lgb/canmodule/CanDataInfo$FordWcAmpData;)V
extern "C" void FordWcGetAmpSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcAmpData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x17d4));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x17d5));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x17d8));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x17dc));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x17e0));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0x17e4));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0x17e8));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0x17ec));
    dataHandler.SetIntField("Scv", read<uint32_t>(state, 0x17f0));
    dataHandler.SetIntField("SoundMode", read<uint32_t>(state, 0x17f4));
    clear<uint8_t>(state, 0x17d4);
}

// 0xf2f70: (Lcom/lgb/canmodule/CanDataInfo$FordWcRadioInfo;)V
extern "C" void FordWcGetRadioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcRadioInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x17f8));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x17f9));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0x17fc));
    dataHandler.SetIntField("FmCurFrq", read<uint32_t>(state, 0x1800));
    dataHandler.SetIntField("FmMen", read<uint32_t>(state, 0x1804));
    dataHandler.SetIntField("FmSta", read<uint32_t>(state, 0x1808));
    dataHandler.SetIntField("AmCurFrq", read<uint32_t>(state, 0x180c));
    dataHandler.SetIntField("AmMen", read<uint32_t>(state, 0x1810));
    dataHandler.SetIntField("AmSta", read<uint32_t>(state, 0x1814));
    clear<uint8_t>(state, 0x17f8);
}

// 0xf30b8: (Lcom/lgb/canmodule/CanDataInfo$FordWcCdInfo;)V
extern "C" void FordWcGetCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b050);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcCdInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1894));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1895));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1898));
    dataHandler.SetIntField("Scan", read<uint32_t>(state, 0x189c));
    dataHandler.SetIntField("Rpt", read<uint32_t>(state, 0x18a0));
    dataHandler.SetIntField("Random", read<uint32_t>(state, 0x18a4));
    dataHandler.SetIntField("TotalNum", read<uint32_t>(state, 0x18a8));
    dataHandler.SetIntField("CurrentNum", read<uint32_t>(state, 0x18ac));
    dataHandler.SetIntField("TotalTime", read<uint32_t>(state, 0x18b0));
    dataHandler.SetIntField("PlayTime", read<uint32_t>(state, 0x18b4));
    clear<uint8_t>(state, 0x1894);
}

// 0xf3400: (Lcom/lgb/canmodule/CanDataInfo$Cs75WcCameraSta;)V
extern "C" void ChanAWcCs75GetCameraSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b054);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Cs75WcCameraSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0xf3464: (Lcom/lgb/canmodule/CanDataInfo$Cs75WcVedioSta;)V
extern "C" void ChanAWcCs75GetVedioSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b054);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Cs75WcVedioSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf2c);
}

// 0xf34c8: (Lcom/lgb/canmodule/CanDataInfo$Cs75WcCarSet;)V
extern "C" void ChanAWcCs75GetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b054);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Cs75WcCarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Jszdhq", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Hsjzdzd", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Dchygfz", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Yjzx", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Qzdys", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Xhzdjs", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Xczdls", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Ykjsms", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Ktzgz", read<uint32_t>(state, 0xf60));
    clear<uint32_t>(state, 0xf38);
}

// 0xf35c0: (Lcom/lgb/canmodule/CanDataInfo$Cs75WcCarSet;)V
extern "C" void ChanAWcCs75GetCarSetAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b054);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Cs75WcCarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Jszdhq", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Hsjzdzd", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Dchygfz", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Yjzx", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Qzdys", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Xhzdjs", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Xczdls", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Ykjsms", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Ktzgz", read<uint32_t>(state, 0xf8c));
    clear<uint32_t>(state, 0xf64);
}

// 0xf370c: (Lcom/lgb/canmodule/CanDataInfo$GCWcLinkSos;)V
extern "C" void TrumpchiWcGetLinkSos(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b058);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GCWcLinkSos");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0xf3770: (Lcom/lgb/canmodule/CanDataInfo$GCWcCarSet;)V
extern "C" void TrumpchiWcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b058);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GCWcCarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("AutoYsjzt", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("AutoNwxhkzfs", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Ktssqxsz", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Flzms", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Jszyzdjrsz", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Fjszyzdjrsz", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Zyybgnsz", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Znyszdsbzywz", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Jsfzcsbj", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Jsfzzhybbjyl", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Jsfzycsdsj", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Jsfzycqdsj", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Jsfzzxms", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Ykjs", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Csss", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Zdjs", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Ykzqchtc", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Qygwhgn", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Hygddzdgsgn", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Whsjzdzd", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Bwhjzm", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Wdzxfz", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Zddglmd", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Fwdkz", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Jsmdts", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Kqzlznkz", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Zdmszdfl", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Znybd", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Nlhsdj", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Ybms", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Lpedal", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("CREEP", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Eco", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Djct", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Dcbw", read<uint32_t>(state, 0xfc4));
    clear<uint32_t>(state, 0xf2c);
}

// 0xf3a60: (Lcom/lgb/canmodule/CanDataInfo$GCWcCameraSta;)V
extern "C" void TrumpchiWcGetCameraSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b058);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GCWcCameraSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xfd0));
    clear<uint32_t>(state, 0xfc8);
}

// 0xf3ac4: (Lcom/lgb/canmodule/CanDataInfo$GCWcChairHot;)V
extern "C" void TrumpchiWcGetChairHot(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b058);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GCWcChairHot");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("RtChairHot", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("LtChairHot", read<uint32_t>(state, 0xfe0));
    clear<uint32_t>(state, 0xfd4);
}

// 0xf3b9c: (Lcom/lgb/canmodule/CanDataInfo$ChrWcAirInfo;)V
extern "C" void ChryslerWcGetAirInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b05c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrWcAirInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Hsjtgj", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0xf4008: (Lcom/lgb/canmodule/CanDataInfo$ChrWcCDInfo;)V
extern "C" void ChryslerWcGetCDInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b05c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrWcCDInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10a4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10a8));
    dataHandler.SetIntField("DiscVaild", read<uint32_t>(state, 0x10ac));
    dataHandler.SetIntField("PlayStaVaild", read<uint32_t>(state, 0x10b0));
    dataHandler.SetIntField("TrackVaild", read<uint32_t>(state, 0x10b4));
    dataHandler.SetIntField("DiscSta", read<uint32_t>(state, 0x10b8));
    dataHandler.SetIntField("PlayLoop", read<uint32_t>(state, 0x10bc));
    dataHandler.SetIntField("PlayRdm", read<uint32_t>(state, 0x10c0));
    dataHandler.SetIntField("TotalCDTrack", read<uint32_t>(state, 0x10c4));
    dataHandler.SetIntField("CurTrackNum", read<uint32_t>(state, 0x10c8));
    dataHandler.SetIntField("CurTrackTime", read<uint32_t>(state, 0x10cc));
    dataHandler.SetIntField("PlayTime", read<uint32_t>(state, 0x10d0));
    clear<uint32_t>(state, 0x10a4);
}

// 0xf4100: (Lcom/lgb/canmodule/CanDataInfo$ChrWcCdSta;)V
extern "C" void ChryslerWcGetCDSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b05c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrWcCdSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1278));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x127c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1280));
    clear<uint32_t>(state, 0x1278);
}

// 0xf4314: (Lcom/lgb/canmodule/CanDataInfo$ChrWcCompassInfo;)V
extern "C" void ChryslerWcGetCompassInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b05c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrWcCompassInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x111c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1120));
    dataHandler.SetIntField("Lppyl", read<uint32_t>(state, 0x1124));
    clear<uint32_t>(state, 0x111c);
}

// 0xf4800: (Lcom/lgb/canmodule/CanDataInfo$ChrWcHybirdInfo;)V
extern "C" void ChryslerWcGetHybirdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b05c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrWcHybirdInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x13e4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x13e8));
    dataHandler.SetIntField("Adt", read<uint32_t>(state, 0x13ec));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x13f0));
    dataHandler.SetIntField("Fdjgl", read<uint32_t>(state, 0x13f4));
    dataHandler.SetIntField("Xdcgl", read<uint32_t>(state, 0x13f8));
    dataHandler.SetIntField("Ktgl", read<uint32_t>(state, 0x13fc));
    clear<uint32_t>(state, 0x13e4);
}

// 0xf4a74: (Lcom/lgb/canmodule/CanDataInfo$BmwX1Wc_Pc;)V
extern "C" void BmwX1WcGetPcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b060);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwX1Wc_Pc");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Fule", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Pjcs", read<uint32_t>(state, 0xf24));
    clear<uint8_t>(state, 0xf18);
}

// 0xf4afc: (Lcom/lgb/canmodule/CanDataInfo$BmwX1Wc_Zctf;)V
extern "C" void BmwX1WcGetZctfInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b060);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwX1Wc_Zctf");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("BlowerSta", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("TimeSta", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Time1_Hour", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Time1_Min", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Time2_Hour", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Time2_Min", read<uint32_t>(state, 0xf40));
    clear<uint8_t>(state, 0xf28);
}

// 0xf4bbc: (Lcom/lgb/canmodule/CanDataInfo$BmwX1Wc_AirInfo;)V
extern "C" void BmwX1WcGetAirInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b060);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwX1Wc_AirInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("RightSeatHeatLevel", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("LeftSeatHeatLevel", read<uint8_t>(state, 0xf47));
    clear<uint8_t>(state, 0xf44);
}

// 0xf50e0: (Lcom/lgb/canmodule/CanDataInfo$MzdWcCarType;)V
extern "C" void MzdWcGetCarType(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b064);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MzdWcCarType");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1110));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1114));
    dataHandler.SetIntField("Type", read<uint32_t>(state, 0x1118));
    clear<uint32_t>(state, 0x1110);
}

// 0xf5144: (Lcom/lgb/canmodule/CanDataInfo$MzdWcAmp;)V
extern "C" void MzdWcGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b064);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MzdWcAmp");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x111c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1120));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x1124));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x1128));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x112c));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0x1130));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0x1134));
    dataHandler.SetIntField("Plt", read<uint32_t>(state, 0x1138));
    clear<uint32_t>(state, 0x111c);
}

// 0xf51fc: (Lcom/lgb/canmodule/CanDataInfo$MzdWcCD;)V
extern "C" void MzdWcGetCDInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b064);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MzdWcCD");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x113c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1140));
    dataHandler.SetIntField("DiscVaild", read<uint32_t>(state, 0x1144));
    dataHandler.SetIntField("PlayStaVaild", read<uint32_t>(state, 0x1148));
    dataHandler.SetIntField("TrackVaild", read<uint32_t>(state, 0x114c));
    dataHandler.SetIntField("DiscSta", read<uint32_t>(state, 0x1150));
    dataHandler.SetIntField("Rpt", read<uint32_t>(state, 0x1154));
    dataHandler.SetIntField("Rdm", read<uint32_t>(state, 0x1158));
    dataHandler.SetIntField("CDSta", read<uint32_t>(state, 0x115c));
    dataHandler.SetIntField("TotalCDTrack", read<uint32_t>(state, 0x1160));
    dataHandler.SetIntField("CurTrackNum", read<uint32_t>(state, 0x1164));
    dataHandler.SetIntField("CurTrackTime", read<uint32_t>(state, 0x1168));
    dataHandler.SetIntField("PlayTime", read<uint32_t>(state, 0x116c));
    dataHandler.SetIntField("CurFolder", read<uint32_t>(state, 0x1170));
    clear<uint32_t>(state, 0x113c);
}

// 0xf5314: (Lcom/lgb/canmodule/CanDataInfo$MzdWcCdSta;)V
extern "C" void MzdWcGetCdSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b064);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MzdWcCdSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x12c4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x12c8));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x12cc));
    clear<uint32_t>(state, 0x12c4);
}

// 0xf5654: (Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_MSG_1;)V
extern "C" void SaicDtV80GetBmsMsg1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b06c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DT_V80_BMS_MSG_1");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Dczzdy", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Dczzdl", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Soc", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Dczzgwd", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Dczzdwd", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Dczgdtdy", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Dczddtdy", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Zgdtdyxh", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("Zgdtdyxnbh", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("Zddtdyxh", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("Zddtdyxnbh", read<uint8_t>(state, 0xf33));
    clear<uint8_t>(state, 0xf18);
}

// 0xf5770: (Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_MSG_2;)V
extern "C" void SaicDtV80GetBmsMsg2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b06c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DT_V80_BMS_MSG_2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Cdjscdy", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Cdjscdl", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("CdjSta", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Yjcdwcsj", read<uint32_t>(state, 0xf44));
    clear<uint8_t>(state, 0xf34);
}

// 0xf5a08: (Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_MSG_5;)V
extern "C" void SaicDtV80GetBmsMsg5(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b06c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DT_V80_BMS_MSG_5");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x16b0));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x16b4));
    dataHandler.SetIntField("Dcxtgzzt", read<uint32_t>(state, 0x16b8));
    dataHandler.SetIntField("Xtjyzz", read<uint32_t>(state, 0x16bc));
    dataHandler.SetIntField("Dwzt", read<uint32_t>(state, 0x16c0));
    dataHandler.SetIntField("Djzs", read<uint32_t>(state, 0x16c4));
    dataHandler.SetIntField("Djbh", read<uint32_t>(state, 0x16c8));
    dataHandler.SetIntField("Djsl", read<uint32_t>(state, 0x16cc));
    dataHandler.SetIntField("VcuJsZs", read<uint32_t>(state, 0x16d0));
    dataHandler.SetIntField("Dkwd", read<uint32_t>(state, 0x16d4));
    dataHandler.SetIntField("Djwd", read<uint32_t>(state, 0x16d8));
    dataHandler.SetIntField("DxwdMaxId", read<uint32_t>(state, 0x16dc));
    dataHandler.SetIntField("DxwdMinId", read<uint32_t>(state, 0x16e0));
    dataHandler.SetIntField("PtMode", read<uint32_t>(state, 0x16e4));
    clear<uint32_t>(state, 0x16b0);
}

// 0xf5bb4: (Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_WARN;)V
extern "C" void SaicDtV80GetBmsWarn(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b06c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DT_V80_BMS_WARN");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x16fc));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1700));
    dataHandler.SetIntField("Dlxdcgz", read<uint32_t>(state, 0x1704));
    dataHandler.SetIntField("Gybjd", read<uint32_t>(state, 0x1708));
    dataHandler.SetIntField("Dczjysx", read<uint32_t>(state, 0x170c));
    dataHandler.SetIntField("Zcbjd", read<uint32_t>(state, 0x1710));
    dataHandler.SetIntField("Djgzzsd", read<uint32_t>(state, 0x1714));
    dataHandler.SetIntField("Djxtgr", read<uint32_t>(state, 0x1718));
    dataHandler.SetIntField("IGBT", read<uint32_t>(state, 0x171c));
    dataHandler.SetIntField("Zkbgz", read<uint32_t>(state, 0x1720));
    dataHandler.SetIntField("WarnNum", read<uint32_t>(state, 0x1724));
    dataHandler.SetIntField("Ready", read<uint32_t>(state, 0x1728));
    dataHandler.SetIntField("Cdszzt", read<uint32_t>(state, 0x172c));
    dataHandler.SetIntField("DCDC", read<uint32_t>(state, 0x1730));
    dataHandler.SetIntField("Dlxdcqd", read<uint32_t>(state, 0x1734));
    dataHandler.SetIntField("Fzdcdl", read<uint32_t>(state, 0x1738));
    dataHandler.SetIntField("Soc", read<uint32_t>(state, 0x173c));
    clear<uint32_t>(state, 0x16fc);
}

// 0xf626c: (Lcom/lgb/canmodule/CanDataInfo$JeepWcAudioInfo;)V
extern "C" void JeepWcGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b074);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JeepWcAudioInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Vol", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Bal", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Fad", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Bas", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Mid", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Tre", read<uint8_t>(state, 0xf1f));
    clear<uint8_t>(state, 0xf18);
}

// 0xf6344: (Lcom/lgb/canmodule/CanDataInfo$HondaOldSysMedia;)V
extern "C" void HondaOldSysWcGetMediaInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b078);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaOldSysMedia");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Source", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Mdi", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Track", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("TotalTrack", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("PlayTimeM", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("PlayTimeS", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("PlayPro", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("PlaySta", read<uint32_t>(state, 0xf30));
    clear<uint8_t>(state, 0xf18);
}

// 0xf6440: (Lcom/lgb/canmodule/CanDataInfo$JAC_SET_DATA;)V
extern "C" void JacGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aedc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JAC_SET_DATA");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Ykzdjc", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Ykhsjzd", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Ckmblmd", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Cwzmycgbsj", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Cnzmycgbsj", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Zdcss", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Sftsy", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Dwzm", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Zxfzd", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Zcbgldtj", read<uint32_t>(state, 0xf84));
    clear<uint32_t>(state, 0xf58);
}

// 0xf6548: (Lcom/lgb/canmodule/CanDataInfo$JAC_AVM_DATA;)V
extern "C" void JacGetCarAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aedc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JAC_AVM_DATA");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Sw", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("CameraMode", read<uint32_t>(state, 0xf98));
    clear<uint32_t>(state, 0xf88);
}

// 0xf65fc: (Lcom/lgb/canmodule/CanDataInfo$CcH6WcLightSet;)V
extern "C" void CcH6WcGetCarLightSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b07c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcH6WcLightSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Gshjyssj", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Ddyssjsd", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Jdsz", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Xcms", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Zdybsz", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Ydmssz", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf20);
}

// 0xf66bc: (Lcom/lgb/canmodule/CanDataInfo$CcH6WcSet;)V
extern "C" void CcH6WcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b07c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcH6WcSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Cdplyj", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Jtbzxx", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Pljstx", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Hsjzd", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Znqt", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Pzaqfzkg", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Xraqfzkg", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Yjlmd", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Bxfz", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Dccxfz", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Kmyj", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Ybyssz", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Ylgxcgqsz", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Tcsz", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Jjcdbc", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Cdjzbc", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Cdbcfz", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Dccxzd", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Ybysgsjsmsbh", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Hpzyj", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Yjlmd2", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Jsms", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Qxdgsjg", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Xhjs", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Csbs", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Jiasms", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Bqsb", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Fxjc", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Pljc", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Zxms", read<uint32_t>(state, 0xfbc));
    clear<uint32_t>(state, 0xf40);
}

// 0xf6930: (Lcom/lgb/canmodule/CanDataInfo$CcH6WcCamerSta;)V
extern "C" void CcH6WcGetCarCameraSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b07c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcH6WcCamerSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("RightCam", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Avm", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("LeftCam", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("FrontCam", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("RearCam", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("AvmMode", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("RadarDis", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Cmyssz", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Avmzdjh", read<uint32_t>(state, 0xfe8));
    clear<uint32_t>(state, 0xfc0);
}

// 0xf6ba8: (Lcom/lgb/canmodule/CanDataInfo$CcH2WcCamera;)V
extern "C" void CcH2WcGetCameraSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b084);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcH2WcCamera");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0xf6db8: (Lcom/lgb/canmodule/CanDataInfo$SailRwMg_SetData;)V
extern "C" void SaicRwMgGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b08c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SailRwMg_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Bwhjdcd", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Bwhjjgd", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Bwhjhwd", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Zdls", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Bwhjcxsj", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Xcdzsdcd", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Xcdzsjgd", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Xcdzshwd", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Zdjs", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Xcdzscxsj", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Znjcjssd", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Ykjsmssd", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Bwhjzt", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Xczszt", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Tyfw", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Hfccsz", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Zxsg", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Hccscwld", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Zdmsfl", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Fqwdsz", read<uint32_t>(state, 0xf74));
    clear<uint32_t>(state, 0xf20);
}

// 0xf7288: (Lcom/lgb/canmodule/CanDataInfo$ZtBaseInfo;)V
extern "C" void ZotyeSr9GetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af38);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZtBaseInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Xcld", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("Climate", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("Dpms", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("Jsms", read<uint32_t>(state, 0x1084));
    clear<uint32_t>(state, 0x1070);
}

// 0xf7320: (Lcom/lgb/canmodule/CanDataInfo$ZtCameraSta;)V
extern "C" void ZotyeSr9GetCameraInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af38);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZtCameraSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x108c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1090));
    clear<uint32_t>(state, 0x1088);
}

// 0xf7384: (Lcom/lgb/canmodule/CanDataInfo$ZtRzcDriveInfo;)V
extern "C" void ZotyeRzcGetDrivenfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af38);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZtRzcDriveInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("Dcdy", read<uint32_t>(state, 0x109c));
    dataHandler.SetIntField("Dcdl", read<uint32_t>(state, 0x10a0));
    dataHandler.SetIntField("Sydl", read<uint32_t>(state, 0x10a4));
    dataHandler.SetIntField("Dcwdl", read<uint32_t>(state, 0x10a8));
    dataHandler.SetIntField("Dcwdh", read<uint32_t>(state, 0x10ac));
    dataHandler.SetIntField("Djkzqwd", read<uint32_t>(state, 0x10b0));
    dataHandler.SetIntField("Djwd", read<uint32_t>(state, 0x10b4));
    dataHandler.SetIntField("Djgl", read<uint32_t>(state, 0x10b8));
    dataHandler.SetIntField("Djzs", read<uint32_t>(state, 0x10bc));
    dataHandler.SetIntField("Dcdymaxn", read<uint32_t>(state, 0x10c0));
    dataHandler.SetIntField("Dcdymax", read<uint32_t>(state, 0x10c4));
    dataHandler.SetIntField("Dcdyminn", read<uint32_t>(state, 0x10c8));
    dataHandler.SetIntField("Dcdymin", read<uint32_t>(state, 0x10cc));
    dataHandler.SetIntField("Dcwdmax", read<uint32_t>(state, 0x10d0));
    dataHandler.SetIntField("Dcwdmin", read<uint32_t>(state, 0x10d4));
    clear<uint32_t>(state, 0x1094);
}

// 0xf74e4: (Lcom/lgb/canmodule/CanDataInfo$GolfIndividual;)V
extern "C" void GolfGetIndividualData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25ae8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfIndividual");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1008));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x100c));
    dataHandler.SetIntField("Active", read<uint32_t>(state, 0x1010));
    dataHandler.SetIntField("UseAccount", read<uint32_t>(state, 0x1014));
    dataHandler.SetIntField("KeyFp", read<uint32_t>(state, 0x1018));
    dataHandler.SetIntField("KeyFpSta", read<uint32_t>(state, 0x101c));
    clear<uint32_t>(state, 0x1008);
}

// 0xf7578: (Lcom/lgb/canmodule/CanDataInfo$GolfAdtIndividual;)V
extern "C" void GolfGetIndividualAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25ae8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfAdtIndividual");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x14ac));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x14b0));
    dataHandler.SetIntField("Indivdual", read<uint32_t>(state, 0x14b4));
    clear<uint32_t>(state, 0x14ac);
}

// 0xf75dc: (Lcom/lgb/canmodule/CanDataInfo$GolfAmpData;)V
extern "C" void GolfGetAmpData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25ae8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfAmpData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x14b8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x14bc));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x14c0));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0x14c4));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0x14c8));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0x14cc));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x14d0));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x14d4));
    dataHandler.SetIntField("Asl", read<uint32_t>(state, 0x14d8));
    clear<uint32_t>(state, 0x14b8);
}

// 0xf76b8: (Lcom/lgb/canmodule/CanDataInfo$HondaOd_Vol;)V
extern "C" void HondaOdGetVol(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b098);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaOd_Vol");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf24));
    clear<uint32_t>(state, 0xf18);
}

// 0xf7730: (Lcom/lgb/canmodule/CanDataInfo$HondaOd_Audio;)V
extern "C" void HondaOdGetAudioSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b098);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaOd_Audio");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf60));
    clear<uint32_t>(state, 0xf58);
}

// 0xf7794: (Lcom/lgb/canmodule/CanDataInfo$HondaOd_Media;)V
extern "C" void HondaOdGetMediaInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b098);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaOd_Media");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Pre", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Frq", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("DiscVail", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("DiscNum", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Track", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("PlayMin", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("PlaySec", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("PlaySta", read<uint32_t>(state, 0xf54));
    clear<uint32_t>(state, 0xf28);
}

// 0xf7950: (Lcom/lgb/canmodule/CanDataInfo$BaoJunWcSet2;)V
extern "C" void BaoJunWcGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b09c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaoJunWcSet2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Sndys", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Bdsg", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Xczdls", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Scts", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Ccykjc", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Ygwxgn", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Xc", read<uint32_t>(state, 0xf5c));
    clear<uint32_t>(state, 0xf38);
}

// 0xf7a70: (Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcRadioInfo;)V
extern "C" void TeanaOldWcGetRadioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOldWcRadioInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Frq", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Men", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Flag", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf20);
}

// 0xf7cac: (Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcVolInfo;)V
extern "C" void TeanaOldWcReturnVol(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOldWcVolInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xff4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xff8));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xffc));
    dataHandler.SetIntField("Disp", read<uint32_t>(state, 0x1000));
    clear<uint32_t>(state, 0xff4);
}

// 0xf7d90: (Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcAudioInfo;)V
extern "C" void TeanaOldWcGetAudioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOldWcAudioInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Beep", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Disp", read<uint32_t>(state, 0xfe0));
    clear<uint32_t>(state, 0xfc0);
}

// 0xf7e64: (Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcModeInfo;)V
extern "C" void TeanaOldWcGetModeInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOldWcModeInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Power", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xff0));
    clear<uint32_t>(state, 0xfe4);
}

// 0xf7f24: (Lcom/lgb/canmodule/CanDataInfo$X80Wc_CamSta;)V
extern "C" void X80WcGetCameraSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "X80Wc_CamSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("RightSta", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("AllSta", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("LeftSta", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("FrontSta", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("RearSta", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf20);
}

// 0xf8010: (Lcom/lgb/canmodule/CanDataInfo$ZtDmX5_WarnData;)V
extern "C" void ZtDmX5GetWarnData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZtDmX5_WarnData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Warn", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0xf8120: (Lcom/lgb/canmodule/CanDataInfo$JacWc_BaseInfo;)V
extern "C" void JacWcGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afb0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JacWc_BaseInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Jsms", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Dw", read<uint32_t>(state, 0xfe8));
    clear<uint32_t>(state, 0xfdc);
}

// 0xf8288: (Lcom/lgb/canmodule/CanDataInfo$JacWc_ChargInfo;)V
extern "C" void JacWcGetChargInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afb0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JacWc_ChargInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1018));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x101c));
    dataHandler.SetIntField("Dl", read<uint32_t>(state, 0x1020));
    dataHandler.SetIntField("Dy", read<uint32_t>(state, 0x1024));
    clear<uint32_t>(state, 0x1018);
}

// 0xf838c: (Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013FuncAdt;)V
extern "C" void FordWcMondeo2013GetFuncAdt(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcMondeo2013FuncAdt");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Rpm", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0xf28));
    clear<uint8_t>(state, 0xf20);
}

// 0xf8404: (Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013CarData;)V
extern "C" void FordWcMondeo2013GetCarData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcMondeo2013CarData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Rpm", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0xf34));
    clear<uint8_t>(state, 0xf2c);
}

// 0xf847c: (Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013TsMsg;)V
extern "C" void FordWcMondeo2013GetTsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcMondeo2013TsMsg");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Dldw", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf44));
    clear<uint8_t>(state, 0xf38);
}

// 0xf8504: (Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013SetData;)V
extern "C" void FordWcMondeo2013GetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcMondeo2013SetData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Fwd", read<uint32_t>(state, 0xf4c));
    clear<uint8_t>(state, 0xf48);
}

// 0xf8568: (Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013FuleData;)V
extern "C" void FordWcMondeo2013GetFuleInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordWcMondeo2013FuleData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Zlc", read<uint32_t>(state, 0xf58));
    clear<uint8_t>(state, 0xf50);
}

// 0xf86d0: (Lcom/lgb/canmodule/CanDataInfo$HondaAccord9WcOutTemp;)V
extern "C" void HondaWcAccord9GetOutTempData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0bc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaAccord9WcOutTemp");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Tjwbqwxs", read<uint32_t>(state, 0xfe0));
    clear<uint32_t>(state, 0xfd8);
}

// 0xf8734: (Lcom/lgb/canmodule/CanDataInfo$HondaAccord9WcDistance;)V
extern "C" void HondaWcAccord9GetDistanceData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0bc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaAccord9WcDistance");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("FuleEffBackLight", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("TripbResetTiming", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("TripaResetTiming", read<uint32_t>(state, 0xff4));
    clear<uint32_t>(state, 0xfe4);
}

// 0xf8c0c: (Lcom/lgb/canmodule/CanDataInfo$HyundaiCamera360;)V
extern "C" void HyundaiXpGetCameraInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyundaiCamera360");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("AvmSta", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("AvmMode", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Zyxxs", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Qhjjjgxs", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Hfcsstms", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Qfcsstms", read<uint8_t>(state, 0xf1f));
    clear<uint8_t>(state, 0xf18);
}

// 0xf8ccc: (Lcom/lgb/canmodule/CanDataInfo$HyundaiAssist;)V
extern "C" void HyundaiXpGetAssistInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyundaiAssist");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Rmqxtzt", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Zmqxtzt", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf2c);
}

// 0xf8d44: (Lcom/lgb/canmodule/CanDataInfo$HyundaiCameraSet;)V
extern "C" void HyundaiXpGetCameraSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyundaiCameraSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Hsspms", read<uint32_t>(state, 0xf44));
    clear<uint32_t>(state, 0xf3c);
}

// 0xf8da8: (Lcom/lgb/canmodule/CanDataInfo$HyundaiCarSet;)V
extern "C" void HyundaiXpGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyundaiCarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("ActivateUponWasherFluiduse", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("AutoVen", read<uint32_t>(state, 0xf54));
    clear<uint32_t>(state, 0xf48);
}

// 0xf94b0: (Lcom/lgb/canmodule/CanDataInfo$PorscheTpmsWarn;)V
extern "C" void PorscheOdGetCarTpmsWarn(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0c8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PorscheTpmsWarn");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("FlSta", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("FrSta", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("RlSta", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("RrSta", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("WarnType", read<uint32_t>(state, 0x1080));
    clear<uint32_t>(state, 0x1068);
}

// 0xf95a4: (Lcom/lgb/canmodule/CanDataInfo$PorscheOdAvmData;)V
extern "C" void PorscheOdGetCarAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0c8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PorscheOdAvmData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1084));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x108c));
    clear<uint32_t>(state, 0x1084);
}

// 0xf9620: (Lcom/lgb/canmodule/CanDataInfo$NissanWcAMPInfo;)V
extern "C" void NissanGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0cc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanWcAMPInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("DriveSound", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("BoseCenter", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("VolLinkSpeed", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Surround", read<uint32_t>(state, 0xf44));
    clear<uint32_t>(state, 0xf18);
}

// 0xf975c: (Lcom/lgb/canmodule/CanDataInfo$BydDjRadar;)V
extern "C" void BydDjGetRadarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0d0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BydDjRadar");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Sw", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0xf983c: (Lcom/lgb/canmodule/CanDataInfo$FengshenCarSet;)V
extern "C" void DfFengShenRzcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0d4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FengshenCarSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Zxkgzdkqcshm", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Mqjc", read<uint8_t>(state, 0xf1b));
    clear<uint8_t>(state, 0xf18);
}

// 0xf98b4: (Lcom/lgb/canmodule/CanDataInfo$FengshenCarSet2;)V
extern "C" void DfFengShenRzcGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0d4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FengshenCarSet2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Bwhj", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Xczdls", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Zdjjzd", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Qxpzyj", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Dphjqd", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Mdjk", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Xyzdgc", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Lchzdls", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("PMjhgn", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Csyxfz", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Yykztc", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("Ksjwms", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("Yjwn", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("Wmms", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("Tcms", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Hhbb", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("Cyms", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("Fxms", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("Gxyb_l", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("Gxyb_r", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("Ybld", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("Fwdkg", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("Fwdys", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Fwdld", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("Ddwmgnkg", read<uint8_t>(state, 0xf37));
    dataHandler.SetIntField("Ddwmgbhzdls", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("Jtgyddwm", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Ddwmycgbsj", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Bmgbzdlsgn", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Qpzyjdj", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("Hsjzdzd", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("Yxfzx", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("Dgyb", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("Ztbg", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Lang2", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Zhybfgsz", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("Cdbcfzxt", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("CdbcfzxtFzfs", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("Jtbzsb", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Jsmsjy", read<uint8_t>(state, 0xf46));
    clear<uint8_t>(state, 0xf1c);
}

// 0xf9bec: (Lcom/lgb/canmodule/CanDataInfo$FengshenAvm;)V
extern "C" void DfFengShenRzcGetAvmSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0d4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FengshenAvm");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("Sta", read<uint8_t>(state, 0xf49));
    clear<uint8_t>(state, 0xf47);
}

// 0xf9d20: (Lcom/lgb/canmodule/CanDataInfo$MG_RX3_PM;)V
extern "C" void RwMgRx3RzcGetPm25(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aed8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MG_RX3_PM");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf61));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf62));
    dataHandler.SetIntField("Val", read<uint8_t>(state, 0xf63));
    clear<uint8_t>(state, 0xf61);
}

// 0xf9d84: (Lcom/lgb/canmodule/CanDataInfo$GCMixData;)V
extern "C" void TrumpchiRzcGetMixInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aebc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GCMixData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x102c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("YyTime_h", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("YyTime_m", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("Yy2Time_h", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("Yy2Time_m", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("CycSta", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("JlcdTime_day", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("JlcdTime_h", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("JlcdTime_m", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("Dldj", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Nllzt", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("Nlhsdj", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Ipedal", read<uint32_t>(state, 0x1060));
    clear<uint32_t>(state, 0x102c);
}

// 0xfa844: (Lcom/lgb/canmodule/CanDataInfo$LexusZmytCarInfo;)V
extern "C" void LexusZmytGetCarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0e8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LexusZmytCarInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("CarType", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("PassengerSafe", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Security", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("AirShow", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("AirControl", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Radio", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("OneDisc", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("MultiDisc", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Aux", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Usb", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("BtAudio", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Phone", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("KeyControl", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("AuxSwitch", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("AmpShow", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("AmpControl", read<uint32_t>(state, 0xf5c));
    clear<uint32_t>(state, 0xf18);
}

// 0xfa9bc: (Lcom/lgb/canmodule/CanDataInfo$LexusZmytCarSta;)V
extern "C" void LexusZmytGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0e8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LexusZmytCarSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf60));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf61));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf64));
    clear<uint8_t>(state, 0xf60);
}

// 0xfaa20: (Lcom/lgb/canmodule/CanDataInfo$LexusZmytWarnInfo;)V
extern "C" void LexusZmytGetWarnInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0e8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LexusZmytWarnInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf68));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf69));
    dataHandler.SetIntField("SafeAdt", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("PassengerSafe", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("SecurityAdt", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Security", read<uint32_t>(state, 0xf78));
    clear<uint8_t>(state, 0xf68);
}

// 0xfadcc: (Lcom/lgb/canmodule/CanDataInfo$LexusZmytIapInfo;)V
extern "C" void LexusZmytGetIapInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0e8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LexusZmytIapInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1044));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1045));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1048));
    clear<uint8_t>(state, 0x1044);
}

// 0xfae78: (Lcom/lgb/canmodule/CanDataInfo$HondaWcRadioInfo;)V
extern "C" void HondaWcSpiriorGetRadioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b04c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaWcRadioInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1118));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x111c));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0x1120));
    dataHandler.SetIntField("Freq", read<uint32_t>(state, 0x1124));
    dataHandler.SetIntField("Men", read<uint32_t>(state, 0x1128));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x112c));
    clear<uint32_t>(state, 0x1118);
}

// 0xfb06c: (Lcom/lgb/canmodule/CanDataInfo$HanTang_Moto;)V
extern "C" void HanTangElectCarGetMotoData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0f0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HanTang_Moto");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Zs", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0xfb0d0: (Lcom/lgb/canmodule/CanDataInfo$HanTang_DriveInfo;)V
extern "C" void HanTangElectCarGetDriveInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0f0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HanTang_DriveInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("WorkMode", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("WorkDir", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("LowPow", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Xslc", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Zldy", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Djdl", read<uint32_t>(state, 0xf40));
    clear<uint32_t>(state, 0xf24);
}

// 0xfb190: (Lcom/lgb/canmodule/CanDataInfo$HanTang_Warn;)V
extern "C" void HanTangElectCarGetWarnInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0f0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HanTang_Warn");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Info", read<uint32_t>(state, 0xf4c));
    clear<uint32_t>(state, 0xf44);
}

// 0xfb1f4: (Lcom/lgb/canmodule/CanDataInfo$HanTang_LockWin;)V
extern "C" void HanTangElectCarGetLockWinData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0f0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HanTang_LockWin");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Zks", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Hbxs", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Zzxd", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Rzxd", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Bjq", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Zddc", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Zhddc", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Rqddc", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Rhddc", read<uint32_t>(state, 0xf78));
    clear<uint32_t>(state, 0xf50);
}

// 0xfb2ec: (Lcom/lgb/canmodule/CanDataInfo$HanTang_BaseInfo;)V
extern "C" void HanTangElectCarGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0f0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HanTang_BaseInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Cdkzt", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Tczt", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Ygd", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Jgd", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Fwd", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Ygzt", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Cnwd", read<uint32_t>(state, 0xf9c));
    clear<uint32_t>(state, 0xf7c);
}

// 0xfb420: (Lcom/lgb/canmodule/CanDataInfo$ChanAWcCameraSta;)V
extern "C" void ChanAWcGetCameraSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0f4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChanAWcCameraSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0xfb484: (Lcom/lgb/canmodule/CanDataInfo$ChanAWcSetData;)V
extern "C" void ChanAWcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0f4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChanAWcSetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Bddsgcs", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Gshjdg", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Zczzdjs", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Xczkzdls", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Ysbstf", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Ysjstf", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Dlbsy", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Ccdgn", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Ccycsj", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Jbsfkfs", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Ccykgn", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Yscatfsz", read<uint32_t>(state, 0xf60));
    clear<uint32_t>(state, 0xf2c);
}

// 0xfb5b0: (Lcom/lgb/canmodule/CanDataInfo$ChanAWcSetData;)V
extern "C" void ChanAWcGetCarAdtSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0f4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChanAWcSetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Bddsgcs", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Gshjdg", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Zczzdjs", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Xczkzdls", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Ysbstf", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Ysjstf", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Dlbsy", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Ccdgn", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Ccycsj", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Jbsfkfs", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Ccykgn", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Yscatfsz", read<uint32_t>(state, 0xf98));
    clear<uint32_t>(state, 0xf64);
}

// 0xfb730: (Lcom/lgb/canmodule/CanDataInfo$ChrOthSetData3;)V
extern "C" void ChOthRZGetSetData3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aee4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrOthSetData3");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x14ed8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x14edc));
    dataHandler.SetIntField("Fpz", read<uint32_t>(state, 0x14ee0));
    dataHandler.SetIntField("Cdpl", read<uint32_t>(state, 0x14ee4));
    dataHandler.SetIntField("Fxpbc", read<uint32_t>(state, 0x14ee8));
    dataHandler.SetIntField("Fh", read<uint32_t>(state, 0x14eec));
    dataHandler.SetIntField("Sport", read<uint32_t>(state, 0x14ef0));
    dataHandler.SetIntField("Eco", read<uint32_t>(state, 0x14ef4));
    dataHandler.SetIntField("AutoStartStop", read<uint32_t>(state, 0x14ef8));
    dataHandler.SetIntField("RadarSw", read<uint32_t>(state, 0x14efc));
    dataHandler.SetIntField("Dphj", read<uint32_t>(state, 0x14f00));
    clear<uint32_t>(state, 0x14ed8);
}

// 0xfb874: (Lcom/lgb/canmodule/CanDataInfo$ChrOthAir;)V
extern "C" void ChrOthGetAirData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aee0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrOthAir");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x14eac));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x14eb0));
    dataHandler.SetIntField("WindVal", read<uint32_t>(state, 0x14eb4));
    clear<uint32_t>(state, 0x14eac);
}

// 0xfb8e0: (Lcom/lgb/canmodule/CanDataInfo$LuxgenOd_SetData;)V
extern "C" void LuxgenOdGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0f8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LuxgenOd_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Dcfzyx", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Ccaqyxfzxt", read<uint32_t>(state, 0xf24));
    clear<uint32_t>(state, 0xf18);
}

// 0xfb988: (Lcom/lgb/canmodule/CanDataInfo$VenuciaWc_M50vBaseInfo;)V
extern "C" void VenucaiWcM50vGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0fc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VenuciaWc_M50vBaseInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Rev", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0xfb9ec: (Lcom/lgb/canmodule/CanDataInfo$VenuciaWc_M50vCamera;)V
extern "C" void VenucaiWcM50vGetCameraInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0fc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VenuciaWc_M50vCamera");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf2c);
}

// 0xfbbb4: (Lcom/lgb/canmodule/CanDataInfo$GM_AutoPark;)V
extern "C" void GmDealAutoPark(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0ec);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GM_AutoPark");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1388));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x138c));
    dataHandler.SetIntField("Type", read<uint32_t>(state, 0x1390));
    dataHandler.SetIntField("Dir", read<uint32_t>(state, 0x1394));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1398));
    dataHandler.SetIntField("Pro", read<uint32_t>(state, 0x139c));
    dataHandler.SetIntField("TsMsg", read<uint32_t>(state, 0x13a0));
    clear<uint32_t>(state, 0x1388);
}

// 0xfbee0: (Lcom/lgb/canmodule/CanDataInfo$GM_Rzc_TrafficWarn;)V
extern "C" void GmRzcGetTrafficWarn(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0ec);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GM_Rzc_TrafficWarn");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x144c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1450));
    dataHandler.SetIntField("Hfcltgjs", read<uint32_t>(state, 0x1454));
    clear<uint32_t>(state, 0x144c);
}

// 0xfbff0: (Lcom/lgb/canmodule/CanDataInfo$CanPorCheLz_SetData;)V
extern "C" void PorscheLzGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b108);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanPorCheLz_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("IntLightFadeOutTime", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("IntLightAmbLight", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("ExtLightDaytimeLight", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("WiperRainSensor", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("RearWiper", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("ReverOpitons", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("DoorUnlock", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("DoorLock", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("ComfortEntry", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("AirConVentPanel", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("AirConAutoAirCirc", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("AirConClimateStyle", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("ExtLightsFadeOutTime", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf18);
}

// 0xfc130: (Lcom/lgb/canmodule/CanDataInfo$CanPorCheLz_AvmData;)V
extern "C" void PorscheLzGetCarAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b108);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanPorCheLz_AvmData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("View", read<uint32_t>(state, 0xf60));
    clear<uint32_t>(state, 0xf54);
}

// 0xfc224: (Lcom/lgb/canmodule/CanDataInfo$SenovaOd_CameraSta;)V
extern "C" void SenovaOdGetCameraSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b10c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SenovaOd_CameraSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0xfc478: (Lcom/lgb/canmodule/CanDataInfo$JAC_Drive_Data;)V
extern "C" void JacRzcGetDriveData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aedc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JAC_Drive_Data");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Jsms", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Dwxs", read<uint32_t>(state, 0xfa8));
    clear<uint32_t>(state, 0xf9c);
}

// 0xfc4ec: (Lcom/lgb/canmodule/CanDataInfo$JAC_Charg_Data;)V
extern "C" void JacRzcGetChargData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aedc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JAC_Charg_Data");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Dl", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Dy", read<uint32_t>(state, 0xfb8));
    clear<uint32_t>(state, 0xfac);
}

// 0xfc560: (Lcom/lgb/canmodule/CanDataInfo$JAC_Power_Data;)V
extern "C" void JacRzcGetPowerData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aedc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JAC_Power_Data");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Zlc", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Cksylc", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Cddlbfb", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Nll", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Pjnh", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Ssnh", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Nlfp_kt", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Nlfp_hs", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Nlfp_dj", read<uint32_t>(state, 0xfe4));
    clear<uint32_t>(state, 0xfbc);
}

// 0xfc654: (Lcom/lgb/canmodule/CanDataInfo$JAC_Record_Data;)V
extern "C" void JacRzcGetRecordData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aedc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JAC_Record_Data");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("PlayPause", read<uint32_t>(state, 0xff4));
    dataHandler.SetIntField("LockSta", read<uint32_t>(state, 0xff8));
    clear<uint32_t>(state, 0xfe8);
}

// 0xfccec: (Lcom/lgb/canmodule/CanDataInfo$Geely_PmInfo;)V
extern "C" void GeelyRzcGetPmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Geely_PmInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("InPm25", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("OutPm25", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf5c));
    clear<uint8_t>(state, 0xf50);
}

// 0xfcd8c: (Lcom/lgb/canmodule/CanDataInfo$JiangLingMyx_SetData;)V
extern "C" void JiangLingMyxGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b110);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JiangLingMyx_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Ybd", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Fwd", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ysdd", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0xfce5c: (Lcom/lgb/canmodule/CanDataInfo$TeanaOldDjMediaInfo;)V
extern "C" void TeanaOldDjGetMediaInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b114);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOldDjMediaInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Frq", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Pre", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("CurTrack", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Rpt", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Rand", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("PlayMin", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("PlaySec", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("DiscNum", read<uint32_t>(state, 0xf44));
    clear<uint32_t>(state, 0xf18);
}

// 0xfcf64: (Lcom/lgb/canmodule/CanDataInfo$TeanaOldDjAmpInfo;)V
extern "C" void TeanaOldDjGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b114);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOldDjAmpInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Mute", read<uint32_t>(state, 0xf64));
    clear<uint32_t>(state, 0xf48);
}

// 0xfd0fc: (Lcom/lgb/canmodule/CanDataInfo$CanNissanWarn;)V
extern "C" void NissanXzcGetWarnData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aea4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanNissanWarn");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf98));
    clear<uint32_t>(state, 0xf90);
}

// 0xfd1a8: (Lcom/lgb/canmodule/CanDataInfo$CcHfDj_CarSet;)V
extern "C" void CcHfDjGetCarData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b11c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcHfDj_CarSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Ddys", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Gshjyssj", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Jdsz", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Ylgxcgqsz", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Qdmssz", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Fdsz", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Bcsz", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Hsjsz", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Mksz", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Zyznjygn", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Ddctxt", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Cdms", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Qdxfg", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Pljsts", read<uint8_t>(state, 0xf28));
    clear<uint8_t>(state, 0xf18);
}

// 0xfd30c: (Lcom/lgb/canmodule/CanDataInfo$CcHfDj_CarInfo;)V
extern "C" void CcHfDjGetCarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b11c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcHfDj_CarInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Dqyl", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Fdjsw", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("Bsqyw", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Xdcdy", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("Qlnjpb", read<uint8_t>(state, 0xf37));
    dataHandler.SetIntField("Tc", read<uint8_t>(state, 0xf38));
    clear<uint8_t>(state, 0xf2c);
}

// 0xfd3cc: (Lcom/lgb/canmodule/CanDataInfo$CcHfDj_PdInfo;)V
extern "C" void CcHfDjGetPdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b11c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcHfDj_PdInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("Lrqj", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("LrqjVal", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("Sw", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("SwVal", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Upd", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("UpdVal", read<uint8_t>(state, 0xf43));
    clear<uint8_t>(state, 0xf3c);
}

// 0xfd48c: (Lcom/lgb/canmodule/CanDataInfo$CcHfDj_ChairInfo;)V
extern "C" void CcHfDjGetChairInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b11c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcHfDj_ChairInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("nLtChairHot", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("nLtChairWind", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("nLtChairMsj", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("nLtChairYt", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("nRtChairHot", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("nRtChairWind", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("nRtChairMsj", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("nRtChairYt", read<uint8_t>(state, 0xf4d));
    clear<uint8_t>(state, 0xf44);
}

// 0xfd570: (Lcom/lgb/canmodule/CanDataInfo$CcHfDj_SrcInfo;)V
extern "C" void CcHfDjGetCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b11c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcHfDj_SrcInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf4f));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("DiscNum", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("CurTrack", read<uint8_t>(state, 0xf52));
    dataHandler.SetIntField("TotalTrack", read<uint8_t>(state, 0xf53));
    dataHandler.SetIntField("fgRpt", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("fgRand", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("fgMute", read<uint8_t>(state, 0xf56));
    dataHandler.SetIntField("fgPp", read<uint8_t>(state, 0xf57));
    dataHandler.SetIntField("PlayMin", read<uint8_t>(state, 0xf58));
    dataHandler.SetIntField("PlaySec", read<uint8_t>(state, 0xf59));
    clear<uint8_t>(state, 0xf4e);
}

// 0xfd678: (Lcom/lgb/canmodule/CanDataInfo$CcHfDj_AmpInfo;)V
extern "C" void CcHfDjGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b11c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CcHfDj_AmpInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf5a));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf5b));
    dataHandler.SetIntField("Vol", read<uint8_t>(state, 0xf5c));
    dataHandler.SetIntField("Bas", read<uint8_t>(state, 0xf5d));
    dataHandler.SetIntField("Mid", read<uint8_t>(state, 0xf5e));
    dataHandler.SetIntField("Tre", read<uint8_t>(state, 0xf5f));
    dataHandler.SetIntField("Ats", read<uint8_t>(state, 0xf60));
    dataHandler.SetIntField("Surround", read<uint8_t>(state, 0xf61));
    dataHandler.SetIntField("Fad", read<uint8_t>(state, 0xf62));
    dataHandler.SetIntField("Bal", read<uint8_t>(state, 0xf63));
    clear<uint8_t>(state, 0xf5a);
}

// 0xfd804: (Lcom/lgb/canmodule/CanDataInfo$GCWcEnergy;)V
extern "C" void TrumpchiWcGetEnergyData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b058);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GCWcEnergy");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Nll", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Zlc", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("Cksylc", read<uint32_t>(state, 0xff4));
    clear<uint32_t>(state, 0xfe4);
}

// 0xfd9a0: (Lcom/lgb/canmodule/CanDataInfo$DfWc_WarnData;)V
extern "C" void DfWcGetCarWarnData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b120);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DfWc_WarnData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Warn", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Warn2", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf20);
}

// 0xfda18: (Lcom/lgb/canmodule/CanDataInfo$DfWc_SetData;)V
extern "C" void DfWcGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b120);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DfWc_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Cszdgb", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Xhzdjs", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Lchzdls", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Bwhjsj", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Dphjqd", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Yykztc", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Tycz", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Ybbgld", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Ksjw", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Hhbb", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Yxms", read<uint32_t>(state, 0xf64));
    clear<uint32_t>(state, 0xf30);
}

// 0xfdbd8: (Lcom/lgb/canmodule/CanDataInfo$BYDS6S7VolumnSetData;)V
extern "C" void BYDS6S7GetVolumnSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b124);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BYDS6S7VolumnSetData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("VolumnText", read<uint32_t>(state, 0xf3c));
    clear<uint8_t>(state, 0xf38);
}

// 0xfdc3c: (Lcom/lgb/canmodule/CanDataInfo$BYDS6S7CarWindowSetData;)V
extern "C" void BYDS6S7GetCarWindowSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b124);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BYDS6S7CarWindowSetData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("YKSC", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("YKJC", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("CAWDKGBSSC", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("CAWDKGJSJC", read<uint32_t>(state, 0xf50));
    clear<uint8_t>(state, 0xf40);
}

// 0xfddac: (Lcom/lgb/canmodule/CanDataInfo$BYDS6S7PM25SetData;)V
extern "C" void BYDS6S7GetPM25SetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b124);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BYDS6S7PM25SetData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("SDJC", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("KCJC", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("KMJC", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("DSJC", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("SZCG", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("ZXSBZW", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("innerNum", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("outterNum", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("innerLevel", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("outterLevel", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("innerCheck", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("outterCheck", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("warnNum", read<uint32_t>(state, 0xf88));
    clear<uint8_t>(state, 0xf54);
}

// 0xfdcd8: (Lcom/lgb/canmodule/CanDataInfo$BYDS6S7EQSetData;)V
extern "C" void BYDS6S7GetEQSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b124);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BYDS6S7EQSetData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Volumn", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Mute", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("MusicStyle", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Dirac", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("DXDYX", read<uint32_t>(state, 0xf34));
    clear<uint8_t>(state, 0xf18);
}

// 0xfdff8: (Lcom/lgb/canmodule/CanDataInfo$JL_BAT_BMS5;)V
extern "C" void JLGetCarBms5(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af10);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JL_BAT_BMS5");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1024));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1028));
    dataHandler.SetIntField("Djkzqwd", read<uint32_t>(state, 0x102c));
    dataHandler.SetIntField("Djwd", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("Nbqwd", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("Qddjzt", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("YxcdjscdyMax", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("YxcdjsxdlMax", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("Gydczcqcdgl", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("Gydczdqcdgl", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("Cdjcddyqqz", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("Cdjcddlqqz", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("Gydczcqfdgl", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Gydczdqfdgl", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("Dcdtdygc", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Dcdtdygf", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Dcfdgl", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Socgdzs", read<uint32_t>(state, 0x1068));
    clear<uint32_t>(state, 0x1024);
}

// 0xfe150: (Lcom/lgb/canmodule/CanDataInfo$JL_BAT_BMS6;)V
extern "C" void JLGetCarBms6(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af10);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JL_BAT_BMS6");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Ljlc", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("Kxslc", read<uint32_t>(state, 0x107c));
    clear<uint32_t>(state, 0x106c);
}

// 0xfea78: (Lcom/lgb/canmodule/CanDataInfo$NissanRich6Wc_CarData;)V
extern "C" void NissanRiChWcGetCarData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b130);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanRich6Wc_CarData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("BatV", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Current", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Soc", read<uint32_t>(state, 0xf70));
    clear<uint32_t>(state, 0xf60);
}

// 0xfeb80: (Lcom/lgb/canmodule/CanDataInfo$NissanRich6Wc_SetData;)V
extern "C" void NissanRiChWcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b130);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanRich6Wc_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Cszdbs", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Xhzdjs", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Zxfzzm", read<uint32_t>(state, 0xf5c));
    clear<uint32_t>(state, 0xf48);
}

// 0xfecd0: (Lcom/lgb/canmodule/CanDataInfo$SeDx7Rzc_SetData;)V
extern "C" void SeDx7RzcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b134);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SeDx7Rzc_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Hour", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Min", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf40));
    clear<uint32_t>(state, 0xf30);
}

// 0xfed58: (Lcom/lgb/canmodule/CanDataInfo$SeDx7Rzc_SetData2;)V
extern "C" void SeDx7RzcGetSetData2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b134);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SeDx7Rzc_SetData2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Zxfzsy", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Zxfzzm", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Mdjs", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Dcsxs", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Ytgcgn", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Zyspzt", read<uint32_t>(state, 0xf60));
    clear<uint32_t>(state, 0xf44);
}

// 0xfee6c: (Lcom/lgb/canmodule/CanDataInfo$GmCaptivaOd_PcInfo;)V
extern "C" void GmCaptivaOdGetPcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b138);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GmCaptivaOd_PcInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Xxjl", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("PjyhDw", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("XxjlDw", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Yhlc", read<uint8_t>(state, 0xf26));
    clear<uint8_t>(state, 0xf18);
}

// 0xfefd4: (Lcom/lgb/canmodule/CanDataInfo$SitechDev_Dt;)V
extern "C" void SitechDevCwGetDtBatData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b13c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SitechDev_Dt");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Dtzgdy", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Dtzgdzzh", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Dtzddy", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Dtzddyzh", read<uint32_t>(state, 0xf6c));
    clear<uint32_t>(state, 0xf58);
}

// 0xff070: (Lcom/lgb/canmodule/CanDataInfo$SitechDev_Dis;)V
extern "C" void SitechDevCwGetDisData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b13c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SitechDev_Dis");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Ljlc", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Kxslc", read<uint32_t>(state, 0xf80));
    clear<uint32_t>(state, 0xf70);
}

// 0xff0f8: (Lcom/lgb/canmodule/CanDataInfo$SitechDev_Battery;)V
extern "C" void SitechDevCwGetBatteryData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b13c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SitechDev_Battery");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Dczzdy", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Dczzdl", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Soc", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Dczzgwd", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Dczzgwdzh", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Dczzdwd", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Dczzdwdzh", read<uint32_t>(state, 0xfa4));
    clear<uint32_t>(state, 0xf84);
}

// 0xff4b8: (Lcom/lgb/canmodule/CanDataInfo$SitechDev_CarInfo1;)V
extern "C" void SitechDevCwGetCarInfo1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b13c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SitechDev_CarInfo1");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("Aqd", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("Qxy", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Ss", read<uint32_t>(state, 0x1058));
    clear<uint32_t>(state, 0x1048);
}

// 0xff53c: (Lcom/lgb/canmodule/CanDataInfo$SitechDev_CarInfo2;)V
extern "C" void SitechDevCwGetCarInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b13c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SitechDev_CarInfo2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Rpm", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("BatV", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("Cwwd", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("Xclc", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Syyl", read<uint32_t>(state, 0x1078));
    clear<uint32_t>(state, 0x105c);
}

// 0xff5f4: (Lcom/lgb/canmodule/CanDataInfo$SitechDev_CarInfo3;)V
extern "C" void SitechDevCwGetCarInfo3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b13c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SitechDev_CarInfo3");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("Yljg", read<uint32_t>(state, 0x1084));
    dataHandler.SetIntField("Dcdy", read<uint32_t>(state, 0x1088));
    clear<uint32_t>(state, 0x107c);
}

// 0xff668: (Lcom/lgb/canmodule/CanDataInfo$SitechDev_UpdateInfo;)V
extern "C" void SitechDevCwGetIapUpdateInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b13c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SitechDev_UpdateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x108c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x108d));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1090));
    clear<uint8_t>(state, 0x108c);
}

// 0xff6cc: (Lcom/lgb/canmodule/CanDataInfo$SitechDev_CarInfo4;)V
extern "C" void SitechDevCwGetCarInfo4(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b13c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SitechDev_CarInfo4");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("Beep", read<uint32_t>(state, 0x109c));
    clear<uint32_t>(state, 0x1094);
}

// 0xff760: (Lcom/lgb/canmodule/CanDataInfo$BydM6Dj_SetData;)V
extern "C" void BydM6DjGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b140);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BydM6Dj_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Ddhmgn", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Yksjc", read<uint32_t>(state, 0xf24));
    clear<uint32_t>(state, 0xf18);
}

// 0xff880: (Lcom/lgb/canmodule/CanDataInfo$LuxgenWc_SetData;)V
extern "C" void LuxgenWcGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b150);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LuxgenWc_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ccaqyxfzxt", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0xff8e4: (Lcom/lgb/canmodule/CanDataInfo$LuxgenWc_Camera;)V
extern "C" void LuxgenWcGetCameraData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b150);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LuxgenWc_Camera");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("RCamera", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("LCamera", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf2c);
}

// 0xff95c: (Lcom/lgb/canmodule/CanDataInfo$LuxgenWc_MainTain;)V
extern "C" void LuxgenWcGetMainTainData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b150);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LuxgenWc_MainTain");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Scbyzlc", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Xcdbtz", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Jlxcdblc", read<uint32_t>(state, 0xf4c));
    clear<uint32_t>(state, 0xf3c);
}

// 0xffa70: (Lcom/lgb/canmodule/CanDataInfo$Dffg_RzcAvm;)V
extern "C" void DffgRzcGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b15c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Dffg_RzcAvm");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0xffb2c: (Lcom/lgb/canmodule/CanDataInfo$PsaRzcAvm;)V
extern "C" void PsaRzcGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaRzcAvm");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x18a8));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x18a9));
    dataHandler.SetIntField("Sta", read<uint8_t>(state, 0x18aa));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0x18ab));
    clear<uint8_t>(state, 0x18a8);
}

// 0xffbac: (Lcom/lgb/canmodule/CanDataInfo$PsaRzcLang;)V
extern "C" void PsaRzcGetLangData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaRzcLang");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x18ac));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x18ad));
    dataHandler.SetIntField("Val", read<uint8_t>(state, 0x18ae));
    clear<uint8_t>(state, 0x18ac);
}

// 0xffc18: (Lcom/lgb/canmodule/CanDataInfo$PsaRzcSet2;)V
extern "C" void PsaRzcGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaRzcSet2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x18af));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x18b0));
    dataHandler.SetIntField("Bxfz", read<uint8_t>(state, 0x18b1));
    dataHandler.SetIntField("Fpz", read<uint8_t>(state, 0x18b2));
    dataHandler.SetIntField("Zcx_Zqlbx", read<uint8_t>(state, 0x18b3));
    dataHandler.SetIntField("Ycx_Rqlbx", read<uint8_t>(state, 0x18b4));
    dataHandler.SetIntField("Fpz_Qflbx", read<uint8_t>(state, 0x18b5));
    dataHandler.SetIntField("Jmdbxfpzfs", read<uint8_t>(state, 0x18b6));
    dataHandler.SetIntField("Wysjrxt", read<uint8_t>(state, 0x18b7));
    dataHandler.SetIntField("Yjgznfzxt", read<uint8_t>(state, 0x18b8));
    clear<uint8_t>(state, 0x18af);
}

// 0xffd04: (Lcom/lgb/canmodule/CanDataInfo$PsaRzcMsjInfo;)V
extern "C" void PsaRzcGetCarMsjInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afe0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PsaRzcMsjInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x18b9));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x18ba));
    dataHandler.SetIntField("ZjTk", read<uint8_t>(state, 0x18bb));
    dataHandler.SetIntField("Zjkg", read<uint8_t>(state, 0x18bc));
    dataHandler.SetIntField("Zjqd", read<uint8_t>(state, 0x18bd));
    dataHandler.SetIntField("Zjms", read<uint8_t>(state, 0x18be));
    dataHandler.SetIntField("FjTk", read<uint8_t>(state, 0x18bf));
    dataHandler.SetIntField("Fjkg", read<uint8_t>(state, 0x18c0));
    dataHandler.SetIntField("Fjqd", read<uint8_t>(state, 0x18c1));
    dataHandler.SetIntField("Fjms", read<uint8_t>(state, 0x18c2));
    clear<uint8_t>(state, 0x18b9);
}

// 0xffe58: (Lcom/lgb/canmodule/CanDataInfo$MgZsWc_Rvs;)V
extern "C" void MgZsWcGetRvsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b160);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MgZsWc_Rvs");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("DisMin", read<uint32_t>(state, 0xf90));
    clear<uint32_t>(state, 0xf88);
}

// 0xfffd0: (Lcom/lgb/canmodule/CanDataInfo$MgZsWc_Avm;)V
extern "C" void MgZsWcGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b160);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MgZsWc_Avm");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf9c));
    clear<uint32_t>(state, 0xf94);
}

// 0x1000b8: (Lcom/lgb/canmodule/CanDataInfo$Cos1WcCameraSta;)V
extern "C" void ChanAWcCos1GetCameraSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b164);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Cos1WcCameraSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0x100428: (Lcom/lgb/canmodule/CanDataInfo$Cos1WcRecordSet;)V
extern "C" void ChanAWcCos1GetRecordSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b164);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Cos1WcRecordSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("Splz", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Sply", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Lxxhsj", read<uint32_t>(state, 0x1064));
    clear<uint32_t>(state, 0x1054);
}

// 0x100a50: (Lcom/lgb/canmodule/CanDataInfo$GolfWcMixView;)V
extern "C" void GolfGetMixView(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b014);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfWcMixView");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x13cc));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x13cd));
    dataHandler.SetIntField("Xhqn", read<uint32_t>(state, 0x13d0));
    dataHandler.SetIntField("Nll", read<uint32_t>(state, 0x13d4));
    dataHandler.SetIntField("Xslc", read<uint32_t>(state, 0x13d8));
    dataHandler.SetIntField("Lpflc", read<uint32_t>(state, 0x13dc));
    dataHandler.SetIntField("Lpfbl", read<uint32_t>(state, 0x13e0));
    dataHandler.SetIntField("Dqdcdl", read<uint32_t>(state, 0x13e4));
    clear<uint8_t>(state, 0x13cc);
}

// 0x100bb0: (Lcom/lgb/canmodule/CanDataInfo$GolfWcFwdLight;)V
extern "C" void GolfWcGetGetFwdLightInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b014);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfWcFwdLight");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1274));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1275));
    dataHandler.SetIntField("FwdVaild", read<uint32_t>(state, 0x1278));
    dataHandler.SetIntField("DgsdZdVaild", read<uint32_t>(state, 0x127c));
    dataHandler.SetIntField("Gxh", read<uint32_t>(state, 0x1280));
    dataHandler.SetIntField("GxhyszhType", read<uint32_t>(state, 0x1284));
    dataHandler.SetIntField("Gxhldzh", read<uint32_t>(state, 0x1288));
    dataHandler.SetIntField("GxhfwdVaild", read<uint32_t>(state, 0x128c));
    dataHandler.SetIntField("Dgsd", read<uint32_t>(state, 0x1290));
    dataHandler.SetIntField("Dgsdld", read<uint32_t>(state, 0x1294));
    dataHandler.SetIntField("Gxhzfwdys", read<uint32_t>(state, 0x1298));
    dataHandler.SetIntField("Gxhffwdys", read<uint32_t>(state, 0x129c));
    dataHandler.SetIntField("Gxhyszh", read<uint32_t>(state, 0x12a0));
    dataHandler.SetIntField("Gxhcqyldzm", read<uint32_t>(state, 0x12a4));
    dataHandler.SetIntField("Gxhzkqyldzm", read<uint32_t>(state, 0x12a8));
    dataHandler.SetIntField("Gxhmyqldzm", read<uint32_t>(state, 0x12ac));
    dataHandler.SetIntField("Gxhjqyldzm", read<uint32_t>(state, 0x12b0));
    clear<uint8_t>(state, 0x1274);
}

// 0x100e70: (Lcom/lgb/canmodule/CanDataInfo$VolvoXc60_CarSet;)V
extern "C" void VolvoLzCx60GetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b16c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VolvoXc60_CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Cysjywz", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Zdsm", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Cmjs", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Zdhsj", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Qxzchsj", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Qxychsj", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Smtsd", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Jsqrd", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Ldsj", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Jtaqdsj", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Sczxxhkg", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Lszsjtkg", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Znscqd", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Fxplsz", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("DSTC", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("CitySafety", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Jlyrldw", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Zdfltj", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Cnxhjssz", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Zdhfcs", read<uint32_t>(state, 0xfc0));
    clear<uint32_t>(state, 0xf64);
}

// 0x101054: (Lcom/lgb/canmodule/CanDataInfo$VolvoXc60_AmpSet;)V
extern "C" void VolvoLzCx60GetAmpSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b16c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VolvoXc60_AmpSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xfdc));
    clear<uint32_t>(state, 0xfc4);
}

// 0x101164: (Lcom/lgb/canmodule/CanDataInfo$DfJyX5_Wc_LockSet;)V
extern "C" void DfJyWcGetCarLockInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b170);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DfJyX5_Wc_LockSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("AdtCsss", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("AdtZdcss", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Csss", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Zdcss", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf20);
}

// 0x101200: (Lcom/lgb/canmodule/CanDataInfo$DfJyX5_Wc_LightSet;)V
extern "C" void DfJyWcGetCarLightInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b170);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DfJyX5_Wc_LightSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("AdtDdys", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("AdtJdsj", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Ddys", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Jdsj", read<uint32_t>(state, 0xf4c));
    clear<uint32_t>(state, 0xf38);
}

// 0x1012f0: (Lcom/lgb/canmodule/CanDataInfo$BlsuOdT5_CamSta;)V
extern "C" void BlsuOdGetCameraSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b174);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BlsuOdT5_CamSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0x1013b4: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_SetData;)V
extern "C" void MzdRzcGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("zdssms", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("zdcssj", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("jsms", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("wyssctsy", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("lccs", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("scsdzxxh", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("zxxhyl", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("cmdkscndzdxm", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("cmgbscndzdxm", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("cdwgtsq", read<uint32_t>(state, 0x1084));
    dataHandler.SetIntField("zsyzxqzdxt", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("ddgbdsq", read<uint32_t>(state, 0x108c));
    dataHandler.SetIntField("zdddkq", read<uint32_t>(state, 0x1090));
    dataHandler.SetIntField("gysys", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("mdjkyl", read<uint32_t>(state, 0x109c));
    dataHandler.SetIntField("TbpjhlcA", read<uint32_t>(state, 0x10a0));
    dataHandler.SetIntField("LeavingHomeLight", read<uint32_t>(state, 0x10a4));
    dataHandler.SetIntField("ComingHomeLight", read<uint32_t>(state, 0x10a8));
    dataHandler.SetIntField("DwDistance", read<uint32_t>(state, 0x10ac));
    dataHandler.SetIntField("DwTemp", read<uint32_t>(state, 0x10b0));
    dataHandler.SetIntField("HighBeamControl", read<uint32_t>(state, 0x10b4));
    dataHandler.SetIntField("Rxd", read<uint32_t>(state, 0x10b8));
    dataHandler.SetIntField("Hccwq", read<uint32_t>(state, 0x10bc));
    dataHandler.SetIntField("Yxgzdsssj", read<uint32_t>(state, 0x10c0));
    dataHandler.SetIntField("Chsjzdzd", read<uint32_t>(state, 0x10c4));
    dataHandler.SetIntField("Cltzhjgyl", read<uint32_t>(state, 0x10c8));
    dataHandler.SetIntField("Ybzdyxs", read<uint32_t>(state, 0x10cc));
    dataHandler.SetIntField("Hjzm", read<uint32_t>(state, 0x10d0));
    dataHandler.SetIntField("Ddwm", read<uint32_t>(state, 0x10d4));
    clear<uint32_t>(state, 0x1058);
}

// 0x1015ec: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_Jsxs;)V
extern "C" void MzdRzcGetCarJsxsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_Jsxs");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("jsxsgd", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("jsxsld", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("jsxsjz", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("ldkz", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("Xz", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("Zdjsnrxs", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("Qx", read<uint32_t>(state, 0x1054));
    clear<uint32_t>(state, 0x1034);
}

// 0x1016b4: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_IStop;)V
extern "C" void MzdRzcGetCarIStopData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_IStop");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10d8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10dc));
    dataHandler.SetIntField("Gnyx", read<uint32_t>(state, 0x10e0));
    dataHandler.SetIntField("Gnzbzt", read<uint32_t>(state, 0x10e4));
    dataHandler.SetIntField("Xdcjxzt", read<uint32_t>(state, 0x10e8));
    dataHandler.SetIntField("Fdjjxzt", read<uint32_t>(state, 0x10ec));
    dataHandler.SetIntField("Ktjxzt", read<uint32_t>(state, 0x10f0));
    dataHandler.SetIntField("Tszf", read<uint32_t>(state, 0x10f4));
    dataHandler.SetIntField("BcjsZsj", read<uint32_t>(state, 0x10f8));
    dataHandler.SetIntField("BcjsTzsj", read<uint32_t>(state, 0x10fc));
    dataHandler.SetIntField("BcjsBfb", read<uint32_t>(state, 0x1100));
    dataHandler.SetIntField("Zjdzxc", read<uint32_t>(state, 0x1104));
    dataHandler.SetIntField("Zsj", read<uint32_t>(state, 0x1108));
    dataHandler.SetIntField("Pj", read<uint32_t>(state, 0x110c));
    clear<uint32_t>(state, 0x10d8);
}

// 0x1017cc: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_Amp;)V
extern "C" void MzdRzcGetCarAmpData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_Amp");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1110));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1111));
    dataHandler.SetIntField("Bass", read<uint8_t>(state, 0x1112));
    dataHandler.SetIntField("Tre", read<uint8_t>(state, 0x1113));
    dataHandler.SetIntField("Fad", read<uint8_t>(state, 0x1114));
    dataHandler.SetIntField("Bal", read<uint8_t>(state, 0x1115));
    dataHandler.SetIntField("Alc", read<uint8_t>(state, 0x1116));
    dataHandler.SetIntField("Vol", read<uint8_t>(state, 0x1117));
    dataHandler.SetIntField("CenterPoint", read<uint8_t>(state, 0x1118));
    dataHandler.SetIntField("fgAudioPLT", read<uint8_t>(state, 0x1119));
    clear<uint8_t>(state, 0x1110);
}

// 0x1018a4: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_AudioInfo;)V
extern "C" void MzdRzcGetCarAudioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_AudioInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x111a));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x111b));
    dataHandler.SetIntField("Mute", read<uint8_t>(state, 0x111c));
    dataHandler.SetIntField("NaviVol", read<uint8_t>(state, 0x111d));
    dataHandler.SetIntField("Vol", read<uint8_t>(state, 0x111e));
    dataHandler.SetIntField("Src", read<uint8_t>(state, 0x111f));
    dataHandler.SetIntField("Aux", read<uint8_t>(state, 0x1120));
    clear<uint8_t>(state, 0x111a);
}

// 0x10194c: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_RadioInfo;)V
extern "C" void MzdRzcGetCarRadioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_RadioInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1124));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1125));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0x1128));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x112c));
    dataHandler.SetIntField("Freq", read<uint32_t>(state, 0x1130));
    clear<uint8_t>(state, 0x1124);
}

// 0x101a7c: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_SafeSet;)V
extern "C" void MzdRzcGetCarSafeSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_SafeSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1230));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1231));
    dataHandler.SetIntField("SmartCityBrakeSupport", read<uint8_t>(state, 0x1232));
    dataHandler.SetIntField("RearVehMon", read<uint8_t>(state, 0x1233));
    dataHandler.SetIntField("SmartCityBrakeSupport2", read<uint8_t>(state, 0x1234));
    dataHandler.SetIntField("SmartCityBrakeSupport3", read<uint8_t>(state, 0x1235));
    dataHandler.SetIntField("DisRecSupportSys_Xsms", read<uint8_t>(state, 0x1236));
    dataHandler.SetIntField("DisRecSupportSys_Jgjl", read<uint8_t>(state, 0x1237));
    dataHandler.SetIntField("SBS_SCBS_Xsms", read<uint8_t>(state, 0x1238));
    dataHandler.SetIntField("SBS_SCBS2_Jgjl", read<uint8_t>(state, 0x1239));
    dataHandler.SetIntField("SBS_SCBS2_Jgyl", read<uint8_t>(state, 0x123a));
    dataHandler.SetIntField("BlindSpMon_Xtsd", read<uint8_t>(state, 0x123b));
    dataHandler.SetIntField("BlindSpMon_Jgyl", read<uint8_t>(state, 0x123c));
    dataHandler.SetIntField("LaneDepWarnSys_Js", read<uint8_t>(state, 0x123d));
    dataHandler.SetIntField("LaneDepWarnSys_Jg", read<uint8_t>(state, 0x123e));
    dataHandler.SetIntField("LaneDepWarnSys_EQ", read<uint8_t>(state, 0x123f));
    dataHandler.SetIntField("LaneDepWarnSys_Lls", read<uint8_t>(state, 0x1240));
    dataHandler.SetIntField("SpeedWarm_Sxxs", read<uint8_t>(state, 0x1241));
    dataHandler.SetIntField("SpeedWarm_Sxjs", read<uint8_t>(state, 0x1242));
    dataHandler.SetIntField("SpeedWarm_Jsqz", read<uint8_t>(state, 0x1243));
    dataHandler.SetIntField("LaneDepWarnSys_Gy", read<uint8_t>(state, 0x1244));
    dataHandler.SetIntField("LaneDepWarnSys_Xt", read<uint8_t>(state, 0x1245));
    dataHandler.SetIntField("LaneDepWarnSys_Yxsd", read<uint8_t>(state, 0x1246));
    dataHandler.SetIntField("Xhcztsy", read<uint8_t>(state, 0x1247));
    dataHandler.SetIntField("Zccgqxsyd", read<uint8_t>(state, 0x1248));
    dataHandler.SetIntField("Hzccgqbjyl", read<uint8_t>(state, 0x1249));
    dataHandler.SetIntField("Tbwybj", read<uint8_t>(state, 0x124a));
    dataHandler.SetIntField("Hfjhjtjb", read<uint8_t>(state, 0x124b));
    dataHandler.SetIntField("BindSpotMonitor", read<uint8_t>(state, 0x124c));
    dataHandler.SetIntField("Jbds", read<uint8_t>(state, 0x124d));
    dataHandler.SetIntField("Zdxs360ViewMonitor", read<uint8_t>(state, 0x124e));
    dataHandler.SetIntField("Dtlx", read<uint8_t>(state, 0x124f));
    dataHandler.SetIntField("Qsxtst", read<uint8_t>(state, 0x1250));
    dataHandler.SetIntField("Mzdldxhkz", read<uint8_t>(state, 0x1251));
    dataHandler.SetIntField("Bjlx", read<uint8_t>(state, 0x1252));
    dataHandler.SetIntField("LaneDeparWarnSys", read<uint8_t>(state, 0x1253));
    dataHandler.SetIntField("Qfjhjtjb", read<uint8_t>(state, 0x1254));
    dataHandler.SetIntField("Qzccgqbjyl", read<uint8_t>(state, 0x1255));
    dataHandler.SetIntField("Bjds", read<uint8_t>(state, 0x1256));
    dataHandler.SetIntField("Cdplyzfz", read<uint8_t>(state, 0x1257));
    clear<uint8_t>(state, 0x1230);
}

// 0x101d48: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_TpmsTime;)V
extern "C" void MzdRzcGetCarTpmsTimeSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_TpmsTime");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1258));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1259));
    dataHandler.SetIntField("Year", read<uint32_t>(state, 0x125c));
    dataHandler.SetIntField("Month", read<uint32_t>(state, 0x1260));
    dataHandler.SetIntField("Day", read<uint32_t>(state, 0x1264));
    dataHandler.SetIntField("Hour", read<uint32_t>(state, 0x1268));
    dataHandler.SetIntField("Min", read<uint32_t>(state, 0x126c));
    clear<uint8_t>(state, 0x1258);
}

// 0x101df0: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_ServiceInfo;)V
extern "C" void MzdRzcGetCarServiceSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_ServiceInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1270));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1271));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x1274));
    dataHandler.SetIntField("Year", read<uint32_t>(state, 0x1278));
    dataHandler.SetIntField("Month", read<uint32_t>(state, 0x127c));
    dataHandler.SetIntField("Day", read<uint32_t>(state, 0x1280));
    dataHandler.SetIntField("Dis", read<uint32_t>(state, 0x1284));
    clear<uint8_t>(state, 0x1270);
}

// 0x101f64: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_TouchCmd;)V
extern "C" void MzdRzcGetTouchCmd(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_TouchCmd");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1288));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1289));
    dataHandler.SetIntField("x", read<uint32_t>(state, 0x128c));
    dataHandler.SetIntField("y", read<uint32_t>(state, 0x1290));
    clear<uint8_t>(state, 0x1288);
}

// 0x101e9c: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_SericeInfo2;)V
extern "C" void MzdRzcGetCarServiceSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b178);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Rzc_SericeInfo2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1294));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1295));
    dataHandler.SetIntField("YyybySw", read<uint32_t>(state, 0x1298));
    dataHandler.SetIntField("Time", read<uint32_t>(state, 0x129c));
    dataHandler.SetIntField("Yyyby", read<uint32_t>(state, 0x12a0));
    dataHandler.SetIntField("LthwSw", read<uint32_t>(state, 0x12a4));
    dataHandler.SetIntField("Lthw", read<uint32_t>(state, 0x12a8));
    dataHandler.SetIntField("HjySw", read<uint32_t>(state, 0x12ac));
    dataHandler.SetIntField("Hjy", read<uint32_t>(state, 0x12b0));
    clear<uint8_t>(state, 0x1294);
}

// 0x1020e8: (Lcom/lgb/canmodule/CanDataInfo$HyundaiWcAvmData;)V
extern "C" void HyundaiWcGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b040);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyundaiWcAvmData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("RearInitMode", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("FrontInitMode", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("AvmSw", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("ParkDisWarn", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("RearParkLine", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Rev", read<uint32_t>(state, 0xf64));
    clear<uint32_t>(state, 0xf44);
}

// 0x1021bc: (Lcom/lgb/canmodule/CanDataInfo$HyundaiWcChairData;)V
extern "C" void HyundaiWcGetChairData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b040);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyundaiWcChairData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Zyzt", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Zykbzt", read<uint32_t>(state, 0xf74));
    clear<uint32_t>(state, 0xf68);
}

// 0x102234: (Lcom/lgb/canmodule/CanDataInfo$HyundaiWcSetData;)V
extern "C" void HyundaiWcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b040);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyundaiWcSetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Kqnxh", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Dspzykbzd_l", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Dspzykbzd_r", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Swhot", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Zyjrtf", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("FwdBri", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("FwdColor", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Zxhkq_syqxysjh", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Zdtf_zdcsq", read<uint32_t>(state, 0xfa0));
    clear<uint32_t>(state, 0xf78);
}

// 0x10236c: (Lcom/lgb/canmodule/CanDataInfo$HyCarRearCamera;)V
extern "C" void HyundaiRzcGetRearCameraData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyCarRearCamera");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf8a));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf8b));
    dataHandler.SetIntField("Sta", read<uint8_t>(state, 0xf8c));
    dataHandler.SetIntField("Yxzt", read<uint8_t>(state, 0xf8d));
    clear<uint8_t>(state, 0xf8a);
}

// 0x1023e4: (Lcom/lgb/canmodule/CanDataInfo$HyCarChairInfo;)V
extern "C" void HyundaiRzcGetChairData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyCarChairInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf8e));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf8f));
    dataHandler.SetIntField("Zyqy", read<uint8_t>(state, 0xf90));
    dataHandler.SetIntField("Zyhy", read<uint8_t>(state, 0xf91));
    dataHandler.SetIntField("Zysy", read<uint8_t>(state, 0xf92));
    dataHandler.SetIntField("Zyxy", read<uint8_t>(state, 0xf93));
    dataHandler.SetIntField("Zygy", read<uint8_t>(state, 0xf94));
    dataHandler.SetIntField("Zydy", read<uint8_t>(state, 0xf95));
    dataHandler.SetIntField("Zykbqy", read<uint8_t>(state, 0xf96));
    dataHandler.SetIntField("Zykbhy", read<uint8_t>(state, 0xf97));
    dataHandler.SetIntField("Zykbsx", read<uint8_t>(state, 0xf98));
    dataHandler.SetIntField("Zykbxy", read<uint8_t>(state, 0xf99));
    clear<uint8_t>(state, 0xf8e);
}

// 0x1024ec: (Lcom/lgb/canmodule/CanDataInfo$HyCarAvm;)V
extern "C" void HyundaiRzcGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyCarAvm");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf80));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf81));
    dataHandler.SetIntField("FrView", read<uint8_t>(state, 0xf82));
    dataHandler.SetIntField("AvmView", read<uint8_t>(state, 0xf83));
    clear<uint8_t>(state, 0xf80);
}

// 0x102564: (Lcom/lgb/canmodule/CanDataInfo$HyCarParkSet;)V
extern "C" void HyundaiRzcGetParkSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyCarParkSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf84));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf85));
    dataHandler.SetIntField("Line", read<uint8_t>(state, 0xf86));
    dataHandler.SetIntField("WarnLine", read<uint8_t>(state, 0xf87));
    dataHandler.SetIntField("Qfstms", read<uint8_t>(state, 0xf88));
    dataHandler.SetIntField("Hfstms", read<uint8_t>(state, 0xf89));
    clear<uint8_t>(state, 0xf84);
}

// 0x102600: (Lcom/lgb/canmodule/CanDataInfo$HyRzcXnySet;)V
extern "C" void HyundaiRzcGetXnySet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyRzcXnySet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf9a));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf9b));
    dataHandler.SetIntField("Yyszfs", read<uint8_t>(state, 0xf9c));
    dataHandler.SetIntField("Yyss_kssjM", read<uint8_t>(state, 0xf9d));
    dataHandler.SetIntField("Yyss_kssjH", read<uint8_t>(state, 0xf9e));
    dataHandler.SetIntField("Yyss_jssjM", read<uint8_t>(state, 0xf9f));
    dataHandler.SetIntField("Yyss_jssjH", read<uint8_t>(state, 0xfa0));
    dataHandler.SetIntField("Yyss_cf", read<uint8_t>(state, 0xfa1));
    dataHandler.SetIntField("Xcclcfsjsz_sjszM", read<uint8_t>(state, 0xfa2));
    dataHandler.SetIntField("Xcclcfsjsz_sjszH", read<uint8_t>(state, 0xfa3));
    dataHandler.SetIntField("Xcclcfsjsz_cf", read<uint8_t>(state, 0xfa4));
    dataHandler.SetIntField("Xcclcfsjsz_sjszM2", read<uint8_t>(state, 0xfa5));
    dataHandler.SetIntField("Xcclcfsjsz_sjszH2", read<uint8_t>(state, 0xfa6));
    dataHandler.SetIntField("Xcclcfsjsz_cf2", read<uint8_t>(state, 0xfa7));
    dataHandler.SetIntField("Yycdsj_kssjM", read<uint8_t>(state, 0xfa8));
    dataHandler.SetIntField("Yycdsj_kssjH", read<uint8_t>(state, 0xfa9));
    dataHandler.SetIntField("Yycdsj_jssjM", read<uint8_t>(state, 0xfaa));
    dataHandler.SetIntField("Yycdsj_jssjH", read<uint8_t>(state, 0xfab));
    dataHandler.SetIntField("Cddl_yycdsj", read<uint8_t>(state, 0xfac));
    dataHandler.SetIntField("Cddl_Yhsjcd", read<uint8_t>(state, 0xfad));
    dataHandler.SetIntField("Cddl_szzccddl_Cdz", read<uint8_t>(state, 0xfae));
    dataHandler.SetIntField("Cddl_Szzccddl_Bxs", read<uint8_t>(state, 0xfaf));
    dataHandler.SetIntField("YyKtwd", read<uint8_t>(state, 0xfb0));
    dataHandler.SetIntField("YyKtQcs", read<uint8_t>(state, 0xfb1));
    dataHandler.SetIntField("Yyktwd", read<uint8_t>(state, 0xfb2));
    clear<uint8_t>(state, 0xf9a);
}

// 0x1027f4: (Lcom/lgb/canmodule/CanDataInfo$HyRzcXnySet2;)V
extern "C" void HyundaiRzcGetXnySet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyRzcXnySet2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfb4));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfb5));
    dataHandler.SetIntField("Eco", read<uint8_t>(state, 0xfb6));
    dataHandler.SetIntField("Pjnh", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Hhdlyh", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Ddjnh", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Sscs", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Zxslc", read<uint32_t>(state, 0xfc8));
    clear<uint8_t>(state, 0xfb4);
}

// 0x1028b4: (Lcom/lgb/canmodule/CanDataInfo$HyRzcXnySet3;)V
extern "C" void HyundaiRzcGetXnySet3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyRzcXnySet3");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfd0));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfd1));
    dataHandler.SetIntField("Dl", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Qy", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Kxszlc", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Dlbfb", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Yjcdsxsj_Zccd", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Yjcdsxsj_Bxcd", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Dcdl", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Nllct", read<uint32_t>(state, 0xff0));
    clear<uint8_t>(state, 0xfd0);
}

// 0x102a84: (Lcom/lgb/canmodule/CanDataInfo$HyRzcXnySet5;)V
extern "C" void HyundaiRzcGetXnySet5(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afd8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyRzcXnySet5");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x101c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x101d));
    dataHandler.SetIntField("SportQn", read<uint32_t>(state, 0x1020));
    dataHandler.SetIntField("ComfortQn", read<uint32_t>(state, 0x1024));
    dataHandler.SetIntField("EcoQn", read<uint32_t>(state, 0x1028));
    dataHandler.SetIntField("Eco", read<uint32_t>(state, 0x102c));
    dataHandler.SetIntField("EcoHxnyzs", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("ComfortHxnyzs", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("SoprtHxnyzs", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("EcoAir", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("ComfortAir", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("SportAir", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("Jsms", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("Co2Dis", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("Co2Val", read<uint32_t>(state, 0x1050));
    clear<uint8_t>(state, 0x101c);
}

// 0x102c1c: (Lcom/lgb/canmodule/CanDataInfo$Accord8_AudioInfo;)V
extern "C" void HondaAccord8XbsGetAudioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b17c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Accord8_AudioInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1124));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1128));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x112c));
    dataHandler.SetIntField("Val", read<uint32_t>(state, 0x1130));
    clear<uint32_t>(state, 0x1124);
}

// 0x102d80: (Lcom/lgb/canmodule/CanDataInfo$Geely_LangSet;)V
extern "C" void GeelyRzcGetLangSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Geely_LangSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf94));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf95));
    dataHandler.SetIntField("Val", read<uint8_t>(state, 0xf96));
    clear<uint8_t>(state, 0xf94);
}

// 0x102de4: (Lcom/lgb/canmodule/CanDataInfo$Geely_Set;)V
extern "C" void GeelyRzcGetSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Geely_Set");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf97));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf98));
    dataHandler.SetIntField("Ztys", read<uint8_t>(state, 0xf99));
    dataHandler.SetIntField("Sftslx", read<uint8_t>(state, 0xf9a));
    dataHandler.SetIntField("Dsjgy", read<uint8_t>(state, 0xf9b));
    dataHandler.SetIntField("Bccdms", read<uint8_t>(state, 0xf9c));
    dataHandler.SetIntField("Rymkqscbjpz", read<uint8_t>(state, 0xf9d));
    dataHandler.SetIntField("Kjjspz", read<uint8_t>(state, 0xf9e));
    dataHandler.SetIntField("Lksspz", read<uint8_t>(state, 0xf9f));
    dataHandler.SetIntField("Zchsjzd", read<uint8_t>(state, 0xfa0));
    dataHandler.SetIntField("Ccfjbj", read<uint8_t>(state, 0xfa1));
    dataHandler.SetIntField("Zjxcd", read<uint8_t>(state, 0xfa2));
    dataHandler.SetIntField("Hbxzdkq", read<uint8_t>(state, 0xfa3));
    dataHandler.SetIntField("Hbxzdjsjl", read<uint8_t>(state, 0xfa4));
    dataHandler.SetIntField("Hbxwysjs", read<uint8_t>(state, 0xfa5));
    dataHandler.SetIntField("SocSta", read<uint8_t>(state, 0xfa6));
    dataHandler.SetIntField("Soc", read<uint8_t>(state, 0xfa7));
    clear<uint8_t>(state, 0xf97);
}

// 0x102f48: (Lcom/lgb/canmodule/CanDataInfo$Dffg_RzcSet;)V
extern "C" void DffgRzcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b15c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Dffg_RzcSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Nlhsdj", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Ttxsxtkg", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("VSP", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Cdgldjkz", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Cdgldjsdml", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Ysdd", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Fwd", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Ybd", read<uint32_t>(state, 0xf48));
    clear<uint32_t>(state, 0xf24);
}

// 0x1031ec: (Lcom/lgb/canmodule/CanDataInfo$ChrOthXnkzInfo;)V
extern "C" void RZChrOthGetPerformanceControlData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aee4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrOthXnkzInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x14f04));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x14f08));
    dataHandler.SetIntField("LaunchCtl", read<uint32_t>(state, 0x14f0c));
    dataHandler.SetIntField("CurrentMode", read<uint32_t>(state, 0x14f10));
    dataHandler.SetIntField("EngineTrans", read<uint32_t>(state, 0x14f14));
    dataHandler.SetIntField("Paddle", read<uint32_t>(state, 0x14f18));
    dataHandler.SetIntField("Traction", read<uint32_t>(state, 0x14f1c));
    dataHandler.SetIntField("Steering", read<uint32_t>(state, 0x14f20));
    dataHandler.SetIntField("CurEngineTrans", read<uint32_t>(state, 0x14f24));
    dataHandler.SetIntField("CurPaddle", read<uint32_t>(state, 0x14f28));
    dataHandler.SetIntField("CurTraction", read<uint32_t>(state, 0x14f2c));
    dataHandler.SetIntField("CurSteering", read<uint32_t>(state, 0x14f30));
    clear<uint32_t>(state, 0x14f04);
}

// 0x1032fc: (Lcom/lgb/canmodule/CanDataInfo$ChrOthRzMixInfo;)V
extern "C" void RZChrOthGetMixInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aee4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrOthRzMixInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x14f34));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x14f38));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x14f3c));
    dataHandler.SetIntField("Fdj", read<uint32_t>(state, 0x14f40));
    dataHandler.SetIntField("Xdc", read<uint32_t>(state, 0x14f44));
    dataHandler.SetIntField("Air", read<uint32_t>(state, 0x14f48));
    dataHandler.SetIntField("FdjSta", read<uint32_t>(state, 0x14f4c));
    dataHandler.SetIntField("AirSta", read<uint32_t>(state, 0x14f50));
    dataHandler.SetIntField("XdcSta", read<uint32_t>(state, 0x14f54));
    dataHandler.SetIntField("Bcjsxdc", read<uint32_t>(state, 0x14f58));
    dataHandler.SetIntField("Bcjsfdj", read<uint32_t>(state, 0x14f5c));
    dataHandler.SetIntField("Jhb", read<uint32_t>(state, 0x14f60));
    dataHandler.SetIntField("KssjMinWd", read<uint32_t>(state, 0x14f64));
    dataHandler.SetIntField("KssjHourWd", read<uint32_t>(state, 0x14f68));
    dataHandler.SetIntField("ZzcmWd", read<uint32_t>(state, 0x14f6c));
    dataHandler.SetIntField("JssjMinWd", read<uint32_t>(state, 0x14f70));
    dataHandler.SetIntField("JssjHourWd", read<uint32_t>(state, 0x14f74));
    dataHandler.SetIntField("KssjMinWk", read<uint32_t>(state, 0x14f78));
    dataHandler.SetIntField("KssjHourWk", read<uint32_t>(state, 0x14f7c));
    dataHandler.SetIntField("ZzcmWk", read<uint32_t>(state, 0x14f80));
    dataHandler.SetIntField("JssjMinWk", read<uint32_t>(state, 0x14f84));
    dataHandler.SetIntField("JssjHourWk", read<uint32_t>(state, 0x14f88));
    dataHandler.SetIntField("YgcmsjMax", read<uint32_t>(state, 0x14f8c));
    dataHandler.SetIntField("YgcmsjMin", read<uint32_t>(state, 0x14f90));
    dataHandler.SetIntField("Display", read<uint32_t>(state, 0x14f94));
    dataHandler.SetIntField("Cdjd", read<uint32_t>(state, 0x14f98));
    clear<uint32_t>(state, 0x14f34);
}

// 0x1034d8: (Lcom/lgb/canmodule/CanDataInfo$ChrOthRzcAvmStatus;)V
extern "C" void RZChrOthGetAvmInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aee4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChrOthRzcAvmStatus");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x14fa8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x14fac));
    dataHandler.SetIntField("adt", read<uint32_t>(state, 0x14fb0));
    dataHandler.SetIntField("sta", read<uint32_t>(state, 0x14fb4));
    clear<uint32_t>(state, 0x14fa8);
}

// 0x103780: (Lcom/lgb/canmodule/CanDataInfo$FiatAllWcLang;)V
extern "C" void FiatAllWcGetLang(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b184);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FiatAllWcLang");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xfc0));
    clear<uint32_t>(state, 0xfb8);
}

// 0x103d84: (Lcom/lgb/canmodule/CanDataInfo$MitSubishiRzcAmp;)V
extern "C" void MitSubishiRzcGetAmpData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b188);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MitSubishiRzcAmp");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Fad", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Bal", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("EQ", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Bass", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Tre", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Mid", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Punch", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Vol", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("SurroundType", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("ListeningPos", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("PremidiaHD", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("SCV", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("DolbyVolume", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("fgPWROn", read<uint8_t>(state, 0xf27));
    clear<uint8_t>(state, 0xf18);
}

// 0x103ed4: (Lcom/lgb/canmodule/CanDataInfo$MitSubishiRzcTouch;)V
extern "C" void MitSubishiRzcGetTouchData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b188);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MitSubishiRzcTouch");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("x1", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("y1", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("x2", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("y2", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("sta", read<uint32_t>(state, 0xf3c));
    clear<uint8_t>(state, 0xf28);
}

// 0x103f84: (Lcom/lgb/canmodule/CanDataInfo$MitSubishiRzcFule;)V
extern "C" void MitSubishiRzcGetFuleData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b188);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MitSubishiRzcFule");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("dw", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("xhlc", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("ssyh", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("zdfw_ave", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("sdfw_ave", read<uint32_t>(state, 0xf54));
    clear<uint8_t>(state, 0xf40);
}

// 0x104034: (Lcom/lgb/canmodule/CanDataInfo$MitSubishiRzcSet;)V
extern "C" void MitSubishiRzcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b188);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MitSubishiRzcSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("TouchSensitivity", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("TumSignalLightsAnswerback", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("PowerWindWingMirrOpera", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("ReunlockTimingAfterLock", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("WindshieldWipersIntOpera", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("WipersLinktoWasher", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("AutoWashFunbyOneTouchofWashLev", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("RearWiperInterVal", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("RearWiperActWhenInR", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("HeadlightAutoOff", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("HeadlightTimeOutWhenExitVeh", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("ExtLightONwithRemoteUnlock", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("IntLightTimeOut", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("IntLightTimeAfterDoorisClose", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("OperConditions", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("OneTouchFor3flashes", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("OperTimeFortheLeverToTrig3flash", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("TimOfAutoRelock", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("DoorToBeUnlocked", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("AutoDoorUnlcok", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("RecAutoCtl", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("AirConditAutomaticCtl", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("EcoMode", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("FootWindAirflowRatio", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("FaceFootAirflowRatio", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("AutoRearDefrostAtEngStart", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("AutoFoldWingMirrors", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("AccessoryPowerTimeout", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Pjyhfwms", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Pjyhfwzd", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Pjyhfwsd", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("RstAll", read<uint32_t>(state, 0xfdc));
    clear<uint32_t>(state, 0xf58);
}

// 0x1043e0: (Lcom/lgb/canmodule/CanDataInfo$NissanWcDvrUI;)V
extern "C" void NissanWcGetDvrUI(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b030);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanWcDvrUI");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("YdwttcyjMOD", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Zzjjlz", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Spbfz", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Xsbfkzjm", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("DvrMode", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Lxgn", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Lygn", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Tcjkgn", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Lxsc", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Spfbl", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Lxsdjcsxs", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Clpzszdjjlz", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Pzlmd", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("GshSD", read<uint32_t>(state, 0xfc8));
    clear<uint32_t>(state, 0xf8c);
}

// 0x104530: (Lcom/lgb/canmodule/CanDataInfo$RenaulXpAvm;)V
extern "C" void RenaultGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulXpAvm");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf44);
}

// 0x1045a8: (Lcom/lgb/canmodule/CanDataInfo$RenaulXpLang;)V
extern "C" void RenaultGetLangData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25afc4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulXpLang");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Type", read<uint32_t>(state, 0xf5c));
    clear<uint32_t>(state, 0xf54);
}

// 0x10463c: (Lcom/lgb/canmodule/CanDataInfo$HyundaiWarn;)V
extern "C" void HyundaiGetWarmInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b0c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HyundaiWarn");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0x104b74: (Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_RearSys;)V
extern "C" void ToyotaDjGetRearSys(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b18c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaDj_RearSys");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("Hpxts", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("Hphm", read<uint32_t>(state, 0x103c));
    clear<uint32_t>(state, 0x1030);
}

// 0x104dc0: (Lcom/lgb/canmodule/CanDataInfo$FengshenAx7OdCarSet;)V
extern "C" void DffengsOdGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b190);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FengshenAx7OdCarSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Zxkgzdkqcshm", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Mqjc", read<uint8_t>(state, 0xf1b));
    clear<uint8_t>(state, 0xf18);
}

// 0x1051b8: (Lcom/lgb/canmodule/CanDataInfo$GolfEleData;)V
extern "C" void GolfGetEleData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25ae8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfEleData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x14dc));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x14e0));
    dataHandler.SetIntField("Xhqn", read<uint32_t>(state, 0x14e4));
    dataHandler.SetIntField("Dcxh", read<uint32_t>(state, 0x14e8));
    dataHandler.SetIntField("Nllx", read<uint32_t>(state, 0x14ec));
    dataHandler.SetIntField("Fdj", read<uint32_t>(state, 0x14f0));
    dataHandler.SetIntField("Ltqd", read<uint32_t>(state, 0x14f4));
    dataHandler.SetIntField("Dcdl", read<uint32_t>(state, 0x14f8));
    dataHandler.SetIntField("Xslc", read<uint32_t>(state, 0x14fc));
    dataHandler.SetIntField("Lpf", read<uint32_t>(state, 0x1500));
    dataHandler.SetIntField("Bl", read<uint32_t>(state, 0x1504));
    clear<uint32_t>(state, 0x14dc);
}

// 0x10529c: (Lcom/lgb/canmodule/CanDataInfo$GolfMeterSet;)V
extern "C" void GolfGetMeterSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25ae8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfMeterSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("LMode", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("RMode", read<uint32_t>(state, 0x1048));
    clear<uint32_t>(state, 0x1038);
}

// 0x105320: (Lcom/lgb/canmodule/CanDataInfo$GolfOtherSet;)V
extern "C" void GolfGetOtherSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25ae8c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "GolfOtherSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1053));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1054));
    dataHandler.SetIntField("EscSystem", read<uint8_t>(state, 0x1055));
    dataHandler.SetIntField("AutoStop", read<uint8_t>(state, 0x1056));
    clear<uint8_t>(state, 0x1053);
}

// 0x105394: (Lcom/lgb/canmodule/CanDataInfo$RenaulWcDrivePage0;)V
extern "C" void RenaultWcGetDrivePage0Data(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b194);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulWcDrivePage0");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Zyqxj", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Qhqxj", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf20);
}

// 0x10540c: (Lcom/lgb/canmodule/CanDataInfo$RenaulWcDrivePage1;)V
extern "C" void RenaultWcGetDrivePage1Data(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b194);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulWcDrivePage1");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Pjcs", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Ljlc", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Xssjm", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Xssjh", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Zyh", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Wxhlc", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf30);
}

// 0x1054e0: (Lcom/lgb/canmodule/CanDataInfo$RenaulWcAvm;)V
extern "C" void RenaultWcGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b194);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulWcAvm");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf60));
    clear<uint32_t>(state, 0xf54);
}

// 0x105a40: (Lcom/lgb/canmodule/CanDataInfo$RenaulWcCarSet2Data;)V
extern "C" void RenaultWcGetCarSet2Data(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b194);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulWcCarSet2Data");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("Zdls", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Zdjs", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("Zdcs", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Dmjs", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Lsss", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Jsss", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("Czjxcbyjl", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("Csbjsz", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("Csbjcssz", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Jxcbyjl", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("Bwhjd", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("Ttxskg", read<uint32_t>(state, 0x1084));
    dataHandler.SetIntField("Ttxszdld", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("Ttxsbtld", read<uint32_t>(state, 0x108c));
    dataHandler.SetIntField("Txxsywld", read<uint32_t>(state, 0x1090));
    dataHandler.SetIntField("Ttxsgd", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("Cdpljg", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("Cdpljglmd", read<uint32_t>(state, 0x109c));
    dataHandler.SetIntField("Cdpljgyl", read<uint32_t>(state, 0x10a0));
    dataHandler.SetIntField("Jljg", read<uint32_t>(state, 0x10a4));
    dataHandler.SetIntField("Zdzd", read<uint32_t>(state, 0x10a8));
    dataHandler.SetIntField("Mqbj", read<uint32_t>(state, 0x10ac));
    dataHandler.SetIntField("Zdygd", read<uint32_t>(state, 0x10b0));
    dataHandler.SetIntField("Qsdsjfw", read<uint32_t>(state, 0x10b4));
    dataHandler.SetIntField("Gjqylkz", read<uint32_t>(state, 0x10b8));
    dataHandler.SetIntField("Bcfzmrsz", read<uint32_t>(state, 0x10bc));
    dataHandler.SetIntField("Ycfklx", read<uint32_t>(state, 0x10c0));
    clear<uint32_t>(state, 0x104c);
}

// 0x105c70: (Lcom/lgb/canmodule/CanDataInfo$SenovaRzc_AvmData;)V
extern "C" void SenovaRzcGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af80);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SenovaRzc_AvmData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("View", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0x105cf8: (Lcom/lgb/canmodule/CanDataInfo$SenovaRzc_SetData;)V
extern "C" void SenovaRzcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af80);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SenovaRzc_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Cdplyj", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Mqyj", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf2c);
}

// 0x105d70: (Lcom/lgb/canmodule/CanDataInfo$SenovaRzc_SetData2;)V
extern "C" void SenovaRzcGetSetData2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af80);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SenovaRzc_SetData2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Dcspqh", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Dchscssj", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Qldkg", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Hldkg", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Jsfzsz", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Ybyy", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UnitFuel", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("UnitTemp", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Ybzt", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Ddys", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Ykbstx", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Fwdsz", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Tyjc", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Hsjzdzd", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Pdjs", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Fwdms", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Fwdval", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Fwdval2", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Lmthsjbgld", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Lmthsjzdfxm", read<uint32_t>(state, 0xf90));
    clear<uint32_t>(state, 0xf3c);
}

// 0x105f60: (Lcom/lgb/canmodule/CanDataInfo$BydRsw_CarSet;)V
extern "C" void BydRswGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b198);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BydRsw_CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Cawdkgjsjc", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Cawdkgbssc", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ykjc", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Yksc", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Rskg", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Ldks", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("AvmMode", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf18);
}

// 0x106034: (Lcom/lgb/canmodule/CanDataInfo$BydRsw_Pm25;)V
extern "C" void BydRswGetPm25Data(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b198);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BydRsw_Pm25");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Sdjc", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Kcjc", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Kmjc", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Dsjc", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Szcgbj", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Zxsbzw", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("InVal", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("OutVal", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Cwjc", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Cnjc", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("OutLev", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("InLev", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Jszt", read<uint32_t>(state, 0xf74));
    clear<uint32_t>(state, 0xf3c);
}

// 0x1061e4: (Lcom/lgb/canmodule/CanDataInfo$ChanAOd_MaintenData;)V
extern "C" void ChanAOdGetMaintenData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b19c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChanAOd_MaintenData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Range", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0x106248: (Lcom/lgb/canmodule/CanDataInfo$ChanAOd_SetData;)V
extern "C" void ChanAOdGetCarSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b19c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ChanAOd_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Xczdls", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Jszdhq", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Jsjctf", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Ktzgz", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Qzdys", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Yjzx", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Zczdjs", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Ecls", read<uint32_t>(state, 0xf48));
    clear<uint32_t>(state, 0xf24);
}

// 0x106374: (Lcom/lgb/canmodule/CanDataInfo$BaicEc_SetData;)V
extern "C" void BaicEc180RzcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af88);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaicEc_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Sctbzt", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Dtb", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Rx", read<uint32_t>(state, 0xf4c));
    clear<uint32_t>(state, 0xf3c);
}

// 0x106444: (Lcom/lgb/canmodule/CanDataInfo$BaicEc_SetData2;)V
extern "C" void BaicEc180RzcGetSetData2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25af88);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaicEc_SetData2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Bdsscs", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Zdls", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Sscgtsy", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Sssbtsy", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Sdjs", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Dghsz", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Nlhsqd", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Mdjc", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Cdplyj", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Jbfs", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Lmd", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Dtb", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Rx", read<uint32_t>(state, 0xf90));
    clear<uint32_t>(state, 0xf50);
}

// 0x1067e0: (Lcom/lgb/canmodule/CanDataInfo$FordRzcHostCdTime;)V
extern "C" void FordRzcGetCdTime(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b024);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordRzcHostCdTime");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x2164));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x2168));
    dataHandler.SetIntField("Hour", read<uint32_t>(state, 0x216c));
    dataHandler.SetIntField("Min", read<uint32_t>(state, 0x2170));
    dataHandler.SetIntField("Sec", read<uint32_t>(state, 0x2174));
    dataHandler.SetIntField("TotalHour", read<uint32_t>(state, 0x2178));
    dataHandler.SetIntField("TotalMin", read<uint32_t>(state, 0x217c));
    dataHandler.SetIntField("TotalSec", read<uint32_t>(state, 0x2180));
    clear<uint32_t>(state, 0x2164);
}

// 0x106898: (Lcom/lgb/canmodule/CanDataInfo$FordRzcHostCdInfo;)V
extern "C" void FordRzcGetCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b024);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordRzcHostCdInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x2184));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x2188));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x218c));
    dataHandler.SetIntField("Pause", read<uint32_t>(state, 0x2190));
    dataHandler.SetIntField("Rpm", read<uint32_t>(state, 0x2194));
    dataHandler.SetIntField("Rdm", read<uint32_t>(state, 0x2198));
    clear<uint32_t>(state, 0x2184);
}

// 0x106b28: (Lcom/lgb/canmodule/CanDataInfo$BmwLz_FuleData;)V
extern "C" void BmwLzGetFuleData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwLz_FuleData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Con1", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Con2", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("AveSpeed", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("SpeedDw", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("ConDw", read<uint32_t>(state, 0xf30));
    clear<uint32_t>(state, 0xf18);
}

// 0x106bd8: (Lcom/lgb/canmodule/CanDataInfo$BmwLz_SetData;)V
extern "C" void BmwLzGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwLz_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("SpeedLimit", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("SpeedLimActiv", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("TempUnit", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("ConUnit", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("DisUnit", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Memo", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("TimeMode", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("AudObc", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Distance", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("ArrivalHour", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("ArrivalMin", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("CarType", read<uint32_t>(state, 0xf6c));
    clear<uint32_t>(state, 0xf34);
}

// 0x106d18: (Lcom/lgb/canmodule/CanDataInfo$BmwLz_AmpData;)V
extern "C" void BmwLzGetAmpData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwLz_AmpData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Sound", read<uint32_t>(state, 0xf88));
    clear<uint32_t>(state, 0xf70);
}

// 0x106ec8: (Lcom/lgb/canmodule/CanDataInfo$BmwLz_CdcSta;)V
extern "C" void BmwLzGetCdcSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwLz_CdcSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Rdm", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Scan", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("DNum", read<uint32_t>(state, 0xff4));
    dataHandler.SetIntField("Track", read<uint32_t>(state, 0xff8));
    clear<uint32_t>(state, 0xfe0);
}

// 0x107100: (Lcom/lgb/canmodule/CanDataInfo$LandWindOd_TpmsData;)V
extern "C" void LandWindOdGetTpmsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandWindOd_TpmsData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("FLTemp", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("FRTemp", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("RLTemp", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("RRTemp", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("FLPress", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("FRPress", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("RLPress", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("RRPress", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf18);
}

// 0x1072a0: (Lcom/lgb/canmodule/CanDataInfo$LandWindOd_CarSet;)V
extern "C" void LandWindOdGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandWindOd_CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Ykks", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("AvmMrkg", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Ykzdsc", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Ybd", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Hsjzdzd", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Bnhj", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Avm", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("AvmMode", read<uint32_t>(state, 0xfa4));
    clear<uint32_t>(state, 0xf7c);
}

// 0x1073fc: (Lcom/lgb/canmodule/CanDataInfo$LexusH_WorkMode;)V
extern "C" void LexusHZmytGetWorkMode(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1b0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LexusH_WorkMode");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0xf24));
    clear<uint32_t>(state, 0xf18);
}

// 0x107474: (Lcom/lgb/canmodule/CanDataInfo$LexusH_UpdateInfo;)V
extern "C" void LexusHZmytGetUpdateInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1b0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LexusH_UpdateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf2c));
    clear<uint8_t>(state, 0xf28);
}

// 0x1074d8: (Lcom/lgb/canmodule/CanDataInfo$LexusH_CarSta;)V
extern "C" void LexusHZmytGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1b0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LexusH_CarSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Query", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("SleepTime", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf30);
}

// 0x107650: (Lcom/lgb/canmodule/CanDataInfo$TaTaWc_SetData;)V
extern "C" void TataWcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TaTaWc_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("ParkAssVol", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("ParkAssDelayTime", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("ParkAssTone", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("DoorUnlock", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("VehAutoRelock", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("AppLamps", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("MoodLightMode", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("MoodLightFront", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("MoodLightRear", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("MoodLightColor", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("MoodLightLumin", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("DayRunningLamp", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("DriveMode", read<uint32_t>(state, 0xf58));
    clear<uint32_t>(state, 0xf20);
}

// 0x1077f4: (Lcom/lgb/canmodule/CanDataInfo$Ehs3T3_Touch;)V
extern "C" void Ehs3T3GetTouchInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1bc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Ehs3T3_Touch");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("x", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("y", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("sta", read<uint32_t>(state, 0xf24));
    clear<uint8_t>(state, 0xf18);
}

// 0x107924: (Lcom/lgb/canmodule/CanDataInfo$MahindraCarInfo;)V
extern "C" void MahindraWcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1c0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MahindraCarInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Auto_Wipe", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Auto_Lamp", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf20);
}

// 0x107a84: (Lcom/lgb/canmodule/CanDataInfo$SwmRzc_Set;)V
extern "C" void SwmRzcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SwmRzc_Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Bwhjsjsz", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Hfmqjc", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ydwtyc", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Kmyj", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Ztsz", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Zxld", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Qfpzyj", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Cdplyj", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Fwdzt", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Ztglkg", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Fzxkg", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("sDZgsxs", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Dldcyx", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("sDHr", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Csgbgn", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Zdbd", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Hsjzdzd", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("AvmBri", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("AvmCon", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("AvmSat", read<uint32_t>(state, 0xf70));
    clear<uint32_t>(state, 0xf18);
}

// 0x107c54: (Lcom/lgb/canmodule/CanDataInfo$SwmRzc_Avm;)V
extern "C" void SwmRzcGetAvmData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SwmRzc_Avm");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("View", read<uint32_t>(state, 0xf7c));
    clear<uint32_t>(state, 0xf74);
}

// 0x107df0: (Lcom/lgb/canmodule/CanDataInfo$SubuarXp_DrivingAids;)V
extern "C" void SubuarXpGetDrivingAids(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1cc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SubuarXp_DrivingAids");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Ymqxtzt", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Zmqxtzt", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Bcfzxtzt", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("RAB", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf18);
}

// 0x107e8c: (Lcom/lgb/canmodule/CanDataInfo$SubuarXp_Set;)V
extern "C" void SubuarXpGetSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1cc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SubuarXp_Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("InteriorLight", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Defogger", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("OneTouchLaneChanger", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("HazardWarningFlasher", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("SecurityReLocking", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("AutoDoorLock", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("AutoDoorUnlock", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("SwType", read<uint32_t>(state, 0xf54));
    clear<uint32_t>(state, 0xf30);
}

// 0x107f70: (Lcom/lgb/canmodule/CanDataInfo$SubuarXp_AmpInfo;)V
extern "C" void SubuarXpGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1cc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SubuarXp_AmpInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Adt", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Sw", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf7c));
    clear<uint32_t>(state, 0xf58);
}

// 0x1080a8: (Lcom/lgb/canmodule/CanDataInfo$FawB30T3_DriveInfo;)V
extern "C" void FawB30T3GetDriveInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1d0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FawB30T3_DriveInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Pjdh", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Ktgl", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Zlc", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Sycdsj", read<uint32_t>(state, 0xf2c));
    clear<uint8_t>(state, 0xf18);
}

// 0x108158: (Lcom/lgb/canmodule/CanDataInfo$FawB30T3_BatInfo;)V
extern "C" void FawB30T3GetBatInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1d0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FawB30T3_BatInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("Dcdy", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Dcdl", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Gzxx", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Pjwd", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Soc", read<uint32_t>(state, 0xf44));
    clear<uint8_t>(state, 0xf30);
}

// 0x108208: (Lcom/lgb/canmodule/CanDataInfo$FawB30T3_TmInfo;)V
extern "C" void FawB30T3GetTmInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1d0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FawB30T3_TmInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Djed", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Zdgl", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Djzs", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Gzxx", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Djnj", read<uint32_t>(state, 0xf5c));
    clear<uint8_t>(state, 0xf48);
}

// 0x1082b8: (Lcom/lgb/canmodule/CanDataInfo$FawB30T3_SetInfo;)V
extern "C" void FawB30T3GetSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1d0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FawB30T3_SetInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf60));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf61));
    dataHandler.SetIntField("Xrjby", read<uint32_t>(state, 0xf64));
    clear<uint8_t>(state, 0xf60);
}

// 0x10834c: (Lcom/lgb/canmodule/CanDataInfo$KaWeiWc_InTemp;)V
extern "C" void KaWWcGetInTemp(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1d4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "KaWeiWc_InTemp");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Val", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf20);
}

// 0x108494: (Lcom/lgb/canmodule/CanDataInfo$HondaDARzc_Pw;)V
extern "C" void HondDARzcGetPwInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1d8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaDARzc_Pw");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1154));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1158));
    dataHandler.SetIntField("FdjDc", read<uint32_t>(state, 0x115c));
    dataHandler.SetIntField("FdjCl", read<uint32_t>(state, 0x1160));
    dataHandler.SetIntField("DcCl", read<uint32_t>(state, 0x1164));
    dataHandler.SetIntField("ClDc", read<uint32_t>(state, 0x1168));
    dataHandler.SetIntField("Dcdl", read<uint32_t>(state, 0x116c));
    clear<uint32_t>(state, 0x1154);
}

// 0x10853c: (Lcom/lgb/canmodule/CanDataInfo$HondaRzcAmpInfo;)V
extern "C" void HondDARzcGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1d8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaRzcAmpInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1170));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1174));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x1178));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x117c));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x1180));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0x1184));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0x1188));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0x118c));
    dataHandler.SetIntField("Subwof", read<uint32_t>(state, 0x1190));
    dataHandler.SetIntField("Csld", read<uint32_t>(state, 0x1194));
    dataHandler.SetIntField("Dts", read<uint32_t>(state, 0x1198));
    clear<uint32_t>(state, 0x1170);
}

// 0x108624: (Lcom/lgb/canmodule/CanDataInfo$HondaRzcFwdInfo;)V
extern "C" void HondDARzcGetFwdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1d8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaRzcFwdInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x119c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x11a0));
    dataHandler.SetIntField("Fwdlx", read<uint32_t>(state, 0x11a4));
    dataHandler.SetIntField("DgldFwd", read<uint32_t>(state, 0x11a8));
    dataHandler.SetIntField("DgldZmd", read<uint32_t>(state, 0x11ac));
    dataHandler.SetIntField("Tjys", read<uint32_t>(state, 0x11b0));
    dataHandler.SetIntField("Ztys", read<uint32_t>(state, 0x11b4));
    clear<uint32_t>(state, 0x119c);
}

// 0x1086e4: (Lcom/lgb/canmodule/CanDataInfo$FlatRzcSetData;)V
extern "C" void FiatRzcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1dc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FlatRzcSetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Yh", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Jl", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Wd", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Metric", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("DaytimeLights", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("CorneringLight", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("CourtesyLights", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("FlashLightswLock", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("AutoClose", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("ParkSense", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("RearParkSenseVol", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("DisplayTripB", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("ClrTripA", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("ClrTripB", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Fmq", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Cxpz", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("HeadlightSensitivity", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("BrakeControl", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("BrakeControlSensitivity", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("RearViewCamera", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("ActiveRearViewCameraGuidelines", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("SensingWipers", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("EngineOffOptionsRadioOfDelay", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("RemoteDoorUnlock", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("AutoParkBrake", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("MirrorFolding", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("RainSensor", read<uint32_t>(state, 0xf8c));
    clear<uint32_t>(state, 0xf18);
}

// 0x108934: (Lcom/lgb/canmodule/CanDataInfo$FlatRzcTripData;)V
extern "C" void FiatRzcGetTripInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1dc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FlatRzcTripData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("InsRange", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("InsCurFuelConsumption", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("TripAAvgFuelConsumption", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("TripAAvgSpeed", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("TripATravelDis", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("TripATravelTimeM", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("TripATravelTimeS", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("TripBAvgFuelConsumption", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("TripBAvgSpeed", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("TripBTravelDis", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("TripBTravelTimeM", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("TripBTravelTimeS", read<uint32_t>(state, 0xfc4));
    clear<uint32_t>(state, 0xf90);
}

// 0x108a90: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverStatus;)V
extern "C" void LandRoverZmytGetStatus(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverStatus");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Clydzs", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Cldhzs", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Pdssjsskgj", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Ndssjsskgj", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf18);
}

// 0x108b2c: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverConfig;)V
extern "C" void LandRoverZmytGetConfigData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverConfig");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Yczdbczsd", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Xsqldjm", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Xshldjm", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Sfzdsbdtsj", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Jmqxmsj", read<uint32_t>(state, 0xf4c));
    clear<uint32_t>(state, 0xf30);
}

// 0x108bec: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverWork;)V
extern "C" void LandRoverZmytGetWorkInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverWork");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Para", read<uint32_t>(state, 0xf5c));
    clear<uint32_t>(state, 0xf50);
}

// 0x108c64: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverIapUpdateInfo;)V
extern "C" void LandRoverZmytGetIapInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverIapUpdateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf60));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf61));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf64));
    clear<uint8_t>(state, 0xf60);
}

// 0x108cc8: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverRadar;)V
extern "C" void LandRoverZmytGetRadarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverRadar");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf68));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf69));
    dataHandler.SetIntField("P", read<uint32_t>(state, 0xf6c));
    clear<uint8_t>(state, 0xf68);
}

// 0x108d98: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverAcInfo;)V
extern "C" void LandRoverZmytGetAcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverAcInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf70));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf71));
    dataHandler.SetIntField("Qbktztbhzs", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Qbzyjrtfztbhzs", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Hbktztbhzs", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Hbzyjrtfztbhzs", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("QzzyBbqy", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("QzzyTbqy", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("QrzyBbqy", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("QrzyTbqy", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("ZczySta", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("ZczyLev", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("YczySta", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("YczyLev", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("HbzczySta", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("HbzczyLev", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("HbyczySta", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("HbyczyLev", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Hbzczyqy", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Hbyczyqy", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Qzzyamkg", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Qzzyamqddj", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Qzzyamms", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Qyzyamkg", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Qyzyamqddj", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Qyzyamms", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Hzzyamkg", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Hzzyamms", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Hyzyamkg", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Hyzyamms", read<uint32_t>(state, 0xfe0));
    clear<uint8_t>(state, 0xf70);
}

// 0x108fe8: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverAcSet;)V
extern "C" void LandRoverZmytGetAcSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverAcSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfe4));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfe5));
    dataHandler.SetIntField("Lmd", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Zdgd", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Zdjr_hbl", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("Zdjr_qbl", read<uint32_t>(state, 0xff4));
    clear<uint8_t>(state, 0xfe4);
}

// 0x109120: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverDateInfo;)V
extern "C" void LandRoverZmytGetDateInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverDateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x100c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x100d));
    dataHandler.SetIntField("Year", read<uint32_t>(state, 0x1010));
    dataHandler.SetIntField("Month", read<uint32_t>(state, 0x1014));
    dataHandler.SetIntField("Day", read<uint32_t>(state, 0x1018));
    clear<uint8_t>(state, 0x100c);
}

// 0x1091a4: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverTimeInfo;)V
extern "C" void LandRoverZmytGetTimeInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverTimeInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x101c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x101d));
    dataHandler.SetIntField("Hour", read<uint32_t>(state, 0x1020));
    dataHandler.SetIntField("Min", read<uint32_t>(state, 0x1024));
    dataHandler.SetIntField("Sec", read<uint32_t>(state, 0x1028));
    clear<uint8_t>(state, 0x101c);
}

// 0x109228: (Lcom/lgb/canmodule/CanDataInfo$CanLandRoverRemoteChairInfo;)V
extern "C" void LandRoverZmytGetRemoteChairInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanLandRoverRemoteChairInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x102c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x102d));
    dataHandler.SetIntField("Position", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("Hbfbjrxx", read<uint32_t>(state, 0x1034));
    clear<uint8_t>(state, 0x102c);
}

// 0x109494: (Lcom/lgb/canmodule/CanDataInfo$CanBencWcSet;)V
extern "C" void BencWcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1e4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanBencWcSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("ESP", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Zdzdfzxt", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Mdfzxt", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Zylfzxt", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Cdbcfzxt", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Sdxz", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Djms", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Zymssyfk", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Zdcmsz", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Hjzm", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Wbzmycgb", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Nbzmycgb", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Fzcsb", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Lcdw", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Zdcdbcfzxt", read<uint32_t>(state, 0xf60));
    clear<uint32_t>(state, 0xf20);
}

// 0x10975c: (Lcom/lgb/canmodule/CanDataInfo$FordDjSetData;)V
extern "C" void FordDjGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1f0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordDjSetData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Lcdw", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Zxdsszs", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Jgts", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Xxts", read<uint32_t>(state, 0xf28));
    clear<uint8_t>(state, 0xf18);
}

// 0x1098c8: (Lcom/lgb/canmodule/CanDataInfo$B70_Dj_CdInfo;)V
extern "C" void B70DjGetCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1f4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "B70_Dj_CdInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Track", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Pp", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Min", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Sec", read<uint32_t>(state, 0xf5c));
    clear<uint32_t>(state, 0xf44);
}

// 0x109978: (Lcom/lgb/canmodule/CanDataInfo$B70_Dj_VolInfo;)V
extern "C" void B70DjGetVolInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1f4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "B70_Dj_VolInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Val", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Mute", read<uint32_t>(state, 0xf6c));
    clear<uint32_t>(state, 0xf60);
}

// 0x109a58: (Lcom/lgb/canmodule/CanDataInfo$B70_Dj_OtherInfo;)V
extern "C" void B70DjGetOtherInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1f4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "B70_Dj_OtherInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("UI", read<uint32_t>(state, 0xfa0));
    clear<uint32_t>(state, 0xf98);
}

// 0x109ad4: (Lcom/lgb/canmodule/CanDataInfo$TeanaOldXc_Dvd;)V
extern "C" void TeanOldXcGetDvdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1f8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOldXc_Dvd");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Xszt", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Bfzt", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Track", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Min", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Sec", read<uint32_t>(state, 0xf30));
    clear<uint32_t>(state, 0xf18);
}

// 0x109b84: (Lcom/lgb/canmodule/CanDataInfo$TeanaOldXc_Amp;)V
extern "C" void TeanOldXcGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1f8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOldXc_Amp");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("SourroundVol", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("BOSE_Centerpoint", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("SpeedSensitiveVol", read<uint32_t>(state, 0xf58));
    clear<uint32_t>(state, 0xf34);
}

// 0x109c68: (Lcom/lgb/canmodule/CanDataInfo$TeanaOldXc_Set;)V
extern "C" void TeanOldXcGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1f8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOldXc_Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("AutoIntIllum", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("AutoHeadSens", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("SpeedSenWiperInt", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("IntKeyLockUnlock", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("AutoHeadOffDelay", read<uint32_t>(state, 0xf74));
    clear<uint32_t>(state, 0xf5c);
}

// 0x109d90: (Lcom/lgb/canmodule/CanDataInfo$AudiRzcCarInfo;)V
extern "C" void AudiRzcGetCarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1fc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiRzcCarInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("fgAQD", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("fgQSY", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("fgSS", read<uint8_t>(state, 0xf1c));
    clear<uint8_t>(state, 0xf18);
}

// 0x109e18: (Lcom/lgb/canmodule/CanDataInfo$AudiRzcCarInfo2;)V
extern "C" void AudiRzcGetCarInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1fc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiRzcCarInfo2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Rpm", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("BatV", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("OutTemp", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Distance", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Syyl", read<uint32_t>(state, 0xf38));
    clear<uint8_t>(state, 0xf20);
}

// 0x109ed8: (Lcom/lgb/canmodule/CanDataInfo$AudiRzcCarInfo3;)V
extern "C" void AudiRzcGetCarInfo3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1fc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiRzcCarInfo3");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("fgWarnOil", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("fgWarnBat", read<uint8_t>(state, 0xf3f));
    clear<uint8_t>(state, 0xf3c);
}

// 0x109f50: (Lcom/lgb/canmodule/CanDataInfo$AudiRzcCarInfo4;)V
extern "C" void AudiRzcGetCarInfo4(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1fc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiRzcCarInfo4");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("FrontVol", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("FrontTone", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("RearVol", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("RearTone", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("RvsMode", read<uint8_t>(state, 0xf46));
    clear<uint8_t>(state, 0xf40);
}

// 0x10a000: (Lcom/lgb/canmodule/CanDataInfo$AudiRzcParkAssist;)V
extern "C" void AudiRzcGetParkAssist(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b1fc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiRzcParkAssist");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("Bcfzxtzt", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Ldfszt", read<uint8_t>(state, 0xf4a));
    clear<uint8_t>(state, 0xf47);
}

// 0x10a0a8: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdLz_CarSta;)V
extern "C" void AudiLzGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b200);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdLz_CarSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("AuxSta", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("PwrSta", read<uint32_t>(state, 0xf20));
    clear<uint8_t>(state, 0xf18);
}

// 0x10a190: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdLz_UpdateInfo;)V
extern "C" void AudiLzGetUpdateInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b200);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdLz_UpdateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf60));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf61));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Type", read<uint32_t>(state, 0xf68));
    clear<uint8_t>(state, 0xf60);
}

// 0x10a208: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdLz_UpdateIndex;)V
extern "C" void AudiLzGetUpdateIndex(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b200);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdLz_UpdateIndex");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf6c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf6d));
    dataHandler.SetIntField("Index", read<uint32_t>(state, 0xf70));
    clear<uint8_t>(state, 0xf6c);
}

// 0x10a26c: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdLz_AirInfo;)V
extern "C" void AudiLzGetAirInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b200);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdLz_AirInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("fgLtemp", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("fgRtemp", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("fgWind", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("fgMode", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("fgLChair", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("fgRChair", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Setup", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("SetupSta", read<uint32_t>(state, 0xf44));
    clear<uint8_t>(state, 0xf24);
}

// 0x10a450: (Lcom/lgb/canmodule/CanDataInfo$T3Fl_DevInfo;)V
extern "C" void T3FlGetDevInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b204);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "T3Fl_DevInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("ACC", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("GPS", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("ANT_4G1", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("ANT_4G2", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("KEY1_STA", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("KEY2_STA", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("KEY3_STA", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("KEY4_STA", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("BAT", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("CAN1", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("CAN2", read<uint8_t>(state, 0xf24));
    clear<uint8_t>(state, 0xf18);
}

// 0x10a56c: (Lcom/lgb/canmodule/CanDataInfo$T3Fl_StartType;)V
extern "C" void T3FlGetStartType(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b204);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "T3Fl_StartType");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("ACC", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("ICM_INT", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("HOST", read<uint8_t>(state, 0xf29));
    clear<uint8_t>(state, 0xf25);
}

// 0x10a5f4: (Lcom/lgb/canmodule/CanDataInfo$T3Fl_Sta;)V
extern "C" void T3FlGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b204);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "T3Fl_Sta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("Trailer", read<uint8_t>(state, 0xf2c));
    clear<uint8_t>(state, 0xf2a);
}

// 0x10a9ac: (Lcom/lgb/canmodule/CanDataInfo$T3Fl_TexlPjxx;)V
extern "C" void T3FlGetTexlPjxx(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b204);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "T3Fl_TexlPjxx");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1268));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1269));
    dataHandler.SetIntField("PjxxRet", read<uint32_t>(state, 0x126c));
    clear<uint8_t>(state, 0x1268);
}

// 0x10aa48: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_CarSta;)V
extern "C" void AudiWithCdXbsGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b214);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdXbs_CarSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("AuxSta", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("PwrSta", read<uint32_t>(state, 0xf20));
    clear<uint8_t>(state, 0xf18);
}

// 0x10aac0: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_ReportMsg;)V
extern "C" void AudiWithCdXbsGetReportMsg(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b214);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdXbs_ReportMsg");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Msg", read<uint32_t>(state, 0xf28));
    clear<uint8_t>(state, 0xf24);
}

// 0x10ab98: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_UpdateInfo;)V
extern "C" void AudiWithCdXbsGetUpdateInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b214);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdXbs_UpdateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf48));
    clear<uint8_t>(state, 0xf44);
}

// 0x10abfc: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_UpdateIndex;)V
extern "C" void AudiWithCdXbsGetUpdateIndex(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b214);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdXbs_UpdateIndex");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Index", read<uint32_t>(state, 0xf50));
    clear<uint8_t>(state, 0xf4c);
}

// 0x10ac60: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_AirInfo;)V
extern "C" void AudiWithCdXbsGetAirInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b214);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdXbs_AirInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("fgLtemp", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("fgRtemp", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("fgWind", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("fgMode", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("fgLChair", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("fgRChair", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("PassengerInfo", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("DriveInfo", read<uint32_t>(state, 0xf74));
    clear<uint8_t>(state, 0xf54);
}

// 0x10ad44: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_BaseInfo;)V
extern "C" void AudiWithCdXbsGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b214);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdXbs_BaseInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf78));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf79));
    dataHandler.SetIntField("Tel", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Dim", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Power", read<uint32_t>(state, 0xf84));
    clear<uint8_t>(state, 0xf78);
}

// 0x10adcc: (Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_AudioInfo;)V
extern "C" void AudiWithCdXbsGetAudioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b214);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "AudiWithCdXbs_AudioInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf88));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf89));
    dataHandler.SetIntField("Source", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf90));
    clear<uint8_t>(state, 0xf88);
}

// 0x10aea4: (Lcom/lgb/canmodule/CanDataInfo$Mzd_Bnr_Set;)V
extern "C" void MzdBnrGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b168);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Mzd_Bnr_Set");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x10b0));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x10b1));
    dataHandler.SetIntField("MdjcxtXtsd", read<uint8_t>(state, 0x10b2));
    dataHandler.SetIntField("HighBeamControl", read<uint8_t>(state, 0x10b3));
    dataHandler.SetIntField("ComingHomeLight", read<uint8_t>(state, 0x10b4));
    dataHandler.SetIntField("LeavingHomeLight", read<uint8_t>(state, 0x10b5));
    dataHandler.SetIntField("LaneKeepAssSysGy", read<uint8_t>(state, 0x10b6));
    dataHandler.SetIntField("LaneKeepAssSysGrds", read<uint8_t>(state, 0x10b7));
    dataHandler.SetIntField("LaneKeepAssSysLmd", read<uint8_t>(state, 0x10b8));
    dataHandler.SetIntField("LaneKeepAssSysLaneDepartureJg", read<uint8_t>(state, 0x10b9));
    dataHandler.SetIntField("LaneKeepAssistSysJglx", read<uint8_t>(state, 0x10ba));
    dataHandler.SetIntField("LaneKeepAssistSysJgqd", read<uint8_t>(state, 0x10bb));
    dataHandler.SetIntField("Xsxs", read<uint8_t>(state, 0x10bc));
    dataHandler.SetIntField("Xsjs", read<uint8_t>(state, 0x10bd));
    dataHandler.SetIntField("Jgfz", read<uint8_t>(state, 0x10be));
    dataHandler.SetIntField("BoseCen", read<uint8_t>(state, 0x10bf));
    dataHandler.SetIntField("BoseAudioPilot", read<uint8_t>(state, 0x10c0));
    clear<uint8_t>(state, 0x10b0);
}

// 0x10b040: (Lcom/lgb/canmodule/CanDataInfo$TaTa_Lz_SetData;)V
extern "C" void TaTaLzGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b220);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TaTa_Lz_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("ParkAssistTone", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("ParkAssistDelayTimer", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("ParkAssist", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("VehicleAutoRelock", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("DoorUnlocking", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("ExteriorLightsApproachLamps", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("MoodLightingMode", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("MoodLightingFront", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("MoodLightingRear", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("MoodLightingColor", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("MoodLightingLumin", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("DriveAwayLocking", read<uint32_t>(state, 0xf4c));
    clear<uint32_t>(state, 0xf18);
}

// 0x10b1a0: (Lcom/lgb/canmodule/CanDataInfo$BMW_Rzc_Info;)V
extern "C" void BmwRzcGetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b224);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_Rzc_Info");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("fgWarnOil", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("fgWarnBat", read<uint8_t>(state, 0xf1b));
    clear<uint8_t>(state, 0xf18);
}

// 0x10b230: (Lcom/lgb/canmodule/CanDataInfo$BMW_Rzc_SetInfo;)V
extern "C" void BmwRzcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b224);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_Rzc_SetInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Pjyhdw", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Wddw", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Jldw", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Sjgs", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf22));
    clear<uint8_t>(state, 0xf1c);
}

// 0x10b398: (Lcom/lgb/canmodule/CanDataInfo$MjbFl_LightInfo;)V
extern "C" void MjbFlGetLightSensorInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b228);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MjbFl_LightInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Val", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Charge", read<uint8_t>(state, 0xf1b));
    clear<uint8_t>(state, 0xf18);
}

// 0x10b410: (Lcom/lgb/canmodule/CanDataInfo$IvecoXbsBaseInfo;)V
extern "C" void IvecoXbsGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b22c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "IvecoXbsBaseInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Yszt", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Ygdzt", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Jgdzt", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Zddzt", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Rzxd", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Zzxd", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf18);
}

// 0x10b654: (Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_AirSet;)V
extern "C" void SaicAllWcGetAirSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b238);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SaicAllWc_AirSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Zdmsfl", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Fqwdsz", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Qczdcw", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Hccscwld", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("GszcECO", read<uint8_t>(state, 0xf26));
    clear<uint8_t>(state, 0xf20);
}

// 0x10b704: (Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_RadarInfo;)V
extern "C" void SaicAllWcGetRadarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b238);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SaicAllWc_RadarInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("MinDis", read<uint8_t>(state, 0xf29));
    clear<uint8_t>(state, 0xf27);
}

// 0x10b768: (Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_DriveInfo;)V
extern "C" void SaicAllWcGetDriveInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b238);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SaicAllWc_DriveInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Zlc", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Zj250Pjyh", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Yxhlc", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Zj250Pjdh", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Dxhlc", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0xf44));
    clear<uint8_t>(state, 0xf2c);
}

// 0x10ba10: (Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_SetInfo;)V
extern "C" void SaicAllWcGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b238);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SaicAllWc_SetInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1118));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1119));
    dataHandler.SetIntField("Qygkgzt", read<uint8_t>(state, 0x111a));
    dataHandler.SetIntField("Tcqlzt", read<uint8_t>(state, 0x111b));
    dataHandler.SetIntField("Tckgzt", read<uint8_t>(state, 0x111c));
    dataHandler.SetIntField("Yhczt", read<uint8_t>(state, 0x111d));
    dataHandler.SetIntField("Zhczt", read<uint8_t>(state, 0x111e));
    dataHandler.SetIntField("Yqczt", read<uint8_t>(state, 0x111f));
    dataHandler.SetIntField("Zqczt", read<uint8_t>(state, 0x1120));
    dataHandler.SetIntField("Znjcjssd", read<uint8_t>(state, 0x1121));
    dataHandler.SetIntField("Ykjsmssd", read<uint8_t>(state, 0x1122));
    dataHandler.SetIntField("Bwhjzt", read<uint8_t>(state, 0x1123));
    dataHandler.SetIntField("Xczszt", read<uint8_t>(state, 0x1124));
    dataHandler.SetIntField("Tyfw", read<uint8_t>(state, 0x1125));
    dataHandler.SetIntField("Hsjzd", read<uint8_t>(state, 0x1126));
    dataHandler.SetIntField("Xczdls", read<uint8_t>(state, 0x1127));
    dataHandler.SetIntField("Xhzdjs", read<uint8_t>(state, 0x1128));
    dataHandler.SetIntField("Ybd", read<uint8_t>(state, 0x1129));
    dataHandler.SetIntField("Zxsg", read<uint8_t>(state, 0x112a));
    dataHandler.SetIntField("Ybdsj", read<uint8_t>(state, 0x112b));
    dataHandler.SetIntField("Cswdkz", read<uint8_t>(state, 0x112c));
    dataHandler.SetIntField("Jjjs", read<uint8_t>(state, 0x112d));
    dataHandler.SetIntField("Bwhjdcd", read<uint8_t>(state, 0x112e));
    dataHandler.SetIntField("Bwhjjgd", read<uint8_t>(state, 0x112f));
    dataHandler.SetIntField("Bwhjhwd", read<uint8_t>(state, 0x1130));
    dataHandler.SetIntField("Xcdzsdcd", read<uint8_t>(state, 0x1131));
    dataHandler.SetIntField("Xcdzsjgd", read<uint8_t>(state, 0x1132));
    dataHandler.SetIntField("Xcdzshwd", read<uint8_t>(state, 0x1133));
    dataHandler.SetIntField("Bwhjcxsj", read<uint8_t>(state, 0x1134));
    dataHandler.SetIntField("Xczsdcxsj", read<uint8_t>(state, 0x1135));
    dataHandler.SetIntField("Xrzdjjzdxt", read<uint8_t>(state, 0x1136));
    dataHandler.SetIntField("Ldbjy", read<uint8_t>(state, 0x1137));
    dataHandler.SetIntField("Zdnlhs", read<uint8_t>(state, 0x1138));
    dataHandler.SetIntField("Dlgl", read<uint8_t>(state, 0x1139));
    dataHandler.SetIntField("Jsms", read<uint8_t>(state, 0x113a));
    dataHandler.SetIntField("JsmsDlxy", read<uint8_t>(state, 0x113b));
    dataHandler.SetIntField("JsmsZxsg", read<uint8_t>(state, 0x113c));
    dataHandler.SetIntField("JsmsSskt", read<uint8_t>(state, 0x113d));
    dataHandler.SetIntField("Jsxrtsy", read<uint8_t>(state, 0x113e));
    dataHandler.SetIntField("Bjy", read<uint8_t>(state, 0x113f));
    dataHandler.SetIntField("Csfzfzms", read<uint8_t>(state, 0x1140));
    dataHandler.SetIntField("Csfz", read<uint8_t>(state, 0x1141));
    dataHandler.SetIntField("Cdplbjkg", read<uint8_t>(state, 0x1142));
    dataHandler.SetIntField("Cdplbjlmd", read<uint8_t>(state, 0x1143));
    dataHandler.SetIntField("Zdtx", read<uint8_t>(state, 0x1144));
    dataHandler.SetIntField("Cdbcfzxt", read<uint8_t>(state, 0x1145));
    dataHandler.SetIntField("Cdbcfzms", read<uint8_t>(state, 0x1146));
    dataHandler.SetIntField("Cdbcbjlmd", read<uint8_t>(state, 0x1147));
    dataHandler.SetIntField("Xqpzlmd", read<uint8_t>(state, 0x1148));
    dataHandler.SetIntField("Xqpzfzms", read<uint8_t>(state, 0x1149));
    dataHandler.SetIntField("Xqpzfzxt", read<uint8_t>(state, 0x114a));
    dataHandler.SetIntField("Jtydfzxt", read<uint8_t>(state, 0x114b));
    dataHandler.SetIntField("Mqjc", read<uint8_t>(state, 0x114c));
    dataHandler.SetIntField("Bdfzxt", read<uint8_t>(state, 0x114d));
    dataHandler.SetIntField("Hxjsfzxt", read<uint8_t>(state, 0x114e));
    dataHandler.SetIntField("Hxjtjs", read<uint8_t>(state, 0x114f));
    dataHandler.SetIntField("Xsbj", read<uint8_t>(state, 0x1150));
    dataHandler.SetIntField("Xsbjz", read<uint8_t>(state, 0x1151));
    dataHandler.SetIntField("Pm25Yszs", read<uint8_t>(state, 0x1152));
    dataHandler.SetIntField("Ybpld", read<uint8_t>(state, 0x1153));
    dataHandler.SetIntField("Hbxkqd", read<uint8_t>(state, 0x1154));
    dataHandler.SetIntField("Cmsd", read<uint8_t>(state, 0x1155));
    dataHandler.SetIntField("Sdms", read<uint8_t>(state, 0x1156));
    dataHandler.SetIntField("Jsms2", read<uint8_t>(state, 0x1157));
    dataHandler.SetIntField("Xczskg", read<uint8_t>(state, 0x1158));
    dataHandler.SetIntField("Hwd", read<uint8_t>(state, 0x1159));
    clear<uint8_t>(state, 0x1118);
}

// 0x10beac: (Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_SrcInfo;)V
extern "C" void SaicAllWcGetSrcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b238);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SaicAllWc_SrcInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x115c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x115d));
    dataHandler.SetIntField("Cfx", read<uint32_t>(state, 0x1160));
    dataHandler.SetIntField("Hsdsdzxd", read<uint32_t>(state, 0x1164));
    dataHandler.SetIntField("Hsclqb", read<uint32_t>(state, 0x1168));
    dataHandler.SetIntField("Qjms", read<uint32_t>(state, 0x116c));
    dataHandler.SetIntField("Sxtms", read<uint32_t>(state, 0x1170));
    dataHandler.SetIntField("Qjsxtzt", read<uint32_t>(state, 0x1174));
    clear<uint8_t>(state, 0x115c);
}

// 0x10c064: (Lcom/lgb/canmodule/CanDataInfo$TeanaOld5Xc_SRC;)V
extern "C" void TeanaOld5XcGetSrcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b240);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "TeanaOld5Xc_SRC");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Frq", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Men", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("RadioScan", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("DiscNum", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Track", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("TotalTrack", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("DiscScan", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("DiscRand", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("DiscRpt", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Scan", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Rand", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Rpt", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("PlayMin", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("PlaySec", read<uint32_t>(state, 0xfac));
    clear<uint32_t>(state, 0xf68);
}

// 0x10c430: (Lcom/lgb/canmodule/CanDataInfo$FordXcSetInfo;)V
extern "C" void FordXcGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b248);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordXcSetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Lcdw", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Fwd", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Dldw", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Tydw", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Fwdld", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf18);
}

// 0x10c504: (Lcom/lgb/canmodule/CanDataInfo$FordXcRadioInfo;)V
extern "C" void FordXcGetRadioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b248);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordXcRadioInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Scan", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("CurFrq", read<uint32_t>(state, 0xf4c));
    clear<uint32_t>(state, 0xf3c);
}

// 0x10c66c: (Lcom/lgb/canmodule/CanDataInfo$FordXcCdInfo;)V
extern "C" void FordXcGetCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b248);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordXcCdInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Rdm", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Rpt", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("PlayTime", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("TotalTime", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("TrackNum", read<uint32_t>(state, 0xff4));
    dataHandler.SetIntField("TotalNum", read<uint32_t>(state, 0xff8));
    clear<uint32_t>(state, 0xfd8);
}

// 0x10c8ac: (Lcom/lgb/canmodule/CanDataInfo$FordXcSrcInfo;)V
extern "C" void FordXcGetSrcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b248);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordXcSrcInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x1058));
    clear<uint32_t>(state, 0x1050);
}

// 0x10c910: (Lcom/lgb/canmodule/CanDataInfo$FordXcAmpData;)V
extern "C" void FordXcGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b248);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordXcAmpData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Mute", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("EQ", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("VolWithSpeed", read<uint32_t>(state, 0x1084));
    clear<uint32_t>(state, 0x105c);
}

// 0x10c9f8: (Lcom/lgb/canmodule/CanDataInfo$FordXcSetInfo2;)V
extern "C" void FordXcGetSetInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b248);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordXcSetInfo2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1088));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x108c));
    dataHandler.SetIntField("Cdbcms", read<uint32_t>(state, 0x1090));
    dataHandler.SetIntField("Cdbcqd", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("Pzyj", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("Zdjjzd", read<uint32_t>(state, 0x109c));
    dataHandler.SetIntField("Jglmd", read<uint32_t>(state, 0x10a0));
    dataHandler.SetIntField("Zqxbcfz", read<uint32_t>(state, 0x10a4));
    dataHandler.SetIntField("Mqjc", read<uint32_t>(state, 0x10a8));
    dataHandler.SetIntField("Hcgq", read<uint32_t>(state, 0x10ac));
    dataHandler.SetIntField("Ddlcyj", read<uint32_t>(state, 0x10b0));
    dataHandler.SetIntField("Pljsyj", read<uint32_t>(state, 0x10b4));
    dataHandler.SetIntField("Zd30fzds", read<uint32_t>(state, 0x10b8));
    dataHandler.SetIntField("Ykqd", read<uint32_t>(state, 0x10bc));
    dataHandler.SetIntField("Ktkz", read<uint32_t>(state, 0x10c0));
    dataHandler.SetIntField("Zy", read<uint32_t>(state, 0x10c4));
    dataHandler.SetIntField("Zq", read<uint32_t>(state, 0x10c8));
    dataHandler.SetIntField("Xczdls", read<uint32_t>(state, 0x10cc));
    dataHandler.SetIntField("Zdjs", read<uint32_t>(state, 0x10d0));
    dataHandler.SetIntField("Wsjg", read<uint32_t>(state, 0x10d4));
    dataHandler.SetIntField("Kgjz", read<uint32_t>(state, 0x10d8));
    dataHandler.SetIntField("Syfk", read<uint32_t>(state, 0x10dc));
    dataHandler.SetIntField("Ykjs", read<uint32_t>(state, 0x10e0));
    dataHandler.SetIntField("Ykkq", read<uint32_t>(state, 0x10e4));
    dataHandler.SetIntField("Cfygyc", read<uint32_t>(state, 0x10e8));
    dataHandler.SetIntField("Hygqkq", read<uint32_t>(state, 0x10ec));
    dataHandler.SetIntField("Zdygd", read<uint32_t>(state, 0x10f0));
    dataHandler.SetIntField("Qzdys", read<uint32_t>(state, 0x10f4));
    clear<uint32_t>(state, 0x1088);
}

// 0x10ce68: (Lcom/lgb/canmodule/CanDataInfo$NeZaFl_Info;)V
extern "C" void NeZaFlGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b24c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NeZaFl_Info");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Sjwxcdkgzt", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Cslsztfk", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Xcszfk", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Xcsjfk", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Bwhjjzs", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Co2gnkgzt", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Csxsbjkg", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Csxsbjz", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Wmkszl", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Ddgdfk", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Position", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("LowLamp", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("AutoHighLamp", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Fcw", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("FcwLmd", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("Tsr", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("Tlr", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("Qcqbtxkg", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("IHBC", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("Nlhsdj", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Avg", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("Qwd", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("Hwd", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("Dygban", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("LdwLka", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("Cdpllmd", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("TpmsSta", read<uint8_t>(state, 0xf34));
    clear<uint8_t>(state, 0xf18);
}

// 0x10d0a4: (Lcom/lgb/canmodule/CanDataInfo$NeZaFl_CdInfo;)V
extern "C" void NeZaFlGetCarCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b24c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NeZaFl_CdInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Cdxljzs", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Kczt", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Mczt", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("CurDl", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Kcwcsj", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("Mcwcsj", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Rksbj", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("Dcszt", read<uint8_t>(state, 0xf47));
    clear<uint8_t>(state, 0xf38);
}

// 0x10d7c8: (Lcom/lgb/canmodule/CanDataInfo$NeZaFl_RadarInfo;)V
extern "C" void NeZaFlGetCarRadarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b24c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NeZaFl_RadarInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Hbcldxtgzzt", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("Yzhldcw", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("Zzhldcw", read<uint8_t>(state, 0xf4c));
    clear<uint8_t>(state, 0xf48);
}

// 0x10d850: (Lcom/lgb/canmodule/CanDataInfo$NeZaFl_AirInfo;)V
extern "C" void NeZaFlGetAirInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b24c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NeZaFl_AirInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("Ktlx", read<uint8_t>(state, 0xf4f));
    dataHandler.SetIntField("Vaild", read<uint8_t>(state, 0xf50));
    clear<uint8_t>(state, 0xf4d);
}

// 0x10d954: (Lcom/lgb/canmodule/CanDataInfo$NeZaFl_BaseInfo2;)V
extern "C" void NeZaFlGetBaseInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b24c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NeZaFl_BaseInfo2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf88));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf89));
    dataHandler.SetIntField("Xrtsy", read<uint8_t>(state, 0xf8a));
    dataHandler.SetIntField("McuWarn", read<uint8_t>(state, 0xf8b));
    dataHandler.SetIntField("CameraCvs", read<uint8_t>(state, 0xf8c));
    dataHandler.SetIntField("Display", read<uint8_t>(state, 0xf8d));
    dataHandler.SetIntField("AvhGzms", read<uint8_t>(state, 0xf8e));
    dataHandler.SetIntField("Epbybxsnr", read<uint8_t>(state, 0xf8f));
    dataHandler.SetIntField("Epbkqzt", read<uint8_t>(state, 0xf90));
    dataHandler.SetIntField("Zclx", read<uint8_t>(state, 0xf91));
    dataHandler.SetIntField("EHBzdzc", read<uint8_t>(state, 0xf92));
    dataHandler.SetIntField("AVHdqq", read<uint8_t>(state, 0xf93));
    dataHandler.SetIntField("AVHxsxx", read<uint8_t>(state, 0xf94));
    dataHandler.SetIntField("Sdylbczy", read<uint8_t>(state, 0xf95));
    dataHandler.SetIntField("Ylsdbckgztfk", read<uint8_t>(state, 0xf96));
    dataHandler.SetIntField("Xhjhsbts", read<uint8_t>(state, 0xf97));
    dataHandler.SetIntField("Mczt", read<uint8_t>(state, 0xf98));
    dataHandler.SetIntField("Kczt", read<uint8_t>(state, 0xf99));
    dataHandler.SetIntField("Dcszt", read<uint8_t>(state, 0xf9a));
    clear<uint8_t>(state, 0xf88);
}

// 0x10dadc: (Lcom/lgb/canmodule/CanDataInfo$NeZaFl_UdsInfo;)V
extern "C" void NeZaFlGetUdsInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b24c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NeZaFl_UdsInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf9b));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf9c));
    dataHandler.SetIntField("Dygg", read<uint8_t>(state, 0xf9d));
    dataHandler.SetIntField("Dygd", read<uint8_t>(state, 0xf9e));
    dataHandler.SetIntField("CanBusDx", read<uint8_t>(state, 0xf9f));
    dataHandler.SetIntField("Ktyc", read<uint8_t>(state, 0xfa0));
    dataHandler.SetIntField("Ldyc", read<uint8_t>(state, 0xfa1));
    dataHandler.SetIntField("AudioKgkz", read<uint8_t>(state, 0xfa2));
    dataHandler.SetIntField("Display", read<uint8_t>(state, 0xfa3));
    dataHandler.SetIntField("ESC", read<uint8_t>(state, 0xfa4));
    dataHandler.SetIntField("OnePedal", read<uint8_t>(state, 0xfa5));
    dataHandler.SetIntField("Dqclmsfk", read<uint8_t>(state, 0xfa6));
    dataHandler.SetIntField("Xhlcxsfsfk", read<uint8_t>(state, 0xfa7));
    dataHandler.SetIntField("Jsmsszfk", read<uint8_t>(state, 0xfa8));
    dataHandler.SetIntField("AvhGzms", read<uint8_t>(state, 0xfa9));
    dataHandler.SetIntField("AutoHoldSystemDisplayMessage", read<uint8_t>(state, 0xfaa));
    dataHandler.SetIntField("Qymsjhztfk", read<uint8_t>(state, 0xfab));
    dataHandler.SetIntField("EscOffLampRequest", read<uint8_t>(state, 0xfac));
    dataHandler.SetIntField("McuWarn", read<uint8_t>(state, 0xfad));
    dataHandler.SetIntField("Mszdjsszfk", read<uint8_t>(state, 0xfae));
    dataHandler.SetIntField("Hdcjh", read<uint8_t>(state, 0xfaf));
    dataHandler.SetIntField("Hdcgnss", read<uint8_t>(state, 0xfb0));
    dataHandler.SetIntField("Hdcgnsn", read<uint8_t>(state, 0xfb1));
    dataHandler.SetIntField("Ssztxh", read<uint8_t>(state, 0xfb2));
    dataHandler.SetIntField("Epbybxsnr", read<uint8_t>(state, 0xfb3));
    dataHandler.SetIntField("Dcdwfdkgzt", read<uint8_t>(state, 0xfb4));
    dataHandler.SetIntField("Color", read<uint8_t>(state, 0xfb5));
    dataHandler.SetIntField("Brand", read<uint8_t>(state, 0xfb6));
    dataHandler.SetIntField("Brake", read<uint8_t>(state, 0xfb7));
    dataHandler.SetIntField("Tcmsztfk", read<uint8_t>(state, 0xfb8));
    dataHandler.SetIntField("Clqdts", read<uint8_t>(state, 0xfb9));
    dataHandler.SetIntField("Dwgd", read<uint8_t>(state, 0xfba));
    dataHandler.SetIntField("OnePedal2", read<uint8_t>(state, 0xfbb));
    dataHandler.SetIntField("Cdjgl", read<uint8_t>(state, 0xfbc));
    dataHandler.SetIntField("Kqjhxt", read<uint8_t>(state, 0xfbd));
    dataHandler.SetIntField("Hdxs", read<uint8_t>(state, 0xfbe));
    dataHandler.SetIntField("Swpz", read<uint8_t>(state, 0xfbf));
    dataHandler.SetIntField("Zclx", read<uint8_t>(state, 0xfc0));
    dataHandler.SetIntField("EHBzdzc", read<uint8_t>(state, 0xfc1));
    dataHandler.SetIntField("Dzjstb", read<uint8_t>(state, 0xfc2));
    dataHandler.SetIntField("Dcyx", read<uint8_t>(state, 0xfc3));
    dataHandler.SetIntField("Dstsxrsy", read<uint8_t>(state, 0xfc4));
    dataHandler.SetIntField("Sjwxcd", read<uint8_t>(state, 0xfc5));
    dataHandler.SetIntField("Xcjly", read<uint8_t>(state, 0xfc6));
    dataHandler.SetIntField("Qjyx360", read<uint8_t>(state, 0xfc7));
    dataHandler.SetIntField("Mkf", read<uint8_t>(state, 0xfc8));
    dataHandler.SetIntField("Ysqsl", read<uint8_t>(state, 0xfc9));
    dataHandler.SetIntField("Ldlx", read<uint8_t>(state, 0xfca));
    dataHandler.SetIntField("Zdlkzxt", read<uint8_t>(state, 0xfcb));
    dataHandler.SetIntField("Qdmsqhfk", read<uint8_t>(state, 0xfcc));
    dataHandler.SetIntField("Ylsdbckgztfk", read<uint8_t>(state, 0xfcd));
    clear<uint8_t>(state, 0xf9b);
}

// 0x10dea4: (Lcom/lgb/canmodule/CanDataInfo$CanNissanQuestOd_SetData;)V
extern "C" void NissanQuestOdGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b250);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanNissanQuestOd_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Msjccndzdak", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Zddlmdtj", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Zddgsjsz", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0x10df2c: (Lcom/lgb/canmodule/CanDataInfo$CanNissanQuestOd_SetData2;)V
extern "C" void NissanQuestOdGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b250);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CanNissanQuestOd_SetData2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Xzjs", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Znysksgn", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf2c);
}

// 0x10e25c: (Lcom/lgb/canmodule/CanDataInfo$ToyotaXfy_Xdp;)V
extern "C" void ToyotaXfyGetXdpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b260);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaXfy_Xdp");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x10d0));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x10d1));
    dataHandler.SetIntField("RearSystem", read<uint8_t>(state, 0x10d2));
    dataHandler.SetIntField("RearSystemLock", read<uint8_t>(state, 0x10d3));
    clear<uint8_t>(state, 0x10d0);
}

// 0x10e328: (Lcom/lgb/canmodule/CanDataInfo$LuxgenRzc_SetData;)V
extern "C" void LuxgenRzcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b264);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LuxgenRzc_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("HudsssYbrxsss", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0x10b2e0: (Lcom/lgb/canmodule/CanDataInfo$BMW_Rzc_ParkInfo;)V
extern "C" void BmwRzcGetParkInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b224);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BMW_Rzc_ParkInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Yczkxnms", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Bcfzxtzt", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Ldfszt", read<uint8_t>(state, 0xf27));
    clear<uint8_t>(state, 0xf23);
}

// 0x10e3bc: (Lcom/lgb/canmodule/CanDataInfo$BenRzc_ParkSet;)V
extern "C" void BenRzcGetParkSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b268);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BenRzc_ParkSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Bcfzxtzt", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Ldfszt", read<uint32_t>(state, 0xf24));
    clear<uint32_t>(state, 0xf18);
}

// 0x10e434: (Lcom/lgb/canmodule/CanDataInfo$BenRzc_Set;)V
extern "C" void BenRzcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b268);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BenRzc_Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Dwzm", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Cnzmysgb", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Cwzmysgb", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Zxms", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Jsms", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Cnzmysgb2", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Hjzm", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Cxthzcfz", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Jgyyl", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Jgyyg", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Jgyxqsypjr", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Ncfzxt", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Jtbzfzxt", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Jgfz", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Zyxspxs", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Zdcdbcfzxt", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Zdcdbcfzxtjg", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Zdzdfzxt", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Zylfzxt", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Zkmssyfk", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Zdcmsz", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Szxz", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Cztsy", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Cmskzjlmd", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Dw", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Fzcsb", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("AuxUpdate", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("AuxSta", read<uint32_t>(state, 0xfa0));
    clear<uint32_t>(state, 0xf9c);
    clear<uint32_t>(state, 0xf28);
}

// 0x10e6ec: (Lcom/lgb/canmodule/CanDataInfo$NissanWcAMPInfo;)V
extern "C" void NissanBnrGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b26c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanWcAMPInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Bas", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("DriveSound", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("BoseCenter", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("VolLinkSpeed", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Surround", read<uint32_t>(state, 0xf44));
    clear<uint32_t>(state, 0xf18);
}

// 0x10e880: (Lcom/lgb/canmodule/CanDataInfo$BenLht_AmbientLight;)V
extern "C" void BenzLhtGetAmbientLightInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b270);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BenLht_AmbientLight");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0x10e8e4: (Lcom/lgb/canmodule/CanDataInfo$BenLht_IapSta;)V
extern "C" void BenzLhtGetIapSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b270);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BenLht_IapSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf24);
}

// 0x10e948: (Lcom/lgb/canmodule/CanDataInfo$BenLht_IapDataSta;)V
extern "C" void BenzLhtGetIapDataSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b270);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BenLht_IapDataSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf30);
}

// 0x10e9ac: (Lcom/lgb/canmodule/CanDataInfo$BenLht_CarSta;)V
extern "C" void BenzLhtGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b270);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BenLht_CarSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Fdjqtgnty", read<uint32_t>(state, 0xf44));
    clear<uint32_t>(state, 0xf3c);
}

// 0x10ea7c: (Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_WorkInfo;)V
extern "C" void OpelAntaraLzGetModeInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b274);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "OpelAntaraLz_WorkInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("PowerStatus", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("MenuType", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("CdIn", read<uint8_t>(state, 0xf1c));
    clear<uint8_t>(state, 0xf18);
}

// 0x10ec78: (Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_BCInfo;)V
extern "C" void OpelAntaraLzGetBC1Info(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b274);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "OpelAntaraLz_BCInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf7c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf7d));
    dataHandler.SetIntField("Yslc", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("AveSpeed", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Ljyh", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xf8c));
    clear<uint8_t>(state, 0xf7c);
}

// 0x10ed14: (Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_BCInfo;)V
extern "C" void OpelAntaraLzGetBC2Info(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b274);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "OpelAntaraLz_BCInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf90));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf91));
    dataHandler.SetIntField("Yslc", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("AveSpeed", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Ljyh", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xfa0));
    clear<uint8_t>(state, 0xf90);
}

// 0x10ede0: (Lcom/lgb/canmodule/CanDataInfo$LandRoverLz_Fuel;)V
extern "C" void LandRoverLzGetFuleInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b27c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandRoverLz_Fuel");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Consumption1", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Consumption2", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("AveSpeed", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0x10f110: (Lcom/lgb/canmodule/CanDataInfo$FreemontXcSetInfo;)V
extern "C" void FreemontXcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b288);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FreemontXcSetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("ParkAssist", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Zyzdjr", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ddgbyc", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Kjsddlq", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Qdygszdqddd", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Scszxdss", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Xcszdjs", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Scacysjs", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Wysjr", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Fdjgbdyyc", read<uint32_t>(state, 0xf44));
    clear<uint32_t>(state, 0xf18);
}

// 0x10f218: (Lcom/lgb/canmodule/CanDataInfo$FreemontXcCompassInfo;)V
extern "C" void FreemontXcGetCompassData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b288);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FreemontXcCompassInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Dir", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf48);
}

// 0x10f27c: (Lcom/lgb/canmodule/CanDataInfo$FreemontXcOtherInfo;)V
extern "C" void FreemontXcGetOtherSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b288);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FreemontXcOtherInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Zsycstj", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Unit", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf7c));
    clear<uint32_t>(state, 0xf54);
}

// 0x10f6ac: (Lcom/lgb/canmodule/CanDataInfo$MitSubishiWcPcInfo;)V
extern "C" void MitSubishiOutLanderWcGetPcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b28c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MitSubishiWcPcInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Zlc", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Dcpjyh", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Xjlc", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf20);
}

// 0x10f784: (Lcom/lgb/canmodule/CanDataInfo$ToyotaXc_EQ;)V
extern "C" void ToyotaXcGetEqInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b290);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaXc_EQ");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1170));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1171));
    dataHandler.SetIntField("Acoustic", read<uint8_t>(state, 0x1172));
    dataHandler.SetIntField("Position", read<uint8_t>(state, 0x1173));
    clear<uint8_t>(state, 0x1170);
}

// 0x10f804: (Lcom/lgb/canmodule/CanDataInfo$ToyotaXc_PcInfo;)V
extern "C" void ToyotaXcGetPcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b290);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaXc_PcInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1184));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1185));
    dataHandler.SetIntField("Ssyh", read<uint32_t>(state, 0x1188));
    dataHandler.SetIntField("Jyhjz", read<uint32_t>(state, 0x118c));
    dataHandler.SetIntField("Kxslc", read<uint32_t>(state, 0x1190));
    dataHandler.SetIntField("Pjcs", read<uint32_t>(state, 0x1194));
    dataHandler.SetIntField("Xslc", read<uint32_t>(state, 0x1198));
    dataHandler.SetIntField("SsyhDw", read<uint32_t>(state, 0x119c));
    dataHandler.SetIntField("JyhjzDw", read<uint32_t>(state, 0x11a0));
    dataHandler.SetIntField("KxslcDw", read<uint32_t>(state, 0x11a4));
    dataHandler.SetIntField("PjcsDw", read<uint32_t>(state, 0x11a8));
    dataHandler.SetIntField("XslcDw", read<uint32_t>(state, 0x11ac));
    clear<uint8_t>(state, 0x1184);
}

// 0x10facc: (Lcom/lgb/canmodule/CanDataInfo$JaguarLzDriveInfo;)V
extern "C" void JaguarLzGetDriveInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b298);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JaguarLzDriveInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Lcdw", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Trip", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Distance", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("AvSpeed", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("AvFuel", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Range", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf18);
}

// 0x10fb8c: (Lcom/lgb/canmodule/CanDataInfo$JaguarLzSetInfo;)V
extern "C" void JaguarLzGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b298);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JaguarLzSetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Jdjs", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Qbclsd", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Su", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Ccqk", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Ccqg", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Hdbpqd", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Xhlmd", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("WdDw", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Cfkxz", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Passivearming", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("AutoRelockandArm", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("MirrorFoldBack", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("ReverseMirrorDip", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("AutoSensitivity", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("ClimaticLeft", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("ClimaticRight", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("VehicleUnits", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("TPM", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Zdygd", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("AHB", read<uint32_t>(state, 0xf90));
    clear<uint32_t>(state, 0xf38);
}

// 0x1114d4: (Lcom/lgb/canmodule/CanDataInfo$SubuarLz_TripInfo;)V
extern "C" void SubuarLzGetTripInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b29c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SubuarLz_TripInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Ssyh", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("TripaPjyh", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("TripbPjyh", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Kxslc", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("TripaKxslc", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("TripbKxslc", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Accel", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf18);
}

// 0x1115a8: (Lcom/lgb/canmodule/CanDataInfo$SubuarLz_Set;)V
extern "C" void SubuarLzGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b29c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SubuarLz_Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("AutoLock", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("AutoLockTime", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("LockSignalLight", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("KeyAlert", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("RoomlampDelayTime", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Defogger", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Deicer", read<uint32_t>(state, 0xf5c));
    clear<uint32_t>(state, 0xf3c);
}

// 0x11167c: (Lcom/lgb/canmodule/CanDataInfo$SubuarLz_AmpInfo;)V
extern "C" void SubuarLzGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b29c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SubuarLz_AmpInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Menu", read<uint32_t>(state, 0xf80));
    clear<uint32_t>(state, 0xf60);
}

// 0x1119b8: (Lcom/lgb/canmodule/CanDataInfo$SkyWorthRzc_SetData;)V
extern "C" void SkyWorthRzcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SkyWorthRzc_SetData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Jssz", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Nlhsms", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Rxms", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Dldcsdfd", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Ccxh", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Dcmcbwms", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Cstx", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Xrtx", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Cswdkz", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Dphj", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Zncd", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Fdyx", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Ddgdtj", read<uint8_t>(state, 0xf26));
    clear<uint8_t>(state, 0xf18);
}

// 0x111af8: (Lcom/lgb/canmodule/CanDataInfo$SkyWorthRzc_Pm25;)V
extern "C" void SkyWorthRzcGetPm25Data(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SkyWorthRzc_Pm25");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("InVal", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("OutVal", read<uint32_t>(state, 0xf30));
    clear<uint8_t>(state, 0xf28);
}

// 0x111b70: (Lcom/lgb/canmodule/CanDataInfo$SkyWorthRzc_AutoPark;)V
extern "C" void SkyWorthRzcGetAutoParkData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SkyWorthRzc_AutoPark");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("PAS", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("PAStext", read<uint8_t>(state, 0xf37));
    dataHandler.SetIntField("APASrc", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("Image", read<uint8_t>(state, 0xf39));
    clear<uint8_t>(state, 0xf34);
}

// 0x111c0c: (Lcom/lgb/canmodule/CanDataInfo$SkyWorthRzc_SetData2;)V
extern "C" void SkyWorthRzcGetSet2Data(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SkyWorthRzc_SetData2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Ddgdtj", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("Bwhj", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("Fwd", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("Qfwd", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("Hfwd", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Fwdys", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Fwdld", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("Hxms", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("Ldms", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("Ybd", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Zcajbg", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("Jssz", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("Zdtbgms", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("Fxpzlms", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Nlhsms", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("Rxms", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("Dldcsdfd", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("Ccxh", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Dcmcbwms", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("Cstx", read<uint8_t>(state, 0xf4f));
    dataHandler.SetIntField("Pljs", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("Pljssj", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("Cswdkz", read<uint8_t>(state, 0xf52));
    dataHandler.SetIntField("Dphj", read<uint8_t>(state, 0xf53));
    dataHandler.SetIntField("Qbcld", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("Xrtx", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("Cdpltx", read<uint8_t>(state, 0xf56));
    dataHandler.SetIntField("Cdbctx", read<uint8_t>(state, 0xf57));
    dataHandler.SetIntField("Ktzdjfs", read<uint8_t>(state, 0xf58));
    dataHandler.SetIntField("Kqjhq", read<uint8_t>(state, 0xf59));
    dataHandler.SetIntField("Kqzltx", read<uint8_t>(state, 0xf5a));
    dataHandler.SetIntField("Wdtx", read<uint8_t>(state, 0xf5b));
    dataHandler.SetIntField("Zncd", read<uint8_t>(state, 0xf5c));
    dataHandler.SetIntField("Sjwxcd", read<uint8_t>(state, 0xf5d));
    dataHandler.SetIntField("Fdyx", read<uint8_t>(state, 0xf5e));
    clear<uint8_t>(state, 0xf3a);
}

// 0x111ed8: (Lcom/lgb/canmodule/CanDataInfo$BmwMiniOd_SysteSet;)V
extern "C" void BmwMiniOdGetSystemSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwMiniOd_SysteSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Pjyhdw", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Rqgs", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Sjgs", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Jyzt", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf18);
}

// 0x111f98: (Lcom/lgb/canmodule/CanDataInfo$BmwMiniOd_SetData;)V
extern "C" void BmwMiniOdGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwMiniOd_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Sdjg", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Hjzm", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Zxss3c", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Ybd", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Cms", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Cmyszdcs", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Xchls", read<uint32_t>(state, 0xf5c));
    clear<uint32_t>(state, 0xf38);
}

// 0x11210c: (Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_BmsInfo;)V
extern "C" void JiMaiFlGetBmsInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JiMaiFl_BmsInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Dcdy", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Dcdl", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Soc", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("CellTempMax", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("CellTempMin", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Bsmdfk", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Nlhs", read<uint32_t>(state, 0xf70));
    clear<uint32_t>(state, 0xf50);
}

// 0x1121e0: (Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_AbsInfo;)V
extern "C" void JiMaiFlGetAbsInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JiMaiFl_AbsInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("TpmsWarn", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("TpmsFail", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("RstSta", read<uint32_t>(state, 0xf84));
    clear<uint32_t>(state, 0xf74);
}

// 0x112268: (Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_MotorInfo;)V
extern "C" void JiMaiFlGetMotorInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JiMaiFl_MotorInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Djwd", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Djkzqwd", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Djzs", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Djnjyxw", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Sjnj", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Djmxdl", read<uint32_t>(state, 0xfa4));
    clear<uint32_t>(state, 0xf88);
}

// 0x112328: (Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_SetInfo;)V
extern "C" void JiMaiFlGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JiMaiFl_SetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Acc", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Dstxykgzt", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Xdczt", read<uint32_t>(state, 0xfb8));
    clear<uint32_t>(state, 0xfa8);
}

// 0x112424: (Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_Sdylbc;)V
extern "C" void JiMaiFlGetSdylbcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JiMaiFl_Sdylbc");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xff8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xffc));
    dataHandler.SetIntField("Sdylbczy", read<uint32_t>(state, 0x1000));
    clear<uint32_t>(state, 0xff8);
}

// 0x11248c: (Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_Set2;)V
extern "C" void JiMaiFlGetSetInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JiMaiFl_Set2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1004));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1008));
    dataHandler.SetIntField("Qdms", read<uint32_t>(state, 0x100c));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0x1010));
    dataHandler.SetIntField("Bwhjkqj", read<uint32_t>(state, 0x1014));
    dataHandler.SetIntField("Csls", read<uint32_t>(state, 0x1018));
    clear<uint32_t>(state, 0x1004);
}

// 0x112520: (Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzAirInfo;)V
extern "C" void Jaguar2LzGetAirInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Jaguar2LzAirInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("AutoSensitivity", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("ChairMenu", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Qbljr", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("NANOE", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Yzywd", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Zzywd", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Zybqy", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Zzyqy", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Yybqy", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Yzyqy", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Zzyam", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Yzyam", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Ryzywd", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Rzzywd", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Hzpxsf", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Hzxxsf", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("HzcfmsAuto", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Hypxsf", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Hyxxsf", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Hycfms", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Hp", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("RZybqy", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("RZzyqy", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("RYybqy", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("RYzyqy", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Zzyamqd", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Zzyamqy", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Yzyamqd", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Yzyamqy", read<uint32_t>(state, 0xf90));
    clear<uint32_t>(state, 0xf18);
}

// 0x112a30: (Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzTripInfo;)V
extern "C" void Jaguar2LzGetTripInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Jaguar2LzTripInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("Type", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("AvFuel", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("Distance", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("AvSpd", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("Unit", read<uint32_t>(state, 0x1048));
    clear<uint32_t>(state, 0x1030);
}

// 0x112ad8: (Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzAmpInfo;)V
extern "C" void Jaguar2LzGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Jaguar2LzAmpInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x104c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Balance", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("Fader", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Middle", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Treble", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("Csld", read<uint32_t>(state, 0x106c));
    clear<uint32_t>(state, 0x104c);
}

// 0x112ba0: (Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzFuleInfo;)V
extern "C" void Jaguar2LzGetFuleInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Jaguar2LzFuleInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Mxshyl", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("Dqzzhyx", read<uint32_t>(state, 0x107c));
    clear<uint32_t>(state, 0x1070);
}

// 0x112c84: (Lcom/lgb/canmodule/CanDataInfo$IvecoOs48vRzc_DcDcInfo;)V
extern "C" void IvecoOs48vRzcGetDcDcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2b0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "IvecoOs48vRzc_DcDcInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("DcdcSrdy", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("DcdcSrdl", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Dcdc48vScdy", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Dcdc48vScdl", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("DcdcLczt", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Dcsyyxcddl", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Smxh", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Dcdc12vSrdy", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Dcdc12vSrdl", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Soc", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Dczdy", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Dczdl", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Cdzt", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Bmszjzt", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Dcnl", read<uint32_t>(state, 0xf58));
    clear<uint32_t>(state, 0xf18);
}

// 0x112ff0: (Lcom/lgb/canmodule/CanDataInfo$IvecoOs48vRzc_WarnSta;)V
extern "C" void IvecoOs48vRzcGetWarnSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2b0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "IvecoOs48vRzc_WarnSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xfec));
    clear<uint32_t>(state, 0xfe4);
}

// 0x113054: (Lcom/lgb/canmodule/CanDataInfo$SgmwFl_CarInfo;)V
extern "C" void SgmwFlGetCarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SgmwFl_CarInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Hsjkgfk", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0x1130b8: (Lcom/lgb/canmodule/CanDataInfo$SgmwFl_SetInfo;)V
extern "C" void SgmwFlGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SgmwFl_SetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Acc", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Dstxykgzt", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Xdczt", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf24);
}

// 0x113140: (Lcom/lgb/canmodule/CanDataInfo$SgmwFl_ChargeInfo;)V
extern "C" void SgmwFlGetChargeInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SgmwFl_ChargeInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Tynsrdy", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Tynsrdl", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Tynscdy", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Tynscdl", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Ljcdsj", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Ljcddl", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Tyncdzt", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Tynxtgzdj", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Tyncdqq", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Yjgz", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Txgzjc", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Gybh", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Glbh", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Gwbh", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Srqybh", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("WarnSta", read<uint32_t>(state, 0xf7c));
    clear<uint32_t>(state, 0xf38);
}

// 0x113334: (Lcom/lgb/canmodule/CanDataInfo$SgmwFl_BatInfo;)V
extern "C" void SgmwFlGetBatInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SgmwFl_BatInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("DczzsSOC", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Dczpjwd", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("DczSOH", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("AEB", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Hdcldfk", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("ESC", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("FrontESC", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("LDW", read<uint32_t>(state, 0xfe0));
    clear<uint32_t>(state, 0xfbc);
}

// 0x113418: (Lcom/lgb/canmodule/CanDataInfo$SgmwFl_RemoteLock;)V
extern "C" void SgmwFlGetRemoteLockInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SgmwFl_RemoteLock");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Year", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("Month", read<uint32_t>(state, 0xff4));
    dataHandler.SetIntField("Day", read<uint32_t>(state, 0xff8));
    dataHandler.SetIntField("Hour", read<uint32_t>(state, 0xffc));
    dataHandler.SetIntField("Min", read<uint32_t>(state, 0x1000));
    clear<uint32_t>(state, 0xfe4);
}

// 0x1134dc: (Lcom/lgb/canmodule/CanDataInfo$FiatDj_SetData;)V
extern "C" void FiatDjGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2bc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FiatDj_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Zcfz", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Ddyc", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ykysjsszdkqdd", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Qdygszdqddd", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Sdscdsd", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Zdls", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Xczdjs", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Aycyskzjjs", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Wysjr", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Zdkqjsyzyjrgn", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Fdjgbdyyc", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Fxpjr", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Unit", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Ycqdtsx", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Hsjdcfztj", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Ylgysyg", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Pdqbfz", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Ygfz", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Znysgxhsz", read<uint32_t>(state, 0xf70));
    clear<uint32_t>(state, 0xf18);
}

// 0x1136ac: (Lcom/lgb/canmodule/CanDataInfo$ToyotaLz_Amp;)V
extern "C" void ToyotaLzGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2c0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaLz_Amp");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Asl", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Psel", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf18);
}

// 0x113790: (Lcom/lgb/canmodule/CanDataInfo$ToyotaLz_DiscInfo;)V
extern "C" void ToyotaLzGetDiscInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2c0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaLz_DiscInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Vail", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Num", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf40);
}

// 0xe9f24: (Lcom/lgb/canmodule/CanDataInfo$RenaulKoleosXpSet;)V
extern "C" void RenaulKoleosXpGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aff4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulKoleosXpSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("TurnIndicatorSoundVolume", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("AutoDoorLockWhenDriving", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("HandsFreeKeyFunctions", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("ApproachUnlockWalkAwayLocking", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("SilentMode", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("AutoRelock", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("DriverDoorUnlocking", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Vibration", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Warning", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("ActivBraking", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("FollowingDistanceWarning", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("TrafficSigns", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("OverspeedSoundAlert", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("RiskAreaDisplay", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("RiskAreaSoundAlert", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("FatigueDetectionWarning", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("BlindSpotWarning", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("AdaptiveDrivingBeam", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("RearwiperWheninReverseGear", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("AutomaticFrontWiper", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("FrontRearWiperDrop", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("ExternalWelcome", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("AutomaticMirrorsUnfolding", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("InternalWelcome", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("AutomaticCabinLight", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("AutomaticFollowMeHome", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("AfsDrivingSideSelection", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("SoundForWalkawayLocking", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("RearParkingSensors", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("FrontParkingSensors", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("RadarAssist", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("SideParkingSensors", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("TurnIndicatorMotorwayMode", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Initalisation", read<uint32_t>(state, 0xfa8));
    clear<uint32_t>(state, 0xf18);
}

// 0xea1f0: (Lcom/lgb/canmodule/CanDataInfo$RenaulKoleosXpMultiSense;)V
extern "C" void RenaulKoleosXpGetMultiSense(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aff4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulKoleosXpMultiSense");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("MultiSense", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Powertrain", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Steering", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Climate", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Cluster", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Color", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Zkfwdg", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Msfwdg", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Csfwdg", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Fwdld", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Sound", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Key", read<uint32_t>(state, 0xfe0));
    clear<uint32_t>(state, 0xfac);
}

// 0xea31c: (Lcom/lgb/canmodule/CanDataInfo$RenaulKoleosXpDriveInfo;)V
extern "C" void RenaulKoleosXpGetDriveInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25aff4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "RenaulKoleosXpDriveInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xfec));
    dataHandler.SetIntField("Pjcs", read<uint32_t>(state, 0xff0));
    dataHandler.SetIntField("Yxsjl", read<uint32_t>(state, 0xff4));
    clear<uint32_t>(state, 0xfe4);
}

// 0x113a84: (Lcom/lgb/canmodule/CanDataInfo$HondaSpiriorLzCarSta;)V
extern "C" void HondaSpiriorLzGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "HondaSpiriorLzCarSta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("BtDialing", read<uint32_t>(state, 0xf20));
    clear<uint32_t>(state, 0xf18);
}

// 0x113ae8: (Lcom/lgb/canmodule/CanDataInfo$LandRoverRzc_4x4Info;)V
extern "C" void LandRoverRzcGet4x4Info(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2cc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandRoverRzc_4x4Info");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("ESP", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Lock", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Hsdphj", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Lsdphj", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Yyms", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Dqylqd", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf18);
}

// 0x113ba8: (Lcom/lgb/canmodule/CanDataInfo$LandRoverRzc_AcSet;)V
extern "C" void LandRoverRzcGetAcSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2cc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandRoverRzc_AcSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Zddy", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Zdgy", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Zdjrxdfbl", read<uint8_t>(state, 0xf3c));
    clear<uint8_t>(state, 0xf38);
}

// 0x113c30: (Lcom/lgb/canmodule/CanDataInfo$FordTransitOd_TpmsData;)V
extern "C" void FordTransitOdGetTpmsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2d4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordTransitOd_TpmsData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("FLTemp", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("FRTemp", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("RLTemp", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("RRTemp", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("FLPress", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("FRPress", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("RLPress", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("RRPress", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf18);
}

// 0x113d14: (Lcom/lgb/canmodule/CanDataInfo$FordTransitOd_TpmsWarn;)V
extern "C" void FordTransitOdGetTpmsWarn(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2d4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordTransitOd_TpmsWarn");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("FLWarn", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("FRWarn", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("RLWarn", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("RRWarn", read<uint32_t>(state, 0xf8c));
    clear<uint32_t>(state, 0xf78);
}

// 0x113db0: (Lcom/lgb/canmodule/CanDataInfo$FordTransitOd_CarSet;)V
extern "C" void FordTransitOdGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2d4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordTransitOd_CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Rxd", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Sndsz", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Znjbs", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Csss", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Yjjs", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Hcsscsj", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Zdyg", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Esp", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Qygzdwx", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Yccskz", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Ycqd", read<uint32_t>(state, 0xf74));
    clear<uint32_t>(state, 0xf40);
}

// 0x113f4c: (Lcom/lgb/canmodule/CanDataInfo$FordRp3XpAir;)V
extern "C" void FordRp3XpGetAirInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2d8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordRp3XpAir");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Type", read<uint32_t>(state, 0x1078));
    clear<uint32_t>(state, 0x1070);
}

// 0x113fb0: (Lcom/lgb/canmodule/CanDataInfo$Jnzq24V_AvmData;)V
extern "C" void Jnzq24vTsGetAvmInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2dc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Jnzq24V_AvmData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Sta", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Req", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Anzt", read<uint8_t>(state, 0xf1c));
    clear<uint8_t>(state, 0xf18);
}

// 0x114038: (Lcom/lgb/canmodule/CanDataInfo$BaicYuanbaoFl_SetInfo;)V
extern "C" void BaicYuanbaoFlGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2e0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaicYuanbaoFl_SetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Xrtsyfk", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("CarType", read<uint32_t>(state, 0xf24));
    clear<uint32_t>(state, 0xf18);
}

// 0x1140b0: (Lcom/lgb/canmodule/CanDataInfo$OpelWc_PcInfo;)V
extern "C" void OpelWcGetPcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2e8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "OpelWc_PcInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfb8));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfb9));
    dataHandler.SetIntField("Ssyh", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Xslc", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Xsyh", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Pjcs", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xfd0));
    clear<uint8_t>(state, 0xfb8);
}

// 0x11420c: (Lcom/lgb/canmodule/CanDataInfo$BencSmartSet;)V
extern "C" void BenzSmartGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2ec);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BencSmartSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("JssCmzdss", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Qchssydd", read<uint32_t>(state, 0xf24));
    clear<uint32_t>(state, 0xf18);
}

// 0x114284: (Lcom/lgb/canmodule/CanDataInfo$ToyotaAlphaTy_Set;)V
extern "C" void ToyotaAlphaTyGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2f4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaAlphaTy_Set");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Zdls", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Zdjs", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Js2b", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Wysjr", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Cmjs", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Xhlssj", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Jlsdgfk", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Jlssyfk", read<uint8_t>(state, 0xf21));
    clear<uint8_t>(state, 0xf18);
}

// 0x114368: (Lcom/lgb/canmodule/CanDataInfo$Audi2Lz_CarSet;)V
extern "C" void Audi2LzGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2f8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Audi2Lz_CarSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("ServicePosition", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("ExteriorLightingComingHome", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("ExteriorLightingLeavingHome", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("CentralLockingPassengerDoor", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("CentralLockingLeftRearDoor", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("CentralLockingRightRearDoor", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("CentralLockingRearLid", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("CentralLockingAutoLock", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("SskqQccc", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("SskqHccc", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("SskqHdtc", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("SskqZdhcl", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("TcfzxtPmxs", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("BackgroundLighting", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Qfmqyl", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Hfmqyl", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Qfmqpl", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Hfmqpl", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Distance", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Yldw", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Yhdw", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Rldw", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Zdcqd", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Cqdzhq", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Zymsdmjs", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("ZymsSqhsj", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Jsypljs", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Csjs", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Czjsj1kxslc", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Czjsj1pjhyl", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Czjsj1dqhyl", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Czjsj1pjcs", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Csjssd", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Czjsj1xssj", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Czjsj1xsjl", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("Czjsj2kxslc", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Czjsj2pjhyl", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Czjsj2dqhyl", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Czjsj2pjcs", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Czjsj2xssj", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Czjsj2xsjl", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Jgdld", read<uint32_t>(state, 0xfd0));
    clear<uint8_t>(state, 0xf18);
}

// 0x1146fc: (Lcom/lgb/canmodule/CanDataInfo$Audi2Lz_MaintenanceInfo;)V
extern "C" void Audi2LzGetMaintenanceInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2f8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Audi2Lz_MaintenanceInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfd4));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfd5));
    dataHandler.SetIntField("Xcghjyykm", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Xcghjyyday", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Xcbyykm", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Xcbyyday", read<uint32_t>(state, 0xfe4));
    clear<uint8_t>(state, 0xfd4);
}

// 0x114798: (Lcom/lgb/canmodule/CanDataInfo$Maserati1319Lz_Set;)V
extern "C" void Maserati1319LzGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b2fc);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Maserati1319Lz_Set");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Ybxssyms", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Zcfz", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Hsjdcfztj", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Ylgysyg", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Pdqbfz", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Ddgbyc", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Ykysjsszdkqdd", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Qdygszdqddd", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Ygdfz", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Rjxcd", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Ddsdzx", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Sdscdsd", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Zdls", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Cmbj", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Xczdjs", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("Wysjr", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("Znysgxhsz", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("Aycyskzjs", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("Zdkqjsyzyjrtfjfxpjr", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("Jldw", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Zybljc", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("Fdjgbdyyc", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("Fdjgbddgbyc", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("Scsmd", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("Ycqdsmd", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("Ddzsjdxt", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("Hcyxydx", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("Lang", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Hsjtgj", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("Qfpzjbzdzd", read<uint8_t>(state, 0xf37));
    dataHandler.SetIntField("Qfpzjg", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("ParkView", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Sport", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Cdpy", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Qxpzyj", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("Pkey", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("FparksenseVol", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("RparksenseVol", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("LanesenseJg", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("LanesenseQd", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Zlzx", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("Mdjb", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("Qtxt", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("Zdzdhsj", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Xszqcgq", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("Znddwm", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("Sxczdtjxj", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("Xsxjxx", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("Ltqjdms", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("Ysms", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("Cljzms", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("Sddw", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Yhdw", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("Rjdw", read<uint8_t>(state, 0xf4f));
    dataHandler.SetIntField("Yldw", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("Wddw", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("Gldw", read<uint8_t>(state, 0xf52));
    clear<uint8_t>(state, 0xf18);
}

// 0x114bf0: (Lcom/lgb/canmodule/CanDataInfo$Maserati0412Lz_Set;)V
extern "C" void Maserati0412LzGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b300);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Maserati0412Lz_Set");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Speedimit", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("SpeedLimitActivation", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("TempUnit", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("OilConsumptionUnit", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("InstrumentPanelBuzerVolume", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("AutomaticDoorLocking", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("IndependentUnlockingOfDriverDoor", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("IndependentTrunkLidUnlocking", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("TwilightSensorSensorsActivation", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("StopGoParkingSensorsActivation", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("EasyEntryActivation", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("DayRunninglightActivation", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Language", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("DistanceUnit", read<uint8_t>(state, 0xf27));
    clear<uint8_t>(state, 0xf18);
}

// 0x114d40: (Lcom/lgb/canmodule/CanDataInfo$Maserati0412Lz_TripInfo;)V
extern "C" void Maserati0412LzGetTripInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b300);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Maserati0412Lz_TripInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("TripaXsHour", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("TripaXsMin", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("TripaPjsd", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("TripaXsjl", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("TripaPjyh", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("TripbXsHour", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("TripbXsMin", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("TripbPjsd", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("TripbXsjl", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("TripbPjyh", read<uint32_t>(state, 0xf40));
    clear<uint8_t>(state, 0xf28);
}

// 0x114e48: (Lcom/lgb/canmodule/CanDataInfo$Maserati0412Lz_MaintenInfo;)V
extern "C" void Maserati0412LzGetMaintenInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b300);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Maserati0412Lz_MaintenInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Bylc", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Byts", read<uint32_t>(state, 0xf4c));
    clear<uint8_t>(state, 0xf44);
}

// 0x114ec0: (Lcom/lgb/canmodule/CanDataInfo$BenzVitoLzSet;)V
extern "C" void BencVitoLzGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b304);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BenzVitoLzSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Dkgjld", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Yskz", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Rbri", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Gbri", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Bbri", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Yddkg", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Kg", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("ZbysR", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("ZbysG", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("ZbysB", read<uint8_t>(state, 0xf23));
    clear<uint8_t>(state, 0xf18);
}

// 0x114fc8: (Lcom/lgb/canmodule/CanDataInfo$BenzVitoLzCarSta;)V
extern "C" void BencVitoLzGetCarSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b304);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BenzVitoLzCarSta");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Zdqt", read<uint8_t>(state, 0xf26));
    clear<uint8_t>(state, 0xf24);
}

// 0x11502c: (Lcom/lgb/canmodule/CanDataInfo$BaicELeOdInfo;)V
extern "C" void BaicEleOdGetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b318);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaicELeOdInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Distance", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Co2Val", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("HbLev", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Tree", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("CarWarn", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("CarSta", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("BatVal", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Lev", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf18);
}

// 0x115110: (Lcom/lgb/canmodule/CanDataInfo$BaicEleOd_SetData2;)V
extern "C" void BaicEleOdGetSetData2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b318);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaicEleOd_SetData2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Rjxcd", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Bdsscs", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Zdls", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Sscgtsy", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Sssbtsy", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Sdjs", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Dghsz", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Nlhsqd", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Mdjc", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Cdplyj", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Jbfs", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Lmd", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Dtb", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Rx", read<uint32_t>(state, 0xf80));
    clear<uint32_t>(state, 0xf40);
}

// 0x115274: (Lcom/lgb/canmodule/CanDataInfo$LincolnOdSetInfo;)V
extern "C" void LincolnOdGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b31c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LincolnOdSetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Lcdw", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Fwd", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf18);
}

// 0x115310: (Lcom/lgb/canmodule/CanDataInfo$LincolnOdRadioInfo;)V
extern "C" void LincolnOdGetRadioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b31c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LincolnOdRadioInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Scan", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Band", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("CurFrq", read<uint32_t>(state, 0xf40));
    clear<uint32_t>(state, 0xf30);
}

// 0x115478: (Lcom/lgb/canmodule/CanDataInfo$LincolnOdCdInfo;)V
extern "C" void LincolnOdGetCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b31c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LincolnOdCdInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Rdm", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Rpt", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("PlayTime", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("TotalTime", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("TrackNum", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("TotalNum", read<uint32_t>(state, 0xfec));
    clear<uint32_t>(state, 0xfcc);
}

// 0x115650: (Lcom/lgb/canmodule/CanDataInfo$LincolnOdParkInfo;)V
extern "C" void LincolnOdGetParkInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b31c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LincolnOdParkInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("Ts", read<uint32_t>(state, 0x1040));
    clear<uint32_t>(state, 0x1034);
}

// 0x1156c4: (Lcom/lgb/canmodule/CanDataInfo$LincolnOdSrcInfo;)V
extern "C" void LincolnOdGetSrcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b31c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LincolnOdSrcInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x104c));
    clear<uint32_t>(state, 0x1044);
}

// 0x115728: (Lcom/lgb/canmodule/CanDataInfo$LincolnOdAmpData;)V
extern "C" void LincolnOdGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b31c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LincolnOdAmpData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Mute", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("EQ", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("VolWithSpeed", read<uint32_t>(state, 0x1078));
    clear<uint32_t>(state, 0x1050);
}

// 0x115810: (Lcom/lgb/canmodule/CanDataInfo$SailSky32Ts_Set;)V
extern "C" void SailSky32TsGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b324);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SailSky32Ts_Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Csbjsz", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Xcsz", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ssss", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Gbfdjzdjs", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("BSD", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("DDWS", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf18);
}

// 0x115a24: (Lcom/lgb/canmodule/CanDataInfo$PorscheMrw_CarInfo;)V
extern "C" void PorscheMrwGetCarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b328);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "PorscheMrw_CarInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("Yygn", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("Dp", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("Dpgd", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Qdtz", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Csdzwdxt", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("Rlb", read<uint8_t>(state, 0xf43));
    clear<uint8_t>(state, 0xf3c);
}

// 0x115ae4: (Lcom/lgb/canmodule/CanDataInfo$ToyotaLandCruiserLz_Amp;)V
extern "C" void ToyotaLandcruiserLzGetAmpInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b330);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaLandCruiserLz_Amp");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Tre", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Asl", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Psel", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf18);
}

// 0x115bc8: (Lcom/lgb/canmodule/CanDataInfo$ToyotaLandCruiserLz_DiscInfo;)V
extern "C" void ToyotaLandcruiserLzGetDiscInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b330);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaLandCruiserLz_DiscInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Vail", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Num", read<uint32_t>(state, 0xf50));
    clear<uint32_t>(state, 0xf40);
}

// 0x115ebc: (Lcom/lgb/canmodule/CanDataInfo$JnzqStcTs_Data;)V
extern "C" void JnzqStcTsGetCarData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b334);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "JnzqStcTs_Data");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Dw", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("FDriveMode", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("RDriveMode", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("WarnLed", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("SPN", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("FMI", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("WaterTemp", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("OilVal", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Lowbeam", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("HighBeam", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("TurnLeft", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("TurnRight", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("OilWarn", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("Distance", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("TPS", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("Speed", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("Rpm", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("BatV_AD", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("OilV_AD", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("OilV_AD_VALID", read<uint8_t>(state, 0xf35));
    clear<uint8_t>(state, 0xf18);
}

// 0x11607c: (Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Radio;)V
extern "C" void FordMustangLzGetRadioInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b33c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordMustangLz_Radio");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1770));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1774));
    dataHandler.SetIntField("band", read<uint32_t>(state, 0x1778));
    dataHandler.SetIntField("state1", read<uint32_t>(state, 0x177c));
    dataHandler.SetIntField("frq", read<uint32_t>(state, 0x1780));
    dataHandler.SetIntField("men", read<uint32_t>(state, 0x1784));
    clear<uint32_t>(state, 0x1770);
}

// 0x1161c0: (Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Cd;)V
extern "C" void FordMustangLzGetCdInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b33c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordMustangLz_Cd");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1968));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x196c));
    dataHandler.SetIntField("discSta", read<uint32_t>(state, 0x1970));
    dataHandler.SetIntField("PlaySta", read<uint32_t>(state, 0x1974));
    dataHandler.SetIntField("Rpt", read<uint32_t>(state, 0x1978));
    dataHandler.SetIntField("Rdm", read<uint32_t>(state, 0x197c));
    dataHandler.SetIntField("Scan", read<uint32_t>(state, 0x1980));
    dataHandler.SetIntField("CurTrack", read<uint32_t>(state, 0x1984));
    dataHandler.SetIntField("TotalTrack", read<uint32_t>(state, 0x1988));
    dataHandler.SetIntField("Min", read<uint32_t>(state, 0x198c));
    dataHandler.SetIntField("Sec", read<uint32_t>(state, 0x1990));
    clear<uint32_t>(state, 0x1968);
}

// 0x1162a8: (Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Eq;)V
extern "C" void FordMustangLzGetEQInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b33c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordMustangLz_Eq");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1994));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1998));
    dataHandler.SetIntField("Vol", read<uint32_t>(state, 0x199c));
    dataHandler.SetIntField("Bass", read<uint32_t>(state, 0x19a0));
    dataHandler.SetIntField("Mid", read<uint32_t>(state, 0x19a4));
    dataHandler.SetIntField("Fad", read<uint32_t>(state, 0x19a8));
    dataHandler.SetIntField("Bal", read<uint32_t>(state, 0x19ac));
    dataHandler.SetIntField("Treb", read<uint32_t>(state, 0x19b0));
    dataHandler.SetIntField("Scv", read<uint32_t>(state, 0x19b4));
    dataHandler.SetIntField("SoundMode", read<uint32_t>(state, 0x19b8));
    clear<uint32_t>(state, 0x1994);
}

// 0x116380: (Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Src;)V
extern "C" void FordMustangLzGetSrcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b33c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordMustangLz_Src");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x19bc));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x19c0));
    dataHandler.SetIntField("Mode", read<uint32_t>(state, 0x19c4));
    clear<uint32_t>(state, 0x19bc);
}

// 0x1163e4: (Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Chair;)V
extern "C" void FordMustangLzGetChairInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b33c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordMustangLz_Chair");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x19c8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x19cc));
    dataHandler.SetIntField("DriveUp", read<uint32_t>(state, 0x19d0));
    dataHandler.SetIntField("DriveMid", read<uint32_t>(state, 0x19d4));
    dataHandler.SetIntField("DriveDn", read<uint32_t>(state, 0x19d8));
    dataHandler.SetIntField("PassengerUp", read<uint32_t>(state, 0x19dc));
    dataHandler.SetIntField("PassengerMid", read<uint32_t>(state, 0x19e0));
    dataHandler.SetIntField("PassengerDn", read<uint32_t>(state, 0x19e4));
    dataHandler.SetIntField("DriveyZone", read<uint32_t>(state, 0x19e8));
    dataHandler.SetIntField("DrivezZone", read<uint32_t>(state, 0x19ec));
    dataHandler.SetIntField("PassengeryZone", read<uint32_t>(state, 0x19f0));
    dataHandler.SetIntField("PassengerzZone", read<uint32_t>(state, 0x19f4));
    clear<uint32_t>(state, 0x19c8);
}

// 0x1164dc: (Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_PassWord;)V
extern "C" void FordMustangLzGetPassWordInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b33c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FordMustangLz_PassWord");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x19f8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x19fc));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0x1a00));
    dataHandler.SetIntField("UI", read<uint32_t>(state, 0x1a04));
    clear<uint32_t>(state, 0x19f8);
}

// 0x116550: (Lcom/lgb/canmodule/CanDataInfo$BmwMiniLz_PcInfo;)V
extern "C" void BmwMiniLzGerPcInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b340);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwMiniLz_PcInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("CfsjHour", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("CfsjMin", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("XssjHour", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("XssjMin", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Xslc", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Yh", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf18);
}

// 0x116624: (Lcom/lgb/canmodule/CanDataInfo$BmwMiniLz_SetInfo;)V
extern "C" void BmwMiniLzGerSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b340);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwMiniLz_SetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Csjg", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("Zxd", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Ks", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Zdcs", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Xchls", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Sshjssss", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Jldw", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Sjzs", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Yhdw", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Hjzm", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Csjgcsz", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Fwddpms", read<uint32_t>(state, 0xf78));
    clear<uint32_t>(state, 0xf3c);
}

// 0x1167dc: (Lcom/lgb/canmodule/CanDataInfo$BmwMiniLz_PcInfo2;)V
extern "C" void BmwMiniLzGerPcInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b340);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BmwMiniLz_PcInfo2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Kdlc", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Yh", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Speed", read<uint32_t>(state, 0xfa4));
    clear<uint32_t>(state, 0xf94);
}

// 0x116964: (Lcom/lgb/canmodule/CanDataInfo$BaicQdFl_SetInfo;)V
extern "C" void BaicQdFlGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b344);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaicQdFl_SetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Bgdgldtj", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Bwhjkqsj", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Bwljkqsj", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Sndjdyssjtj", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Sdylbckgztfk", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Sdbczy", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Scdy", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Scdl", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Scglbfb", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Nbqztsc", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Nbqqqfk", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Nbqycxs", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Hdlfk", read<uint32_t>(state, 0xfb0));
    clear<uint32_t>(state, 0xf78);
}

// 0x116aa4: (Lcom/lgb/canmodule/CanDataInfo$BaicQdFl_BaseInfo;)V
extern "C" void BaicQdFlGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b344);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaicQdFl_BaseInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Sdylbckgztfk", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Sdbczy", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Whsjjr", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("PTC", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Avm", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("OBC", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("MPV", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("PW", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("FCM", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("RCR", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Pzjr", read<uint32_t>(state, 0xfe4));
    clear<uint32_t>(state, 0xfb4);
}

// 0x116bc0: (Lcom/lgb/canmodule/CanDataInfo$CCanAlfaRomeoLz_MeterInfo;)V
extern "C" void AlfaRomeoLzGetMeterInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b348);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CCanAlfaRomeoLz_MeterInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Jldw", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Jsms", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Jyg", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf18);
}

// 0x116cd8: (Lcom/lgb/canmodule/CanDataInfo$CCanAlfaRomeoLz_BrakeInfo;)V
extern "C" void AlfaRomeoLzGetBrakeInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b348);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CCanAlfaRomeoLz_BrakeInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf54));
    clear<uint32_t>(state, 0xf4c);
}

// 0x116d3c: (Lcom/lgb/canmodule/CanDataInfo$CCanAlfaRomeoLz_SetInfo;)V
extern "C" void AlfaRomeoLzGetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b348);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "CCanAlfaRomeoLz_SetInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Xssd", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Bcfzxt", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Fzwgx", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Zdzczd", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Bcfzyl", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Ybpbjfmqyl", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Sdsz", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Xczdls", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Lcjsq", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Xsdhxx", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Xsypxx", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Lcdw", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Wddw", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Yhdw", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Xggd", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Tydw", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Cnfwd", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Qzdlmd", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Qzdysgb", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Scsd", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Ybd", read<uint32_t>(state, 0xfb0));
    dataHandler.SetIntField("Lang", read<uint32_t>(state, 0xfb4));
    clear<uint32_t>(state, 0xf58);
}

// 0x116f20: (Lcom/lgb/canmodule/CanDataInfo$VW_RadarVol;)V
extern "C" void VwGetRadarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b354);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "VW_RadarVol");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("fgVol", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("Assist", read<uint8_t>(state, 0xf37));
    clear<uint8_t>(state, 0xf34);
}

// 0x116f98: (Lcom/lgb/canmodule/CanDataInfo$NissanInfiniti2Lz_Gravity;)V
extern "C" void NissanInfiniti2GetGravityInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b358);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanInfiniti2Lz_Gravity");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("x", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("y", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Ryll", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0x117020: (Lcom/lgb/canmodule/CanDataInfo$NissanInfiniti2Lz_Set;)V
extern "C" void NissanInfiniti2GetSetInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b358);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanInfiniti2Lz_Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("SelectiveDoorUnlock", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("SensitivityAutomaticHeadlights", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("AutomaticHeadlightsOffDelay", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("SpeedDependentEiper", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("IntelligentKeyLockUnlock", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("AutoInteriorIllumination", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Ldxs", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Jxsyqld", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Hpzxspdy", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Hpyxspdy", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Hpykqs", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Ldlmd", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Cjldlmd", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Zyldlmd", read<uint32_t>(state, 0xf68));
    clear<uint32_t>(state, 0xf2c);
}

// 0x117170: (Lcom/lgb/canmodule/CanDataInfo$NissanInfiniti2Lz_Hybrid;)V
extern "C" void NissanInfiniti2GetHybridInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b358);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanInfiniti2Lz_Hybrid");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Battery", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("fgHybrid", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Clzd", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("FdjQdDc", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("FdjQdCl", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("DcQdCl", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("ClQdDc", read<uint32_t>(state, 0xf8c));
    clear<uint32_t>(state, 0xf6c);
}

// 0x117244: (Lcom/lgb/canmodule/CanDataInfo$LandRover2LzBaseInfo;)V
extern "C" void LandRover2LzGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b360);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandRover2LzBaseInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Ldkg", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Zdbczt", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Hs360kg", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0x1172cc: (Lcom/lgb/canmodule/CanDataInfo$LandRover2Lz_UpdateInfo;)V
extern "C" void LandRover2LzGetUpdateInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b360);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandRover2Lz_UpdateInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Type", read<uint32_t>(state, 0xf34));
    clear<uint8_t>(state, 0xf2c);
}

// 0x117344: (Lcom/lgb/canmodule/CanDataInfo$LandRover2Lz_UpdateIndex;)V
extern "C" void LandRover2LzGetUpdateIndex(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b360);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "LandRover2Lz_UpdateIndex");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Index", read<uint32_t>(state, 0xf3c));
    clear<uint8_t>(state, 0xf38);
}

// 0x1173a8: (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsHybrid;)V
extern "C" void ToyotaTsGetHybridInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b364);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaTsHybrid");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xfac));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xfad));
    dataHandler.SetIntField("Nll", read<uint8_t>(state, 0xfae));
    dataHandler.SetIntField("Hlqdmdxs", read<uint8_t>(state, 0xfaf));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0xfb0));
    dataHandler.SetIntField("Qhzzjmdyfdjqddj", read<uint8_t>(state, 0xfb1));
    dataHandler.SetIntField("Qhzzjmdyfdjgx", read<uint8_t>(state, 0xfb2));
    dataHandler.SetIntField("Fdjyqhclqddj", read<uint8_t>(state, 0xfb3));
    dataHandler.SetIntField("Fdjyqhclqdgx", read<uint8_t>(state, 0xfb4));
    dataHandler.SetIntField("Zjmdydcqddj", read<uint8_t>(state, 0xfb5));
    dataHandler.SetIntField("Zjmdydcgx", read<uint8_t>(state, 0xfb6));
    dataHandler.SetIntField("Zjmdqdqcldj", read<uint8_t>(state, 0xfb7));
    dataHandler.SetIntField("Zjmdyqclgx", read<uint8_t>(state, 0xfb8));
    dataHandler.SetIntField("Hmdyhclqddj", read<uint8_t>(state, 0xfb9));
    dataHandler.SetIntField("Hmdyhclqdgx", read<uint8_t>(state, 0xfba));
    clear<uint8_t>(state, 0xfac);
}

// 0x1177c0: (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsBaseInfo;)V
extern "C" void ToyotaTsGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b364);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaTsBaseInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x100b));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x100c));
    dataHandler.SetIntField("Qpcftk", read<uint8_t>(state, 0x100d));
    dataHandler.SetIntField("Zjscftk", read<uint8_t>(state, 0x100e));
    dataHandler.SetIntField("IgOn", read<uint8_t>(state, 0x100f));
    dataHandler.SetIntField("EtcSta", read<uint8_t>(state, 0x1010));
    clear<uint8_t>(state, 0x100b);
}

// 0x117858: (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsDriveMode;)V
extern "C" void ToyotaTsGetDriveMode(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b364);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaTsDriveMode");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1011));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1012));
    dataHandler.SetIntField("Slqd", read<uint8_t>(state, 0x1013));
    dataHandler.SetIntField("Strength", read<uint8_t>(state, 0x1014));
    dataHandler.SetIntField("Qq", read<uint8_t>(state, 0x1015));
    dataHandler.SetIntField("Zqqd", read<uint8_t>(state, 0x1016));
    dataHandler.SetIntField("Yqqd", read<uint8_t>(state, 0x1017));
    dataHandler.SetIntField("Zhqd", read<uint8_t>(state, 0x1018));
    dataHandler.SetIntField("Yhqd", read<uint8_t>(state, 0x1019));
    dataHandler.SetIntField("Qhlzjxsdj", read<uint8_t>(state, 0x101a));
    dataHandler.SetIntField("Cszjcz", read<uint8_t>(state, 0x101b));
    dataHandler.SetIntField("Hldzjycx", read<uint8_t>(state, 0x101c));
    dataHandler.SetIntField("Qldzjycx", read<uint8_t>(state, 0x101d));
    dataHandler.SetIntField("Hlqdgl", read<uint8_t>(state, 0x101e));
    dataHandler.SetIntField("Yqcl", read<uint8_t>(state, 0x101f));
    dataHandler.SetIntField("Zqcl", read<uint8_t>(state, 0x1020));
    dataHandler.SetIntField("Yhcl", read<uint8_t>(state, 0x1021));
    dataHandler.SetIntField("Zhcl", read<uint8_t>(state, 0x1022));
    dataHandler.SetIntField("Yqlqd", read<uint8_t>(state, 0x1023));
    dataHandler.SetIntField("Zqlqd", read<uint8_t>(state, 0x1024));
    dataHandler.SetIntField("Yhlqd", read<uint8_t>(state, 0x1025));
    dataHandler.SetIntField("Zhlqd", read<uint8_t>(state, 0x1026));
    dataHandler.SetIntField("Hldzjycxls", read<uint8_t>(state, 0x1027));
    dataHandler.SetIntField("Qldzjycxls", read<uint8_t>(state, 0x1028));
    clear<uint8_t>(state, 0x1011);
}

// 0x1180f8: (Lcom/lgb/canmodule/CanDataInfo$ToyotaTsJsmsInfo;)V
extern "C" void ToyotaTsGetJsmsInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b364);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaTsJsmsInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x114c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x114d));
    dataHandler.SetIntField("fgAvalid", read<uint8_t>(state, 0x114e));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0x114f));
    dataHandler.SetIntField("Dlxtsz", read<uint8_t>(state, 0x1150));
    dataHandler.SetIntField("ZdyjsmsktAvalid", read<uint8_t>(state, 0x1151));
    dataHandler.SetIntField("ZdyjsmsktCd", read<uint8_t>(state, 0x1152));
    dataHandler.SetIntField("Zdyjsmskt", read<uint8_t>(state, 0x1153));
    dataHandler.SetIntField("ZdyjsmszxAvalid", read<uint8_t>(state, 0x1154));
    dataHandler.SetIntField("ZdyjsmszxCd", read<uint8_t>(state, 0x1155));
    dataHandler.SetIntField("Zdyjsmszx", read<uint8_t>(state, 0x1156));
    dataHandler.SetIntField("Jsmsvalid", read<uint8_t>(state, 0x1157));
    dataHandler.SetIntField("jsmsCd", read<uint8_t>(state, 0x1158));
    dataHandler.SetIntField("Jsms", read<uint8_t>(state, 0x1159));
    dataHandler.SetIntField("Xjvalid", read<uint8_t>(state, 0x115a));
    dataHandler.SetIntField("XjCd", read<uint8_t>(state, 0x115b));
    dataHandler.SetIntField("Xj", read<uint8_t>(state, 0x115c));
    clear<uint8_t>(state, 0x114c);
}

// 0x118240: (Lcom/lgb/canmodule/CanDataInfo$ToyotaTstTimeInfo;)V
extern "C" void ToyotaTsGetTimeInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b364);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaTstTimeInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x115d));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x115e));
    dataHandler.SetIntField("Hour", read<uint8_t>(state, 0x115f));
    dataHandler.SetIntField("Min", read<uint8_t>(state, 0x1160));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0x1161));
    clear<uint8_t>(state, 0x115d);
}

// 0x1182c8: (Lcom/lgb/canmodule/CanDataInfo$DfXnyOd_CarInfo;)V
extern "C" void DfXnyOdGetCarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b368);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DfXnyOd_CarInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Sydl", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Djgl", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Qtxt", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Sylc", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Pjnh", read<uint32_t>(state, 0xf24));
    clear<uint8_t>(state, 0xf18);
}

// 0x118378: (Lcom/lgb/canmodule/CanDataInfo$MahinddaRzcSet;)V
extern "C" void MahindraRzcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b36c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MahinddaRzcSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("DayLight", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("ApproachLampTime", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("ParkingSensorDelayTime", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("ParkAssistVol", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("ParkAssistTone", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("VehicleAutoRelock", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("DoorUnlocking", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("DayRuningLamp", read<uint8_t>(state, 0xf21));
    clear<uint8_t>(state, 0xf18);
}

// 0x11845c: (Lcom/lgb/canmodule/CanDataInfo$MahinddaRzcCarInfo;)V
extern "C" void MahindraRzcGetCarInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b36c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "MahinddaRzcCarInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Power", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Torque", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Gmonitor", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("Qxd", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Pd", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Sw", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("Fxpjd", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Pjyh", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Xhlc", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("Sd", read<uint32_t>(state, 0xf44));
    clear<uint8_t>(state, 0xf24);
}

// 0x118564: (Lcom/lgb/canmodule/CanDataInfo$NewGoNow_MotorInfo;)V
extern "C" void NewGoNowFlGetMotorInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b370);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NewGoNow_MotorInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Djkzqsrdl", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Djwd", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Djkzqwd", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Obcwd", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Dcdcwd", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Xdcwd", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Cgqzt", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("lost1", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("lost2", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("lost3", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("lost4", read<uint32_t>(state, 0xf48));
    clear<uint32_t>(state, 0xf18);
}

// 0x118680: (Lcom/lgb/canmodule/CanDataInfo$NewGoNow_BatInfo;)V
extern "C" void NewGoNowFlGetBatInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b370);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NewGoNow_BatInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Dtzgdy", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Dtzddy", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Dtpjdy", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Dtzgdyxh", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Dtzddyxh", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Dcpjwd", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Dtzgwd", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Dtzdwd", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Dtzgwdxh", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Dtzdwdxh", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Xdcdl", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Xdcdy", read<uint32_t>(state, 0xf80));
    clear<uint32_t>(state, 0xf4c);
}

// 0x1187ac: (Lcom/lgb/canmodule/CanDataInfo$NewGoNow_Sta;)V
extern "C" void NewGoNowFlGetSta(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b370);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NewGoNow_Sta");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Aebs", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Aebsts", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Ldw", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Ldwts", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Cx", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Eco", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("AebRet", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("LdwRet", read<uint32_t>(state, 0xfa8));
    clear<uint32_t>(state, 0xf84);
}

// 0x118890: (Lcom/lgb/canmodule/CanDataInfo$IapDayunAcUpdateData;)V
extern "C" void DayunTsGetAcIapInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b374);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "IapDayunAcUpdateData");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Sta", read<uint32_t>(state, 0xf1c));
    clear<uint8_t>(state, 0xf18);
}

// 0x118b48: (Lcom/lgb/canmodule/CanDataInfo$UazWcSet;)V
extern "C" void UazWcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b384);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "UazWcSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Sqzt", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Ldfmqkg", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Sosjygn", read<uint32_t>(state, 0xf30));
    clear<uint32_t>(state, 0xf20);
}

// 0x118bd0: (Lcom/lgb/canmodule/CanDataInfo$SubuarRzc_Bcfz;)V
extern "C" void SubuarRzcGetBcfzData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b388);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SubuarRzc_Bcfz");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Ymqxtzt", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Zmqxtzt", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Bcfzxtzt", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Rab", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf18);
}

// 0x118c6c: (Lcom/lgb/canmodule/CanDataInfo$SubuarRzc_Set;)V
extern "C" void SubuarRzcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b388);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "SubuarRzc_Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("InteriorLight", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Defogger", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("OneTouchLaneChanger", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("HazardWarningFlasher", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("SecurityReLocking", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("AutoDoorLock", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("AutoDoorUnlock", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("SwType", read<uint32_t>(state, 0xf54));
    clear<uint32_t>(state, 0xf30);
}

// 0x118e58: (Lcom/lgb/canmodule/CanDataInfo$NavecoTsDmsInfo;)V
extern "C" void NavecoTsGetDmsInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b390);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NavecoTsDmsInfo");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Jsyfxcd", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Jsyplcd", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Jsyycxw", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("Jsyrlzd", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("Sxtzd", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Dmsxtzt", read<uint32_t>(state, 0xfd8));
    clear<uint32_t>(state, 0xfbc);
}

// 0x118f18: (Lcom/lgb/canmodule/CanDataInfo$ToyotaTd_DriveMode;)V
extern "C" void ToyotaTdGetDriveMode(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b394);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaTd_DriveMode");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1108));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x110c));
    dataHandler.SetIntField("Snow", read<uint32_t>(state, 0x1110));
    dataHandler.SetIntField("Css", read<uint32_t>(state, 0x1114));
    dataHandler.SetIntField("Dacxpfz", read<uint32_t>(state, 0x1118));
    dataHandler.SetIntField("Espjy", read<uint32_t>(state, 0x111c));
    dataHandler.SetIntField("Cjldgn", read<uint32_t>(state, 0x1120));
    dataHandler.SetIntField("Ypzangn", read<uint32_t>(state, 0x1124));
    dataHandler.SetIntField("ESP", read<uint32_t>(state, 0x1128));
    dataHandler.SetIntField("StopStart", read<uint32_t>(state, 0x112c));
    dataHandler.SetIntField("Zdqt", read<uint32_t>(state, 0x1130));
    clear<uint32_t>(state, 0x1108);
}

// 0x119000: (Lcom/lgb/canmodule/CanDataInfo$ToyotaTd_CanSet;)V
extern "C" void ToyotaTdGetCanSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b394);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ToyotaTd_CanSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x122c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1230));
    dataHandler.SetIntField("Kmss", read<uint32_t>(state, 0x1234));
    dataHandler.SetIntField("Qjdcnf", read<uint32_t>(state, 0x1238));
    dataHandler.SetIntField("Ktajzyd", read<uint32_t>(state, 0x123c));
    dataHandler.SetIntField("Ktztzyd", read<uint32_t>(state, 0x1240));
    dataHandler.SetIntField("Qzktxsssd", read<uint32_t>(state, 0x1244));
    dataHandler.SetIntField("Lk2008Ktajyccl", read<uint32_t>(state, 0x1248));
    clear<uint32_t>(state, 0x122c);
}

// 0x1190b8: (Lcom/lgb/canmodule/CanDataInfo$InfinitiRzc_Set1;)V
extern "C" void InfinitiRzcGetCarSet1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b39c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "InfinitiRzc_Set1");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Msjccndzddk", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Zddlmd", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Zddgsj", read<uint32_t>(state, 0xf28));
    clear<uint32_t>(state, 0xf18);
}

// 0x119140: (Lcom/lgb/canmodule/CanDataInfo$InfinitiRzc_Set2;)V
extern "C" void InfinitiRzcGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b39c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "InfinitiRzc_Set2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Xzjs", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Znysks", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf2c);
}

// 0x1191b8: (Lcom/lgb/canmodule/CanDataInfo$InfinitiRzc_Set3;)V
extern "C" void InfinitiRzcGetCarSet3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b39c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "InfinitiRzc_Set3");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf40));
    dataHandler.SetIntField("ParkigSensorDisplay", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("CornerSensorSensitivity", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("CentreSensorSensitivity", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Xcsfxpzdsy", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Xcsjszzdht", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Csldjxsygq", read<uint32_t>(state, 0xf58));
    clear<uint32_t>(state, 0xf3c);
}

// 0x119278: (Lcom/lgb/canmodule/CanDataInfo$InfinitiRzc_Avm;)V
extern "C" void InfinitiRzcGetAvmInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b39c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "InfinitiRzc_Avm");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("PredictiveCourseLines", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("DefaulttoFrontSideView", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("BlindAreaReminder", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("ParkingSensorDisplay", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("CornerSensorSensitivity", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("ParkingSensorBeep", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("CameraSta", read<uint32_t>(state, 0xf7c));
    clear<uint32_t>(state, 0xf5c);
}

// 0x1193d8: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo2;)V
extern "C" void ZlzkYjy01GetCarInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Dcbedrl", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Dcbeddy", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Dcbedznl", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Dclx", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Dclqfs", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Dccj", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Txxybb", read<uint32_t>(state, 0xf68));
    clear<uint32_t>(state, 0xf48);
}

// 0x1194ac: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo3;)V
extern "C" void ZlzkYjy01GetCarInfo3(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo3");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Zzjdqzt", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Zfjdqzt", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Zhlychyjjdqzt", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("Zlczjdq1zt", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Zlcfjdq1zt", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Zlczjdq2zt", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Zlcfjdq2zt", read<uint32_t>(state, 0xf8c));
    dataHandler.SetIntField("Jrzjdqzt", read<uint32_t>(state, 0xf90));
    dataHandler.SetIntField("Jrfjdqzt", read<uint32_t>(state, 0xf94));
    dataHandler.SetIntField("Jlzjdqzt", read<uint32_t>(state, 0xf98));
    dataHandler.SetIntField("Jlfjdqzt", read<uint32_t>(state, 0xf9c));
    dataHandler.SetIntField("Fj1jdqzt", read<uint32_t>(state, 0xfa0));
    dataHandler.SetIntField("Fj2jdqzt", read<uint32_t>(state, 0xfa4));
    dataHandler.SetIntField("Fj3jdqzt", read<uint32_t>(state, 0xfa8));
    dataHandler.SetIntField("Jdgzjdqzt", read<uint32_t>(state, 0xfac));
    dataHandler.SetIntField("Jdgfjdqzt", read<uint32_t>(state, 0xfb0));
    clear<uint32_t>(state, 0xf6c);
}

// 0x119624: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo4;)V
extern "C" void ZlzkYjy01GetCarInfo4(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo4");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xfb4));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xfb8));
    dataHandler.SetIntField("Bmsxgyqq", read<uint32_t>(state, 0xfbc));
    dataHandler.SetIntField("Bmsdqgyzt", read<uint32_t>(state, 0xfc0));
    dataHandler.SetIntField("Bmsdqjhzt", read<uint32_t>(state, 0xfc4));
    dataHandler.SetIntField("Dqjrzt", read<uint32_t>(state, 0xfc8));
    dataHandler.SetIntField("Dqlqzt", read<uint32_t>(state, 0xfcc));
    dataHandler.SetIntField("SOC", read<uint32_t>(state, 0xfd0));
    dataHandler.SetIntField("SOH", read<uint32_t>(state, 0xfd4));
    dataHandler.SetIntField("Dcbzdl", read<uint32_t>(state, 0xfd8));
    dataHandler.SetIntField("Dcbncdy", read<uint32_t>(state, 0xfdc));
    dataHandler.SetIntField("Bmsyxdmcfddl", read<uint32_t>(state, 0xfe0));
    dataHandler.SetIntField("Bmsyxdmchcdl", read<uint32_t>(state, 0xfe4));
    dataHandler.SetIntField("Bmsyxdcxhcdl", read<uint32_t>(state, 0xfe8));
    dataHandler.SetIntField("Bmsyxdcxcfddll", read<uint32_t>(state, 0xfec));
    clear<uint32_t>(state, 0xfb4);
}

// 0x119800: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo6;)V
extern "C" void ZlzkYjy01GetCarInfo6(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo6");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1008));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x100c));
    dataHandler.SetIntField("Dj1zs", read<uint32_t>(state, 0x1010));
    dataHandler.SetIntField("Dj1nj", read<uint32_t>(state, 0x1014));
    dataHandler.SetIntField("Dj1jldl", read<uint32_t>(state, 0x1018));
    dataHandler.SetIntField("Dj1gzms", read<uint32_t>(state, 0x101c));
    dataHandler.SetIntField("Dj1wd", read<uint32_t>(state, 0x1020));
    dataHandler.SetIntField("Dk1wd", read<uint32_t>(state, 0x1024));
    dataHandler.SetIntField("Dk1zldy", read<uint32_t>(state, 0x1028));
    dataHandler.SetIntField("Dk1zldl", read<uint32_t>(state, 0x102c));
    dataHandler.SetIntField("Dj2zs", read<uint32_t>(state, 0x1030));
    dataHandler.SetIntField("Dj2nj", read<uint32_t>(state, 0x1034));
    dataHandler.SetIntField("Dj2jldl", read<uint32_t>(state, 0x1038));
    dataHandler.SetIntField("Dj2gzms", read<uint32_t>(state, 0x103c));
    dataHandler.SetIntField("Dj2wd", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("Dk2wd", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("Dk2zldy", read<uint32_t>(state, 0x1048));
    dataHandler.SetIntField("Dk2zldl", read<uint32_t>(state, 0x104c));
    clear<uint32_t>(state, 0x1008);
}

// 0x119958: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo7;)V
extern "C" void ZlzkYjy01GetCarInfo7(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo7");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1050));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1054));
    dataHandler.SetIntField("Zqycjcqzt", read<uint32_t>(state, 0x1058));
    dataHandler.SetIntField("Zqjcqzt", read<uint32_t>(state, 0x105c));
    dataHandler.SetIntField("Szycjcqzt", read<uint32_t>(state, 0x1060));
    dataHandler.SetIntField("Szjcqzt", read<uint32_t>(state, 0x1064));
    dataHandler.SetIntField("Ptcjcqzt", read<uint32_t>(state, 0x1068));
    dataHandler.SetIntField("Dfjjcqzt", read<uint32_t>(state, 0x106c));
    dataHandler.SetIntField("Gykzbzt", read<uint32_t>(state, 0x1070));
    dataHandler.SetIntField("Ddktgyhszt", read<uint32_t>(state, 0x1074));
    dataHandler.SetIntField("Ptcgyhszt", read<uint32_t>(state, 0x1078));
    dataHandler.SetIntField("Ybgyhszt", read<uint32_t>(state, 0x107c));
    dataHandler.SetIntField("Qbgyhszt", read<uint32_t>(state, 0x1080));
    dataHandler.SetIntField("Pduzbbh", read<uint32_t>(state, 0x1084));
    dataHandler.SetIntField("Pducbbh", read<uint32_t>(state, 0x1088));
    clear<uint32_t>(state, 0x1050);
}

// 0x119a80: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo8;)V
extern "C" void ZlzkYjy01GetCarInfo8(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo8");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x108c));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1090));
    dataHandler.SetIntField("Dcdcscdy", read<uint32_t>(state, 0x1094));
    dataHandler.SetIntField("Dcdcscdl", read<uint32_t>(state, 0x1098));
    dataHandler.SetIntField("Dcdcsrdy", read<uint32_t>(state, 0x109c));
    dataHandler.SetIntField("Dcdcsrdl", read<uint32_t>(state, 0x10a0));
    dataHandler.SetIntField("Dcdcwd", read<uint32_t>(state, 0x10a4));
    dataHandler.SetIntField("Dcdcgzzt", read<uint32_t>(state, 0x10a8));
    dataHandler.SetIntField("Dcdczbbh", read<uint32_t>(state, 0x10ac));
    dataHandler.SetIntField("Dcdccbbh", read<uint32_t>(state, 0x10b0));
    dataHandler.SetIntField("Dcdcyjdh", read<uint32_t>(state, 0x10b4));
    clear<uint32_t>(state, 0x108c);
}

// 0x119b68: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo9;)V
extern "C" void ZlzkYjy01GetCarInfo9(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo9");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10b8));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10bc));
    dataHandler.SetIntField("Ybdjzs", read<uint32_t>(state, 0x10c0));
    dataHandler.SetIntField("Ybscdl", read<uint32_t>(state, 0x10c4));
    dataHandler.SetIntField("Ybzlmxdl", read<uint32_t>(state, 0x10c8));
    dataHandler.SetIntField("Ybzlmxdy", read<uint32_t>(state, 0x10cc));
    dataHandler.SetIntField("Epsgzzt", read<uint32_t>(state, 0x10d0));
    dataHandler.SetIntField("Ybscdy", read<uint32_t>(state, 0x10d4));
    dataHandler.SetIntField("Epskzqwd", read<uint32_t>(state, 0x10d8));
    dataHandler.SetIntField("Epsdjwd", read<uint32_t>(state, 0x10dc));
    dataHandler.SetIntField("Epszbbh", read<uint32_t>(state, 0x10e0));
    dataHandler.SetIntField("Epscbbh", read<uint32_t>(state, 0x10e4));
    dataHandler.SetIntField("Epsyjdh", read<uint32_t>(state, 0x10e8));
    clear<uint32_t>(state, 0x10b8);
}

// 0x119c70: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo10;)V
extern "C" void ZlzkYjy01GetCarInfo10(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo10");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x10ec));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x10f0));
    dataHandler.SetIntField("Qbdjzs", read<uint32_t>(state, 0x10f4));
    dataHandler.SetIntField("Qbscdl", read<uint32_t>(state, 0x10f8));
    dataHandler.SetIntField("Qbzlmxdl", read<uint32_t>(state, 0x10fc));
    dataHandler.SetIntField("Qbzlmxdy", read<uint32_t>(state, 0x1100));
    dataHandler.SetIntField("Airgzzt", read<uint32_t>(state, 0x1104));
    dataHandler.SetIntField("Qbscdy", read<uint32_t>(state, 0x1108));
    dataHandler.SetIntField("Qbkzqwd", read<uint32_t>(state, 0x110c));
    dataHandler.SetIntField("Aqbdjwd", read<uint32_t>(state, 0x1110));
    dataHandler.SetIntField("Qbzbbh", read<uint32_t>(state, 0x1114));
    dataHandler.SetIntField("Qbcbbh", read<uint32_t>(state, 0x1118));
    dataHandler.SetIntField("Qbyjdh", read<uint32_t>(state, 0x111c));
    clear<uint32_t>(state, 0x10ec);
}

// 0x119e4c: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo12;)V
extern "C" void ZlzkYjy01GetCarInfo12(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo12");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1148));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x114c));
    dataHandler.SetIntField("Ysjsjzs", read<uint32_t>(state, 0x1150));
    dataHandler.SetIntField("Ysjgzzt", read<uint32_t>(state, 0x1154));
    dataHandler.SetIntField("Ptcgzzt", read<uint32_t>(state, 0x1158));
    dataHandler.SetIntField("Ptcgzdj", read<uint32_t>(state, 0x115c));
    dataHandler.SetIntField("Ysjglxz", read<uint32_t>(state, 0x1160));
    dataHandler.SetIntField("Ysjgzhzt", read<uint32_t>(state, 0x1164));
    dataHandler.SetIntField("Ptcscdl", read<uint32_t>(state, 0x1168));
    dataHandler.SetIntField("Ptcsjgl", read<uint32_t>(state, 0x116c));
    dataHandler.SetIntField("Ptccswd", read<uint32_t>(state, 0x1170));
    clear<uint32_t>(state, 0x1148);
}

// 0x119f34: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo13;)V
extern "C" void ZlzkYjy01GetCarInfo13(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo13");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1174));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1178));
    dataHandler.SetIntField("Tmgzzt", read<uint32_t>(state, 0x117c));
    dataHandler.SetIntField("Tmjdqzt", read<uint32_t>(state, 0x1180));
    dataHandler.SetIntField("Tmcskwd", read<uint32_t>(state, 0x1184));
    dataHandler.SetIntField("Tmjskwd", read<uint32_t>(state, 0x1188));
    dataHandler.SetIntField("Sljzglxq", read<uint32_t>(state, 0x118c));
    clear<uint32_t>(state, 0x1174);
}

// 0x119fdc: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo14;)V
extern "C" void ZlzkYjy01GetCarInfo14(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo14");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1190));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1194));
    dataHandler.SetIntField("Djhlywgdjg", read<uint32_t>(state, 0x1198));
    dataHandler.SetIntField("Dchlywgdjg", read<uint32_t>(state, 0x119c));
    dataHandler.SetIntField("Djhlswggjg", read<uint32_t>(state, 0x11a0));
    dataHandler.SetIntField("Dchlswggjg", read<uint32_t>(state, 0x11a4));
    dataHandler.SetIntField("Djhlsbgz", read<uint32_t>(state, 0x11a8));
    dataHandler.SetIntField("Dchlsbgz", read<uint32_t>(state, 0x11ac));
    dataHandler.SetIntField("Cnnfhlsbgz", read<uint32_t>(state, 0x11b0));
    dataHandler.SetIntField("Lqfsgz", read<uint32_t>(state, 0x11b4));
    dataHandler.SetIntField("Nfhlywgdjg", read<uint32_t>(state, 0x11b8));
    dataHandler.SetIntField("Nfhlswggjg", read<uint32_t>(state, 0x11bc));
    clear<uint32_t>(state, 0x1190);
}

// 0x11a228: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo16;)V
extern "C" void ZlzkYjy01GetCarInfo16(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo16");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1208));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x120c));
    dataHandler.SetIntField("Zmbjljd", read<uint32_t>(state, 0x1210));
    dataHandler.SetIntField("Zmbzcss", read<uint32_t>(state, 0x1214));
    dataHandler.SetIntField("Zmbksjd", read<uint32_t>(state, 0x1218));
    dataHandler.SetIntField("Zmbxl", read<uint32_t>(state, 0x121c));
    dataHandler.SetIntField("Zmbzcxj", read<uint32_t>(state, 0x1220));
    dataHandler.SetIntField("Zmbksxl", read<uint32_t>(state, 0x1224));
    dataHandler.SetIntField("Zmbtzan", read<uint32_t>(state, 0x1228));
    dataHandler.SetIntField("Zmbgzbj", read<uint32_t>(state, 0x122c));
    clear<uint32_t>(state, 0x1208);
}

// 0x11a300: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo17;)V
extern "C" void ZlzkYjy01GetCarInfo17(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarInfo17");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1230));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x1234));
    dataHandler.SetIntField("Ymbjljd", read<uint32_t>(state, 0x1238));
    dataHandler.SetIntField("Ymbzcss", read<uint32_t>(state, 0x123c));
    dataHandler.SetIntField("Ymbksjd", read<uint32_t>(state, 0x1240));
    dataHandler.SetIntField("Ymbxl", read<uint32_t>(state, 0x1244));
    dataHandler.SetIntField("Ymbzcxj", read<uint32_t>(state, 0x1248));
    dataHandler.SetIntField("Ymbksxl", read<uint32_t>(state, 0x124c));
    dataHandler.SetIntField("Ymbtzan", read<uint32_t>(state, 0x1250));
    dataHandler.SetIntField("Ymbgzbj", read<uint32_t>(state, 0x1254));
    clear<uint32_t>(state, 0x1230);
}

// 0x11a3d8: (Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarSet;)V
extern "C" void ZlzkYjy01GetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZlzkYjy01CarSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0x1258));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0x125c));
    dataHandler.SetIntField("Bjyldxtj", read<uint32_t>(state, 0x1260));
    dataHandler.SetIntField("Dnhsdwtj", read<uint32_t>(state, 0x1264));
    clear<uint32_t>(state, 0x1258);
}

// 0x11a44c: (Lcom/lgb/canmodule/CanDataInfo$ZxAuto_Tpms_Data;)V
extern "C" void ZxAutoOdGetTpmsData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZxAuto_Tpms_Data");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("FLTemp", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("FRTemp", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("RLTemp", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("RRTemp", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("FLPress", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("FRPress", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("RLPress", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("RRPress", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf18);
}

// 0x11a5ec: (Lcom/lgb/canmodule/CanDataInfo$DffgSx5XzcSet;)V
extern "C" void DffgSx5XzcGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3a8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DffgSx5XzcSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Toplightdelayed", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Powersavingtime", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Remotelockfeedback", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Windowremotecontrolfunctionsetting", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Speedlock", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Autorelock", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Automirrorfolding", read<uint32_t>(state, 0xf38));
    clear<uint32_t>(state, 0xf18);
}

// 0x11a6c0: (Lcom/lgb/canmodule/CanDataInfo$G2TsKeyInfo;)V
extern "C" void G2TsGetKeyInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "G2TsKeyInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Ztzmdfk", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Wxykfk", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Evmsfk", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Zqxjxz", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Yqxjxz", read<uint8_t>(state, 0xf1e));
    dataHandler.SetIntField("Zhxjxz", read<uint8_t>(state, 0xf1f));
    dataHandler.SetIntField("Yhxjxz", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("Jsd", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Gcms", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Fdjqy", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Fdxkd", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Qqqd", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Dsbjgb", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Zdhsgb", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Hsqjy", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("Absjy", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("Xjs", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("Xjj", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("Sdzs", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("Zsjz", read<uint8_t>(state, 0xf2d));
    clear<uint8_t>(state, 0xf18);
}

// 0x11a880: (Lcom/lgb/canmodule/CanDataInfo$G2TsDriveInfo;)V
extern "C" void G2TsGetDriveInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "G2TsDriveInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("Fdjzs", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Cs", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("Fdjlqywd", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("Fdjjyyl", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Ryyw", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Nsyw", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("Xtqy", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("Xdcdy", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("Zfwd", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("Cnwd", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("Cwwd", read<uint8_t>(state, 0xf41));
    clear<uint8_t>(state, 0xf30);
}

// 0x11a99c: (Lcom/lgb/canmodule/CanDataInfo$G2TsBaseInfo;)V
extern "C" void G2TsGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "G2TsBaseInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("Bgld", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("Znckmbxh", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("Ktgz", read<uint8_t>(state, 0xf48));
    clear<uint8_t>(state, 0xf44);
}

// 0x11aa24: (Lcom/lgb/canmodule/CanDataInfo$G2TsTimeInfo;)V
extern "C" void G2TsGetTimeInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3ac);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "G2TsTimeInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("Year", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("Month", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("Day", read<uint8_t>(state, 0xf4d));
    dataHandler.SetIntField("Hour", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("Min", read<uint8_t>(state, 0xf4f));
    dataHandler.SetIntField("Sec", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("Ktsyyysj", read<uint8_t>(state, 0xf51));
    clear<uint8_t>(state, 0xf49);
}

// 0x11aaf8: (Lcom/lgb/canmodule/CanDataInfo$NissanBy_SetData;)V
extern "C" void NissanByGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b32c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanBy_SetData");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Ygqsdgy", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Hzxdpxs", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Xcsddzyhh", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Xcsfxpts", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Cmjsscndzddk", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("Xzxjs", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Znysksgn", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Zdddlmdtj", read<uint32_t>(state, 0xf3c));
    dataHandler.SetIntField("Zddgsjsz", read<uint32_t>(state, 0xf40));
    clear<uint32_t>(state, 0xf18);
}

// 0x11abf0: (Lcom/lgb/canmodule/CanDataInfo$NissanBy_CameraSet;)V
extern "C" void NissanByGetCameraSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b32c);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanBy_CameraSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf44));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf48));
    dataHandler.SetIntField("Camera", read<uint32_t>(state, 0xf4c));
    dataHandler.SetIntField("Fmq", read<uint32_t>(state, 0xf50));
    dataHandler.SetIntField("Cjldbs", read<uint32_t>(state, 0xf54));
    dataHandler.SetIntField("Mqtx", read<uint32_t>(state, 0xf58));
    dataHandler.SetIntField("Mrwxjqsjm", read<uint32_t>(state, 0xf5c));
    dataHandler.SetIntField("Dtcfxbs", read<uint32_t>(state, 0xf60));
    dataHandler.SetIntField("Cjldlmd", read<uint32_t>(state, 0xf64));
    dataHandler.SetIntField("Zyldlmd", read<uint32_t>(state, 0xf68));
    dataHandler.SetIntField("Ldjgyyl", read<uint32_t>(state, 0xf6c));
    dataHandler.SetIntField("Yfzbcldzdxs", read<uint32_t>(state, 0xf70));
    dataHandler.SetIntField("Qdxsfstjjx", read<uint32_t>(state, 0xf74));
    dataHandler.SetIntField("Tcznzdyyyd", read<uint32_t>(state, 0xf78));
    dataHandler.SetIntField("Yjdxslxxs", read<uint32_t>(state, 0xf7c));
    dataHandler.SetIntField("MOD", read<uint32_t>(state, 0xf80));
    dataHandler.SetIntField("Ldsnjsy", read<uint32_t>(state, 0xf84));
    dataHandler.SetIntField("Fzbcldjqb", read<uint32_t>(state, 0xf88));
    dataHandler.SetIntField("Sxthmxsdyxsx", read<uint32_t>(state, 0xf8c));
    clear<uint32_t>(state, 0xf44);
}

// 0x11ad78: (Lcom/lgb/canmodule/CanDataInfo$NissanCimaLz_Set;)V
extern "C" void NissanCimaLzGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3b0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "NissanCimaLz_Set");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("AdjustDriverSeatWhenExitingVehicle", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("LiftSteeringColumnWhenExitingVehicle", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("SensitivityofAutomaticHeadlights", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("illuminateinteriorwhenunlockingvehicle", read<uint32_t>(state, 0xf2c));
    dataHandler.SetIntField("Automaticmeteranddisplaydimmer", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("interiorlightoffdelay", read<uint32_t>(state, 0xf34));
    clear<uint32_t>(state, 0xf18);
}

// 0x11ae98: (Lcom/lgb/canmodule/CanDataInfo$BaoTengWcSet;)V
extern "C" void BaoTengWcGetSetData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaoTengWcSet");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Scjstslx", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("Ybysazjsmsbh", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("Ybys", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Tdysgb", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Bscmzdgc", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Hygznld", read<uint8_t>(state, 0xf27));
    dataHandler.SetIntField("Hsjzdzd", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("Yklsfk", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("Rjxcd", read<uint8_t>(state, 0xf2a));
    dataHandler.SetIntField("Bsgbtczyl", read<uint8_t>(state, 0xf2b));
    dataHandler.SetIntField("Cctfms", read<uint8_t>(state, 0xf2c));
    dataHandler.SetIntField("Dzzlmsxz", read<uint8_t>(state, 0xf2d));
    dataHandler.SetIntField("Mdxxxtbj", read<uint8_t>(state, 0xf2e));
    dataHandler.SetIntField("Zdjjzdxt", read<uint8_t>(state, 0xf2f));
    dataHandler.SetIntField("Qfpzjg", read<uint8_t>(state, 0xf30));
    dataHandler.SetIntField("Cdpljg", read<uint8_t>(state, 0xf31));
    dataHandler.SetIntField("LDWlmd", read<uint8_t>(state, 0xf32));
    dataHandler.SetIntField("Mdxxxt", read<uint8_t>(state, 0xf33));
    dataHandler.SetIntField("Cmdkjgxt", read<uint8_t>(state, 0xf34));
    dataHandler.SetIntField("Ypzxt", read<uint8_t>(state, 0xf35));
    dataHandler.SetIntField("Clzydsz", read<uint8_t>(state, 0xf36));
    dataHandler.SetIntField("ESC", read<uint8_t>(state, 0xf37));
    dataHandler.SetIntField("DoorUnlockMode", read<uint8_t>(state, 0xf38));
    dataHandler.SetIntField("FrontWiperSpeedControl", read<uint8_t>(state, 0xf39));
    dataHandler.SetIntField("AutoUnlockOffMode", read<uint8_t>(state, 0xf3a));
    dataHandler.SetIntField("Jsms", read<uint8_t>(state, 0xf3b));
    dataHandler.SetIntField("Hwxdkgd", read<uint8_t>(state, 0xf3c));
    dataHandler.SetIntField("AutoSpeedlock", read<uint8_t>(state, 0xf3d));
    dataHandler.SetIntField("DoorControlLight", read<uint8_t>(state, 0xf3e));
    dataHandler.SetIntField("ParkingDistanceControl", read<uint8_t>(state, 0xf3f));
    dataHandler.SetIntField("RearCrossTrafficAlert", read<uint8_t>(state, 0xf40));
    dataHandler.SetIntField("LaneChangingAssist", read<uint8_t>(state, 0xf41));
    dataHandler.SetIntField("Sound", read<uint8_t>(state, 0xf42));
    dataHandler.SetIntField("RearCollisionWarning", read<uint8_t>(state, 0xf43));
    dataHandler.SetIntField("NearbyAutoUnlcokTrunk", read<uint8_t>(state, 0xf44));
    dataHandler.SetIntField("MeterSwitchBrightness", read<uint8_t>(state, 0xf45));
    dataHandler.SetIntField("SetSelfDryingAc", read<uint8_t>(state, 0xf46));
    dataHandler.SetIntField("ActiveCabinCleaning", read<uint8_t>(state, 0xf47));
    dataHandler.SetIntField("ActiveVentilation", read<uint8_t>(state, 0xf48));
    dataHandler.SetIntField("AcAutoMode", read<uint8_t>(state, 0xf49));
    dataHandler.SetIntField("SmartGlide", read<uint8_t>(state, 0xf4a));
    dataHandler.SetIntField("StartStop", read<uint8_t>(state, 0xf4b));
    dataHandler.SetIntField("NearbyAutoUnlockDoor", read<uint8_t>(state, 0xf4c));
    dataHandler.SetIntField("WalkAwayAutoLock", read<uint8_t>(state, 0xf4d));
    clear<uint8_t>(state, 0xf20);
}

// 0x11b208: (Lcom/lgb/canmodule/CanDataInfo$BaoTengWcCamera;)V
extern "C" void BaoTengWcGetCameraData(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3b8);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "BaoTengWcCamera");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf4e));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf4f));
    dataHandler.SetIntField("Zxj360", read<uint8_t>(state, 0xf50));
    dataHandler.SetIntField("Gj", read<uint8_t>(state, 0xf51));
    dataHandler.SetIntField("Sxtms", read<uint8_t>(state, 0xf52));
    dataHandler.SetIntField("Ysxtzt", read<uint8_t>(state, 0xf53));
    dataHandler.SetIntField("Qjsxtzt", read<uint8_t>(state, 0xf54));
    dataHandler.SetIntField("Zssxtzt", read<uint8_t>(state, 0xf55));
    dataHandler.SetIntField("Qssxtzt", read<uint8_t>(state, 0xf56));
    dataHandler.SetIntField("Hssxtzt", read<uint8_t>(state, 0xf57));
    clear<uint8_t>(state, 0xf4e);
}

// 0x11b2ec: (Lcom/lgb/canmodule/CanDataInfo$DaFaWcCamera;)V
extern "C" void DaFaWcGetCameraInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3b4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "DaFaWcCamera");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf20));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf21));
    dataHandler.SetIntField("Sw", read<uint8_t>(state, 0xf22));
    dataHandler.SetIntField("GuidinglinePrediction", read<uint8_t>(state, 0xf23));
    dataHandler.SetIntField("GuidinglineFixed", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Mode", read<uint8_t>(state, 0xf25));
    clear<uint8_t>(state, 0xf20);
}

// 0x11b388: (Lcom/lgb/canmodule/CanDataInfo$FotonOdSet;)V
extern "C" void FotonOdGetCarSet(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3c0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FotonOdSet");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf1c));
    dataHandler.SetIntField("Bwhj", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Ykxc", read<uint32_t>(state, 0xf24));
    dataHandler.SetIntField("Yksc", read<uint32_t>(state, 0xf28));
    dataHandler.SetIntField("Jjzddssgn", read<uint32_t>(state, 0xf2c));
    clear<uint32_t>(state, 0xf18);
}

// 0x11b424: (Lcom/lgb/canmodule/CanDataInfo$FotonOdSet2;)V
extern "C" void FotonOdGetCarSet2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3c0);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "FotonOdSet2");
    dataHandler.SetIntField("Update", read<uint32_t>(state, 0xf30));
    dataHandler.SetIntField("UpdateOnce", read<uint32_t>(state, 0xf34));
    dataHandler.SetIntField("Cdpy", read<uint32_t>(state, 0xf38));
    dataHandler.SetIntField("Cdpylmd", read<uint32_t>(state, 0xf3c));
    clear<uint32_t>(state, 0xf30);
}

// 0x11b49c: (Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo1;)V
extern "C" void ShuduTsGetCarInfo1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Shudu8686TsCarInfo1");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf18));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf19));
    dataHandler.SetIntField("Ktsjgzfh", read<uint8_t>(state, 0xf1a));
    dataHandler.SetIntField("Sdwd", read<uint8_t>(state, 0xf1b));
    dataHandler.SetIntField("Cwsjwd", read<uint8_t>(state, 0xf1c));
    dataHandler.SetIntField("Cnsjwd", read<uint8_t>(state, 0xf1d));
    dataHandler.SetIntField("Zlcdl", read<uint32_t>(state, 0xf20));
    dataHandler.SetIntField("Ktqd", read<uint8_t>(state, 0xf24));
    dataHandler.SetIntField("Gz", read<uint8_t>(state, 0xf25));
    dataHandler.SetIntField("Ready", read<uint8_t>(state, 0xf26));
    dataHandler.SetIntField("Life", read<uint8_t>(state, 0xf27));
    clear<uint8_t>(state, 0xf18);
}

// 0x11b594: (Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo2;)V
extern "C" void ShuduTsGetCarInfo2(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Shudu8686TsCarInfo2");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0xf28));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0xf29));
    dataHandler.SetIntField("Rhxtzt", read<uint8_t>(state, 0xf2a));
    clear<uint8_t>(state, 0xf28);
}

// 0x11b868: (Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo8;)V
extern "C" void ShuduTsGetCarInfo8(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Shudu8686TsCarInfo8");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x103c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x103d));
    dataHandler.SetIntField("VOC", read<uint32_t>(state, 0x1040));
    dataHandler.SetIntField("PM25", read<uint32_t>(state, 0x1044));
    dataHandler.SetIntField("Fs1fs", read<uint8_t>(state, 0x1048));
    dataHandler.SetIntField("Fs2fs", read<uint8_t>(state, 0x1049));
    dataHandler.SetIntField("Flzzt", read<uint8_t>(state, 0x104a));
    dataHandler.SetIntField("Jhxtzt", read<uint8_t>(state, 0x104b));
    clear<uint8_t>(state, 0x103c);
}

// 0x11b92c: (Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo9;)V
extern "C" void ShuduTsGetCarInfo9(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Shudu8686TsCarInfo9");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x104c));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x104d));
    dataHandler.SetIntField("Xssbzt", read<uint8_t>(state, 0x104e));
    dataHandler.SetIntField("Xdywzt", read<uint8_t>(state, 0x104f));
    dataHandler.SetIntField("Xdpssc", read<uint8_t>(state, 0x1050));
    dataHandler.SetIntField("Pzxssj", read<uint8_t>(state, 0x1051));
    clear<uint8_t>(state, 0x104c);
}

// 0x11b9c4: (Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsBaseInfo;)V
extern "C" void ShuduTsGetBaseInfo(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "Shudu8686TsBaseInfo");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1058));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1059));
    dataHandler.SetIntField("Ill", read<uint8_t>(state, 0x105a));
    clear<uint8_t>(state, 0x1058);
}

// 0x11ba28: (Lcom/lgb/canmodule/CanDataInfo$ZhongcTsCarInfo1;)V
extern "C" void ShuduTsGetCar2Info1(JNIEnv* env, jclass, jobject destination) {
    auto* state = nativeCache(0x25b3c4);
    if (!state)
        return;
    dataHandler.InitDataClass(env, destination, "ZhongcTsCarInfo1");
    dataHandler.SetIntField("Update", read<uint8_t>(state, 0x1052));
    dataHandler.SetIntField("UpdateOnce", read<uint8_t>(state, 0x1053));
    dataHandler.SetIntField("Fjfd", read<uint8_t>(state, 0x1054));
    dataHandler.SetIntField("Sdwd", read<uint8_t>(state, 0x1055));
    dataHandler.SetIntField("Ktgzzl", read<uint8_t>(state, 0x1056));
    dataHandler.SetIntField("Ktgzms", read<uint8_t>(state, 0x1057));
    clear<uint8_t>(state, 0x1052);
}
