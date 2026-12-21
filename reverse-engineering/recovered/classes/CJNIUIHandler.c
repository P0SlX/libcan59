// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CJNIUIHandler::CJNIUIHandler @ 0xc95d2
void CJNIUIHandler::CJNIUIHandler(unsigned int *a0)
{
  *a0 = 0;
  a0[1] = 0;
  return;
}


// Function: CJNIUIHandler::SetEnv @ 0xc95dc
void CJNIUIHandler::SetEnv(unsigned int a0)
{
  _ZN13CJNIUIHandler4mEnvE = a0;
  return;
}


// Function: CJNIUIHandler::InitObj @ 0xc95ec
void CJNIUIHandler::InitObj(unsigned int *a0,char *a1,unsigned int a2)
{
  int4 *v1;
  int4 *v2;
  int4 v3; // r0
  int4 v4; // r0
  char *v5; // r2
  code *v6; // r3
  char *v7;
  char v8 [256];
  int4 v9; // stack - 0x2c
  
  v2 = _ZN13CJNIUIHandler4mEnvE;
  v1 = dat_252818;
  v9 = *dat_252818;
  if (_ZN13CJNIUIHandler4mEnvE) { // branch-flip
    v7 = "com/ts/can/CanFunc";
    v3 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x18))(_ZN13CJNIUIHandler4mEnvE,"com/ts/can/CanFunc");
    if (v3) {
      memset(v8,0,0x100);
      sprintf(v8,"()L%s$%s;","com/ts/can/CanFunc",a2);
      v4 = (**(code **)(*v2 + 0x1c4))(v2,v3,a1,v8);
      if (v4) {
        v3 = _ZN7_JNIEnv22CallStaticObjectMethodEP7_jclassP10_jmethodIDz(v2,v3,v4);
        a0[1] = v3;
        if (v3) { // branch-flip
          memset(v8,0,0x100);
          sprintf(v8,"%s$%s","com/ts/can/CanFunc",a2);
          v6 = *(code **)(*v2 + 0x18);
          *a0 = (*v6)(v2,v8);
        }
        else {
          __android_log_print(6,"[lgb]CanNative","CJNIUIHandler, CallStaticObjectMethod %s %sreturn null",a1,a2);
        }
        goto label_c96c8;
      }
      v5 = "CJNIUIHandler, find method %s error";
      goto label_c96c0;
    }
    v5 = "CJNIUIHandler, FindClass %s error";
  }
  else {
    v5 = "CJNIUIHandler, %s, env == NULL";
label_c96c0:
    v7 = a1;
  }
  __android_log_print(6,"[lgb]CanNative",v5,v7);
label_c96c8:
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CJNIUIHandler::GetIntField @ 0xc9710
unsigned int CJNIUIHandler::GetIntField(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  unsigned int v2; // r0
  
  if ((*a0) && (a0[1])) {
    v1 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x178))(_ZN13CJNIUIHandler4mEnvE,*a0,a1,0x22bda6,a3);
    if (!v1) {
      __android_log_print(6,"[lgb]CanNative","CJNIUIHandler, GetIntField %s error",a1);
      return 0;
    }
    v2 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 400))(_ZN13CJNIUIHandler4mEnvE,a0[1],v1,*(code **)(*_ZN13CJNIUIHandler4mEnvE + 400),a3);
    return v2;
  }
  return 0;
}


