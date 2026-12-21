// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanElysionWc::CCanElysionWc @ 0x1864d0
unsigned int * CCanElysionWc::CCanElysionWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c6b0;
  _ZN4CCan10SetCanTypeEj(a0,0xaa);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  *(char *)&a0[0x42d] = 0;
  ((char *)a0)[0x10b5] = 0;
  ((char *)a0)[0x10b6] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c8],0,0x44);
  memset(&a0[0x3d9],0,0x38);
  memset(&a0[999],0,0xdc);
  memset(&a0[0x41e],0,0x2c);
  memset(&a0[0x429],0,0x10);
  return a0;
}


// Function: CCanElysionWc::SrcCmd @ 0x1869bc
void CCanElysionWc::SrcCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf3,a1,a2,a3);
  return;
}


// Function: CCanElysionWc::Start @ 0x186492
unsigned int CCanElysionWc::Start(void)
{
  return 0;
}


// Function: CCanElysionWc::Stop @ 0x186496
unsigned int CCanElysionWc::Stop(void)
{
  return 0;
}


// Function: CCanElysionWc::SendSourceInfo @ 0x18649a
unsigned int CCanElysionWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanElysionWc::~CCanElysionWc @ 0x1864a0
unsigned int * CCanElysionWc::~CCanElysionWc(unsigned int *a0)
{
  *a0 = 0x24c6b0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanElysionWc::~CCanElysionWc @ 0x1864bc
unsigned int CCanElysionWc::~CCanElysionWc(unsigned int a0)
{
  _ZN13CCanElysionWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanElysionWc::DealBaseInfo @ 0x186558
void CCanElysionWc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v1 <= 0xf)
    v2 = *(int4 *)(v1 * 4 + 0x243a98);
  v1 = ((uint1 *)a1)[3];
  if (((dat_25be0c != v1) && (dat_25be0c = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanElysionWc::DealDoorInfo @ 0x186598
void CCanElysionWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0x10b4] != v1) {
    ((uint1 *)a0)[0x10b4] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanElysionWc::DealPanKey @ 0x1865fc
void CCanElysionWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x60)
    v2 = *(int4 *)(v1 * 4 + 0x243ad8);
  v1 = a1[1];
  if (((dat_25be10 != v1) && (dat_25be10 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanElysionWc::DealEcdKey @ 0x18663c
void CCanElysionWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x10b5);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_186664;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_186664:
    *(char *)(a0 + 0x10b5) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x10b6);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_186682;
    v1 = 0x10043;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_186682:
  *(char *)(a0 + 0x10b6) = (char)a2;
  return;
}


// Function: CCanElysionWc::CalcRadar @ 0x186694
uint4 CCanElysionWc::CalcRadar(unsigned int a0,int4 a1)
{
  if ((a1 - 1U & 0xffU) <= 3)
    return (a1 * 10 & 0x3ffU) >> 2;
  return 0;
}


// Function: CCanElysionWc::DealRadar @ 0x1866aa
void CCanElysionWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN13CCanElysionWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN13CCanElysionWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN13CCanElysionWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN13CCanElysionWc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanElysionWc::DealVer @ 0x18670e
void CCanElysionWc::DealVer(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x11);
  return;
}


// Function: CCanElysionWc::DealYhInfo @ 0x18673c
void CCanElysionWc::DealYhInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)*a1;
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[1],a1[2]);
  ((uint4 *)a0)[0x3cc] = (uint4)CONCAT11(a1[3],a1[4]);
  ((uint4 *)a0)[0x3cd] = (uint4)CONCAT11(a1[5],a1[6]);
  ((uint4 *)a0)[0x3ce] = (uint4)a1[8] << 8 | (uint4)a1[7] << 0x10 | (uint4)a1[9];
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[10],a1[0xb]);
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[0xc] >> 7);
  ((uint4 *)a0)[0x3d1] = (a1[0xc] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d2] = (a1[0xc] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d3] = (a1[0xc] & 0xf) >> 2;
  ((uint4 *)a0)[0x3d4] = a1[0xc] & 3;
  ((uint4 *)a0)[0x3d5] = (uint4)a1[0xd];
  ((uint4 *)a0)[0x3d6] = (uint4)a1[0xe];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[0xf];
  ((uint4 *)a0)[0x3d8] = (uint4)a1[0x10];
  return;
}


// Function: CCanElysionWc::DealYhHis @ 0x1867d8
void CCanElysionWc::DealYhHis(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)a1[1] << 8 | (uint4)*a1 << 0x10 | (uint4)a1[2];
  ((uint4 *)a0)[0x3dc] = (uint4)CONCAT11(a1[3],a1[4]);
  ((uint4 *)a0)[0x3dd] = (uint4)a1[6] << 8 | (uint4)a1[5] << 0x10 | (uint4)a1[7];
  ((uint4 *)a0)[0x3de] = (uint4)CONCAT11(a1[8],a1[9]);
  ((uint4 *)a0)[0x3df] = (uint4)a1[0xb] << 8 | (uint4)a1[10] << 0x10 | (uint4)a1[0xc];
  ((uint4 *)a0)[0x3e0] = (uint4)CONCAT11(a1[0xd],a1[0xe]);
  return;
}


