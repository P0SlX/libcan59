// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTouaregWc::AcSet @ 0x1666e4
void CCanTouaregWc::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x3a,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::TyresSet @ 0x1666fc
void CCanTouaregWc::TyresSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x4b,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::AssistSet @ 0x166714
void CCanTouaregWc::AssistSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x4d,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::LightSet @ 0x16672c
void CCanTouaregWc::LightSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x6d,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::WindowSet @ 0x166744
void CCanTouaregWc::WindowSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x6f,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::ParkSet @ 0x16675c
void CCanTouaregWc::ParkSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x7a,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::DwSet @ 0x166774
void CCanTouaregWc::DwSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::ServiceSet @ 0x16680c
void CCanTouaregWc::ServiceSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xcc,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::RstSet @ 0x166824
void CCanTouaregWc::RstSet(int4 *a0,uint4 a1)
{
  uint4 v1; // stack - 0xc
  
  v1 = a1 & 0xffffff00;
  (**(code **)(*a0 + 0x2c))(a0,0x1a,&v1,1,a0);
  return;
}


// Function: CCanTouaregWc::Query @ 0x16683a
void CCanTouaregWc::Query(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x6a,&v1,3,a0);
  return;
}


// Function: CCanTouaregWc::TpmsCmd @ 0x1668b0
void CCanTouaregWc::TpmsCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xcd,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::LangCmd @ 0x1668c8
void CCanTouaregWc::LangCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x9a,&v1,2,a0);
  return;
}


// Function: CCanTouaregWc::SetCarTime @ 0x16678c
unsigned long long CCanTouaregWc::SetCarTime(int4 *a0,void *a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v10; // stack - 0x18
  int4 v11; // stack - 0x14
  char v2; // stack - 0x20
  char v3; // stack - 0x1f
  char v4; // stack - 0x1e
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x19
  
  v1 = dat_252818;
  v9 = (char)((uint4)a1 >> 0x18);
  v8 = (char)((uint4)a1 >> 0x10);
  v7 = (char)((uint4)a1 >> 8);
  v6 = SUB41(a1,0);
  v5 = (char)((uint4)a0 >> 0x18);
  v4 = (char)((uint4)a0 >> 0x10);
  v3 = (char)((uint4)a0 >> 8);
  v2 = SUB41(a0,0);
  v11 = *dat_252818;
  v10 = a2;
  memset(&v2,0,10);
  v2 = 0x80;
  v3 = (char)((unsigned short *)a1)[9];
  v4 = (char)((unsigned short *)a1)[0xb];
  if (((int2 *)a1)[0x11])
    v5 = 0x80;
  if (!((int2 *)a1)[7])
    v7 = 1;
  if (2000 <= ((uint2 *)a1)[1])
    v8 = (char)((uint2 *)a1)[1];
  v9 = (char)((unsigned short *)a1)[3];
  v10._0_2_ = CONCAT11(((char *)a1)[0x1e] + '\x01',(char)((unsigned short *)a1)[5]);
  (**(code **)(*a0 + 0x2c))(a0,0xcb,&v2,10);
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v9,CONCAT16(v8,CONCAT15(v7,CONCAT14(v6,CONCAT13(v5,CONCAT12(v4,CONCAT11(v3,v2)))))));
}


// Function: CCanTouaregWc::CCanTouaregWc @ 0x165d70
unsigned int * CCanTouaregWc::CCanTouaregWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24b690;
  _ZN4CCan10SetCanTypeEj(a0,0x81);
  ((char *)a0)[0xfe9] = 0;
  memset(&a0[0x3f7],0,0xd);
  memset(&a0[0x61],0,0x158);
  memset(&a0[0x3c8],0,5);
  memset((void *)((int4)a0 + 0xf25),0,4);
  memset((void *)((int4)a0 + 0xf29),0,0xf);
  memset(&a0[0x3ce],0,0x10);
  memset(&a0[0x3d2],0,8);
  memset(&a0[0x3d4],0,0xe);
  memset(&a0[0x3d8],0,0x18);
  memset(&a0[0x3de],0,4);
  memset(&a0[0x3df],0,6);
  memset((void *)((int4)a0 + 0xf82),0,4);
  memset(&a0[0x3e2],0,0x54);
  a0[0x3fb] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanTouaregWc::Stop @ 0x165d3c
unsigned int CCanTouaregWc::Stop(void)
{
  return 0;
}


