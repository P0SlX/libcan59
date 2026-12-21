// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLexus_ZMYT::Query @ 0x197636
void CCanLexus_ZMYT::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanLexus_ZMYT::KeyCmd @ 0x19761e
void CCanLexus_ZMYT::KeyCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa4,&v1,2,a0);
  return;
}


// Function: CCanLexus_ZMYT::AudioCmd @ 0x19769c
void CCanLexus_ZMYT::AudioCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa5,&v1,2,a0);
  return;
}


// Function: CCanLexus_ZMYT::CCanLexus_ZMYT @ 0x196e4c
unsigned int * CCanLexus_ZMYT::CCanLexus_ZMYT(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d490;
  _ZN4CCan10SetCanTypeEj(a0,0xcf);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  memset(&a0[0x3c6],0,0x48);
  memset(&a0[0x411],0,8);
  memset(&a0[0x3d8],0,8);
  memset(&a0[0x413],0,8);
  memset(&a0[0x3da],0,0x14);
  memset(&a0[0x3df],0,200);
  *(char *)&a0[0x415] = 0;
  a0[0x416] = 0;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanLexus_ZMYT::Stop @ 0x196e16
unsigned int CCanLexus_ZMYT::Stop(void)
{
  return 0;
}


// Function: CCanLexus_ZMYT::~CCanLexus_ZMYT @ 0x196e1c
unsigned int * CCanLexus_ZMYT::~CCanLexus_ZMYT(unsigned int *a0)
{
  *a0 = 0x24d490;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLexus_ZMYT::~CCanLexus_ZMYT @ 0x196e38
unsigned int CCanLexus_ZMYT::~CCanLexus_ZMYT(unsigned int a0)
{
  _ZN14CCanLexus_ZMYTD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLexus_ZMYT::CalcRadar @ 0x196ed4
uint4 CCanLexus_ZMYT::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 0xfc)
    return __aeabi_idiv(a1,0x1c,a2,a3,a3) + 1 & 0xff;
  return 0;
}


// Function: CCanLexus_ZMYT::DealRadar @ 0x196eec
void CCanLexus_ZMYT::DealRadar(void *a0,void *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN14CCanLexus_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xba] = _ZN14CCanLexus_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbb] = _ZN14CCanLexus_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xbc] = _ZN14CCanLexus_ZMYT9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xc0] = _ZN14CCanLexus_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc1] = _ZN14CCanLexus_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc2] = _ZN14CCanLexus_ZMYT9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc3] = _ZN14CCanLexus_ZMYT9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLexus_ZMYT::DealKey @ 0x196f9c
void CCanLexus_ZMYT::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  switch(a1) {
    case 4:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)) {
        _ZN4CCan9GetBtInfoEv(a0);
        if (((uint1 *)a0)[0xbd0] <= 1)
          return;
        v1 = 0x10003;
        break;
      }
      _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call, return-dupe
      return;
    case 0x12:
      _ZN4CCan7GotoWinEi(a0,0xd1);
      return;
    case 5:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((uint1 *)a0)[0xbd0] <= 1)
        return;
      v1 = 0x10004;
      break;
    case 6:
      if (0 <= (int4)(_Z7GetLgb5v() << 0x1f))
        return;
      v1 = 0x10054;
      break;
    default:
      return;
    case 0x10:
      v1 = 0x10043;
      break;
    case 0x11:
      v1 = 0x10044;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanLexus_ZMYT::DealPKey @ 0x197038
void CCanLexus_ZMYT::DealPKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  if (a1 != 2) {
    if (a1 == 3) {
      v1 = 0x10039;
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call, return-dupe
      return;
    }
    if (a1 != 1)
      return;
  }
  v1 = 0x10026;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanLexus_ZMYT::DealCarInfo @ 0x19705c
void CCanLexus_ZMYT::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ca] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cb] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3cc] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3ce] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cf] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d0] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d2] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3d3] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3d4] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3d5] = a1[4] & 1;
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3d7] = (a1[5] & 0x7f) >> 6;
  return;
}


