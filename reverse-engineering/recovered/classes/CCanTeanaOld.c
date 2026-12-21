// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTeanaOld::CCanTeanaOld @ 0x158df8
unsigned int * CCanTeanaOld::CCanTeanaOld(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24af00;
  _ZN4CCan10SetCanTypeEj(a0,0x6b);
  memset(&a0[0x3c6],0,6);
  memset((void *)((int4)a0 + 0xf1e),0,7);
  memset((void *)((int4)a0 + 0xf26),0,8);
  memset((void *)((int4)a0 + 0xf2e),0,0x22);
  memset(&a0[0x3d4],0,0x10);
  memset(&a0[0x3d8],0,7);
  memset((void *)((int4)a0 + 0xf67),0,0x22);
  memset((void *)((int4)a0 + 0xf89),0,4);
  memset((void *)((int4)a0 + 0xf8d),0,4);
  memset((void *)((int4)a0 + 0xf91),0,4);
  memset(&a0[999],0,8);
  *(char *)&a0[0x3e9] = 0;
  a0[0x3ea] = 0;
  return a0;
}


// Function: CCanTeanaOld::Start @ 0x158d78
unsigned int CCanTeanaOld::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanTeanaOld::~CCanTeanaOld @ 0x158d94
unsigned int * CCanTeanaOld::~CCanTeanaOld(unsigned int *a0)
{
  *a0 = 0x24af00;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTeanaOld::~CCanTeanaOld @ 0x158db0
unsigned int CCanTeanaOld::~CCanTeanaOld(unsigned int a0)
{
  _ZN12CCanTeanaOldD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTeanaOld::SendSourceInfo @ 0x158dc4
unsigned int CCanTeanaOld::SendSourceInfo(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r2
  
  if ((((char *)a0)[0xfa4] == '\x01') && (((int4 *)a0)[0x3ea] != 0xffff)) {
    v1 = ((int4 *)a0)[0x3ea] + 1;
    ((uint4 *)a0)[0x3ea] = v1;
    if (0xf <= v1) {
      ((unsigned int *)a0)[0x3ea] = 0xffff;
      _ZN4CCan15HandleKeyDirectEi(a0,0x1001b,v1,0xffff,a3);
    }
  }
  return 0;
}


// Function: CCanTeanaOld::Temp2Str @ 0x158ec8
void CCanTeanaOld::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  int4 v2; // r2
  float8 v3; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if ((uint4)(v2 - 1U) <= 0x1c) {
    v3 = (float8)(int8)v2 * 0.5 + 17.5;
    sprintf(v1,0x22c0bc,SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20));
    return;
  }
  strcpy(v1,0x22c0ab);
  return;
}


// Function: CCanTeanaOld::DealAC @ 0x158f20
void CCanTeanaOld::DealAC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN12CCanTeanaOld8Temp2StrEi(a0,1);
  _ZN12CCanTeanaOld8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x75] = (a1[2] & 0x3f) >> 3;
  switch(a1[2] & 7) {
    case 2:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_158f7a;
    case 1:
label_158f7a:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 3:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_158f8a;
    case 5:
label_158f8a:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((uint4 *)a0)[0x69] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6c] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x67] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[100] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[99] = a1[3] & 1;
  if (!memcmp((void *)((int4)a0 + 0xf9c),a1,4))
    return;
  memcpy((void *)((int4)a0 + 0xf9c),a1,4);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanTeanaOld::DealRadioSta @ 0x158ff2
void CCanTeanaOld::DealRadioSta(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf1e] = 1;
  ((char *)a0)[0xf1f] = 1;
  ((uint1 *)a0)[0xf20] = *a1 >> 7;
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  return;
}


// Function: CCanTeanaOld::DealRadioInfo @ 0x159030
void CCanTeanaOld::DealRadioInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf26] = 1;
  ((char *)a0)[0xf27] = 1;
  ((char *)a0)[0xf28] = *a1;
  ((char *)a0)[0xf29] = a1[1];
  ((int2 *)a0)[0x795] = (uint2)(uint1)a1[3] + ((uint1)a1[2] & 1) * 0x100;
  ((uint1 *)a0)[0xf2c] = (uint1)a1[2] >> 7;
  return;
}


// Function: CCanTeanaOld::DealRadioText @ 0x159062
void CCanTeanaOld::DealRadioText(char *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset(&a0[0xf2e],0,0x22);
  a0[0xf2e] = '\x01';
  a0[0xf2f] = '\x01';
  v1 = 0;
  do {
    v2 = v1 + 1;
    a0[v1 + 0xf30] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanTeanaOld::DealCdSta @ 0x159092
void CCanTeanaOld::DealCdSta(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf50),0,0x10);
  ((char *)a0)[0xf50] = 1;
  ((char *)a0)[0xf51] = 1;
  ((uint1 *)a0)[0xf52] = *a1 >> 7;
  ((uint1 *)a0)[0xf53] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf54] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf55] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf56] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf57] = *a1 & 7;
  ((uint1 *)a0)[0xf58] = a1[1] >> 6;
  ((uint1 *)a0)[0xf59] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf5a] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf5b] = a1[1] & 3;
  ((uint1 *)a0)[0xf5c] = a1[2] >> 6;
  ((uint1 *)a0)[0xf5d] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
  return;
}


