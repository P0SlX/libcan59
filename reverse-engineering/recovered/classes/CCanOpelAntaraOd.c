// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanOpelAntaraOd::CCanOpelAntaraOd @ 0x1c5dfc
unsigned int * CCanOpelAntaraOd::CCanOpelAntaraOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24fa10;
  _ZN4CCan10SetCanTypeEj(a0,0x13b);
  memset((void *)((int4)a0 + 0xf5e),0,8);
  ((char *)a0)[0xf66] = 0;
  memset(&a0[0x3c6],0,0x24);
  memset(&a0[0x3cf],0,0x14);
  memset(&a0[0x3d4],0,0xe);
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanOpelAntaraOd::Stop @ 0x1c5da8
unsigned int CCanOpelAntaraOd::Stop(void)
{
  return 0;
}


// Function: CCanOpelAntaraOd::SendSourceInfo @ 0x1c5dac
unsigned int CCanOpelAntaraOd::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanOpelAntaraOd::Start @ 0x1c5db0
unsigned int CCanOpelAntaraOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanOpelAntaraOd::~CCanOpelAntaraOd @ 0x1c5dcc
unsigned int * CCanOpelAntaraOd::~CCanOpelAntaraOd(unsigned int *a0)
{
  *a0 = 0x24fa10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanOpelAntaraOd::~CCanOpelAntaraOd @ 0x1c5de8
unsigned int CCanOpelAntaraOd::~CCanOpelAntaraOd(unsigned int a0)
{
  _ZN16CCanOpelAntaraOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanOpelAntaraOd::DealSWKey @ 0x1c5e64
void CCanOpelAntaraOd::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      default:
        return;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      case 0xb:
        v1 = 0x10043;
        break;
      case 0xc:
        v1 = 0x10044;
        break;
      case 0x12:
        v1 = 0x10054;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanOpelAntaraOd::Temp2Str @ 0x1c5ef0
void CCanOpelAntaraOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1e) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0x1c) {
        v4 = (float8)(int8)v3 * 0.5 + 17.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanOpelAntaraOd::DealAC @ 0x1c5f58
void CCanOpelAntaraOd::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_1c5fca;
        }
        ((unsigned int *)a0)[0x6f] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x72] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x72] = 1;
  }
label_1c5fca:
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (9 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN16CCanOpelAntaraOd8Temp2StrEi(a0,1);
  _ZN16CCanOpelAntaraOd8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf5e),a1,5)) && (memcpy((void *)((int4)a0 + 0xf5e),a1,5), ((int4 *)a0)[0x75])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanOpelAntaraOd::DealBaseInfo @ 0x1c6028
void CCanOpelAntaraOd::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf66] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf66] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanOpelAntaraOd::DealEPS @ 0x1c6088
void CCanOpelAntaraOd::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint1 *)a0)[0x442] = a1[1];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v3 = ((int2 *)a0)[0x221];
  v4 = 12000;
  if ((12000 < v3) || (v4 = 0xd120, v3 <= -0x2ee1))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,12000,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanOpelAntaraOd::Deal_Ver @ 0x1c6108
void CCanOpelAntaraOd::Deal_Ver(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanOpelAntaraOd::DealTpmsInfo @ 0x1c6136
void CCanOpelAntaraOd::DealTpmsInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  void *v2;
  int4 v3; // r3
  
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  v3 = 0;
  v2 = a0;
  do {
    v1 = &a1[v3];
    v3 += 1;
    ((uint4 *)v2)[0x3c7] = (uint4)*v1;
    v2 = &((char *)v2)[4];
  } while (v3 != 4);
  ((uint4 *)a0)[0x3cb] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[5];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[6];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[7];
  return;
}


// Function: CCanOpelAntaraOd::DealTpmsWarn @ 0x1c6170
void CCanOpelAntaraOd::DealTpmsWarn(void *a0,uint1 *a1) // return-dupe
{
  uint1 *v1;
  void *v2;
  int4 v3; // r3
  
  ((char *)a0)[0xf3c] = 1;
  ((char *)a0)[0xf3d] = 1;
  v3 = 0;
  v2 = a0;
  do {
    v1 = &a1[v3];
    v3 += 1;
    ((uint4 *)v2)[0x3d0] = (uint4)*v1;
    v2 = &((char *)v2)[4];
  } while (v3 != 4);
  if ((((((int4 *)a0)[0x3d0] <= 0) && (((int4 *)a0)[0x3d1] <= 0)) && (((int4 *)a0)[0x3d2] <= 0)) && (((int4 *)a0)[0x3d3] <= 0)) {
    dat_25bfe0 = 0;
    return;
  }
  if (dat_25bfe0) {
    dat_25bfe0 = 1;
    return;
  }
  _ZN4CCan7GotoWinEi(a0,3);
  dat_25bfe0 = 1;
  return;
}


// Function: CCanOpelAntaraOd::DealCdText @ 0x1c61dc
void CCanOpelAntaraOd::DealCdText(char *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  a0[0xf50] = '\x01';
  a0[0xf51] = '\x01';
  v1 = 0;
  do {
    v2 = v1 + 1;
    a0[v1 + 0xf52] = a1[v1];
    v1 = v2;
  } while (v2 != 0xc);
  return;
}


// Function: CCanOpelAntaraOd::HandleCanCmd @ 0x1c61fa
unsigned int CCanOpelAntaraOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN16CCanOpelAntaraOd7DealEPSEPh(a0,v2,a1,0x30,a3);
    return 0;
  }
  if (v1 <= 0x30) {
    if (v1 == 0x21) {
      _ZN16CCanOpelAntaraOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x28) {
      if (v1 != 0x11)
        return 0;
      _ZN16CCanOpelAntaraOd6DealACEPh(a0,v2);
      return 0;
    }
    _ZN16CCanOpelAntaraOd12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x39) {
    _ZN16CCanOpelAntaraOd12DealTpmsWarnEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x39) {
    if (v1 != 0x38)
      return 0;
    _ZN16CCanOpelAntaraOd12DealTpmsInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x7f) {
    _ZN16CCanOpelAntaraOd8Deal_VerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 != 0xc0)
    return 0;
  _ZN16CCanOpelAntaraOd10DealCdTextEPh(a0,v2);
  return 0;
}

