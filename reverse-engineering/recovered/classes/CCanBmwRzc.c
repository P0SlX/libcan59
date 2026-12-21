// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBmwRzc::QueryData @ 0x1c43f0
void CCanBmwRzc::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanBmwRzc::CarSet @ 0x1c4530
void CCanBmwRzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa6,&v1,2,a0);
  return;
}


// Function: CCanBmwRzc::DevCmd @ 0x1c4548
void CCanBmwRzc::DevCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanBmwRzc::CCanBmwRzc @ 0x1c3ae8
unsigned int * CCanBmwRzc::CCanBmwRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f830;
  _ZN4CCan10SetCanTypeEj(a0,0x135);
  _ZN4CCan13SetSubTypeMaxEj(a0,6);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,4);
  memset(&a0[0x3ca],0,8);
  memset(&a0[0x3c7],0,7);
  memset((void *)((int4)a0 + 0xf23),0,5);
  a0[0x3cc] = 0;
  a0[0x3cd] = 0;
  return a0;
}


// Function: CCanBmwRzc::Stop @ 0x1c3a98
unsigned int CCanBmwRzc::Stop(void)
{
  return 1;
}


// Function: CCanBmwRzc::Start @ 0x1c3a9c
unsigned int CCanBmwRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 1;
}


// Function: CCanBmwRzc::~CCanBmwRzc @ 0x1c3ab8
unsigned int * CCanBmwRzc::~CCanBmwRzc(unsigned int *a0)
{
  *a0 = 0x24f830;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBmwRzc::~CCanBmwRzc @ 0x1c3ad4
unsigned int CCanBmwRzc::~CCanBmwRzc(unsigned int a0)
{
  _ZN10CCanBmwRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBmwRzc::Deal_Speed @ 0x1c3b64
void CCanBmwRzc::Deal_Speed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[1] = 1;
  ((unsigned int *)a0)[2] = 1;
  ((int4 *)a0)[4] = (int4)((uint4)*a1 + (uint4)a1[1] * 0x100) >> 4;
  return;
}


// Function: CCanBmwRzc::Deal_SWKey @ 0x1c3b78
void CCanBmwRzc::Deal_SWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
      case 3:
        v1 = 0x10043;
        break;
      case 4:
        v1 = 0x10044;
        break;
      case 5:
      case 9:
        v1 = 0x10003;
        break;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
      case 0x27:
        v1 = 0x10005;
        break;
      case 8:
      case 0xb:
        v1 = 0x10054;
        break;
      case 10:
        v1 = 0x10004;
        break;
      default:
        return;
      case 0x16:
        v1 = 0x1002c;
        break;
      case 0x21:
        v1 = 0x10007;
        break;
      case 0x22:
        v1 = 0x10008;
        break;
      case 0x23:
        v1 = 0x10009;
        break;
      case 0x24:
        v1 = 0x1000a;
        break;
      case 0x25:
        v1 = 0x1000b;
        break;
      case 0x26:
        v1 = 0x1000c;
        break;
      case 0x28:
        v1 = 0x1001b;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanBmwRzc::Temp2Str @ 0x1c3c58
unsigned int CCanBmwRzc::Temp2Str(void *a0,int4 a1)
{
  char *v1; // r0
  int4 v2; // r4
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (!v2) {
    strcpy(v1,"LO");
    return 0;
  }
  if (v2 == 0xfe) {
    strcpy(v1,"HI");
    return 0;
  }
  if ((uint4)(v2 - 0x1eU) <= 0x22) {
    sprintf(v1,"%.1f℃",SUB84((float8)(int8)v2 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v2 * 0.5 }).to >> 0x20));
    return 1;
  }
  strcpy(v1,"--");
  return 1;
}


