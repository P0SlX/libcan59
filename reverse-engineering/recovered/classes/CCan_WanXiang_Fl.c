// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_WanXiang_Fl::CCan_WanXiang_Fl @ 0x1eecb0
unsigned int * CCan_WanXiang_Fl::CCan_WanXiang_Fl(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251bd0;
  _ZN4CCan10SetCanTypeEj(a0,0x196);
  _ZN4CCan13SetSubTypeMaxEj(a0,5);
  a0[0x10b] = 1;
  *(char *)&a0[0x401] = 0;
  memset(&a0[0x3c9],0,0x14);
  memset(&a0[0x3c6],0,0xc);
  memset((void *)((int4)a0 + 0x1005),0,8);
  memset(&a0[0x3ce],0,0x48);
  memset(&a0[0x3e0],0,0x3c);
  memset(&a0[0x3ef],0,0x28);
  memset(&a0[0x3f9],0,0x20);
  memset(&a0[0x406],0,9);
  a0[0x404] = 0;
  a0[0x405] = 0;
  ((char *)a0)[0x100d] = 0;
  a0[0x409] = 0;
  a0[0x4e] = 0xff;
  a0[0x4f] = 0xff;
  return a0;
}


// Function: CCan_WanXiang_Fl::Stop @ 0x1eec76
unsigned int CCan_WanXiang_Fl::Stop(void)
{
  return 0;
}


// Function: CCan_WanXiang_Fl::SendSourceInfo @ 0x1eec7a
unsigned int CCan_WanXiang_Fl::SendSourceInfo(void)
{
  return 0;
}


// Function: CCan_WanXiang_Fl::~CCan_WanXiang_Fl @ 0x1eec80
unsigned int * CCan_WanXiang_Fl::~CCan_WanXiang_Fl(unsigned int *a0)
{
  *a0 = 0x251bd0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_WanXiang_Fl::~CCan_WanXiang_Fl @ 0x1eec9c
unsigned int CCan_WanXiang_Fl::~CCan_WanXiang_Fl(unsigned int a0)
{
  _ZN16CCan_WanXiang_FlD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_WanXiang_Fl::Temp2Str @ 0x1eed64
void CCan_WanXiang_Fl::Temp2Str(void *a0,int4 a1)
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
  if ((uint4)(v2 - 1U) <= 5) {
    sprintf(v1,"Lev %d");
    return;
  }
  strcpy(v1,0x22c0ab);
  return;
}


// Function: CCan_WanXiang_Fl::dealAC @ 0x1eed98
void CCan_WanXiang_Fl::dealAC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = *a1 & 1;
  if (!(*a1 & 6))
    ((unsigned int *)a0)[100] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x77] = (uint4)(*a1 >> 5);
  ((uint4 *)a0)[0x78] = (uint4)(*a1 >> 5);
  _ZN16CCan_WanXiang_Fl8Temp2StrEi(a0,1);
  _ZN16CCan_WanXiang_Fl8Temp2StrEi(a0,0);
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  switch(a1[2] & 0xf) {
    case 0:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1eee58;
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      break;
    case 3:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1eee44;
    case 4:
      goto label_1eee44;
    case 5:
      ((unsigned int *)a0)[0x73] = 1;
label_1eee44:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1eee58;
    case 6:
      ((unsigned int *)a0)[0x73] = 1;
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    default:
      goto label_1eee58;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1eee58:
  ((uint4 *)a0)[0x75] = (uint4)(a1[2] >> 4);
  if (!memcmp((void *)((int4)a0 + 0x1005),a1,3))
    return;
  memcpy((void *)((int4)a0 + 0x1005),a1,3);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCan_WanXiang_Fl::DealBaseInfo @ 0x1eee88
void CCan_WanXiang_Fl::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1 & 0xf8;
  if ((((uint1 *)a0)[0x1004] != v1) && ((int4)((uint4)*a1 << 0x1f) <= -1)) {
    ((char *)a0)[0x1004] = (char)v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCan_WanXiang_Fl::DealCarInfo @ 0x1eeee8
void CCan_WanXiang_Fl::DealCarInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  if ((int4)((uint4)*a1 << 0x1f) <= -1)
    _Z14Can_TurnToModei(0x44);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x3c8] = (v1 & 3) >> 1;
  ((uint4 *)a0)[0x20] = a1[1] & 0xf;
  return;
}


