// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBMW_LZ::Query @ 0x1b3c62
void CCanBMW_LZ::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanBMW_LZ::CarSet @ 0x1b3c7a
void CCanBMW_LZ::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,3,a0);
  return;
}


// Function: CCanBMW_LZ::TimeSet @ 0x1b3cca
void CCanBMW_LZ::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v1,6);
  return;
}


// Function: CCanBMW_LZ::AmpSet @ 0x1b3cfe
void CCanBMW_LZ::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,200,&v1,2,a0);
  return;
}


// Function: CCanBMW_LZ::MediaKey @ 0x1b3d16
void CCanBMW_LZ::MediaKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc9,&v1,2,a0);
  return;
}


// Function: CCanBMW_LZ::CdcKey @ 0x1b3d2e
void CCanBMW_LZ::CdcKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v1,2,a0);
  return;
}


// Function: CCanBMW_LZ::CCanBMW_LZ @ 0x1b36a4
unsigned int * CCanBMW_LZ::CCanBMW_LZ(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24eb70;
  _ZN4CCan10SetCanTypeEj(a0,0x112);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  *(char *)&a0[0x407] = 0;
  memset(&a0[0x3c6],0,0x1c);
  memset(&a0[0x3cd],0,0x3c);
  memset(&a0[0x3dc],0,0x1c);
  memset(&a0[0x3e3],0,0x54);
  memset(&a0[0x3f8],0,0x1c);
  memset(&a0[0x3ff],0,0xc);
  memset(&a0[0x402],0,0x14);
  a0[0x408] = 0;
  return a0;
}


// Function: CCanBMW_LZ::DealBaseInfo @ 0x1b37e0
void CCanBMW_LZ::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0x101c] != v2) && (((uint1 *)a0)[0x101c] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80,(int4)a0 + 0x1000,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanBMW_LZ::SendSrc @ 0x1b385a
void CCanBMW_LZ::SendSrc(int4 *a0,uint4 a1,unsigned int a2) // return-dupe, ternary
{
  unsigned int v1; // r0
  char v2; // r3
  int4 *v3; // stack - 0x18
  unsigned long long v4;
  uint4 v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v3 = a0;
  v5 = a1;
  v6 = a2;
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 <= a0[0x408] + 400U)
    return;
  a0[0x408] = (uint4)v4;
  v3 = NULL;
  v5 &= 0xffffff00;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20));
  switch(v1) {
    case 1:
      v3 = (unsigned int)CONCAT31(v3._1_3_,1);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v3._0_2_ = CONCAT11(v2,(char)v3);
      v3._0_3_ = CONCAT12((char)((uint4)a0[0x32b] >> 8),(unsigned short)v3);
      v3 = (unsigned int)CONCAT13((char)a0[0x32b],(undefined3)v3);
      v5 = CONCAT31(v5._1_3_,((char *)a0)[0xca9]);
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5); // return-dupe
      return;
    case 2:
      v2 = 2;
      break;
    case 3:
    case 4:
      v2 = 8;
      break;
    default:
      v2 = 7;
      v3 = (unsigned int)CONCAT31(v3._1_3_,v2); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5);
      return;
    case 0xc:
      v2 = 0xc;
      v3 = (unsigned int)CONCAT31(v3._1_3_,v2);
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5);
      return;
    
  }
  v3 = (unsigned int)CONCAT31(v3._1_3_,v2);
  _ZN4CCan12GetMediaInfoEv(a0);
  if ((*(char *)&a0[0x1ee]) && (a0[0x1ef]))
    v3._0_2_ = CONCAT11((char)*(unsigned short *)&a0[0x1f0],(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5);
  return;
}


// Function: CCanBMW_LZ::SendSourceInfo @ 0x1b3908
unsigned int CCanBMW_LZ::SendSourceInfo(void)
{
  _ZN10CCanBMW_LZ7SendSrcEv();
  return 0;
}


