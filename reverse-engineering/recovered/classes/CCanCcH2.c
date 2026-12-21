// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCcH2::CarSet @ 0x14c86c
void CCanCcH2::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,3,a0);
  return;
}


// Function: CCanCcH2::Query @ 0x14cc74
void CCanCcH2::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanCcH2::ParkModeSet @ 0x14cc2c
void CCanCcH2::ParkModeSet(unsigned int a0,unsigned int a1)
{
  _ZN8CCanCcH26CarSetEhhh(a0,2,a1,0); // tail-call
  return;
}


// Function: CCanCcH2::RevCamSet @ 0x14c888
void CCanCcH2::RevCamSet(unsigned int a0,unsigned int a1)
{
  _ZN8CCanCcH26CarSetEhhh(a0,1,a1,0); // tail-call
  return;
}


// Function: CCanCcH2::AmpSet @ 0x14cc8c
void CCanCcH2::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x86,&v1,2,a0);
  return;
}


// Function: CCanCcH2::CdCmd @ 0x14d2c0
void CCanCcH2::CdCmd(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x88,&v1,3,a0);
  return;
}


// Function: CCanCcH2::AcSet @ 0x14cc48
void CCanCcH2::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanCcH2::CCanCcH2 @ 0x14be68
unsigned int * CCanCcH2::CCanCcH2(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a420;
  _ZN4CCan10SetCanTypeEj(a0,0x4e);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x16);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3fb] = 0;
  memset((void *)((int4)a0 + 0xfed),0,8);
  memset(&a0[0x3c6],0,4);
  memset(&a0[0x3c7],0,7);
  ((char *)a0)[0xff5] = 0;
  ((char *)a0)[0xff6] = 0;
  memset((void *)((int4)a0 + 0xf23),0,0x35);
  ((char *)a0)[0xff5] = 0xff;
  a0[0x3fe] = 0;
  *(char *)&a0[0x3ff] = 0;
  ((char *)a0)[0xffd] = 0;
  memset(&a0[0x3d8],0,0xb);
  memset(&a0[0x3db],0,0xc);
  memset(&a0[0x3de],0,0xe);
  memset(&a0[0x401],0,4);
  memset(&a0[0x402],0,4);
  memset((void *)((int4)a0 + 0xf86),0,8);
  memset(&a0[0x3e4],0,0x18);
  memset(&a0[0x3ea],0,0x44);
  return a0;
}


// Function: CCanCcH2::Stop @ 0x14be32
unsigned int CCanCcH2::Stop(void)
{
  return 0;
}


// Function: CCanCcH2::~CCanCcH2 @ 0x14be38
unsigned int * CCanCcH2::~CCanCcH2(unsigned int *a0)
{
  *a0 = 0x24a420;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCcH2::~CCanCcH2 @ 0x14be54
unsigned int CCanCcH2::~CCanCcH2(unsigned int a0)
{
  _ZN8CCanCcH2D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCcH2::Temp2Str @ 0x14bf6c
void CCanCcH2::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  char *v3; // r1
  int4 v4; // r2
  float8 v5;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v4 != 0xff) { // branch-flip
    if (v4) {
      v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v4 - 1U,v4) }).to;
      if (0x11 <= (uint4)(v4 - 1U)) { // branch-flip
        v3 = "%.1f℃";
        v5 = (float8)(int8)(v4 + -0x74) * 0.5 + 18.0;
      }
      else {
        v3 = "Lev %d";
      }
      sprintf(v1,v3,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a5;
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanCcH2::DealAC @ 0x14bfd8
void CCanCcH2::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  switch(a1[1]) {
    case 1:
      goto label_14c058;
    case 2:
      goto label_14c062;
    case 3:
      goto label_14c066;
    case 4:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 5:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_14c06a;
    case 6:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_14c058;
    case 7:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_14c062;
    default:
      goto label_14c06a;
    
  }
label_14c066:
  ((unsigned int *)a0)[0x74] = 1;
label_14c06a:
  v1 = a1[2] & 0xf;
  if (8 <= v1)
    v1 = 8;
  ((uint4 *)a0)[0x75] = v1;
  ((unsigned int *)a0)[0x76] = 8;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) { // branch-flip
    ((uint4 *)a0)[0x77] = (uint4)a1[3];
    ((uint4 *)a0)[0x78] = (uint4)a1[4];
    _ZN8CCanCcH28Temp2StrEi(a0,1);
    _ZN8CCanCcH28Temp2StrEi(a0,0);
  }
  else {
    strcpy(&((char *)a0)[0x1fc],"--");
    strcpy(&((char *)a0)[0x204],"--");
  }
  if ((memcmp((void *)((int4)a0 + 0xfed),a1,5)) && (memcpy((void *)((int4)a0 + 0xfed),a1,5), ((int4 *)a0)[0x62]))
    _ZN4CCan8HandleACEv(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    if (0xfb <= a1[5]) // branch-flip
      v2 = -1000;
    else {
      v2 = (uint4)a1[5] * 5 + -400;
    }
    ((int4 *)a0)[0x116] = v2;
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
    return;
  }
  return;
