// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCC_H6::Car_Message_Req @ 0x14d8ec
void CCanCC_H6::Car_Message_Req(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanCC_H6::Car_Set @ 0x14d8d4
void CCanCC_H6::Car_Set(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanCC_H6::CCanCC_H6 @ 0x14d310
unsigned int * CCanCC_H6::CCanCC_H6(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a480;
  _ZN4CCan10SetCanTypeEj(a0,0x50);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x10b] = 1;
  *(char *)&a0[0x3ca] = 0;
  memset((void *)((int4)a0 + 0xf29),0,8);
  ((char *)a0)[0xf31] = 0;
  ((char *)a0)[0xf32] = 0;
  ((char *)a0)[0xf33] = 0;
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3cd],0,0x10);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x3d1] = 0;
  *(char *)&a0[0x3d2] = 0;
  ((char *)a0)[0xf49] = 0;
  return a0;
}


// Function: CCanCC_H6::Stop @ 0x14d2dc
unsigned int CCanCC_H6::Stop(void)
{
  return 0;
}


// Function: CCanCC_H6::~CCanCC_H6 @ 0x14d2e0
unsigned int * CCanCC_H6::~CCanCC_H6(unsigned int *a0)
{
  *a0 = 0x24a480;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCC_H6::~CCanCC_H6 @ 0x14d2fc
unsigned int CCanCC_H6::~CCanCC_H6(unsigned int a0)
{
  _ZN9CCanCC_H6D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCC_H6::CarSetInfo @ 0x14d398
void CCanCC_H6::CarSetInfo(void *a0,char *a1) // return-dupe
{
  uint4 v1; // r6
  
  v1 = ((uint4 *)a0)[0x3bf];
  if (!memcmp((void *)((int4)a0 + 0xf34),a1,v1))
    return;
  memcpy((void *)((int4)a0 + 0xf34),a1,v1);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1b] = *a1;
  ((char *)a0)[0xf1a] = a1[1];
  ((char *)a0)[0xf1c] = a1[2];
  ((char *)a0)[0xf1d] = a1[3];
  ((char *)a0)[0xf1e] = a1[4];
  ((char *)a0)[0xf1f] = a1[5];
  ((char *)a0)[0xf20] = a1[6];
  ((char *)a0)[0xf21] = a1[7];
  ((char *)a0)[0xf22] = a1[8];
  ((char *)a0)[0xf23] = a1[9];
  ((uint1 *)a0)[0xf24] = (uint1)a1[10] >> 7;
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)(uint1)a1[10] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)(uint1)a1[10] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)(uint1)a1[10] << 0x1f) >> 0x1f);
  return;
}


