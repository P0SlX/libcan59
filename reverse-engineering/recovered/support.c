// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: __cxa_atexit @ 0xc41b4
void __cxa_atexit(void)
{
  (*dat_252f4c)(); // jump-as-call
  return;
}


// Function: __cxa_finalize @ 0xc41c0
void __cxa_finalize(void)
{
  (*dat_252f50)(); // jump-as-call
  return;
}


// Function: __android_log_print @ 0xc41cc
void __android_log_print(void)
{
  (*dat_252f54)(); // jump-as-call
  return;
}


// Function: __stack_chk_fail @ 0xc41d8
void __stack_chk_fail(void)
{
  (*dat_252f58)(); // jump-as-call
  return;
}


// Function: operator delete @ 0xc41e4
void operator delete(void)
{
  (*dat_252f5c)(); // jump-as-call
  return;
}


// Function: memcpy @ 0xc41f0
void * memcpy(void *a0,void *a1,uint4 a2)
{
  void *v1; // r0
  
  v1 = (void *)(*dat_252f60)(a0); // jump-as-call
  return v1;
}


// Function: memset @ 0xc41fc
void * memset(void *a0,int4 a1,uint4 a2)
{
  void *v1; // r0
  
  v1 = (void *)(*dat_252f64)(a0); // jump-as-call
  return v1;
}


// Function: strcpy @ 0xc4208
char * strcpy(char *a0,char *a1)
{
  char *v1; // r0
  
  v1 = (char *)(*dat_252f68)(a0); // jump-as-call
  return v1;
}


// Function: sprintf @ 0xc4214
int4 sprintf(char *a0,char *a1,...)
{
  int4 v1; // r0
  
  v1 = (*dat_252f6c)(a0); // jump-as-call
  return v1;
}


// Function: strcat @ 0xc4220
char * strcat(char *a0,char *a1)
{
  char *v1; // r0
  
  v1 = (char *)(*dat_252f70)(a0); // jump-as-call
  return v1;
}


// Function: operator new @ 0xc422c
void operator new(void)
{
  (*dat_252f74)(); // jump-as-call
  return;
}


// Function: __aeabi_atexit @ 0xc4238
void __aeabi_atexit(void)
{
  (*dat_252f78)(); // jump-as-call
  return;
}


// Function: __cxa_pure_virtual @ 0xc4244
void __cxa_pure_virtual(void)
{
  (*dat_252f7c)(); // jump-as-call
  return;
}


// Function: clock_gettime @ 0xc4250
int4 clock_gettime(int4 a0,void *a1)
{
  int4 v1; // r0
  
  v1 = (*dat_252f80)(a0); // jump-as-call
  return v1;
}


// Function: time @ 0xc425c
void time(void)
{
  (*dat_252f84)(); // jump-as-call
  return;
}


// Function: localtime @ 0xc4268
void * localtime(void *a0)
{
  void *v1; // r0
  
  v1 = (void *)(*dat_252f88)(a0); // jump-as-call
  return v1;
}


// Function: c_SendCanMsg @ 0xc4274
void c_SendCanMsg(void)
{
  (*dat_252f8c)(); // jump-as-call
  return;
}


// Function: c_SendDisp @ 0xc4280
void c_SendDisp(void)
{
  (*dat_252f90)(); // jump-as-call
  return;
}


// Function: c_SendClock @ 0xc428c
void c_SendClock(void)
{
  (*dat_252f94)(); // jump-as-call
  return;
}


// Function: c_SendCan360Msg @ 0xc4298
void c_SendCan360Msg(void)
{
  (*dat_252f98)(); // jump-as-call
  return;
}


// Function: c_GetCarLang @ 0xc42a4
void c_GetCarLang(void)
{
  (*dat_252f9c)(); // jump-as-call
  return;
}


// Function: c_SetCarLang @ 0xc42b0
void c_SetCarLang(void)
{
  (*dat_252fa0)(); // jump-as-call
  return;
}


// Function: c_MetaZoneFlush @ 0xc42bc
void c_MetaZoneFlush(void)
{
  (*dat_252fa4)(); // jump-as-call
  return;
}


// Function: c_IIc_1_SendOneByte @ 0xc42c8
void c_IIc_1_SendOneByte(void)
{
  (*dat_252fa8)(); // jump-as-call
  return;
}


// Function: c_SendCanMsgConfig @ 0xc42d4
void c_SendCanMsgConfig(void)
{
  (*dat_252fac)(); // jump-as-call
  return;
}


// Function: usleep @ 0xc42e0
int4 usleep(uint4 a0)
{
  int4 v1; // r0
  
  v1 = (*dat_252fb0)(a0); // jump-as-call
  return v1;
}


// Function: strlen @ 0xc42ec
uint4 strlen(char *a0)
{
  uint4 v1; // r0
  
  v1 = (*dat_252fb4)(a0); // jump-as-call
  return v1;
}


// Function: memcmp @ 0xc42f8
int4 memcmp(void *a0,void *a1,uint4 a2)
{
  int4 v1; // r0
  
  v1 = (*dat_252fb8)(a0); // jump-as-call
  return v1;
}


// Function: strncpy @ 0xc4304
char * strncpy(char *a0,char *a1,uint4 a2)
{
  char *v1; // r0
  
  v1 = (char *)(*dat_252fbc)(a0); // jump-as-call
  return v1;
}


// Function: qsort @ 0xc4310
void qsort(void)
{
  (*dat_252fc0)(); // jump-as-call
  return;
}


// Function: opendir @ 0xc431c
void * opendir(char *a0)
{
  void *v1; // r0
  
  v1 = (void *)(*dat_252fc4)(a0); // jump-as-call
  return v1;
}


// Function: closedir @ 0xc4328
int4 closedir(void *a0)
{
  int4 v1; // r0
  
  v1 = (*dat_252fc8)(a0); // jump-as-call
  return v1;
}


// Function: mkdir @ 0xc4334
int4 mkdir(char *a0,uint4 a1)
{
  int4 v1; // r0
  
  v1 = (*dat_252fcc)(a0); // jump-as-call
  return v1;
}


// Function: chmod @ 0xc4340
int4 chmod(char *a0,uint4 a1)
{
  int4 v1; // r0
  
  v1 = (*dat_252fd0)(a0); // jump-as-call
  return v1;
}


// Function: fopen @ 0xc434c
void * fopen(char *a0,char *a1)
{
  void *v1; // r0
  
  v1 = (void *)(*dat_252fd4)(a0); // jump-as-call
  return v1;
}


// Function: fwrite @ 0xc4358
uint4 fwrite(void *a0,uint4 a1,uint4 a2,void *a3)
{
  uint4 v1; // r0
  
  v1 = (*dat_252fd8)(a0); // jump-as-call
  return v1;
}


// Function: fclose @ 0xc4364
int4 fclose(void *a0)
{
  int4 v1; // r0
  
  v1 = (*dat_252fdc)(a0); // jump-as-call
  return v1;
}


// Function: fseek @ 0xc4370
int4 fseek(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  
  v1 = (*dat_252fe0)(a0); // jump-as-call
  return v1;
}


// Function: ftell @ 0xc437c
int4 ftell(void *a0)
{
  int4 v1; // r0
  
  v1 = (*dat_252fe4)(a0); // jump-as-call
  return v1;
}


// Function: fread @ 0xc4388
uint4 fread(void *a0,uint4 a1,uint4 a2,void *a3)
{
  uint4 v1; // r0
  
  v1 = (*dat_252fe8)(a0); // jump-as-call
  return v1;
}


// Function: raise @ 0xc4394
int4 raise(int4 a0)
{
  int4 v1; // r0
  
  v1 = (*dat_252fec)(a0); // jump-as-call
  return v1;
}


// Function: __gnu_Unwind_Find_exidx @ 0xc43a0
void __gnu_Unwind_Find_exidx(void)
{
  (*dat_252ff0)(); // jump-as-call
  return;
}


// Function: abort @ 0xc43ac
void abort(void)
{
  (*dat_252ff4)(); // jump-as-call
  return;
}


// Function: __cxa_begin_cleanup @ 0xc43b8
void __cxa_begin_cleanup(void)
{
  (*dat_252ff8)(); // jump-as-call
  return;
}


// Function: __cxa_type_match @ 0xc43c4
void __cxa_type_match(void)
{
  (*dat_252ffc)(); // jump-as-call
  return;
}


// Function: _FINI_0 @ 0xc43e4
void _FINI_0(void)
{
  __cxa_finalize(0x253000); // tail-call
  return;
}


// Function: JNI_OnLoad @ 0xc43f4
unsigned int JNI_OnLoad(int4 *a0)
{
  int4 *v1;
  int4 v2; // r0
  char *v3; // r2
  code *v4; // r6
  int4 *v5 [2]; // stack - 0x1c
  unsigned int v6; // stack - 0x28
  
  v5[0] = NULL;
  v2 = (**(code **)(*a0 + 0x18))(a0,v5,0x10004);
  v1 = v5[0];
  if (v2) // branch-flip
    v3 = "ERROR: GetEnv failed\n";
  else {
    if (!v5[0])
      return 0xffffffff;
    v6 = 0x82b;
    __android_log_print(6,"[lgb]CanNative","RegisterNativeMethods %s\n, num = %d","com/lgb/canmodule/CanJni",0x82b);
    v2 = (**(code **)(*v1 + 0x18))(v1,"com/lgb/canmodule/CanJni");
    if (!v2) {
      __android_log_print(6,"[lgb]CanNative","Native registration unable to find class \'%s\'","com/lgb/canmodule/CanJni",v6);
      return 0xffffffff;
    }
    v4 = *(code **)(*v1 + 0x35c);
    if (0 <= (int4)(*v4)(v1,v2,0x253004,0x82b)) {
      __android_log_print(4,"[lgb]CanNative","JNI_OnLoad Success\n");
      return 0x10004;
    }
    v3 = "ERROR: native registration failed\n";
  }
  __android_log_print(6,"[lgb]CanNative",v3);
  return 0xffffffff;
}


// Function: JNI_OnUnLoad @ 0xc44b8
void JNI_OnUnLoad(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  code *v1; // r3
  unsigned int v2; // stack - 0x14
  unsigned int v3; // stack - 0x10
  
  v2 = 0;
  v3 = a2;
  __android_log_print(6,"[lgb]CanNative","JNI_OnUnLoad",0,a0);
  v1 = *(code **)(*a0 + 0x18);
  if ((*v1)(a0,&v2,0x10004))
    return;
  _Z20CanJniFuncUnRegisterv();
  return;
}


// Function: __aeabi_uidivmod @ 0x1fdfbc
void __aeabi_uidivmod(int4 a0,int4 a1)
{
  unsigned int v1;
  
  if (a1) {
    __aeabi_uidiv();
    return;
  }
  v1 = 0;
  if (a0)
    v1 = 0xffffffff;
  __aeabi_idiv0(v1); // tail-call
  return;
}


// Function: __aeabi_idiv @ 0x1fdfdc
void __aeabi_idiv(int4 a0) // return-dupe
{
  int4 v1; // r4
  int4 v2; // r5
  
  _ZN18CCan_Shudu_8686_Ts5QueryEhh(a0 + 0x34,0x7f);
  *(char *)(v2 + 0x1c) = *(char *)(v2 + 0x1c) + '\x01';
  if ((!*(int4 *)(v1 + 0x350)) && (*(uint1 *)(v1 + 0x105c) <= 3))
    return;
  *(char *)(v1 + 0x105b) = 0;
  *(char *)(v1 + 0x105c) = 0;
  return;
}


// Function: __aeabi_idiv0 @ 0x1fe0d8
void __aeabi_idiv0(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  __aeabi_unwind_cpp_pr1(0,0,0,a3,a3); // tail-call
  return;
}


// Function: __aeabi_idivmod @ 0x1fe0b8
void __aeabi_idivmod(int4 a0,int4 a1)
{
  bool v1; // tmpng
  
  if (a1) {
    sub_1fdfe4(a0,a1);
    return;
  }
  v1 = a0 <= -1;
  if (1 <= a0)
    a0 = 0x7fffffff;
  if (v1)
    a0 = -0x80000000;
  __aeabi_idiv0(a0); // tail-call
  return;
}


// Function: _INIT_2 @ 0x12f960
void _INIT_2(void)
{
  _ZN10CArmSenderC2Ev(&ArmSender);
  __aeabi_atexit(&ArmSender,0x12f745,0x253000);
  return;
}


// Function: Can_GetUiVer @ 0xc88b4
unsigned long long Can_GetUiVer(void *a0,unsigned int a1,unsigned int a2)
{
  void *v1; // stack - 0x18
  unsigned int v2; // stack - 0x14
  unsigned int v3; // stack - 0x10
  
  v1 = a0;
  v2 = a1;
  v3 = a2;
  memset(a0,0,7);
  _ZN13CJNIUIHandlerC1Ev(&v1);
  _ZN13CJNIUIHandler7InitObjEPKcS1_(&v1,"GetUiVer","UiVer");
  _ZN13CJNIUIHandler14GetStringFieldEPKcPci(&v1,"szName",a0,7);
  _ZN13CJNIUIHandlerD1Ev(&v1);
  return CONCAT44(v1,1);
}


// Function: CanSetTimeInfo @ 0xc88fc
void CanSetTimeInfo(void)
{
  return;
}


// Function: CanSetIpodTimeInfo @ 0xc88fe
void CanSetIpodTimeInfo(void)
{
  return;
}


// Function: Can_GetIpodInfo @ 0xc8900
unsigned int Can_GetIpodInfo(void)
{
  return 1;
}


// Function: Can_GetNaviInfo @ 0xc8904
unsigned int Can_GetNaviInfo(unsigned int *a0,unsigned int a1)
{
  unsigned int *v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  
  v1 = a0;
  v2 = a1;
  memset(a0,0,0x128);
  _ZN13CJNIUIHandlerC1Ev(&v1);
  _ZN13CJNIUIHandler7InitObjEPKcS1_(&v1,"GetNaviInfo","NaviInfo");
  *a0 = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"Avalid");
  a0[1] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,0x22b9f1);
  a0[2] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,0x22ba20);
  a0[3] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"DestDisDw");
  a0[4] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"GpsAngle");
  a0[5] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MsgDis");
  a0[6] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"DestDis");
  a0[7] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"RoadDirInfo");
  a0[8] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,0x22ba53);
  a0[9] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"cPara1");
  a0[10] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"cPara2");
  a0[0xb] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"cPara3");
  a0[0xc] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"cPara4");
  a0[0xd] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"cPara5");
  a0[0xe] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"cPara6");
  a0[0xf] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"cPara7");
  a0[0x10] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"cPara8");
  a0[0x11] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"Speed");
  a0[0x12] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"DestTime");
  a0[0x13] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"LastTime");
  _ZN13CJNIUIHandler14GetStringFieldEPKcPci(&v1,"sRoadName",&a0[0x14],0x41);
  _ZN13CJNIUIHandler14GetStringFieldEPKcPci(&v1,"sNextRoadName",(int4)a0 + 0x91,0x41);
  a0[0x35] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MsgDisM");
  a0[0x36] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"DestDisM");
  a0[0x37] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"TurnIcon");
  a0[0x38] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"HeightAbovesealevel");
  _ZN13CJNIUIHandler14GetStringFieldEPKcPci(&v1,"sDestinationName",&a0[0x39],0x41);
  _ZN13CJNIUIHandlerD1Ev(&v1);
  return 1;
}