// Function: CCanTeanaOld::DealCdText @ 0x159124
void CCanTeanaOld::DealCdText(char *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  a0[0xf67] = '\x01';
  a0[0xf68] = '\x01';
  v1 = 0;
  do {
    v2 = v1 + 1;
    a0[v1 + 0xf69] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanTeanaOld::DealEQ @ 0x159142
void CCanTeanaOld::DealEQ(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf89] = 1;
  ((char *)a0)[0xf8a] = 1;
  ((uint1 *)a0)[0xf8b] = *a1 >> 5;
  ((uint1 *)a0)[0xf8c] = *a1 & 0xf;
  return;
}


// Function: CCanTeanaOld::DealCarMode @ 0x159160
void CCanTeanaOld::DealCarMode(void *a0,uint1 *a1)
{
  uint1 v1;
  
  v1 = *a1;
  if ((((uint1 *)a0)[0xf93] == v1 >> 7) && (((uint1 *)a0)[0xf94] == (v1 & 3)))
    return;
  ((uint1 *)a0)[0xf93] = v1 >> 7;
  ((uint1 *)a0)[0xf94] = v1 & 3;
  ((char *)a0)[0xf91] = 1;
  ((char *)a0)[0xf92] = 1;
  _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
  return;
}


// Function: CCanTeanaOld::DealSWKey @ 0x15919c
void CCanTeanaOld::DealSWKey(void *a0,int4 a1)
{
  if (a1 == 1) {
    ((char *)a0)[0xfa4] = 1;
    return;
  }
  if (a1) {
    if (a1 == 2) {
      _ZN4CCan15HandleKeyDirectEi(a0,0x10043); // tail-call
      return;
    }
    return;
  }
  if ((((char *)a0)[0xfa4] == '\x01') && (((uint4 *)a0)[0x3ea] <= 0xe))
    _ZN4CCan15HandleKeyDirectEi(a0,0x10044);
  ((char *)a0)[0xfa4] = 0;
  ((unsigned int *)a0)[0x3ea] = 0;
  return;
}


// Function: CCanTeanaOld::BcdToDec @ 0x1591e8
uint4 CCanTeanaOld::BcdToDec(unsigned int a0,uint4 a1)
{
  if (10 <= a1 >> 4 || 10 <= (a1 & 0xf))
    return 0xff;
  return (a1 >> 4) * 10 + (a1 & 0xf) & 0xff;
}


// Function: CCanTeanaOld::DealVol @ 0x159210
void CCanTeanaOld::DealVol(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0xf8d] = 1;
  ((char *)a0)[0xf8e] = 1;
  ((uint1 *)a0)[0xf8f] = *a1 >> 7;
  v1 = *a1;
  ((char *)a0)[0xf90] = _ZN12CCanTeanaOld8BcdToDecEh(a0,v1 & 0x3f);
  return;
}


// Function: CCanTeanaOld::DealCdInfo @ 0x159238
void CCanTeanaOld::DealCdInfo(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  char v2;
  
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  v1 = *a1;
  ((char *)a0)[0xf62] = v1;
  v2 = a1[1];
  ((char *)a0)[0xf63] = _ZN12CCanTeanaOld8BcdToDecEh(a0,(uint1)v2,a2,(uint1)v1,a3);
  v1 = a1[2];
  ((char *)a0)[0xf64] = _ZN12CCanTeanaOld8BcdToDecEh(a0,(uint1)v1);
  v1 = a1[3];
  ((char *)a0)[0xf65] = _ZN12CCanTeanaOld8BcdToDecEh(a0,(uint1)v1);
  ((char *)a0)[0xf66] = a1[4];
  return;
}


// Function: CCanTeanaOld::DealTime @ 0x159278
void CCanTeanaOld::DealTime(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  v1 = *a1;
  ((char *)a0)[0xf1a] = _ZN12CCanTeanaOld8BcdToDecEh(a0,(uint1)v1,a2,1,a3);
  v1 = a1[1];
  ((char *)a0)[0xf1b] = _ZN12CCanTeanaOld8BcdToDecEh(a0,(uint1)v1);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)(uint1)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)(uint1)a1[2] << 0x1f) >> 0x1f);
  return;
}


// Function: CCanTeanaOld::HandleCanCmd @ 0x1592b4
unsigned int CCanTeanaOld::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 1:
      _ZN12CCanTeanaOld8DealTimeEPh();
      return 0;
    case 2:
      _ZN12CCanTeanaOld6DealACEPh(a0,v1);
      return 0;
    case 3:
      _ZN12CCanTeanaOld12DealRadioStaEPh(a0,v1);
      return 0;
    case 4:
      _ZN12CCanTeanaOld13DealRadioInfoEPh(a0,v1);
      return 0;
    case 5:
      _ZN12CCanTeanaOld13DealRadioTextEPh(a0,v1,a1);
      return 0;
    case 6:
      _ZN12CCanTeanaOld9DealCdStaEPh(a0,v1,a1);
      return 0;
    case 7:
      _ZN12CCanTeanaOld10DealCdInfoEPh();
      return 0;
    case 8:
      _ZN12CCanTeanaOld10DealCdTextEPh(a0,v1);
      return 0;
    case 9:
      _ZN12CCanTeanaOld6DealEQEPh(a0,v1);
      return 0;
    case 10:
      _ZN12CCanTeanaOld7DealVolEPh(a0,v1);
      return 0;
    default:
      return 0;
    case 0x10:
      _ZN12CCanTeanaOld11DealCarModeEPh(a0,v1);
      return 0;
    case 0x11:
      _ZN12CCanTeanaOld9DealSWKeyEh(a0,(uint1)((char *)a1)[3],(uint4)((uint1 *)a1)[1] - 1,a1,a3);
      return 0;
    
  }
}


// Function: CCanTeanaOld::Stop @ 0x158d74
unsigned int CCanTeanaOld::Stop(void)
{
  return 0;
}

