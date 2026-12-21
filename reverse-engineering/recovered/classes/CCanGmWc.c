// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGmWc::PanSet @ 0x1796ee
void CCanGmWc::PanSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x2a,a1,a2,a3);
  return;
}


// Function: CCanGmWc::AirSet @ 0x179700
void CCanGmWc::AirSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3a,a1,a2,a3);
  return;
}


// Function: CCanGmWc::AirKey @ 0x179712
void CCanGmWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3b,a1,a2,a3);
  return;
}


// Function: CCanGmWc::CheckSet @ 0x179724
void CCanGmWc::CheckSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x4a,a1,a2,a3);
  return;
}


// Function: CCanGmWc::ConvenSet @ 0x179736
void CCanGmWc::ConvenSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x5a,a1,a2,a3);
  return;
}


// Function: CCanGmWc::Query @ 0x179748
void CCanGmWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x60,a1,a2,a3,a1);
  return;
}


// Function: CCanGmWc::DoorLockSet @ 0x17975e
void CCanGmWc::DoorLockSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6a,a1,a2,a3);
  return;
}


// Function: CCanGmWc::RemoteSet @ 0x179770
void CCanGmWc::RemoteSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6b,a1,a2,a3);
  return;
}


// Function: CCanGmWc::LightSet @ 0x179782
void CCanGmWc::LightSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6c,a1,a2,a3);
  return;
}


// Function: CCanGmWc::YbSet @ 0x179794
void CCanGmWc::YbSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x7a,a1,a2,a3);
  return;
}


// Function: CCanGmWc::SportModeSet @ 0x1797a6
void CCanGmWc::SportModeSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8a,a1,a2,a3);
  return;
}


// Function: CCanGmWc::LangSet @ 0x1797b8
void CCanGmWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanGmWc::OnStarSet @ 0x1797ca
void CCanGmWc::OnStarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xba,a1,a2,a3);
  return;
}


// Function: CCanGmWc::OnStarDial @ 0x179514
void CCanGmWc::OnStarDial(int4 *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  int4 v2; // r3
  
  if (!a1)
    return;
  v1 = strlen(a1);
  if (0x20 <= v1)
    v1 = 0x20;
  memset(&a0[0x287],0,0x20);
  if (a0[0x49b] <= 1) {
    memset(&a0[0x49f],0,0x20);
    strncpy((char *)&a0[0x49f],a1,v1);
    a0[0x49e] = 0;
    a0[0x49c] = 1;
    a0[0x49d] = 1;
  }
  for (v2 = 0; v2 < v1; v2 = v2 + 1) {
    ((char *)a0)[v2 + 0xa1c] = a1[v2];
  }
  (**(code **)(*a0 + 0x2c))(a0,0xbb,&a0[0x287],0x20,a3);
  return;
}


// Function: CCanGmWc::CCanGmWc @ 0x178574
unsigned int * CCanGmWc::CCanGmWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24bf90;
  _ZN4CCan10SetCanTypeEj(a0,0x97);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x4a7] = 0;
  memset((void *)((int4)a0 + 0x129d),0,3);
  memset(&a0[0x3c8],0,3);
  memset(&a0[0x4a8],0,0xc);
  memset(&a0[0x4ae],0,8);
  memset(&a0[0x3c9],0,0x34);
  memset(&a0[0x3d6],0,0x88);
  memset(&a0[0x3f8],0,0x40);
  memset(&a0[0x408],0,0x38);
  memset(&a0[0x416],0,0x48);
  memset(&a0[0x428],0,0x20);
  memset(&a0[0x430],0,0x40);
  memset(&a0[0x440],0,0x70);
  memset(&a0[0x45c],0,0x38);
  memset(&a0[0x46a],0,0x5c);
  *(char *)&a0[0x4ab] = 0;
  memset(&a0[0x481],0,0x18);
  memset(&a0[0x487],0,0x28);
  memset(&a0[0x491],0,0x20);
  memset(&a0[0x499],0,0xc);
  a0[0x4ac] = 0;
  a0[0x4ad] = 0;
  *(char *)&a0[0x4b0] = 0;
  ((char *)a0)[0x12c1] = 0;
  ((char *)a0)[0x12c2] = 0;
  return a0;
}