// Function: Can_GetModeDirect @ 0xc8afc
unsigned int Can_GetModeDirect(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetModeDirect";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetModeDirect");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_GetUIMode @ 0xc8b08
unsigned int Can_GetUIMode(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetUIMode";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetUIMode");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_GetVol @ 0xc8b14
unsigned int Can_GetVol(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetVol";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetVol");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_IsVolShow @ 0xc8b20
unsigned int Can_IsVolShow(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "IsVolShow";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"IsVolShow");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Gan_IsVolMute @ 0xc8b2c
unsigned int Gan_IsVolMute(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "IsVolMute";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"IsVolMute");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_GetFad @ 0xc8b38
unsigned int Can_GetFad(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetFad";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetFad");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_GetBal @ 0xc8b44
unsigned int Can_GetBal(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetBal";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetBal");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_GetTre @ 0xc8b50
unsigned int Can_GetTre(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetTre";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetTre");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_GetMid @ 0xc8b5c
unsigned int Can_GetMid(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetMid";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetMid");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_GetBass @ 0xc8b68
unsigned int Can_GetBass(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetBass";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetBass");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_DisableBalFad @ 0xc8b74
unsigned int Can_DisableBalFad(int4 a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // r0
  char *v3; // stack - 0x10
  unsigned int v4; // stack - 0xc
  
  if (a0) // branch-flip
    v2 = "DisableBalFad";
  else {
    v2 = "EnableBalFad";
  }
  v3 = v2;
  v4 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v3);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v3,v2);
  _ZN13CJNIUIHandlerD1Ev(&v3);
  return v1;
}


// Function: Can_DisableTreBass @ 0xc8b8c
unsigned int Can_DisableTreBass(int4 a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // r0
  char *v3; // stack - 0x10
  unsigned int v4; // stack - 0xc
  
  if (a0) // branch-flip
    v2 = "DisableTreBass";
  else {
    v2 = "EnableTreBass";
  }
  v3 = v2;
  v4 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v3);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v3,v2);
  _ZN13CJNIUIHandlerD1Ev(&v3);
  return v1;
}


// Function: Can_ExdPopMuteClr @ 0xc8ba4
unsigned int Can_ExdPopMuteClr(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "ExdPopMuteClr";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"ExdPopMuteClr");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_ExdPopMuteSet @ 0xc8bb0
unsigned int Can_ExdPopMuteSet(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "ExdPopMuteSet";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"ExdPopMuteSet");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_GetDiscSta @ 0xc8bbc
unsigned int Can_GetDiscSta(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetDiscSta";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetDiscSta");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_SetEvcAmp @ 0xc8bc8
unsigned int Can_SetEvcAmp(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "SetEvcAmp";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"SetEvcAmp");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_UpdateOutTemp @ 0xc8bd4
unsigned int Can_UpdateOutTemp(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "UpdateOutTemp";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"UpdateOutTemp");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_IsCamMode @ 0xc8be0
unsigned int Can_IsCamMode(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "IsCamMode";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"IsCamMode");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_GetGpsAngle @ 0xc8bec
unsigned int Can_GetGpsAngle(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "GetGpsAngle";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"GetGpsAngle");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_IsAvmCamMode @ 0xc8bf8
unsigned int Can_IsAvmCamMode(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "IsAvmCamMode";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"IsAvmCamMode");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_IsCarplayMode @ 0xc8c04
unsigned int Can_IsCarplayMode(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "IsCarplayMode";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"IsCarplayMode");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_McuSendXKey @ 0xc8c10
unsigned int Can_McuSendXKey(void)
{
  return 1;
}


// Function: Can_VolSet @ 0xc8c14
unsigned int Can_VolSet(void)
{
  return 1;
}


// Function: Can_MuteSet @ 0xc8c18
unsigned int Can_MuteSet(int4 a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // r0
  char *v3; // stack - 0x10
  unsigned int v4; // stack - 0xc
  
  if (a0) // branch-flip
    v2 = "MuteSet";
  else {
    v2 = "MuteClr";
  }
  v3 = v2;
  v4 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v3);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v3,v2);
  _ZN13CJNIUIHandlerD1Ev(&v3);
  return v1;
}


// Function: Can_SendConfigData @ 0xc8c30
void Can_SendConfigData(char *a0,int4 a1)
{
  int4 v1;
  char *v2;
  
  v2 = a0;
  v1 = a1;
  c_SendCanMsgConfig();
  __android_log_print(3,"[lgb]CanNative","Can_SendConfigData, total = %d",a1,v2,v1);
  v1 = 0;
  while (v2 = &a0[2], v1 < a1) {
    __android_log_print(3,"[lgb]CanNative","Config %d = 0x%x,  %d",v1,(uint1)*a0,(uint1)a0[1]);
    v1 += 1;
    a0 = v2;
  }
  return;
}


// Function: Can_CoreVer @ 0xc8c90
unsigned int Can_CoreVer(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "CoreVer";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"CoreVer");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_TimeFormat @ 0xc8c9c
unsigned int Can_TimeFormat(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  char *v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = "TimeFormat";
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,"TimeFormat");
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Sleep @ 0xc8ca8
void Sleep(int4 a0)
{
  usleep_veneer(a0 * 1000); // tail-call
  return;
}


// Function: Can_SetFsTp @ 0xc8cb4
void Can_SetFsTp(unsigned int a0)
{
  dat_25ae80 = a0;
  return;
}


