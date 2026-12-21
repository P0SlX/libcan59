// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCrownWc::AirSet @ 0x185f96
void CCanCrownWc::AirSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCanCrownWc::AudioSet @ 0x185fa8
void CCanCrownWc::AudioSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf0,a1,a2,a3);
  return;
}


// Function: CCanCrownWc::TunerSet @ 0x185fba
void CCanCrownWc::TunerSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1;
  int4 v2; // r3
  unsigned int v3; // stack - 0x14
  bool v4;
  char v5 [3]; // stack - 0x13
  unsigned int v6; // stack - 0x10
  
  v5._0_3_ = SUB43((uint4)a1 >> 8,0);
  switch(a1) {
    case 0x10:
      v3 = CONCAT31(v5._0_3_,3);
      v2 = a0[0x3d1];
      if (v2 != 2) goto label_186000;
      v1 = 2;
      goto label_185fec;
    case 0x11:
      v1 = 5;
      break;
    case 0x12:
      v1 = 6;
      break;
    case 0x13:
      v3 = CONCAT31(v5._0_3_,7);
      v2 = a0[0x3d6];
label_186000:
      v4 = v2 == 3;
      goto label_185fe8;
    default:
      v5._1_2_ = SUB42((uint4)a1 >> 0x10,0);
      v3 = CONCAT11((char)a2,(char)a1);
      v6 = a2; // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0xf1,&v3,2,a0);
      return;
    
  }
  v3 = CONCAT31(v5._0_3_,v1);
  v4 = a0[0x3d6] == 6;
label_185fe8:
  if (v4)
    v1 = 0;
  else {
    v1 = 1;
  }
label_185fec:
  v3 = CONCAT11(v1,v3);
  v6 = a2;
  (**(code **)(*a0 + 0x2c))(a0,0xf1,&v3,2,a0);
  return;
}


// Function: CCanCrownWc::CdSet @ 0x18601e
void CCanCrownWc::CdSet(int4 *a0,int4 a1,char a2)
{
  char v1; // r3
  int4 v2; // stack - 0xc
  bool v3;
  
  if (a1 != 0x11) { // branch-flip
    if (a1 != 0x12) { // branch-flip
      if (a1 == 0x10) {
        v2 = 3;
        if (a0[0x3f9] & 0x20U) {
          v1 = 2; // return-dupe
          v2._0_2_ = CONCAT11(v1,(char)v2); // return-dupe
          v2 = (uint4)(uint2)v2;
          (**(code **)(*a0 + 0x2c))(a0,0xf2,&v2,2,a0);
          return;
        }
        v3 = (a0[0x3f9] & 0x10U) == 0;
        goto label_186076;
      }
      v2 = a1;
    }
    else {
      v2 = 5;
      if (a0[0x3f9] & 8U) {
        v1 = 2;
        v2._0_2_ = CONCAT11(v1,(char)v2);
        v2 = (uint4)(uint2)v2;
        (**(code **)(*a0 + 0x2c))(a0,0xf2,&v2,2,a0);
        return;
      }
      v3 = (a0[0x3f9] & 4U) == 0;
label_186076:
      a2 = 0;
      if (v3) {
        v1 = 1;
        v2._0_2_ = CONCAT11(v1,(char)v2);
        v2 = (uint4)(uint2)v2;
        (**(code **)(*a0 + 0x2c))(a0,0xf2,&v2,2,a0);
        return;
      }
    }
    v2._0_2_ = CONCAT11(a2,(char)v2);
  }
  else {
    v2 = 4;
    if (!(a0[0x3f9] & 0x80U)) {
      v3 = (a0[0x3f9] & 0x40U) == 0;
      goto label_186076;
    }
    v1 = 2;
    v2._0_2_ = CONCAT11(v1,(char)v2);
    v2 = (uint4)(uint2)v2;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xf2,&v2,2,a0);
  return;
}


// Function: CCanCrownWc::SourceSet @ 0x186092
void CCanCrownWc::SourceSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf3,a1,a2,a3);
  return;
}


// Function: CCanCrownWc::Query @ 0x1860a4
void CCanCrownWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6a,a1,a2,a3);
  return;
}


// Function: CCanCrownWc::CCanCrownWc @ 0x1857d4
unsigned int * CCanCrownWc::CCanCrownWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c5f0;
  _ZN4CCan10SetCanTypeEj(a0,0xa8);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x403] = 0;
  memset((void *)((int4)a0 + 0x100d),0,8);
  memset(&a0[0x3c8],0,0x1c);
  memset(&a0[0x3cf],0,0x20);
  memset(&a0[0x3d7],0,0x68);
  memset(&a0[0x3f1],0,0x28);
  memset(&a0[0x3fb],0,0x20);
  ((char *)a0)[0x1017] = 0;
  *(char *)&a0[0x406] = 0;
  ((char *)a0)[0x1015] = 0xff;
  ((char *)a0)[0x1016] = 0;
  return a0;
}