// Function: CCanGmWc::~CCanGmWc @ 0x178560
unsigned int CCanGmWc::~CCanGmWc(unsigned int a0)
{
  _ZN8CCanGmWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGmWc::CalcKeyCnt @ 0x1786bc
void CCanGmWc::CalcKeyCnt(int4 a0)
{
  unsigned int v1; // r1
  uint1 v2; // r2
  
  if (((uint1)(*(char *)(a0 + 0x12c1) - 1U) <= 0xfd) && (v2 = *(char *)(a0 + 0x12c1) + 1, *(uint1 *)(a0 + 0x12c1) = v2, 4 <= v2)) {
    *(char *)(a0 + 0x12c1) = 0xff;
    if (*(char *)(a0 + 0x12c2) != '\b') { // branch-flip
      if (*(char *)(a0 + 0x12c2) != '\t')
        return;
      v1 = 0x1003e;
    }
    else {
      v1 = 0x1003f;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanGmWc::SendSourceInfo @ 0x1786f8
unsigned int CCanGmWc::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanGmWc10CalcKeyCntEv(a0);
  return 0;
}


// Function: CCanGmWc::DealBaseInfo @ 0x178704
void CCanGmWc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary x2
{
  void *v1;
  uint4 v2;
  unsigned int v3; // r1
  char v4;
  int2 v5;
  uint4 v6; // r3
  int4 v7; // r5
  unsigned long long v8;
  
  v1 = a0;
  switch(((char *)a1)[2]) {
    case 1:
      v7 = 0x10001;
      break;
    case 2:
      v7 = 0x10002;
      break;
    case 3:
      v1 = (void *)_ZN4CCan9GetBtInfoEv();
      v7 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
      break;
    case 4:
      v1 = (void *)_ZN4CCan9GetBtInfoEv();
      v7 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10054; // branch-flip
      break;
    case 5:
      v7 = 0x10003;
      break;
    case 6:
      v7 = 0x10004;
      break;
    default:
      goto label_178768;
    case 8:
      v4 = 8;
      goto label_178766;
    case 9:
      v4 = 9;
label_178766:
      ((char *)a0)[0x12c2] = v4;
label_178768:
      v7 = 0;
      break;
    case 10:
      v7 = 0x10005;
    
  }
  v6 = ((uint1 *)a1)[3];
  v2 = dat_25bd84;
  if (dat_25bd84 == v6) goto label_1787d6;
  v2 = ((uint1 *)a0)[0x12c2];
  if ((v2) && (v6 == 1))
    ((uint1 *)a0)[0x12c1] = ((uint1 *)a1)[3];
  dat_25bd84 = v6;
  if (!((char *)a1)[3]) {
    if ((uint1)(((char *)a0)[0x12c1] - 1U) <= 0xfd) {
      if (((char *)a0)[0x12c2] != '\b') { // branch-flip
        if (((char *)a0)[0x12c2] != '\t') goto label_1787bc;
        v3 = 0x10044;
      }
      else {
        v3 = 0x10043;
      }
      v8 = _ZN4CCan15HandleKeyDirectEi(a0,v3);
      v2 = (uint4)((uint8)v8 >> 0x20);
      v1 = (void *)v8;
    }
label_1787bc:
    ((char *)a0)[0x12c1] = 0;
    ((char *)a0)[0x12c2] = 0;
  }
  if ((v7) && (((char *)a1)[3] == '\x01')) {
    v8 = _ZN4CCan15HandleKeyDirectEi(a0,v7);
    v2 = (uint4)((uint8)v8 >> 0x20);
    v1 = (void *)v8;
  }
label_1787d6:
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v1,v2);
  v4 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v4;
  v5 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v5;
  if (0x21d <= v5) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v5 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v5 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v5;
  if (v5 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v5;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanGmWc::DealCarInfo @ 0x17885c
void CCanGmWc::DealCarInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0x129c] != v1) {
    ((uint1 *)a0)[0x129c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanGmWc::DealPanKey @ 0x1788bc
void CCanGmWc::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r1
  
  v1 = a1 - 1U & 0xff;
  if (0x4b <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x242f30);
  }
  if (dat_25bd88 != a2) {
    if (v2 && a2 == 1) {
      dat_25bd88 = a2;
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    dat_25bd88 = a2;
    return;
  }
  return;
}


// Function: CCanGmWc::DealEcdKey @ 0x178908
void CCanGmWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  char v1;
  unsigned int v2; // r1
  
  v1 = (char)a2;
  if (a1 != 2) {
    if (a1 != 3) {
      if (a1 != 1)
        return;
      if (1 <= a2) // branch-flip
        v2 = 0x10001;
      else {
        if (!a2) goto label_178930;
        v2 = 0x10002;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,a3,a3);
label_178930:
      *(char *)(a0 + 0x129d) = v1;
      return;
    }
    if (1 <= a2) // branch-flip
      v2 = 0x10048;
    else {
      if (!a2) goto label_178968;
      v2 = 0x10049;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,a3,a3);
label_178968:
    *(char *)(a0 + 0x129f) = v1;
    return;
  }
  if (1 <= a2) // branch-flip
    v2 = 0x10044;
  else {
    if (!a2) goto label_17894c;
    v2 = 0x10043;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,a3,a3);
label_17894c:
  *(char *)(a0 + 0x129e) = v1;
  return;
}


// Function: CCanGmWc::DealPanType @ 0x178984
void CCanGmWc::DealPanType(void *a0,char *a1)
{
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((char *)a0)[0xf22] = *a1;
  return;
}


// Function: CCanGmWc::DealCarInfo1 @ 0x178996
void CCanGmWc::DealCarInfo1(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1e] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x1f] = *a1 & 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) {
      if (v1 == 3) {
        ((unsigned int *)a0)[0x20] = 1;
        goto label_1789ce;
      }
      if ((v1 != 4) && (v1 != 5)) goto label_1789ce;
    }
  }
  else {
    v1 = 0;
  }
  ((uint4 *)a0)[0x20] = v1;
