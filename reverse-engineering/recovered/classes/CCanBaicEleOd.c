// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBaicEleOd::CCanBaicEleOd @ 0x1e6d40
unsigned int * CCanBaicEleOd::CCanBaicEleOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2515d0;
  _ZN4CCan10SetCanTypeEj(a0,0x186);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xb);
  a0[0x108] = 1;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3e1],0,8);
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x44);
  a0[0x3e3] = 0;
  a0[0x3e4] = 0;
  return a0;
}


// Function: CCanBaicEleOd::AirKey @ 0x1e76c6
void CCanBaicEleOd::AirKey(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  undefined3 v3; // stack - 0xb
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (undefined3)((uint4)a1 >> 8);
  v4 = CONCAT31(v3,a5);
  (**(code **)(*a0 + 0x2c))(a0,199,v1,5);
  return;
}


// Function: CCanBaicEleOd::CarSet2 @ 0x1e7692
void CCanBaicEleOd::CarSet2(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x86,&v1,3,a0);
  return;
}


// Function: CCanBaicEleOd::TouchCmd @ 0x1e76f2
void CCanBaicEleOd::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,5);
  return;
}


// Function: CCanBaicEleOd::SpeechCmd @ 0x1e76ae
void CCanBaicEleOd::SpeechCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8f,&v1,2,a0);
  return;
}


// Function: CCanBaicEleOd::Query @ 0x1e767e
void CCanBaicEleOd::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanBaicEleOd::Stop @ 0x1e6cf2
unsigned int CCanBaicEleOd::Stop(void)
{
  return 0;
}


// Function: CCanBaicEleOd::Start @ 0x1e6cf6
unsigned int CCanBaicEleOd::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBaicEleOd::~CCanBaicEleOd @ 0x1e6d10
unsigned int * CCanBaicEleOd::~CCanBaicEleOd(unsigned int *a0)
{
  *a0 = 0x2515d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBaicEleOd::~CCanBaicEleOd @ 0x1e6d2c
unsigned int CCanBaicEleOd::~CCanBaicEleOd(unsigned int a0)
{
  _ZN13CCanBaicEleOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBaicEleOd::DealSWKey @ 0x1e6dac
void CCanBaicEleOd::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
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
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10044;
      break;
    case 5:
      v1 = 0x10003;
      break;
    case 6:
      _ZN4CCan9GetBtInfoEv();
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v1 = 0x10004;
        break;
      }
      v1 = 0x10000; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 9:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10012;
      break;
    case 10:
      v1 = 0x10047;
      break;
    case 0xb:
      v1 = 0x1001b;
      break;
    case 0xc:
      v1 = 0x10016;
      break;
    case 0xd:
      v1 = 0x10055;
      break;
    case 0xe:
      v1 = 0x1003e;
      break;
    case 0xf:
      v1 = 0x1003f;
      break;
    case 0x10:
      v1 = 0x10023;
      break;
    case 0x11:
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    default:
      return;
    case 0x15:
      v1 = 0x10039;
      break;
    case 0x16:
    case 0x17:
      v1 = 0x10054;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanBaicEleOd::Temp2Str @ 0x1e6ea0
void CCanBaicEleOd::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  unsigned int v2; // r3
  int4 v3; // r4
  int4 v4; // r5
  float8 v5;
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4) { // branch-flip
    if (v4 != 0xff) { // branch-flip
      if (v4 <= 0xf) {
        if (_Z6GetYw3v()) { // branch-flip
          v1 = 0x22c0ae;
          v5 = ((float8)(int8)v4 + 17.0) * 1.8 + 32.0;
        }
        else {
          v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v2,v4 + 0x11) }).to;
          v1 = 0x240246;
        }
        sprintf(v3,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
        return;
      }
      v1 = 0x22c0ab;
    }
    else {
      v1 = 0x22c0a8;
    }
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v3,v1);
  return;
}


