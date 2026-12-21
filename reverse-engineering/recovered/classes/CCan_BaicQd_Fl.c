// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_BaicQd_Fl::CCan_BaicQd_Fl @ 0x1ed738
unsigned int * CCan_BaicQd_Fl::CCan_BaicQd_Fl(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251ab0;
  _ZN4CCan10SetCanTypeEj(a0,0x193);
  a0[0x10b] = 1;
  memset(&a0[0x3d5],0,0x24);
  memset(&a0[0x3fa],0,8);
  memset(&a0[0x3c6],0,0x3c);
  memset(&a0[0x3de],0,0x3c);
  memset(&a0[0x3ed],0,0x34);
  a0[8] = 1;
  a0[0x3fc] = 0;
  return a0;
}


// Function: CCan_BaicQd_Fl::CarSet @ 0x1edd3e
void CCan_BaicQd_Fl::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x92,&v1,2,a0);
  return;
}


// Function: CCan_BaicQd_Fl::Query @ 0x1edd56
void CCan_BaicQd_Fl::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCan_BaicQd_Fl::Stop @ 0x1ed702
unsigned int CCan_BaicQd_Fl::Stop(void)
{
  return 0;
}


// Function: CCan_BaicQd_Fl::~CCan_BaicQd_Fl @ 0x1ed708
unsigned int * CCan_BaicQd_Fl::~CCan_BaicQd_Fl(unsigned int *a0)
{
  *a0 = 0x251ab0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_BaicQd_Fl::~CCan_BaicQd_Fl @ 0x1ed724
unsigned int CCan_BaicQd_Fl::~CCan_BaicQd_Fl(unsigned int a0)
{
  _ZN14CCan_BaicQd_FlD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_BaicQd_Fl::Temp2Str @ 0x1ed7b4
void CCan_BaicQd_Fl::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  uint4 v2; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if ((uint4)(v2 - 1U) <= 0xe) {
    sprintf(v1,"Lev %d");
    return;
  }
  strcpy(v1,0x22c0ab);
  return;
}


// Function: CCan_BaicQd_Fl::dealAC @ 0x1ed7e8
void CCan_BaicQd_Fl::dealAC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = *a1 & 1;
  if (!(*a1 & 6))
    ((unsigned int *)a0)[100] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6a] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x77] = a1[1] & 0xf;
  ((uint4 *)a0)[0x78] = a1[1] & 0xf;
  _ZN14CCan_BaicQd_Fl8Temp2StrEi(a0,1);
  _ZN14CCan_BaicQd_Fl8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x88] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa1] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x93] = (uint4)(a1[1] >> 7);
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  switch(a1[2] & 0xf) {
    case 0:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1ed8da;
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      break;
    case 3:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1ed8c6;
    case 4:
      goto label_1ed8c6;
    case 5:
      ((unsigned int *)a0)[0x73] = 1;
label_1ed8c6:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1ed8da;
    case 6:
      ((unsigned int *)a0)[0x73] = 1;
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    default:
      goto label_1ed8da;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1ed8da:
  ((uint4 *)a0)[0x75] = (uint4)(a1[2] >> 4);
  if (!memcmp((void *)((int4)a0 + 0xfe8),a1,3))
    return;
  memcpy((void *)((int4)a0 + 0xfe8),a1,3);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCan_BaicQd_Fl::CalcRadar @ 0x1ed90a
unsigned int CCan_BaicQd_Fl::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (!a1)
    return 2;
  if (a1 != 1) {
    if (a1 != 2)
      return 0;
    return 8;
  }
  return 5;
}