// Function: CCanBmwRzc::Deal_AC @ 0x1c3cd4
void CCanBmwRzc::Deal_AC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  unsigned int v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else {
    v2 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v2;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN10CCanBmwRzc8Temp2StrEi(a0,1);
  _ZN10CCanBmwRzc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x65] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  if ((memcmp((void *)((int4)a0 + 0xf28),a1,5)) && (memcpy((void *)((int4)a0 + 0xf28),a1,5), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBmwRzc::CalcRadarValue @ 0x1c3dda
unsigned int CCanBmwRzc::CalcRadarValue(unsigned int a0,unsigned int a1)
{
  return a1;
}


// Function: CCanBmwRzc::Deal_Radar @ 0x1c3dde
void CCanBmwRzc::Deal_Radar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanBmwRzc14CalcRadarValueEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanBmwRzc14CalcRadarValueEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanBmwRzc14CalcRadarValueEh(a0,(uint1)v1);
  v3 = _ZN10CCanBmwRzc14CalcRadarValueEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBmwRzc::Deal_IdriveKey @ 0x1c3e30
void CCanBmwRzc::Deal_IdriveKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  bool v2; // r3
  
  if (a1 != 0x11) { // branch-flip
    v2 = 0;
    if (a1 == 0x12) {
      if (!a2)
        return;
      v1 = 0x10059;
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // crossjump-dupe
      v2 = 1;
    }
  }
  else {
    v1 = 0x1005a;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    v2 = 1;
  }
  if ((a2 == 1) && (!v2)) {
    switch(a1) {
      case 1:
        v1 = 0x10055;
        break;
      case 2:
        v1 = 0x10047;
        break;
      case 3:
        v1 = 0x10003;
        break;
      case 4:
        v1 = 0x10023;
        break;
      case 5:
        v1 = 0x10035;
        break;
      case 6:
        v1 = 0x1003f;
        break;
      case 7:
        v1 = 0x1003e;
        break;
      case 8:
        v1 = 0x10029;
        break;
      case 9:
        v1 = 0x10043;
        break;
      case 10:
        v1 = 0x10044;
        break;
      case 0xb:
        v1 = 0x10015;
        break;
      case 0xc:
        v1 = 0x10016;
        break;
      case 0xd:
        v1 = 0x1001b;
        break;
      default:
        goto label_1c3eec;
      case 0x13:
        v1 = 0x1001f;
        break;
      case 0x14:
        v1 = 0x10020;
        break;
      case 0x15:
        v1 = 0x10018;
        break;
      case 0x16:
        v1 = 0x10057;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_1c3eec:
  return;
}


// Function: CCanBmwRzc::Deal_IdriveEcd @ 0x1c3f3c
void CCanBmwRzc::Deal_IdriveEcd(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a1 != 2)
    return;
  if (1 <= a2) // branch-flip
    v1 = 0x10059;
  else {
    if (!a2)
      return;
    v1 = 0x1005a;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBmwRzc::Deal_Ver @ 0x1c3f5c
void CCanBmwRzc::Deal_Ver(void *a0,char *a1,int4 a2)
{
  int4 v1; // r3
  
  if (0x10 <= a2)
    a2 = 0x10;
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  for (v1 = 0; (v1 < a2 && (a1[v1])); v1 = v1 + 1) {
    ((char *)a0)[v1 + 0x354] = a1[v1];
  }
  return;
}


// Function: CCanBmwRzc::Deal_CarStatus @ 0x1c3f98
void CCanBmwRzc::Deal_CarStatus(void *a0,uint1 *a1) // return-dupe x4
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = *a1;
  if (v1 == 2) {
    ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
    ((unsigned int *)a0)[10] = (int4)(int8)((float8)(int8)(int4)((uint4)a1[4] + (uint4)a1[3] * 0x100) * 0.01);
    ((int4 *)a0)[0x18] = (uint4)a1[6] + (uint4)a1[5] * 0x100;
    ((int4 *)a0)[0x4b] = (int4)(int2)((uint2)a1[8] + (uint2)a1[7] * 0x100);
    ((int4 *)a0)[0x16] = (uint4)a1[0xb] + ((uint4)a1[10] + (uint4)a1[9] * 0x100) * 0x100;
    ((uint4 *)a0)[0x26] = (uint4)a1[0xc];
    memset((void *)((int4)a0 + 0x450),0,0x10);
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v2 = (int2)((uint2)a1[8] + (uint2)a1[7] * 0x100);
    ((int4 *)a0)[0x116] = v2;
    if (v2 + 500U <= 0x4f6)
      return;
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
    return;
  }
  if (2 < v1) {
    if (v1 == 3) {
      ((char *)a0)[0xf18] = 1;
      ((char *)a0)[0xf19] = 1;
      ((uint1 *)a0)[0xf1a] = a1[1] >> 7;
      ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
      return;
    }
    if (v1 != 0x11)
      return;
    ((char *)a0)[0xf1c] = 1;
    ((char *)a0)[0xf1d] = 1;
    ((uint1 *)a0)[0xf1e] = a1[1] >> 6;
    ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0xf20] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0xf21] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0xf22] = a1[1] & 7;
    return;
  }
  if (v1 != 1)
    return;
  ((int4 *)a0)[0x1b] = 1 - (uint4)(a1[1] >> 7);
  ((int4 *)a0)[0x2c] = ((int4)((uint4)a1[1] << 0x19) >> 0x1f) + 1;
  v1 = a1[1];
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint4 *)a0)[0x1f] = (v1 & 0x3f) >> 5;
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  if (dat_25bfc8 == (a1[1] & 0x1f))
    return;
  dat_25bfc8 = a1[1] & 0x1f;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanBmwRzc::Deal_ParkInfo @ 0x1c4130