// Function: CCanLexus_ZMYT::Temp2Str @ 0x197100
void CCanLexus_ZMYT::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4) { // branch-flip
    if (v4 != 0xff) {
      if (_Z6GetYw3v()) { // branch-flip
        v1 = 0x197156;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      else {
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x197164;
      }
      sprintf(v3,v1 + 0x94f58,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v3,v2);
  return;
}


// Function: CCanLexus_ZMYT::DealAC @ 0x197190
unsigned int CCanLexus_ZMYT::DealAC(void *a0,uint1 *a1) // return-dupe, ternary
{
  uint4 v1; // r3
  int4 v2; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[5] & 0x7f;
  if (0x33 <= v1) // branch-flip
    v2 = -1000;
  else {
    v2 = (a1[5] & 0x80) ? -10 : 10; // branch-flip
    v2 *= v1;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  v1 = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x95] = v1;
  ((uint4 *)a0)[0x66] = v1;
  ((uint4 *)a0)[0x87] = *a1 & 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[1];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN14CCanLexus_ZMYT8Temp2StrEi(a0,1);
  _ZN14CCanLexus_ZMYT8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x6f] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[4] & 7;
  a1[5] = 0;
  ((uint4 *)a0)[0x65] = a1[6] & 1;
  if (!memcmp(a1,(void *)((int4)a0 + 0x104c),7))
    return 0;
  memcpy((void *)((int4)a0 + 0x104c),a1,7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanLexus_ZMYT::DealCarSta @ 0x1972bc
void CCanLexus_ZMYT::DealCarSta(void *a0,char *a1) // return-dupe
{
  if (*a1 != '\xa5')
    return;
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[1];
  return;
}


// Function: CCanLexus_ZMYT::DealWarnInfo @ 0x1972d4
void CCanLexus_ZMYT::DealWarnInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf68] = 1;
  ((char *)a0)[0xf69] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3dc] = *a1 & 3;
  ((uint4 *)a0)[0x3dd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3de] = a1[1] & 3;
  return;
}


