#pragma once
#include <jni.h>
// Preserve the original C++ names and its capital L in OnUnLoad.
void JNI_OnUnLoad(JavaVM* vm, void* reserved);
void CanJniFuncUnRegister();