// Function: CCanCC_H6::DealKey @ 0x14d430
void CCanCC_H6::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  switch(a1) {
    case 1:
    case 0x12:
      v1 = 0x10001;
      break;
    case 2:
    case 0x11:
      v1 = 0x10002;
      break;
    case 3:
      if (_ZNK4CCan13GetCanSubTypeEv(a0)) {
        v1 = 0x1003e; // return-dupe
        break;
      }
      v1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 4:
      if (_ZNK4CCan13GetCanSubTypeEv(a0)) {
        v1 = 0x1003f; // return-dupe
        break;
      }
      v1 = 0x10043; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 5:
      if (!_ZNK4CCan13GetCanSubTypeEv(a0)) {
        v1 = 0x1003f;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10043;
      break;
    case 6:
      if (!_ZNK4CCan13GetCanSubTypeEv(a0)) {
        v1 = 0x1003e;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10044;
      break;
    case 7:
    case 8:
      v1 = 0x10005;
      break;
    case 9:
      v1 = 0x10003;
      break;
    case 10:
      v1 = 0x10004;
      break;
    default:
      return;
    case 0x10:
      v1 = 0x10000;
      break;
    case 0x13:
      v1 = 0x10039;
      break;
    case 0x14:
      v1 = 0x10023;
      break;
    case 0x15:
      v1 = 0x10041;
      break;
    case 0x16:
      v1 = 0x1001b;
      break;
    case 0x17:
      v1 = 0x1001c;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanCC_H6::DealBaseInfo @ 0x14d4fc
void CCanCC_H6::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xf28] != v2) && (((uint1 *)a0)[0xf28] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCC_H6::DealEPS @ 0x14d55e
void CCanCC_H6::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x1501 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1500;
  else {
    if (-0x1500 <= ((int2 *)a0)[0x221]) goto label_14d59e;
    v2 = 0xeb00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_14d59e:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1500);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCC_H6::TempToStr @ 0x14d5cc
void CCanCC_H6::TempToStr(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (0x20 <= v3) // branch-flip
    v2 = 0x22c0a8;
  else {
    if (0x11 < v3) {
      sprintf(v1,0x240246);
      return;
    }
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanCC_H6::_DealAC @ 0x14d60c
unsigned int CCanCC_H6::_DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 *v2;
  int4 v3; // r3
  unsigned int v4; // stack - 0x24
  unsigned int v5; // stack - 0x20
  int4 v6; // stack - 0x1c
  
  v2 = dat_252818;
  v4 = 0;
  v6 = *dat_252818;
  v5 = 0;
  memcpy(&v4,a1,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  if (a1[1] & 0x80)
    ((unsigned int *)a0)[0x72] = 1;
  if (a1[1] & 0x40)
    ((unsigned int *)a0)[0x73] = 1;
  if (a1[1] & 0x20)
    ((unsigned int *)a0)[0x74] = 1;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN9CCanCC_H69TempToStrEi(a0,1);
  _ZN9CCanCC_H69TempToStrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xf29),&v4,4)) {
    memcpy((void *)((int4)a0 + 0xf29),&v4,4);
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || ((char)a1[4] <= '\xff'))
      _ZN4CCan8HandleACEv(a0);
  }
  v1 = a1[4];
  ((uint4 *)a0)[0x117] = v1 & 1;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = (a1[5] & 0x7f) * 10 + ((int4)((uint4)v1 << 0x1e) >> 0x1f) * -5;
  ((int4 *)a0)[0x116] = v3;
  if ((char)a1[5] <= '\xff')
    ((int4 *)a0)[0x116] = -v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  if (v6 != *v2)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanCC_H6::CalcRadar @ 0x14d780
char CCanCC_H6::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 0xe)
    return __aeabi_idiv(a1 * 10,0xe,a2,a3,a3);
  return 0;
}


// Function: CCanCC_H6::DealRadar @ 0x14d798
void CCanCC_H6::DealRadar(void *a0,void *a1)
{
  char v1;
  unsigned int v2; // r0
  bool v3;
  unsigned long long v4;
  
  if ((((0xe <= ((uint1 *)a1)[1]) && (0xe <= ((uint1 *)a1)[2])) && (0xe <= ((uint1 *)a1)[3])) && (((0xe <= ((uint1 *)a1)[4] && (0xe <= ((uint1 *)a1)[5])) && ((0xe <= ((uint1 *)a1)[6] && (0xe <= ((uint1 *)a1)[7]))))))
    v3 = ((uint1 *)a1)[8] <= 0xd;
  else {
    v3 = 1;
  }
  ((bool *)a0)[0xf33] = v3;
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xc0] = _ZN9CCanCC_H69CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc1] = _ZN9CCanCC_H69CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc2] = _ZN9CCanCC_H69CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc3] = _ZN9CCanCC_H69CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN9CCanCC_H69CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xba] = _ZN9CCanCC_H69CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbb] = _ZN9CCanCC_H69CalcRadarEh(a0,(uint1)v1);
  v4 = _ZN9CCanCC_H69CalcRadarEh(a0,(uint1)((char *)a1)[4]);
  ((unsigned int *)a0)[0xbc] = (int4)v4;
  v2 = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
  ((unsigned int *)a0)[0xbd] = v2;
  if (!((char *)a0)[0xf33])
    return;
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCC_H6::HandleCanCmd @ 0x14d888
unsigned int CCanCC_H6::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 1:
      _ZN9CCanCC_H67DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 2:
      _ZN9CCanCC_H67_DealACEPh(a0,v1);
      return 0;
    case 3:
      _ZN9CCanCC_H612DealBaseInfoEPh(a0,v1);
      return 0;
    case 4:
      _ZN9CCanCC_H610CarSetInfoEPh(a0,v1,a1);
      return 0;
    default:
      return 0;
    case 6:
      _ZN9CCanCC_H67DealEPSEPh();
      return 0;
    case 9:
      _ZN9CCanCC_H69DealRadarEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 1,a1,a3);
      return 0;
    
  }
}


