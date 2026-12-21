// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCayenne::CCanCayenne @ 0x137fc0
unsigned int * CCanCayenne::CCanCayenne(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249580;
  _ZN4CCan10SetCanTypeEj(a0,0x29);
  *(char *)&a0[0x3c6] = 0;
  a0[0x10b] = 1;
  ((char *)a0)[0xf19] = 0;
  memset((void *)((int4)a0 + 0xf1a),0,8);
  ((char *)a0)[0xf22] = 0;
  ((char *)a0)[0xf23] = 0xff;
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanCayenne::Stop @ 0x137f44
unsigned int CCanCayenne::Stop(int4 *a0)
{
  (**(code **)(*a0 + 0x3c))(a0,0x82,0,0xff,0xff,0xff);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x3c))(a0,0x82,0,0xff,0xff,0xff);
  return 0;
}


// Function: CCanCayenne::Start @ 0x137f76
unsigned int CCanCayenne::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanCayenne::~CCanCayenne @ 0x137f90
unsigned int * CCanCayenne::~CCanCayenne(unsigned int *a0)
{
  *a0 = 0x249580;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCayenne::~CCanCayenne @ 0x137fac
unsigned int CCanCayenne::~CCanCayenne(unsigned int a0)
{
  _ZN11CCanCayenneD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCayenne::DealSWKey @ 0x138010
void CCanCayenne::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,0x10001,0x10002,a1,a2 == 2,a1,a2);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10005;
      break;
    case 2:
      v1 = 0x10044;
      break;
    case 3:
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10001;
      break;
    case 5:
      v1 = 0x10002;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10003;
      break;
    case 8:
      v1 = 0x10004;
      break;
    case 9:
      v1 = 0x10023;
      break;
    case 10:
      v1 = 0x10040;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanCayenne::DealBaseInfo @ 0x13809c
void CCanCayenne::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf18] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf18] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCayenne::DealTemp @ 0x1380f4
void CCanCayenne::DealTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = (uint4)v1;
  if ((int4)((uint4)*a1 << 0x1f) <= -1)
    ((int4 *)a0)[0x116] = -(uint4)v1;
  if (100 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
    v2 = -1000;
  else {
    v2 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanCayenne::SendSRC @ 0x138150
void CCanCayenne::SendSRC(int4 *a0)
{
  int4 *v1;
  unsigned int v2; // r0
  int4 v3; // r0
  char v4; // r2
  uint4 v5; // r3
  uint2 v6 [8]; // stack - 0x2c
  unsigned int v7; // stack - 0x1c
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v7 = 0xffffffff;
  v2 = _Z13Can_GetUIModev();
  switch(v2) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        v7 = CONCAT31(v7._1_3_,2);
      else {
        v3 = a0[0x32b];
        v7 = CONCAT31(v7._1_3_,1);
        a0[0x32b] = __aeabi_uidiv(v3,10);
      }
      v5 = a0[0x32b];
      v4 = (char)(v5 >> 8);
      goto label_1381d0;
    case 2:
      v4 = 6;
      break;
    case 3:
      v4 = 4;
      break;
    case 4:
      v4 = 3;
      break;
    default:
      v4 = 0xf;
      goto label_1381fe;
    case 6:
    case 10:
      v4 = 0xb;
      goto label_1381fe;
    case 9:
      v7 = CONCAT31(v7._1_3_,5);
      _Z15Can_GetIpodInfoR11CanIpodInfo(v6);
      goto label_1381ce;
    case 0x11:
      v4 = 0;
label_1381fe:
      v7 = CONCAT31(v7._1_3_,v4);
      goto label_138202;
    
  }
  v7 = CONCAT31(v7._1_3_,v4);
  _ZN4CCan12GetMediaInfoEv(a0);
  if (a0[0x1ef]) {
    v6[0] = *(uint2 *)&a0[0x1f0];
label_1381ce:
    v5 = (uint4)v6[0];
    v4 = (char)(v6[0] >> 8);
label_1381d0:
    v7._0_2_ = CONCAT11(v4,(char)v7);
    v7._0_3_ = CONCAT12((char)v5,(unsigned short)v7);
  }
label_138202:
  if (memcmp((void *)((int4)a0 + 0xf1a),&v7,4)) {
    memcpy((void *)((int4)a0 + 0xf1a),&v7,4);
    ((char *)a0)[0xf19] = 0;
  }
  if (((uint1 *)a0)[0xf19] <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0x82,&v7,4);
    ((char *)a0)[0xf19] = ((char *)a0)[0xf19] + '\x01';
  }
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanCayenne::DealEps @ 0x138258
void CCanCayenne::DealEps(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  unsigned int v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1)
    ((int2 *)a0)[0x221] = 0x80 - (uint2)v1;
  if (0x33 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x32;
  else {
    if (-0x32 <= ((int2 *)a0)[0x221]) goto label_138296;
    v4 = 0xffce;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_138296:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x32,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCayenne::HandleCanCmd @ 0x1382c2
unsigned int CCanCayenne::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == '\x01') {
    _ZN11CCanCayenne9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],(uint1)((char *)a1)[3],a3);
    return 0;
  }
  if (((char *)a1)[1] != '\x05')
    return 0;
  _ZN11CCanCayenne7DealEpsEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanCayenne::SendTime @ 0x1382e6
void CCanCayenne::SendTime(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  char v2 [8];
  uint2 v3; // stack - 0x18
  uint2 v4; // stack - 0x16
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x3c9] + 500U)
    return;
  a0[0x3c9] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  if ((((uint1 *)a0)[0xf22] == v3) && (v4 == ((uint1 *)a0)[0xf23]))
    return;
  ((char *)a0)[0xf22] = (char)v3;
  ((char *)a0)[0xf23] = (char)v4;
  (**(code **)(*a0 + 0x34))(a0,0x83);
  return;
}


// Function: CCanCayenne::SendSourceInfo @ 0x13833a
unsigned int CCanCayenne::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanCayenne7SendSRCEv(a0);
  _ZN11CCanCayenne8SendTimeEv(a0);
  return 0;
}