// Function: WinTrans @ 0xc8cc0
unsigned int WinTrans(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  unsigned int v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler15CallIntParaFuncEPKci(&v2,"GotoWin",a0);
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: RightCameraCallBack @ 0xc8ce8
unsigned int RightCameraCallBack(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  unsigned int v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler15CallIntParaFuncEPKci(&v2,"RightCameraCallBack",a0);
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: OnStarCallBack @ 0xc8d10
unsigned int OnStarCallBack(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  unsigned int v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler15CallIntParaFuncEPKci(&v2,"OnStarCallBack",a0);
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_TurnToMode @ 0xc8d38
unsigned int Can_TurnToMode(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  unsigned int v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler15CallIntParaFuncEPKci(&v2,"TurnToMode",a0);
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_DebugData @ 0xc8d60
unsigned int Can_DebugData(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  unsigned int v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler15CallIntParaFuncEPKci(&v2,"DebugData",a0);
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_SoToArmCmd @ 0xc8d88
unsigned int Can_SoToArmCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1;
  unsigned int v2; // stack - 0x18
  unsigned int v3; // stack - 0x14
  
  v1 = a1;
  v2 = a2;
  v3 = a3;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler15CallIntParaFuncEPKciii(&v2,"SoToArmCmd",a0,a1,a2,v1);
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_SoToArmClock @ 0xc8db8
unsigned int Can_SoToArmClock(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5)
{
  unsigned int v1; // r0
  char v2 [12];
  
  _ZN13CJNIUIHandlerC1Ev(v2);
  v1 = _ZN13CJNIUIHandler15CallIntParaFuncEPKciiiiii(v2,"SoToArmClock",a0,a1,a2,a3,a4,a5);
  _ZN13CJNIUIHandlerD1Ev(v2);
  return v1;
}


// Function: Can_SoSync @ 0xc8df8
unsigned int Can_SoSync(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  unsigned int v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler15CallIntParaFuncEPKci(&v2,"SoSync",a0);
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: Can_DataCallBack @ 0xc8e20
unsigned long long Can_DataCallBack(unsigned int a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r0
  unsigned int v2; // stack - 0x18
  unsigned int v3; // stack - 0x14
  unsigned int v4; // stack - 0x10
  
  v2 = a0;
  v3 = a1;
  v4 = a2;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler17CallByteParaArrayEPKcPhi(&v2,"DataCallBack",a0,a1);
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return CONCAT44(v2,v1);
}


// Function: KeyTrans @ 0xc8e4c
unsigned int KeyTrans(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // ternary x2
{
  unsigned int v1; // r3
  
  __android_log_print(4,"[lgb]CanNative","handle key = %ld",a0,a3);
  switch(a0) {
    case 0x10000:
      v1 = 0x10;
      break;
    case 0x10001:
      v1 = 0x13;
      break;
    case 0x10002:
      v1 = 0x14;
      break;
    case 0x10003:
    case 0x10038:
      v1 = 0x1d;
      break;
    case 0x10004:
      __android_log_print(3,"[lgb]CanNative","Deal Key PKEY_TELCALLOF");
      v1 = 0x1e;
      break;
    case 0x10005:
      v1 = 10;
      break;
    case 0x10006:
      v1 = 0x1f;
      break;
    case 0x10007:
      v1 = 0x20;
      break;
    case 0x10008:
      v1 = 0x21;
      break;
    case 0x10009:
      v1 = 0x22;
      break;
    case 0x1000a:
      v1 = 0x23;
      break;
    case 0x1000b:
      v1 = 0x24;
      break;
    case 0x1000c:
      v1 = 0x25;
      break;
    case 0x1000d:
      v1 = 0x26;
      break;
    case 0x1000e:
      v1 = 0x27;
      break;
    case 0x1000f:
      v1 = 0x28;
      break;
    case 0x10010:
      v1 = 0x2a;
      break;
    case 0x10011:
      v1 = 0x29;
      break;
    case 0x10012:
    case 0x10013:
    case 0x10014:
      v1 = 0x46;
      break;
    case 0x10015:
    case 0x10021:
      v1 = 0xd;
      break;
    case 0x10016:
      v1 = 0xc;
      break;
    case 0x10017:
      v1 = 2;
      break;
    case 0x10018:
      v1 = 0xe;
      break;
    case 0x10019:
    case 0x10024:
      v1 = 0x47;
      break;
    case 0x1001a:
    case 0x10037:
      v1 = 0x31;
      break;
    case 0x1001b:
    case 0x10036:
      v1 = 0xb;
      break;
    case 0x1001c:
      v1 = 0x11;
      break;
    case 0x1001d:
      v1 = 0x54;
      break;
    default:
      goto label_c9080;
    case 0x1001f:
      v1 = 0x34;
      break;
    case 0x10020:
      v1 = 0x35;
      break;
    case 0x10023:
    case 0x1003b:
      v1 = 0x16;
      break;
    case 0x10025:
      __android_log_print(3,"[lgb]CanNative","Deal Key PKEY_INFO");
      v1 = 0x62;
      break;
    case 0x10026:
      v1 = 5;
      break;
    case 0x10027:
      v1 = 0x56;
      break;
    case 0x10029:
      goto label_c9030;
    case 0x1002a:
      v1 = 0x2c;
      break;
    case 0x1002b:
      v1 = 0x2d;
      break;
    case 0x1002c:
      v1 = 0x3c;
      break;
    case 0x1002d:
      v1 = 0x3a;
      break;
    case 0x1002e:
      v1 = 0x4b;
      break;
    case 0x1002f:
      v1 = 0x4c;
      break;
    case 0x10030:
      v1 = 0x4d;
      break;
    case 0x10031:
      v1 = 0x4e;
      break;
    case 0x10032:
      v1 = 0x4f;
      break;
    case 0x10033:
      v1 = 0x50;
      break;
    case 0x10034:
    case 0x10058:
      v1 = 0x2b;
      break;
    case 0x10035:
      v1 = 7;
      break;
    case 0x10039:
      v1 = 6;
      break;
    case 0x1003a:
label_c9030:
      __android_log_print(3,"[lgb]CanNative","Deal Key PKEY_ENT");
      v1 = 0x15;
      break;
    case 0x1003c:
      v1 = 0x12;
      break;
    case 0x1003e:
      v1 = 0x2e;
      break;
    case 0x1003f:
      v1 = 0x2f;
      break;
    case 0x10040:
      v1 = 0x3f;
      break;
    case 0x10041:
      v1 = 0x3e;
      break;
    case 0x10042:
      v1 = 0x3d;
      break;
    case 0x10043:
      v1 = (*(int4 *)(dat_252838 + 0xa40)) ? 0x2c : 0x2d; // branch-flip
      break;
    case 0x10044:
      v1 = (*(int4 *)(dat_252838 + 0xa40)) ? 0x2d : 0x2c; // branch-flip
      break;
    case 0x10046:
      _Z8WinTransm(0xb0);
      goto label_c9080;
    case 0x10047:
    case 0x10056:
      v1 = 8;
      break;
    case 0x10048:
      v1 = 0x38;
      break;
    case 0x10049:
      v1 = 0x39;
      break;
    case 0x1004a:
      v1 = 0x57;
      break;
    case 0x1004b:
      v1 = 0x58;
      break;
    case 0x10051:
      v1 = 0x59;
      break;
    case 0x10052:
      v1 = 0x5d;
      break;
    case 0x10053:
      v1 = 0x5e;
      break;
    case 0x10054:
      v1 = 0x60;
      break;
    case 0x10055:
      v1 = 0x1c;
      break;
    case 0x10057:
      v1 = 0xf;
      break;
    case 0x10059:
      v1 = 0x204;
      break;
    case 0x1005a:
      v1 = 0x203;
      break;
    case 0x1005b:
      v1 = 4;
      break;
    case 0x1005c:
      v1 = 0x19;
      break;
    case 0x1005d:
      v1 = 0x51;
      break;
    case 0x1005e:
      v1 = 0x52;
      break;
    case 0x1005f:
      v1 = 0x5a;
      break;
    case 0x10060:
      v1 = 0x5b;
      break;
    case 0x10061:
      v1 = 0x3b;
      break;
    case 0x10062:
      v1 = 0x36;
      break;
    case 0x10063:
      v1 = 0x6a;
      break;
    case 0x10064:
      v1 = 0x42;
      break;
    case 0x10065:
      v1 = 0x43;
      break;
    case 0x10066:
      _Z14Can_TurnToModei(0x1e);
label_c9080:
      v1 = 0;
      break;
    case 0x10067:
      v1 = 0x44;
      break;
    case 0x10068:
      v1 = 0x45;
      break;
    case 0x1006a:
      v1 = 0x6b;
      break;
    case 0x1006b:
      v1 = 0x67;
      break;
    case 0x1006c:
      v1 = 100;
      break;
    case 0x1006d:
      v1 = 0x30;
    
  }
  *(unsigned int *)(dat_25283c + 4) = v1;
  return 0;
}


// Function: Can_Is2EWithAck @ 0xc9148
bool Can_Is2EWithAck(int4 a0)
{
  if (can_type_table._0_4_ < a0)
    return 0;
  if (*(int4 *)&can_type_table[a0 * 0x10] == 1)
    return *(int4 *)&can_type_table[a0 * 0x10 + 4] == 0x2e;
  return 0;
}


// Function: Can_IsAHaveAc @ 0xc9178
unsigned int Can_IsAHaveAc(void)
{
  uint4 v1; // r0
  
  v1 = *(uint4 *)(dat_252838 + 0xa24);
  if ((v1) && (v1 <= can_type_table._0_4_))
    return *(unsigned int *)&can_type_table[v1 * 0x10 + 8];
  return 0;
}


// Function: Can_SendHeadAck @ 0xc91a4
void Can_SendHeadAck(uint4 a0) // ternary
{
  int4 v1; // r0
  char v2; // r2
  unsigned int v3; // r2
  unsigned int v4; // r4
  
  if ((1 <= (int4)a0) && (a0 <= can_type_table._0_4_)) {
    v1 = a0 * 0x10;
    v4 = *(unsigned int *)&can_type_table[v1 + 4];
    v2 = (*(int4 *)&can_type_table[v1] != 1) ? 0 : 0xff; // branch-flip
    *(char *)(dat_252844 + 0x30) = v2;
    v3 = *(unsigned int *)&can_type_table[v1 + 0xc];
    *(char *)(dat_252844 + 0x31) = (char)v4;
    *(char *)(dat_252844 + 0x33) = (char)v3;
  }
  return;
}


// Function: _INIT_0 @ 0xc7fe4
void _INIT_0(void)
{
  _ZN10CCanHanlerC2Ev(&Can);
  __aeabi_atexit_veneer(&Can,0xc7ee5,0x253000); // tail-call
  return;
}


// Function: _Z12GetTickCountv @ 0xc8034
int4 _Z12GetTickCountv(int4 a0,unsigned int a1)
{
  int4 v1; // r4
  int4 v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  clock_gettime(1,&v2);
  v1 = v2 * 1000;
  return v1 + __aeabi_idiv(v3,1000000);
}


// Function: GetLocalTime @ 0xc8058
void GetLocalTime(int2 *a0,unsigned int a1) // return-dupe
{
  int2 *v1; // r0
  unsigned int v2; // stack - 0xc
  
  if (!a0)
    return;
  v2 = a1;
  memset(a0,0,0x10);
  time(&v2);
  v1 = localtime(&v2);
  *a0 = (int2)*(unsigned int *)&v1[10] + 0x76c;
  a0[1] = (int2)*(unsigned int *)&v1[8] + 1;
  a0[3] = v1[6];
  a0[4] = v1[4];
  a0[5] = v1[2];
  a0[6] = *v1;
  a0[2] = v1[0xc];
  return;
}


// Function: ucslen @ 0xc8098
int4 ucslen(int2 *a0)
{
  int2 v1;
  int2 *v2;
  int2 *v3; // r3
  
  v2 = a0;
  do {
    v3 = &v2[1];
    v1 = *v2;
    v2 = v3;
  } while (v1);
  return ((int4)v3 - (int4)a0 >> 1) + -1;
}


// Function: ucsncpy @ 0xc80aa
void ucsncpy(int2 *a0,int2 *a1,int4 a2)
{
  int2 v1;
  int2 *v2; // r1
  int2 *v3;
  
  while( true ) {
    if (!a2)
      return;
    v2 = &a1[1];
    v1 = *a1;
    v3 = &a0[1];
    *a0 = v1;
    if (!v1) break;
    a2 -= 1;
    a1 = v2;
    a0 = v3;
  }
  while (a2 = a2 + -1, a2) {
    v2 = &v3[1];
    *v3 = 0;
    v3 = v2;
  }
  return;
}


// Function: ucsncpyh @ 0xc80cc
void ucsncpyh(char *a0,int4 a1,int4 a2)
{
  int4 v1; // r3
  int4 v2;
  
  v2 = 0;
  while (a2) {
    a0[v2] = (char)((uint2)*(unsigned short *)(a1 + v2) >> 8);
    v1 = v2 + 2;
    a0[v2 + 1] = (char)*(unsigned short *)(a1 + v2);
    a2 -= 1;
    v2 = v1;
  }
  return;
}


// Function: UnicodeToUtf8 @ 0xc80e8
int4 UnicodeToUtf8(int4 a0,uint1 *a1,int4 a2)
{
  int4 v1; // r0
  uint1 v2; // r4
  uint1 v3;
  uint4 v4; // r4
  int4 v5; // r5
  
  v1 = 0;
  for (; ((*a1) || (a1[1])); a1 = &a1[2]) {
    v4 = (uint4)*a1 + (uint4)a1[1] * 0x100;
    v3 = (uint1)v4; // branch-flip
    if (0x80 <= v4) {
      if (0x780 <= v4 - 0x80) { // branch-flip
        if (0xf7fe < v4 - 0x800)
          return -1;
        v5 = a0 + v1;
        if (a2) { // branch-flip
          *(uint1 *)(a0 + v1) = v3 & 0x3f | 0x80;
          v3 = (uint1)(v4 >> 0xc) | 0xe0;
          *(uint1 *)(v5 + 1) = (uint1)(v4 * 0x100000 >> 0x1a) | 0x80;
        }
        else {
          *(uint1 *)(a0 + v1) = (uint1)(v4 >> 0xc) | 0xe0;
          v3 = v3 & 0x3f | 0x80;
          *(uint1 *)(v5 + 1) = (uint1)(v4 * 0x100000 >> 0x1a) | 0x80;
        }
        v1 += 3;
        *(uint1 *)(v5 + 2) = v3;
      }
      else {
        if (a2) { // branch-flip
          v2 = (uint1)(v4 >> 6) | 0xc0;
          *(uint1 *)(a0 + v1) = v3 & 0x3f | 0x80;
        }
        else {
          v2 = v3 & 0x3f | 0x80;
          *(uint1 *)(a0 + v1) = (uint1)(v4 >> 6) | 0xc0;
        }
        *(uint1 *)(a0 + v1 + 1) = v2;
        v1 += 2;
      }
    }
    else {
      *(uint1 *)(a0 + v1) = v3;
      v1 += 1;
    }
  }
  *(char *)(a0 + v1) = 0;
  return v1;
}


// Function: Can_IsMsgNumAvalid @ 0xc81a8
bool Can_IsMsgNumAvalid(void)
{
  return (uint1)(*dat_252834 - 1U) <= 7;
}


// Function: Can_GetMsgNum @ 0xc81c4
char Can_GetMsgNum(void)
{
  return *dat_252834;
}


// Function: Can_ResetMsgNum @ 0xc81d4
void Can_ResetMsgNum(void)
{
  *dat_252834 = 0;
  return;
}


// Function: Can_GetMaxMsgNum @ 0xc81e4
unsigned int Can_GetMaxMsgNum(void)
{
  return 8;
}


// Function: Can_MsgNumAddOne @ 0xc81e8
unsigned int Can_MsgNumAddOne(void) // return-dupe
{
  uint1 v1;
  
  v1 = *dat_252834;
  *dat_252834 = v1 + 1;
  if ((uint1)(v1 + 1) <= 7)
    return 1;
  *dat_252834 = 7;
  return 1;
}


// Function: Can_GetMsg @ 0xc8208
int4 Can_GetMsg(int4 a0)
{
  return a0 * 0x50 + dat_252834 + 1;
}


// Function: Can_SendMsg @ 0xc821c
unsigned int Can_SendMsg(void)
{
  c_SendCanMsg();
  return 1;
}


// Function: Can_SendArmInfo @ 0xc8226
unsigned int Can_SendArmInfo(char *a0)
{
  c_SendDisp((uint1)*a0,(uint1)a0[1],(uint1)a0[2],(uint1)a0[3],(uint1)a0[4],(uint1)a0[5],(uint1)a0[6],(uint1)a0[7],(uint1)a0[8],(uint1)a0[9]);
  return 1;
}


// Function: Can_SendClock @ 0xc8258
void Can_SendClock(unsigned int a0,unsigned int a1,uint4 a2,unsigned int a3) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x18
  unsigned int v3; // stack - 0x14
  uint4 v4; // stack - 0x10
  unsigned int v5; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  v4 = a2;
  v5 = a3;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= dat_25ae7c + 1000)
    return;
  dat_25ae7c = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(&v2);
  c_SendClock(v4 & 0xff,(uint1)v4._2_1_,0);
  return;
}


// Function: Can_SendPresetMsg @ 0xc828c
void Can_SendPresetMsg(void)
{
  return;
}


// Function: Can_SendCan360Msg @ 0xc828e
void Can_SendCan360Msg(void)
{
  uint1 v1; // stack + 0x0
  uint4 v2; // stack + 0x0
  uint1 v3; // stack + 0x4
  uint4 v4; // stack + 0x4
  uint1 v5; // stack + 0x8
  uint4 v6; // stack + 0x8
  uint1 v7; // stack + 0xc
  uint4 v8; // stack + 0xc
  
  v2 = v1;
  v4 = v3;
  v6 = v5;
  v8 = v7;
  c_SendCan360Msg();
  return;
}


// Function: Can_GetFsCanTp @ 0xc82b0
unsigned int Can_GetFsCanTp(void)
{
  return dat_25ae80;
}


// Function: Can_GetLang @ 0xc82bc
unsigned int Can_GetLang(void)
{
  unsigned int v1; // r0
  
  v1 = c_GetCarLang();
  __android_log_print(3,"[lgb]CanNative","Can_GetLang lang = %d",v1);
  return v1;
}


// Function: Can_SaveLang @ 0xc82e0
unsigned int Can_SaveLang(unsigned int a0)
{
  __android_log_print(3,"[lgb]CanNative","Can_SaveLang lang = %d",a0);
  c_SetCarLang(a0);
  return 0;
}


// Function: GetACTempSwap @ 0xc8308
bool GetACTempSwap(void)
{
  return *(int4 *)(dat_252838 + 0x72c) == 1;
}


// Function: GetLgb1 @ 0xc8324
unsigned int GetLgb1(void)
{
  return *(unsigned int *)(dat_252838 + 0xa44);
}


// Function: GetLgb2 @ 0xc8334
unsigned int GetLgb2(void)
{
  return *(unsigned int *)(dat_252838 + 0xa48);
}


// Function: GetLgb3 @ 0xc8344
unsigned int GetLgb3(void)
{
  return *(unsigned int *)(dat_252838 + 0xa4c);
}


// Function: GetLgb4 @ 0xc8354
unsigned int GetLgb4(void)
{
  return *(unsigned int *)(dat_252838 + 0xa50);
}


// Function: GetLgb5 @ 0xc8364
unsigned int GetLgb5(void)
{
  return *(unsigned int *)(dat_252838 + 0xa54);
}


// Function: GetYw2 @ 0xc8374
unsigned int GetYw2(void)
{
  return *(unsigned int *)(dat_252838 + 0xc2c);
}


// Function: GetYw3 @ 0xc8384
unsigned int GetYw3(void)
{
  return *(unsigned int *)(dat_252838 + 0xc30);
}


// Function: GetYw5 @ 0xc8394
unsigned int GetYw5(void)
{
  return *(unsigned int *)(dat_252838 + 0xc38);
}


// Function: GetYw6 @ 0xc83a4
unsigned int GetYw6(void)
{
  return *(unsigned int *)(dat_252838 + 0xc3c);
}


// Function: GetYw7 @ 0xc83b4
unsigned int GetYw7(void)
{
  return *(unsigned int *)(dat_252838 + 0xc40);
}


// Function: GetYw10 @ 0xc83c4
unsigned int GetYw10(void)
{
  return *(unsigned int *)(dat_252838 + 0xc4c);
}


// Function: GetCans @ 0xc83d4
char GetCans(int4 a0)
{
  return *(char *)(dat_252838 + a0 + 0xc88);
}


// Function: SetCans @ 0xc83e8
void SetCans(int4 a0,char a1)
{
  *(char *)(dat_252838 + a0 + 0xc88) = a1;
  c_MetaZoneFlush();
  return;
}


// Function: IsDevIconExist @ 0xc83fc
bool IsDevIconExist(void)
{
  return *(int4 *)(dat_252838 + 0xa88) != 0;
}


// Function: Can_IIc_1_SendOneByte @ 0xc8414
void Can_IIc_1_SendOneByte(void)
{
  c_IIc_1_SendOneByte();
  return;
}


// Function: Can_GetBtInfo @ 0xc8418
unsigned int Can_GetBtInfo(char *a0,unsigned int a1)
{
  char *v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  
  v1 = a0;
  v2 = a1;
  memset(a0,0,0xcc);
  _ZN13CJNIUIHandlerC1Ev(&v1);
  _ZN13CJNIUIHandler7InitObjEPKcS1_(&v1,"GetBtInfo","BtInfo");
  *a0 = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"State");
  *(unsigned int *)&a0[4] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"ActiveTime");
  _ZN13CJNIUIHandler14GetStringFieldEPKcPci(&v1,0x22b814,&a0[8],0x20);
  _ZN13CJNIUIHandler14GetStringFieldEPKcPci(&v1,"szPhone",&a0[0x28],0x20);
  *(unsigned int *)&a0[0x48] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,0x22b821);
  _ZN13CJNIUIHandler11GetUCSFieldEPKcPti(&v1,"sName",&a0[0x4c],0x20);
  _ZN13CJNIUIHandler11GetUCSFieldEPKcPti(&v1,"sCallName",&a0[0x8c],0x20);
  _ZN13CJNIUIHandlerD1Ev(&v1);
  return 1;
}


// Function: Can_GetRadioInfo @ 0xc84cc
unsigned int Can_GetRadioInfo(char *a0,unsigned int a1)
{
  char *v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  
  v1 = a0;
  v2 = a1;
  memset(a0,0,0x20);
  _ZN13CJNIUIHandlerC1Ev(&v1);
  _ZN13CJNIUIHandler7InitObjEPKcS1_(&v1,"GetRadioInfo","RadioInfo");
  *a0 = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,0x22b84d);
  a0[1] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MemNo");
  a0[2] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgStRead");
  *(unsigned int *)&a0[4] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"CurFreq");
  *(unsigned int *)&a0[8] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MemFreq1");
  *(unsigned int *)&a0[0xc] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MemFreq2");
  *(unsigned int *)&a0[0x10] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MemFreq3");
  *(unsigned int *)&a0[0x14] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MemFreq4");
  *(unsigned int *)&a0[0x18] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MemFreq5");
  *(unsigned int *)&a0[0x1c] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MemFreq6");
  _ZN13CJNIUIHandlerD1Ev(&v1);
  return 1;
}


// Function: Can_GetRadioCurFreqStr @ 0xc85a0
unsigned int Can_GetRadioCurFreqStr(void)
{
  return 1;
}


// Function: Can_GetRdsInfo @ 0xc85a4
unsigned int Can_GetRdsInfo(char *a0,unsigned int a1)
{
  char *v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  
  v1 = a0;
  v2 = a1;
  memset(a0,0,8);
  _ZN13CJNIUIHandlerC1Ev(&v1);
  _ZN13CJNIUIHandler7InitObjEPKcS1_(&v1,"GetRdsInfo","RdsInfo");
  *a0 = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgAvalid");
  a0[1] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"AfState");
  a0[2] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,0x22b8c3);
  a0[3] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,0x22b8c8);
  a0[4] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgStRead");
  a0[5] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgStSet");
  a0[6] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgEon");
  a0[7] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgTaAlarm");
  _ZN13CJNIUIHandlerD1Ev(&v1);
  return 1;
}