// Function: CCanCC_H6::SendVolInfo @ 0x14d904
void CCanCC_H6::SendVolInfo(int4 *a0)
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z13Can_IsVolShowv();
  if ((int4)v2) {
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
    if (_Z13Gan_IsVolMutev(v1))
      *(uint1 *)&a0[0x2f3] = *(uint1 *)&a0[0x2f3] | 0x80;
    (**(code **)(*a0 + 0x2c))(a0,0x84,&a0[0x2f3],1);
    _Z5Sleepi(2); // tail-call
    return;
  }
  return;
}


// Function: CCanCC_H6::SendTime @ 0x14d946
void CCanCC_H6::SendTime(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  char v2 [8];
  char v3; // stack - 0x24
  char v4; // stack - 0x23
  uint2 v5; // stack - 0x18
  uint2 v6; // stack - 0x16
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3d1] + 800U)
    return;
  a0[0x3d1] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  if ((*(uint1 *)&a0[0x3d2] == v5) && (v6 == ((uint1 *)a0)[0xf49]))
    return;
  v3 = (char)v5;
  *(char *)&a0[0x3d2] = v3;
  ((char *)a0)[0xf49] = (char)v6;
  v4 = (char)v6;
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v3,2);
  _Z5Sleepi(10);
  return;
}


// Function: CCanCC_H6::SendSourceInfo @ 0x14d9ac
unsigned int CCanCC_H6::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanCC_H68SendTimeEv(a0);
  _ZN9CCanCC_H611SendVolInfoEv(a0);
  return 0;
}


// Function: CCanCC_H6::SendAudInit @ 0x14d9be
void CCanCC_H6::SendAudInit(unsigned int a0)
{
  _Z5Sleepi(10);
  _ZN9CCanCC_H67Car_SetEhh(a0,0x10,10);
  _Z5Sleepi(10);
  _ZN9CCanCC_H67Car_SetEhh(a0,0x11,10);
  _Z5Sleepi(10);
  _ZN9CCanCC_H67Car_SetEhh(a0,0x12,10);
  _Z5Sleepi(10);
  _ZN9CCanCC_H67Car_SetEhh(a0,0x13,10);
  _Z5Sleepi(10);
  _ZN9CCanCC_H67Car_SetEhh(a0,0x14,10); // tail-call
  return;
}


// Function: CCanCC_H6::Start @ 0x14da16
int8 CCanCC_H6::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint1 v1; // r0
  unsigned int v2; // r1
  unsigned int v3; // r1
  unsigned int v4; // stack - 0x14
  unsigned int v5; // stack - 0x10
  
  v4 = a1;
  v5 = a2;
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN9CCanCC_H615Car_Message_ReqEhh(a0,4,0);
  _Z5Sleepi(10);
  v1 = _Z10Can_GetVolv(v2);
  v4._3_1_ = v1;
  if (_Z13Gan_IsVolMutev(v3))
    v4._3_1_ |= 0x80;
  (**(code **)(*a0 + 0x2c))(a0,0x84,(int4)&v4 + 3,1);
  _ZN9CCanCC_H611SendAudInitEv(a0);
  return ZEXT48(a0) << 0x20;
}

