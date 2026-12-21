#include "can59/abi/CJNIHandler.hpp"
#include <cstdio>
#include <cstring>
extern "C" int __android_log_print(int, const char*, const char*, ...);
namespace {
constexpr auto tag = "[lgb]CanNative";
void missing(const char* method, const char* field) {
    __android_log_print(6, tag, "jni, CJNIHandler::%s  %s= NULL", method, field);
}
} // namespace
// 0xc9238 / 0xc9242: no implicit clearing of the remaining storage or ref release.
CJNIHandler::CJNIHandler() : env(nullptr), clazz(nullptr), object(nullptr) {}
CJNIHandler::~CJNIHandler() = default;
void CJNIHandler::SetEnv(JNIEnv* value) {
    env = value;
}
void CJNIHandler::SetObj(jobject value) {
    object = value;
}
void CJNIHandler::SetEnvObj(JNIEnv* e, jobject o) {
    SetEnv(e);
    SetObj(o);
}
int CJNIHandler::FindClass(const char* name) {
    if (!env) {
        __android_log_print(6, tag, "jni, FindClass, mEnv = NULL");
        return 0;
    }
    clazz = env->FindClass(name);
    if (!clazz) {
        __android_log_print(6, tag, "jni, FindClass %s = NULL", name);
        return 0;
    }
    return 1;
}
int CJNIHandler::FindDataClass(const char* name) {
    if (!env) {
        __android_log_print(6, tag, "jni, FindDataClass, mEnv = NULL");
        return 0;
    }
    std::memset(className, 0, sizeof className);
    std::sprintf(className, "%s$%s", "com/lgb/canmodule/CanDataInfo", name);
    clazz = env->FindClass(className);
    if (!clazz) {
        __android_log_print(6, tag, "jni, FindDataClass %s = NULL", name);
        return 0;
    }
    return 1;
}
int CJNIHandler::InitDataClass(JNIEnv* e, jobject o, const char* name) {
    SetEnvObj(e, o);
    return FindDataClass(name);
}
void CJNIHandler::SetIntField(const char* name, int value) {
    auto field = env->GetFieldID(clazz, name, "I");
    if (!field) {
        missing("GetFieldID", name);
        return;
    }
    env->SetIntField(object, field, value);
}
int CJNIHandler::GetIntField(const char* name) {
    auto field = env->GetFieldID(clazz, name, "I");
    if (!field) {
        missing("GetIntField", name);
        return 0;
    }
    return env->GetIntField(object, field);
}
void CJNIHandler::GetIntArrayField(const char* name, int* values, int length) {
    auto field = env->GetFieldID(clazz, name, "[I");
    if (!field) {
        missing("GetIntArrayField", name);
        return;
    }
    auto array = static_cast<jintArray>(env->GetObjectField(object, field));
    env->GetIntArrayRegion(array, 0, length, values);
}
void CJNIHandler::SetIntArrayField(const char* name, int* values, int length) {
    auto field = env->GetFieldID(clazz, name, "[I");
    if (!field) {
        missing("SetIntArrayField", name);
        return;
    }
    auto array = static_cast<jintArray>(env->GetObjectField(object, field));
    env->SetIntArrayRegion(array, 0, length, values);
}
void CJNIHandler::SetStringCharField(const char* name, const char* value) {
    auto field = env->GetFieldID(clazz, name, "Ljava/lang/String;");
    if (!field) {
        missing("GetFieldID", name);
        return;
    }
    auto string = env->NewStringUTF(value);
    env->SetObjectField(object, field, string);
}
void CJNIHandler::SetByteArrayField(const char* name, int capacity, const char* value, int length) {
    auto field = env->GetFieldID(clazz, name, "[B");
    if (!field) {
        missing("SetByteArrayField", name);
        return;
    }
    auto array = static_cast<jbyteArray>(env->GetObjectField(object, field));
    auto bytes = env->GetByteArrayElements(array, nullptr);
    if (capacity <= length)
        length = capacity;
    for (int i = 0; i < length; ++i)
        bytes[i] = static_cast<jbyte>(value[i]);
    for (; length < capacity; ++length)
        bytes[length] = 0;
    env->ReleaseByteArrayElements(array, bytes, 0);
}
void CJNIHandler::Release() {
    if (!clazz)
        return;
    env->DeleteLocalRef(clazz);
    clazz = nullptr;
}
