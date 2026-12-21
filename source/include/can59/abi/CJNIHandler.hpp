#pragma once
#include <jni.h>
#include <cstddef>
#include <cstdint>

// Original non-polymorphic class. Field offsets are confirmed by loads/stores.
// 0x52c allocation span: local instance at sp+8, next local at sp+0x534 in 0xcaa0c.
class CJNIHandler {
  public:
    JNIEnv* env;
    jclass clazz;
    jobject object;
    std::uint8_t reserved0[0x20];
    char className[0x100];
    std::uint8_t reserved1[0x400];
    CJNIHandler();
    ~CJNIHandler();
    void SetEnv(JNIEnv*);
    void SetObj(jobject);
    void SetEnvObj(JNIEnv*, jobject);
    int FindClass(const char*);
    int FindDataClass(const char*);
    int InitDataClass(JNIEnv*, jobject, const char*);
    void SetIntField(const char*, int);
    int GetIntField(const char*);
    void GetIntArrayField(const char*, int*, int);
    void SetIntArrayField(const char*, int*, int);
    void SetStringCharField(const char*, const char*);
    void SetByteArrayField(const char*, int, const char*, int);
    void Release();
};
#if defined(__arm__)
static_assert(offsetof(CJNIHandler, env) == 0);
static_assert(offsetof(CJNIHandler, clazz) == 4);
static_assert(offsetof(CJNIHandler, object) == 8);
static_assert(offsetof(CJNIHandler, className) == 0x2c);
static_assert(sizeof(CJNIHandler) == 0x52c);
#endif