// Function: CCanBaicEleOd::DealAC @ 0x1e6f48
void CCanBaicEleOd::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10)
    ((unsigned int *)a0)[0x66] = 1;
  ((uint4 *)a0)[0x69] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x93] = *a1 & 1;
  switch(a1[1]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1e6fe2;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 3:
      break;
    case 4:
      ((unsigned int *)a0)[0x72] = 1;
      break;
    case 5:
      ((unsigned int *)a0)[0x6c] = 1;
      goto label_1e6fe2;
    default:
      goto label_1e6fe2;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1e6fe2:
  ((unsigned int *)a0)[0x76] = 8;
  v1 = a1[2] & 0xf;
  if (8 <= v1)
    v1 = 8;
  ((uint4 *)a0)[0x75] = v1;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN13CCanBaicEleOd8Temp2StrEi(a0,1);
  _ZN13CCanBaicEleOd8Temp2StrEi(a0,0);
  if (((memcmp((void *)((int4)a0 + 0xf84),a1,4)) && (memcpy((void *)((int4)a0 + 0xf84),a1,4), ((int4 *)a0)[0x62])) && (((int4 *)a0)[0x75])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBaicEleOd::DealInfoRzc @ 0x1e7048
void CCanBaicEleOd::DealInfoRzc(void *a0,char *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2;
  
  if (*a1 != '\b')
    return;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  v2 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v2;
  if (0x21d <= v2) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= v2) goto label_1e7098;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_1e7098:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBaicEleOd::CalcRadar @ 0x1e70b8
char CCanBaicEleOd::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x246134);
  return 0;
}


// Function: CCanBaicEleOd::DealRadar @ 0x1e70d0
void CCanBaicEleOd::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN13CCanBaicEleOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanBaicEleOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanBaicEleOd9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN13CCanBaicEleOd9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBaicEleOd::DealCarInfo @ 0x1e7120
void CCanBaicEleOd::DealCarInfo(void *a0,uint1 *a1) // return-dupe
{
  int4 v1; // r0
  
  if (3 <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0))
    return;
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((int4 *)a0)[0x3c8] = v1;
  ((unsigned int *)a0)[0x3c9] = __aeabi_idiv(v1,6);
  ((int4 *)a0)[0x3cc] = (int4)a1[3] >> 4;
  ((uint4 *)a0)[0x3cd] = a1[3] & 0xf;
  v1 = 0;
  do {
    if (a1[4] <= *(uint1 *)(v1 + 0x246138)) {
      ((int4 *)a0)[0x3ce] = v1;
      return;
    }
    v1 += 1;
  } while (v1 != 0xb);
  return;
}


// Function: CCanBaicEleOd::DealCarInfo2 @ 0x1e7188
void CCanBaicEleOd::DealCarInfo2(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  
  if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) <= 2)
    return;
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = a1[2];
  ((int4 *)a0)[0x3c8] = (uint4)v1 + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((uint4 *)a0)[0x3ca] = (uint4)a1[3];
  v2 = a1[4];
  v3 = a1[5];
  ((unsigned int *)a0)[0x3c9] = __aeabi_idiv((uint4)v3 + (uint4)v2 * 0x100,10,(uint4)v1,(uint4)v3,a3);
  ((int4 *)a0)[0x3cb] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((uint4 *)a0)[0x3cc] = (uint4)(a1[8] >> 4);
  ((uint4 *)a0)[0x3cd] = a1[8] & 0xf;
  ((uint4 *)a0)[0x3ce] = (uint4)a1[9];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[10];
  return;
}


