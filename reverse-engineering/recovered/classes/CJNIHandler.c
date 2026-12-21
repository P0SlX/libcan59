// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CJNIHandler::CJNIHandler @ 0xc9238
void CJNIHandler::CJNIHandler(unsigned int *a0)
{
  *a0 = 0;
  a0[1] = 0;
  a0[2] = 0;
  return;
}


// Function: CJNIHandler::~CJNIHandler @ 0xc9242
void CJNIHandler::~CJNIHandler(void)
{
  return;
}


// Function: CJNIHandler::SetEnv @ 0xc9244
void CJNIHandler::SetEnv(unsigned int *a0,unsigned int a1)
{
  *a0 = a1;
  return;
}


// Function: CJNIHandler::SetObj @ 0xc9248
void CJNIHandler::SetObj(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[2] = a1;
  return;
}


// Function: CJNIHandler::SetEnvObj @ 0xc924c
void CJNIHandler::SetEnvObj(unsigned int a0,unsigned int a1,unsigned int a2)
{
  _ZN11CJNIHandler6SetEnvEP7_JNIEnv(a0,a1);
  _ZN11CJNIHandler6SetObjEP8_jobject(a0,a2); // tail-call
  return;
}


// Function: CJNIHandler::FindClass @ 0xc9264
unsigned int CJNIHandler::FindClass(unsigned int *a0,unsigned int a1) // return-dupe x2
{
  int4 v1; // r0
  int4 *v2; // r4
  
  v2 = (int4 *)*a0;
  if (!v2) {
    __android_log_print(6,"[lgb]CanNative","jni, FindClass, mEnv = NULL");
    return 0;
  }
  v1 = (**(code **)(*v2 + 0x18))(v2);
  a0[1] = v1;
  if (!v1) {
    __android_log_print(6,"[lgb]CanNative","jni, FindClass %s = NULL",a1);
    return 0;
  }
  return 1;
}


// Function: CJNIHandler::FindDataClass @ 0xc92b4
unsigned int CJNIHandler::FindDataClass(int4 *a0,unsigned int a1) // return-dupe x2
{
  int4 v1; // r0
  int4 *v2; // r5
  
  if (!*a0) {
    __android_log_print(6,"[lgb]CanNative","jni, FindDataClass, mEnv = NULL");
    return 0;
  }
  v2 = &a0[0xb];
  memset(v2,0,0x100);
  sprintf((char *)v2,"%s$%s","com/lgb/canmodule/CanDataInfo",a1);
  v1 = (**(code **)(*(int4 *)*a0 + 0x18))((int4 *)*a0,v2);
  a0[1] = v1;
  if (!v1) {
    __android_log_print(6,"[lgb]CanNative","jni, FindDataClass %s = NULL",a1);
    return 0;
  }
  return 1;
}


// Function: CJNIHandler::InitDataClass @ 0xc9330
void CJNIHandler::InitDataClass(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r2
  
  _ZN11CJNIHandler9SetEnvObjEP7_JNIEnvP8_jobject();
  _ZN11CJNIHandler13FindDataClassEPKc(a0,a3,v1,a3); // tail-call
  return;
}


// Function: CJNIHandler::SetIntField @ 0xc9348
void CJNIHandler::SetIntField(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  char v2 [16]; // q12
  
  v1 = (**(code **)(*(int4 *)*a0 + 0x178))((int4 *)*a0,a0[1],a1,0x22bda6);
  if (!v1) {
    switch(0x1ff500) {
      case 0x1ff500:
        VectorShiftLeft(v2,0xc,0x20,1);
        __gnu_unwind_execute(6,"[lgb]CanNative","jni, CJNIHandler::GetFieldID  %s= NULL",a1,"jni, CJNIHandler::GetFieldID  %s= NULL",&Stack00000000); // tail-call
        return;
      
    }
  }
  (**(code **)(*(int4 *)*a0 + 0x1b4))((int4 *)*a0,a0[2],v1,a2);
  return;
}


// Function: CJNIHandler::GetIntField @ 0xc939c
unsigned int CJNIHandler::GetIntField(unsigned int *a0,unsigned int a1)
{
  int4 v1; // r0
  int4 *v2; // r0
  unsigned int v3; // r1
  code *v4; // r3
  
  v1 = (**(code **)(*(int4 *)*a0 + 0x178))((int4 *)*a0,a0[1],a1,0x22bda6);
  if (!v1) {
    __android_log_print(6,"[lgb]CanNative","jni, CJNIHandler::GetIntField  %s= NULL",a1);
    return 0;
  }
  v2 = (int4 *)*a0;
  v3 = a0[2];
  v4 = *(code **)(*v2 + 400);
  return (*v4)(v2,v3,v1);
}


