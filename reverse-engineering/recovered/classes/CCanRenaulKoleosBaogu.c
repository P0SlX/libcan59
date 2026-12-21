// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRenaulKoleosBaogu::Query @ 0x1c3278
void CCanRenaulKoleosBaogu::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanRenaulKoleosBaogu::AcKey @ 0x1c3218
void CCanRenaulKoleosBaogu::AcKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanRenaulKoleosBaogu::CCanRenaulKoleosBaogu @ 0x1c295c
unsigned int * CCanRenaulKoleosBaogu::CCanRenaulKoleosBaogu(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f710;
  _ZN4CCan10SetCanTypeEj(a0,0x132);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,8);
  *(char *)&a0[0x3c8] = 0;
  a0[0x3c9] = 0;
  *(char *)&a0[0x42d] = 0;
  ((char *)a0)[0x10b5] = 0;
  ((unsigned short *)a0)[0x85b] = 0;
  a0[0x42e] = 0;
  return a0;
}


// Function: CCanRenaulKoleosBaogu::Stop @ 0x1c2926
unsigned int CCanRenaulKoleosBaogu::Stop(void)
{
  return 0;
}


// Function: CCanRenaulKoleosBaogu::~CCanRenaulKoleosBaogu @ 0x1c292c
unsigned int * CCanRenaulKoleosBaogu::~CCanRenaulKoleosBaogu(unsigned int *a0)
{
  *a0 = 0x24f710;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanRenaulKoleosBaogu::~CCanRenaulKoleosBaogu @ 0x1c2948
unsigned int CCanRenaulKoleosBaogu::~CCanRenaulKoleosBaogu(unsigned int a0)
{
  _ZN21CCanRenaulKoleosBaoguD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRenaulKoleosBaogu::DealSWKey @ 0x1c29bc
void CCanRenaulKoleosBaogu::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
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
    default:
      return;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 10:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1)
        return;
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 9:
      v1 = 0x10003;
      break;
    case 0xb:
      v1 = 0x10054;
      break;
    case 0x13:
      v1 = 0x1003e;
      break;
    case 0x14:
      v1 = 0x1003f;
      break;
    case 0x15:
      v1 = 0x10023;
      break;
    case 0x16:
      v1 = 0x1002c;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanRenaulKoleosBaogu::DealBaseInfo @ 0x1c2a58
void CCanRenaulKoleosBaogu::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf20] == (*a1 & 0xfc))
    return;
  ((uint1 *)a0)[0xf20] = *a1 & 0xfc;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanRenaulKoleosBaogu::DealOutTemp @ 0x1c2ac0
void CCanRenaulKoleosBaogu::DealOutTemp(void *a0,uint1 *a1)
{
  int4 v1; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((*a1)) // branch-flip
    v1 = (uint4)*a1 * 5 + -0x18b;
  else {
    v1 = -1000;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanRenaulKoleosBaogu::DealVer @ 0x1c2b08
void CCanRenaulKoleosBaogu::DealVer(void *a0,char *a1)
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


// Function: CCanRenaulKoleosBaogu::Temp2Str @ 0x1c2b40
void CCanRenaulKoleosBaogu::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  char *v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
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
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
        if ((uint4)(v4 - 0x1eU) < 0x23) {
          if (_Z6GetYw3v()) { // branch-flip
            v1 = 0x1c2bee;
            v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
          }
          else {
            v5 = (float8)(int8)v4 * 0.5;
            v1 = 0x1c2bfc;
          }
          sprintf(v3,&((char *)0x694c0)[v1],SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
          return;
        }
        v2 = "--";
      }
      else if (0x30 <= v4) // branch-flip
        v2 = "Heat 3";
      else if (0x2e <= v4) // branch-flip
        v2 = "Heat 2";
      else if (0x2c <= v4) // branch-flip
        v2 = "Heat 1";
      else if (0x2a <= v4) // branch-flip
        v2 = "Cool 1";
      else if (0x28 <= v4) // branch-flip
        v2 = "Cool 2";
      else if (0x26 <= v4) // branch-flip
        v2 = "Cool 3";
      else {
        v2 = "--";
      }
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v3,v2);
  return;
}