label_14c062:
  ((unsigned int *)a0)[0x73] = 1;
  goto label_14c066;
label_14c058:
  ((unsigned int *)a0)[0x73] = 1;
  goto label_14c06a;
}


// Function: CCanCcH2::CalcRadar @ 0x14c140
bool CCanCcH2::CalcRadar(unsigned int a0,int4 a1)
{
  if (((_ZNK4CCan13GetCanSubTypeEv(a0)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2))
    return (bool)__aeabi_idiv(a1 * 10,7);
  if (a1 == 1)
    return (bool)9;
  if (a1 != 2) {
    if (a1 != 3)
      return a1 == 4;
    return (bool)3;
  }
  return (bool)6;
}


// Function: CCanCcH2::DealRadar @ 0x14c192
void CCanCcH2::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN8CCanCcH29CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN8CCanCcH29CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN8CCanCcH29CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN8CCanCcH29CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCcH2::DealRadarFore @ 0x14c1f2
void CCanCcH2::DealRadarFore(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN8CCanCcH29CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN8CCanCcH29CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN8CCanCcH29CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN8CCanCcH29CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCcH2::DealCarInfo @ 0x14c252
void CCanCcH2::DealCarInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf1c] = 1;
  ((char *)a0)[0xf1d] = 1;
  ((char *)a0)[0xf1e] = *a1;
  ((char *)a0)[0xf1f] = a1[1];
  ((char *)a0)[0xf20] = a1[2];
  ((char *)a0)[0xf21] = a1[3];
  ((char *)a0)[0xf22] = a1[4];
  return;
}