// Function: CJNIUIHandler::jstring2char @ 0xc9770
void CJNIUIHandler::jstring2char(int4 a0,void *a1,int4 a2)
{
  unsigned int v1; // r0
  unsigned int v2; // r0
  int4 v3; // r0
  void *v4; // r0
  
  memset(a1,0,4);
  if (a0) {
    if (_ZN13CJNIUIHandler4mEnvE) {
      v1 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x18))(_ZN13CJNIUIHandler4mEnvE,"java/lang/String");
      v2 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x29c))(_ZN13CJNIUIHandler4mEnvE,"utf-8");
      v1 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x84))(_ZN13CJNIUIHandler4mEnvE,v1,"getBytes","(Ljava/lang/String;)[B");
      v1 = _ZN7_JNIEnv16CallObjectMethodEP8_jobjectP10_jmethodIDz(_ZN13CJNIUIHandler4mEnvE,a0,v1,v2);
      v3 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x2ac))(_ZN13CJNIUIHandler4mEnvE,v1);
      v4 = (void *)(**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x2e0))(_ZN13CJNIUIHandler4mEnvE,v1,0);
      if (1 <= v3) {
        if (a2 <= v3)
          v3 = a2 - 1;
        memcpy(a1,v4,v3);
      }
      (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x300))(_ZN13CJNIUIHandler4mEnvE,v1,v4,0);
    }
  }
  return;
}


// Function: CJNIUIHandler::GetStringField @ 0xc9830
void CJNIUIHandler::GetStringField(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  unsigned int v2; // r0
  char *v3; // r2
  char v4 [16]; // q12
  
  if ((*a0) && (a0[1])) {
    v1 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x178))(_ZN13CJNIUIHandler4mEnvE,*a0,a1,"Ljava/lang/String;");
    if (v1) {
      v2 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x17c))(_ZN13CJNIUIHandler4mEnvE,a0[1],v1);
      _ZN13CJNIUIHandler12jstring2charEP8_jstringPci(v2,a2,a3); // tail-call
      return;
    }
    v3 = "CJNIUIHandler, GetFieldID %s error";
  }
  else {
    v3 = "CJNIUIHandler, GetStringField %s mCls || mObj is NULL";
  }
  switch(0x1ff500) {
    case 0x1ff500:
      VectorShiftLeft(v4,0xc,0x20,1);
      __gnu_unwind_execute(6,"[lgb]CanNative",v3,a1,v3,&Stack00000000); // tail-call
      return;
    
  }
}


// Function: CJNIUIHandler::GetUCSField @ 0xc98ac
void CJNIUIHandler::GetUCSField(int4 *a0,unsigned int a1,void *a2,int4 a3)
{
  int4 v1; // r0
  int4 v2; // r0
  void *v3; // r0
  char *v4; // r2
  char v5 [16]; // q12
  
  if ((*a0) && (a0[1])) {
    v1 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x178))(_ZN13CJNIUIHandler4mEnvE,*a0,a1,"Ljava/lang/String;");
    if (v1) {
      v1 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x17c))(_ZN13CJNIUIHandler4mEnvE,a0[1],v1);
      if (v1) {
        memset(a2,0,a3 << 1);
        v2 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x290))(_ZN13CJNIUIHandler4mEnvE,v1);
        v3 = (void *)(**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x294))(_ZN13CJNIUIHandler4mEnvE,v1,0);
        if (v3) {
          if (v2 < a3)
            a3 = v2;
          memcpy(a2,v3,a3 << 1);
          (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x298))(_ZN13CJNIUIHandler4mEnvE,v1,v3);
        }
        (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x5c))(_ZN13CJNIUIHandler4mEnvE,v1);
        return;
      }
      return;
    }
    v4 = "CJNIUIHandler, GetFieldID %s error";
  }
  else {
    v4 = "CJNIUIHandler, GetUCSField %s mCls || mObj is NULL";
  }
  switch(0x1ff500) {
    case 0x1ff500:
      VectorShiftLeft(v5,0xc,0x20,1);
      __gnu_unwind_execute(6,"[lgb]CanNative",v4,a1,v4,&Stack00000000); // tail-call
      return;
    
  }
}


// Function: CJNIUIHandler::Release @ 0xc9984
void CJNIUIHandler::Release(void *a0)
{
  if ((((int4 *)a0)[1]) && (_ZN13CJNIUIHandler4mEnvE)) {
    (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x5c))();
    ((unsigned int *)a0)[1] = 0;
  }
  return;
}