// Function: CCan_BaicQd_Fl::DealRadar @ 0x1ed922
void CCan_BaicQd_Fl::DealRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d7] = *a1 & 3;
  ((uint4 *)a0)[0x3d8] = a1[1] & 3;
  ((uint4 *)a0)[0x3d9] = a1[2] & 3;
  ((uint4 *)a0)[0x3da] = *a1 & 4;
  ((uint4 *)a0)[0x3db] = a1[1] & 4;
  ((uint4 *)a0)[0x3dc] = a1[2] & 4;
  ((uint4 *)a0)[0x3dd] = a1[3] & 1;
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCan_BaicQd_Fl9CalcRadarEh(a0,v1 & 3);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN14CCan_BaicQd_Fl9CalcRadarEh(a0,v1 & 3);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc2] = _ZN14CCan_BaicQd_Fl9CalcRadarEh(a0,v1 & 3);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc3] = _ZN14CCan_BaicQd_Fl9CalcRadarEh(a0,v1 & 3);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCan_BaicQd_Fl::DealSetInfo @ 0x1ed9de
void CCan_BaicQd_Fl::DealSetInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r5
  
  ((unsigned int *)a0)[0x3de] = 1;
  ((unsigned int *)a0)[0x3df] = 1;
  ((uint4 *)a0)[0x3e0] = (uint4)*a1;
  ((uint4 *)a0)[0x3e1] = (uint4)a1[1];
  ((uint4 *)a0)[0x3e2] = (uint4)a1[2];
  ((uint4 *)a0)[0x3e3] = (uint4)a1[3];
  ((uint4 *)a0)[0x3e4] = (uint4)a1[4];
  v1 = a1[5];
  ((unsigned int *)a0)[0x3ed] = 1;
  ((unsigned int *)a0)[0x3ee] = 1;
  ((uint4 *)a0)[0x3e5] = (uint4)v1;
  ((uint4 *)a0)[0x3ef] = (uint4)a1[4];
  ((uint4 *)a0)[0x3f0] = (uint4)a1[5];
  ((uint4 *)a0)[0x3f1] = a1[7] & 1;
  ((uint4 *)a0)[0x3f2] = (a1[7] & 3) >> 1;
  ((uint4 *)a0)[0x3f3] = (a1[7] & 7) >> 2;
  ((uint4 *)a0)[0x3f4] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f5] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f6] = (a1[7] & 0x3f) >> 5;
  v2 = -((int4)((uint4)a1[7] << 0x19) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = a1[7];
  ((uint4 *)a0)[0x1a] = (uint4)(v1 >> 7);
  if ((v2) && ((v1 >> 7))) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x3e6] = (uint4)a1[8];
  ((uint4 *)a0)[999] = (uint4)a1[9];
  ((uint4 *)a0)[1000] = (uint4)a1[10];
  ((uint4 *)a0)[0x3e9] = a1[0xb] & 7;
  ((uint4 *)a0)[0x3ea] = (a1[0xb] & 0xf) >> 3;
  ((uint4 *)a0)[0x3eb] = (uint4)(a1[0xb] >> 4);
  ((uint4 *)a0)[0x3ec] = (uint4)a1[0xc];
  ((uint4 *)a0)[0x3f7] = a1[0xd] & 1;
  ((uint4 *)a0)[0x3f8] = (a1[0xd] & 3) >> 1;
  ((uint4 *)a0)[0x3f9] = (a1[0xd] & 7) >> 2;
  return;
}


// Function: CCan_BaicQd_Fl::DealEPS @ 0x1edad2
void CCan_BaicQd_Fl::DealEPS(void *a0,void *a1)
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = 0x2e4 - ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x2e5 <= v1) // branch-flip
    v2 = 0x2e4;
  else {
    if (-0x2e4 <= v1) goto label_1edb1e;
    v2 = 0xfd1c;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1edb1e:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2e4);
  ((int2 *)a0)[0x221] = v1;
  if (v1 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v1;
    ((char *)a0)[0x440] = 1;
  }
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[2] + (uint4)((uint1 *)a1)[3] * 0x100;
  return;
}


// Function: CCan_BaicQd_Fl::DealVer @ 0x1edb56
void CCan_BaicQd_Fl::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCan_BaicQd_Fl::DealFactoryVer @ 0x1edba4
void CCan_BaicQd_Fl::DealFactoryVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0xf18),0,0x3c);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0xf20] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  return;
}


// Function: CCan_BaicQd_Fl::DealEcuVer @ 0x1edbf4
void CCan_BaicQd_Fl::DealEcuVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x39c),0,0x3c);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x3a4] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xe7] = 1;
  ((unsigned int *)a0)[0xe8] = 1;
  return;
}