// Function: CCanBaicEleOd::DealSet2 @ 0x1e71f6
void CCanBaicEleOd::DealSet2(void *a0,char *a1) // return-dupe x6
{
  char v1;
  
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  switch(*a1) {
    case 1:
      v1 = a1[1];
      if (v1 == '\x01') {
        ((uint4 *)a0)[0x3d2] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 != '\x02') {
        if (v1 != '\x03')
          return;
        ((uint4 *)a0)[0x3d4] = (uint4)(uint1)a1[2];
        return;
      }
      ((uint4 *)a0)[0x3d3] = (uint4)(uint1)a1[2];
      return;
    case 2:
      goto label_1e723a;
    case 3:
      if (a1[1] == '\x01') {
        ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[2];
        return;
      }
      if (a1[1] != '\x02')
        return;
      ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[2];
      return;
    case 4:
      v1 = a1[1];
      if (v1 == '\x01') {
        ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 == '\x02') {
        ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 == '\x03') {
        ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 != '\x04')
        return;
      ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[2];
      return;
    case 5:
      if (a1[1] == '\x01') {
        ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[2];
        return;
      }
      if (a1[1] != '\x02')
        return;
      ((uint4 *)a0)[0x3e0] = (uint4)(uint1)a1[2];
      return;
    default:
      return;
    
  }
label_1e723a:
  v1 = a1[1];
  if (v1 == '\x01') {
    ((uint4 *)a0)[0x3d5] = (uint4)(uint1)a1[2];
    return;
  }
  if (v1 == '\x02') {
    ((uint4 *)a0)[0x3d6] = (uint4)(uint1)a1[2];
    return;
  }
  if (v1 == '\x03') {
    ((uint4 *)a0)[0x3d7] = (uint4)(uint1)a1[2];
    return;
  }
  if (v1 != '\x04')
    return;
  ((uint4 *)a0)[0x3d8] = (uint4)(uint1)a1[2];
  return;
}


// Function: CCanBaicEleOd::DealVer @ 0x1e72d2
void CCanBaicEleOd::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanBaicEleOd::HandleCanCmd @ 0x1e730a
unsigned int CCanBaicEleOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x37) {
    _ZN13CCanBaicEleOd8DealSet2EPh(a0,v2,a1,0x37,a3);
    return 0;
  }
  if (v1 <= 0x37) {
    if (v1 == 0x23) {
      _ZN13CCanBaicEleOd6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 <= 0x23) {
      if (v1 != 0x21)
        return 0;
      _ZN13CCanBaicEleOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x27) { // branch-flip
      if (v1 != 0x28)
        return 0;
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN13CCanBaicEleOd9DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x40) {
    _ZN13CCanBaicEleOd11DealCarInfoEPh();
    return 0;
  }
  if (v1 <= 0x40) {
    if (v1 != 0x39)
      return 0;
    _ZN13CCanBaicEleOd12DealCarInfo2EPh();
    return 0;
  }
  if (v1 == 0x7d) {
    _ZN13CCanBaicEleOd11DealInfoRzcEPh();
    return 0;
  }
  if (v1 != 0x7f)
    return 0;
  _ZN13CCanBaicEleOd7DealVerEPh(a0,v2,0x7f);
  return 0;
}


// Function: CCanBaicEleOd::SendPhoneInfo @ 0x1e7380
unsigned int CCanBaicEleOd::SendPhoneInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe0
  char v11 [196];
  char v12;
  char v13; // stack - 0xf3
  int4 v14; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4;
  char *v5;
  uint4 v6; // r3
  int4 v7; // r3
  code *v8; // r5
  char v9; // stack - 0xf4
  
  v1 = dat_252818;
  v14 = *dat_252818;
  if (800 <= (uint4)_Z12GetTickCountv(a0,a1)) { // branch-flip
    memset(&v9,0,0x14);
    memset(&v9,0,0x14);
    memset(v10,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v10);
    v9 = 2;
    if (((v10[0] != 3) && (v9 = 3, v10[0] != 4)) && (v9 = 1, v10[0] != 2))
      v9 = 0;
    v13 = 1;
    v2 = strlen(v11);
    if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
      v4 = &v12;
      v5 = &v13;
      v6 = 0;
      do {
        v4 = &v4[1];
        v6 += 1;
        v5 = &v5[1];
        *v5 = *v4;
      } while (v6 < v2);
      v7 = v2 + 2;
      v8 = *(code **)(*a0 + 0x2c);
    }
    else {
      v8 = *(code **)(*a0 + 0x2c);
      v7 = 4;
    }
    (*v8)(a0,0xc6,&v9,v7);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v14 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanBaicEleOd::SendHostInfo @ 0x1e744c