// Function: CJNIUIHandler::~CJNIUIHandler @ 0xc99a8
unsigned int CJNIUIHandler::~CJNIUIHandler(unsigned int a0)
{
  _ZN13CJNIUIHandler7ReleaseEv(a0);
  return a0;
}


// Function: CJNIUIHandler::GetIntFuncVal @ 0xc99b4
unsigned int CJNIUIHandler::GetIntFuncVal(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 *v1;
  int4 v2; // r0
  int4 v3; // r0
  unsigned int v4; // r0
  
  v1 = _ZN13CJNIUIHandler4mEnvE;
  if (!_ZN13CJNIUIHandler4mEnvE) {
    __android_log_print(6,"[lgb]CanNative","CJNIUIHandler, GetIntFuncVal %s, mEnv = NULL",a1);
    return 0;
  }
  v2 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x18))(_ZN13CJNIUIHandler4mEnvE,"com/ts/can/CanFunc");
  if (!v2) {
    __android_log_print(6,"[lgb]CanNative","CJNIUIHandler, FindClass %s error","com/ts/can/CanFunc");
    return 0;
  }
  v3 = (**(code **)(*v1 + 0x1c4))(v1,v2,a1,0x21364b);
  if (v3) {
    v4 = _ZN7_JNIEnv19CallStaticIntMethodEP7_jclassP10_jmethodIDz(v1,v2,v3,a3); // tail-call
    return v4;
  }
  __android_log_print(6,"[lgb]CanNative","CJNIUIHandler, find method %s error",a1);
  return 0;
}


// Function: CJNIUIHandler::CallIntParaFunc @ 0xc9a58
unsigned int CJNIUIHandler::CallIntParaFunc(unsigned int a0,char *a1,unsigned int a2)
{
  int4 *v1;
  int4 v2; // r0
  int4 v3; // r0
  char *v4; // r2
  char *v5;
  
  v1 = _ZN13CJNIUIHandler4mEnvE;
  if (_ZN13CJNIUIHandler4mEnvE) { // branch-flip
    v5 = "com/ts/can/CanFunc";
    v2 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x18))(_ZN13CJNIUIHandler4mEnvE,"com/ts/can/CanFunc");
    if (!v2) {
      v4 = "CJNIUIHandler, FindClass %s error";
      __android_log_print(6,"[lgb]CanNative",v4,v5); // return-dupe
      return 0;
    }
    v3 = (**(code **)(*v1 + 0x1c4))(v1,v2,a1,0x21363b);
    if (v3) {
      _ZN7_JNIEnv19CallStaticIntMethodEP7_jclassP10_jmethodIDz(v1,v2,v3,a2);
      return 0;
    }
    v4 = "CJNIUIHandler, find method %s error";
  }
  else {
    v4 = "CJNIUIHandler, CallIntParaFunc %s, mEnv = NULL";
  }
  v5 = a1;
  __android_log_print(6,"[lgb]CanNative",v4,v5);
  return 0;
}


// Function: CJNIUIHandler::CallIntParaFunc @ 0xc9af0
int8 CJNIUIHandler::CallIntParaFunc(uint4 a0,char *a1,unsigned int a2,uint4 a3,unsigned int a4)
{
  int4 *v1;
  int4 v2; // r0
  int4 v3; // r0
  char *v4;
  char *v5;
  unsigned int v6;
  
  v1 = _ZN13CJNIUIHandler4mEnvE;
  if (_ZN13CJNIUIHandler4mEnvE) { // branch-flip
    v5 = "com/ts/can/CanFunc";
    v4 = a1;
    v6 = a2;
    v2 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x18))(_ZN13CJNIUIHandler4mEnvE,"com/ts/can/CanFunc");
    if (v2) {
      v3 = (**(code **)(*v1 + 0x1c4))(v1,v2,a1,"(III)I",a0,v4,v6);
      if (v3) {
        _ZN7_JNIEnv19CallStaticIntMethodEP7_jclassP10_jmethodIDz(v1,v2,v3,a2,a3,a4);
        return (uint8)a3 << 0x20; // return-dupe
      }
      v4 = "CJNIUIHandler, find method %s error";
      v5 = a1; // return-dupe
      a3 = a0;
      __android_log_print(6,"[lgb]CanNative",v4,v5);
      return (uint8)a3 << 0x20;
    }
    v4 = "CJNIUIHandler, FindClass %s error";
    a3 = a0;
  }
  else {
    v4 = "CJNIUIHandler, CallIntParaFunc %s, mEnv = NULL";
    v5 = a1;
    a3 = a0;
  }
  __android_log_print(6,"[lgb]CanNative",v4,v5);
  return (uint8)a3 << 0x20;
}