void CCanBmwRzc::Deal_ParkInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf23] = 1;
  ((char *)a0)[0xf24] = 1;
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  return;
}


// Function: CCanBmwRzc::SendHostInfo @ 0x1c415a
void CCanBmwRzc::SendHostInfo(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  unsigned int v2; // r1
  unsigned int v3; // r1
  unsigned int v4; // r1
  uint1 v5;
  char v6; // r3
  unsigned int v7; // r3
  code *v8; // r6
  int4 *v9; // r7
  
  v9 = &a0[0x287];
  memset(v9,0,0x100);
  _ZN4CCan9GetBtInfoEv(a0);
  if (2 <= *(uint1 *)&a0[0x2f4]) {
    *(char *)&a0[0x287] = 5;
    ((char *)a0)[0xa1d] = 0x40;
    (**(code **)(*a0 + 0x2c))(a0,0xc0,v9,2,a3);
    v8 = *(code **)(*a0 + 0x2c);
    v4 = 0xc3; // return-dupe
    v7 = 6;
    (*v8)(a0,v4,&a0[0x28b],v7);
    return;
  }
  switch(_Z13Can_GetUIModev(v2)) {
    case 1:
      *(char *)&a0[0x287] = 1;
      ((char *)a0)[0xa1d] = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      ((char *)a0)[0xa2f] = ((char *)a0)[0xca9];
      v5 = *(uint1 *)&a0[0x32a];
      if (4 <= v5) // branch-flip
        v5 += 0xd;
      else if (v5 != 3)
        v5 += 1;
      ((char *)a0)[0xa2d] = (char)a0[0x32b];
      *(uint1 *)&a0[0x28b] = v5;
      ((char *)a0)[0xa2e] = (char)((uint4)a0[0x32b] >> 8);
      goto label_1c4268;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v6 = 2;
      break;
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      v6 = 8;
      break;
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      v6 = 9;
      break;
    case 5:
      v6 = 0xb;
      goto label_1c425e;
    case 6:
      v6 = 10;
      goto label_1c425e;
    default:
      v6 = 7;
label_1c425e:
      *(char *)&a0[0x287] = v6;
      ((char *)a0)[0xa1d] = 0x30;
      goto label_1c4268;
    
  }
  *(char *)&a0[0x287] = v6;
  ((char *)a0)[0xa1d] = 0x10;
  if (*(char *)&a0[0x1ee]) {
    if (a0[0x1ef])
      ((char *)a0)[0xa2d] = (char)*(unsigned short *)&a0[0x1f0];
    if (a0[0x1f1]) {
      *(char *)&a0[0x28c] = ((char *)a0)[0x7c9];
      ((char *)a0)[0xa31] = ((char *)a0)[0x7ca];
    }
  }
label_1c4268:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,v9,2,a3);
  v1 = _Z13Can_GetUIModev(v3);
  v8 = *(code **)(*a0 + 0x2c);
  if (v1 != 1) { // branch-flip
    v4 = 0xc3;
    v7 = 6;
  }
  else {
    v4 = 0xc2;
    v7 = 4;
  }
  (*v8)(a0,v4,&a0[0x28b],v7);
  return;
}


