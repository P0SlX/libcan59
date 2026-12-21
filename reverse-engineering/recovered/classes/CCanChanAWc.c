// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChanAWc::Query @ 0x19be8e
void CCanChanAWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanChanAWc::CarSet @ 0x19beb6
void CCanChanAWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8c,a1,a2,a3);
  return;
}


// Function: CCanChanAWc::CameraSet @ 0x19bea4
void CCanChanAWc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x4a,a1,a2,a3);
  return;
}


// Function: CCanChanAWc::CCanChanAWc @ 0x19b8d8
unsigned int * CCanChanAWc::CCanChanAWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24d6d0;
  _ZN4CCan10SetCanTypeEj(a0,0xd6);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[999] = 0;
  memset((void *)((int4)a0 + 0xf9d),0,8);
  memset(&a0[0x3cb],0,0x38);
  memset(&a0[0x3d9],0,0x38);
  memset(&a0[0x3c8],0,0xc);
  return a0;
}


// Function: CCanChanAWc::Stop @ 0x19b89e
unsigned int CCanChanAWc::Stop(void)
{
  return 0;
}


// Function: CCanChanAWc::SendSourceInfo @ 0x19b8a2
unsigned int CCanChanAWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanChanAWc::~CCanChanAWc @ 0x19b8a8
unsigned int * CCanChanAWc::~CCanChanAWc(unsigned int *a0)
{
  *a0 = 0x24d6d0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanChanAWc::~CCanChanAWc @ 0x19b8c4
unsigned int CCanChanAWc::~CCanChanAWc(unsigned int a0)
{
  _ZN11CCanChanAWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChanAWc::DealBaseInfo @ 0x19b948
void CCanChanAWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = 0;
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v4 <= 0xd)
    v3 = *(int4 *)(v4 * 4 + 0x24490c);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bee4;
  v2 = dat_25bee4;
  if (((dat_25bee4 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bee4 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bee4;
  }
  dat_25bee4 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_19b9be;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_19b9be:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChanAWc::DealPanKey @ 0x19b9e8
void CCanChanAWc::DealPanKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  int4 v1;
  bool v2;
  
  v2 = a1 == 9;
  switch(a1) {
    default:
      goto label_19ba26;
    case 1:
      goto label_19ba0a;
    case 2:
      v1 = 0x10043;
      break;
    case 3:
      goto label_19ba02;
    case 9:
      v1 = 0x10000;
      if (v2) goto label_19ba2c;
      if (9 < a1) { // branch-flip
        v2 = 0;
        goto label_19ba14;
      }
      v2 = 0;
      break;
    case 0x33:
      goto label_19ba22;
    case 0x45:
label_19ba14:
      if (v2) goto label_19ba2c;
      v2 = v1 == 0x46;
      if (v2) goto label_19ba1a;
      goto label_19ba1c;
    case 0x46:
label_19ba1a:
      v1 = 0x10002;
label_19ba1c:
      if (v2) goto label_19ba2c;
      v2 = v1 == 0x33;
      if (v2) {
label_19ba22:
        v1 = 0x10034;
      }
      if (v2) goto label_19ba2c;
      goto label_19ba26;
    
  }
  if (!v2) {
    v2 = v1 == 3;
    if (v2) {
label_19ba02:
      v1 = 0x10044;
    }
    if (!v2) {
      if (v1 != 1) { // branch-flip
label_19ba26:
        v1 = 0;
      }
      else {
label_19ba0a:
        v1 = 0x10014;
      }
    }
  }
label_19ba2c:
  if (dat_25bee8 == a2)
    return;
  if (v1 && a2 == 1) {
    dat_25bee8 = a2;
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  dat_25bee8 = a2;
  return;
}


// Function: CCanChanAWc::DealDoorInfo @ 0x19ba70
void CCanChanAWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0xf9c] != v1) {
    ((uint1 *)a0)[0xf9c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChanAWc::DealCameraSta @ 0x19bac6
void CCanChanAWc::DealCameraSta(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = ((uint1 *)a1)[1] & 3;
  return;
}


// Function: CCanChanAWc::DealCarSet @ 0x19badc
void CCanChanAWc::DealCarSet(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3e0] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3db] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3dc] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3dd] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3de] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3e1] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e2] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e3] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e4] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e5] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e6] = (a1[1] & 3) >> 1;
  v1 = a1[1];
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3df] = v1 & 1;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x3ce] = (a1[3] & 0x3f) >> 3;
  ((uint4 *)a0)[0x3cf] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3d0] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3d1] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d2] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x3d4] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d5] = (a1[5] & 0x1f) >> 2;
  ((uint4 *)a0)[0x3d6] = a1[5] & 3;
  ((uint4 *)a0)[0x3d7] = (a1[6] & 3) >> 1;
  ((uint4 *)a0)[0x3d8] = a1[6] & 1;
  return;
}