// Function: CCan_WanXiang_Fl::DealChargeInfo @ 0x1eef1e
void CCan_WanXiang_Fl::DealChargeInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  int4 v5; // r1
  int4 v6; // r3
  int4 v7; // r5
  int4 v8; // r6
  uint4 v9; // r7
  
  ((unsigned int *)a0)[0x3ce] = 1;
  ((unsigned int *)a0)[0x3cf] = 1;
  ((int4 *)a0)[0x3d0] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d1] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3d2] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((int4 *)a0)[0x3d3] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
  ((int4 *)a0)[0x3d4] = (uint4)a1[8] + (uint4)a1[9] * 0x100;
  ((int4 *)a0)[0x3d5] = (uint4)a1[10] + (uint4)a1[0xb] * 0x100;
  v1 = a1[0xc];
  ((uint4 *)a0)[0x3d6] = v1 & 7;
  ((uint4 *)a0)[0x3d7] = (a1[0xc] & 0x1f) >> 3;
  v6 = -((int4)((uint4)a1[0xc] << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x3d8] = v6;
  v9 = (a1[0xc] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d9] = v9;
  v2 = a1[0xc];
  v9 ^= 1;
  ((uint4 *)a0)[0x3da] = (uint4)(v2 >> 7);
  v4 = a1[0xd];
  ((uint4 *)a0)[0x3db] = v4 & 1;
  v8 = -((int4)((uint4)a1[0xd] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x3dc] = v8;
  v7 = -((int4)((uint4)a1[0xd] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x3dd] = v7;
  v3 = a1[0xd];
  ((uint4 *)a0)[0x3df] = v9;
  v5 = -((int4)((uint4)v3 << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x3de] = v5;
  if (!(v4 & 1))
    ((uint4 *)a0)[0x3df] = v9 | 2;
  if (!v8)
    ((uint4 *)a0)[0x3df] = ((uint4 *)a0)[0x3df] | 4;
  if (!v7)
    ((uint4 *)a0)[0x3df] = ((uint4 *)a0)[0x3df] | 8;
  if (!v5)
    ((uint4 *)a0)[0x3df] = ((uint4 *)a0)[0x3df] | 0x10;
  if (!(v2 >> 7))
    ((uint4 *)a0)[0x3df] = ((uint4 *)a0)[0x3df] | 0x20;
  ((uint4 *)a0)[0x4e] = v1 & 7;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[0x4f] = ((unsigned int *)a0)[0x3df];
  if (v6)
    return;
  ((unsigned int *)a0)[0x4e] = 0xff;
  ((unsigned int *)a0)[0x4f] = 0xff;
  return;
}


// Function: CCan_WanXiang_Fl::DealBatInfo @ 0x1ef03a
void CCan_WanXiang_Fl::DealBatInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[0x3ef] = 1;
  ((unsigned int *)a0)[0x3f0] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3f1] = (uint4)v1;
  ((uint4 *)a0)[0x3f2] = (uint4)a1[1];
  v2 = a1[2];
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x3f3] = (uint4)v2;
  ((uint4 *)a0)[0x2a] = (uint4)v1;
  return;
}


// Function: CCan_WanXiang_Fl::DealRemoteLockInfo @ 0x1ef062
void CCan_WanXiang_Fl::DealRemoteLockInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((uint4 *)a0)[0x3fb] = (uint4)*a1;
  ((uint4 *)a0)[0x3fc] = (uint4)a1[1];
  ((uint4 *)a0)[0x3fd] = a1[2] & 0xf;
  ((uint4 *)a0)[0x3fe] = a1[3] & 0x1f;
  ((uint4 *)a0)[0x3ff] = a1[4] & 0x1f;
  ((uint4 *)a0)[0x400] = a1[5] & 0x3f;
  return;
}


