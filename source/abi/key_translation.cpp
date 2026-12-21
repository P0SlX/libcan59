// Complete mapping at 0xc8e4c, including special non-key actions.
#include "can59/abi/Callbacks.hpp"
#include <cstdint>
#include <cstring>
extern "C" unsigned char ftsetting[];
extern "C" std::uint32_t mcukey[];
extern "C" int __android_log_print(int, const char*, const char*, ...);
void Can_TurnToMode(int);
static bool directionSwap() {
    std::uint32_t value;
    std::memcpy(&value, ftsetting + 0xa40, 4);
    return value != 0;
}
int KeyTrans(unsigned long key) {
    __android_log_print(4, "[lgb]CanNative", "handle key = %ld", key);
    std::uint32_t translatedKey;
    switch (key) {
    case 0x10000:
        translatedKey = 0x10;
        break;
    case 0x10001:
        translatedKey = 0x13;
        break;
    case 0x10002:
        translatedKey = 0x14;
        break;
    case 0x10003:
    case 0x10038:
        translatedKey = 0x1d;
        break;
    case 0x10004:
        __android_log_print(3, "[lgb]CanNative", "Deal Key PKEY_TELCALLOF");
        translatedKey = 0x1e;
        break;
    case 0x10005:
        translatedKey = 10;
        break;
    case 0x10006:
        translatedKey = 0x1f;
        break;
    case 0x10007:
        translatedKey = 0x20;
        break;
    case 0x10008:
        translatedKey = 0x21;
        break;
    case 0x10009:
        translatedKey = 0x22;
        break;
    case 0x1000a:
        translatedKey = 0x23;
        break;
    case 0x1000b:
        translatedKey = 0x24;
        break;
    case 0x1000c:
        translatedKey = 0x25;
        break;
    case 0x1000d:
        translatedKey = 0x26;
        break;
    case 0x1000e:
        translatedKey = 0x27;
        break;
    case 0x1000f:
        translatedKey = 0x28;
        break;
    case 0x10010:
        translatedKey = 0x2a;
        break;
    case 0x10011:
        translatedKey = 0x29;
        break;
    case 0x10012:
    case 0x10013:
    case 0x10014:
        translatedKey = 0x46;
        break;
    case 0x10015:
    case 0x10021:
        translatedKey = 0xd;
        break;
    case 0x10016:
        translatedKey = 0xc;
        break;
    case 0x10017:
        translatedKey = 2;
        break;
    case 0x10018:
        translatedKey = 0xe;
        break;
    case 0x10019:
    case 0x10024:
        translatedKey = 0x47;
        break;
    case 0x1001a:
    case 0x10037:
        translatedKey = 0x31;
        break;
    case 0x1001b:
    case 0x10036:
        translatedKey = 0xb;
        break;
    case 0x1001c:
        translatedKey = 0x11;
        break;
    case 0x1001d:
        translatedKey = 0x54;
        break;
    default:
        goto label_c9080;
    case 0x1001f:
        translatedKey = 0x34;
        break;
    case 0x10020:
        translatedKey = 0x35;
        break;
    case 0x10023:
    case 0x1003b:
        translatedKey = 0x16;
        break;
    case 0x10025:
        __android_log_print(3, "[lgb]CanNative", "Deal Key PKEY_INFO");
        translatedKey = 0x62;
        break;
    case 0x10026:
        translatedKey = 5;
        break;
    case 0x10027:
        translatedKey = 0x56;
        break;
    case 0x10029:
        goto label_c9030;
    case 0x1002a:
        translatedKey = 0x2c;
        break;
    case 0x1002b:
        translatedKey = 0x2d;
        break;
    case 0x1002c:
        translatedKey = 0x3c;
        break;
    case 0x1002d:
        translatedKey = 0x3a;
        break;
    case 0x1002e:
        translatedKey = 0x4b;
        break;
    case 0x1002f:
        translatedKey = 0x4c;
        break;
    case 0x10030:
        translatedKey = 0x4d;
        break;
    case 0x10031:
        translatedKey = 0x4e;
        break;
    case 0x10032:
        translatedKey = 0x4f;
        break;
    case 0x10033:
        translatedKey = 0x50;
        break;
    case 0x10034:
    case 0x10058:
        translatedKey = 0x2b;
        break;
    case 0x10035:
        translatedKey = 7;
        break;
    case 0x10039:
        translatedKey = 6;
        break;
    case 0x1003a:
    label_c9030:
        __android_log_print(3, "[lgb]CanNative", "Deal Key PKEY_ENT");
        translatedKey = 0x15;
        break;
    case 0x1003c:
        translatedKey = 0x12;
        break;
    case 0x1003e:
        translatedKey = 0x2e;
        break;
    case 0x1003f:
        translatedKey = 0x2f;
        break;
    case 0x10040:
        translatedKey = 0x3f;
        break;
    case 0x10041:
        translatedKey = 0x3e;
        break;
    case 0x10042:
        translatedKey = 0x3d;
        break;
    case 0x10043:
        translatedKey = directionSwap() ? 0x2c : 0x2d;
        break;
    case 0x10044:
        translatedKey = directionSwap() ? 0x2d : 0x2c;
        break;
    case 0x10046:
        WinTrans(0xb0);
        goto label_c9080;
    case 0x10047:
    case 0x10056:
        translatedKey = 8;
        break;
    case 0x10048:
        translatedKey = 0x38;
        break;
    case 0x10049:
        translatedKey = 0x39;
        break;
    case 0x1004a:
        translatedKey = 0x57;
        break;
    case 0x1004b:
        translatedKey = 0x58;
        break;
    case 0x10051:
        translatedKey = 0x59;
        break;
    case 0x10052:
        translatedKey = 0x5d;
        break;
    case 0x10053:
        translatedKey = 0x5e;
        break;
    case 0x10054:
        translatedKey = 0x60;
        break;
    case 0x10055:
        translatedKey = 0x1c;
        break;
    case 0x10057:
        translatedKey = 0xf;
        break;
    case 0x10059:
        translatedKey = 0x204;
        break;
    case 0x1005a:
        translatedKey = 0x203;
        break;
    case 0x1005b:
        translatedKey = 4;
        break;
    case 0x1005c:
        translatedKey = 0x19;
        break;
    case 0x1005d:
        translatedKey = 0x51;
        break;
    case 0x1005e:
        translatedKey = 0x52;
        break;
    case 0x1005f:
        translatedKey = 0x5a;
        break;
    case 0x10060:
        translatedKey = 0x5b;
        break;
    case 0x10061:
        translatedKey = 0x3b;
        break;
    case 0x10062:
        translatedKey = 0x36;
        break;
    case 0x10063:
        translatedKey = 0x6a;
        break;
    case 0x10064:
        translatedKey = 0x42;
        break;
    case 0x10065:
        translatedKey = 0x43;
        break;
    case 0x10066:
        Can_TurnToMode(0x1e);
    label_c9080:
        translatedKey = 0;
        break;
    case 0x10067:
        translatedKey = 0x44;
        break;
    case 0x10068:
        translatedKey = 0x45;
        break;
    case 0x1006a:
        translatedKey = 0x6b;
        break;
    case 0x1006b:
        translatedKey = 0x67;
        break;
    case 0x1006c:
        translatedKey = 100;
        break;
    case 0x1006d:
        translatedKey = 0x30;
    }
    mcukey[1] = translatedKey;
    return 0;
}
