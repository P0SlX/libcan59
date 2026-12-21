#pragma once
#include <jni.h>
extern "C" void NissanRzcGetMeterInfo(JNIEnv*, jclass, jobject);
extern "C" void NissanRzcAirKey(JNIEnv*, jclass, jint, jint, jint, jint, jint, jint);