// Function: CCan_WanXiang_Fl::DealSetInfo @ 0x1ef0a4
void CCan_WanXiang_Fl::DealSetInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  char v2;
  uint4 v3; // r1
  
  ((unsigned int *)a0)[0x409] = 0;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  ((uint4 *)a0)[0x3cb] = *a1 & 1;
  v1 = a1[1];
  if (((uint4)((uint1 *)a0)[0x1018] != (v1 & 1)) && (((uint1 *)a0)[0x1018] = (uint1)(((uint4)v1 << 0x1f) >> 0x1f), v1 & 1))
    _ZN4CCan7GotoWinEi(a0,0xdb);
  v3 = (a1[1] & 3) >> 1;
  if ((((uint1 *)a0)[0x1019] != v3) && (((uint1 *)a0)[0x1019] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f), v3))
    _ZN4CCan7GotoWinEi(a0,0xe2);
  v3 = (a1[1] & 7) >> 2;
  if ((((uint1 *)a0)[0x101a] != v3) && (((uint1 *)a0)[0x101a] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f), v3))
    _ZN4CCan7GotoWinEi(a0,0xe3);
  v3 = (a1[1] & 0xf) >> 3;
  if ((((uint1 *)a0)[0x101b] != v3) && (((uint1 *)a0)[0x101b] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f), v3))
    _ZN4CCan7GotoWinEi(a0,0xe4);
  v3 = (a1[1] & 0x1f) >> 4;
  if ((((uint1 *)a0)[0x101c] != v3) && (((uint1 *)a0)[0x101c] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f), v3))
    _ZN4CCan7GotoWinEi(a0,0xe5);
  v3 = (a1[1] & 0x3f) >> 5;
  if ((((uint1 *)a0)[0x101d] != v3) && (((uint1 *)a0)[0x101d] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f), v3))
    _ZN4CCan7GotoWinEi(a0,0xe7);
  v3 = (a1[1] & 0x7f) >> 6;
  if ((((uint1 *)a0)[0x101e] != v3) && (((uint1 *)a0)[0x101e] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f), v3))
    _ZN4CCan7GotoWinEi(a0,0xe8);
  v2 = -((char)a1[1] >> 7);
  if ((((char *)a0)[0x101f] != v2) && (((uint1 *)a0)[0x101f] = a1[1] >> 7, v2))
    _ZN4CCan7GotoWinEi(a0,0xe9);
  v1 = a1[3];
  v3 = v1 & 1;
  ((uint4 *)a0)[0x3cd] = v3;
  if ((((uint1 *)a0)[0x100d] != v3) && (((char *)a0)[0x100d] = (char)v3, v1 & 1)) {
    _ZN4CCan7GotoWinEi(a0,0xe6,(int4)a0 + 0x1000,a3); // tail-call
    return;
  }
  return;
}


// Function: CCan_WanXiang_Fl::DealEPS @ 0x1ef1d8
void CCan_WanXiang_Fl::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2;
  int4 v3; // r3
  uint4 v4;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((int2 *)a0)[0x221] + -0x800;
  ((int2 *)a0)[0x221] = v1;
  if (0x801 <= v1) // branch-flip
    v2 = 0x800;
  else {
    if (-0x800 <= v1) goto label_1ef224;
    v2 = 0xf800;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1ef224:
  v3 = ((int2 *)a0)[0x221] * 0x438;
  v4 = v3 & ~(v3 >> 0x20);
  if (v3 <= -1)
    v4 = v3 + 0x7ff;
  v2 = (unsigned short)((v4 << 5) >> 0x10);
  ((unsigned short *)a0)[0x221] = v2;
  if ((v4 & 0x7ffffff) >> 0xb == (uint4)((uint2 *)a0)[0x222])
    return;
  ((unsigned short *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCan_WanXiang_Fl::DealVer @ 0x1ef25a
void CCan_WanXiang_Fl::DealVer(void *a0,int4 a1)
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


// Function: CCan_WanXiang_Fl::DealHeartBeat @ 0x1ef2a8
void CCan_WanXiang_Fl::DealHeartBeat(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r2
  uint4 v2; // r3
  unsigned int v3; // stack - 0x14
  
  v1 = a0[0x405];
  a0[0x405] = v1 + 1U;
  v3 = a1;
  if (0x3d <= v1 + 1U) {
    a0[0x405] = 0;
    v3._1_3_ = (undefined3)((uint4)a1 >> 8);
    v3 = CONCAT31(v3._1_3_,(char)a0[0x404]);
    (**(code **)(*a0 + 0x2c))(a0,0x91,&v3,1,a0);
    v2 = a0[0x404] + 1;
    if (0x100 <= v2)
      v2 = 0;
    a0[0x404] = v2;
  }
  v1 = a0[0x409];
  a0[0x409] = v1 + 1U;
  if (0x42 <= v1 + 1U)
    a0[0x409] = 0xf0;
  if (a0[0x409] != 0x41)
    return;
  _ZN4CCan7GotoWinEi(a0,0xea);
  return;
}


// Function: CCan_WanXiang_Fl::DealFactoryVer @ 0x1ef2fe
void CCan_WanXiang_Fl::DealFactoryVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0xf80),0,0x3c);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0xf88] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e1] = 1;
  return;
}