// Function: CCanLexus_ZMYT::DealBaseInfo @ 0x197304
void CCanLexus_ZMYT::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  int4 v2; // r2
  uint4 v3; // r3
  int4 v4; // r3
  
  ((char *)a0)[0xf7c] = 1;
  ((char *)a0)[0xf7d] = 1;
  v1 = *a1 >> 4;
  v3 = v1;
  ((uint4 *)a0)[0x3e0] = v3;
  if ((dat_25bedc != v3) && (dat_25bedc = v1, v3 - 1 <= 1 || v3 == 5))
    _ZN4CCan7GotoWinEi(a0,0xd1,v3 - 1,1,a3);
  v1 = *a1;
  v3 = v1 & 0xf;
  ((uint4 *)a0)[0x3e1] = v3;
  ((uint4 *)a0)[0x3e2] = (uint4)a1[1];
  ((uint4 *)a0)[0x3e3] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3e4] = a1[2] & 3;
  ((uint4 *)a0)[0x3e5] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x3e6] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[999] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[1000] = a1[3] & 3;
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[4] >> 6);
  ((uint4 *)a0)[0x3ea] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3eb] = (a1[4] & 0xf) >> 2;
  ((uint4 *)a0)[0x3ec] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3ed] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ee] = a1[5] & 0xf;
  ((uint4 *)a0)[0x3ef] = (uint4)(a1[6] >> 6);
  ((uint4 *)a0)[0x3f0] = (a1[6] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f1] = (a1[6] & 0xf) >> 2;
  if (v3 == 1) {
    ((uint4 *)a0)[0x3f2] = (uint4)a1[8];
    return;
  }
  if (!(v1 & 0xf)) {
    if (!(v1 & 0xf)) {
      switch(((unsigned int *)a0)[0x3e0]) {
        case 1:
          ((uint4 *)a0)[0x403] = (uint4)a1[8];
          ((int4 *)a0)[0x404] = (uint4)a1[10] + (uint4)a1[9] * 0x100;
          ((uint4 *)a0)[0x405] = (uint4)(a1[0xb] >> 7);
          return;
        case 2:
          ((uint4 *)a0)[0x406] = (uint4)a1[8];
          ((uint4 *)a0)[0x407] = (uint4)a1[10];
          ((uint4 *)a0)[0x408] = (uint4)a1[0xc];
          ((uint4 *)a0)[0x409] = (uint4)a1[0xd];
          return;
        default:
          return;
        case 4:
          ((uint4 *)a0)[0x40a] = (uint4)a1[10];
          ((uint4 *)a0)[0x40b] = (uint4)a1[0xc];
          ((uint4 *)a0)[0x40c] = (uint4)a1[0xd];
          return;
        case 5:
          ((uint4 *)a0)[0x40d] = (uint4)a1[9];
          ((uint4 *)a0)[0x40e] = (uint4)a1[0xb];
          ((uint4 *)a0)[0x40f] = (uint4)a1[0xc];
          ((uint4 *)a0)[0x410] = (uint4)a1[0xd];
          return;
        
      }
    }
    return;
  }
  if (v3 != 3) {
    if (v3 == 0xf) {
      ((uint4 *)a0)[0x3fa] = (uint4)(a1[8] >> 7);
      ((uint4 *)a0)[0x3fb] = (a1[8] & 0x7f) >> 6;
      ((uint4 *)a0)[0x3fc] = a1[8] & 0x1f;
      memset((void *)((int4)a0 + 0xff4),0,0x17);
      if (0x17 <= ((int4 *)a0)[0x3fc])
        ((unsigned int *)a0)[0x3fc] = 0x16;
      v2 = ((int4 *)a0)[0x3fc];
      for (v4 = 0; v4 < v2; v4 = v4 + 1) {
        ((uint1 *)a0)[v4 + 0xff4] = a1[v4 + 9];
      }
      return;
    }
    return;
  }
  ((uint4 *)a0)[0x3f3] = (uint4)a1[8];
  ((uint4 *)a0)[0x3f4] = (uint4)a1[9];
  ((uint4 *)a0)[0x3f5] = (uint4)a1[10];
  ((uint4 *)a0)[0x3f6] = (uint4)a1[0xb];
  ((uint4 *)a0)[0x3f7] = (uint4)a1[0xc];
  ((uint4 *)a0)[0x3f8] = (uint4)a1[0xd];
  ((uint4 *)a0)[0x3f9] = (uint4)a1[0xe];
  return;
}


