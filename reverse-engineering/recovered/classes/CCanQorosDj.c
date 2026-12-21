// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanQorosDj::Query @ 0x166e16
void CCanQorosDj::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanQorosDj::CarSet @ 0x166dfe
void CCanQorosDj::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanQorosDj::CCanQorosDj @ 0x166930
unsigned int * CCanQorosDj::CCanQorosDj(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b6f0;
  _ZN4CCan10SetCanTypeEj(a0,0x82);
  memset(&a0[999],0,8);
  *(char *)&a0[0x3e9] = 0;
  a0[0x10b] = 1;
  a0[0x3ea] = 0;
  memset(&a0[0x3c6],0,0x84);
  return a0;
}


// Function: CCanQorosDj::DealCarInfo @ 0x166b80
void CCanQorosDj::DealCarInfo(void *a0,char *a1) // return-dupe
{
  switch(*a1) {
    case 1:
      ((unsigned int *)a0)[0x3c6] = 1;
      ((unsigned int *)a0)[0x3c7] = 1;
      ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[1];
      return;
    case 2:
      ((unsigned int *)a0)[0x3c9] = 1;
      ((unsigned int *)a0)[0x3ca] = 1;
      ((uint4 *)a0)[0x3cb] = (uint4)(uint1)a1[1];
      return;
    case 3:
      ((unsigned int *)a0)[0x3cc] = 1;
      ((unsigned int *)a0)[0x3cd] = 1;
      ((uint4 *)a0)[0x3ce] = (uint4)(uint1)a1[1];
      return;
    case 4:
      ((unsigned int *)a0)[0x3cf] = 1;
      ((unsigned int *)a0)[0x3d0] = 1;
      ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[1];
      return;
    case 5:
      ((unsigned int *)a0)[0x3d2] = 1;
      ((unsigned int *)a0)[0x3d3] = 1;
      ((uint4 *)a0)[0x3d4] = (uint4)(uint1)a1[1];
      return;
    case 6:
      ((unsigned int *)a0)[0x3d5] = 1;
      ((unsigned int *)a0)[0x3d6] = 1;
      ((uint4 *)a0)[0x3d7] = (uint4)(uint1)a1[1];
      return;
    case 7:
      ((unsigned int *)a0)[0x3d8] = 1;
      ((unsigned int *)a0)[0x3d9] = 1;
      ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[1];
      return;
    case 8:
      ((unsigned int *)a0)[0x3db] = 1;
      ((unsigned int *)a0)[0x3dc] = 1;
      ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[1];
      return;
    case 9:
      ((unsigned int *)a0)[0x3de] = 1;
      ((unsigned int *)a0)[0x3df] = 1;
      ((uint4 *)a0)[0x3e0] = (uint4)(uint1)a1[1];
      return;
    case 10:
      ((unsigned int *)a0)[0x3e1] = 1;
      ((unsigned int *)a0)[0x3e2] = 1;
      ((uint4 *)a0)[0x3e3] = (uint4)(uint1)a1[1];
      return;
    case 0xb:
      ((unsigned int *)a0)[0x3e4] = 1;
      ((unsigned int *)a0)[0x3e5] = 1;
      ((uint4 *)a0)[0x3e6] = (uint4)(uint1)a1[1];
      return;
    default:
      return;
    
  }
}


// Function: CCanQorosDj::DealSpeedInfo @ 0x166c60
void CCanQorosDj::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanQorosDj::DealEPS @ 0x166c80
void CCanQorosDj::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  unsigned int v3; // r2
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  v3 = 0x1414;
  ((char *)a0)[0x443] = v1;
  v2 = ((int2 *)a0)[0x221] + -0x1f45;
  ((int2 *)a0)[0x221] = v2;
  if ((0x1414 < v2) || (v3 = 0xffffebec, v2 <= -0x1415))
    ((unsigned short *)a0)[0x221] = (int2)v3;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1414,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanQorosDj::HandleCanCmd @ 0x166cf8