// Function: CJNIHandler::GetIntArrayField @ 0xc93e8
void CJNIHandler::GetIntArrayField(unsigned int *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  unsigned int v2;
  code *v3; // r3
  char v4 [16]; // q12
  unsigned int *v5;
  
  v5 = a0;
  v2 = a1;
  v1 = (**(code **)(*(int4 *)*a0 + 0x178))((int4 *)*a0,a0[1],a1,0x22bdf7,a0,a1);
  if (!v1) {
    switch(0x1ff500) {
      case 0x1ff500:
        VectorShiftLeft(v4,0xc,0x20,1);
        __gnu_unwind_execute(6,"[lgb]CanNative","jni, CJNIHandler::GetIntArrayField  %s= NULL",a1,"jni, CJNIHandler::GetIntArrayField  %s= NULL",&Stack00000000); // tail-call
        return;
      
    }
  }
  v3 = *(code **)(*(int4 *)*a0 + 0x17c);
  v2 = (*v3)((int4 *)*a0,a0[2],v1,v3,v5,v2);
  (**(code **)(*(int4 *)*a0 + 0x32c))((int4 *)*a0,v2,0,a3,a2);
  return;
}


// Function: CJNIHandler::SetIntArrayField @ 0xc9450
void CJNIHandler::SetIntArrayField(unsigned int *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  unsigned int v2;
  code *v3; // r3
  char v4 [16]; // q12
  unsigned int *v5;
  
  v5 = a0;
  v2 = a1;
  v1 = (**(code **)(*(int4 *)*a0 + 0x178))((int4 *)*a0,a0[1],a1,0x22bdf7,a0,a1);
  if (!v1) {
    switch(0x1ff500) {
      case 0x1ff500:
        VectorShiftLeft(v4,0xc,0x20,1);
        __gnu_unwind_execute(6,"[lgb]CanNative","jni, CJNIHandler::SetIntArrayField  %s= NULL",a1,"jni, CJNIHandler::SetIntArrayField  %s= NULL",&Stack00000000); // tail-call
        return;
      
    }
  }
  v3 = *(code **)(*(int4 *)*a0 + 0x17c);
  v2 = (*v3)((int4 *)*a0,a0[2],v1,v3,v5,v2);
  (**(code **)(*(int4 *)*a0 + 0x34c))((int4 *)*a0,v2,0,a3,a2);
  return;
}


// Function: CJNIHandler::SetStringCharField @ 0xc94b8
void CJNIHandler::SetStringCharField(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  unsigned int v2; // r0
  int4 *v3; // r5
  unsigned int v4; // r8
  char v5 [16]; // q12
  
  v1 = (**(code **)(*(int4 *)*a0 + 0x178))((int4 *)*a0,a0[1],a1,"Ljava/lang/String;");
  if (!v1) {
    switch(0x1ff500) {
      case 0x1ff500:
        VectorShiftLeft(v5,0xc,0x20,1);
        __gnu_unwind_execute(6,"[lgb]CanNative","jni, CJNIHandler::GetFieldID  %s= NULL",a1,"jni, CJNIHandler::GetFieldID  %s= NULL",&Stack00000000); // tail-call
        return;
      
    }
  }
  v3 = (int4 *)*a0;
  v4 = a0[2];
  v2 = (**(code **)(*v3 + 0x29c))(v3,a2);
  (**(code **)(*v3 + 0x1a0))(v3,v4,v1,v2);
  return;
}


// Function: CJNIHandler::SetByteArrayField @ 0xc9520
void CJNIHandler::SetByteArrayField(unsigned int *a0,unsigned int a1,int4 a2,char *a3,int4 a4)
{
  int4 v1; // r0
  unsigned int v2; // r0
  char *v3; // r0
  int4 v4;
  char v5 [16]; // q12
  
  v4 = a4;
  v1 = (**(code **)(*(int4 *)*a0 + 0x178))((int4 *)*a0,a0[1],a1,0x22be67);
  if (v1) {
    if (a2 <= v4)
      v4 = a2;
    v2 = (**(code **)(*(int4 *)*a0 + 0x17c))((int4 *)*a0,a0[2],v1);
    v3 = (char *)(**(code **)(*(int4 *)*a0 + 0x2e0))((int4 *)*a0,v2,0);
    for (v1 = 0; v1 < v4; v1 = v1 + 1) {
      v3[v1] = a3[v1];
    }
    for (; v4 < a2; v4 = v4 + 1) {
      v3[v4] = '\0';
    }
    (**(code **)(*(int4 *)*a0 + 0x300))((int4 *)*a0,v2,v3,0);
    return;
  }
  switch(0x1ff500) {
    case 0x1ff500:
      VectorShiftLeft(v5,0xc,0x20,1);
      __gnu_unwind_execute(6,"[lgb]CanNative","jni, CJNIHandler::SetByteArrayField  %s= NULL",a1,"jni, CJNIHandler::SetByteArrayField  %s= NULL",&a4); // tail-call
      return;
    
  }
}


// Function: CJNIHandler::Release @ 0xc95bc
void CJNIHandler::Release(unsigned int *a0) // return-dupe
{
  if (!a0[1])
    return;
  (**(code **)(*(int4 *)*a0 + 0x5c))();
  a0[1] = 0;
  return;
}