// Function: CJNIUIHandler::CallIntParaFunc @ 0xc9b94
unsigned int CJNIUIHandler::CallIntParaFunc(unsigned int a0,char *a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5,unsigned int a6,unsigned int a7)
{
  int4 *v1;
  int4 v2; // r0
  int4 v3; // r0
  char *v4; // r2
  char *v5;
  
  v1 = _ZN13CJNIUIHandler4mEnvE;
  if (_ZN13CJNIUIHandler4mEnvE) { // branch-flip
    v5 = "com/ts/can/CanFunc";
    v2 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x18))(_ZN13CJNIUIHandler4mEnvE,"com/ts/can/CanFunc");
    if (!v2) {
      v4 = "CJNIUIHandler, FindClass %s error";
      __android_log_print(6,"[lgb]CanNative",v4,v5); // return-dupe
      return 0;
    }
    v3 = (**(code **)(*v1 + 0x1c4))(v1,v2,a1,"(IIIIII)I");
    if (v3) {
      _ZN7_JNIEnv19CallStaticIntMethodEP7_jclassP10_jmethodIDz(v1,v2,v3,a2,a3,a4,a5,a6,a7);
      return 0;
    }
    v4 = "CJNIUIHandler, find method %s error";
  }
  else {
    v4 = "CJNIUIHandler, CallIntParaFunc %s, mEnv = NULL";
  }
  v5 = a1;
  __android_log_print(6,"[lgb]CanNative",v4,v5);
  return 0;
}


// Function: CJNIUIHandler::CallByteParaArray @ 0xc9c48
unsigned int CJNIUIHandler::CallByteParaArray(unsigned int a0,char *a1,unsigned int a2,unsigned int a3)
{
  int4 *v1;
  int4 v2; // r0
  int4 v3; // r0
  unsigned int v4; // r0
  char *v5;
  char *v6;
  
  v1 = _ZN13CJNIUIHandler4mEnvE;
  if (_ZN13CJNIUIHandler4mEnvE) { // branch-flip
    v6 = "com/ts/can/CanFunc";
    v5 = a1;
    v2 = (**(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x18))(_ZN13CJNIUIHandler4mEnvE,"com/ts/can/CanFunc",a2,*(code **)(*_ZN13CJNIUIHandler4mEnvE + 0x18),a0,a1);
    if (!v2) {
      v5 = "CJNIUIHandler, FindClass %s error";
      __android_log_print(6,"[lgb]CanNative",v5,v6); // return-dupe
      return 0;
    }
    v3 = (**(code **)(*v1 + 0x1c4))(v1,v2,a1,"([BI)I",a0,v5);
    if (v3) {
      v4 = (**(code **)(*v1 + 0x2c0))(v1,a3);
      (**(code **)(*v1 + 0x340))(v1,v4,0,a3,a2,v5);
      _ZN7_JNIEnv19CallStaticIntMethodEP7_jclassP10_jmethodIDz(v1,v2,v3,v4,a3);
      return 0;
    }
    v5 = "CJNIUIHandler, find method %s error";
  }
  else {
    v5 = "CJNIUIHandler, CallIntParaFunc %s, mEnv = NULL";
  }
  v6 = a1;
  __android_log_print(6,"[lgb]CanNative",v5,v6);
  return 0;
}

