#include "can59/abi/Runtime.hpp"
#include "can59/abi/ArmSender.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
#include "can59/abi/JniMethods.hpp"

// 0xccec0: JNI CanMain(I)I. Sender status is deliberately discarded;
// the Java return value is the profile handler's result.
extern "C" JNIEXPORT jint JNICALL CanMain(JNIEnv* env, jclass, jint input) {
    CJNIUIHandler::SetEnv(env);
    ArmSender.SenderFunc(input);
    return static_cast<jint>(Can.HandleCan(input));
}