unsigned int CCanQorosDj::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN11CCanQorosDj12DealBaseInfoEPh(a0,(int4)a1 + 3,a2,0x24,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x52) {
      _ZN11CCanQorosDj11DealCarInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x65) {
      if (v1 != 0x26)
        return 0;
      _ZN11CCanQorosDj7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    _ZN11CCanQorosDj13DealSpeedInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x10) {
    _ZN11CCanQorosDj6DealACEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x12)
    return 0;
  _ZN11CCanQorosDj7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCanQorosDj::TimeSet @ 0x166d50
void CCanQorosDj::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int2 v2 [8]; // stack - 0x2c
  char v3 [4];
  unsigned long long v4;
  char v5; // stack - 0x18
  char v6; // stack - 0x17
  char v7; // stack - 0x16
  char v8; // stack - 0x15
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3ea] + 800U <= (uint4)v4) {
    a0[0x3ea] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    if (100 <= (uint2)(v2[0] - 2000U)) // branch-flip
      v5 = '\0';
    else {
      v5 = (char)v2[0] + '0';
    }
    v6 = 0;
    v7 = 0;
    v8 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0x83,v3,8);
  }
  if (v9 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanQorosDj::SendSourceInfo @ 0x166df4
unsigned int CCanQorosDj::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanQorosDj7TimeSetEv(a0);
  return 0;
}


// Function: CCanQorosDj::Stop @ 0x1668e0
unsigned int CCanQorosDj::Stop(void)
{
  return 0;
}


// Function: CCanQorosDj::Start @ 0x1668e4
unsigned int CCanQorosDj::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanQorosDj::~CCanQorosDj @ 0x166900
unsigned int * CCanQorosDj::~CCanQorosDj(unsigned int *a0)
{
  *a0 = 0x24b6f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanQorosDj::~CCanQorosDj @ 0x16691c
unsigned int CCanQorosDj::~CCanQorosDj(unsigned int a0)
{
  _ZN11CCanQorosDjD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanQorosDj::DealKey @ 0x16697c
unsigned int CCanQorosDj::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2, ternary x2
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return 0;
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      _ZN4CCan9GetBtInfoEv();
      v1 = (((char *)a0)[0xbd0] != '\x02') ? 0x10044 : 0x10003; // branch-flip
      break;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10043; // branch-flip
      break;
    case 5:
      v1 = 0x10000;
      break;
    default:
      return 0;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return 0;
}


// Function: CCanQorosDj::Temp2Str @ 0x1669f0
unsigned int CCanQorosDj::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1e) { // branch-flip
      if ((uint4)(v3 - 1U) < 0x15) {
        v4 = (float8)(int8)(v3 - 1U) * 0.5 + 17.0;
        sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanQorosDj::DealAC @ 0x166a64
unsigned int CCanQorosDj::DealAC(void *a0,void *a1) // return-dupe
{
  if (!memcmp(a1,(void *)((int4)a0 + 0xf9c),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf9c),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((int4 *)a0)[100] = 1 - (uint4)(((uint1 *)a1)[1] >> 7);
  ((uint4 *)a0)[0x6c] = (((uint1 *)a1)[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (((uint1 *)a1)[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (((uint1 *)a1)[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x73] = (((uint1 *)a1)[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (((uint1 *)a1)[1] & 7) >> 2;
  ((uint4 *)a0)[99] = ((uint1 *)a1)[1] & 1;
  ((uint4 *)a0)[0x68] = (uint4)(((uint1 *)a1)[2] >> 7);
  ((uint4 *)a0)[0x67] = (((uint1 *)a1)[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x75] = ((uint1 *)a1)[2] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)((uint1 *)a1)[3];
  ((uint4 *)a0)[0x78] = (uint4)((uint1 *)a1)[4];
  _ZN11CCanQorosDj8Temp2StrEi(a0);
  _ZN11CCanQorosDj8Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanQorosDj::DealBaseInfo @ 0x166b20
void CCanQorosDj::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xfa4] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xfa4] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}