void CCanBaicEleOd::SendHostInfo(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1; // r0
  uint1 v2;
  char v3; // r3
  int4 *v4; // stack - 0x18
  unsigned long long v5;
  unsigned int v6; // stack - 0x14
  unsigned int v7; // stack - 0x10
  
  v4 = a0;
  v6 = a1;
  v7 = a2;
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 <= 599)
    return;
  v4 = NULL;
  v6 = 0;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v5 >> 0x20));
  switch(v1) {
    case 1:
      v4 = (unsigned int)CONCAT22(v4._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = *(uint1 *)&a0[0x32a];
      if (4 <= v2) // branch-flip
        v2 += 0xd;
      else if (v2 != 3)
        v2 += 1;
      v4._0_3_ = CONCAT12(v2,(unsigned short)v4);
      v4 = (unsigned int)CONCAT13((char)a0[0x32b],(undefined3)v4);
      v6._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8); // return-dupe
      return;
    case 2:
      v4 = (unsigned int)CONCAT22(v4._2_2_,0x1002);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) {
        (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
        return;
      }
      if (a0[0x1ef]) {
        v4 = (unsigned int)CONCAT13((char)*(unsigned short *)&a0[0x1f0],(undefined3)v4);
        v6 = CONCAT31(v6._1_3_,(char)((unsigned short *)a0)[0x3e1]);
      }
      goto label_1e7518;
    case 3:
    case 4:
      v3 = 8;
      if (v1 == 4)
        v3 = 9;
      v4._0_2_ = CONCAT11(0x13,v3);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) {
        (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
        return;
      }
      if (a0[0x1ef]) {
        v4._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v4);
        v4 = (unsigned int)CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v4);
      }
label_1e7518:
      if (a0[0x1f1]) {
        v6._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v6);
        v6._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v6);
        v6 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v6);
      }
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
      return;
    case 5:
      v3 = 0xb;
      break;
    default:
      v3 = 7;
      break;
    case 9:
      v3 = 6;
    
  }
  v4._0_2_ = CONCAT11(0x30,v3);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
  return;
}


// Function: CCanBaicEleOd::TimeSet @ 0x1e755c
void CCanBaicEleOd::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  int4 v1; // r0
  unsigned int v2; // r1
  char v3 [5]; // stack - 0x28
  int2 v4 [10]; // stack - 0x20
  unsigned long long v5;
  char v6; // stack - 0x23
  
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < a0[0x3e3] + 800U)
    return;
  a0[0x3e3] = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
  memset(v4,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v4);
  if (0x50 <= (uint2)(v4[0] - 0x7e4U)) // branch-flip
    v3[0] = '\0';
  else {
    v3[0] = (char)v4[0] + '\x1c';
  }
  v1 = _Z14Can_TimeFormatv(v2);
  v6 = v1 != 0;
  (**(code **)(*a0 + 0x2c))(a0,0x84,v3,6);
  return;
}


// Function: CCanBaicEleOd::DealCarType @ 0x1e75e8
void CCanBaicEleOd::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  unsigned long long v4;
  int4 *v5;
  unsigned int v6; // stack - 0x10
  
  v5 = a0;
  v3 = a1;
  v6 = a2;
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 < a0[0x3e4] + 2000U)
    return;
  v1 = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
  v3 = CONCAT31(v3._1_3_,1);
  a0[0x3e4] = v1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
    v2 = 2;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) {
      v2 = 3;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) {
        v2 = 4;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) {
          v2 = 5;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)
            v2 = 6;
        }
      }
    }
    v3._0_2_ = CONCAT11(v2,(char)v3);
  }
  else {
    v3._0_2_ = CONCAT11(1,(char)v3);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v3,2,v5);
  return;
}


// Function: CCanBaicEleOd::SendSourceInfo @ 0x1e7660
unsigned int CCanBaicEleOd::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanBaicEleOd12SendHostInfoEv();
  _ZN13CCanBaicEleOd13SendPhoneInfoEv(a0);
  _ZN13CCanBaicEleOd11DealCarTypeEv(a0);
  _ZN13CCanBaicEleOd7TimeSetEv(a0);
  return 0;
}