// Function: CCanChanAWc::CalcRadar @ 0x19bbd8
char CCanChanAWc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x244944);
  return 0;
}


// Function: CCanChanAWc::DealRadar @ 0x19bbf4
void CCanChanAWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanChanAWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanChanAWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanChanAWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanChanAWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN11CCanChanAWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN11CCanChanAWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanChanAWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanChanAWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChanAWc::Temp2Str @ 0x19bca4
unsigned int CCanChanAWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0x10) { // branch-flip
      if ((uint4)(v3 - 2U) <= 0xd) {
        sprintf(v1,"Lev %d",a3);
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


// Function: CCanChanAWc::DealAC @ 0x19bd0c
void CCanChanAWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 == 2) {
    ((unsigned int *)a0)[0x6f] = 1;
    goto label_19bd98;
  }
  if (v1 != 3) {
    if (v1 != 5) { // branch-flip
      if (v1 == 6) {
        ((unsigned int *)a0)[0x73] = 1;
        goto label_19bd98;
      }
      if (v1 != 0xc) goto label_19bd98;
      ((unsigned int *)a0)[0x6f] = 1;
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  ((unsigned int *)a0)[0x74] = 1;
label_19bd98:
  ((uint4 *)a0)[0x75] = (uint4)a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN11CCanChanAWc8Temp2StrEi(a0,0);
  _ZN11CCanChanAWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf9d),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf9d),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanChanAWc::DealVer @ 0x19bde8
void CCanChanAWc::DealVer(void *a0,char *a1)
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


// Function: CCanChanAWc::HandleCanCmd @ 0x19be20
unsigned int CCanChanAWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN11CCanChanAWc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (v1 <= 0x31) {
    if (v1 == 0x12) {
      _ZN11CCanChanAWc12DealDoorInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x21) {
      if (v1 != 0x11)
        return 1;
      _ZN11CCanChanAWc12DealBaseInfoEPh(a0,v2,0x11);
      return 1;
    }
    _ZN11CCanChanAWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    return 1;
  }
  if (v1 == 0x45) {
    _ZN11CCanChanAWc13DealCameraStaEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x45) {
    if (v1 != 0x41)
      return 1;
    _ZN11CCanChanAWc9DealRadarEPh(a0,v2,0x41);
    return 1;
  }
  if (v1 == 0x87) {
    _ZN11CCanChanAWc10DealCarSetEPh(a0,v2);
    return 1;
  }
  if (v1 != 0xf0)
    return 1;
  _ZN11CCanChanAWc7DealVerEPh(a0,v2,0xf0);
  return 1;
}


// Function: CCanChanAWc::DealCarType @ 0x19bec8
void CCanChanAWc::DealCarType(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT22(v2,0x1300);
  v1 = CONCAT31(v1,4);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,a0);
  return;
}


// Function: CCanChanAWc::Start @ 0x19bee4
unsigned int CCanChanAWc::Start(void)
{
  _ZN11CCanChanAWc11DealCarTypeEv();
  return 0;
}