label_1789ce:
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x18] = (uint4)a1[6];
  ((uint4 *)a0)[0x25] = (uint4)a1[7];
  ((uint4 *)a0)[0x26] = (uint4)a1[8];
  ((uint4 *)a0)[0x27] = (uint4)a1[9];
  ((uint4 *)a0)[0x28] = (uint4)CONCAT11(a1[10],a1[0xb]);
  ((uint4 *)a0)[0x29] = (uint4)a1[0xc];
  ((uint4 *)a0)[0x2a] = (uint4)a1[0xd];
  return;
}


// Function: CCanGmWc::DealDisInfo @ 0x178a12
void CCanGmWc::DealDisInfo(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3cc] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cd] = (uint4)(uint1)a1[5] << 8 | (uint4)(uint1)a1[4] << 0x10 | (uint4)(uint1)a1[6];
  ((uint4 *)a0)[0x3ce] = (uint4)CONCAT11(a1[7],a1[8]);
  ((uint4 *)a0)[0x3cf] = (uint4)(uint1)a1[10] << 8 | (uint4)(uint1)a1[9] << 0x10 | (uint4)(uint1)a1[0xb];
  ((uint4 *)a0)[0x3d0] = (uint4)CONCAT11(a1[0xc],a1[0xd]);
  ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[0xf] << 8 | (uint4)(uint1)a1[0xe] << 0x10 | (uint4)(uint1)a1[0x10];
  ((uint4 *)a0)[0x3d2] = (uint4)CONCAT11(a1[0x11],a1[0x12]);
  ((uint4 *)a0)[0x3d3] = (uint4)(uint1)a1[0x14] << 8 | (uint4)(uint1)a1[0x13] << 0x10 | (uint4)(uint1)a1[0x15];
  ((uint4 *)a0)[0x3d4] = ((uint1)a1[0x16] & 7) >> 2;
  ((uint4 *)a0)[0x3d5] = (uint1)a1[0x16] & 3;
  return;
}


// Function: CCanGmWc::DealAcSetInfo @ 0x178ab6
void CCanGmWc::DealAcSetInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3da] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3db] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3dc] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3dd] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3de] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3df] = *a1 & 1;
  ((uint4 *)a0)[0x3e0] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3e1] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e2] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e3] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e4] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e5] = (a1[1] & 7) >> 2;
  v1 = a1[1];
  ((unsigned int *)a0)[999] = 1;
  ((uint4 *)a0)[0x3e6] = (v1 & 3) >> 1;
  ((unsigned int *)a0)[1000] = 1;
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3ea] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3eb] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3ec] = a1[2] & 3;
  ((uint4 *)a0)[0x3ed] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3ee] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ef] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f0] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f1] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f2] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3f3] = a1[3] & 1;
  ((uint4 *)a0)[0x3f4] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3f5] = (a1[4] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3f6] = (a1[4] & 0x1f) >> 3;
  ((uint4 *)a0)[0x3f7] = (a1[4] & 7) >> 2;
  return;
}


