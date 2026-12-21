// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBydRsw::AirKey @ 0x1b159a
void CCanBydRsw::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x91,a1,a2,a3);
  return;
}


// Function: CCanBydRsw::CarSet @ 0x1b15ac
void CCanBydRsw::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x92,a1,a2,a3);
  return;
}


// Function: CCanBydRsw::Pm25Set @ 0x1b15be
void CCanBydRsw::Pm25Set(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x93,a1,a2,a3);
  return;
}


// Function: CCanBydRsw::Query @ 0x1b157e
void CCanBydRsw::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x90,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanBydRsw::CCanBydRsw @ 0x1b0f10
unsigned int * CCanBydRsw::CCanBydRsw(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e930;
  _ZN4CCan10SetCanTypeEj(a0,0x10c);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3de] = 0;
  a0[0x3e1] = 0;
  memset(&a0[0x3c6],0,0x24);
  memset(&a0[0x3cf],0,0x3c);
  memset((void *)((int4)a0 + 0xf79),0,8);
  return a0;
}


// Function: CCanBydRsw::Start @ 0x1b0ec8
unsigned int CCanBydRsw::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBydRsw::Stop @ 0x1b0ed4
unsigned int CCanBydRsw::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanBydRsw::~CCanBydRsw @ 0x1b0ee0
unsigned int * CCanBydRsw::~CCanBydRsw(unsigned int *a0)
{
  *a0 = 0x24e930;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBydRsw::~CCanBydRsw @ 0x1b0efc
unsigned int CCanBydRsw::~CCanBydRsw(unsigned int a0)
{
  _ZN10CCanBydRswD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBydRsw::Temp2Str @ 0x1b0f78
unsigned int CCanBydRsw::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x7f) { // branch-flip
      if (v3 <= 0x7e) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanBydRsw::_DealAC @ 0x1b0fe4
unsigned int CCanBydRsw::_DealAC(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  uint4 v2; // r3
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf79),6))
    return 0;
  memcpy((void *)((int4)a0 + 0xf79),a1,6);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6d] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  v2 = v1 & 0xf;
  ((uint4 *)a0)[0x75] = v2;
  if (8 <= v2)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN10CCanBydRsw8Temp2StrEi(a0,1);
  _ZN10CCanBydRsw8Temp2StrEi(a0,0);
  if (0 <= (int4)((uint4)v1 << 0x1b))
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBydRsw::CalcRadar @ 0x1b10c8
char CCanBydRsw::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2450f6);
  return 0;
}


// Function: CCanBydRsw::DealRadar @ 0x1b10e0
void CCanBydRsw::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanBydRsw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanBydRsw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanBydRsw9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanBydRsw9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBydRsw::DealBaseInfo @ 0x1b1130
void CCanBydRsw::DealBaseInfo(void *a0,uint1 *a1)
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
  if ((((uint1 *)a0)[0xf78] != v2) && (((uint1 *)a0)[0xf78] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBydRsw::DealEPS @ 0x1b1192
void CCanBydRsw::DealEPS(void *a0,void *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_1b11d2;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_1b11d2:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBydRsw::DealOutTemp @ 0x1b11f4
void CCanBydRsw::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  v2 = (uint4)v1 - 0x80;
  ((int4 *)a0)[0x116] = v2;
  if (0x7e <= (uint4)v1 - 0x58) // branch-flip
    v2 = -1000;
  else {
    v2 *= 10;
  }
  ((int4 *)a0)[0x116] = v2;
  return;
}


// Function: CCanBydRsw::DealPm25Info @ 0x1b1234
void CCanBydRsw::DealPm25Info(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d2] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d3] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d5] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3d6] = *a1 & 3;
  ((int4 *)a0)[0x3d7] = (uint4)a1[1] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3d8] = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  ((uint4 *)a0)[0x3d9] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3da] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3db] = (a1[5] & 0x3f) >> 3;
  ((uint4 *)a0)[0x3dc] = a1[5] & 7;
  if (((uint4 *)a0)[0x3dd] != (uint4)a1[6]) {
    v1 = a1[6] & 7;
    ((uint4 *)a0)[0x3dd] = v1;
    if (v1 == 1) {
      _ZN4CCan7GotoWinEi(a0,0xdb); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanBydRsw::DealVer @ 0x1b12d4
void CCanBydRsw::DealVer(void *a0,char *a1)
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


// Function: CCanBydRsw::SetRtCamCallBack @ 0x1b130c
void CCanBydRsw::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3e2] = a1;
  return;
}


