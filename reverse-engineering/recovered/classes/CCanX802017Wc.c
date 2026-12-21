// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanX802017Wc::Query @ 0x18f016
void CCanX802017Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanX802017Wc::CameraSet @ 0x18f048
void CCanX802017Wc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanX802017Wc::CCanX802017Wc @ 0x18eaa0
unsigned int * CCanX802017Wc::CCanX802017Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24ce30;
  _ZN4CCan10SetCanTypeEj(a0,0xbe);
  *(char *)&a0[0x3cf] = 0;
  ((char *)a0)[0xf3d] = 0;
  ((char *)a0)[0xf3e] = 0;
  memset((void *)((int4)a0 + 0xf3f),0,10);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c8],0,0x1c);
  return a0;
}


// Function: CCanX802017Wc::Stop @ 0x18ea66
unsigned int CCanX802017Wc::Stop(void)
{
  return 0;
}


// Function: CCanX802017Wc::SendSourceInfo @ 0x18ea6a
unsigned int CCanX802017Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanX802017Wc::~CCanX802017Wc @ 0x18ea70
unsigned int * CCanX802017Wc::~CCanX802017Wc(unsigned int *a0)
{
  *a0 = 0x24ce30;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanX802017Wc::~CCanX802017Wc @ 0x18ea8c
unsigned int CCanX802017Wc::~CCanX802017Wc(unsigned int a0)
{
  _ZN13CCanX802017WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanX802017Wc::DealBaseInfo @ 0x18eaf8
void CCanX802017Wc::DealBaseInfo(void *a0,void *a1) // return-dupe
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
    v3 = *(int4 *)(v4 * 4 + 0x244358);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25be78;
  v2 = dat_25be78;
  if (((dat_25be78 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25be78 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25be78;
  }
  dat_25be78 = v2;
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
    if (-0x21c <= v7) goto label_18eb6e;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_18eb6e:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanX802017Wc::DealPanKey @ 0x18eb98
void CCanX802017Wc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v1 = *a1;
  if (v1 == 0x16) {
    v2 = 0x10005;
    goto label_18ec20;
  }
  if (0x17 <= v1) { // branch-flip
    if (v1 == 0x39) {
      v2 = 0x10039;
      goto label_18ec20;
    }
    if (0x3a <= v1) { // branch-flip
      if (v1 == 0x3f) {
        v2 = 0x10054;
        goto label_18ec20;
      }
      if (v1 == 0x43) {
        v2 = 0x10040;
        goto label_18ec20;
      }
      if (v1 == 0x3e) {
        v2 = 0x1001b;
        goto label_18ec20;
      }
    }
    else {
      if (v1 == 0x28) {
        v2 = 0x10003;
        goto label_18ec20;
      }
      if (v1 == 0x33) {
        v2 = 0x10034;
        goto label_18ec20;
      }
      if (v1 == 0x24) {
        v2 = 0x10055;
        goto label_18ec20;
      }
    }
  }
  else {
    if (v1 == 9) {
      v2 = 0x10000;
      goto label_18ec20;
    }
    if (10 <= v1) { // branch-flip
      if (v1 <= 0xf) {
        v2 = v1 + 0xfffd;
        goto label_18ec20;
      }
      if (v1 == 0x15) {
        v2 = 0x1002d;
        goto label_18ec20;
      }
    }
    else {
      if (v1 == 2) {
        v2 = 0x10043;
        goto label_18ec20;
      }
      if (v1 == 3) {
        v2 = 0x10044;
        goto label_18ec20;
      }
      if (v1 == 1) {
        v2 = 0x10012;
        goto label_18ec20;
      }
    }
  }
  v2 = 0;
label_18ec20:
  v1 = a1[1];
  if (((dat_25be7c != v1) && (dat_25be7c = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanX802017Wc::DealEcdKey @ 0x18ec74
void CCanX802017Wc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf3d];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_18ec9e;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18ec9e:
    ((char *)a0)[0xf3d] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf3e];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_18ecbc;
    v1 = 0x10043;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18ecbc:
  ((char *)a0)[0xf3e] = (char)a2;
  return;
}


// Function: CCanX802017Wc::CalcRadar @ 0x18ecd0
char CCanX802017Wc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return __aeabi_idiv(a1 * 10,3,a2,v1,a3);
  return 0;
}


// Function: CCanX802017Wc::DealRadar @ 0x18ecec
void CCanX802017Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN13CCanX802017Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN13CCanX802017Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN13CCanX802017Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN13CCanX802017Wc9CalcRadarEh(a0,(uint1)v1);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN13CCanX802017Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[5];
    ((unsigned int *)a0)[0xba] = _ZN13CCanX802017Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[6];
    ((unsigned int *)a0)[0xbb] = _ZN13CCanX802017Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[7];
    ((unsigned int *)a0)[0xbc] = _ZN13CCanX802017Wc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanX802017Wc::DealDoorInfo @ 0x18eda2
void CCanX802017Wc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf3c] != v1) {
    ((uint1 *)a0)[0xf3c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanX802017Wc::Temp2Str @ 0x18edf8
unsigned int CCanX802017Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanX802017Wc::DealAC @ 0x18ee58
void CCanX802017Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
        goto label_18eef6;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_18eef6:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN13CCanX802017Wc8Temp2StrEi(a0,0);
  _ZN13CCanX802017Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf3f),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xf3f),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanX802017Wc::DealCameraSta @ 0x18ef44
void CCanX802017Wc::DealCameraSta(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3cb] = (uint4)((uint1 *)a1)[3];
  ((uint4 *)a0)[0x3cc] = (uint4)((uint1 *)a1)[4];
  ((uint4 *)a0)[0x3cd] = (uint4)((uint1 *)a1)[5];
  ((uint4 *)a0)[0x3ce] = (uint4)((uint1 *)a1)[6];
  return;
}


// Function: CCanX802017Wc::DealVer @ 0x18ef6e
void CCanX802017Wc::DealVer(void *a0,char *a1)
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


// Function: CCanX802017Wc::HandleCanCmd @ 0x18efa6
unsigned int CCanX802017Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x22) {
    _ZN13CCanX802017Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5],0x22,a3);
    return 1;
  }
  if (v1 <= 0x22) {
    if (v1 == 0x12) {
      _ZN13CCanX802017Wc12DealDoorInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x21) {
      if (v1 != 0x11)
        return 1;
      _ZN13CCanX802017Wc12DealBaseInfoEPh(a0,v2,0x11);
      return 1;
    }
    _ZN13CCanX802017Wc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x41) {
    _ZN13CCanX802017Wc9DealRadarEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x41) {
    if (v1 != 0x31)
      return 1;
    _ZN13CCanX802017Wc6DealACEPh(a0,v2);
    return 1;
  }
  if (v1 == 0xe8) {
    _ZN13CCanX802017Wc13DealCameraStaEPh(a0,v2);
    return 1;
  }
  if (v1 != 0xf0)
    return 1;
  _ZN13CCanX802017Wc7DealVerEPh(a0,v2,0xf0);
  return 1;
}


// Function: CCanX802017Wc::CarTypeSet @ 0x18f02c
void CCanX802017Wc::CarTypeSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,0xf);
  return;
}


// Function: CCanX802017Wc::Start @ 0x18f03c
unsigned int CCanX802017Wc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN13CCanX802017Wc10CarTypeSetEh(a0,9,a2,a3,a3);
  return 0;
}