// Function: CCanTouaregWc::~CCanTouaregWc @ 0x165d40
unsigned int * CCanTouaregWc::~CCanTouaregWc(unsigned int *a0)
{
  *a0 = 0x24b690;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanTouaregWc::~CCanTouaregWc @ 0x165d5c
unsigned int CCanTouaregWc::~CCanTouaregWc(unsigned int a0)
{
  _ZN13CCanTouaregWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTouaregWc::SendSrcInfo @ 0x165e58
unsigned int CCanTouaregWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int4 v4; // r0
  char *v5; // r1
  char v6; // stack - 0x24
  char v7 [8];
  char v8 [15];
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3fb] + 800U) {
    v3 = 0;
    goto label_165fb4;
  }
  a0[0x3fb] = v2;
  memset(&v6,0,0x10);
  memcpy(v7,&dat_2427e8,7);
  v4 = _Z13Can_GetUIModev();
  switch(v4) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v6 = v7[*(uint1 *)&a0[0x32a] & 7];
      v2 = a0[0x32b];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        if (1000 <= v2) // branch-flip
          v5 = "%dKHZ ";
        else {
          v5 = "%dKHZ  ";
        }
label_165f5c:
        sprintf(v8,v5,v2);
      }
      else {
        if (10000 <= v2) // branch-flip
          v5 = "%.1fMHZ";
        else {
          v5 = "%.1fMHZ ";
        }
        sprintf(v8,v5,SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
      }
      goto label_165fa6;
    case 2:
    case 3:
    case 4:
      v6 = 0xd;
      if ((v4 != 3) && (v6 = 7, v4 == 4))
        v6 = 0xe;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (a0[0x1ef]) {
        v2 = *(uint2 *)&a0[0x1f0];
        v5 = "TR%03d   ";
        goto label_165f5c;
      }
      break;
    default:
      v6 = 0xc;
      break;
    case 6:
    case 10:
      v6 = 8;
      break;
    case 9:
      v6 = 0xb;
      break;
    case 0x11:
      v6 = 0;
    
  }
  strcpy(v8,"        ");
label_165fa6:
  v3 = (**(code **)(*a0 + 0x2c))(a0,0xe1,&v6,0xd);