// Function: CCanCrownWc::Start @ 0x185798
unsigned int CCanCrownWc::Start(void)
{
  return 0;
}


// Function: CCanCrownWc::Stop @ 0x18579c
unsigned int CCanCrownWc::Stop(void)
{
  return 0;
}


// Function: CCanCrownWc::SendSourceInfo @ 0x1857a0
unsigned int CCanCrownWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanCrownWc::~CCanCrownWc @ 0x1857a4
unsigned int * CCanCrownWc::~CCanCrownWc(unsigned int *a0)
{
  *a0 = 0x24c5f0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanCrownWc::~CCanCrownWc @ 0x1857c0
unsigned int CCanCrownWc::~CCanCrownWc(unsigned int a0)
{
  _ZN11CCanCrownWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCrownWc::DealBaseInfo @ 0x185864
void CCanCrownWc::DealBaseInfo(int4 a0,void *a1) // return-dupe
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[4];
  if (0x20 <= (uint1)(v1 - 1)) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x2439e4);
  }
  if (*(char *)(a0 + 0x100c) == v1)
    return;
  *(char *)(a0 + 0x100c) = v1;
  if (v2 == 0x20) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  if (!v2)
    return;
  _ZN4CCan15HandleKeyDirectEi(); // tail-call
  return;
}


// Function: CCanCrownWc::DealPKey @ 0x1858a4
void CCanCrownWc::DealPKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  int4 v1; // r3
  bool v2;
  
  v2 = a1 == 0x2f;
  switch(a1) {
    default:
      goto label_1858e4;
    case 1:
      goto label_1858c4;
    case 0x20:
label_1858b4:
      v1 = 0x1001b;
      break;
    case 0x24:
      goto label_1858bc;
    case 0x2f:
      v1 = 0x10047;
      if (v2) goto label_1858e6;
      if (0x2f < a1) { // branch-flip
        v2 = a1 == 0x39;
        if (v2) goto label_1858ca;
        goto label_1858cc;
      }
      v2 = a1 == 0x20;
      if (v2) goto label_1858b4;
      break;
    case 0x30:
      goto label_1858da;
    case 0x39:
label_1858ca:
      v1 = 0x10039;
label_1858cc:
      if (v2) goto label_1858e6;
      v2 = a1 == 0x42;
      if (v2) goto label_1858d2;
      goto label_1858d4;
    case 0x42:
label_1858d2:
      v1 = 0x1001c;
label_1858d4:
      if (v2) goto label_1858e6;
      if (a1 == 0x30) {
label_1858da:
        v1 = 0x10003;
        goto label_1858e6;
      }
      goto label_1858e4;
    
  }
  if (!v2) {
    v2 = a1 == 0x24;
    if (v2) {
label_1858bc:
      v1 = 0x10057;
    }
    if (!v2) {
      if (a1 != 1) { // branch-flip
label_1858e4:
        v1 = 0;
      }
      else {
label_1858c4:
        v1 = 0x10014;
      }
    }
  }
label_1858e6:
  if (dat_25be04 == a1)
    return;
  if (v1 && a2 == 1) {
    dat_25be04 = a1;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  dat_25be04 = a1;
  return;
}


// Function: CCanCrownWc::DealEcdKey @ 0x185934
void CCanCrownWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x1017);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_18595c;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18595c:
    *(char *)(a0 + 0x1017) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x1018);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_185978;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_185978:
  *(char *)(a0 + 0x1018) = (char)a2;
  return;
}


// Function: CCanCrownWc::Temp2Str @ 0x185988
unsigned int CCanCrownWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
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
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
        return 0;
      }
      v2 = " ";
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