// Function: CCanBMW_LZ::DealFuleInfo @ 0x1b3912
void CCanBMW_LZ::DealFuleInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((int4 *)a0)[0x3c8] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3c9] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3ca] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((uint4 *)a0)[0x3cb] = a1[6] & 1;
  ((uint4 *)a0)[0x3cc] = (a1[6] & 7) >> 1;
  return;
}


// Function: CCanBMW_LZ::DealSetInfo @ 0x1b3956
void CCanBMW_LZ::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cd] = 1;
  ((unsigned int *)a0)[0x3ce] = 1;
  ((int4 *)a0)[0x3cf] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[0x3d0] = a1[2] & 1;
  ((uint4 *)a0)[0x3d1] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3d2] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3d3] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d4] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d5] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[2] >> 7);
  ((int4 *)a0)[0x3d7] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3d8] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d9] = (uint4)a1[6];
  ((uint4 *)a0)[0x3da] = (uint4)a1[7];
  ((uint4 *)a0)[0x3db] = (uint4)a1[8];
  return;
}


// Function: CCanBMW_LZ::DealAmpInfo @ 0x1b39d6
void CCanBMW_LZ::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3dc] = 1;
  ((unsigned int *)a0)[0x3dd] = 1;
  ((uint4 *)a0)[0x3de] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3df] = *a1 & 0xf;
  ((uint4 *)a0)[0x3e0] = (uint4)a1[1];
  ((uint4 *)a0)[0x3e1] = (uint4)a1[2];
  ((uint4 *)a0)[0x3e2] = (uint4)a1[3];
  return;
}


// Function: CCanBMW_LZ::DealTextInfo @ 0x1b3a06
void CCanBMW_LZ::DealTextInfo(void *a0,char *a1) // return-dupe x2
{
  char v1;
  int4 v2; // r2
  int4 v3; // r3
  int4 v4;
  
  v2 = ((int4 *)a0)[0x3bf];
  if (0x16 <= v2)
    return;
  v1 = *a1;
  if (v1 == '\x01') {
    ((unsigned int *)a0)[0x3ea] = 1;
    ((unsigned int *)a0)[0x3eb] = 1;
    v4 = 0;
    do {
      v3 = v4 + 1;
      ((char *)a0)[v4 + 0xfb0] = 0;
      v4 = v3;
    } while (v3 != 0x14);
    for (v4 = 0; v4 < v2 + -1; v4 = v4 + 1) {
      a1 = &a1[1];
      ((char *)a0)[v4 + 0xfb0] = *a1;
    }
    return;
  }
  if (!v1) {
    ((unsigned int *)a0)[0x3e3] = 1;
    ((unsigned int *)a0)[0x3e4] = 1;
    v4 = 0;
    do {
      v3 = v4 + 1;
      ((char *)a0)[v4 + 0xf94] = 0;
      v4 = v3;
    } while (v3 != 0x14);
    for (v4 = 0; v4 < v2 + -1; v4 = v4 + 1) {
      a1 = &a1[1];
      ((char *)a0)[v4 + 0xf94] = *a1;
    }
    return;
  }
  if (v1 != '\x02')
    return;
  ((unsigned int *)a0)[0x3f1] = 1;
  ((unsigned int *)a0)[0x3f2] = 1;
  v4 = 0;
  do {
    v3 = v4 + 1;
    ((char *)a0)[v4 + 0xfcc] = 0;
    v4 = v3;
  } while (v3 != 0x14);
  for (v4 = 0; v4 < v2 + -1; v4 = v4 + 1) {
    a1 = &a1[1];
    ((char *)a0)[v4 + 0xfcc] = *a1;
  }
  return;
}


// Function: CCanBMW_LZ::DealMeterInfo @ 0x1b3ab2
void CCanBMW_LZ::DealMeterInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x27] = (int4)(int2)((uint2)*a1 + (uint2)a1[6] * 0x100);
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[9] + ((uint4)a1[8] + (uint4)a1[7] * 0x100) * 0x100;
  ((uint4 *)a0)[0x17] = (a1[10] & 0x7f) >> 6;
  return;
}