// Function: CCanGmWc::DealCheckInfo @ 0x178bea
void CCanGmWc::DealCheckInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f8] = 1;
  ((unsigned int *)a0)[0x3f9] = 1;
  ((uint4 *)a0)[0x3fa] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3fb] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fc] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fd] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fe] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3ff] = (*a1 & 7) >> 2;
  ((unsigned int *)a0)[0x400] = 1;
  ((unsigned int *)a0)[0x401] = 1;
  ((uint4 *)a0)[0x402] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x403] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x404] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x405] = (a1[1] & 0x1f) >> 3;
  ((uint4 *)a0)[0x406] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x407] = a1[1] & 3;
  return;
}


// Function: CCanGmWc::DealCheck2Info @ 0x178c66
void CCanGmWc::DealCheck2Info(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x1020) = 1;
  *(unsigned int *)(a0 + 0x1024) = 1;
  *(uint4 *)(a0 + 0x1028) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x102c) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1030) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1034) = (*a1 & 0x1f) >> 4;
  v1 = *a1;
  *(unsigned int *)(a0 + 0x103c) = 1;
  *(uint4 *)(a0 + 0x1038) = (v1 & 0xf) >> 3;
  *(unsigned int *)(a0 + 0x1040) = 1;
  *(uint4 *)(a0 + 0x1044) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1048) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x104c) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1050) = (a1[1] & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x1054) = (a1[1] & 7) >> 2;
  return;
}


// Function: CCanGmWc::DealConvenInfo @ 0x178ccc
void CCanGmWc::DealConvenInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x1058) = 1;
  *(unsigned int *)(a0 + 0x105c) = 1;
  *(uint4 *)(a0 + 0x1060) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1064) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1068) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x106c) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1070) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1074) = (*a1 & 7) >> 2;
  v1 = *a1;
  *(unsigned int *)(a0 + 0x107c) = 1;
  *(uint4 *)(a0 + 0x1078) = (v1 & 3) >> 1;
  *(unsigned int *)(a0 + 0x1080) = 1;
  *(uint4 *)(a0 + 0x1084) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1088) = (a1[1] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x108c) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1090) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1094) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1098) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x109c) = a1[1] & 1;
  return;
}


// Function: CCanGmWc::DealConven2Info @ 0x178d50
void CCanGmWc::DealConven2Info(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x10a0) = 1;
  *(unsigned int *)(a0 + 0x10a4) = 1;
  *(uint4 *)(a0 + 0x10a8) = (uint4)(*a1 >> 7);
  v1 = *a1;
  *(unsigned int *)(a0 + 0x10b0) = 1;
  *(unsigned int *)(a0 + 0x10b4) = 1;
  *(uint4 *)(a0 + 0x10ac) = (v1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10b8) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x10bc) = (a1[1] & 0x7f) >> 6;
  return;
}


// Function: CCanGmWc::DealDoorLockInfo @ 0x178d80
void CCanGmWc::DealDoorLockInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10c0) = 1;
  *(unsigned int *)(a0 + 0x10c4) = 1;
  *(uint4 *)(a0 + 0x10c8) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x10cc) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10d0) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10d4) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10d8) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10dc) = (*a1 & 7) >> 2;
  *(unsigned int *)(a0 + 0x10e0) = 1;
  *(unsigned int *)(a0 + 0x10e4) = 1;
  *(uint4 *)(a0 + 0x10e8) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x10ec) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10f0) = (a1[1] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x10f4) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10fc) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x10f8) = a1[1] & 3;
  return;
}


