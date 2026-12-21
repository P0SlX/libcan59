// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBmwWithCD::Query @ 0x16a850
void CCanBmwWithCD::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanBmwWithCD::TouchKey @ 0x16a876
void CCanBmwWithCD::TouchKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x97,&v1,5);
  return;
}


// Function: CCanBmwWithCD::CarSet @ 0x16a89e
void CCanBmwWithCD::CarSet(int4 *a0,unsigned int a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned int v3; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x98,v1,4);
  return;
}


// Function: CCanBmwWithCD::DvrIrSend @ 0x16a8c2
void CCanBmwWithCD::DvrIrSend(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x9a,v1,4,a0);
  return;
}


// Function: CCanBmwWithCD::CCanBmwWithCD @ 0x16a228
unsigned int * CCanBmwWithCD::CCanBmwWithCD(unsigned int *a0)
{
  _ZN10CCanType2DC2Ev(a0);
  *a0 = 0x24b9f0;
  _ZN4CCan10SetCanTypeEj(a0,0x8a);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[7] = 1;
  *(char *)&a0[0x3ce] = 0;
  *(char *)&a0[0x3d0] = 0;
  memset(&a0[0x3c6],0,7);
  memset((void *)((int4)a0 + 0xf1f),0,0x10);
  a0[0x3cf] = 0;
  ((char *)a0)[0xf41] = 0;
  memset(&a0[0x3cc],0,8);
  return a0;
}


// Function: CCanBmwWithCD::Stop @ 0x16a1f0
unsigned int CCanBmwWithCD::Stop(void)
{
  return 0;
}


// Function: CCanBmwWithCD::SendSourceInfo @ 0x16a1f4
unsigned int CCanBmwWithCD::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBmwWithCD::~CCanBmwWithCD @ 0x16a1f8
unsigned int * CCanBmwWithCD::~CCanBmwWithCD(unsigned int *a0)
{
  *a0 = 0x24b9f0;
  _ZN10CCanType2DD2Ev(a0);
  return a0;
}


// Function: CCanBmwWithCD::~CCanBmwWithCD @ 0x16a214
unsigned int CCanBmwWithCD::~CCanBmwWithCD(unsigned int a0)
{
  _ZN13CCanBmwWithCDD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBmwWithCD::DealBaseInfo @ 0x16a298
void CCanBmwWithCD::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r1
  uint4 v3; // r2
  uint1 v4; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1d] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x1c] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x19] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x1a] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x20] = (uint4)a1[1];
  ((uint4 *)a0)[0x1b] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x1e] = (a1[2] & 3) >> 1;
  v1 = a1[2];
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint4 *)a0)[0x1f] = v1 & 1;
  ((uint1 *)a0)[0x43a] = a1[3] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  v1 = a1[3];
  v4 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xf38] != v4) && (((uint1 *)a0)[0xf38] = v4, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80);
  v3 = (a1[4] & 7) >> 2;
  if (((uint1 *)a0)[0xf40] != v3) {
    ((uint1 *)a0)[0xf40] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
    v2 = 0xd1;
    if (!v3)
      v2 = 0xd2;
    _ZN4CCan7GotoWinEi(a0,v2);
  }
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[5] * 5 + -400;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  return;
}


// Function: CCanBmwWithCD::DealStaicInfo @ 0x16a398
void CCanBmwWithCD::DealStaicInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[0x15] = (uint4)a1[2];
  v1 = a1[3];
  v2 = a1[4];
  ((char *)a0)[0x441] = 1;
  ((int4 *)a0)[0xb] = (uint4)v2 + (uint4)v1 * 0x100;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,(uint4)v1);
  v1 = a1[5];
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1)
    ((int2 *)a0)[0x221] = 0x80 - (uint2)v1;
  if (0x33 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x32;
  else {
    if (-0x32 <= ((int2 *)a0)[0x221]) goto label_16a3f2;
    v4 = 0xffce;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_16a3f2:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x32);
  ((int2 *)a0)[0x221] = v3;
  if (v3 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v3;
    ((char *)a0)[0x440] = 1;
  }
  ((int4 *)a0)[0x16] = (uint4)a1[8] + ((uint4)a1[7] + (uint4)a1[6] * 0x100) * 0x100;
  return;
}


// Function: CCanBmwWithCD::DealWorkModeInfo @ 0x16a42e
void CCanBmwWithCD::DealWorkModeInfo(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  unsigned int v3; // r1
  uint1 v4; // r3
  char v5;
  
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
    v1 = a1[1];
    v2 = ((uint1 *)a0)[0xf41];
    v4 = v1 & 0xf;
    ((uint1 *)a0)[0xf1b] = v4;
    if (v2 != v4) {
      ((uint1 *)a0)[0xf41] = v4;
      v3 = 0xd1;
      if (!(v1 & 0xf))
        v3 = 0xd2;
      _ZN4CCan7GotoWinEi(a0,v3,v2,v4,a3);
    }
    ((uint1 *)a0)[0xf1c] = (uint1)a1[1] >> 4;
    ((char *)a0)[0xf1d] = a1[2];
    v5 = a1[3];
  }
  else {
    ((char *)a0)[0xf1d] = *a1;
    v5 = a1[1];
  }
  ((char *)a0)[0xf1e] = v5;
  return;
}