// Function: Can_GetMediaStatus @ 0xc8658
unsigned int Can_GetMediaStatus(unsigned int *a0,unsigned int a1)
{
  unsigned int *v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  
  v1 = a0;
  v2 = a1;
  memset(a0,0,0xc);
  _ZN13CJNIUIHandlerC1Ev(&v1);
  _ZN13CJNIUIHandler7InitObjEPKcS1_(&v1,"GetMediaStatus","MediaStatus");
  *a0 = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"PlaySta");
  a0[1] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgRnd");
  a0[2] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgRpt");
  _ZN13CJNIUIHandlerD1Ev(&v1);
  return 0;
}


// Function: Can_GetMediaInfo @ 0xc86bc
unsigned int Can_GetMediaInfo(char *a0,unsigned int a1)
{
  char *v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  
  v1 = a0;
  v2 = a1;
  memset(a0,0,0x38);
  _ZN13CJNIUIHandlerC1Ev(&v1);
  _ZN13CJNIUIHandler7InitObjEPKcS1_(&v1,"GetMediaInfo","MediaInfo");
  *a0 = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"Avalid");
  a0[1] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"MediaType");
  *(unsigned int *)&a0[4] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgNumAvalid");
  *(unsigned short *)&a0[8] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"CurNum");
  *(unsigned short *)&a0[10] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"TotalNum");
  *(unsigned int *)&a0[0xc] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgTimeAvalid");
  a0[0x10] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"CurHour");
  a0[0x11] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"CurMin");
  a0[0x12] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"CurSec");
  a0[0x13] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"TotalHour");
  a0[0x14] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"TotalMin");
  a0[0x15] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"TotalSec");
  *(unsigned int *)&a0[0x18] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"CurTime");
  *(unsigned int *)&a0[0x1c] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"TotalTime");
  *(unsigned int *)&a0[0x20] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgPause");
  *(unsigned int *)&a0[0x24] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,"fgLoading");
  _ZN13CJNIUIHandlerD1Ev(&v1);
  return 1;
}


// Function: UpdateID3Info @ 0xc87f0
bool UpdateID3Info(void *a0,unsigned int a1)
{
  void *v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  
  if (a0) {
    v1 = a0;
    v2 = a1;
    memset(a0,0,0x186);
    _ZN13CJNIUIHandlerC1Ev(&v1);
    _ZN13CJNIUIHandler7InitObjEPKcS1_(&v1,"GetID3","CAN_ID3");
    _ZN13CJNIUIHandler11GetUCSFieldEPKcPti(&v1,"sName",a0,0x40);
    _ZN13CJNIUIHandler11GetUCSFieldEPKcPti(&v1,"sAlbum",(int4)a0 + 0x82,0x40);
    _ZN13CJNIUIHandler11GetUCSFieldEPKcPti(&v1,"sArtist",(int4)a0 + 0x104,0x40);
    _ZN13CJNIUIHandlerD1Ev(&v1);
  }
  return a0 != NULL;
}


// Function: Can_GetIapInfo @ 0xc8860
unsigned int Can_GetIapInfo(unsigned int *a0,unsigned int a1)
{
  unsigned int *v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  
  v1 = a0;
  v2 = a1;
  memset(a0,0,8);
  _ZN13CJNIUIHandlerC1Ev(&v1);
  _ZN13CJNIUIHandler7InitObjEPKcS1_(&v1,"GetIapInfo","IapInfo");
  *a0 = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,0x22b9ec);
  a0[1] = _ZN13CJNIUIHandler11GetIntFieldEPKc(&v1,0x22b9f1);
  _ZN13CJNIUIHandlerD1Ev(&v1);
  return 1;
}


// Function: __aeabi_uidiv @ 0x1fdf14
uint4 __aeabi_uidiv(uint4 a0,uint4 a1)
{
  unsigned int v1;
  uint4 v2;
  uint4 v3; // r2
  uint4 v4;
  bool v5; // zr
  
  if (!(a1 - 1))
    return a0;
  if (!a1) {
    v1 = 0;
    if (a0)
      v1 = 0xffffffff;
    return __aeabi_idiv0(v1); // tail-call
  }
  if (a0 <= a1)
    return a0 == a1;
  if (!(a1 & a1 - 1))
    return a0 >> (0x1fU - LZCOUNT(a1) & 0xffU);
  v2 = a1 << (LZCOUNT(a1) - LZCOUNT(a0) & 0xffU);
  v4 = 1 << (LZCOUNT(a1) - LZCOUNT(a0) & 0xffU);
  v3 = 0;
  while( true ) {
    if (v2 <= a0) {
      a0 -= v2;
      v3 |= v4;
    }
    if (v2 >> 1 <= a0) {
      a0 -= v2 >> 1;
      v3 |= v4 >> 1;
    }
    if (v2 >> 2 <= a0) {
      a0 -= v2 >> 2;
      v3 |= v4 >> 2;
    }
    if (v2 >> 3 <= a0) {
      a0 -= v2 >> 3;
      v3 |= v4 >> 3;
    }
    v5 = a0 == 0;
    if (!v5) {
      v4 >>= 4;
      v5 = v4 == 0;
    }
    if (v5) break;
    v2 >>= 4;
  }
  return v3;
}


// Function: __aeabi_unwind_cpp_pr1 @ 0x1fe920
unsigned int __aeabi_unwind_cpp_pr1(uint4 a0,void *a1,unsigned int a2) // return-dupe x3, return-dupe
{
  uint2 v1;
  bool v10;
  int4 v11; // r0
  uint4 *v12;
  uint4 v13; // r12
  int4 v14; // stack - 0x38
  int4 v15; // stack - 0x34
  bool v16;
  uint4 *v17; // stack - 0x30
  char v18; // stack - 0x2c
  char v19; // stack - 0x2b
  uint2 v2;
  uint4 *v3; // r0
  unsigned int v4;
  uint4 v5; // r0
  int4 v6; // r2
  uint4 *v7; // r7
  uint4 v8;
  uint4 v9; // r8
  
  v9 = a0 & 3;
  v17 = &((uint4 **)a1)[0x13][1];
  v5 = *((uint4 **)a1)[0x13];
  v15 = v5 << 0x10;
  v19 = (char)(v5 >> 0x10);
  v7 = &v17[(v5 & 0xffffff) >> 0x10];
  v18 = 2;
  if (v9 == 2)
    v7 = ((uint4 **)a1)[0xe];
  if (((uint4 *)a1)[0x14] & 1) { // branch-flip
    v10 = 0;
label_1fe8b0:
    if (__gnu_unwind_execute(a2,&v15))
      return 9;
    if (!v10)
      return 8;
    sub_1fe55c(a2,0xe,sub_1fe4f0(a2,0xf));
    v4 = 0xf;
  }
  else {
    v6 = (int4)a1 + 0x58;
    v10 = 0;
label_1fe8a4:
    do {
      while( true ) {
        if (!*v7) goto label_1fe8b0;
        v3 = &v7[1];
        v1 = ((uint2 *)v7)[1];
        v2 = *(uint2 *)v7;
        v8 = (v1 & 0xfffffffe) + ((int4 *)a1)[0x12];
        v5 = sub_1fe4f0(a2,0xf);
        if (v8 <= v5) { // branch-flip
          if (v8 + (v2 & 0xfffffffe) <= v5) // branch-flip
            v16 = 0;
          else {
            v16 = 1;
          }
        }
        else {
          v16 = 0;
        }
        v5 = v2 & 1 | (v1 & 1) << 1;
        if (v5 != 1) break;
        if (v9) { // branch-flip
          v11 = ((int4 *)a1)[8];
          if ((v11 == sub_1fe4f0(a2,0xd)) && (v3 == ((uint4 **)a1)[10])) {
label_1fe85c:
            sub_1fe55c(a2,0xf,sub_1fe0e8(v3));
            v4 = 0;
            sub_1fe55c(a2,v4); // return-dupe
            return 7;
          }
        }
        else if (v16) {
          v5 = v7[2];
          if (v5 == 0xfffffffe)
            return 9;
          v14 = v6;
          if (v5 != 0xffffffff) {
            v16 = v5 != 0;
            if (v16)
              v5 = (int4)v3 + v5;
            if (v16)
              v4 = *(unsigned int *)(v5 + 4);
            else {
              v4 = 0;
            }
            v11 = __cxa_type_match(a1,v4,*v3 >> 0x1f,&v14);
            if (!v11)
              v14 = v11;
          }
          if (v14) {
label_1fe7e4:
            v4 = sub_1fe4f0(a2,0xd);
            ((uint4 **)a1)[10] = v3;
            ((int4 *)a1)[9] = v14;
            ((unsigned int *)a1)[8] = v4;
            return 6;
          }
        }
        v7 = &v7[3];
      }
      if (v5) {
        if (v5 != 2)
          return 9;
        v5 = *v3 & 0x7fffffff;
        if (v9) { // branch-flip
          v11 = ((int4 *)a1)[8];
          if ((v11 == sub_1fe4f0(a2,0xd)) && (v3 == ((uint4 **)a1)[10])) {
            ((uint4 *)a1)[10] = v5;
            ((unsigned int *)a1)[0xc] = 4;
            ((unsigned int *)a1)[0xb] = 0;
            ((uint4 **)a1)[0xd] = &v7[2];
            if (0 <= (int4)*v3) {
              v3 = &v3[v5 + 1];
              goto label_1fe85c;
            }
            v10 = 1;
          }
        }
        else if ((v16) && (!(a0 & 8) || !v5)) {
          v8 = 0;
          v12 = v3;
          while( true ) {
            if (v8 == v5) goto label_1fe7e4;
            v12 = &v12[1];
            v13 = v8 + 1;
            v4 = 0;
            if (*v12)
              v4 = *(unsigned int *)(*v12 + (int4)v12);
            v14 = v6;
            if (__cxa_type_match(a1,v4,0,&v14)) break;
            v8 = v13;
          }
          if (v8 == v5) goto label_1fe7e4;
        }
        if ((int4)*v3 <= -1)
          v3 = &v7[2];
        v7 = &v3[v5 + 1];
        goto label_1fe8a4;
      }
      if (!v9)
        v16 = 0;
      v7 = &v7[2];
    } while (!v16);
    sub_1fe0e8(v3);
    ((uint4 **)a1)[0xe] = v7;
    if (!__cxa_begin_cleanup(a1))
      return 9;
    v4 = 0xf;
  }
  sub_1fe55c(a2,v4);
  return 7;
}


// Function: _INIT_1 @ 0x11bac0
void _INIT_1(void)
{
  _ZN11CJNIHandlerC2Ev(0x25b4c8);
  __aeabi_atexit_veneer(0x25b4c8,0xc9243,0x253000); // tail-call
  return;
}


// Function: ___Unwind_Resume @ 0x1fefcc
void ___Unwind_Resume(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x44
  unsigned int v2; // stack - 0x40
  unsigned int v3; // stack - 0x3c
  unsigned int v4; // stack - 0x38
  unsigned int v5; // stack - 0x34
  
  v1 = 0;
  v2 = a0;
  v3 = a1;
  v4 = a2;
  v5 = a3;
  __gnu_Unwind_Resume(a0,&v1,a2,0,a2);
  return;
}


// Function: ___Unwind_Resume_or_Rethrow @ 0x1feff0
void ___Unwind_Resume_or_Rethrow(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x44
  unsigned int v2; // stack - 0x40
  unsigned int v3; // stack - 0x3c
  unsigned int v4; // stack - 0x38
  unsigned int v5; // stack - 0x34
  
  v1 = 0;
  v2 = a0;
  v3 = a1;
  v4 = a2;
  v5 = a3;
  __gnu_Unwind_Resume_or_Rethrow(a0,&v1,a2,0,a2);
  return;
}


// Function: ___Unwind_ForcedUnwind @ 0x1ff014
void ___Unwind_ForcedUnwind(void)
{
  __gnu_Unwind_ForcedUnwind();
  return;
}


// Function: ___Unwind_Backtrace @ 0x1ff038
void ___Unwind_Backtrace(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x44
  unsigned int v2; // stack - 0x40
  unsigned int v3; // stack - 0x3c
  unsigned int v4; // stack - 0x38
  unsigned int v5; // stack - 0x34
  
  v1 = 0;
  v2 = a0;
  v3 = a1;
  v4 = a2;
  v5 = a3;
  __gnu_Unwind_Backtrace(a0,a1,&v1,0,a2);
  return;
}


// Function: __gnu_unwind_frame @ 0x1ff448
void __gnu_unwind_frame(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r3
  int4 v2; // stack - 0x14
  int4 v3; // stack - 0x10
  unsigned short v4; // stack - 0xa
  unsigned int v5; // stack - 0xc
  
  v1 = ((int4 *)a0)[0x13];
  v2 = *(int4 *)(v1 + 4) << 8;
  v3 = v1 + 8;
  v4 = (unsigned short)((uint4)a3 >> 0x10);
  v5 = CONCAT11(*(char *)(v1 + 7),3);
  __gnu_unwind_execute(a1,&v2,3,(uint1)*(char *)(v1 + 7),a0);
  return;
}


// Function: _Unwind_GetRegionStart @ 0x1ff488
unsigned int _Unwind_GetRegionStart(unsigned int a0,unsigned int a1,unsigned int a2,void *a3)
{
  void *v1; // stack - 0xc
  
  v1 = a3;
  _Unwind_VRS_Get(a0,0,0xc,0,&v1,a1,a2);
  return ((unsigned int *)v1)[0x12];
}


// Function: _Unwind_GetLanguageSpecificData @ 0x1ff4b4
int4 _Unwind_GetLanguageSpecificData(unsigned int a0,unsigned int a1,unsigned int a2,void *a3)
{
  void *v1; // stack - 0xc
  
  v1 = a3;
  _Unwind_VRS_Get(a0,0,0xc,0,&v1,a1,a2);
  return ((int4 *)v1)[0x13] + (uint4)*(uint1 *)(((int4 *)v1)[0x13] + 7) * 4 + 8;
}


// Function: _Unwind_GetDataRelBase @ 0x1ff4ec
void _Unwind_GetDataRelBase(void)
{
  abort(); // no-return
}


// Function: _Unwind_GetTextRelBase @ 0x1ff4f4
void _Unwind_GetTextRelBase(void)
{
  abort(); // no-return
}


// Function: _Unwind_VRS_Get @ 0x1fe4ac
unsigned int _Unwind_VRS_Get(int4 a0,uint4 a1,uint4 a2,int4 a3,unsigned int *a4) // return-dupe x2
{
  bool v1; // zr
  
  if (a1) {
    if (a1 <= 4)
      return 1;
    return 2;
  }
  v1 = a2 == 0xf;
  if (a2 <= 0xf)
    v1 = a3 == 0;
  if (!v1)
    return 2;
  *a4 = *(unsigned int *)(a0 + a2 * 4 + 4);
  return 0;
}


// Function: _Unwind_VRS_Set @ 0x1fe518
unsigned int _Unwind_VRS_Set(int4 a0,uint4 a1,uint4 a2,int4 a3,unsigned int *a4) // return-dupe x2
{
  bool v1; // zr
  
  if (a1) {
    if (a1 <= 4)
      return 1;
    return 2;
  }
  v1 = a2 == 0xf;
  if (a2 <= 0xf)
    v1 = a3 == 0;
  if (!v1)
    return 2;
  *(unsigned int *)(a0 + a2 * 4 + 4) = *a4;
  return 0;
}


