// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRenaulKoleosXfy::Query @ 0x1a723e
void CCanRenaulKoleosXfy::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanRenaulKoleosXfy::AcKey @ 0x1a7206
void CCanRenaulKoleosXfy::AcKey(int4 *a0,char a1)
{
  char v1; // r3
  unsigned int v2; // stack - 0xc
  
  if (((char *)a0)[0xf21]) { // branch-flip
    ((char *)a0)[0xf21] = 0;
    v1 = 0xcc;
  }
  else {
    ((char *)a0)[0xf21] = 1;
    v1 = 0x22;
  }
  v2 = CONCAT11(v1,a1);
  v2 = CONCAT12(a1,v2);
  v2 = CONCAT13(a1,v2);
  (**(code **)(*a0 + 0x2c))(a0,0x33,&v2,4,a0);
  return;
}


// Function: CCanRenaulKoleosXfy::CCanRenaulKoleosXfy @ 0x1a69b0
unsigned int * CCanRenaulKoleosXfy::CCanRenaulKoleosXfy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e210;
  _ZN4CCan10SetCanTypeEj(a0,0xf8);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  memset(&a0[0x3c6],0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf21] = 0;
  a0[0x42d] = 0;
  a0[0x42e] = 0;
  *(char *)&a0[0x42b] = 0;
  ((char *)a0)[0x10ad] = 0;
  ((unsigned short *)a0)[0x857] = 0;
  a0[0x42c] = 0;
  return a0;
}


// Function: CCanRenaulKoleosXfy::Stop @ 0x1a6962
unsigned int CCanRenaulKoleosXfy::Stop(void)
{
  return 0;
}