// Function: CCanGmWc::DealRemoteSetInfo @ 0x178df2
void CCanGmWc::DealRemoteSetInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x1100) = 1;
  *(unsigned int *)(a0 + 0x1104) = 1;
  *(uint4 *)(a0 + 0x1108) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x110c) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1110) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1114) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1118) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x111c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1120) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1124) = *a1 & 1;
  *(uint4 *)(a0 + 0x1128) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x112c) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1130) = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  *(unsigned int *)(a0 + 0x1138) = 1;
  *(unsigned int *)(a0 + 0x113c) = 1;
  *(uint4 *)(a0 + 0x1134) = (v1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1140) = (uint4)(a1[2] >> 6);
  *(uint4 *)(a0 + 0x1144) = (a1[2] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1148) = (a1[2] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x114c) = (a1[2] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1150) = (a1[2] & 7) >> 2;
  *(uint4 *)(a0 + 0x1154) = (a1[2] & 3) >> 1;
  *(uint4 *)(a0 + 0x1158) = a1[2] & 1;
  *(uint4 *)(a0 + 0x115c) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x1164) = (a1[3] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1160) = (a1[3] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1168) = (a1[3] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x116c) = (a1[3] & 7) >> 2;
  return;
}


// Function: CCanGmWc::DealLightInfo @ 0x178ec6
void CCanGmWc::DealLightInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x1170) = 1;
  *(unsigned int *)(a0 + 0x1174) = 1;
  *(uint4 *)(a0 + 0x1178) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x117c) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1180) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1184) = (*a1 & 0x3f) >> 5;
  v1 = *a1;
  *(unsigned int *)(a0 + 0x118c) = 1;
  *(unsigned int *)(a0 + 0x1190) = 1;
  *(uint4 *)(a0 + 0x1188) = (v1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1194) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1198) = (a1[1] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x11a0) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x119c) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x11a4) = (a1[1] & 7) >> 2;
  return;
}


// Function: CCanGmWc::CalcRadar @ 0x178f2c
char CCanGmWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r3
  
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0xb3) {
    v1 = __aeabi_idiv(a1,0x12,a2,v2,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanGmWc::DealRadar @ 0x178f4c
void CCanGmWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN8CCanGmWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN8CCanGmWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN8CCanGmWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN8CCanGmWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN8CCanGmWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN8CCanGmWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN8CCanGmWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN8CCanGmWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanGmWc::Temp2Str @ 0x178ffc
unsigned int CCanGmWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanGmWc::DealAC @ 0x179068
void CCanGmWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[0xb] * 5 + -400;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  *a1 = *a1 & 0x7f;
  ((uint4 *)a0)[0x62] = (*((uint1 **)a0)[0x246] & 0x7f) >> 6;
  ((uint4 *)a0)[0x8f] = (*((uint1 **)a0)[0x246] & 0x3f) >> 5;
  if ((*a1 & 0xf) >> 2 == 1)
    ((unsigned int *)a0)[0x67] = 1;
  if ((*a1 & 3) - 1 <= 1)
    ((unsigned int *)a0)[99] = 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  v2 = (a1[2] & 0xf) >> 2;
  if (a1[1] & 0x80) // branch-flip
    ((uint4 *)a0)[0x9c] = v2;
  else {
    ((uint4 *)a0)[0x7a] = v2;
  }
  if (a1[1] & 0x40) // branch-flip
    ((uint4 *)a0)[0x9b] = a1[2] & 3;
  else {
    ((uint4 *)a0)[0x79] = a1[2] & 3;
  }
  ((uint4 *)a0)[0x9a] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x6a] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0xb6] = a1[1] & 1;
  a1[1] = a1[1] & 0xfd;
  *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xfe;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 == 3) goto label_1791d6;
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 == 0xb) goto label_1791ac;
          if (v1 != 0xc) { // branch-flip
            if (v1 == 0xd) {
              ((unsigned int *)a0)[0x6f] = 1;
              goto label_1791c4;
            }
            if (v1 != 0xe) goto label_1791da;
            ((unsigned int *)a0)[0x6f] = 1;
            ((unsigned int *)a0)[0x73] = 1;
          }
          else {
            ((unsigned int *)a0)[0x6f] = 1;
          }
label_1791d6:
          ((unsigned int *)a0)[0x74] = 1;
          goto label_1791da;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
label_1791c4:
      ((unsigned int *)a0)[0x73] = 1;
    }
    else {
label_1791ac:
      ((unsigned int *)a0)[0x6f] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x95] = 1;
  }