// Function: __aeabi_unwind_cpp_pr2 @ 0x1fe918
unsigned int __aeabi_unwind_cpp_pr2(uint4 a0,void *a1,unsigned int a2) // return-dupe x3, return-dupe
{
  uint4 v1;
  int4 v10; // r0
  uint4 v11; // r11
  uint4 *v12;
  int4 v13; // stack - 0x38
  int4 v14; // stack - 0x34
  bool v15;
  uint4 *v16; // stack - 0x30
  char v17; // stack - 0x2c
  char v18; // stack - 0x2b
  uint4 *v2; // r0
  unsigned int v3;
  uint4 v4; // r2
  int4 v5; // r2
  uint4 *v6; // r7
  uint4 v7; // r7
  uint4 v8; // r8
  bool v9;
  
  v8 = a0 & 3;
  v16 = &((uint4 **)a1)[0x13][1];
  v4 = *((uint4 **)a1)[0x13];
  v14 = v4 << 0x10;
  v18 = (char)(v4 >> 0x10);
  v6 = &v16[(v4 & 0xffffff) >> 0x10];
  v17 = 2;
  if (v8 == 2)
    v6 = ((uint4 **)a1)[0xe];
  if (((uint4 *)a1)[0x14] & 1) { // branch-flip
    v9 = 0;
label_1fe8b0:
    if (__gnu_unwind_execute(a2,&v14))
      return 9;
    if (!v9)
      return 8;
    sub_1fe55c(a2,0xe,sub_1fe4f0(a2,0xf));
    v3 = 0xf;
  }
  else {
    v5 = (int4)a1 + 0x58;
    v9 = 0;
label_1fe8a4:
    do {
      while( true ) {
        v4 = *v6;
        if (!v4) goto label_1fe8b0;
        v2 = &v6[2];
        v11 = v6[1];
        v7 = (v11 & 0xfffffffe) + ((int4 *)a1)[0x12];
        v1 = sub_1fe4f0(a2,0xf);
        if (v7 <= v1) { // branch-flip
          if (v7 + (v4 & 0xfffffffe) <= v1) // branch-flip
            v15 = 0;
          else {
            v15 = 1;
          }
        }
        else {
          v15 = 0;
        }
        v4 = v4 & 1 | (v11 & 1) << 1;
        if (v4 != 1) break;
        if (v8) { // branch-flip
          v10 = ((int4 *)a1)[8];
          if ((v10 == sub_1fe4f0(a2,0xd)) && (v2 == ((uint4 **)a1)[10])) {
label_1fe85c:
            sub_1fe55c(a2,0xf,sub_1fe0e8(v2));
            v3 = 0;
            sub_1fe55c(a2,v3); // return-dupe
            return 7;
          }
        }
        else if (v15) {
          v4 = v6[3];
          if (v4 == 0xfffffffe)
            return 9;
          v13 = v5;
          if (v4 != 0xffffffff) {
            v15 = v4 != 0;
            if (v15)
              v4 = (int4)v2 + v4;
            if (v15)
              v3 = *(unsigned int *)(v4 + 4);
            else {
              v3 = 0;
            }
            v10 = __cxa_type_match(a1,v3,*v2 >> 0x1f,&v13);
            if (!v10)
              v13 = v10;
          }
          if (v13) {
label_1fe7e4:
            v3 = sub_1fe4f0(a2,0xd);
            ((uint4 **)a1)[10] = v2;
            ((int4 *)a1)[9] = v13;
            ((unsigned int *)a1)[8] = v3;
            return 6;
          }
        }
        v6 = &v6[4];
      }
      if (v4) {
        if (v4 != 2)
          return 9;
        v4 = *v2 & 0x7fffffff;
        if (v8) { // branch-flip
          v10 = ((int4 *)a1)[8];
          if ((v10 == sub_1fe4f0(a2,0xd)) && (v2 == ((uint4 **)a1)[10])) {
            ((uint4 *)a1)[10] = v4;
            ((unsigned int *)a1)[0xc] = 4;
            ((unsigned int *)a1)[0xb] = 0;
            ((uint4 **)a1)[0xd] = &v6[3];
            if (0 <= (int4)*v2) {
              v2 = &v2[v4 + 1];
              goto label_1fe85c;
            }
            v9 = 1;
          }
        }
        else if ((v15) && (!(a0 & 8) || !v4)) {
          v1 = 0;
          v12 = v2;
          while( true ) {
            if (v1 == v4) goto label_1fe7e4;
            v12 = &v12[1];
            v7 = v1 + 1;
            v3 = 0;
            if (*v12)
              v3 = *(unsigned int *)(*v12 + (int4)v12);
            v13 = v5;
            if (__cxa_type_match(a1,v3,0,&v13)) break;
            v1 = v7;
          }
          if (v1 == v4) goto label_1fe7e4;
        }
        if ((int4)*v2 <= -1)
          v2 = &v6[3];
        v6 = &v2[v4 + 1];
        goto label_1fe8a4;
      }
      if (!v8)
        v15 = 0;
      v6 = &v6[3];
    } while (!v15);
    sub_1fe0e8(v2);
    ((uint4 **)a1)[0xe] = v6;
    if (!__cxa_begin_cleanup(a1))
      return 9;
    v3 = 0xf;
  }
  sub_1fe55c(a2,v3);
  return 7;
}


// Function: __aeabi_unwind_cpp_pr0 @ 0x1fe928
unsigned int __aeabi_unwind_cpp_pr0(uint4 a0,void *a1,unsigned int a2) // return-dupe x3, return-dupe
{
  uint2 v1;
  bool v10;
  int4 v11; // r0
  uint4 *v12;
  uint4 v13; // r12
  int4 v14; // stack - 0x38
  int4 v15; // stack - 0x34
  bool v16;
  uint4 *v17; // stack - 0x30
  char v18; // stack - 0x2c
  char v19; // stack - 0x2b
  uint2 v2;
  uint4 v3; // r0
  uint4 *v4; // r0
  unsigned int v5;
  int4 v6; // r2
  uint4 *v7;
  uint4 v8;
  uint4 v9; // r8
  
  v9 = a0 & 3;
  v17 = (uint4 *)&((int4 **)a1)[0x13][1];
  v15 = *((int4 **)a1)[0x13] << 8;
  v19 = 0;
  v18 = 3;
  v7 = v17;
  if (v9 == 2)
    v7 = ((uint4 **)a1)[0xe];
  if (((uint4 *)a1)[0x14] & 1) { // branch-flip
    v10 = 0;
label_1fe8b0:
    if (__gnu_unwind_execute(a2,&v15))
      return 9;
    if (!v10)
      return 8;
    sub_1fe55c(a2,0xe,sub_1fe4f0(a2,0xf));
    v5 = 0xf;
  }
  else {
    v6 = (int4)a1 + 0x58;
    v10 = 0;
label_1fe8a4:
    do {
      while( true ) {
        if (!*v7) goto label_1fe8b0;
        v4 = &v7[1];
        v1 = ((uint2 *)v7)[1];
        v2 = *(uint2 *)v7;
        v8 = (v1 & 0xfffffffe) + ((int4 *)a1)[0x12];
        v3 = sub_1fe4f0(a2,0xf);
        if (v8 <= v3) { // branch-flip
          if (v8 + (v2 & 0xfffffffe) <= v3) // branch-flip
            v16 = 0;
          else {
            v16 = 1;
          }
        }
        else {
          v16 = 0;
        }
        v3 = v2 & 1 | (v1 & 1) << 1;
        if (v3 != 1) break;
        if (v9) { // branch-flip
          v11 = ((int4 *)a1)[8];
          if ((v11 == sub_1fe4f0(a2,0xd)) && (v4 == ((uint4 **)a1)[10])) {
label_1fe85c:
            sub_1fe55c(a2,0xf,sub_1fe0e8(v4));
            v5 = 0;
            sub_1fe55c(a2,v5); // return-dupe
            return 7;
          }
        }
        else if (v16) {
          v3 = v7[2];
          if (v3 == 0xfffffffe)
            return 9;
          v14 = v6;
          if (v3 != 0xffffffff) {
            v16 = v3 != 0;
            if (v16)
              v3 = (int4)v4 + v3;
            if (v16)
              v5 = *(unsigned int *)(v3 + 4);
            else {
              v5 = 0;
            }
            v11 = __cxa_type_match(a1,v5,*v4 >> 0x1f,&v14);
            if (!v11)
              v14 = v11;
          }
          if (v14) {
label_1fe7e4:
            v5 = sub_1fe4f0(a2,0xd);
            ((uint4 **)a1)[10] = v4;
            ((int4 *)a1)[9] = v14;
            ((unsigned int *)a1)[8] = v5;
            return 6;
          }
        }
        v7 = &v7[3];
      }
      if (v3) {
        if (v3 != 2)
          return 9;
        v3 = *v4 & 0x7fffffff;
        if (v9) { // branch-flip
          v11 = ((int4 *)a1)[8];
          if ((v11 == sub_1fe4f0(a2,0xd)) && (v4 == ((uint4 **)a1)[10])) {
            ((uint4 *)a1)[10] = v3;
            ((unsigned int *)a1)[0xc] = 4;
            ((unsigned int *)a1)[0xb] = 0;
            ((uint4 **)a1)[0xd] = &v7[2];
            if (0 <= (int4)*v4) {
              v4 = &v4[v3 + 1];
              goto label_1fe85c;
            }
            v10 = 1;
          }
        }
        else if ((v16) && (!(a0 & 8) || !v3)) {
          v8 = 0;
          v12 = v4;
          while( true ) {
            if (v8 == v3) goto label_1fe7e4;
            v12 = &v12[1];
            v13 = v8 + 1;
            v5 = 0;
            if (*v12)
              v5 = *(unsigned int *)(*v12 + (int4)v12);
            v14 = v6;
            if (__cxa_type_match(a1,v5,0,&v14)) break;
            v8 = v13;
          }
          if (v8 == v3) goto label_1fe7e4;
        }
        if ((int4)*v4 <= -1)
          v4 = &v7[2];
        v7 = &v4[v3 + 1];
        goto label_1fe8a4;
      }
      if (!v9)
        v16 = 0;
      v7 = &v7[2];
    } while (!v16);
    sub_1fe0e8(v4);
    ((uint4 **)a1)[0xe] = v7;
    if (!__cxa_begin_cleanup(a1))
      return 9;
    v5 = 0xf;
  }
  sub_1fe55c(a2,v5);
  return 7;
}


// Function: _Unwind_VRS_Pop @ 0x1fe930
unsigned int _Unwind_VRS_Pop(uint4 *a0,unsigned int a1,uint4 a2,int4 a3) // return-dupe x5, return-dupe x4, ternary
{
  uint4 v1;
  uint4 v10;
  int4 v11;
  unsigned int v12 [4];
  unsigned int v13 [35];
  char v14 [128];
  unsigned int v15 [32];
  unsigned int v16 [28];
  bool v17; // tmpzr
  bool v18; // zr
  bool v19; // tmpcy
  unsigned int *v2; // r0
  unsigned int *v3;
  unsigned int *v4; // r1
  uint4 *v5;
  uint4 *v6; // r2
  uint4 v7;
  unsigned int *v8;
  unsigned int *v9;
  
  switch(a1) {
    case 0:
      if (a3)
        return 2;
      v5 = (uint4 *)a0[0xe];
      v10 = 0;
      do {
        if (a2 & 0xffff & 1 << (v10 & 0xff)) {
          v6 = &v5[1];
          a0[v10 + 1] = *v5;
          v5 = v6;
        }
        v10 += 1;
      } while (v10 != 0x10);
      if (a2 & 0x2000)
        return 0;
      a0[0xe] = (uint4)v5;
      return 0;
    case 1:
      goto label_1fe950;
    case 2:
      return 1;
    case 3:
      if (a3 != 3)
        return 2;
      v10 = a2 & 0xffff;
      if (0x11 <= v10 + (a2 >> 0x10))
        return 2;
      if (*a0 & 8) {
        *a0 = *a0 & 0xfffffff7;
        __gnu_Unwind_Save_WMMXD(&a0[0x6c]);
      }
      __gnu_Unwind_Save_WMMXD(v15);
      v9 = (unsigned int *)a0[0xe];
      v11 = v10 * 2;
      v8 = v9;
      v3 = &v15[(a2 >> 0x10) * 2];
      while (v11) {
        v2 = &v8[1];
        v4 = &v3[1];
        *v3 = *v8;
        v11 -= 1;
        v8 = v2;
        v3 = v4;
      }
      a0[0xe] = (uint4)&v9[v10 * 2];
      __gnu_Unwind_Restore_WMMXD(v15);
      return 0;
    case 4:
      v18 = a2 == 0x10;
      if (a2 <= 0x10)
        v18 = a3 == 0;
      if (!v18)
        return 2;
      if (*a0 & 0x10) {
        *a0 = *a0 & 0xffffffef;
        __gnu_Unwind_Save_WMMXC(&a0[0x8c]);
      }
      __gnu_Unwind_Save_WMMXC(v12);
      v8 = (unsigned int *)a0[0xe];
      v10 = 0;
      do {
        if (a2 & 1 << (v10 & 0xff)) {
          v3 = &v8[1];
          v12[v10] = *v8;
          v8 = v3;
        }
        v10 += 1;
      } while (v10 != 4);
      a0[0xe] = (uint4)v8;
      __gnu_Unwind_Restore_WMMXC(v12);
      return 0;
    default:
      return 2;
    
  }
label_1fe950:
  if (a3 != 1 && a3 != 5)
    return 2;
  v10 = a2 >> 0x10;
  a2 &= 0xffff;
  v7 = a2 + v10;
  v1 = (a3 != 1) ? 0x20 : 0x10; // branch-flip
  if (v1 < v7)
    return 2;
  v18 = a3 == 1;
  if (v10 > 0xf && v18)
    return 2;
  v1 = a2;
  if ((v10 <= 0xf) && (v1 = 0, 0x11 <= v7))
    v1 = v7 - 0x10;
  v17 = v1 != 0;
  if (v17 && a3 != 5)
    return 2;
  if ((v10 <= 0xf) && (v7 = *a0, v7 & 1)) {
    *a0 = v7 & 0xfffffffe;
    if (a3 != 5) { // branch-flip
      *a0 = v7 & 0xfffffffc;
      __gnu_Unwind_Save_VFP(&a0[0x12]);
    }
    else {
      *a0 = v7 & 0xfffffffe | 2;
      __gnu_Unwind_Save_VFP_D(&a0[0x12]);
    }
  }
  if ((v17) && (*a0 & 4)) {
    *a0 = *a0 & 0xfffffffb;
    __gnu_Unwind_Save_VFP_D_16_to_31(&a0[0x34]);
  }
  if (v18) {
    __gnu_Unwind_Save_VFP(v13);
    if (!v17) goto label_1feac8;
  }
  else {
    if (v10 <= 0xf)
      __gnu_Unwind_Save_VFP_D(v13);
    if (!v17) goto label_1feac8;
    __gnu_Unwind_Save_VFP_D_16_to_31(v14);
  }
  a2 = 0x10 - v10;
label_1feac8:
  v8 = (unsigned int *)a0[0xe];
  if (1 <= (int4)a2) {
    v11 = a2 * 2;
    v3 = &v13[v10 * 2];
    v9 = v8;
    while (v19 = v11 != 0, v11 = v11 + -1, v19) {
      v4 = &v9[1];
      v2 = &v3[1];
      *v3 = *v9;
      v3 = v2;
      v9 = v4;
    }
    v8 = &v8[a2 * 2];
  }
  if (v17) {
    v7 = v10;
    if (v10 <= 0xf)
      v7 = 0x10;
    v11 = v1 * 2;
    v3 = &v16[v7 * 2];
    v9 = v8;
    while (v19 = v11 != 0, v11 = v11 + -1, v19) {
      v4 = &v9[1];
      v2 = &v3[1];
      *v3 = *v9;
      v3 = v2;
      v9 = v4;
    }
    v8 = &v8[v1 * 2];
  }
  if (v18)
    v8 = &v8[1];
  a0[0xe] = (uint4)v8;
  if (v18) {
    __gnu_Unwind_Restore_VFP(v13);
    return 0;
  }
  if (v10 <= 0xf)
    __gnu_Unwind_Restore_VFP_D(v13);
  if (v17) {
    __gnu_Unwind_Restore_VFP_D_16_to_31(v14);
    return 0;
  }
  return 0;
}