// Function: CCanBmwRzc::SendPhoneInfo @ 0x1c4298
unsigned int CCanBmwRzc::SendPhoneInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe0
  uint1 v11 [196];
  uint1 v12;
  int4 v13; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  uint1 *v4;
  uint1 *v5;
  uint4 v6; // r3
  int4 v7; // r3
  code *v8; // r5
  uint1 v9 [20]; // stack - 0xf4
  
  v1 = dat_252818;
  v13 = *dat_252818;
  if (800 <= (uint4)_Z12GetTickCountv(a0,a1)) { // branch-flip
    memset(v9,0,0x14);
    memset(v9,0,0x14);
    memset(v10,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v10);
    if (v10[0] != 3) { // branch-flip
      if (v10[0] != 4) { // branch-flip
        v9[0] = 1;
        if (v10[0] != 2)
          v9[0] = 5;
      }
      else {
        v9[0] = v10[0];
      }
    }
    else {
      v9[0] = 2;
    }
    v9[1] = 1;
    v2 = strlen((char *)v11);
    if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
      v4 = &v12;
      v5 = &v9[1];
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
    (*v8)(a0,0xc5,v9,v7);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanBmwRzc::TimeSet @ 0x1c436c
void CCanBmwRzc::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x27
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3cc] + 800U)
    return;
  a0[0x3cc] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1 = 0x10;
  v4 = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v4 = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0xa6,&v1,7);
  return;
}


// Function: CCanBmwRzc::Deal_Eps @ 0x1c4408
void CCanBmwRzc::Deal_Eps(void *a0,void *a1) // return-dupe
{
  int2 v1; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBmwRzc::HandleCanCmd @ 0x1c4448
unsigned int CCanBmwRzc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x25) {
    _ZN10CCanBmwRzc13Deal_ParkInfoEPh(a0,v2,a1,0x25,a3);
    return 1;
  }
  if (0x25 < v1) {
    if (v1 == 0x29) {
      _ZN10CCanBmwRzc14Deal_IdriveEcdEha(a0,(uint1)((char *)a1)[3],(int4)((char *)a1)[4]);
      return 1;
    }
    if (0x29 < v1) {
      if (v1 == 0x30) {
        _ZN10CCanBmwRzc8Deal_VerEPhi(a0,v2,(uint1)((char *)a1)[2]);
        return 1;
      }
      if (v1 != 0x41)
        return 1;
      _ZN10CCanBmwRzc14Deal_CarStatusEPh(a0,v2);
      return 1;
    }
    if (v1 == 0x26) {
      _ZN10CCanBmwRzc8Deal_EpsEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x27)
      return 1;
    _ZN10CCanBmwRzc14Deal_IdriveKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN10CCanBmwRzc7Deal_ACEPh(a0,v2,0x21);
    return 1;
  }
  if (0x21 < v1) {
    if (v1 != 0x22) { // branch-flip
      if (v1 != 0x23)
        return 1;
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN10CCanBmwRzc10Deal_RadarEPhi(a0,v2,v3);
    return 1;
  }
  if (v1 == 0x16) {
    _ZN10CCanBmwRzc10Deal_SpeedEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x20)
    return 1;
  _ZN10CCanBmwRzc10Deal_SWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 1;
}


// Function: CCanBmwRzc::DealCarType @ 0x1c44de
void CCanBmwRzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x3cd] + 1000U)
    return;
  a0[0x3cd] = v2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = CONCAT31(v3._1_3_,v1 + '\x01');
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,1,v4);
  return;
}


// Function: CCanBmwRzc::SendSourceInfo @ 0x1c4512
unsigned int CCanBmwRzc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanBmwRzc12SendHostInfoEv();
  _ZN10CCanBmwRzc13SendPhoneInfoEv(a0);
  _ZN10CCanBmwRzc7TimeSetEv(a0);
  _ZN10CCanBmwRzc11DealCarTypeEv(a0);
  return 1;
}

