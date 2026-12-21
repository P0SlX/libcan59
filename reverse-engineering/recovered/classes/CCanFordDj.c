// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordDj::CarSet @ 0x1bc820
void CCanFordDj::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x83,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFordDj::Query @ 0x1bc82e
void CCanFordDj::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFordDj::CCanFordDj @ 0x1bc31c
unsigned int * CCanFordDj::CCanFordDj(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f1d0;
  _ZN4CCan10SetCanTypeEj(a0,0x124);
  memset(&a0[0x3c6],0,0x14);
  *(char *)&a0[0x3cd] = 0;
  memset(&a0[0x3cb],0,8);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanFordDj::SendSourceInfo @ 0x1bc2e6
unsigned int CCanFordDj::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanFordDj::~CCanFordDj @ 0x1bc2ec
unsigned int * CCanFordDj::~CCanFordDj(unsigned int *a0)
{
  *a0 = 0x24f1d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFordDj::~CCanFordDj @ 0x1bc308
unsigned int CCanFordDj::~CCanFordDj(unsigned int a0)
{
  _ZN10CCanFordDjD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordDj::DealSWKey @ 0x1bc36c
void CCanFordDj::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe
{
  uint1 v1;
  unsigned int v2;
  unsigned int v3; // r3
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      _ZN4CCan9GetBtInfoEv();
      v1 = ((uint1 *)a0)[0xbd0];
      v3 = 0x10004;
      v2 = 0x10044;
      goto label_1bc3b6;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      v1 = ((uint1 *)a0)[0xbd0];
      v3 = 0x10003;
      v2 = 0x10043;
label_1bc3b6:
      if (2 <= v1)
        v2 = v3;
      break;
    case 5:
      v2 = 0x10054;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanFordDj::DealPKey @ 0x1bc3f4
void CCanFordDj::DealPKey(unsigned int a0,int4 a1,int4 a2)
{
  bool v1;
  unsigned int v2; // r1
  uint4 v3; // r5
  
  if (a1 != 0x22) { // branch-flip
    v1 = 0;
    if (a1 != 0x23) goto label_1bc418;
    v2 = 0x10001;
    if (a2) goto label_1bc412;
  }
  else if (a2) {
    v2 = 0x10002;
label_1bc412:
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
  }
  v1 = 1;
label_1bc418:
  if (a2 != 1)
    v1 = 1;
  if (((!v1) && (v3 = a1 - 1U & 0xff, v3 <= 0x20)) && (*(int4 *)(v3 * 4 + 0x245518))) {
    _ZN4CCan15HandleKeyDirectEi(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFordDj::DealBaseInfo @ 0x1bc44c
void CCanFordDj::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf34] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf34] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFordDj::DealVer @ 0x1bc4a2
void CCanFordDj::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanFordDj::Temp2Str @ 0x1bc4dc
void CCanFordDj::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (v3 != 0x7f) { // branch-flip
      if ((uint4)(v3 - 0x1fU) < 0x1d) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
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


// Function: CCanFordDj::DealAC @ 0x1bc544
void CCanFordDj::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN10CCanFordDj8Temp2StrEi(a0,1);
  _ZN10CCanFordDj8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xf2c),a1,4)) {
    memcpy((void *)((int4)a0 + 0xf2c),a1,4);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFordDj::DealEPS @ 0x1bc618
void CCanFordDj::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x29f1;
  v2 = ((int2 *)a0)[0x221] + 0x7ff2;
  ((int2 *)a0)[0x221] = v2;
  v3 = v2;
  if ((0x29f1 < v3) || (v4 = 0xd60f, v3 <= -0x29f2))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x29f1,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordDj::calcRadar @ 0x1bc690
char CCanFordDj::calcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r3
  
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0x1e) {
    v1 = __aeabi_idiv(a1 * -10 + 0x140,0x1f,a2,v2,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanFordDj::dealRadar @ 0x1bc6b8
void CCanFordDj::dealRadar(void *a0,int4 a1,char *a2)
{
  char v1;
  unsigned int *v2; // r5
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a1)
    v2 = &((unsigned int *)a0)[0xbe];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a2;
  v2[2] = _ZN10CCanFordDj9calcRadarEh(a0,(uint1)v1);
  v1 = a2[1];
  v2[3] = _ZN10CCanFordDj9calcRadarEh(a0,(uint1)v1);
  v1 = a2[2];
  v2[4] = _ZN10CCanFordDj9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanFordDj9calcRadarEh(a0,(uint1)a2[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordDj::DealCarInfo @ 0x1bc708
void CCanFordDj::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanFordDj::DealCarSet @ 0x1bc724
void CCanFordDj::DealCarSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint4 *)a0)[0x3c7] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c8] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x1f) >> 4;
  return;
}


// Function: CCanFordDj::HandleCanCmd @ 0x1bc756
unsigned int CCanFordDj::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x22) {
    _ZN10CCanFordDj9dealRadarEiPh(a0,0,(int4)a1 + 3,0x22,a3);
    return 0;
  }
  if (0x22 < v1) {
    if (v1 == 0x26) {
      _ZN10CCanFordDj7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 0x26) {
      if (v1 != 0x24)
        return 0;
      _ZN10CCanFordDj12DealBaseInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x30) {
      _ZN10CCanFordDj7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x65)
      return 0;
    _ZN10CCanFordDj11DealCarInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 3) {
    _ZN10CCanFordDj10DealCarSetEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 3) {
    if (v1 != 1)
      return 0;
    _ZN10CCanFordDj8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN10CCanFordDj9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN10CCanFordDj6DealACEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanFordDj::NaviSta @ 0x1bc7de
void CCanFordDj::NaviSta(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x82,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFordDj::Stop @ 0x1bc7ec
unsigned int CCanFordDj::Stop(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN10CCanFordDj7NaviStaEh(a0,0,a2,a3,a3);
  return 0;
}


// Function: CCanFordDj::Start @ 0x1bc7f8
unsigned int CCanFordDj::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN10CCanFordDj7NaviStaEh(a0,0x80);
  return 0;
}