// Function: _Unwind_GetCFA @ 0x1fec7c
unsigned int _Unwind_GetCFA(void *a0)
{
  return ((unsigned int *)a0)[0x11];
}


// Function: __gnu_Unwind_RaiseException @ 0x1fec84
unsigned int __gnu_Unwind_RaiseException(void *a0,void *a1) // return-dupe
{
  int4 v1; // r0
  unsigned int v10; // stack - 0x238
  unsigned int v11; // stack - 0x234
  unsigned int v12; // stack - 0x230
  unsigned int v13; // stack - 0x22c
  unsigned int v14; // stack - 0x228
  unsigned int v15; // stack - 0x224
  unsigned int v16; // stack - 0x220
  unsigned int v17; // stack - 0x21c
  unsigned int v18; // stack - 0x218
  unsigned int v2; // stack - 0x258
  unsigned int v3; // stack - 0x254
  unsigned int v4; // stack - 0x250
  unsigned int v5; // stack - 0x24c
  unsigned int v6; // stack - 0x248
  unsigned int v7; // stack - 0x244
  unsigned int v8; // stack - 0x240
  unsigned int v9; // stack - 0x23c
  
  ((unsigned int *)a1)[0x10] = ((unsigned int *)a1)[0xf];
  v3 = ((unsigned int *)a1)[1];
  v4 = ((unsigned int *)a1)[2];
  v5 = ((unsigned int *)a1)[3];
  v6 = ((unsigned int *)a1)[4];
  v7 = ((unsigned int *)a1)[5];
  v8 = ((unsigned int *)a1)[6];
  v9 = ((unsigned int *)a1)[7];
  v10 = ((unsigned int *)a1)[8];
  v11 = ((unsigned int *)a1)[9];
  v12 = ((unsigned int *)a1)[10];
  v13 = ((unsigned int *)a1)[0xb];
  v14 = ((unsigned int *)a1)[0xc];
  v15 = ((unsigned int *)a1)[0xd];
  v16 = ((unsigned int *)a1)[0xe];
  v17 = ((unsigned int *)a1)[0xf];
  v18 = ((unsigned int *)a1)[0x10];
  v2 = 0xffffffff;
  do {
    v1 = sub_1fe100(a0,v18);
    if (v1)
      return 9;
    v1 = (*((code **)a0)[4])(0,a0,&v2);
  } while (v1 == 8);
  sub_1fe2d4(&v2);
  if (v1 != 6)
    return 9;
  sub_1fe454(a0,a1);
  return 9;
}


// Function: __gnu_Unwind_ForcedUnwind @ 0x1fed28
int4 __gnu_Unwind_ForcedUnwind(void *a0,unsigned int a1,unsigned int a2,void *a3) // return-dupe
{
  int4 v1; // r0
  unsigned int v10; // stack - 0x494
  unsigned int v11; // stack - 0x490
  unsigned int v12; // stack - 0x48c
  unsigned int v13; // stack - 0x488
  unsigned int v14; // stack - 0x484
  unsigned int v15; // stack - 0x480
  unsigned int v16; // stack - 0x47c
  unsigned int v17; // stack - 0x478
  unsigned int v18; // stack - 0x474
  unsigned int v19; // stack - 0x470
  unsigned int v2; // r2
  unsigned int v20; // stack - 0x46c
  unsigned int v21; // stack - 0x468
  unsigned int v22; // stack - 0x464
  unsigned int v23; // stack - 0x460
  unsigned int v24; // stack - 0x45c
  unsigned int v25; // stack - 0x228
  int4 v3; // r0
  code *v4; // r8
  unsigned int v5;
  unsigned int v6; // stack - 0x4a0
  char v7 [56];
  unsigned int v8; // stack - 0x49c
  unsigned int v9; // stack - 0x498
  
  ((unsigned int *)a0)[6] = a2;
  v2 = ((unsigned int *)a3)[0xf];
  ((unsigned int *)a0)[3] = a1;
  ((unsigned int *)a3)[0x10] = v2;
  v4 = ((code **)a0)[3];
  v2 = ((unsigned int *)a0)[6];
  v8 = ((unsigned int *)a3)[1];
  v9 = ((unsigned int *)a3)[2];
  v10 = ((unsigned int *)a3)[3];
  v11 = ((unsigned int *)a3)[4];
  v3 = 0;
  v12 = ((unsigned int *)a3)[5];
  v13 = ((unsigned int *)a3)[6];
  v14 = ((unsigned int *)a3)[7];
  v15 = ((unsigned int *)a3)[8];
  v16 = ((unsigned int *)a3)[9];
  v17 = ((unsigned int *)a3)[10];
  v18 = ((unsigned int *)a3)[0xb];
  v19 = ((unsigned int *)a3)[0xc];
  v20 = ((unsigned int *)a3)[0xd];
  v21 = ((unsigned int *)a3)[0xe];
  v22 = ((unsigned int *)a3)[0xf];
  v23 = ((unsigned int *)a3)[0x10];
  v6 = 0;
  do {
    v1 = sub_1fe100(a0,v23);
    v5 = 9;
    if (v1) { // branch-flip
      v5 = 0x19;
      v24 = v21;
    }
    else {
      ((unsigned int *)a0)[5] = v23;
      memcpy(v7,&v6,0x240);
      v3 = (*((code **)a0)[4])(9,a0,v7);
      v24 = v25;
    }
    if ((*v4)(1,v5,a0,a0,&v6,v2))
      return 9;
    if (v1)
      return v1;
    memcpy(&v6,v7,0x240);
  } while (v3 == 8);
  if (v3 != 7)
    return 9;
  restore_core_regs(&v8);
  return 9;
}


// Function: __gnu_Unwind_Resume @ 0x1fed44
void __gnu_Unwind_Resume(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  
  ((unsigned int *)a1)[0x10] = ((unsigned int *)a0)[5];
  if (((int4 *)a0)[3]) // branch-flip
    sub_1fe340(a0,a1,1);
  else {
    v1 = (*((code **)a0)[4])(2,a0,a1,((code **)a0)[4],a3);
    if (v1 != 7) { // branch-flip
      if (v1 != 8) {
        abort(); // no-return, return-dupe
      }
    }
    else {
      restore_core_regs((int4)a1 + 4);
    }
    sub_1fe454(a0,a1);
  }
  abort();
}


// Function: __gnu_Unwind_Resume_or_Rethrow @ 0x1fedb0
int4 __gnu_Unwind_Resume_or_Rethrow(void *a0,void *a1) // return-dupe
{
  int4 v1; // r0
  unsigned int v10; // stack - 0x494
  unsigned int v11; // stack - 0x490
  unsigned int v12; // stack - 0x48c
  unsigned int v13; // stack - 0x488
  unsigned int v14; // stack - 0x484
  unsigned int v15; // stack - 0x480
  unsigned int v16; // stack - 0x47c
  unsigned int v17; // stack - 0x478
  unsigned int v18; // stack - 0x474
  unsigned int v19; // stack - 0x470
  int4 v2; // r0
  unsigned int v20; // stack - 0x46c
  unsigned int v21; // stack - 0x468
  unsigned int v22; // stack - 0x464
  unsigned int v23; // stack - 0x460
  unsigned int v24; // stack - 0x45c
  unsigned int v25; // stack - 0x228
  code *v3; // r8
  unsigned int v4; // r9
  unsigned int v5;
  unsigned int v6; // stack - 0x4a0
  char v7 [56];
  unsigned int v8; // stack - 0x49c
  unsigned int v9; // stack - 0x498
  
  if (!((int4 *)a0)[3])
    return __gnu_Unwind_RaiseException(a0,a1); // tail-call
  ((unsigned int *)a1)[0x10] = ((unsigned int *)a1)[0xf];
  v3 = ((code **)a0)[3];
  v4 = ((unsigned int *)a0)[6];
  v8 = ((unsigned int *)a1)[1];
  v9 = ((unsigned int *)a1)[2];
  v10 = ((unsigned int *)a1)[3];
  v11 = ((unsigned int *)a1)[4];
  v2 = 0;
  v12 = ((unsigned int *)a1)[5];
  v13 = ((unsigned int *)a1)[6];
  v14 = ((unsigned int *)a1)[7];
  v15 = ((unsigned int *)a1)[8];
  v16 = ((unsigned int *)a1)[9];
  v17 = ((unsigned int *)a1)[10];
  v18 = ((unsigned int *)a1)[0xb];
  v19 = ((unsigned int *)a1)[0xc];
  v20 = ((unsigned int *)a1)[0xd];
  v21 = ((unsigned int *)a1)[0xe];
  v22 = ((unsigned int *)a1)[0xf];
  v23 = ((unsigned int *)a1)[0x10];
  v6 = 0;
  do {
    v1 = sub_1fe100(a0,v23);
    v5 = 9;
    if (v1) { // branch-flip
      v5 = 0x19;
      v24 = v21;
    }
    else {
      ((unsigned int *)a0)[5] = v23;
      memcpy(v7,&v6,0x240);
      v2 = (*((code **)a0)[4])(9,a0,v7);
      v24 = v25;
    }
    if ((*v3)(1,v5,a0,a0,&v6,v4))
      return 9;
    if (v1)
      return v1;
    memcpy(&v6,v7,0x240);
  } while (v2 == 8);
  if (v2 != 7)
    return 9;
  restore_core_regs(&v8);
  return 9;
}


// Function: _Unwind_Complete @ 0x1fedd0
void _Unwind_Complete(void)
{
  return;
}


// Function: _Unwind_DeleteException @ 0x1fedd4
void _Unwind_DeleteException(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  code *v1; // r3
  
  v1 = ((code **)a0)[2];
  if (!v1)
    return;
  (*v1)(1,a0,a2,v1,a3);
  return;
}


// Function: __gnu_Unwind_Backtrace @ 0x1fedf4
int4 __gnu_Unwind_Backtrace(code *a0,unsigned int a1,void *a2)
{
  int4 v1; // r0
  unsigned int v10; // stack - 0x238
  unsigned int v11; // stack - 0x234
  unsigned int v12; // stack - 0x230
  unsigned int v13; // stack - 0x22c
  unsigned int v14; // stack - 0x228
  unsigned int v15; // stack - 0x224
  unsigned int v16; // stack - 0x220
  unsigned int v17; // stack - 0x21c
  unsigned int v18; // stack - 0x218
  unsigned int v19; // stack - 0x214
  char v2 [16];
  unsigned int v20; // stack - 0x210
  unsigned int v3; // stack - 0x250
  code *v4; // stack - 0x298
  unsigned int v5; // stack - 0x24c
  unsigned int v6; // stack - 0x248
  unsigned int v7; // stack - 0x244
  unsigned int v8; // stack - 0x240
  unsigned int v9; // stack - 0x23c
  
  ((unsigned int *)a2)[0x10] = ((unsigned int *)a2)[0xf];
  v5 = ((unsigned int *)a2)[1];
  v6 = ((unsigned int *)a2)[2];
  v7 = ((unsigned int *)a2)[3];
  v8 = ((unsigned int *)a2)[4];
  v9 = ((unsigned int *)a2)[5];
  v10 = ((unsigned int *)a2)[6];
  v11 = ((unsigned int *)a2)[7];
  v12 = ((unsigned int *)a2)[8];
  v13 = ((unsigned int *)a2)[9];
  v14 = ((unsigned int *)a2)[10];
  v15 = ((unsigned int *)a2)[0xb];
  v16 = ((unsigned int *)a2)[0xc];
  v17 = ((unsigned int *)a2)[0xd];
  v18 = ((unsigned int *)a2)[0xe];
  v19 = ((unsigned int *)a2)[0xf];
  v20 = ((unsigned int *)a2)[0x10];
  v3 = 0xffffffff;
  do {
    v1 = sub_1fe100(v2,v20);
    if (v1) {
      v1 = 9; // return-dupe
      break;
    }
    sub_1fe55c(&v3,0xc,v2);
    if ((*a0)(&v3,a1)) {
      v1 = 9;
      sub_1fe2d4(&v3);
      return v1;
    }
    v1 = (*v4)(8,v2,&v3);
  } while (v1 != 9 && v1 != 5);
  sub_1fe2d4(&v3);
  return v1;
}


// Function: restore_core_regs @ 0x1feeb4
unsigned long long restore_core_regs(unsigned long long *a0)
{
  return *a0;
}


// Function: __gnu_Unwind_Restore_VFP @ 0x1feec8
unsigned int __gnu_Unwind_Restore_VFP(unsigned long long *a0)
{
  return (int4)*a0;
}


// Function: __gnu_Unwind_Save_VFP @ 0x1feed0
void __gnu_Unwind_Save_VFP(unsigned long long *a0)
{
  unsigned long long v1; // d0
  unsigned long long v10; // d9
  unsigned long long v11; // d10
  unsigned long long v12; // d11
  unsigned long long v13; // d12
  unsigned long long v14; // d13
  unsigned long long v15; // d14
  unsigned long long v16; // d15
  unsigned long long v2; // d1
  unsigned long long v3; // d2
  unsigned long long v4; // d3
  unsigned long long v5; // d4
  unsigned long long v6; // d5
  unsigned long long v7; // d6
  unsigned long long v8; // d7
  unsigned long long v9; // d8
  
  *a0 = v1;
  a0[1] = v2;
  a0[2] = v3;
  a0[3] = v4;
  a0[4] = v5;
  a0[5] = v6;
  a0[6] = v7;
  a0[7] = v8;
  a0[8] = v9;
  a0[9] = v10;
  a0[10] = v11;
  a0[0xb] = v12;
  a0[0xc] = v13;
  a0[0xd] = v14;
  a0[0xe] = v15;
  a0[0xf] = v16;
  return;
}


// Function: __gnu_Unwind_Restore_VFP_D @ 0x1feed8
unsigned int __gnu_Unwind_Restore_VFP_D(unsigned long long *a0)
{
  return (int4)*a0;
}