// Function: CCanCrownWc::DealAC @ 0x1859fc
void CCanCrownWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1; // r3
  unsigned int v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  v2 = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  if ((*a1 & 0x30) != 0x10) { // branch-flip
    if ((*a1 & 0x30) == 0x20) goto label_185a3c;
    ((unsigned int *)a0)[0x86] = 1;
  }
  else {
    v2 = 0;
label_185a3c:
    ((unsigned int *)a0)[100] = v2;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x8c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x88] = *a1 & 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[1];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN11CCanCrownWc8Temp2StrEi(a0,0);
  _ZN11CCanCrownWc8Temp2StrEi(a0,1);
  v1 = a1[3] & 0xf0;
  if (v1 != 0x10) { // branch-flip
    if (v1 != 0x20) {
      if (v1 != 0x30) { // branch-flip
        if (v1 != 0x40) goto label_185ab8;
        ((unsigned int *)a0)[0x6f] = 1;
      }
      else {
        ((unsigned int *)a0)[0x73] = 1;
      }
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_185ab8:
  ((uint4 *)a0)[0x75] = a1[3] & 0xf;
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x8a] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[99] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x8b] = a1[4] & 1;
  if (memcmp((void *)((int4)a0 + 0x100d),a1,5)) {
    memcpy((void *)((int4)a0 + 0x100d),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanCrownWc::DealHeadStatus @ 0x185b22
void CCanCrownWc::DealHeadStatus(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x7f) >> 6;
  v1 = *a1;
  v2 = v1 & 0xf;
  ((uint4 *)a0)[0x3cc] = v2;
  if ((((uint1 *)a0)[0x1015] != v2) && (((char *)a0)[0x1015] = (char)v2, !(v1 & 0xf) || v2 == 1))
    _ZN4CCan7GotoWinEi(a0,199,(int4)a0 + 0x1000,v2,a3);
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ce] = a1[1] & 0x7f;
  return;
}


// Function: CCanCrownWc::DealTunerInfo @ 0x185b78
void CCanCrownWc::DealTunerInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)*a1;
  ((int4 *)a0)[0x3d2] = (uint4)a1[1] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d4] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3d5] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d6] = (uint4)a1[5];
  return;
}


// Function: CCanCrownWc::DealTunerPreset @ 0x185bb4
void CCanCrownWc::DealTunerPreset(void *a0,char *a1) // return-dupe
{
  char *v1;
  char *v2;
  char v3;
  int4 v4; // r3
  int4 v5;
  
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  v3 = *a1;
  if (v3 == '\x01') {
    ((unsigned int *)a0)[0x3d9] = 1;
    ((unsigned int *)a0)[0x3da] = 1;
    v5 = 0;
    do {
      v1 = &a1[2];
      v4 = v5 + 4;
      v2 = &a1[1];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v5 + 0xf6c) = (uint4)(uint1)*v2 + (uint4)(uint1)*v1 * 0x100;
      v5 = v4;
    } while (v4 != 0x18);
    return;
  }
  if (v3 != '\x02') {
    if (v3 != '\x03')
      return;
    ((unsigned int *)a0)[0x3e9] = 1;
    ((unsigned int *)a0)[0x3ea] = 1;
    v5 = 0;
    do {
      v1 = &a1[2];
      v4 = v5 + 4;
      v2 = &a1[1];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v5 + 0xfac) = (uint4)(uint1)*v2 + (uint4)(uint1)*v1 * 0x100;
      v5 = v4;
    } while (v4 != 0x18);
    return;
  }
  ((unsigned int *)a0)[0x3e1] = 1;
  ((unsigned int *)a0)[0x3e2] = 1;
  v5 = 0;
  do {
    v1 = &a1[2];
    v4 = v5 + 4;
    v2 = &a1[1];
    a1 = &a1[2];
    *(uint4 *)((int4)a0 + v5 + 0xf8c) = (uint4)(uint1)*v2 + (uint4)(uint1)*v1 * 0x100;
    v5 = v4;
  } while (v4 != 0x18);
  return;
}


// Function: CCanCrownWc::BcdToDec @ 0x185c34
uint4 CCanCrownWc::BcdToDec(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = ((int4)a1 >> 4) * 10;
  if (10 <= (int4)a1 >> 4)
    v1 = 0;
  if ((a1 & 0xf) <= 9)
    v1 = v1 + (a1 & 0xf) & 0xff;
  return v1;
}


// Function: CCanCrownWc::DealCdInfo @ 0x185c4e
void CCanCrownWc::DealCdInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[0x3f1] = 1;
  ((unsigned int *)a0)[0x3f2] = 1;
  ((uint4 *)a0)[0x3f3] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3f4] = (uint4)a1[1];
  v1 = a1[2];
  ((uint4 *)a0)[0x3f5] = (uint4)v1;
  v2 = a1[3];
  ((unsigned int *)a0)[0x3f6] = _ZN11CCanCrownWc8BcdToDecEh(a0,v2,a2,(uint4)v1,a3);
  v1 = a1[4];
  ((unsigned int *)a0)[0x3f7] = _ZN11CCanCrownWc8BcdToDecEh(a0,v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0x3f8] = _ZN11CCanCrownWc8BcdToDecEh(a0,v1);
  ((uint4 *)a0)[0x3f9] = (uint4)a1[6];
  ((uint4 *)a0)[0x3fa] = (uint4)a1[7];
  return;
}