// Function: CCan_WanXiang_Fl::DealEcuVer @ 0x1ef34c
void CCan_WanXiang_Fl::DealEcuVer(void *a0,int4 a1)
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


// Function: CCan_WanXiang_Fl::HandleCanCmd @ 0x1ef39a
unsigned int CCan_WanXiang_Fl::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 0x38) {
    _ZN16CCan_WanXiang_Fl14DealChargeInfoEPh(a0,v3,(uint4)v1,0x38,a3);
    return 0;
  }
  if (0x38 < v2) {
    if (v2 == 0x7d) {
      _ZN16CCan_WanXiang_Fl10DealEcuVerEPh(a0,v3,0x7d);
      return 0;
    }
    if (0x7d < v2) {
      if (v2 == 0x7e) {
        _ZN16CCan_WanXiang_Fl14DealFactoryVerEPh(a0,v3,0x7e);
        return 0;
      }
      if (v2 != 0x7f)
        return 0;
      _ZN16CCan_WanXiang_Fl7DealVerEPh(a0,v3,0x7f);
      return 0;
    }
    if (v2 == 0x39) {
      _ZN16CCan_WanXiang_Fl11DealBatInfoEPh(a0,v3);
      return 0;
    }
    if (v2 != 0x3a)
      return 0;
    _ZN16CCan_WanXiang_Fl18DealRemoteLockInfoEPh(a0,v3);
    return 0;
  }
  if (v2 == 0x28) {
    _ZN16CCan_WanXiang_Fl12DealBaseInfoEPh(a0,v3);
    return 0;
  }
  if (0x28 < v2) {
    if (v2 == 0x30) {
      _ZN16CCan_WanXiang_Fl7DealEPSEPh();
      return 0;
    }
    if (v2 != 0x32)
      return 0;
    _ZN16CCan_WanXiang_Fl11DealCarInfoEPh();
    return 0;
  }
  if (v2 == 0x16) {
    _ZN16CCan_WanXiang_Fl11DealSetInfoEPh(a0,v3,0x16);
    return 0;
  }
  if (v2 != 0x19)
    return 0;
  _ZN16CCan_WanXiang_Fl6dealACEPh(a0,v3);
  return 0;
}


// Function: CCan_WanXiang_Fl::CarSet @ 0x1ef426
void CCan_WanXiang_Fl::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x92,&v1,2,a0);
  return;
}


// Function: CCan_WanXiang_Fl::Query @ 0x1ef43e
void CCan_WanXiang_Fl::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCan_WanXiang_Fl::Start @ 0x1ef452
unsigned int CCan_WanXiang_Fl::Start(unsigned int a0)
{
  _ZN16CCan_WanXiang_Fl5QueryEh(a0,0x7f);
  _Z5Sleepi(10);
  _ZN16CCan_WanXiang_Fl5QueryEh(a0,0x7e);
  _Z5Sleepi(10);
  _ZN16CCan_WanXiang_Fl5QueryEh(a0,0x7d);
  return 0;
}