// Function: __gnu_Unwind_Save_VFP_D @ 0x1feee0
void __gnu_Unwind_Save_VFP_D(unsigned long long *a0)
{
  unsigned long long v1; // d0
  unsigned long long v10; // d9
  unsigned long long v11; // d10
  unsigned long long v12; // d11
  unsigned long long v13; // d12
  unsigned long long v14; // d13
  unsigned long long v15; // d14
  unsigned long long v16; // d15
  unsigned long long v2; // d1
  unsigned long long v3; // d2
  unsigned long long v4; // d3
  unsigned long long v5; // d4
  unsigned long long v6; // d5
  unsigned long long v7; // d6
  unsigned long long v8; // d7
  unsigned long long v9; // d8
  
  *a0 = v1;
  a0[1] = v2;
  a0[2] = v3;
  a0[3] = v4;
  a0[4] = v5;
  a0[5] = v6;
  a0[6] = v7;
  a0[7] = v8;
  a0[8] = v9;
  a0[9] = v10;
  a0[10] = v11;
  a0[0xb] = v12;
  a0[0xc] = v13;
  a0[0xd] = v14;
  a0[0xe] = v15;
  a0[0xf] = v16;
  return;
}


// Function: __gnu_Unwind_Restore_VFP_D_16_to_31 @ 0x1feee8
void __gnu_Unwind_Restore_VFP_D_16_to_31(void)
{
  return;
}


// Function: __gnu_Unwind_Save_VFP_D_16_to_31 @ 0x1feef0
void __gnu_Unwind_Save_VFP_D_16_to_31(unsigned long long *a0)
{
  unsigned long long v1; // d16
  unsigned long long v10; // d25
  unsigned long long v11; // d26
  unsigned long long v12; // d27
  unsigned long long v13; // d28
  unsigned long long v14; // d29
  unsigned long long v15; // d30
  unsigned long long v16; // d31
  unsigned long long v2; // d17
  unsigned long long v3; // d18
  unsigned long long v4; // d19
  unsigned long long v5; // d20
  unsigned long long v6; // d21
  unsigned long long v7; // d22
  unsigned long long v8; // d23
  unsigned long long v9; // d24
  
  *a0 = v1;
  a0[1] = v2;
  a0[2] = v3;
  a0[3] = v4;
  a0[4] = v5;
  a0[5] = v6;
  a0[6] = v7;
  a0[7] = v8;
  a0[8] = v9;
  a0[9] = v10;
  a0[10] = v11;
  a0[0xb] = v12;
  a0[0xc] = v13;
  a0[0xd] = v14;
  a0[0xe] = v15;
  a0[0xf] = v16;
  return;
}


// Function: __gnu_Unwind_Restore_WMMXD @ 0x1feef8
int4 __gnu_Unwind_Restore_WMMXD(int4 a0)
{
  unsigned int v1; // cr0
  unsigned int v10; // cr9
  unsigned int v11; // cr10
  unsigned int v12; // cr11
  unsigned int v13; // cr12
  unsigned int v14; // cr13
  unsigned int v15; // cr14
  unsigned int v16; // cr15
  unsigned int v2; // cr1
  unsigned int v3; // cr2
  unsigned int v4; // cr3
  unsigned int v5; // cr4
  unsigned int v6; // cr5
  unsigned int v7; // cr6
  unsigned int v8; // cr7
  unsigned int v9; // cr8
  
  coprocessor_loadlong(1,v1,a0);
  coprocessor_loadlong(1,v2,a0 + 8);
  coprocessor_loadlong(1,v3,a0 + 0x10);
  coprocessor_loadlong(1,v4,a0 + 0x18);
  coprocessor_loadlong(1,v5,a0 + 0x20);
  coprocessor_loadlong(1,v6,a0 + 0x28);
  coprocessor_loadlong(1,v7,a0 + 0x30);
  coprocessor_loadlong(1,v8,a0 + 0x38);
  coprocessor_loadlong(1,v9,a0 + 0x40);
  coprocessor_loadlong(1,v10,a0 + 0x48);
  coprocessor_loadlong(1,v11,a0 + 0x50);
  coprocessor_loadlong(1,v12,a0 + 0x58);
  coprocessor_loadlong(1,v13,a0 + 0x60);
  coprocessor_loadlong(1,v14,a0 + 0x68);
  coprocessor_loadlong(1,v15,a0 + 0x70);
  coprocessor_loadlong(1,v16,a0 + 0x78);
  return a0 + 0x80;
}


// Function: __gnu_Unwind_Save_WMMXD @ 0x1fef3c
int4 __gnu_Unwind_Save_WMMXD(int4 a0)
{
  unsigned int v1; // cr0
  unsigned int v10; // cr9
  unsigned int v11; // cr10
  unsigned int v12; // cr11
  unsigned int v13; // cr12
  unsigned int v14; // cr13
  unsigned int v15; // cr14
  unsigned int v16; // cr15
  unsigned int v2; // cr1
  unsigned int v3; // cr2
  unsigned int v4; // cr3
  unsigned int v5; // cr4
  unsigned int v6; // cr5
  unsigned int v7; // cr6
  unsigned int v8; // cr7
  unsigned int v9; // cr8
  
  coprocessor_storelong(1,v1,a0);
  coprocessor_storelong(1,v2,a0 + 8);
  coprocessor_storelong(1,v3,a0 + 0x10);
  coprocessor_storelong(1,v4,a0 + 0x18);
  coprocessor_storelong(1,v5,a0 + 0x20);
  coprocessor_storelong(1,v6,a0 + 0x28);
  coprocessor_storelong(1,v7,a0 + 0x30);
  coprocessor_storelong(1,v8,a0 + 0x38);
  coprocessor_storelong(1,v9,a0 + 0x40);
  coprocessor_storelong(1,v10,a0 + 0x48);
  coprocessor_storelong(1,v11,a0 + 0x50);
  coprocessor_storelong(1,v12,a0 + 0x58);
  coprocessor_storelong(1,v13,a0 + 0x60);
  coprocessor_storelong(1,v14,a0 + 0x68);
  coprocessor_storelong(1,v15,a0 + 0x70);
  coprocessor_storelong(1,v16,a0 + 0x78);
  return a0 + 0x80;
}


// Function: __gnu_Unwind_Restore_WMMXC @ 0x1fef80
int4 __gnu_Unwind_Restore_WMMXC(int4 a0)
{
  unsigned int v1; // cr8
  unsigned int v2; // cr9
  unsigned int v3; // cr10
  unsigned int v4; // cr11
  
  coprocessor_load2(1,v1,a0);
  coprocessor_load2(1,v2,a0 + 4);
  coprocessor_load2(1,v3,a0 + 8);
  coprocessor_load2(1,v4,a0 + 0xc);
  return a0 + 0x10;
}


// Function: __gnu_Unwind_Save_WMMXC @ 0x1fef94
int4 __gnu_Unwind_Save_WMMXC(int4 a0)
{
  unsigned int v1; // cr8
  unsigned int v2; // cr9
  unsigned int v3; // cr10
  unsigned int v4; // cr11
  
  coprocessor_store2(1,v1,a0);
  coprocessor_store2(1,v2,a0 + 4);
  coprocessor_store2(1,v3,a0 + 8);
  coprocessor_store2(1,v4,a0 + 0xc);
  return a0 + 0x10;
}


// Function: ___Unwind_RaiseException @ 0x1fefa8
void ___Unwind_RaiseException(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x44
  unsigned int v2; // stack - 0x40
  unsigned int v3; // stack - 0x3c
  unsigned int v4; // stack - 0x38
  unsigned int v5; // stack - 0x34
  
  v1 = 0;
  v2 = a0;
  v3 = a1;
  v4 = a2;
  v5 = a3;
  __gnu_Unwind_RaiseException(a0,&v1,a2,0,a2);
  return;
}


