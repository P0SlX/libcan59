// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMahindraWc::CarSet @ 0x1b659a
void CCanMahindraWc::CarSet(int4 *a0,char a1,char a2)
{
  unsigned int v1; // stack - 0xc
  
  v1 = CONCAT11(a2,a1);
  v1 = CONCAT22(0xffff,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x6f,&v1,4,a0);
  return;
}


// Function: CCanMahindraWc::Query @ 0x1b65bc
void CCanMahindraWc::Query(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,5,1,a1,a1);
  return;
}


// Function: CCanMahindraWc::CCanMahindraWc @ 0x1b603c
unsigned int * CCanMahindraWc::CCanMahindraWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24edb0;
  _ZN4CCan10SetCanTypeEj(a0,0x118);
  _ZN4CCan13SetSubTypeMaxEj(a0,5);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x3df] = 0;
  memset((void *)((int4)a0 + 0xf7d),0,0xf);
  memset(&a0[0x3c8],0,0x10);
  memset(&a0[0x3cc],0,0x4c);
  a0[0x3e3] = 0;
  return a0;
}


// Function: CCanMahindraWc::Stop @ 0x1b6006
unsigned int CCanMahindraWc::Stop(void)
{
  return 0;
}


// Function: CCanMahindraWc::~CCanMahindraWc @ 0x1b600c
unsigned int * CCanMahindraWc::~CCanMahindraWc(unsigned int *a0)
{
  *a0 = 0x24edb0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanMahindraWc::~CCanMahindraWc @ 0x1b6028
unsigned int CCanMahindraWc::~CCanMahindraWc(unsigned int a0)
{
  _ZN14CCanMahindraWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMahindraWc::DealBaseInfo @ 0x1b60a4
void CCanMahindraWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint1 v2;
  uint4 v3;
  uint4 v4;
  int4 v5;
  uint4 v6; // r2
  int2 v7;
  int4 v8; // r3
  unsigned long long v9;
  
  switch(((char *)a1)[2]) {
    case 1:
      v5 = 0x10001;
      break;
    case 2:
      v5 = 0x10002;
      break;
    case 3:
      v5 = 0x10000;
      break;
    case 4:
      v5 = 0x10054;
      break;
    default:
      v5 = 0;
      break;
    case 8:
      _ZN4CCan9GetBtInfoEv();
      v2 = ((uint1 *)a0)[0xbd0];
      v8 = 0x10003;
      v5 = 0x10043;
      goto label_1b60ee;
    case 9:
      _ZN4CCan9GetBtInfoEv();
      v2 = ((uint1 *)a0)[0xbd0];
      v8 = 0x10004;
      v5 = 0x10044;
label_1b60ee:
      if (2 <= v2)
        v5 = v8;
      break;
    case 0xb:
      v5 = 0x10005;
    
  }
  v6 = ((uint1 *)a1)[3];
  v4 = dat_25bf84;
  v3 = dat_25bf84;
  if (((dat_25bf84 != v6) && (v3 = v6, v5)) && (v6 == 1)) {
    dat_25bf84 = v6;
    v9 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v9 >> 0x20);
    v4 = (uint4)v9;
    v3 = dat_25bf84;
  }
  dat_25bf84 = v3;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v5);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v7 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v7;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanMahindraWc::DealDoorInfo @ 0x1b61a0
void CCanMahindraWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf7c] != v1) {
    ((uint1 *)a0)[0xf7c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanMahindraWc::Temp2Str @ 0x1b61f8
unsigned int CCanMahindraWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanMahindraWc::DealAC @ 0x1b6258
void CCanMahindraWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r2
  uint4 v3; // r3
  int4 v4; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = a1[0xb];
  v2 = 1 - v3;
  if (2 <= v3)
    v2 = 0;
  if (v3 == 0xff)
    v2 |= 1;
  if (v2) // branch-flip
    v4 = -1000;
  else {
    v4 = v3 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v4;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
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
        goto label_1b6326;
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
label_1b6326:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN14CCanMahindraWc8Temp2StrEi(a0,0);
  _ZN14CCanMahindraWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf7d),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xf7d),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanMahindraWc::DealSpeedInfo @ 0x1b6378
void CCanMahindraWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanMahindraWc::CalcRadar @ 0x1b6394
uint4 CCanMahindraWc::CalcRadar(unsigned int a0,int4 a1)
{
  if ((a1 - 1U & 0xffU) <= 3)
    return (a1 * 10 & 0x3ffU) >> 2;
  return 0;
}


// Function: CCanMahindraWc::DealRadar @ 0x1b63aa
void CCanMahindraWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCanMahindraWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN14CCanMahindraWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN14CCanMahindraWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN14CCanMahindraWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMahindraWc::DealCarSet @ 0x1b640a
void CCanMahindraWc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3cb] = *a1 & 1;
  return;
}


// Function: CCanMahindraWc::DealVer @ 0x1b642a
void CCanMahindraWc::DealVer(void *a0,char *a1)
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


// Function: CCanMahindraWc::DealTpmsInfo @ 0x1b6464
void CCanMahindraWc::DealTpmsInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r2
  
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3ce] = (uint4)(v1 >> 7);
  v2 = *a1;
  v3 = (v2 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cf] = v3;
  if (((v1 >> 7)) && (v3 != dat_25bf88)) {
    dat_25bf88 = (uint1)(((uint4)v2 << 0x19) >> 0x1f);
    _ZN4CCan7GotoWinEi(a0,3,v3,0x25bf84,a3);
  }
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d1] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d2] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d3] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d4] = (a1[1] & 0xf) >> 3;
  ((int4 *)a0)[0x3d5] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3d6] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3d7] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3d8] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x3d9] = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  ((uint4 *)a0)[0x3da] = (uint4)a1[0xc];
  ((uint4 *)a0)[0x3db] = (uint4)a1[0xd];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[0xe];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[0xf];
  ((uint4 *)a0)[0x3de] = (uint4)a1[0x10];
  return;
}


// Function: CCanMahindraWc::HandleCanCmd @ 0x1b6530
unsigned int CCanMahindraWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x32) {
    _ZN14CCanMahindraWc13DealSpeedInfoEPh(a0,v3,(uint4)v1,0x32,a3);
    return 1;
  }
  if (v2 <= 0x32) {
    if (v2 == 0x12) {
      _ZN14CCanMahindraWc12DealDoorInfoEPh(a0,v3);
      return 1;
    }
    if (v2 != 0x31) {
      if (v2 != 0x11)
        return 1;
      _ZN14CCanMahindraWc12DealBaseInfoEPh();
      return 1;
    }
    _ZN14CCanMahindraWc6DealACEPh(a0,v3);
    return 1;
  }
  if (v2 == 0x48) {
    _ZN14CCanMahindraWc12DealTpmsInfoEPh(a0,v3,0x48);
    return 1;
  }
  if (v2 <= 0x48) {
    if (v2 != 0x41)
      return 1;
    _ZN14CCanMahindraWc9DealRadarEPh(a0,v3,0x41);
    return 1;
  }
  if (v2 == 0x61) {
    _ZN14CCanMahindraWc10DealCarSetEPh(a0,v3);
    return 1;
  }
  if (v2 != 0xf0)
    return 1;
  _ZN14CCanMahindraWc7DealVerEPh(a0,v3,0xf0);
  return 1;
}


// Function: CCanMahindraWc::CarTypeSet @ 0x1b65ce
void CCanMahindraWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT22(v2._2_2_,0x3100);
  v2 = CONCAT31(v2._1_3_,v1 + '\x01');
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanMahindraWc::Start @ 0x1b65f2
unsigned int CCanMahindraWc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x30))(a0,0x81,1);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x30))(a0,0x81,1);
  _ZN14CCanMahindraWc10CarTypeSetEv(a0);
  return 0;
}