// Function: CCanBMW_LZ::DealCdcInfo @ 0x1b3af8
void CCanBMW_LZ::DealCdcInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f8] = 1;
  ((unsigned int *)a0)[0x3f9] = 1;
  ((uint4 *)a0)[0x3fa] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3fb] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3fc] = *a1 & 1;
  ((uint4 *)a0)[0x3fd] = (uint4)a1[1];
  ((uint4 *)a0)[0x3fe] = (uint4)a1[2];
  return;
}


// Function: CCanBMW_LZ::DealTimeInfo @ 0x1b3b2c
void CCanBMW_LZ::DealTimeInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r2
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3ff] = 1;
  ((unsigned int *)a0)[0x400] = 1;
  v1 = *a1;
  if (v1 <= 1) {
    ((uint4 *)a0)[0x401] = v1;
    return;
  }
  if (v1 != 2)
    return;
  ((unsigned int *)a0)[0x402] = 1;
  ((unsigned int *)a0)[0x403] = 1;
  if (0xb <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 10;
  memset((void *)((int4)a0 + 0x1010),0,10);
  v2 = ((int4 *)a0)[0x3bf];
  for (v3 = 0; v3 < v2 + -1; v3 = v3 + 1) {
    a1 = &a1[1];
    ((uint1 *)a0)[v3 + 0x1010] = *a1;
  }
  return;
}


// Function: CCanBMW_LZ::DealVer @ 0x1b3b8c
void CCanBMW_LZ::DealVer(void *a0,int4 a1)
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


// Function: CCanBMW_LZ::HandleCanCmd @ 0x1b3bda
unsigned int CCanBMW_LZ::HandleCanCmd(void *a0,void *a1) // return-dupe x11
{
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((char *)a1)[1]) {
    case 0x20:
      _ZN10CCanBMW_LZ7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    default:
      return 0;
    case 0x24:
      _ZN10CCanBMW_LZ12DealBaseInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x30:
      _ZN10CCanBMW_LZ7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x35:
      _ZN10CCanBMW_LZ13DealMeterInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x37:
      _ZN10CCanBMW_LZ12DealFuleInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x38:
      _ZN10CCanBMW_LZ11DealSetInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x39:
      _ZN10CCanBMW_LZ11DealAmpInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x3a:
      _ZN10CCanBMW_LZ12DealTextInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x3b:
      _ZN10CCanBMW_LZ11DealCdcInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x3c:
      _ZN10CCanBMW_LZ12DealTimeInfoEPh(a0,(int4)a1 + 3);
      return 0;
    
  }
}


// Function: CCanBMW_LZ::Start @ 0x1b3c96
unsigned int CCanBMW_LZ::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x32);
  _ZN10CCanBMW_LZ6CarSetEhhh(a0,0xc,(uint1)_ZNK4CCan13GetCanSubTypeEv(a0),0);
  return 0;
}


// Function: CCanBMW_LZ::Stop @ 0x1b366e
unsigned int CCanBMW_LZ::Stop(void)
{
  return 0;
}


// Function: CCanBMW_LZ::~CCanBMW_LZ @ 0x1b3674
unsigned int * CCanBMW_LZ::~CCanBMW_LZ(unsigned int *a0)
{
  *a0 = 0x24eb70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBMW_LZ::~CCanBMW_LZ @ 0x1b3690
unsigned int CCanBMW_LZ::~CCanBMW_LZ(unsigned int a0)
{
  _ZN10CCanBMW_LZD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBMW_LZ::DealKey @ 0x1b3740
void CCanBMW_LZ::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1;
  
  v1 = a1;
  _Z13Can_GetUIModev();
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v1);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10003;
      break;
    case 4:
      v1 = 0x10000;
      break;
    case 5:
      v1 = 0x10043;
      break;
    case 6:
      v1 = 0x10044;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10054;
      break;
    case 9:
      v1 = 0x10004;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}