// Function: __gnu_unwind_execute @ 0x1ff0b4
unsigned int __gnu_unwind_execute(int4 *a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe x2, ternary
{
  uint4 v1; // r0
  unsigned int v2;
  uint4 v3; // r3
  bool v4; // r7
  int4 v5;
  int4 v6; // stack - 0x24
  int4 *v7;
  unsigned int v8;
  
  v4 = 0;
  v7 = a0;
  v8 = a1;
  v6 = a3;
label_1ff0cc:
  do {
    while( true ) {
      v1 = sub_1ff05c(a1);
      if (v1 == 0xb0) {
        if (v4)
          return 0;
        _Unwind_VRS_Get(a0,0,0xe,0,&v6,v8,a2);
        _Unwind_VRS_Set(a0,0,0xf,0,&v6);
        return 0;
      }
      if (v1 & 0x80) break;
      _Unwind_VRS_Get(a0,0,0xd,0,&v6,v8,a2);
      v5 = (v1 & 0x3f) * 4 + 4;
      if (v1 & 0x40)
        v5 = -v5;
      v6 += v5;
label_1ff208:
      v7 = &v6;
      _Unwind_VRS_Set(a0,0,0xd,0);
    }
    v3 = v1 & 0xf0;
    if (v3 == 0x80) {
      v1 = sub_1ff05c(a1) | v1 << 8;
      if (v1 == 0x8000)
        return 9;
      v5 = _Unwind_VRS_Pop(a0,0,(v1 & 0xfff) << 4,0,v7);
      if (v5)
        return 9;
      if (v1 & 0x800)
        v4 = 1;
      goto label_1ff0cc;
    }
    if (v3 == 0x90) {
      v1 &= 0xf;
      if (v1 == 0xd || v1 == 0xf)
        return 9;
      _Unwind_VRS_Get(a0,0,v1,0,&v6,v8,a2);
      goto label_1ff208;
    }
    if (v3 != 0xa0) { // branch-flip
      if (v3 != 0xb0) { // branch-flip
        if (v3 != 0xc0) { // branch-flip
          if ((v1 & 0xf8) != 0xd0)
            return 9;
label_1ff42c:
          v2 = 1;
        }
        else if (v1 != 0xc6) { // branch-flip
          if (v1 != 199) { // branch-flip
            if ((v1 & 0xf8) != 0xc0) {
              if (v1 != 200) { // branch-flip
                if (v1 != 0xc9)
                  return 9;
                sub_1ff05c(a1);
              }
              else {
                sub_1ff05c(a1);
              }
              goto label_1ff42c;
            }
            v2 = 3;
          }
          else {
            v1 = sub_1ff05c(a1);
            if (!v1)
              return 9;
            if (v1 & 0xf0)
              return 9;
            v2 = 4;
          }
        }
        else {
          sub_1ff05c(a1);
          v2 = 3;
        }
      }
      else if (v1 != 0xb1) { // branch-flip
        if (v1 == 0xb2) {
          _Unwind_VRS_Get(a0,0,0xd,0,&v6,v8,a2);
          v3 = 2;
          v1 = sub_1ff05c(a1);
          while (v1 & 0x80) {
            v6 += (v1 & 0x7f) << (v3 & 0xff);
            v3 += 7;
            v1 = sub_1ff05c(a1);
          }
          v6 = v6 + 0x204 + ((v1 & 0x7f) << (v3 & 0xff));
          goto label_1ff208;
        }
        if (v1 != 0xb3) { // branch-flip
          v2 = ((v1 & 0xfc) != 0xb4) ? 1 : 2; // branch-flip
        }
        else {
          sub_1ff05c(a1);
          v2 = 1;
        }
      }
      else {
        v1 = sub_1ff05c(a1);
        if (!v1)
          return 9;
        if (v1 & 0xf0)
          return 9;
        v2 = 0;
      }
    }
    else {
      v2 = 0;
    }
    if (_Unwind_VRS_Pop(a0,v2))
      return 9;
  } while( true );
}


// Function: sub_caae0 @ 0xcaae0
void sub_caae0(unsigned int a0,int4 a1,uint4 *a2)
{
  int4 *v1;
  uint4 v2; // r3
  char v3 [1324];
  int4 v4; // stack - 0x1c
  
  v1 = dat_252818;
  v2 = 1 - *a2;
  if (2 <= *a2)
    v2 = 0;
  if (!a1)
    v2 |= 1;
  if (!v2) {
    v4 = *dat_252818;
    _ZN11CJNIHandlerC2Ev(v3);
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(v3,a0,a1,"SyncMenuItem");
    _ZN11CJNIHandler11SetIntFieldEPKci(v3,"UpdateOnce",*a2);
    _ZN11CJNIHandler11SetIntFieldEPKci(v3,"Update",a2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(v3,"LineAttrib",a2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(v3,"CanSelect",a2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(v3,"LeftIco",a2[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(v3,"RightIco",a2[5]);
    _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(v3,"szText",0x40,&a2[6],0x40);
    _ZN11CJNIHandler7ReleaseEv(v3);
    a2[1] = 0;
    _ZN11CJNIHandlerD2Ev(v3);
    if (v4 != *v1)
      __stack_chk_fail(); // no-return
    return;
  }
  return;
}


// Function: TestCallBack @ 0xcaafc
void TestCallBack(void)
{
  int4 *v1;
  char v2 [8];
  char v3 [4]; // stack - 0xd8
  char v4 [8];
  char v5 [32];
  char v6 [164];
  unsigned int v7; // stack - 0xd4
  int4 v8; // stack - 0xc
  
  v1 = dat_252818;
  v8 = *dat_252818;
  __android_log_print(4,"[lgb]CanNative","*****jni, TestCallBack****");
  _ZN13CJNIUIHandlerC1Ev(v2);
  _ZN13CJNIUIHandler13GetIntFuncValEPKc(v2,"GetUIMode");
  memset(v3,0,0xcc);
  _ZN13CJNIUIHandlerC1Ev(v4);
  _ZN13CJNIUIHandler7InitObjEPKcS1_(v4,"GetBtInfo","BtInfo");
  v3[0] = _ZN13CJNIUIHandler11GetIntFieldEPKc(v4,"State");
  v7 = _ZN13CJNIUIHandler11GetIntFieldEPKc(v4,"ActiveTime");
  _ZN13CJNIUIHandler14GetStringFieldEPKcPci(v4,0x22b814,v5,0x20);
  _ZN13CJNIUIHandler14GetStringFieldEPKcPci(v4,"szPhone",v6,0x20);
  _ZN13CJNIUIHandlerD1Ev(v4);
  _ZN13CJNIUIHandlerD1Ev(v2);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CanJniFuncUnRegister @ 0xcabc0
void CanJniFuncUnRegister(void)
{
  dat_25ae8c = 0;
  dat_25ae90 = 0;
  return;
}


// Function: GetTickCount @ 0xcdb80
void GetTickCount(unsigned int a0,unsigned int a1)
{
  _Z12GetTickCountv(a0,a1);
  return;
}


// Function: sub_1fe0e8 @ 0x1fe0e8
int4 sub_1fe0e8(uint4 *a0)
{
  uint4 v1; // r3
  
  v1 = *a0;
  if (v1 & 0x40000000) // branch-flip
    v1 |= 0x80000000;
  else {
    v1 &= 0x7fffffff;
  }
  return (int4)a0 + v1;
}


// Function: sub_1fe100 @ 0x1fe100
unsigned int sub_1fe100(void *a0,int4 a1) // return-dupe x4, return-dupe
{
  int4 v1;
  int4 v10; // r10
  int4 v11;
  int4 v12 [2]; // stack - 0x2c
  bool v13; // tmpzr
  int4 v2;
  uint4 v3; // r0
  uint4 v4; // r0
  unsigned int v5; // r0
  uint4 *v6; // r0
  int4 v7; // r3
  uint4 v8; // r3
  int4 v9; // r8
  
  v8 = a1 - 2;
  if (dat_252f24) { // branch-flip
    v2 = __gnu_Unwind_Find_exidx(v8,v12);
    if (!v2) goto label_1fe1f8;
  }
  else {
    v2 = 0x202510;
    v12[0] = 0x2208;
  }
  if (v12[0]) {
    v7 = v12[0] + -1;
    v10 = 0;
    v11 = v7;
    while( true ) {
      while( true ) {
        v1 = (v10 + v11) / 2;
        v9 = v2 + v1 * 8;
        v3 = sub_1fe0e8(v9);
        if (v1 != v7) // branch-flip
          v4 = sub_1fe0e8(v2 + (v1 + 1) * 8) - 1;
        else {
          v4 = 0xffffffff;
        }
        if (v3 <= v8) break;
        if (v1 == v10) goto label_1fe1f0;
        v11 = v1 + -1;
      }
      if (v8 <= v4) break;
      v10 = v1 + 1;
    }
    if (v9) {
      v5 = sub_1fe0e8(v9);
      v2 = *(int4 *)(v9 + 4);
      v13 = v2 == 1;
      if (v13) {
        v2 = 0;
        ((unsigned int *)a0)[4] = 0;
      }
      ((unsigned int *)a0)[0x12] = v5;
      if (v13)
        return 5;
      if (v2 <= -1)
        ((int4 *)a0)[0x13] = v9 + 4;
      else {
        ((unsigned int *)a0)[0x13] = sub_1fe0e8(v9 + 4);
      }
      v6 = ((uint4 **)a0)[0x13];
      ((uint4 *)a0)[0x14] = (uint4)(v2 <= -1);
      v8 = *v6;
      if (0 <= (int4)v8) {
        ((unsigned int *)a0)[4] = sub_1fe0e8(v6);
        return 0;
      }
      v8 = (v8 & 0xfffffff) >> 0x18;
      if (!v8) {
        *(code **)((int4)a0 + 0x10) = __aeabi_unwind_cpp_pr0;
        return 0;
      }
      if (v8 != 1) { // branch-flip
        if (v8 != 2) {
label_1fe1f8:
          ((unsigned int *)a0)[4] = 0;
          return 9;
        }
        v2 = -8;
      }
      else {
        v2 = -0xc;
      }
      ((unsigned int *)a0)[4] = *(unsigned int *)(v2 + 0x252f40);
      return 0;
    }
  }
label_1fe1f0:
  ((unsigned int *)a0)[4] = 0;
  return 9;
}


// Function: sub_1fe2d4 @ 0x1fe2d4
void sub_1fe2d4(uint4 *a0)
{
  if (!(*a0 & 1)) {
    if (*a0 & 2) // branch-flip
      __gnu_Unwind_Restore_VFP_D(&a0[0x12]);
    else {
      __gnu_Unwind_Restore_VFP(&a0[0x12]);
    }
  }
  if (!(*a0 & 4))
    __gnu_Unwind_Restore_VFP_D_16_to_31(&a0[0x34]);
  if (!(*a0 & 8))
    __gnu_Unwind_Restore_WMMXD(&a0[0x6c]);
  if (*a0 & 0x10)
    return;
  __gnu_Unwind_Restore_WMMXC(&a0[0x8c]); // tail-call
  return;
}


// Function: sub_1fe340 @ 0x1fe340
int4 sub_1fe340(void *a0,void *a1,int4 a2) // return-dupe, ternary
{
  int4 v1; // r0
  unsigned int v10; // stack - 0x494
  unsigned int v11; // stack - 0x490
  unsigned int v12; // stack - 0x48c
  unsigned int v13; // stack - 0x488
  unsigned int v14; // stack - 0x484
  unsigned int v15; // stack - 0x480
  unsigned int v16; // stack - 0x47c
  unsigned int v17; // stack - 0x478
  unsigned int v18; // stack - 0x474
  unsigned int v19; // stack - 0x470
  int4 v2; // r0
  unsigned int v20; // stack - 0x46c
  unsigned int v21; // stack - 0x468
  unsigned int v22; // stack - 0x464
  unsigned int v23; // stack - 0x460
  unsigned int v24; // stack - 0x45c
  unsigned int v25; // stack - 0x228
  code *v3; // r8
  unsigned int v4; // r9
  uint4 v5;
  unsigned int v6; // stack - 0x4a0
  char v7 [56];
  unsigned int v8; // stack - 0x49c
  unsigned int v9; // stack - 0x498
  
  v3 = ((code **)a0)[3];
  v4 = ((unsigned int *)a0)[6];
  v8 = ((unsigned int *)a1)[1];
  v9 = ((unsigned int *)a1)[2];
  v10 = ((unsigned int *)a1)[3];
  v11 = ((unsigned int *)a1)[4];
  v2 = 0;
  v12 = ((unsigned int *)a1)[5];
  v13 = ((unsigned int *)a1)[6];
  v14 = ((unsigned int *)a1)[7];
  v15 = ((unsigned int *)a1)[8];
  v16 = ((unsigned int *)a1)[9];
  v17 = ((unsigned int *)a1)[10];
  v18 = ((unsigned int *)a1)[0xb];
  v19 = ((unsigned int *)a1)[0xc];
  v20 = ((unsigned int *)a1)[0xd];
  v21 = ((unsigned int *)a1)[0xe];
  v22 = ((unsigned int *)a1)[0xf];
  v23 = ((unsigned int *)a1)[0x10];
  v6 = 0;
  do {
    v1 = sub_1fe100(a0,v23);
    v5 = (a2) ? 10 : 9; // branch-flip
    if (v1) { // branch-flip
      v5 |= 0x10;
      v24 = v21;
    }
    else {
      ((unsigned int *)a0)[5] = v23;
      memcpy(v7,&v6,0x240);
      v2 = (*((code **)a0)[4])(v5,a0,v7);
      v24 = v25;
    }
    if ((*v3)(1,v5,a0,a0,&v6,v4))
      return 9;
    if (v1)
      return v1;
    memcpy(&v6,v7,0x240);
    a2 = 0;
  } while (v2 == 8);
  if (v2 != 7)
    return 9;
  restore_core_regs(&v8);
  return 9;
}


// Function: sub_1fe454 @ 0x1fe454
void sub_1fe454(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  unsigned int v2; // r1
  
  do {
    v2 = ((unsigned int *)a1)[0x10];
    if (sub_1fe100(a0,v2)) {
      abort(); // no-return, return-dupe
    }
    ((unsigned int *)a0)[5] = ((unsigned int *)a1)[0x10];
    v1 = (*((code **)a0)[4])(1,a0,a1,((code **)a0)[4],a3);
  } while (v1 == 8);
  if (v1 == 7)
    restore_core_regs((int4)a1 + 4); // warn: funcboundflow: fall-through reached the next function entry; truncating flow here
  abort();
}


// Function: sub_1fe4f0 @ 0x1fe4f0
unsigned int sub_1fe4f0(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a3;
  _Unwind_VRS_Get(a0,0,a1,0,&v1,a1,a2);
  return v1;
}


// Function: sub_1fe55c @ 0x1fe55c
void sub_1fe55c(unsigned int a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a2;
  _Unwind_VRS_Set(a0,0,a1,0,&v1,a1,a2);
  return;
}


// Function: sub_1fe588 @ 0x1fe588
unsigned int sub_1fe588(uint4 a0,void *a1,unsigned int a2,int4 a3) // return-dupe x3, return-dupe
{
  uint4 v1; // r0
  int4 v10; // r0
  uint4 v11;
  int4 v12; // stack - 0x38
  int4 v13; // stack - 0x34
  bool v14;
  uint4 *v15; // stack - 0x30
  char v16; // stack - 0x2c
  char v17; // stack - 0x2b
  uint4 *v2;
  unsigned int v3;
  uint4 v4; // r2
  int4 v5; // r2
  uint4 *v6;
  uint4 v7; // r7
  uint4 v8; // r8
  bool v9;
  
  v8 = a0 & 3;
  v15 = &((uint4 **)a1)[0x13][1];
  v4 = *((uint4 **)a1)[0x13];
  if (a3) { // branch-flip
    v13 = v4 << 0x10;
    v17 = (char)(v4 >> 0x10);
    v6 = &v15[(v4 & 0xffffff) >> 0x10];
    v16 = 2;
  }
  else {
    v13 = v4 << 8;
    v17 = 0;
    v16 = 3;
    v6 = v15;
  }
  if (v8 == 2)
    v6 = ((uint4 **)a1)[0xe];
  if (((uint4 *)a1)[0x14] & 1) { // branch-flip
    v9 = 0;
label_1fe8b0:
    if (__gnu_unwind_execute(a2,&v13))
      return 9;
    if (!v9)
      return 8;
    sub_1fe55c(a2,0xe,sub_1fe4f0(a2,0xf));
    v3 = 0xf;
  }
  else {
    v5 = (int4)a1 + 0x58;
    v9 = 0;
label_1fe8a4:
    do {
      while( true ) {
        v4 = *v6;
        if (!v4) goto label_1fe8b0;
        if (a3 != 2) { // branch-flip
          v2 = &v6[1];
          v11 = ((uint2 *)v6)[1];
          v4 = *(uint2 *)v6;
        }
        else {
          v2 = &v6[2];
          v11 = v6[1];
        }
        v7 = (v11 & 0xfffffffe) + ((int4 *)a1)[0x12];
        v1 = sub_1fe4f0(a2,0xf);
        if (v7 <= v1) { // branch-flip
          if (v7 + (v4 & 0xfffffffe) <= v1) // branch-flip
            v14 = 0;
          else {
            v14 = 1;
          }
        }
        else {
          v14 = 0;
        }
        v4 = v4 & 1 | (v11 & 1) << 1;
        if (v4 != 1) break;
        if (v8) { // branch-flip
          v10 = ((int4 *)a1)[8];
          if ((v10 == sub_1fe4f0(a2,0xd)) && (v2 == ((uint4 **)a1)[10])) {
label_1fe85c:
            sub_1fe55c(a2,0xf,sub_1fe0e8(v2));
            v3 = 0;
            sub_1fe55c(a2,v3); // return-dupe
            return 7;
          }
        }
        else if (v14) {
          v4 = v2[1];
          if (v4 == 0xfffffffe)
            return 9;
          v12 = v5;
          if (v4 != 0xffffffff) {
            v14 = v4 != 0;
            if (v14)
              v4 = (int4)v2 + v4;
            if (v14)
              v3 = *(unsigned int *)(v4 + 4);
            else {
              v3 = 0;
            }
            v10 = __cxa_type_match(a1,v3,*v2 >> 0x1f,&v12);
            if (!v10)
              v12 = v10;
          }
          if (v12) {
label_1fe7e4:
            v3 = sub_1fe4f0(a2,0xd);
            ((uint4 **)a1)[10] = v2;
            ((int4 *)a1)[9] = v12;
            ((unsigned int *)a1)[8] = v3;
            return 6;
          }
        }
        v6 = &v2[2];
      }
      if (v4) {
        if (v4 != 2)
          return 9;
        v4 = *v2 & 0x7fffffff;
        if (v8) { // branch-flip
          v10 = ((int4 *)a1)[8];
          if ((v10 == sub_1fe4f0(a2,0xd)) && (v2 == ((uint4 **)a1)[10])) {
            ((uint4 *)a1)[10] = v4;
            ((unsigned int *)a1)[0xc] = 4;
            ((unsigned int *)a1)[0xb] = 0;
            ((uint4 **)a1)[0xd] = &v2[1];
            if (0 <= (int4)*v2) {
              v2 = &v2[v4 + 1];
              goto label_1fe85c;
            }
            v9 = 1;
          }
        }
        else if ((v14) && (!(a0 & 8) || !v4)) {
          v11 = 0;
          v6 = v2;
          while( true ) {
            if (v11 == v4) goto label_1fe7e4;
            v6 = &v6[1];
            v1 = v11 + 1;
            v3 = 0;
            if (*v6)
              v3 = *(unsigned int *)(*v6 + (int4)v6);
            v12 = v5;
            if (__cxa_type_match(a1,v3,0,&v12)) break;
            v11 = v1;
          }
          if (v11 == v4) goto label_1fe7e4;
        }
        if ((int4)*v2 <= -1)
          v2 = &v2[1];
        v6 = &v2[v4 + 1];
        goto label_1fe8a4;
      }
      if (!v8)
        v14 = 0;
      v6 = &v2[1];
    } while (!v14);
    sub_1fe0e8(v2);
    ((uint4 **)a1)[0xe] = v6;
    if (!__cxa_begin_cleanup(a1))
      return 9;
    v3 = 0xf;
  }
  sub_1fe55c(a2,v3);
  return 7;
}


// Function: sub_1ff05c @ 0x1ff05c
uint4 sub_1ff05c(struct_0 *a0)
{
  char v1; // r2
  uint4 v2; // r2
  
  if (a0->field_0x8) // branch-flip
    v1 = a0->field_0x8 + '\xff';
  else {
    if (!a0->field_0x9)
      return 0xb0;
    a0->field_0x9 = a0->field_0x9 + '\xff';
    a0->field_0x0 = *a0->field_0x4;
    a0->field_0x4 = &a0->field_0x4[1];
    v1 = '\x03';
  }
  a0->field_0x8 = v1;
  v2 = a0->field_0x0;
  a0->field_0x0 = v2 << 8;
  return v2 >> 0x18;
}


// Function: internal_c8014 @ 0xc8014
unsigned int internal_c8014(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r0
  unsigned int v2; // stack - 0x10
  unsigned int v3; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  _ZN13CJNIUIHandlerC1Ev(&v2);
  v1 = _ZN13CJNIUIHandler13GetIntFuncValEPKc(&v2,a0);
  _ZN13CJNIUIHandlerD1Ev(&v2);
  return v1;
}


// Function: internal_caa0c @ 0xcaa0c
void internal_caa0c(unsigned int a0,unsigned int a1,unsigned int *a2)
{
  int4 *v1;
  char v2 [1324];
  int4 v3; // stack - 0x1c
  
  v1 = dat_252818;
  v3 = *dat_252818;
  _ZN11CJNIHandlerC2Ev(v2);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(v2,a0,a1,"SyncMenuItem");
  _ZN11CJNIHandler11SetIntFieldEPKci(v2,"UpdateOnce",*a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(v2,"Update",a2[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(v2,"LineAttrib",a2[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(v2,"CanSelect",a2[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(v2,"LeftIco",a2[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(v2,"RightIco",a2[5]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(v2,"szText",0x40,&a2[6],0x40);
  _ZN11CJNIHandler7ReleaseEv(v2);
  a2[1] = 0;
  _ZN11CJNIHandlerD2Ev(v2);
  if (v3 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: internal_128868 @ 0x128868
int4 internal_128868(struct_0 *a0,struct_0 *a1)
{
  int4 v1; // r0
  
  if (a1->field_0x4 != a0->field_0x4) // branch-flip
    v1 = a1->field_0x4 - a0->field_0x4;
  else {
    v1 = a0->field_0x0 - a1->field_0x0;
  }
  return v1;
}