label_1791da:
  ((unsigned int *)a0)[0x76] = 8;
  v2 = a1[5];
  if (9 <= v2) { // branch-flip
    if (v2 == 0x13)
      ((unsigned int *)a0)[0x87] = 1;
  }
  else {
    ((uint4 *)a0)[0x75] = v2;
  }
  if ((((int4 *)a0)[0x95]) || (((int4 *)a0)[0x87]))
    ((unsigned int *)a0)[0x66] = 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN8CCanGmWc8Temp2StrEi(a0,0);
  _ZN8CCanGmWc8Temp2StrEi(a0,1);
  if (memcmp((void *)((int4)a0 + 0x12a0),a1,8)) {
    memcpy((void *)((int4)a0 + 0x12a0),a1,8);
    _ZN4CCan8HandleACEv(a0);
  }
  v1 = a1[8];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) { // branch-flip
        if (v1 != 4) goto label_179270;
      }
      else {
        ((unsigned int *)a0)[0xa4] = 1;
      }
      ((unsigned int *)a0)[0xa3] = 1;
    }
    else {
      ((unsigned int *)a0)[0xa4] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0xa0] = 1;
  }
label_179270:
  ((uint4 *)a0)[0xa1] = (uint4)a1[9];
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  _ZN8CCanGmWc8Temp2StrEi(a0,2);
  if ((memcmp((void *)((int4)a0 + 0x12b8),&a1[8],3)) && (memcpy((void *)((int4)a0 + 0x12b8),&a1[8],3), ((char *)a0)[0x12c0] == '\x01'))
    _ZN4CCan7GotoWinEi(a0,0xd0);
  ((char *)a0)[0x12c0] = 1;
  return;
}


// Function: CCanGmWc::DealTPMS @ 0x1792be
void CCanGmWc::DealTPMS(void *a0,uint1 *a1) // return-dupe x3
{
  uint1 *v1;
  int4 v10; // r7
  int4 v11; // r9
  int4 v12; // r10
  int4 v13; // r11
  int4 v14; // r12
  uint1 v2;
  uint1 v3;
  uint1 v4;
  uint1 v5;
  uint1 *v6;
  int4 v7;
  int4 v8; // r3
  int4 v9; // r5
  
  ((unsigned int *)a0)[0x46a] = 1;
  ((unsigned int *)a0)[0x46b] = 1;
  ((uint4 *)a0)[0x46c] = (uint4)(*a1 >> 7);
  v6 = a1;
  v7 = 0;
  do {
    v1 = &v6[1];
    v8 = v7 + 4;
    v6 = &v6[2];
    *(uint4 *)((int4)a0 + v7 + 0x11b4) = (uint4)*v6 + (uint4)*v1 * 0x100;
    v7 = v8;
  } while (v8 != 0x14);
  v12 = -((int4)((uint4)a1[0xb] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x474] = v12;
  v11 = -((int4)((uint4)a1[0xb] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x473] = v11;
  v5 = a1[0xb];
  ((uint4 *)a0)[0x472] = v5 & 1;
  v14 = -((int4)((uint4)a1[0xc] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x477] = v14;
  v10 = -((int4)((uint4)a1[0xc] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x476] = v10;
  v2 = a1[0xc];
  ((uint4 *)a0)[0x475] = v2 & 1;
  v9 = -((int4)((uint4)a1[0xd] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x47a] = v9;
  v8 = -((int4)((uint4)a1[0xd] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x479] = v8;
  v3 = a1[0xd];
  ((uint4 *)a0)[0x478] = v3 & 1;
  v13 = -((int4)((uint4)a1[0xe] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x47d] = v13;
  v7 = -((int4)((uint4)a1[0xe] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x47c] = v7;
  v4 = a1[0xe];
  ((uint4 *)a0)[0x47b] = v4 & 1;
  if (((((!v12) && (!v11)) && (!(v5 & 1))) && ((((!v14 && (!v10)) && ((!(v2 & 1) && ((!v9 && (!v8)))))) && (!(v3 & 1))))) && (((!v13 && (!v7)) && (!(v4 & 1))))) {
    ((char *)a0)[0x12ac] = 0;
    return;
  }
  if (((char *)a0)[0x12ac])
    return;
  ((char *)a0)[0x12ac] = 1;
  if (!((code **)a0)[0x2cc])
    return;
  (*((code **)a0)[0x2cc])(3);
  return;
}


// Function: CCanGmWc::DealCompassInfo @ 0x1793c6
void CCanGmWc::DealCompassInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1204) = 1;
  *(unsigned int *)(a0 + 0x1208) = 1;
  *(uint4 *)(a0 + 0x120c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1210) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1214) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1218) = (uint4)a1[1];
  return;
}


// Function: CCanGmWc::DealYbInfo @ 0x1793ec
void CCanGmWc::DealYbInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x121c) = 1;
  *(unsigned int *)(a0 + 0x1220) = 1;
  *(uint4 *)(a0 + 0x1224) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1228) = (*a1 & 0x7f) >> 6;
  v1 = *a1;
  *(unsigned int *)(a0 + 0x1230) = 1;
  *(unsigned int *)(a0 + 0x1234) = 1;
  *(uint4 *)(a0 + 0x122c) = (v1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1238) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x123c) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1240) = (a1[1] & 0x3f) >> 5;
  return;
}