// Function: CCan_BaicQd_Fl::HandleCanCmd @ 0x1edc42
unsigned int CCan_BaicQd_Fl::HandleCanCmd(void *a0,void *a1)
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v3 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 0x30) {
    _ZN14CCan_BaicQd_Fl7DealEPSEPh(a0,v3);
    return 0;
  }
  if (0x31 <= v2) { // branch-flip
    if (v2 == 0x7e) {
      _ZN14CCan_BaicQd_Fl14DealFactoryVerEPh(a0,v3,0x7e);
      return 0;
    }
    if (v2 == 0x7f) {
      _ZN14CCan_BaicQd_Fl7DealVerEPh(a0,v3,0x7f);
      return 0;
    }
    if (v2 == 0x7d) {
      _ZN14CCan_BaicQd_Fl10DealEcuVerEPh(a0,v3,0x7d);
      return 0;
    }
  }
  else {
    if (v2 == 0x2a) {
      _ZN14CCan_BaicQd_Fl9DealRadarEPh(a0,v3);
      return 0;
    }
    if (v2 == 0x2c) {
      _ZN14CCan_BaicQd_Fl11DealSetInfoEPh(a0,v3);
      return 0;
    }
    if (v2 == 0x19) {
      _ZN14CCan_BaicQd_Fl6dealACEPh(a0,v3);
      return 0;
    }
  }
  _Z16Can_DataCallBackPhi(a1,v1 + 4);
  return 0;
}


// Function: CCan_BaicQd_Fl::TimeSet @ 0x1edca6
void CCan_BaicQd_Fl::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint1 v3 [6]; // stack - 0x28
  int2 v4 [10]; // stack - 0x20
  unsigned long long v5;
  char v6; // stack - 0x22
  
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < a0[0x3fc] + 800U)
    return;
  a0[0x3fc] = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
  memset(v4,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v4);
  v3[0] = (char)v4[0] + 0x30;
  if (100 <= (uint2)(v4[0] - 2000U))
    v3[0] = 0;
  v3[0] |= 0x80;
  v1 = _Z14Can_TimeFormatv(v2);
  v6 = v1 != 0;
  (**(code **)(*a0 + 0x2c))(a0,0x91,v3,7);
  return;
}


// Function: CCan_BaicQd_Fl::QueryEps @ 0x1edd6a
void CCan_BaicQd_Fl::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN14CCan_BaicQd_Fl5QueryEh(a0,0x30); // tail-call
    return;
  }
  return;
}


// Function: CCan_BaicQd_Fl::DealQuery @ 0x1edd9e
void CCan_BaicQd_Fl::DealQuery(void *a0)
{
  if (!((int4 *)a0)[0x3df]) {
    _ZN14CCan_BaicQd_Fl5QueryEh(a0,0x2c); // tail-call
    return;
  }
  return;
}


// Function: CCan_BaicQd_Fl::SendSourceInfo @ 0x1eddac
unsigned int CCan_BaicQd_Fl::SendSourceInfo(unsigned int a0)
{
  _ZN14CCan_BaicQd_Fl7TimeSetEv(a0);
  _ZN14CCan_BaicQd_Fl9DealQueryEv(a0);
  _ZN14CCan_BaicQd_Fl8QueryEpsEv(a0);
  return 0;
}


// Function: CCan_BaicQd_Fl::Start @ 0x1eddc4
unsigned int CCan_BaicQd_Fl::Start(unsigned int a0)
{
  _ZN14CCan_BaicQd_Fl5QueryEh(a0,0x7f);
  _Z5Sleepi(10);
  _ZN14CCan_BaicQd_Fl5QueryEh(a0,0x7e);
  _Z5Sleepi(10);
  _ZN14CCan_BaicQd_Fl5QueryEh(a0,0x7d);
  _Z5Sleepi(10);
  _ZN14CCan_BaicQd_Fl5QueryEh(a0,0x2c);
  _Z10Can_SoSynci(0);
  return 0;
}