label_165fb4:
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanTouaregWc::DealBaseInfo @ 0x166000
void CCanTouaregWc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  void *v3;
  int4 v4; // r0
  uint4 v5; // r2
  uint1 v6;
  unsigned short v7; // r3
  unsigned long long v8;
  
  v4 = 0;
  v5 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v5 <= 0xb)
    v4 = *(int4 *)(v5 * 4 + 0x2427f0);
  v3 = a0;
  if ((dat_25bd18 != v4) && (dat_25bd18 = v4, v4)) {
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v3 = (void *)v8;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v2 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v2;
  if (0x1e1 <= v2) // branch-flip
    v7 = 0x1e0;
  else {
    if (-0x1e0 <= v2) goto label_166072;
    v7 = 0xfe20;
  }
  ((unsigned short *)a0)[0x221] = v7;
label_166072:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e0,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v2;
    ((char *)a0)[0x440] = 1;
  }
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[9] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[9] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[9] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[9] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[9] << 0x1c) >> 0x1f);
  v6 = ((uint1 *)a1)[9] & 0xf8;
  if (((uint1 *)a0)[0xfe9] != v6) {
    ((uint1 *)a0)[0xfe9] = v6;
    _ZN4CCan7GotoWinEi(a0,0x80);
  }
  if (_Z14Can_GetFsCanTpv() != 0x136)
    return;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v4 = -((int4)((uint4)((uint1 *)a1)[9] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x1a] = v4;
  v6 = ((uint1 *)a1)[9];
  ((uint4 *)a0)[0x19] = v6 & 1;
  if ((v4) && (v6 & 1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanTouaregWc::Temp2Str @ 0x166130
void CCanTouaregWc::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanTouaregWc::DealAC @ 0x166184
void CCanTouaregWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  memset((void *)((int4)a0 + 0xf78),0,4);
  ((char *)a0)[0xf78] = 1;
  ((char *)a0)[0xf79] = 1;
  ((uint1 *)a0)[0xf7a] = *a1 & 3;
  v1 = a1[1];
  ((uint1 *)a0)[0xf7b] = (uint1)(((uint4)v1 << 0x1c) >> 0x1f);
  ((uint4 *)a0)[0x65] = (v1 & 0xf) >> 3;
  if (_Z14Can_GetFsCanTpv() == 0x136) {
    ((uint4 *)a0)[0x9d] = (uint4)(a1[2] >> 7);
    ((uint4 *)a0)[0xa7] = (a1[2] & 0x7f) >> 6;
  }
  v1 = a1[4];
  if (v1 == 1) {
    ((unsigned int *)a0)[0x66] = 1;
    goto label_166256;
  }
  if (v1 == 3) goto label_166252;
  if (v1 != 5) { // branch-flip
    if (v1 != 6) {
      if (v1 == 0xb) {
        ((unsigned int *)a0)[0x72] = 1;
        goto label_166256;
      }
      if (v1 != 0xc) { // branch-flip
        if (v1 == 0xd) {
          ((unsigned int *)a0)[0x72] = 1;
          goto label_16623e;
        }
        if (v1 != 0xe) goto label_166256;
        ((unsigned int *)a0)[0x72] = 1;
        ((unsigned int *)a0)[0x73] = 1;
      }
      else {
        ((unsigned int *)a0)[0x72] = 1;
      }
label_166252:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_166256;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_16623e:
  ((unsigned int *)a0)[0x73] = 1;
label_166256:
  v1 = a1[5];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (9 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN13CCanTouaregWc8Temp2StrEi(a0,1);
  _ZN13CCanTouaregWc8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xfdc),a1,0xb)) && (memcpy((void *)((int4)a0 + 0xfdc),a1,0xb), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanTouaregWc::CalcRadar @ 0x1662b4
char CCanTouaregWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r3
  
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0x77) {
    v1 = __aeabi_idiv(a1,0xc,a2,v2,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanTouaregWc::DealRadar @ 0x1662d4
void CCanTouaregWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanTouaregWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanTouaregWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanTouaregWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanTouaregWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanTouaregWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN13CCanTouaregWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanTouaregWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanTouaregWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanTouaregWc::DealTyresInfo @ 0x166382
void CCanTouaregWc::DealTyresInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf23] = a1[1] >> 7;
  ((uint1 *)a0)[0xf24] = a1[2];
  return;
}


// Function: CCanTouaregWc::DealAssistInfo @ 0x1663a8
void CCanTouaregWc::DealAssistInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf25] = 1;
  ((char *)a0)[0xf26] = 1;
  ((uint1 *)a0)[0xf27] = *a1 >> 7;
  ((uint1 *)a0)[0xf28] = a1[1] >> 7;
  return;
}


// Function: CCanTouaregWc::DealLightInfo @ 0x1663c8
void CCanTouaregWc::DealLightInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf29] = 1;
  ((char *)a0)[0xf2a] = 1;
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf31] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf32] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf33] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf35] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf36] = a1[3] & 3;
  ((uint1 *)a0)[0xf34] = a1[4];
  ((uint1 *)a0)[0xf37] = a1[5];
  return;
}


// Function: CCanTouaregWc::DealWindowInfo @ 0x16644e
void CCanTouaregWc::DealWindowInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf38] = 1;
  ((char *)a0)[0xf39] = 1;
  ((uint1 *)a0)[0xf3a] = *a1 >> 7;
  ((uint1 *)a0)[0xf3b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf3c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf3d] = a1[1] >> 7;
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf40] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf41] = a1[2] >> 7;
  ((uint1 *)a0)[0xf42] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf43] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf44] = a1[3] >> 7;
  ((uint1 *)a0)[0xf45] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf46] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf47] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  return;
}


// Function: CCanTouaregWc::DealParkSetInfo @ 0x1664e6
void CCanTouaregWc::DealParkSetInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf48] = 1;
  ((char *)a0)[0xf49] = 1;
  ((uint1 *)a0)[0xf4a] = *a1 >> 7;
  ((uint1 *)a0)[0xf4b] = a1[1] >> 7;
  ((uint1 *)a0)[0xf4c] = a1[2];
  ((uint1 *)a0)[0xf4d] = a1[3];
  ((uint1 *)a0)[0xf4e] = a1[4];
  ((uint1 *)a0)[0xf4f] = a1[5];
  return;
}


// Function: CCanTouaregWc::DealDwInfo @ 0x16651e
void CCanTouaregWc::DealDwInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf50] = 1;
  ((char *)a0)[0xf51] = 1;
  ((uint1 *)a0)[0xf52] = *a1 >> 7;
  ((uint1 *)a0)[0xf53] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf54] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf55] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf56] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf57] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf58] = a1[1] >> 7;
  ((uint1 *)a0)[0xf59] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf5a] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf5b] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf5c] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1e);
  ((uint1 *)a0)[0xf5d] = a1[2] >> 6;
  return;
}


