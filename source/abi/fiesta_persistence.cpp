#include "can59/abi/CCanOldFiesta.hpp"
#include <android/log.h>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <dirent.h>
#include <sys/stat.h>

namespace {
constexpr const char* directory = "/data4write/candata/";
constexpr const char* filename = "/data4write/candata/OldFiesta.bin";
struct DiskRecord {
    unsigned char settings[7];
    unsigned char reserved;
    std::uint32_t checksum;
};
static_assert(sizeof(DiskRecord) == 12 && offsetof(DiskRecord, checksum) == 8);
unsigned char* settings(CCanOldFiesta* object) {
    return reinterpret_cast<unsigned char*>(object) + 0xf18;
}
} // namespace

// 0x13e0a8
bool CCanOldFiesta::IsFolderExist(const char* path) {
    DIR* handle = opendir(path);
    if (handle)
        closedir(handle);
    return handle != nullptr;
}
// 0x13e0bc
void CCanOldFiesta::MakeDir(const char* path) {
    if (!IsFolderExist(path)) {
        __android_log_print(3, "[lgb]CanNative", "path %s not exist, create", path);
        mkdir(path, 0777);
        chmod(path, 0777);
    }
}
// 0x13e0f8: the shared scratch counter is an observable side effect.
unsigned CCanOldFiesta::CalcDataSum() {
    auto& index = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<unsigned char*>(this) + 0xb20);
    std::uint32_t sum = 0;
    index = 0;
    while (index < 7) {
        sum += settings(this)[index];
        ++index;
    }
    return ~sum;
}
// 0x13e120. Byte 7 is reserved and ignored by the reader. The original leaves
// that stack-padding byte unspecified; reconstructed output canonicalizes it to
// zero. The seven data bytes and little-endian checksum retain their ABI layout.
void CCanOldFiesta::SaveData() {
    MakeDir(directory);
    FILE* file = std::fopen(filename, "wb+");
    if (!file)
        return;
    DiskRecord record{};
    std::memcpy(record.settings, settings(this), 7);
    record.checksum = CalcDataSum();
    std::fwrite(&record, 1, sizeof record, file);
    std::fclose(file);
}
// 0x13e18c
void CCanOldFiesta::GetData() {
    MakeDir(directory);
    FILE* file = std::fopen(filename, "rb+");
    if (!file) {
        std::memset(settings(this), 0, 7);
        SaveData();
        return;
    }
    bool valid = false;
    std::fseek(file, 0, SEEK_END);
    if (std::ftell(file) == 12) {
        std::fseek(file, 0, SEEK_SET);
        DiskRecord record{};
        // An incomplete read has no defined data record. Treat it as invalid
        // rather than consuming unspecified stack bytes as the original can.
        if (std::fread(&record, 1, sizeof record, file) == sizeof record) {
            std::memcpy(settings(this), record.settings, 7);
            if (record.checksum == CalcDataSum()) {
                valid = true;
                __android_log_print(3, "[lgb]CanNative", "CCanOldFiesta::GetData OK");
            } else {
                __android_log_print(3, "[lgb]CanNative", "CCanOldFiesta::GetData Error");
            }
        }
    }
    std::fclose(file);
    if (!valid) {
        std::memset(settings(this), 0, 7);
        SaveData();
    }
}