// Function: CCanBydRsw::CallRCamer @ 0x1b1312
void CCanBydRsw::CallRCamer(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3e2])
    return;
  (*((code **)a0)[0x3e2])(a1);
  return;
}


// Function: CCanBydRsw::DealCarSet @ 0x1b1320
void CCanBydRsw::DealCarSet(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r1
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x1f) >> 4;
  v2 = ((int4 *)a0)[0x3cc];
  v1 = -((int4)((uint4)*a1 << 0x1e) >> 0x1f);
  if (v2 != v1) {
    ((int4 *)a0)[0x3cc] = v1;
    if (!v1)
      v1 = 2;
    _ZN10CCanBydRsw10CallRCamerEi(a0,v1,a2,v2,a3);
  }
  ((uint4 *)a0)[0x3cd] = *a1 & 1;
  ((uint4 *)a0)[0x3ce] = a1[1] & 0xf;
  return;
}


// Function: CCanBydRsw::DealSWKey @ 0x1b1388
void CCanBydRsw::DealSWKey(unsigned int a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  
  if (a1 != 0xd) { // branch-flip
    if (a1 == 0xe) {
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x1005a;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
    v1 = 0x10059;
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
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
      v1 = 0x10044;
      break;
    case 4:
      v1 = 0x10043;
      break;
    case 5:
    case 9:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10054;
      break;
    case 10:
      v1 = 0x10004;
      break;
    case 0xb:
      _ZN10CCanBydRsw10CallRCamerEi(a0,0);
      v1 = 0; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    default:
      v1 = 0;
      break;
    case 0xc:
      v1 = 0x10014;
      break;
    case 0xf:
      v1 = 0x10029;
      break;
    case 0x10:
      v1 = 0x1001b;
      break;
    case 0x11:
      v1 = 0x10034;
      break;
    case 0x12:
      _ZN4CCan7GotoWinEi(a0,0xd9);
      v1 = 0;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanBydRsw::HandleCanCmd @ 0x1b1470
unsigned int CCanBydRsw::HandleCanCmd(unsigned int a0,void *a1) // return-dupe x10
{
  unsigned int v1; // r2
  
  switch(((char *)a1)[1]) {
    case 0x20:
      _ZN10CCanBydRsw9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN10CCanBydRsw7_DealACEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x22:
      v1 = 0;
      break;
    case 0x23:
      v1 = 1;
      break;
    case 0x24:
      _ZN10CCanBydRsw12DealBaseInfoEPh(a0,(int4)a1 + 3);
      return 0;
    default:
      return 0;
    case 0x26:
      _ZN10CCanBydRsw7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x27:
      _ZN10CCanBydRsw11DealOutTempEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x29:
      _ZN10CCanBydRsw10DealCarSetEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x2a:
      _ZN10CCanBydRsw12DealPm25InfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x30:
      _ZN10CCanBydRsw7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    
  }
  _ZN10CCanBydRsw9DealRadarEPhi(a0,(int4)a1 + 3,v1);
  return 0;
}


// Function: CCanBydRsw::TimeSet @ 0x1b14e6
void CCanBydRsw::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [6]; // stack - 0x28
  int2 v2 [2]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x22
  int2 v5; // stack - 0x1c
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3e1] + 800U)
    return;
  a0[0x3e1] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  v4 = (char)v5;
  if (!v5)
    v4 = 7;
  (**(code **)(*a0 + 0x2c))(a0,0x85,v1,7);
  return;
}


// Function: CCanBydRsw::SendSourceInfo @ 0x1b1574
unsigned int CCanBydRsw::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanBydRsw7TimeSetEv(a0);
  return 0;
}

