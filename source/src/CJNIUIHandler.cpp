#include "can59/abi/CJNIUIHandler.hpp"
#include <cstring>
#include <cstdio>
extern "C" int __android_log_print(int, const char*, const char*, ...);
namespace {
constexpr auto tag = "[lgb]CanNative";
constexpr auto uiClass = "com/ts/can/CanFunc";
bool findStatic(JNIEnv* env, const char* name, const char* signature, const char* caller,
                jclass& clazz, jmethodID& method) {
    if (!env) {
        __android_log_print(6, tag, "CJNIUIHandler, %s %s, mEnv = NULL", caller, name);
        return false;
    }
    clazz = env->FindClass(uiClass);
    if (!clazz) {
        __android_log_print(6, tag, "CJNIUIHandler, FindClass %s error", uiClass);
        return false;
    }
    method = env->GetStaticMethodID(clazz, name, signature);
    if (!method) {
        __android_log_print(6, tag, "CJNIUIHandler, find method %s error", name);
        return false;
    }
    return true;
}
} // namespace
JNIEnv* CJNIUIHandler::mEnv = nullptr;
CJNIUIHandler::CJNIUIHandler() : clazz(nullptr), object(nullptr) {}
CJNIUIHandler::~CJNIUIHandler() {
    Release();
}
void CJNIUIHandler::SetEnv(JNIEnv* env) {
    mEnv = env;
}
void CJNIUIHandler::InitObj(const char* methodName, const char* nestedClass) {
    auto env = mEnv;
    if (!env) {
        __android_log_print(6, tag, "CJNIUIHandler, %s, env == NULL", methodName);
        return;
    }
    auto parent = env->FindClass(uiClass);
    if (!parent) {
        __android_log_print(6, tag, "CJNIUIHandler, FindClass %s error", uiClass);
        return;
    }
    char name[256]{};
    std::sprintf(name, "()L%s$%s;", uiClass, nestedClass);
    auto method = env->GetStaticMethodID(parent, methodName, name);
    if (!method) {
        __android_log_print(6, tag, "CJNIUIHandler, find method %s error", methodName);
        return;
    }
    object = env->CallStaticObjectMethod(parent, method);
    if (!object) {
        __android_log_print(6, tag, "CJNIUIHandler, CallStaticObjectMethod %s %sreturn null",
                            methodName, nestedClass);
        return;
    }
    std::memset(name, 0, sizeof name);
    std::sprintf(name, "%s$%s", uiClass, nestedClass);
    clazz = env->FindClass(name);
}
int CJNIUIHandler::GetIntField(const char* name) {
    if (!clazz || !object)
        return 0;
    auto field = mEnv->GetFieldID(clazz, name, "I");
    if (!field) {
        __android_log_print(6, tag, "CJNIUIHandler, GetIntField %s error", name);
        return 0;
    }
    return mEnv->GetIntField(object, field);
}
// 0xc9770 is static: r0 is the string, not a this pointer. The original clears
// exactly four bytes, not capacity bytes; preserve that observable behavior.
void CJNIUIHandler::jstring2char(jstring string, char* buffer, int capacity) {
    std::memset(buffer, 0, 4);
    if (!string || !mEnv)
        return;
    auto clazz = mEnv->FindClass("java/lang/String");
    auto encoding = mEnv->NewStringUTF("utf-8");
    auto method = mEnv->GetMethodID(clazz, "getBytes", "(Ljava/lang/String;)[B");
    auto array = static_cast<jbyteArray>(mEnv->CallObjectMethod(string, method, encoding));
    auto length = mEnv->GetArrayLength(array);
    auto bytes = mEnv->GetByteArrayElements(array, nullptr);
    if (length >= 1) {
        if (capacity <= length)
            length = capacity - 1;
        std::memcpy(buffer, bytes, static_cast<std::size_t>(length));
    }
    mEnv->ReleaseByteArrayElements(array, bytes, 0);
}
void CJNIUIHandler::GetStringField(const char* name, char* buffer, int capacity) {
    if (!clazz || !object) {
        __android_log_print(6, tag, "CJNIUIHandler, GetStringField %s mCls || mObj is NULL", name);
        return;
    }
    auto field = mEnv->GetFieldID(clazz, name, "Ljava/lang/String;");
    if (!field) {
        __android_log_print(6, tag, "CJNIUIHandler, GetFieldID %s error", name);
        return;
    }
    jstring2char(static_cast<jstring>(mEnv->GetObjectField(object, field)), buffer, capacity);
}
void CJNIUIHandler::GetUCSField(const char* name, unsigned short* buffer, int capacity) {
    if (!clazz || !object) {
        __android_log_print(6, tag, "CJNIUIHandler, GetUCSField %s mCls || mObj is NULL", name);
        return;
    }
    auto field = mEnv->GetFieldID(clazz, name, "Ljava/lang/String;");
    if (!field) {
        __android_log_print(6, tag, "CJNIUIHandler, GetFieldID %s error", name);
        return;
    }
    auto string = static_cast<jstring>(mEnv->GetObjectField(object, field));
    if (!string)
        return;
    std::memset(buffer, 0, static_cast<std::size_t>(capacity) * 2);
    auto length = mEnv->GetStringLength(string);
    auto chars = mEnv->GetStringChars(string, nullptr);
    if (chars) {
        if (length < capacity)
            capacity = length;
        std::memcpy(buffer, chars, static_cast<std::size_t>(capacity) * 2);
        mEnv->ReleaseStringChars(string, chars);
    }
    mEnv->DeleteLocalRef(string);
}
void CJNIUIHandler::Release() {
    if (object && mEnv) {
        mEnv->DeleteLocalRef(object);
        object = nullptr;
    }
}
int CJNIUIHandler::GetIntFuncVal(const char* name) {
    auto env = mEnv;
    jclass clazz;
    jmethodID method;
    if (!findStatic(env, name, "()I", "GetIntFuncVal", clazz, method))
        return 0;
    return env->CallStaticIntMethod(clazz, method);
}
int CJNIUIHandler::CallIntParaFunc(const char* name, int a) {
    auto env = mEnv;
    jclass clazz;
    jmethodID method;
    if (findStatic(env, name, "(I)I", "CallIntParaFunc", clazz, method))
        env->CallStaticIntMethod(clazz, method, a);
    return 0;
}
int CJNIUIHandler::CallIntParaFunc(const char* name, int a, int b, int c) {
    auto env = mEnv;
    jclass clazz;
    jmethodID method;
    if (findStatic(env, name, "(III)I", "CallIntParaFunc", clazz, method))
        env->CallStaticIntMethod(clazz, method, a, b, c);
    return 0;
}
int CJNIUIHandler::CallIntParaFunc(const char* name, int a, int b, int c, int d, int e, int f) {
    auto env = mEnv;
    jclass clazz;
    jmethodID method;
    if (findStatic(env, name, "(IIIIII)I", "CallIntParaFunc", clazz, method))
        env->CallStaticIntMethod(clazz, method, a, b, c, d, e, f);
    return 0;
}
int CJNIUIHandler::CallByteParaArray(const char* name, unsigned char* values, int length) {
    auto env = mEnv;
    jclass clazz;
    jmethodID method;
    if (findStatic(env, name, "([BI)I", "CallIntParaFunc", clazz, method)) {
        auto array = env->NewByteArray(length);
        env->SetByteArrayRegion(array, 0, length, reinterpret_cast<const jbyte*>(values));
        env->CallStaticIntMethod(clazz, method, array, length);
    }
    return 0;
}