// Function: CCanGmWc::DealSportModeInfo @ 0x179432
void CCanGmWc::DealSportModeInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x1244) = 1;
  *(unsigned int *)(a0 + 0x1248) = 1;
  *(uint4 *)(a0 + 0x124c) = (uint4)(*a1 >> 7);
  v1 = *a1;
  *(unsigned int *)(a0 + 0x1254) = 1;
  *(unsigned int *)(a0 + 0x1258) = 1;
  *(uint4 *)(a0 + 0x1250) = (v1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x125c) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1260) = (a1[1] & 0x7f) >> 6;
  return;
}


// Function: CCanGmWc::SendSrcInfo @ 0x179464
unsigned int CCanGmWc::SendSrcInfo(void)
{
  return 1;
}


// Function: CCanGmWc::DealOnStarSta @ 0x179468
void CCanGmWc::DealOnStarSta(int4 a0,char *a1) // return-dupe
{
  char v1;
  uint4 v2;
  
  *(unsigned int *)(a0 + 0x1268) = 1;
  *(unsigned int *)(a0 + 0x1264) = 1;
  v1 = *a1;
  if (v1 != '\x01') { // branch-flip
    if (v1 != '\x02') { // branch-flip
      if (v1 != '\x03') // branch-flip
        v2 = v1 == '\x04';
      else {
        v2 = 4;
      }
    }
    else {
      v2 = 3;
    }
  }
  else {
    v2 = 2;
  }
  if (*(uint4 *)(a0 + 0x126c) == v2)
    return;
  if ((v2 < 2) || ((v2 == 2 && (!*(int4 *)(a0 + 0x1278))))) {
    *(char *)(a0 + 0x127c) = 0;
    *(unsigned int *)(a0 + 0x1270) = 1;
    *(unsigned int *)(a0 + 0x1274) = 1;
  }
  if (*(code **)(a0 + 0x12b4))
    (**(code **)(a0 + 0x12b4))(*(uint4 *)(a0 + 0x126c) | v2 << 8);
  *(uint4 *)(a0 + 0x126c) = v2;
  return;
}


// Function: CCanGmWc::DealOnStarPhone @ 0x1794d8
void CCanGmWc::DealOnStarPhone(int4 a0,char *a1)
{
  char *v1;
  int4 v2; // r1
  int4 v3; // r3
  
  memset((void *)(a0 + 0x1270),0,0x2c);
  *(unsigned int *)(a0 + 0x1270) = 1;
  *(unsigned int *)(a0 + 0x1274) = 1;
  v3 = 0;
  do {
    v1 = &a1[v3];
    if (!*v1) break;
    v2 = a0 + v3;
    v3 += 1;
    *(char *)(v2 + 0x127c) = *v1;
  } while (v3 != 0x20);
  *(unsigned int *)(a0 + 0x1278) = 1;
  return;
}


// Function: CCanGmWc::DealVer @ 0x179590
void CCanGmWc::DealVer(void *a0,char *a1)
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