// Function: CCanRenaulKoleosBaogu::DealAC @ 0x1c2c48
void CCanRenaulKoleosBaogu::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  a1[1] = a1[1] & 0xef;
  ((unsigned int *)a0)[0x76] = 8;
  v1 = a1[1] & 0xf;
  if (8 <= v1)
    v1 = 8;
  ((uint4 *)a0)[0x75] = v1;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN21CCanRenaulKoleosBaogu8Temp2StrEi(a0,1);
  _ZN21CCanRenaulKoleosBaogu8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  v1 = (a1[4] & 0xf) >> 2;
  if (v1) { // branch-flip
    if (v1 != 2) { // branch-flip
      ((unsigned int *)a0)[0x8a] = 0;
      ((unsigned int *)a0)[0x8b] = 0;
    }
    else {
      ((unsigned int *)a0)[0x8b] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x8a] = 1;
  }
  ((uint4 *)a0)[0x65] = (a1[4] & 3) >> 1;
  a1[4] = a1[4] & 0xfe;
  if (!memcmp((void *)((int4)a0 + 0xf18),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf18),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanRenaulKoleosBaogu::DealEPS @ 0x1c2d58
void CCanRenaulKoleosBaogu::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1501 <= v1) // branch-flip
    v2 = 0x1500;
  else {
    if (-0x1500 <= v1) goto label_1c2da2;
    v2 = 0xeb00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1c2da2:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1500);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanRenaulKoleosBaogu::calcRadar @ 0x1c2dd0
char CCanRenaulKoleosBaogu::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2456c4);
  return 0;
}


// Function: CCanRenaulKoleosBaogu::dealRadar @ 0x1c2de8
void CCanRenaulKoleosBaogu::dealRadar(void *a0,int4 a1,char *a2)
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
  v2[2] = _ZN21CCanRenaulKoleosBaogu9calcRadarEh(a0,(uint1)v1);
  v1 = a2[1];
  v2[3] = _ZN21CCanRenaulKoleosBaogu9calcRadarEh(a0,(uint1)v1);
  v1 = a2[2];
  v2[4] = _ZN21CCanRenaulKoleosBaogu9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN21CCanRenaulKoleosBaogu9calcRadarEh(a0,(uint1)a2[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanRenaulKoleosBaogu::DealCarInfo @ 0x1c2e38
void CCanRenaulKoleosBaogu::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanRenaulKoleosBaogu::HandleCanCmd @ 0x1c2e54
unsigned int CCanRenaulKoleosBaogu::HandleCanCmd(unsigned int a0,void *a1) // return-dupe x9
{
  switch(((char *)a1)[1]) {
    case 0x20:
      _ZN21CCanRenaulKoleosBaogu9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN21CCanRenaulKoleosBaogu6DealACEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x22:
      _ZN21CCanRenaulKoleosBaogu9dealRadarEiPh(a0,0,(int4)a1 + 3);
      return 0;
    default:
      return 0;
    case 0x24:
      _ZN21CCanRenaulKoleosBaogu12DealBaseInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x27:
      _ZN21CCanRenaulKoleosBaogu11DealOutTempEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x28:
      _ZN21CCanRenaulKoleosBaogu11DealCarInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x29:
      _ZN21CCanRenaulKoleosBaogu7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x30:
      _ZN21CCanRenaulKoleosBaogu7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    
  }
}


// Function: CCanRenaulKoleosBaogu::SendSrc @ 0x1c2ebc
unsigned int CCanRenaulKoleosBaogu::SendSrc(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10 [40]; // stack - 0x110
  uint1 v11 [7]; // stack - 0xe8
  char v12 [196];
  char v13;
  unsigned int v14; // stack - 0x114
  int4 v15; // stack - 0x1c
  uint4 v2; // r0
  unsigned int v3; // r1
  char *v4;
  char v5; // r3
  uint4 v6;
  uint4 v7; // r3
  unsigned int v8; // r0
  unsigned int v9; // stack - 0x118
  
  v1 = dat_252818;
  v8 = 0;
  v15 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3c9] + 800U) goto label_1c303c;
  a0[0x3c9] = v2;
  v9 = 0;
  v14 = 0;
  memset(v10,0,0x28);
  memset(v11,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v11);
  if (2 <= v11[0]) {
    if (v11[0] != 2) { // branch-flip
      if (v11[0] != 3)
        v11[0] = 2;
    }
    else {
      v11[0] = 1;
    }
    v9._0_3_ = CONCAT12(v11[0],0x4005);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
    v2 = strlen(v12);
    if (v2 - 1 <= 0xb) {
      v4 = &v13;
      v10[0] = 1;
      v6 = 0;
      do {
        v7 = v6;
        v6 = v7 + 1;
        v4 = &v4[1];
        v10[v6] = *v4;
      } while (v6 != v2);
      v10[v7 + 2] = 0xff;
      (**(code **)(*a0 + 0x2c))(a0,0xcb,v10,v7 + 3);
    }
    v8 = 1;
    a0[0x42c] = 0;
    goto label_1c303c;
  }
  v8 = _Z13Can_GetUIModev(v3);
  switch(v8) {
    case 1:
      v9 = CONCAT22(v9._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v5 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 1; // branch-flip
      v9._0_3_ = CONCAT12(v5,(unsigned short)v9);
      v9 = CONCAT13((char)a0[0x32b],(undefined3)v9);
      v14._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      break;
    case 2:
    case 3:
    case 4:
      v9 = CONCAT22(v9._2_2_,0x1308);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v9._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v9);
          v9 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v9);
        }
        if (a0[0x1f1]) {
          v14._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v14);
          v14._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v14);
          v14 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v14);
        }
      }
      break;
    case 5:
      v5 = 0xb;
      goto label_1c3020;
    default:
      v5 = 7;