// Function: CCanBmwWithCD::DealSWKey @ 0x16a490
void CCanBmwWithCD::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 4:
        v1 = 0x10054;
        break;
      case 5:
        v1 = 0x1001b;
        break;
      case 6:
      case 0x13:
        v1 = 0x10005;
        break;
      default:
        return;
      case 0x11:
        v1 = 0x10044;
        break;
      case 0x12:
        v1 = 0x10043;
        break;
      case 0x14:
        v1 = 0x10003;
        break;
      case 0x15:
        v1 = 0x10047;
        break;
      case 0x16:
        v1 = 0x10023;
        break;
      case 0x17:
        v1 = 0x1002c;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanBmwWithCD::DealPanKey @ 0x16a500
void CCanBmwWithCD::DealPanKey(void *a0,uint4 a1,int4 a2) // return-dupe x9
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  if (a1 == 0x12) {
    v1 = 0x10048;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x13 <= a1) { // branch-flip
    if (a1 == 0x3a) {
      v1 = 0x10010;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x3a < a1) {
      if (a1 == 0x84) {
        v1 = 0x10059;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x84) {
        if (a1 != 0x3b) { // branch-flip
          if (a1 != 0x83)
            return;
          v1 = 0x1005a;
        }
        else {
          v1 = 0x10011;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x90) {
        if (a1 != 0x91)
          return;
        v1 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
label_16a5c0:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((uint1 *)a0)[0xbd0] < 2)
        return;
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x21) {
      v1 = 0x10047;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x21 < a1) {
      if (a1 != 0x22) { // branch-flip
        if (a1 != 0x31)
          return;
        v1 = 0x10029;
      }
      else {
        v1 = 0x10023;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x13) {
      if (a1 != 0x14)
        return;
      v1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v1 = 0x10043; // return-dupe
  }
  else {
    if (a1 == 7) {
      v1 = 0x10005;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (8 <= a1) { // branch-flip
      if (a1 != 0xb) {
        if (0xb < a1) {
          if (a1 != 0xe) {
            if (a1 != 0x11)
              return;
            v1 = 0x10049;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          goto label_16a5c0;
        }
        if (a1 == 8) {
          v1 = 0x1001b;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 9)
          return;
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else {
      if (a1 == 2) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 2) {
        if (a1 != 1)
          return;
        v1 = 0x10014;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 3) {
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 5)
        return;
    }
    v1 = 0x10055;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanBmwWithCD::DealSetInfo @ 0x16a624
void CCanBmwWithCD::DealSetInfo(void *a0,char *a1) // return-dupe
{
  char v1;
  
  v1 = *a1;
  if (v1 == '\x04') {
    ((char *)a0)[0xf23] = 1;
    ((char *)a0)[0xf24] = 1;
    ((char *)a0)[0xf25] = a1[1];
    ((char *)a0)[0xf26] = a1[2];
    return;
  }
  if (v1 != '\x05') {
    if (v1 != '\x01')
      return;
    ((char *)a0)[0xf1f] = 1;
    ((char *)a0)[0xf20] = 1;
    ((uint1 *)a0)[0xf21] = (uint1)(((uint4)(uint1)a1[1] << 0x1f) >> 0x1f);
    ((uint1 *)a0)[0xf22] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
    return;
  }
  ((char *)a0)[0xf27] = 1;
  ((char *)a0)[0xf28] = 1;
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)(uint1)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1f);
  return;
}


// Function: CCanBmwWithCD::DealVer @ 0x16a6b0
void CCanBmwWithCD::DealVer(void *a0,int4 a1)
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


// Function: CCanBmwWithCD::CalcRadar @ 0x16a6fe
uint4 CCanBmwWithCD::CalcRadar(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = (a1 >> 4) + 1;
  if (0xb <= v1)
    v1 = 0;
  return v1;
}


// Function: CCanBmwWithCD::DealRadar @ 0x16a70a
void CCanBmwWithCD::DealRadar(void *a0,void *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanBmwWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xba] = _ZN13CCanBmwWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanBmwWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanBmwWithCD9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xc0] = _ZN13CCanBmwWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanBmwWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanBmwWithCD9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanBmwWithCD9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBmwWithCD::DealUpdateZmyt @ 0x16a7b8
void CCanBmwWithCD::DealUpdateZmyt(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf30] = 1;
  ((char *)a0)[0xf31] = 1;
  ((int4 *)a0)[0x3cd] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanBmwWithCD::HandleCanCmd @ 0x16a7d0
unsigned int CCanBmwWithCD::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x22) {
    _ZN13CCanBmwWithCD10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],0x22,a3);
    return 0;
  }
  if (0x22 < v1) {
    if (v1 == 0x30) {
      _ZN13CCanBmwWithCD7DealVerEPh(a0,v2);
      return 0;
    }
    if (v1 <= 0x30) {
      if (v1 != 0x2e)
        return 0;
      _ZN13CCanBmwWithCD11DealSetInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x31) {
      _ZN13CCanBmwWithCD9DealRadarEPh(a0,v2,0x31);
      return 0;
    }
    if (v1 != 0x77)
      return 0;
    _ZN13CCanBmwWithCD14DealUpdateZmytEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x18) {
    _ZN13CCanBmwWithCD13DealStaicInfoEPh(a0,v2,0x18);
    return 0;
  }
  if (v1 <= 0x18) {
    if (v1 != 0x12)
      return 0;
    _ZN13CCanBmwWithCD12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN13CCanBmwWithCD16DealWorkModeInfoEPh();
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN13CCanBmwWithCD9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCanBmwWithCD::Start @ 0x16a868
unsigned int CCanBmwWithCD::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN13CCanBmwWithCD5QueryEhh(a0,0x30,0,a3,a3);
  return 0;
}