// Function: CCanCrownWc::DealAudioInfo @ 0x185ca2
void CCanCrownWc::DealAudioInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fb] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x3fd] = (uint4)*a1;
  ((uint4 *)a0)[0x3fe] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ff] = (uint4)a1[2];
  ((uint4 *)a0)[0x400] = (uint4)a1[3];
  ((uint4 *)a0)[0x401] = (uint4)a1[4];
  ((uint4 *)a0)[0x402] = (uint4)a1[5];
  return;
}


// Function: CCanCrownWc::DealVer @ 0x185cd0
void CCanCrownWc::DealVer(void *a0,char *a1)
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


// Function: CCanCrownWc::DealCarInfo @ 0x185d08
void CCanCrownWc::DealCarInfo(void *a0,void *a1) // ternary
{
  char v1;
  uint1 v2; // r2
  unsigned short v3; // r3
  int2 v4;
  uint4 v5; // r3
  unsigned long long v6;
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[1] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  v2 = ((uint1 *)a1)[1] & 0xfc;
  if (((uint1 *)a0)[0x1016] != v2) {
    ((uint1 *)a0)[0x1016] = v2;
    _ZN4CCan7GotoWinEi(a0,0x80);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x22] = (((uint1 *)a1)[2] & 7) >> 2;
  ((uint4 *)a0)[0x19] = (((uint1 *)a1)[2] & 3) >> 1;
  ((uint4 *)a0)[0x1a] = ((uint1 *)a1)[2] & 1;
  v6 = __aeabi_idiv((uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100,10);
  ((unsigned int *)a0)[10] = (int4)v6;
  v5 = ((uint1 *)a1)[5];
  if (v5 != 1) { // branch-flip
    if (v5 == 2) goto label_185dc4;
    if (v5 != 3) {
      if ((v5 != 4) && (v5 != 5)) {
        v5 = (v5 != 6) ? 0xff : 7; // branch-flip
      }
      goto label_185dc4;
    }
    ((unsigned int *)a0)[0x20] = 1;
  }
  else {
    v5 = 0;
label_185dc4:
    ((uint4 *)a0)[0x20] = v5;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20));
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v4 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v4;
  if (0x21d <= v4) // branch-flip
    v3 = 0x21c;
  else {
    if (-0x21c <= v4) goto label_185e0a;
    v3 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_185e0a:
  v4 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v4;
  if (v4 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v4;
    ((char *)a0)[0x440] = 1;
  }
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[10] + (uint4)((uint1 *)a1)[9] * 0x100;
  return;
}


// Function: CCanCrownWc::CalcRadar @ 0x185e34
uint4 CCanCrownWc::CalcRadar(unsigned int a0,int4 a1)
{
  if ((a1 - 1U & 0xffU) <= 3)
    return (a1 * 10 & 0x3ffU) >> 2;
  return 0;
}


// Function: CCanCrownWc::DealRadar @ 0x185e4a
void CCanCrownWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanCrownWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanCrownWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanCrownWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanCrownWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN11CCanCrownWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN11CCanCrownWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanCrownWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanCrownWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCrownWc::HandleCanCmd @ 0x185ef8
unsigned int CCanCrownWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x82) {
    _ZN11CCanCrownWc6DealACEPh(a0,v2,a1,0x82,a3);
    return 1;
  }
  if (0x82 < v1) {
    if (v1 == 0x85) {
      _ZN11CCanCrownWc15DealTunerPresetEPh(a0,v2);
      return 1;
    }
    if (0x85 < v1) {
      if (v1 == 0x87) {
        _ZN11CCanCrownWc13DealAudioInfoEPh(a0,v2);
        return 1;
      }
      if (0x87 <= v1) {
        if (v1 != 0xf5)
          return 1;
        _ZN11CCanCrownWc7DealVerEPh(a0,v2,0xf5);
        return 1;
      }
      _ZN11CCanCrownWc10DealCdInfoEPh();
      return 1;
    }
    if (v1 == 0x83) {
      _ZN11CCanCrownWc14DealHeadStatusEPh(a0,v2,0x83);
      return 1;
    }
    if (v1 != 0x84)
      return 1;
    _ZN11CCanCrownWc13DealTunerInfoEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x22) {
    _ZN11CCanCrownWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
    return 1;
  }
  if (0x22 < v1) {
    if (v1 == 0x41) {
      _ZN11CCanCrownWc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 != 0x81)
      return 1;
    _ZN11CCanCrownWc12DealBaseInfoEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x1a) {
    _ZN11CCanCrownWc11DealCarInfoEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x21)
    return 1;
  _ZN11CCanCrownWc8DealPKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
  return 1;
}