// Function: CCanCcH2::DealCarSet @ 0x14c27c
void CCanCcH2::DealCarSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf23] = 1;
  ((char *)a0)[0xf24] = 1;
  ((uint1 *)a0)[0xf25] = *a1 >> 4;
  ((uint1 *)a0)[0xf26] = *a1 & 0xf;
  ((uint1 *)a0)[0xf27] = a1[1] >> 4;
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = a1[2] >> 7;
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf31] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf32] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf33] = a1[3] >> 7;
  ((uint1 *)a0)[0xf34] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf35] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf36] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf37] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf38] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf39] = a1[4] >> 7;
  ((uint1 *)a0)[0xf3a] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf3b] = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf3c] = (uint1)(((uint4)a1[4] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf3d] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[4] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf40] = a1[5] >> 7;
  ((uint1 *)a0)[0xf41] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf42] = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf43] = (uint1)(((uint4)a1[5] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf44] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf45] = a1[6] >> 7;
  ((uint1 *)a0)[0xf46] = (uint1)(((uint4)a1[6] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf47] = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf48] = a1[6] & 0x1f;
  ((uint1 *)a0)[0xf49] = a1[7] >> 7;
  ((uint1 *)a0)[0xf4a] = (uint1)(((uint4)a1[7] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf4b] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf4c] = (uint1)(((uint4)a1[7] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf4d] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf4e] = a1[7] & 3;
  ((uint1 *)a0)[0xf4f] = a1[8] >> 7;
  ((uint1 *)a0)[0xf50] = (uint1)(((uint4)a1[8] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf51] = (uint1)(((uint4)a1[8] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf52] = a1[8] & 3;
  ((uint1 *)a0)[0xf54] = a1[9] >> 7;
  ((uint1 *)a0)[0xf55] = (uint1)(((uint4)a1[9] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf56] = (uint1)(((uint4)a1[9] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf57] = (uint1)(((uint4)a1[9] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf53] = a1[9] & 0xf;
  return;
}


// Function: CCanCcH2::DealIdrive @ 0x14c484
void CCanCcH2::DealIdrive(unsigned int a0,uint1 *a1) // return-dupe
{
  uint1 *v1;
  int4 v2; // r2
  int4 v3; // r3
  
  v2 = (uint4)(char)dat_25bc98;
  v3 = *a1;
  if (v2 == v3)
    return;
  v1 = a1;
  if (v3 < v2)
    v1 = (uint1 *)0x10002;
  if (v2 < v3)
    v1 = (uint1 *)0x10001;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  dat_25bc98 = *a1;
  return;
}


// Function: CCanCcH2::DealVer @ 0x14c4b8
void CCanCcH2::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCanCcH2::DealRearAir @ 0x14c506
void CCanCcH2::DealRearAir(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf58] = 1;
  ((char *)a0)[0xf59] = 1;
  ((uint1 *)a0)[0xf5a] = *a1 >> 7;
  ((uint1 *)a0)[0xf5b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf5c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf5d] = a1[1];
  ((uint1 *)a0)[0xf5e] = a1[2];
  ((uint1 *)a0)[0xf5f] = a1[3];
  if (memcmp((void *)((int4)a0 + 0x1004),a1,4)) {
    memcpy((void *)((int4)a0 + 0x1004),a1,4);
    if (((char *)a0)[0xf5a]) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanCcH2::DealChairInfo @ 0x14c572
void CCanCcH2::DealChairInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  ((uint1 *)a0)[0xf62] = *a1 >> 4;
  ((uint1 *)a0)[0xf63] = *a1 & 0xf;
  ((uint1 *)a0)[0xf64] = a1[1] & 0xf;
  ((uint1 *)a0)[0xf65] = a1[2] >> 4;
  ((uint1 *)a0)[0xf66] = a1[2] & 0xf;
  ((uint1 *)a0)[0xf67] = a1[3] >> 4;
  ((uint1 *)a0)[0xf68] = a1[3] & 0xf;
  ((uint1 *)a0)[0xf69] = a1[4] >> 4;
  ((uint1 *)a0)[0xf6a] = a1[4] & 0xf;
  return;
}


// Function: CCanCcH2::DealCarSet2 @ 0x14c5d0
void CCanCcH2::DealCarSet2(void *a0,char *a1)
{
  ((char *)a0)[0xf6c] = 1;
  ((char *)a0)[0xf6d] = 1;
  ((char *)a0)[0xf6e] = *a1;
  ((char *)a0)[0xf6f] = a1[1];
  ((char *)a0)[0xf70] = a1[2];
  ((uint1 *)a0)[0xf71] = (uint1)a1[3] >> 7;
  ((int4 *)a0)[0x3dd] = (uint4)(uint1)a1[4] * 0xff + (uint4)(uint1)a1[5];
  return;
}


// Function: CCanCcH2::DealAmpInfo @ 0x14c606
void CCanCcH2::DealAmpInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf78] = 1;
  ((char *)a0)[0xf79] = 1;
  ((char *)a0)[0xf7a] = *a1;
  ((char *)a0)[0xf7b] = a1[1];
  ((char *)a0)[0xf7c] = a1[2];
  ((char *)a0)[0xf7d] = a1[3];
  ((char *)a0)[0xf7e] = a1[4];
  ((char *)a0)[0xf7f] = a1[5];
  ((uint1 *)a0)[0xf80] = (uint1)a1[6] >> 4;
  ((uint1 *)a0)[0xf81] = (uint1)(((uint4)(uint1)a1[6] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf82] = a1[6] & 3;
  ((char *)a0)[0xf83] = a1[7];
  ((char *)a0)[0xf84] = a1[8];
  ((char *)a0)[0xf85] = a1[9];
  return;
}


// Function: CCanCcH2::DealAvmInfo @ 0x14c664
void CCanCcH2::DealAvmInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf86] = 1;
  ((char *)a0)[0xf87] = 1;
  ((uint1 *)a0)[0xf88] = *a1 >> 4;
  ((uint1 *)a0)[0xf89] = *a1 & 0xf;
  ((uint1 *)a0)[0xf8a] = a1[1] >> 7;
  ((uint1 *)a0)[0xf8b] = a1[1] & 0xf;
  ((uint1 *)a0)[0xf8c] = a1[2] >> 4;
  ((uint1 *)a0)[0xf8d] = a1[2] & 0xf;
  return;
}


// Function: CCanCcH2::DealCdInfo @ 0x14c6a8
void CCanCcH2::DealCdInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  ((char *)a0)[0xf90] = 1;
  ((char *)a0)[0xf91] = 1;
  v1 = *a1 >> 6;
  ((uint1 *)a0)[0xf92] = v1;
  if ((dat_25bc99 != v1) && (dat_25bc99 = v1, v1 == 1))
    _ZN4CCan7GotoWinEi(a0,0xd1,0x25bc98,1,a3);
  ((uint1 *)a0)[0xf93] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf94] = *a1 & 0xf;
  ((int4 *)a0)[0x3e6] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[999] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[1000] = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  ((int4 *)a0)[0x3e9] = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  return;
}


