#pragma once
#include <jni.h>
#include <cstddef>
class CJNIUIHandler {
  public:
    jclass clazz;
    jobject object;
    static JNIEnv* mEnv;
    CJNIUIHandler();
    ~CJNIUIHandler();
    static void SetEnv(JNIEnv*);
    void InitObj(const char*, const char*);
    int GetIntField(const char*);
    static void jstring2char(jstring, char*, int);
    void GetStringField(const char*, char*, int);
    void GetUCSField(const char*, unsigned short*, int);
    void Release();
    int GetIntFuncVal(const char*);
    int CallIntParaFunc(const char*, int);
    int CallIntParaFunc(const char*, int, int, int);
    int CallIntParaFunc(const char*, int, int, int, int, int, int);
    int CallByteParaArray(const char*, unsigned char*, int);
};
#if defined(__arm__)
static_assert(sizeof(CJNIUIHandler) == 8);
static_assert(offsetof(CJNIUIHandler, object) == 4);
#endif