// Function: CCanRenaulKoleosXfy::Start @ 0x1a6966
unsigned int CCanRenaulKoleosXfy::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanRenaulKoleosXfy::~CCanRenaulKoleosXfy @ 0x1a6980
unsigned int * CCanRenaulKoleosXfy::~CCanRenaulKoleosXfy(unsigned int *a0)
{
  *a0 = 0x24e210;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanRenaulKoleosXfy::~CCanRenaulKoleosXfy @ 0x1a699c
unsigned int CCanRenaulKoleosXfy::~CCanRenaulKoleosXfy(unsigned int a0)
{
  _ZN19CCanRenaulKoleosXfyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRenaulKoleosXfy::DealSWKey @ 0x1a6a14
void CCanRenaulKoleosXfy::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x4
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  if (a1 != 6) { // branch-flip
    if (7 <= a1) { // branch-flip
      if (a1 != 0x16) { // branch-flip
        if (0x17 <= a1) { // branch-flip
          if (a1 != 0x17) { // branch-flip
            if (a1 != 0x88)
              return;
            v1 = 0x10005;
          }
          else {
            v1 = 0x10000;
          }
        }
        else {
          if (a1 != 9) { // branch-flip
            if (a1 != 0xb)
              return;
          }
          else {
            _ZN4CCan9GetBtInfoEv();
            if (((uint1 *)a0)[0xbd0] <= 1)
              return;
          }
          v1 = 0x10003;
        }
      }
      else {
        v1 = 0x1002c;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) { // branch-flip
        if (a1 != 3) { // branch-flip
          if (a1 != 4)
            return;
          v1 = 0x10044;
        }
        else {
          v1 = 0x10043;
        }
      }
      else {
        if (a1 != 1)
          return;
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10054;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanRenaulKoleosXfy::DealBaseInfo @ 0x1a6ab0
void CCanRenaulKoleosXfy::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf20] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf20] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanRenaulKoleosXfy::DealVer @ 0x1a6b06
void CCanRenaulKoleosXfy::DealVer(void *a0,char *a1)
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


// Function: CCanRenaulKoleosXfy::Temp2Str @ 0x1a6b40
void CCanRenaulKoleosXfy::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 0x10) { // branch-flip
    if (v3 != 0x50) { // branch-flip
      if ((uint4)(v3 - 0x10U) < 0x41) {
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


// Function: CCanRenaulKoleosXfy::DealAC @ 0x1a6ba8
void CCanRenaulKoleosXfy::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  uint4 v3; // r3
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[5];
  v2 = (char)v1 + -0x28;
  ((int4 *)a0)[0x116] = v2;
  if (0x5a <= (uint4)((int4)(char)v1 - 1U)) // branch-flip
    v2 = -1000;
  else {
    v2 *= 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN19CCanRenaulKoleosXfy8Temp2StrEi(a0,1);
  _ZN19CCanRenaulKoleosXfy8Temp2StrEi(a0,0);
  v3 = a1[2] & 0xf;
  if (8 <= v3)
    v3 = 8;
  ((uint4 *)a0)[0x75] = v3;
  ((unsigned int *)a0)[0x76] = 8;
  switch(a1[2] >> 4) {
    case 0:
      ((unsigned int *)a0)[0x95] = 1;
      break;
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1a6c60;
    case 3:
label_1a6c60:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1a6c80;
    case 5:
      goto label_1a6c7c;
    case 6:
      goto label_1a6c80;
    case 7:
      ((unsigned int *)a0)[0x74] = 1;
label_1a6c7c:
      ((unsigned int *)a0)[0x73] = 1;
label_1a6c80:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((uint4 *)a0)[0x8a] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x8b] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[99] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x67] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[100] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x68] = (uint4)(a1[4] >> 7);
  if (memcmp((void *)((int4)a0 + 0xf18),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf18),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanRenaulKoleosXfy::DealEPS @ 0x1a6d18
void CCanRenaulKoleosXfy::DealEPS(void *a0,char *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x442] = *a1;
  ((uint1 *)a0)[0x443] = v1 & 0xf;
  if (('\0' <= (char)a1[1]) && (((int2 *)a0)[0x221]))
    ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1000;
  if (0x169 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x168;
  else {
    if (-0x168 <= ((int2 *)a0)[0x221]) goto label_1a6d70;
    v2 = 0xfe98;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1a6d70:
  v3 = ((int2 *)a0)[0x221] * 3;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanRenaulKoleosXfy::calcRadar @ 0x1a6d94
char CCanRenaulKoleosXfy::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244cd7);
  return 0;
}


// Function: CCanRenaulKoleosXfy::dealRadar @ 0x1a6dac
void CCanRenaulKoleosXfy::dealRadar(void *a0,int4 a1,char *a2)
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
  v2[2] = _ZN19CCanRenaulKoleosXfy9calcRadarEh(a0,(uint1)v1);
  v1 = a2[1];
  v2[3] = _ZN19CCanRenaulKoleosXfy9calcRadarEh(a0,(uint1)v1);
  v1 = a2[2];
  v2[4] = _ZN19CCanRenaulKoleosXfy9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN19CCanRenaulKoleosXfy9calcRadarEh(a0,(uint1)a2[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanRenaulKoleosXfy::DealCarInfo @ 0x1a6dfc
void CCanRenaulKoleosXfy::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  return;
}


// Function: CCanRenaulKoleosXfy::HandleCanCmd @ 0x1a6e12
unsigned int CCanRenaulKoleosXfy::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  unsigned int v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN19CCanRenaulKoleosXfy12DealBaseInfoEPh(a0,(int4)a1 + 3,a1,0x24,a3);
    return 0;
  }
  if (v1 <= 0x24) {
    if (v1 != 0x1e) { // branch-flip
      if (v1 == 0x20) {
        _ZN19CCanRenaulKoleosXfy9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 0x1d)
        return 0;
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN19CCanRenaulKoleosXfy9dealRadarEiPh(a0,v2,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x30) {
    _ZN19CCanRenaulKoleosXfy7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x30) {
    if (v1 != 0x29)
      return 0;
    _ZN19CCanRenaulKoleosXfy7DealEPSEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x35) {
    _ZN19CCanRenaulKoleosXfy11DealCarInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x55)
    return 0;
  _ZN19CCanRenaulKoleosXfy6DealACEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanRenaulKoleosXfy::SendSrc @ 0x1a6e88
uint4 CCanRenaulKoleosXfy::SendSrc(int4 *a0,unsigned int a1)
{
  int4 *v1;
  unsigned int v10; // stack - 0x118
  char v11; // stack - 0x110
  uint1 v12 [7]; // stack - 0xe8
  char v13 [196];
  char v14;
  unsigned int v15; // stack - 0x114
  int4 v16; // stack - 0x1c
  uint4 v2; // r0
  unsigned int v3; // r0
  unsigned int v4; // r1
  char *v5;
  uint1 v6;
  char v7;
  char *v8;
  uint4 v9; // r0
  
  v1 = dat_252818;
  v9 = 0;
  v16 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x42d] + 800U) goto label_1a6fda;
  a0[0x42d] = v2;
  v10 = 0;
  v15 = 0;
  memset(&v11,0,0x28);
  memset(v12,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v12);
  if (2 <= v12[0]) {
    v10 = CONCAT22(v10._2_2_,0xff05);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
    v2 = strlen(v13);
    if (v2 - 1 <= 0xb) {
      v5 = &v14;
      v11 = 0x10;
      v8 = &v11;
      do {
        v9 += 1;
        v5 = &v5[1];
        v7 = *v5;
        v8[1] = 0;
        v8 = &v8[2];
        *v8 = v7;
      } while (v9 != v2);
      (**(code **)(*a0 + 0x2c))(a0,0x70,&v11,v9 * 2 + 1);
    }
    v9 = 1;
    a0[0x42a] = 0;
    goto label_1a6fda;
  }
  v3 = _Z13Can_GetUIModev(v4);
  switch(v3) {
    case 1:
      v10 = CONCAT22(v10._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v6 = *(uint1 *)&a0[0x32a];
      if (3 <= v6) { // branch-flip
        if (v6 != 3)
          v6 += 0xd;
      }
      else {
        v6 += 1;
      }
      v10._0_3_ = CONCAT12(v6,(unsigned short)v10);
      v10 = CONCAT13((char)a0[0x32b],(undefined3)v10);
      v15._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      break;
    case 2:
    case 3:
    case 4:
      v10 = CONCAT22(v10._2_2_,0xff08);
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1ef])) {
        v10._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v10);
        v10 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v10);
      }
      break;
    case 5:
      v7 = 0xb;
      goto label_1a6fbe;
    default:
      v7 = 7;
label_1a6fbe:
      v10._0_2_ = CONCAT11(0x10,v7);
    
  }
  v9 = (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
label_1a6fda:
  if (v16 != *v1)
    __stack_chk_fail(); // no-return
  return v9;
}


// Function: CCanRenaulKoleosXfy::SendID3 @ 0x1a6ff0
unsigned int CCanRenaulKoleosXfy::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r5
  char v3; // stack - 0xb4
  char v4 [72];
  char v5 [71];
  int4 v6; // stack - 0x24
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  v3 = 0x10;
  v2 = _Z6ucslenPKt(a2) << 1;
  _Z8ucsncpyhPcPKtj(v4,a2,0x10);
  if (v2) {
    if (0x20 <= v2)
      v2 = 0x20;
    memcpy(v5,v4,v2);
  }
  if (!a1)
    (**(code **)(*a0 + 0x2c))(a0,0x70,&v3,v2 + 1);
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanRenaulKoleosXfy::SendID3Info @ 0x1a7088
unsigned int CCanRenaulKoleosXfy::SendID3Info(void *a0)
{
  uint1 v1;
  char v10 [392];
  unsigned long long v11;
  int4 v12; // stack - 0x1c
  int4 *v2;
  uint4 v3; // r0
  uint4 v4; // r0
  unsigned int v5;
  char v6; // r1
  unsigned int v7; // r1
  char v8 [40];
  uint1 v9 [204]; // stack - 0xe8
  
  v2 = dat_252818;
  v12 = *dat_252818;
  v5 = 0;
  if (!((int4 *)a0)[0x2d1]) goto label_1a71a0;
  memset(v9,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v9);
  if (v9[0] <= 1) {
    v3 = _Z13Can_GetUIModev(v7);
    if (((int4 *)a0)[0x42a] != v3) {
      ((int4 *)a0)[0x42a] = v3;
      ((char *)a0)[0x10ac] = 0;
      ((char *)a0)[0x10ad] = 0;
    }
    if ((uint4)(v3 - 2U) <= 2) {
      v11 = _ZN4CCan12GetMediaInfoEv(a0);
      v4 = _Z12GetTickCountv((int4)v11,(int4)((uint8)v11 >> 0x20));
      if (((int4 *)a0)[0x42c] + 300U <= v4) {
        ((uint4 *)a0)[0x42c] = v4;
        memset(v8,0,0x28);
        memset(v10,0,0x186);
        memset(v10,0,0x186);
        (*((code **)a0)[0x2d1])(v10);
        if (memcmp((void *)((int4)a0 + 0xf22),v10,0x186)) { // branch-flip
label_1a713c:
          memcpy((void *)((int4)a0 + 0xf22),v10,0x186);
          ((char *)a0)[0x10ad] = 0;
          ((char *)a0)[0x10ac] = 0;
          ((unsigned short *)a0)[0x857] = ((unsigned short *)a0)[0x3e0];
        }
        else if (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x857]) goto label_1a713c;
        v1 = ((uint1 *)a0)[0x10ad];
        if (v1 <= 2) {
          __aeabi_uidivmod((uint1)((char *)a0)[0x10ac],3);
          if (v6) { // branch-flip
            if (v6 == '\x02')
              ((char *)a0)[0x10ad] = v1 + 1;
          }
          else {
            _ZN19CCanRenaulKoleosXfy7SendID3EhPKt(a0,0,v10);
          }
          v5 = 1;
          ((char *)a0)[0x10ac] = ((char *)a0)[0x10ac] + '\x01';
          goto label_1a71a0;
        }
      }
    }
  }
  v5 = 0;
label_1a71a0:
  if (v12 != *v2)
    __stack_chk_fail(); // no-return
  return v5;
}


// Function: CCanRenaulKoleosXfy::SendCarType @ 0x1a71b8
unsigned long long CCanRenaulKoleosXfy::SendCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // r0
  unsigned int v4; // stack - 0x14
  unsigned int v5; // stack - 0x10
  
  v4 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x42e] + 2000U <= v2) { // branch-flip
    a0[0x42e] = v2;
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v4 = CONCAT31(v4._1_3_,v1);
    v3 = (**(code **)(*a0 + 0x2c))(a0,0xe2,&v4,1);
  }
  else {
    v3 = 0;
  }
  return CONCAT44(a0,v3);
}


// Function: CCanRenaulKoleosXfy::SendSourceInfo @ 0x1a71ee
unsigned int CCanRenaulKoleosXfy::SendSourceInfo(unsigned int a0)
{
  _ZN19CCanRenaulKoleosXfy11SendCarTypeEv();
  _ZN19CCanRenaulKoleosXfy11SendID3InfoEv(a0);
  _ZN19CCanRenaulKoleosXfy7SendSrcEv(a0);
  return 0;
}