// Function: CCanCcH2::DealCdId3Info @ 0x14c720
void CCanCcH2::DealCdId3Info(void *a0,char *a1) // return-dupe x2
{
  int4 v1;
  int4 v2; // r3
  int4 v3; // r7
  
  if (((int4 *)a0)[0x3bf] <= 3)
    return;
  v3 = ((int4 *)a0)[0x3bf] + -3;
  if (*a1 != '\x01') {
    if (*a1 != '\x03')
      return;
    memset((void *)((int4)a0 + 0xfcc),0,0x20);
    ((char *)a0)[0xfca] = 1;
    ((char *)a0)[0xfcb] = 1;
    v1 = 0;
    do {
      v2 = v1 + 1;
      ((char *)a0)[v1 + 0xfcc] = a1[v1 + 3];
      v1 = v2;
    } while (v2 < v3);
    return;
  }
  memset((void *)((int4)a0 + 0xfaa),0,0x20);
  ((char *)a0)[0xfa8] = 1;
  ((char *)a0)[0xfa9] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0xfaa] = a1[v1 + 3];
    v1 = v2;
  } while (v2 < v3);
  return;
}


// Function: CCanCcH2::DealEPS @ 0x14c792
void CCanCcH2::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  char v2;
  int2 v3; // r0
  int4 v4;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8)) && (((_ZNK4CCan13GetCanSubTypeEv(a0) != 9 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)))) {
    v3 = 0x157c;
    v2 = a1[1];
    ((char *)a0)[0x443] = *a1;
    ((char *)a0)[0x442] = v2;
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  }
  else {
    v1 = a1[1];
    ((char *)a0)[0x443] = *a1;
    ((uint1 *)a0)[0x442] = v1 & 1;
    if ((int4)((uint4)(uint1)a1[1] << 0x1f) <= -1)
      ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
    v3 = 0x27d0;
  }
  v4 = v3;
  if (((int2 *)a0)[0x221] <= v4) { // branch-flip
    v4 = -v4;
    if (((int2 *)a0)[0x221] < v4)
      ((int2 *)a0)[0x221] = -v3;
  }
  else {
    ((int2 *)a0)[0x221] = v3;
  }
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,(uint2)v3,v4,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCcH2::DealBaseInfo @ 0x14c892
void CCanCcH2::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xfec] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xfec] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80);
  }
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  v1 = (a1[1] & 0x7f) >> 6;
  if ((((uint1 *)a0)[0xf1a] != v1) && (((uint1 *)a0)[0xf1a] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f), !v1)) {
    _ZN8CCanCcH29RevCamSetEh(a0,0);
    _Z5Sleepi(5);
    _ZN8CCanCcH29RevCamSetEh(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanCcH2::DealPanKey @ 0x14c934
void CCanCcH2::DealPanKey(void *a0,uint4 a1,int4 a2) // return-dupe, ternary
{
  char v1;
  unsigned int v2;
  unsigned long long v3;
  
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v3 == 3) {
    if (a1 == 9) {
      if (a2 == 1) {
        ((char *)a0)[0xffd] = 1;
        return;
      }
      if (a2 == 2) {
        if (((char *)a0)[0xffd] != '\xff')
          ((char *)a0)[0xffd] = ((char *)a0)[0xffd] + '\x01';
        if (0xef < (uint1)(((char *)a0)[0xffd] - 0xfU))
          return;
        ((char *)a0)[0xffd] = 0xff;
        v2 = 0x10012;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
        return;
      }
    }
    if (!a2) {
      v1 = ((char *)a0)[0xffd];
      ((char *)a0)[0xffd] = 0;
      if (0xd < (uint1)(v1 - 1U))
        return;
      v2 = (_ZN4CCan11CurrenPowerEv(a0) != 3) ? 0x10000 : 0x1005d; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
  }
  if (a2 != 1)
    return;
  if (a1 == 0x34) {
    v2 = 0x10004;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a1 <= 0x34) {
    if (a1 == 0x22) {
      v2 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (0x23 <= a1) { // branch-flip
      if (a1 == 0x31) {
        v2 = 0x10005;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (0x32 <= a1) { // branch-flip
        if (a1 == 0x32) {
          v2 = 0x10047;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 0x33) {
          v2 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else {
        if (a1 == 0x29) {
          v2 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 0x30) {
          v2 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
    }
    else {
      if (a1 == 7) {
        v2 = 0x10058;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (8 <= a1) { // branch-flip
        if (a1 == 9) {
          v2 = 0x10000;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 0x21) {
          v2 = 0x10001;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else if (a1 == 1) {
        v2 = 0x10012;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
    }
    goto label_14cae6;
  }
  if (a1 != 0x3c) { // branch-flip
    if (0x3c < a1) {
      if (a1 != 0x42) { // branch-flip
        if (0x43 <= a1) { // branch-flip
          if (a1 != 0x43) { // branch-flip
            if (a1 != 0x44) goto label_14cae6;
            v2 = 0x1002c;
          }
          else {
            v2 = 0x10044;
          }
        }
        else if (a1 != 0x40) { // branch-flip
          if (a1 != 0x41) goto label_14cae6;
          v2 = 0x1003e;
        }
        else {
          v2 = 0x1003f;
        }
      }
      else {
        v2 = 0x10043;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe
      v2 = 0;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 != 0x39) { // branch-flip
      if (0x39 < a1) {
        if (a1 != 0x3a) { // branch-flip
          if (a1 != 0x3b) goto label_14cae6;
          v2 = 0x10041;
        }
        else {
          v2 = 0x10023;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        v2 = 0;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 == 0x35) {
        v2 = 0x10035;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 == 0x36) {
        v3 = _Z6GetYw6v();
        if ((int4)v3 != 1) { // branch-flip
          if (_Z6GetYw6v() != 2) {
            v2 = 0x1001b;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          _ZN8CCanCcH26CarSetEhhh(a0,0x1a,1,0);
          _Z5Sleepi(10);
          _ZN8CCanCcH26CarSetEhhh(a0,0x1a,0,0);
        }
        else {
          if (!_Z13Can_IsCamModev((int4)((uint8)v3 >> 0x20))) {
            _ZN8CCanCcH29RevCamSetEh(a0,1);
            v2 = 0;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          _ZN8CCanCcH29RevCamSetEh(a0,0);
        }
      }
    }
    else {
      _ZN4CCan8HandleACEv(a0,(int4)((uint8)v3 >> 0x20));
    }
  }
  else {
    v2 = 0x1001c;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
  }
label_14cae6:
  v2 = 0;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanCcH2::DealSWKey @ 0x14cb40
void CCanCcH2::DealSWKey(void *a0,int4 a1,int4 a2)
{
  char v1;
  unsigned int v2; // r1
  
  if (a1 != 7) { // branch-flip
    if (a2 == 1) {
      switch(a1) {
        case 1:
          v2 = 0x10001;
          break;
        case 2:
          v2 = 0x10002;
          break;
        default:
          goto label_14cc0c;
        case 9:
          v2 = 0x10003;
          break;
        case 10:
          v2 = 0x10004;
          break;
        case 0xb:
          v2 = 0x10043;
          break;
        case 0xc:
          v2 = 0x10044;
          break;
        case 0xd:
          v2 = 0x10054;
          break;
        case 0xe:
          v2 = 0x10000;
        
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
      return;
    }
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
  }
  else if (a2 != 1) { // branch-flip
    if (a2 != 2) { // branch-flip
      if ((!a2) && (v1 = ((char *)a0)[0xffc], ((char *)a0)[0xffc] = 0, (uint1)(v1 - 1U) <= 0xd)) {
        v2 = 0x10005;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
    }
    else {
      if (((char *)a0)[0xffc] != '\xff')
        ((char *)a0)[0xffc] = ((char *)a0)[0xffc] + '\x01';
      if ((uint1)(((char *)a0)[0xffc] - 0xfU) <= 0xef) {
        ((char *)a0)[0xffc] = 0xff;
        _ZN8CCanCcH29RevCamSetEh(a0,_Z13Can_IsCamModev() == 0); // tail-call
        return;
      }
    }
  }
  else {
    ((char *)a0)[0xffc] = 1;
  }
label_14cc0c:
  return;
}


// Function: CCanCcH2::TimeSet @ 0x14cc36
void CCanCcH2::TimeSet(unsigned int a0,unsigned int a1,unsigned int a2)
{
  _ZN8CCanCcH26CarSetEhhh(a0,3,a1,a2); // tail-call
  return;
}


// Function: CCanCcH2::CarType @ 0x14cc60
void CCanCcH2::CarType(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,1,a0);
  return;
}


// Function: CCanCcH2::SendTime @ 0x14cca4
unsigned long long CCanCcH2::SendTime(int4 a0,unsigned int a1,uint4 a2,unsigned int a3)
{
  uint4 v1; // r0
  int4 v2; // stack - 0x18
  unsigned int v3; // stack - 0x14
  uint4 v4; // stack - 0x10
  unsigned int v5; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  v4 = a2;
  v5 = a3;
  v1 = _Z12GetTickCountv(a0,a1);
  if (*(int4 *)(a0 + 0xff8) + 1000U < v1) {
    *(uint4 *)(a0 + 0xff8) = v1;
    memset(&v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(&v2);
    if (((uint4)*(uint1 *)(a0 + 0xff5) != (v4 & 0xffff)) || (v4._2_2_ != *(uint1 *)(a0 + 0xff6))) {
      *(char *)(a0 + 0xff5) = (char)v4;
      *(char *)(a0 + 0xff6) = v4._2_1_;
      _ZN8CCanCcH27TimeSetEhh(a0);
    }
  }
  return CONCAT44(v3,v2);
}


// Function: CCanCcH2::DealCarType @ 0x14ccfa
void CCanCcH2::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = 0x20;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) {
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
    if ((v1 == 0x11) || (v1 = _ZNK4CCan13GetCanSubTypeEv(a0), v1 == 0x12)) {
      v3 = CONCAT31(v3._1_3_,(char)v1); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,1,v4); // return-dupe
      return;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x13) { // branch-flip
      v2 = 0x22;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14) {
        v2 = 0x23;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x15) {
          v2 = 0x25;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x16) {
            v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + 1;
            v3 = CONCAT31(v3._1_3_,(char)v1);
            (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,1,v4);
            return;
          }
        }
      }
    }
    else {
      v2 = 0x21;
    }
  }
  v3 = CONCAT31(v3._1_3_,v2);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,1,v4);
  return;
}


// Function: CCanCcH2::Start @ 0x14cd6e
unsigned int CCanCcH2::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN8CCanCcH211DealCarTypeEv(a0);
  _Z5Sleepi(0x14);
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 8) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x41,0,1,1,1,1,1,1);
  return 0;
}


// Function: CCanCcH2::SendSrc @ 0x14cdd4
void CCanCcH2::SendSrc(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0xea
  char v11; // stack - 0xe9
  int4 v12; // stack - 0x14
  char v2;
  unsigned int v3; // r1
  unsigned int v4; // r3
  code *v5; // r6
  uint1 v6 [204]; // stack - 0xe0
  unsigned short v7; // stack - 0xec
  char v8 [8]; // stack - 0xe8
  unsigned long long v9;
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v9 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v9 <= 599) goto label_14cf1e;
  v7 = 0;
  switch(_Z13Can_GetUIModev((int4)((uint8)v9 >> 0x20))) {
    case 1:
      v7._1_1_ = '\x01';
      v7._0_1_ = 1;
      goto label_14ce44;
    case 2:
      v7._0_1_ = 2;
      break;
    case 3:
      v7._0_1_ = 8;
      break;
    case 4:
      v7._0_1_ = 9;
      break;
    case 5:
      v7._0_1_ = 0xb;
      break;
    default:
      v7._0_1_ = 7;
      goto label_14ce3e;
    case 9:
      v7._0_1_ = 6;
      v7._1_1_ = '\x12';
      goto label_14ce44;
    case 0xc:
      v7._0_1_ = 0xc;
label_14ce3e:
      v7._1_1_ = '0';
      goto label_14ce44;
    
  }
  v7._1_1_ = '\x10';
label_14ce44:
  memset(v6,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v6);
  if (2 <= v6[0]) {
    v7._0_1_ = 5;
    v7._1_1_ = '@';
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v7,2);
  v2 = v7._1_1_;
  v7 = 0;
  memcpy(v8,&dat_242298,6);
  if (v2 != '\x10') { // branch-flip
    if (v2 == '@') goto label_14cf1e;
    if (v2 != '\x01') goto label_14cf10;
    _ZN4CCan12GetRadioInfoEv(a0);
    v3 = 0xc2;
    v7 = CONCAT11((char)a0[0x32b],v8[*(uint1 *)&a0[0x32a] & 7]);
    v10 = (char)((uint4)a0[0x32b] >> 8);
    v11 = ((char *)a0)[0xca9];
    v5 = *(code **)(*a0 + 0x2c);
    v4 = 4;
  }
  else {
    _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
    if (a0[0x1f1]) {
      v7 = CONCAT11((char)*(unsigned short *)&a0[0x1f0],(char)v7);
      v10 = *(char *)&a0[499];
      v11 = ((char *)a0)[0x7cd];
      v8[0] = ((char *)a0)[0x7c9];
      v8[1] = ((char *)a0)[0x7ca];
    }
label_14cf10:
    v3 = 0xc3;
    v5 = *(code **)(*a0 + 0x2c);
    v4 = 6;
  }
  (*v5)(a0,v3,&v7,v4);
label_14cf1e:
  if (v12 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanCcH2::SendMlHostInfo @ 0x14cf38
void CCanCcH2::SendMlHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v2; // r3
  char v3 [8];
  char v4; // stack - 0x38
  char v5 [35];
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  if ((uint4)_Z12GetTickCountv(a0,a1) <= 799) goto label_14d076;
  memset(&v4,0,0x22);
  memcpy(v3,&dat_24229e,6);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = v3[*(uint1 *)&a0[0x32a] & 7];
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        sprintf(v5,"%d Khz",a0[0x32b]);
      else {
        sprintf(v5,"%.1f Mhz",SUB84((float8)(uint4)a0[0x32b] / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(uint4)a0[0x32b] / 100.0 }).to >> 0x20));
      }
      break;
    case 2:
      v4 = 6;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (!a0[0x1f1]) goto label_14d058;
      goto label_14d01a;
    case 3:
      v4 = 9;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      v2 = a0[0x1f1];
      goto label_14d044;
    case 4:
      v4 = 10;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      v2 = a0[0x1f1];
label_14d044:
      if (v2) { // branch-flip
label_14d01a:
        sprintf(v5,"%02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      }
      else {
label_14d058:
        strcpy(v5,"00:00");
      }
      break;
    case 5:
      v4 = 0xb;
      break;
    default:
      v4 = 0xc;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc4,&v4,0x22);
label_14d076:
  if (v6 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanCcH2::SendPhoneInfo @ 0x14d0b8
unsigned int CCanCcH2::SendPhoneInfo(int4 *a0,unsigned int a1)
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
  if (0x5dc <= (uint4)_Z12GetTickCountv(a0,a1)) { // branch-flip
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


// Function: CCanCcH2::SendSourceInfo @ 0x14d190
unsigned int CCanCcH2::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanCcH28SendTimeEv();
  _ZN8CCanCcH27SendSrcEv(a0);
  _ZN8CCanCcH214SendMlHostInfoEv(a0);
  _ZN8CCanCcH213SendPhoneInfoEv(a0);
  return 0;
}


// Function: CCanCcH2::SetRtCamCallBack @ 0x14d1ae
void CCanCcH2::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1000) = a1;
  return;
}


// Function: CCanCcH2::CallRCamer @ 0x14d1b6
void CCanCcH2::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x1000))
    return;
  (**(code **)(a0 + 0x1000))(a1);
  return;
}


// Function: CCanCcH2::DealRCamera @ 0x14d1c6
void CCanCcH2::DealRCamera(unsigned int a0,char *a1)
{
  char v1;
  
  if (*a1) { // branch-flip
    v1 = 1;
    if (*a1 != '\x01')
      return;
  }
  else {
    v1 = 2;
  }
  _ZN8CCanCcH210CallRCamerEi(a0,(uint1)v1); // tail-call
  return;
}


// Function: CCanCcH2::HandleCanCmd @ 0x14d1d8
unsigned int CCanCcH2::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x33) { // branch-flip
    if (0x34 <= v1) { // branch-flip
      if (v1 != 0x38) { // branch-flip
        if (0x39 <= v1) { // branch-flip
          if (v1 != 0x40) { // branch-flip
            if (0x41 <= v1) { // branch-flip
              if (v1 != 0x42) { // branch-flip
                if (v1 == 0x7f)
                  _ZN8CCanCcH27DealVerEPh(a0,v2,0x7f);
              }
              else {
                _ZN8CCanCcH211DealAvmInfoEPh(a0,v2);
              }
            }
            else if (v1 == 0x39)
              _ZN8CCanCcH213DealCdId3InfoEPh();
          }
          else {
            _ZN8CCanCcH211DealRCameraEPh();
          }
        }
        else if (v1 != 0x35) { // branch-flip
          if (0x35 <= v1) { // branch-flip
            if (v1 != 0x36) { // branch-flip
              if (v1 == 0x37)
                _ZN8CCanCcH211DealAmpInfoEPh(a0,v2);
            }
            else {
              _ZN8CCanCcH211DealCarSet2EPh(a0,v2);
            }
          }
          else {
            _ZN8CCanCcH211DealRearAirEPh(a0,v2);
          }
        }
        else {
          _ZN8CCanCcH213DealChairInfoEPh(a0,v2);
        }
      }
      else {
        _ZN8CCanCcH210DealCdInfoEPh(a0,v2,0x38);
      }
    }
    else if (v1 != 0x27) { // branch-flip
      if (0x28 <= v1) { // branch-flip
        if (v1 != 0x29) { // branch-flip
          if (0x29 <= v1) { // branch-flip
            if (v1 != 0x30) { // branch-flip
              if (v1 == 0x31)
                _ZN8CCanCcH210DealCarSetEPh(a0,v2);
            }
            else {
              _ZN8CCanCcH27DealEPSEPh();
            }
          }
          else {
            _ZN8CCanCcH212DealBaseInfoEPh(a0,v2,v1);
          }
        }
        else {
          _ZN8CCanCcH211DealCarInfoEPh(a0,v2);
        }
      }
      else if (v1 != 0x22) { // branch-flip
        if (0x23 <= v1) { // branch-flip
          if (v1 != 0x23) { // branch-flip
            if (v1 == 0x26)
              _ZN8CCanCcH29DealRadarEPh(a0,v2,0x26);
          }
          else {
            _ZN8CCanCcH26DealACEPh(a0,v2);
          }
        }
        else if (v1 == 0x21)
          _ZN8CCanCcH29DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
      else {
        _ZN8CCanCcH210DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else {
      _ZN8CCanCcH213DealRadarForeEPh(a0,v2,0x27);
    }
  }
  else {
    _ZN8CCanCcH210DealIdriveEPh(a0,v2,a1,0x33,a3);
  }
  return 0;
}