label_1c3020:
      v9._0_2_ = CONCAT11(0x13,v5);
    
  }
  v8 = (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
label_1c303c:
  if (v15 == *v1)
    return v8;
  __stack_chk_fail(); // no-return
}


// Function: CCanRenaulKoleosBaogu::SendID3 @ 0x1c3050
unsigned int CCanRenaulKoleosBaogu::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r5
  char v3; // stack - 0xac
  char v4 [72];
  char v5 [71];
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  v3 = 2;
  v2 = _Z6ucslenPKt(a2) << 1;
  _Z8ucsncpyhPcPKtj(v4,a2,0x10);
  if (v2) {
    if (0x20 <= v2)
      v2 = 0x20;
    memcpy(v5,v4,v2);
  }
  if (!a1)
    (**(code **)(*a0 + 0x2c))(a0,0xcb,&v3,v2 + 1);
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanRenaulKoleosBaogu::SendID3Info @ 0x1c30e8
unsigned int CCanRenaulKoleosBaogu::SendID3Info(void *a0)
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
  if (!((int4 *)a0)[0x2d1]) goto label_1c3200;
  memset(v9,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v9);
  if (v9[0] <= 1) {
    v3 = _Z13Can_GetUIModev(v7);
    if (((int4 *)a0)[0x42c] != v3) {
      ((int4 *)a0)[0x42c] = v3;
      ((char *)a0)[0x10b4] = 0;
      ((char *)a0)[0x10b5] = 0;
    }
    if ((uint4)(v3 - 2U) <= 2) {
      v11 = _ZN4CCan12GetMediaInfoEv(a0);
      v4 = _Z12GetTickCountv((int4)v11,(int4)((uint8)v11 >> 0x20));
      if (((int4 *)a0)[0x42e] + 300U <= v4) {
        ((uint4 *)a0)[0x42e] = v4;
        memset(v8,0,0x28);
        memset(v10,0,0x186);
        memset(v10,0,0x186);
        (*((code **)a0)[0x2d1])(v10);
        if (memcmp((void *)((int4)a0 + 0xf28),v10,0x186)) { // branch-flip
label_1c319c:
          memcpy((void *)((int4)a0 + 0xf28),v10,0x186);
          ((char *)a0)[0x10b5] = 0;
          ((char *)a0)[0x10b4] = 0;
          ((unsigned short *)a0)[0x85b] = ((unsigned short *)a0)[0x3e0];
        }
        else if (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x85b]) goto label_1c319c;
        v1 = ((uint1 *)a0)[0x10b5];
        if (v1 <= 2) {
          __aeabi_uidivmod((uint1)((char *)a0)[0x10b4],3);
          if (v6) { // branch-flip
            if (v6 == '\x02')
              ((char *)a0)[0x10b5] = v1 + 1;
          }
          else {
            _ZN21CCanRenaulKoleosBaogu7SendID3EhPKt(a0,0,v10);
          }
          v5 = 1;
          ((char *)a0)[0x10b4] = ((char *)a0)[0x10b4] + '\x01';
          goto label_1c3200;
        }
      }
    }
  }
  v5 = 0;
label_1c3200:
  if (v12 != *v2)
    __stack_chk_fail(); // no-return
  return v5;
}


// Function: CCanRenaulKoleosBaogu::DealAcMode @ 0x1c3230
void CCanRenaulKoleosBaogu::DealAcMode(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT31(v2._1_3_,v1 == 1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v2,1,v3);
  return;
}


// Function: CCanRenaulKoleosBaogu::Start @ 0x1c3256
unsigned int CCanRenaulKoleosBaogu::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN21CCanRenaulKoleosBaogu10DealAcModeEv(a0);
  return 0;
}


// Function: CCanRenaulKoleosBaogu::QueryEPS @ 0x1c328a
void CCanRenaulKoleosBaogu::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN21CCanRenaulKoleosBaogu5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanRenaulKoleosBaogu::SendSourceInfo @ 0x1c32ca
unsigned int CCanRenaulKoleosBaogu::SendSourceInfo(unsigned int a0)
{
  _ZN21CCanRenaulKoleosBaogu11SendID3InfoEv(a0);
  _ZN21CCanRenaulKoleosBaogu7SendSrcEv(a0);
  _ZN21CCanRenaulKoleosBaogu8QueryEPSEv(a0);
  return 0;
}