// Function: CCanGmWc::HandleCanCmd @ 0x1795be
unsigned int CCanGmWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x46) { // branch-flip
    if (0x47 <= v1) { // branch-flip
      if (v1 != 0x68) { // branch-flip
        if (0x69 <= v1) { // branch-flip
          if (v1 != 0x85) { // branch-flip
            if (0x86 <= v1) { // branch-flip
              if (v1 != 0xb4) { // branch-flip
                if (v1 != 0xf0) { // branch-flip
                  if (v1 == 0xb1)
                    _ZN8CCanGmWc13DealOnStarStaEPh(a0,v2,0xb1);
                }
                else {
                  _ZN8CCanGmWc7DealVerEPh(a0,v2,0xf0);
                }
              }
              else {
                _ZN8CCanGmWc15DealOnStarPhoneEPh(a0,v2);
              }
            }
            else if (v1 != 0x69) { // branch-flip
              if (v1 == 0x75)
                _ZN8CCanGmWc10DealYbInfoEPh(a0,v2);
            }
            else {
              _ZN8CCanGmWc15DealCompassInfoEPh(a0,v2);
            }
          }
          else {
            _ZN8CCanGmWc17DealSportModeInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x65) { // branch-flip
          if (0x66 <= v1) { // branch-flip
            if (v1 != 0x66) { // branch-flip
              if (v1 == 0x67)
                _ZN8CCanGmWc13DealLightInfoEPh(a0,v2);
            }
            else {
              _ZN8CCanGmWc17DealRemoteSetInfoEPh(a0,v2);
            }
          }
          else if (v1 != 0x55) { // branch-flip
            if (v1 == 0x56)
              _ZN8CCanGmWc15DealConven2InfoEPh(a0,v2);
          }
          else {
            _ZN8CCanGmWc14DealConvenInfoEPh(a0,v2);
          }
        }
        else {
          _ZN8CCanGmWc16DealDoorLockInfoEPh(a0,v2);
        }
      }
      else {
        _ZN8CCanGmWc8DealTPMSEPh(a0,v2,a1);
      }
    }
    else if (v1 != 0x31) { // branch-flip
      if (0x32 <= v1) { // branch-flip
        if (v1 != 0x35) { // branch-flip
          if (0x36 <= v1) { // branch-flip
            if (v1 != 0x41) { // branch-flip
              if (v1 == 0x45)
                _ZN8CCanGmWc13DealCheckInfoEPh(a0,v2);
            }
            else {
              _ZN8CCanGmWc9DealRadarEPh(a0,v2,0x41);
            }
          }
          else if (v1 != 0x32) { // branch-flip
            if (v1 == 0x34)
              _ZN8CCanGmWc11DealDisInfoEPh(a0,v2);
          }
          else {
            _ZN8CCanGmWc12DealCarInfo1EPh(a0,v2);
          }
        }
        else {
          _ZN8CCanGmWc13DealAcSetInfoEPh(a0,v2);
        }
      }
      else if (v1 != 0x21) { // branch-flip
        if (0x22 <= v1) { // branch-flip
          if (v1 != 0x22) { // branch-flip
            if (v1 == 0x23)
              _ZN8CCanGmWc11DealPanTypeEPh(a0,v2);
          }
          else {
            _ZN8CCanGmWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
          }
        }
        else if (v1 != 0x11) { // branch-flip
          if (v1 == 0x12)
            _ZN8CCanGmWc11DealCarInfoEPh(a0,v2);
        }
        else {
          _ZN8CCanGmWc12DealBaseInfoEPh(a0,v2);
        }
      }
      else {
        _ZN8CCanGmWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
      }
    }
    else {
      _ZN8CCanGmWc6DealACEPh(a0,v2);
    }
  }
  else {
    _ZN8CCanGmWc14DealCheck2InfoEPh(a0,v2,a1,0x46,a3);
  }
  return 1;
}


// Function: CCanGmWc::SetOnStarCallBack @ 0x1796e6
void CCanGmWc::SetOnStarCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x12b4) = a1;
  return;
}


// Function: CCanGmWc::Start @ 0x17853a
unsigned int CCanGmWc::Start(void)
{
  return 0;
}


// Function: CCanGmWc::Stop @ 0x17853e
unsigned int CCanGmWc::Stop(void)
{
  return 0;
}


// Function: CCanGmWc::~CCanGmWc @ 0x178544
unsigned int * CCanGmWc::~CCanGmWc(unsigned int *a0)
{
  *a0 = 0x24bf90;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}