// Function: CCanElysionWc::DealOdysseyMenu @ 0x18683e
void CCanElysionWc::DealOdysseyMenu(void *a0,void *a1,uint4 a2) // return-dupe x2
{
  void *v1;
  uint4 v2; // r3
  int4 v3; // r3
  char *v4; // r3
  char v5; // r5
  
  if (a2 <= 2)
    return;
  v2 = ((uint1 *)a1)[1] >> 4;
  if (5 <= v2 || !v2)
    return;
  v3 = v2 - 1;
  ((int4 *)a0)[0x3e9] = v3;
  v5 = '\x10';
  ((unsigned int *)a0)[999] = 1;
  ((unsigned int *)a0)[1000] = 1;
  *(uint4 *)((int4)a0 + v3 * 4 + 0xfa8) = (((uint1 *)a1)[1] & 0xf) >> 1;
  *(uint4 *)((int4)a0 + v3 * 4 + 0xfb8) = ((uint1 *)a1)[1] & 1;
  *(unsigned int *)((int4)a0 + v3 * 4 + 0xfc8) = 0xf;
  v3 = ((int4 *)a0)[0x3e9];
  v4 = &((char *)a0)[0xfd8];
  v1 = a1;
  do {
    if (v3) { // branch-flip
      if (v3 != 1) { // branch-flip
        if (v3 != 2) { // branch-flip
          if (v3 == 3)
            v4[0x78] = ((char *)v1)[2];
        }
        else {
          v4[0x50] = ((char *)v1)[2];
        }
      }
      else {
        v4[0x28] = ((char *)v1)[2];
      }
    }
    else {
      *v4 = ((char *)v1)[2];
    }
    v5 += '\xff';
    v1 = &((char *)v1)[1];
    v4 = &v4[1];
  } while (v5);
  ((unsigned int *)a0)[0x41e] = 1;
  ((unsigned int *)a0)[0x41f] = 1;
  ((uint4 *)a0)[0x420] = (uint4)(((uint1 *)a1)[0x12] >> 7);
  ((uint4 *)a0)[0x421] = (((uint1 *)a1)[0x12] & 0x7f) >> 6;
  ((uint4 *)a0)[0x422] = (((uint1 *)a1)[0x12] & 0x3f) >> 5;
  ((uint4 *)a0)[0x423] = ((uint1 *)a1)[0x13] & 0xf;
  ((uint4 *)a0)[0x424] = (uint4)(((uint1 *)a1)[0x14] >> 7);
  ((uint4 *)a0)[0x425] = ((uint1 *)a1)[0x14] & 0xf;
  ((uint4 *)a0)[0x426] = (uint4)(((uint1 *)a1)[0x15] >> 7);
  ((uint4 *)a0)[0x427] = (((uint1 *)a1)[0x15] & 0x3f) >> 3;
  ((uint4 *)a0)[0x428] = ((uint1 *)a1)[0x15] & 7;
  return;
}


// Function: CCanElysionWc::DealOdysseyVol @ 0x186924
void CCanElysionWc::DealOdysseyVol(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10a4) = 1;
  *(unsigned int *)(a0 + 0x10a8) = 1;
  *(uint4 *)(a0 + 0x10b0) = (uint4)*a1;
  return;
}


// Function: CCanElysionWc::HandleCanCmd @ 0x186934
unsigned int CCanElysionWc::HandleCanCmd(void *a0,void *a1) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x21) {
    _ZN13CCanElysionWc10DealPanKeyEPh(a0,v2);
    return 0;
  }
  if (0x21 < v1) {
    if (v1 == 0xa6) {
      _ZN13CCanElysionWc14DealOdysseyVolEPh(a0,v2);
      return 0;
    }
    if (0xa6 < v1) {
      if (v1 == 0xd0) {
        _ZN13CCanElysionWc15DealOdysseyMenuEPhh();
        return 0;
      }
      if (v1 != 0xf0)
        return 0;
      _ZN13CCanElysionWc7DealVerEPh(a0,v2,0xf0);
      return 0;
    }
    if (v1 == 0x22) {
      _ZN13CCanElysionWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
      return 0;
    }
    if (v1 != 0x41)
      return 0;
    _ZN13CCanElysionWc9DealRadarEPh(a0,v2,0x41);
    return 0;
  }
  if (v1 == 0x12) {
    _ZN13CCanElysionWc12DealDoorInfoEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 0;
    _ZN13CCanElysionWc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x16) {
    _ZN13CCanElysionWc10DealYhInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x17)
    return 0;
  _ZN13CCanElysionWc9DealYhHisEPh(a0,v2);
  return 0;
}

