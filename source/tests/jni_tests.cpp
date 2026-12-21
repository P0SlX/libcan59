#include "can59/abi/CJNIHandler.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
#include <algorithm>
#include <array>
#include <cstdarg>
#include <cstring>
#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>
namespace {
void check(bool condition, const char* message) {
    if (!condition)
        throw std::runtime_error(message);
}
template <class T> T token(unsigned long n) {
    return reinterpret_cast<T>(n);
}
struct Trace {
    bool noClass = false, noField = false, noMethod = false;
    std::string className, fieldName, signature, string;
    std::vector<jobject> deleted;
    std::vector<int> callArgs;
    std::array<jbyte, 32> bytes{};
    std::array<jint, 8> ints{};
    std::array<jchar, 4> chars{0x41, 0x20ac, 0xd83d, 0xde00};
    int integer = 73, length = 4, releaseCount = 0, logs = 0, fieldCalls = 0;
    jobject setObject = nullptr;
} t;
jclass JNICALL findClass(JNIEnv*, const char* name) {
    t.className = name;
    return t.noClass ? nullptr : token<jclass>(1);
}
jfieldID JNICALL fieldID(JNIEnv*, jclass c, const char* name, const char* signature) {
    check(c == token<jclass>(1), "field class");
    ++t.fieldCalls;
    t.fieldName = name;
    t.signature = signature;
    return t.noField ? nullptr : token<jfieldID>(2);
}
jmethodID JNICALL methodID(JNIEnv*, jclass, const char*, const char* sig) {
    t.signature = sig;
    return t.noMethod ? nullptr : token<jmethodID>(3);
}
jint JNICALL getInt(JNIEnv*, jobject, jfieldID) {
    return t.integer;
}
void JNICALL setInt(JNIEnv*, jobject, jfieldID, jint value) {
    t.integer = value;
}
jobject JNICALL getObject(JNIEnv*, jobject, jfieldID) {
    return token<jobject>(4);
}
void JNICALL setObject(JNIEnv*, jobject, jfieldID, jobject value) {
    t.setObject = value;
}
jstring JNICALL newString(JNIEnv*, const char* value) {
    t.string = value;
    return token<jstring>(5);
}
void JNICALL getInts(JNIEnv*, jintArray, jsize start, jsize count, jint* dst) {
    std::copy_n(t.ints.begin() + start, count, dst);
}
void JNICALL setInts(JNIEnv*, jintArray, jsize start, jsize count, const jint* src) {
    std::copy_n(src, count, t.ints.begin() + start);
}
jbyte* JNICALL getBytes(JNIEnv*, jbyteArray, jboolean*) {
    return t.bytes.data();
}
void JNICALL releaseBytes(JNIEnv*, jbyteArray, jbyte* p, jint mode) {
    check(p == t.bytes.data() && mode == 0, "release byte args");
    ++t.releaseCount;
}
void JNICALL deleteRef(JNIEnv*, jobject obj) {
    t.deleted.push_back(obj);
}
jsize JNICALL length(JNIEnv*, jarray) {
    return t.length;
}
jobject JNICALL objectCall(JNIEnv*, jobject, jmethodID, va_list) {
    return token<jobject>(4);
}
jobject JNICALL staticObjectCall(JNIEnv*, jclass, jmethodID, va_list) {
    return token<jobject>(6);
}
jint JNICALL staticIntCall(JNIEnv*, jclass, jmethodID, va_list args) {
    t.callArgs.clear();
    if (t.signature == "([BI)I") {
        check(va_arg(args, jbyteArray) == token<jbyteArray>(7), "byte array argument");
        t.callArgs.push_back(va_arg(args, int));
    } else
        for (auto p = t.signature.c_str() + 1; *p != ')'; ++p)
            t.callArgs.push_back(va_arg(args, int));
    return 89;
}
jbyteArray JNICALL newBytes(JNIEnv*, jsize n) {
    t.length = n;
    return token<jbyteArray>(7);
}
void JNICALL setBytes(JNIEnv*, jbyteArray, jsize start, jsize n, const jbyte* src) {
    std::copy_n(src, n, t.bytes.begin() + start);
}
jsize JNICALL stringLength(JNIEnv*, jstring) {
    return 4;
}
const jchar* JNICALL stringChars(JNIEnv*, jstring, jboolean*) {
    return t.chars.data();
}
void JNICALL releaseChars(JNIEnv*, jstring, const jchar* chars) {
    check(chars == t.chars.data(), "release chars");
    ++t.releaseCount;
}
JNINativeInterface_ interface() {
    JNINativeInterface_ v{};
    v.FindClass = findClass;
    v.GetFieldID = fieldID;
    v.GetIntField = getInt;
    v.SetIntField = setInt;
    v.GetObjectField = getObject;
    v.SetObjectField = setObject;
    v.NewStringUTF = newString;
    v.GetIntArrayRegion = getInts;
    v.SetIntArrayRegion = setInts;
    v.GetByteArrayElements = getBytes;
    v.ReleaseByteArrayElements = releaseBytes;
    v.DeleteLocalRef = deleteRef;
    v.GetStaticMethodID = methodID;
    v.GetMethodID = methodID;
    v.GetArrayLength = length;
    v.CallStaticObjectMethodV = staticObjectCall;
    v.CallObjectMethodV = objectCall;
    v.CallStaticIntMethodV = staticIntCall;
    v.NewByteArray = newBytes;
    v.SetByteArrayRegion = setBytes;
    v.GetStringLength = stringLength;
    v.GetStringChars = stringChars;
    v.ReleaseStringChars = releaseChars;
    return v;
}
void dataHandler(JNIEnv* env) {
    CJNIHandler h;
    check(!h.env && !h.clazz && !h.object, "constructor");
    check(h.FindClass("missing") == 0 && h.FindDataClass("missing") == 0, "null env");
    check(h.InitDataClass(env, token<jobject>(8), "CanTrip") == 1, "initialization");
    check(t.className == "com/lgb/canmodule/CanDataInfo$CanTrip", "nested class");
    h.SetIntField("Speed", -128);
    check(h.GetIntField("Speed") == -128 && t.signature == "I", "integer round trip");
    int values[] = {1, -2, 0x12345678};
    h.SetIntArrayField("Values", values, 3);
    int out[3]{};
    h.GetIntArrayField("Values", out, 3);
    check(std::equal(std::begin(out), std::end(out), values) && t.signature == "[I",
          "array round trip");
    h.SetStringCharField("Name", "vehicle");
    check(t.string == "vehicle" && t.setObject == token<jobject>(5), "string assignment");
    for (int cap = 0; cap < 16; ++cap)
        for (int len = 0; len < 16; ++len) {
            t.bytes.fill(99);
            const char source[] = "0123456789abcdef";
            h.SetByteArrayField("Bytes", cap, source, len);
            for (int i = 0; i < 32; ++i)
                check(t.bytes[i] == (i < std::min(cap, len) ? source[i]
                                     : i < cap              ? 0
                                                            : 99),
                      "byte copy and zero padding");
        }
    t.noField = true;
    auto saved = t.integer;
    h.SetIntField("missing", 42);
    check(t.integer == saved && h.GetIntField("missing") == 0, "missing field");
    int unchanged = 314;
    h.GetIntArrayField("missing", &unchanged, 1);
    h.SetIntArrayField("missing", &unchanged, 1);
    auto releases = t.releaseCount;
    h.SetByteArrayField("missing", 1, "x", 1);
    h.SetStringCharField("missing", "x");
    check(unchanged == 314 && t.releaseCount == releases, "missing arrays");
    t.noField = false;
    h.Release();
    check(!h.clazz && t.deleted.back() == token<jobject>(1), "release class");
    auto count = t.deleted.size();
    h.Release();
    check(t.deleted.size() == count, "repeat release");
    t.noClass = true;
    check(h.FindDataClass("missing") == 0, "missing class");
    t.noClass = false;
}
void uiHandler(JNIEnv* env) {
    CJNIUIHandler::SetEnv(env);
    CJNIUIHandler h;
    check(h.GetIntField("Empty") == 0, "empty UI state");
    h.InitObj("GetState", "State");
    check(h.clazz == token<jclass>(1) && h.object == token<jobject>(6), "UI init");
    check(t.className == "com/ts/can/CanFunc$State", "UI class name");
    check(h.GetIntFuncVal("GetVal") == 89 && t.signature == "()I", "static int return");
    check(h.CallIntParaFunc("Set", 12) == 0 && t.callArgs == std::vector<int>{12}, "one argument");
    check(h.CallIntParaFunc("Set", 1, 2, 3) == 0 && t.callArgs == std::vector<int>({1, 2, 3}),
          "three args");
    check(h.CallIntParaFunc("Set", 1, 2, 3, 4, 5, 6) == 0 &&
              t.callArgs == std::vector<int>({1, 2, 3, 4, 5, 6}),
          "six args");
    unsigned char data[] = {1, 128, 255};
    check(h.CallByteParaArray("Send", data, 3) == 0 && t.callArgs == std::vector<int>{3},
          "byte call");
    check(static_cast<unsigned char>(t.bytes[2]) == 255, "byte copy");
    std::array<char, 16> buffer;
    buffer.fill('X');
    t.length = 6;
    std::memcpy(t.bytes.data(), "abcdef", 6);
    h.GetStringField("Text", buffer.data(), 5);
    check(std::memcmp(buffer.data(), "abcdX", 5) == 0 && buffer[5] == 'X',
          "original four-byte clearing and truncation");
    std::array<unsigned short, 6> wide;
    wide.fill(99);
    h.GetUCSField("Text", wide.data(), 6);
    check(std::equal(t.chars.begin(), t.chars.end(), wide.begin()) && wide[4] == 0 && wide[5] == 0,
          "UTF16 copy and zero fill");
    t.noMethod = true;
    check(h.GetIntFuncVal("missing") == 0, "missing method");
    t.noMethod = false;
    h.Release();
    check(!h.object && h.clazz == token<jclass>(1) && t.deleted.back() == token<jobject>(6),
          "UI release object only");
    CJNIUIHandler::SetEnv(nullptr);
    check(h.GetIntFuncVal("none") == 0, "null UI env");
}
} // namespace
extern "C" int __android_log_print(int, const char*, const char*, ...) {
    ++t.logs;
    return 0;
}
int main() {
    try {
        auto table = interface();
        JNIEnv env{&table};
        dataHandler(&env);
        uiHandler(&env);
        std::cout << "JNI semantics passed\n";
    } catch (const std::exception& e) {
        std::cerr << e.what() << '\n';
        return 1;
    }
}