// Function: CCanLexus_ZMYT::DealEPS @ 0x1974f4
void CCanLexus_ZMYT::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = v1 & 0x7f;
  v2 = *a1;
  if ((char)v2 <= -1)
    ((int2 *)a0)[0x221] = -(v1 & 0x7f);
  if (0x42 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x41;
  else {
    if (-0x41 <= ((int2 *)a0)[0x221]) goto label_197538;
    v4 = 0xffbf;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_197538:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x41,(int4)(char)v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLexus_ZMYT::DealVer @ 0x197564
void CCanLexus_ZMYT::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanLexus_ZMYT::DealUpdateZmyt @ 0x1975b2
void CCanLexus_ZMYT::DealUpdateZmyt(int4 a0,uint1 *a1)
{
  int4 v1; // r3
  
  *(char *)(a0 + 0x1044) = 1;
  *(char *)(a0 + 0x1045) = 1;
  v1 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(int4 *)(a0 + 0x1048) = v1;
  *(bool *)(a0 + 0x1054) = v1 != 0xfffd && v1 != 0xffff;
  return;
}


// Function: CCanLexus_ZMYT::SyncStart @ 0x1975ec
void CCanLexus_ZMYT::SyncStart(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  if ((!*(char *)&a0[0x415]) && (v3 = a0, v2 = a1, v4 = a2, v1 = _Z12GetTickCountv(a0,a1), a0[0x416] + 60000U < v1)) {
    a0[0x416] = v1;
    v2 = CONCAT31(v2._1_3_,1);
    (**(code **)(*a0 + 0x2c))(a0,0x81,&v2,1,v3);
  }
  return;
}


// Function: CCanLexus_ZMYT::QueryEps @ 0x19764a
void CCanLexus_ZMYT::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  if ((((!((char *)a0)[0x1054]) && (v2 = _Z16Can_IsAvmCamModev(), (int4)v2)) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN14CCanLexus_ZMYT5QueryEh(a0,0x24); // tail-call
    return;
  }
  return;
}


// Function: CCanLexus_ZMYT::SendSourceInfo @ 0x19768a
unsigned int CCanLexus_ZMYT::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanLexus_ZMYT9SyncStartEv();
  _ZN14CCanLexus_ZMYT8QueryEpsEv(a0);
  return 0;
}


// Function: CCanLexus_ZMYT::CarTypeSet @ 0x1976b4
void CCanLexus_ZMYT::CarTypeSet(int4 *a0,char a1)
{
  uint4 v1; // stack - 0xc
  
  v1._0_3_ = CONCAT12(a1,0x57a0);
  v1 = (uint4)(undefined3)v1;
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,4,a0);
  return;
}


// Function: CCanLexus_ZMYT::HandleCanCmd @ 0x1976da
unsigned int CCanLexus_ZMYT::HandleCanCmd(void *a0,void *a1)
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x28) { // branch-flip
    if (0x29 <= v1) { // branch-flip
      if (v1 != 0x36) { // branch-flip
        if (0x37 <= v1) { // branch-flip
          if (v1 != 0x50) { // branch-flip
            if (v1 != 0x77) { // branch-flip
              if (v1 == 0x37)
                _ZN14CCanLexus_ZMYT12DealWarnInfoEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN14CCanLexus_ZMYT14DealUpdateZmytEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            _ZN14CCanLexus_ZMYT12DealBaseInfoEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 0x2e) { // branch-flip
          if (v1 == 0x30)
            _ZN14CCanLexus_ZMYT7DealVerEPh(a0,(int4)a1 + 3);
        }
        else {
          _ZN14CCanLexus_ZMYT10DealCarStaEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN14CCanLexus_ZMYT6DealACEPh(a0,(int4)a1 + 3);
      }
    }
    else if (v1 != 0x20) { // branch-flip
      if (0x21 <= v1) { // branch-flip
        if (v1 != 0x21) { // branch-flip
          if (v1 == 0x24)
            _ZN14CCanLexus_ZMYT7DealEPSEPh(a0,(int4)a1 + 3);
        }
        else {
          _ZN14CCanLexus_ZMYT7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else if (v1 != 1) { // branch-flip
        if (v1 == 0x10)
          _ZN14CCanLexus_ZMYT11DealCarInfoEPh(a0,(int4)a1 + 3);
      }
      else if ((((char *)a1)[3] == '\x98') && (((char *)a1)[4] == '\xa0'))
        _ZN14CCanLexus_ZMYT10CarTypeSetEh(a0,_ZNK4CCan13GetCanSubTypeEv(a0) + 1 & 0xff);
    }
    else {
      _ZN14CCanLexus_ZMYT8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    }
  }
  else {
    _ZN14CCanLexus_ZMYT9DealRadarEPh(a0,(int4)a1 + 3);
  }
  return 0;
}


// Function: CCanLexus_ZMYT::Start @ 0x1977a0
unsigned int CCanLexus_ZMYT::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x32);
  _ZN14CCanLexus_ZMYT10CarTypeSetEh(a0,_ZNK4CCan13GetCanSubTypeEv(a0) + 1 & 0xff);
  return 0;
}