// Function: CCanTouaregWc::DealServiceInfo @ 0x1665a0
void CCanTouaregWc::DealServiceInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  ((char *)a0)[0xf62] = *a1;
  ((char *)a0)[0xf63] = a1[2];
  ((int4 *)a0)[0x3d9] = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
  ((int4 *)a0)[0x3da] = (uint4)(uint1)a1[6] + (uint4)(uint1)a1[5] * 0x100;
  ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[7];
  ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[8];
  ((uint1 *)a0)[0xf74] = (uint1)a1[9] >> 7;
  return;
}


// Function: CCanTouaregWc::DealTpmsInfo @ 0x1665e6
void CCanTouaregWc::DealTpmsInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf7c] = 1;
  ((char *)a0)[0xf7d] = 1;
  ((uint1 *)a0)[0xf7e] = *a1 >> 7;
  ((uint1 *)a0)[0xf7f] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf80] = a1[1];
  ((uint1 *)a0)[0xf81] = a1[2];
  return;
}


// Function: CCanTouaregWc::DealKeyInfo @ 0x166612
void CCanTouaregWc::DealKeyInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf82] = 1;
  ((char *)a0)[0xf83] = 1;
  ((uint1 *)a0)[0xf84] = *a1 >> 7;
  ((uint1 *)a0)[0xf85] = a1[1];
  return;
}


// Function: CCanTouaregWc::DealIdInfo @ 0x16662e
void CCanTouaregWc::DealIdInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((char *)a0)[0xf88] = 1;
  ((char *)a0)[0xf89] = 1;
  v2 = 0;
  do {
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x3e3] = (uint4)*v1;
    a0 = &((char *)a0)[4];
  } while (v2 != 0x14);
  return;
}


// Function: CCanTouaregWc::HandleCanCmd @ 0x16664a
unsigned int CCanTouaregWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 != 100) { // branch-flip
    if (0x65 <= v1) { // branch-flip
      if (v1 != 0x7d) { // branch-flip
        if (0x7e <= v1) { // branch-flip
          if (v1 != 0xc3) { // branch-flip
            if (v1 != 0xc4) { // branch-flip
              if (v1 == 0xc1)
                _ZN13CCanTouaregWc10DealDwInfoEPh(a0,v2);
            }
            else {
              _ZN13CCanTouaregWc12DealTpmsInfoEPh(a0,v2);
            }
          }
          else {
            _ZN13CCanTouaregWc15DealServiceInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x68) { // branch-flip
          if (v1 == 0x71)
            _ZN13CCanTouaregWc15DealParkSetInfoEPh(a0,v2);
        }
        else {
          _ZN13CCanTouaregWc13DealLightInfoEPh(a0,v2);
        }
      }
      else {
        _ZN13CCanTouaregWc11DealKeyInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x31) { // branch-flip
      if (0x32 <= v1) { // branch-flip
        if (v1 != 0x46) { // branch-flip
          if (v1 != 0x48) { // branch-flip
            if (v1 == 0x41)
              _ZN13CCanTouaregWc9DealRadarEPh(a0,v2,0x41);
          }
          else {
            _ZN13CCanTouaregWc14DealAssistInfoEPh(a0,v2);
          }
        }
        else {
          _ZN13CCanTouaregWc13DealTyresInfoEPh(a0,v2);
        }
      }
      else if (v1 != 0x11) { // branch-flip
        if (v1 == 0x1f)
          _ZN13CCanTouaregWc10DealIdInfoEPh(a0,v2);
      }
      else {
        _ZN13CCanTouaregWc12DealBaseInfoEPh(a0,v2,0x11);
      }
    }
    else {
      _ZN13CCanTouaregWc6DealACEPh(a0,v2);
    }
  }
  else {
    _ZN13CCanTouaregWc14DealWindowInfoEPh(a0,v2,a2,100,a3);
  }
  return 0;
}


// Function: CCanTouaregWc::QueryEps @ 0x166856
void CCanTouaregWc::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x46U < v1)) && (((int4 *)a0)[0x113] + 0x3cU < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanTouaregWc5QueryEhhh(a0,5,1,0x11); // tail-call
    return;
  }
  return;
}


// Function: CCanTouaregWc::SendSourceInfo @ 0x16688e
unsigned int CCanTouaregWc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanTouaregWc11SendSrcInfoEv(a0);
  _ZN13CCanTouaregWc8QueryEpsEv(a0);
  return 0;
}


// Function: CCanTouaregWc::Start @ 0x1668a0
unsigned int CCanTouaregWc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN13CCanTouaregWc5QueryEhhh(a0,5,1,0,a3);
  return 0;
}

