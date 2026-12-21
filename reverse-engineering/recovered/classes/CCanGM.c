// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGM::ACCtrl @ 0x124952
void CCanGM::ACCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x82,a1,a2,a3);
  return;
}


// Function: CCanGM::CarCtrl @ 0x124964
void CCanGM::CarCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanGM::RearRadarCtrl @ 0x124976
void CCanGM::RearRadarCtrl(int4 *a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x84,a1 & 1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM::OnStarCtrl @ 0x124986
void CCanGM::OnStarCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x85,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM::Query @ 0x124a7a
void CCanGM::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM::LangForceCtrl @ 0x124a5c
void CCanGM::LangForceCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8a,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM::LangCtrl @ 0x124a4e
void CCanGM::LangCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x87,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM::GpsCtrl @ 0x124a6a
void CCanGM::GpsCtrl(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x89,a1,0);
  return;
}


// Function: CCanGM::OnStarDial @ 0x124994
void CCanGM::OnStarDial(int4 *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int4 v2; // r0
  uint1 v3; // r2
  uint4 v4; // r3
  
  if (!a1)
    return;
  v2 = strlen(a1);
  if (0x14 <= v2)
    v2 = 0x14;
  memset(&a0[0x287],0xff,10);
  if (a0[0x420] <= 1) {
    memset(&a0[0x424],0,0x20);
    strncpy((char *)&a0[0x424],a1,v2);
    a0[0x423] = 0;
    a0[0x421] = 1;
    a0[0x422] = 1;
  }
  for (v4 = 0; (int4)v4 < v2; v4 = v4 + 1) {
    v1 = a1[v4];
    if (v1 != '#') { // branch-flip
      if (v1 != '*') // branch-flip
        v3 = v1 - 0x30;
      else {
        v3 = 10;
      }
    }
    else {
      v3 = 0xb;
    }
    if (v4 & 1) // branch-flip
      v3 |= 0xf0;
    else {
      v3 = v3 << 4 | 0xf;
    }
    ((uint1 *)a0)[((int4)v4 >> 1) + 0xa1c] = v3 & ((uint1 *)a0)[((int4)v4 >> 1) + 0xa1c];
  }
  (**(code **)(*a0 + 0x2c))(a0,0x86,&a0[0x287],10,a3);
  return;
}


// Function: CCanGM::WarnVoiceCtrl @ 0x124a40
void CCanGM::WarnVoiceCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x88,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM::Stop @ 0x12361a
void CCanGM::Stop(void)
{
  return;
}


// Function: CCanGM::Start @ 0x12361c
unsigned int CCanGM::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(5);
  return 1;
}


// Function: CCanGM::~CCanGM @ 0x12363c
unsigned int * CCanGM::~CCanGM(unsigned int *a0)
{
  *a0 = 0x248890;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanGM::~CCanGM @ 0x123658
unsigned int CCanGM::~CCanGM(unsigned int a0)
{
  _ZN6CCanGMD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGM::SendSourceInfo @ 0x12366c
int8 CCanGM::SendSourceInfo(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int *v4;
  code *v5; // r4
  unsigned int v6; // stack - 0x14
  unsigned long long v7;
  unsigned int v8; // stack - 0x10
  
  if (3 <= dat_25bbb8) { // branch-flip
    v6 = a1;
    v8 = a2;
    dat_25adc8 = _Z14Can_GetDiscStav() == 2;
    if (dat_25adc9 != dat_25adc8) { // branch-flip
      v4 = (unsigned int *)0x25adc9;
      v3 = 0x8b;
      v5 = *(code **)(*a0 + 0x2c);
      dat_25adc9 = dat_25adc8;
    }
    else {
      v7 = _Z13Can_IsCamModev();
      v3 = (unsigned int)((uint8)v7 >> 0x20);
      v2 = (int4)v7;
      if ((((!v2) && (v7 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v7 >> 0x20), v2 = (int4)v7, !v2)) || (v1 = _Z12GetTickCountv(v2,v3), v1 <= a0[0x112] + 400U)) || (v1 <= a0[0x113] + 300U)) {
        return ZEXT48(a0) << 0x20; // return-dupe
      }
      a0[0x113] = v1;
      v3 = 0x90;
      v4 = &v6;
      v6 = CONCAT31(v6._1_3_,0x26);
      v5 = *(code **)(*a0 + 0x2c);
    }
    (*v5)(a0,v3,v4,1);
  }
  else {
    dat_25bbb8 += 1;
  }
  return ZEXT48(a0) << 0x20;
}


// Function: CCanGM::CCanGM @ 0x1236f4
unsigned int * CCanGM::CCanGM(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248890;
  _ZN4CCan10SetCanTypeEj(a0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0xd8);
  memset(&a0[0x3fc],0,0x6c);
  memset(&a0[0x417],0,0x10);
  memset(&a0[0x41b],0,0xc);
  memset(&a0[0x41e],0,0xc);
  memset(&a0[0x421],0,0x2c);
  memset(&a0[0x42c],0,0xc);
  memset(&a0[0x42f],0,0xc);
  memset(&a0[0x432],0,0x80);
  memset(&a0[0x452],0,0x14);
  memset(&a0[0x457],0,0x30);
  memset(&a0[0x474],0,0x3c);
  memset(&a0[0x483],0,0x30);
  memset(&a0[0x48f],0,0x48);
  memset(&a0[0x4a1],0,0x14);
  memset(&a0[0x4a6],0,0x20);
  memset(&a0[0x4ae],0,0x34);
  memset(&a0[0x4bb],0,0x24);
  memset(&a0[0x4c4],0,0x38);
  memset(&a0[0x4d3],0,8);
  *(char *)&a0[0x4d6] = 0;
  a0[0x4d5] = 0;
  a0[0x4d7] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0xc);
  *(char *)&a0[0x4d8] = 0;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4) {
    a0[0x4bb] = 1;
    a0[0x4bc] = 1;
    a0[0x4bd] = 1;
    a0[0x4c1] = 1;
    a0[0x4c2] = 1;
    a0[0x4c0] = 1;
    a0[0x474] = 1;
    a0[0x475] = 1;
    a0[0x47b] = 1;
    a0[0x4a1] = 1;
    a0[0x4a2] = 1;
    a0[0x4a4] = 1;
    a0[0x4a6] = 1;
    a0[0x4a7] = 1;
    a0[0x4ab] = 1;
    a0[0x4aa] = 1;
    a0[0x4ae] = 1;
    a0[0x4af] = 1;
    a0[0x4b1] = 1;
    a0[0x4b2] = 1;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 9) {
    a0[0x4bb] = 1;
    a0[0x4bc] = 1;
    a0[0x4c0] = 1;
    a0[0x4c1] = 1;
    a0[0x4c2] = 1;
    a0[0x4be] = 1;
    a0[0x4bd] = 1;
    a0[0x4bf] = 1;
    a0[0x4a4] = 1;
    a0[0x4a5] = 1;
    a0[0x4af] = 1;
    a0[0x4a1] = 1;
    a0[0x4a2] = 1;
    a0[0x4a6] = 1;
    a0[0x4a7] = 1;
    a0[0x4aa] = 1;
    a0[0x4a9] = 1;
    a0[0x4ab] = 1;
    a0[0x4ae] = 1;
    a0[0x4b3] = 1;
    a0[0x4b9] = 1;
    a0[0x4b6] = 1;
    a0[0x4b5] = 1;
    a0[0x4b1] = 1;
    a0[0x4b2] = 1;
    a0[0x483] = 1;
    a0[0x484] = 1;
    a0[0x487] = 1;
    a0[0x48a] = 1;
    a0[0x488] = 1;
    a0[0x474] = 1;
    a0[0x475] = 1;
    a0[0x47f] = 1;
    a0[0x480] = 1;
    a0[0x478] = 1;
    a0[0x477] = 1;
    a0[0x482] = 1;
    a0[0x481] = 1;
    a0[0x47b] = 1;
    a0[0x48f] = 1;
    a0[0x490] = 1;
    a0[0x492] = 1;
    a0[0x498] = 1;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 10) {
    a0[0x4bb] = 1;
    a0[0x4bc] = 1;
    a0[0x4bd] = 1;
    a0[0x4c1] = 1;
    a0[0x4c2] = 1;
    a0[0x4c0] = 1;
    a0[0x4bf] = 1;
    a0[0x4be] = 1;
    a0[0x474] = 1;
    a0[0x475] = 1;
    a0[0x476] = 1;
    a0[0x477] = 1;
    a0[0x478] = 1;
    a0[0x47c] = 1;
    a0[0x47b] = 1;
    a0[0x47a] = 1;
    a0[0x479] = 1;
    a0[0x47d] = 1;
    a0[0x4a6] = 1;
    a0[0x4a7] = 1;
    a0[0x4a8] = 1;
    a0[0x4ac] = 1;
    a0[0x4ab] = 1;
    a0[0x4aa] = 1;
    a0[0x4a9] = 1;
    a0[0x4a1] = 1;
    a0[0x4a2] = 1;
    a0[0x4a4] = 1;
    a0[0x4a5] = 1;
    a0[0x4ae] = 1;
    a0[0x4af] = 1;
    a0[0x4ba] = 1;
    a0[0x4b3] = 1;
    a0[0x4b1] = 1;
    a0[0x4b2] = 1;
    a0[0x4b7] = 1;
    a0[0x4b4] = 1;
    a0[0x4b6] = 1;
    a0[0x4b5] = 1;
    a0[0x48f] = 1;
    a0[0x490] = 1;
    a0[0x492] = 1;
    a0[0x493] = 1;
    a0[0x494] = 1;
    a0[0x495] = 1;
    a0[0x496] = 1;
    a0[0x497] = 1;
    a0[0x483] = 1;
    a0[0x484] = 1;
    a0[0x487] = 1;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb) {
    a0[0x4bb] = 1;
    a0[0x4bc] = 1;
    a0[0x4c2] = 1;
    a0[0x4bf] = 1;
    a0[0x4be] = 1;
    a0[0x4bd] = 1;
    a0[0x4c1] = 1;
    a0[0x4c0] = 1;
    a0[0x474] = 1;
    a0[0x475] = 1;
    a0[0x476] = 1;
    a0[0x477] = 1;
    a0[0x478] = 1;
    a0[0x47c] = 1;
    a0[0x47b] = 1;
    a0[0x47a] = 1;
    a0[0x479] = 1;
    a0[0x47d] = 1;
    a0[0x4a1] = 1;
    a0[0x4a2] = 1;
    a0[0x4a4] = 1;
    a0[0x4a5] = 1;
    a0[0x4a6] = 1;
    a0[0x4a7] = 1;
    a0[0x4aa] = 1;
    a0[0x4a9] = 1;
    a0[0x4ab] = 1;
    a0[0x4ac] = 1;
    a0[0x4b1] = 1;
    a0[0x4ae] = 1;
    a0[0x4af] = 1;
    a0[0x4b5] = 1;
    a0[0x4b6] = 1;
    a0[0x4b4] = 1;
    a0[0x4b7] = 1;
    a0[0x4b8] = 1;
    a0[0x4b2] = 1;
    a0[0x4b3] = 1;
    a0[0x4b9] = 1;
    a0[0x4ba] = 1;
    a0[0x48f] = 1;
    a0[0x490] = 1;
    a0[0x493] = 1;
    a0[0x498] = 1;
    a0[0x499] = 1;
    a0[0x49a] = 1;
    a0[0x492] = 1;
    a0[0x494] = 1;
    a0[0x495] = 1;
    a0[0x496] = 1;
    a0[0x497] = 1;
    a0[0x49b] = 1;
    a0[0x49c] = 1;
    a0[0x49d] = 1;
    a0[0x49e] = 1;
    a0[0x49f] = 1;
    a0[0x4a0] = 1;
    a0[0x483] = 1;
    a0[0x484] = 1;
    a0[0x487] = 1;
    a0[0x488] = 1;
    a0[0x489] = 1;
    a0[0x48a] = 1;
    a0[0x48b] = 1;
    a0[0x48c] = 1;
    a0[0x48d] = 1;
    a0[0x48e] = 1;
  }
  return a0;
}


// Function: CCanGM::DealSWKey @ 0x123a6c
void CCanGM::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe x5
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10044;
      break;
    case 5:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) {
        v1 = 0x10005;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 6:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 7)
        return;
      goto label_123ad4;
    case 7:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 7)
        return;
      goto label_123afe;
    case 8:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)
        return;
label_123ad4:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((char *)a0)[0xbd0] != '\x02') // branch-flip
        v1 = 0x10054;
      else {
        v1 = 0x10003;
      }
      break;
    case 9:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)
        return;
label_123afe:
      _ZN4CCan9GetBtInfoEv(a0);
      if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
        v1 = 0x10004;
      else {
        v1 = 0x10000;
      }
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanGM::DealPKey @ 0x123b40
void CCanGM::DealPKey(unsigned int a0,unsigned int a1,unsigned int a2)
{
  switch(_ZNK4CCan13GetCanSubTypeEv(a0)) {
    case 1:
      _ZN6CCanGM13DealPKey_LacrEhh(a0); // tail-call
      return;
    case 2:
    case 9:
      _ZN6CCanGM12DealPKey_GL8Ehh(a0); // tail-call
      return;
    case 3:
      _ZN6CCanGM15DealPKey_EncoreEhh(a0); // tail-call
      return;
    default:
      _ZN6CCanGM13DealPKey_CommEhh(a0); // tail-call
      return;
    case 5:
      _ZN6CCanGM16DealPKey_Navi950Ehh(a0); // tail-call
      return;
    case 6:
      _ZN6CCanGM14DealPKey_CD600Ehh(a0,a1,a2); // tail-call
      return;
    
  }
}


// Function: CCanGM::DealACSet @ 0x123bac
void CCanGM::DealACSet(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  int4 v2; // r4
  
  ((unsigned int *)a0)[0x3fd] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x3fe] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3ff] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x400] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x401] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x402] = *a1 & 1;
  v2 = -((int4)((uint4)a1[1] << 0x19) >> 0x1f);
  ((int4 *)a0)[0x404] = v2;
  if (v2) // branch-flip
    v1 = (a1[1] & 0x3f) >> 4;
  else {
    v1 = (a1[1] & 0xf) >> 3;
  }
  ((uint4 *)a0)[0x403] = v1;
  ((uint4 *)a0)[0x405] = a1[1] & 3;
  return;
}


// Function: CCanGM::DealACSet1 @ 0x123c0c
void CCanGM::DealACSet1(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fd] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x407] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x408] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x409] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x40a] = (*a1 & 0x1f) >> 3;
  ((uint4 *)a0)[0x416] = (*a1 & 7) >> 2;
  return;
}


// Function: CCanGM::DealACSet2 @ 0x123c4c
void CCanGM::DealACSet2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fd] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x40b] = (uint4)*a1;
  ((uint4 *)a0)[0x40c] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x40d] = a1[1] & 0xf;
  return;
}


// Function: CCanGM::DealACQuery @ 0x123c6e
void CCanGM::DealACQuery(unsigned int a0,char *a1)
{
  if (*a1 == '\x01') {
    _ZN4CCan7GotoWinEi(a0,0xd0); // tail-call
    return;
  }
  return;
}


// Function: CCanGM::DealHyBridInfo @ 0x123c7c
unsigned int CCanGM::DealHyBridInfo(int4 a0,uint1 *a1)
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb) {
    *(unsigned int *)(a0 + 0x1310) = 1;
    *(unsigned int *)(a0 + 0x1314) = 1;
    *(uint4 *)(a0 + 0x1318) = (uint4)(*a1 >> 7);
    *(uint4 *)(a0 + 0x131c) = *a1 & 0x7f;
    *(uint4 *)(a0 + 0x1320) = (uint4)(a1[1] >> 7);
    *(uint4 *)(a0 + 0x1324) = (a1[1] & 0x7f) >> 6;
    *(uint4 *)(a0 + 0x1328) = (a1[1] & 0x3f) >> 5;
    *(uint4 *)(a0 + 0x132c) = (a1[1] & 0x1f) >> 4;
    *(uint4 *)(a0 + 0x1330) = (a1[1] & 0xf) >> 3;
    *(uint4 *)(a0 + 0x1334) = (a1[1] & 7) >> 2;
    *(uint4 *)(a0 + 0x1338) = (uint4)(a1[2] >> 7);
    *(uint4 *)(a0 + 0x133c) = (a1[2] & 0x7f) >> 6;
    *(uint4 *)(a0 + 0x1340) = (a1[2] & 0x3f) >> 5;
    *(uint4 *)(a0 + 0x1344) = (a1[2] & 0x1f) >> 4;
    return 1;
  }
  return 0;
}


// Function: CCanGM::DealAirInfo2 @ 0x123cfc
unsigned int CCanGM::DealAirInfo2(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)
    return 0;
  ((uint4 *)a0)[0x9b] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x9c] = *a1 & 0xf;
  v1 = *a1;
  v2 = *(uint1 *)((int4)a0 + 0x1360);
  if (v2 != v1) {
    *(uint1 *)((int4)a0 + 0x1360) = v1;
    return _ZN4CCan8HandleACEv(a0,v2,v1,a3); // tail-call
  }
  return 0xb;
}


// Function: CCanGM::DealCarSet @ 0x123d3a
void CCanGM::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 5;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cc] = (*a1 & 7) >> 1;
  ((uint4 *)a0)[0x3cd] = *a1 & 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e2] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e4] = (a1[1] & 3) >> 1;
  return;
}


// Function: CCanGM::DealRadarSta @ 0x123dba
void CCanGM::DealRadarSta(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x106c) = 1;
  *(unsigned int *)(a0 + 0x1070) = 1;
  *(uint4 *)(a0 + 0x1074) = *a1 & 1;
  return;
}


// Function: CCanGM::DealOnStarPhone @ 0x123dce
void CCanGM::DealOnStarPhone(int4 a0,uint1 *a1)
{
  int4 v1; // r0
  uint1 v2;
  int4 v3; // r3
  
  memset((void *)(a0 + 0x1084),0,0x2c);
  *(unsigned int *)(a0 + 0x1084) = 1;
  *(unsigned int *)(a0 + 0x1088) = 1;
  v3 = 0;
  do {
    v2 = a1[v3] >> 4;
    if (v2 == 0xf) break;
    v1 = a0 + v3 * 2;
    if (v2 != 10) { // branch-flip
      if (v2 != 0xb) { // branch-flip
        if (10 <= v2) // branch-flip
          *(char *)(v1 + 0x1090) = 0x20;
        else {
          *(uint1 *)(v1 + 0x1090) = v2 + 0x30;
        }
      }
      else {
        *(char *)(v1 + 0x1090) = 0x23;
      }
    }
    else {
      *(char *)(v1 + 0x1090) = 0x2a;
    }
    v2 = a1[v3] & 0xf;
    if (v2 == 0xf) break;
    v1 = v3 * 2 + 1 + a0;
    if (v2 != 10) { // branch-flip
      if (v2 != 0xb) { // branch-flip
        if (10 <= v2) // branch-flip
          *(char *)(v1 + 0x1090) = 0x20;
        else {
          *(uint1 *)(v1 + 0x1090) = v2 + 0x30;
        }
      }
      else {
        *(char *)(v1 + 0x1090) = 0x23;
      }
    }
    else {
      *(char *)(v1 + 0x1090) = 0x2a;
    }
    v3 += 1;
  } while (v3 != 10);
  *(unsigned int *)(a0 + 0x108c) = 1;
  return;
}


// Function: CCanGM::DealOnStarSta @ 0x123e72
void CCanGM::DealOnStarSta(int4 a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r5
  
  *(unsigned int *)(a0 + 0x107c) = 1;
  *(unsigned int *)(a0 + 0x1078) = 1;
  v1 = *a1;
  if (*(uint4 *)(a0 + 0x1080) == v1)
    return;
  if ((v1 < 2) || ((v1 == 2 && (!*(int4 *)(a0 + 0x108c))))) {
    *(char *)(a0 + 0x1090) = 0;
    *(unsigned int *)(a0 + 0x1084) = 1;
    *(unsigned int *)(a0 + 0x1088) = 1;
  }
  if (*(code **)(a0 + 0x135c))
    (**(code **)(a0 + 0x135c))(*(uint4 *)(a0 + 0x1080) | v1 << 8);
  *(uint4 *)(a0 + 0x1080) = v1;
  return;
}


// Function: CCanGM::DealCarSet2 @ 0x123ebc
void CCanGM::DealCarSet2(void *a0,uint1 *a1) // return-dupe x2
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d3] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d5] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d6] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d7] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d8] = *a1 & 3;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 9)) {
    ((uint4 *)a0)[0x3df] = (uint4)(a1[1] >> 6);
    ((uint4 *)a0)[0x3e1] = (a1[1] & 0x3f) >> 5;
    ((uint4 *)a0)[0x3d6] = (a1[1] & 0x1f) >> 4;
    ((uint4 *)a0)[0x3e0] = (a1[1] & 0xf) >> 3;
    ((uint4 *)a0)[1000] = (a1[1] & 7) >> 2;
    ((uint4 *)a0)[0x3e9] = a1[1] & 3;
    ((uint4 *)a0)[0x3ea] = (uint4)(a1[2] >> 7);
    ((uint4 *)a0)[0x3eb] = (a1[2] & 0x7f) >> 6;
    ((uint4 *)a0)[0x3de] = (a1[2] & 0x3f) >> 5;
    ((uint4 *)a0)[0x3dd] = (a1[2] & 0x1f) >> 4;
    ((uint4 *)a0)[0x3dc] = (a1[2] & 0xf) >> 2;
    ((uint4 *)a0)[0x3db] = (a1[2] & 3) >> 1;
    ((uint4 *)a0)[0x3ec] = a1[2] & 1;
    ((uint4 *)a0)[0x3ed] = (a1[3] & 0x3f) >> 5;
    ((uint4 *)a0)[0x3ee] = (a1[3] & 0x1f) >> 4;
    ((uint4 *)a0)[0x3ef] = (a1[3] & 0xf) >> 3;
    ((uint4 *)a0)[0x3f0] = (a1[3] & 7) >> 2;
    ((uint4 *)a0)[0x3f1] = a1[3] & 3;
    return;
  }
  if (((int4 *)a0)[0x3bf] <= 0)
    return;
  ((uint4 *)a0)[0x3d9] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3da] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3db] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3dc] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3dd] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3de] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3df] = a1[1] & 3;
  if (((int4 *)a0)[0x3bf] == 1)
    return;
  ((uint4 *)a0)[0x3e0] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3e1] = a1[2] & 1;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 7) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8))
    return;
  ((uint4 *)a0)[0x3dc] = (a1[2] & 0x3f) >> 4;
  return;
}


// Function: CCanGM::DealCarSet3 @ 0x12405c
void CCanGM::DealCarSet3(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3e6] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e3] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[999] = (*a1 & 0x3f) >> 5;
  return;
}


// Function: CCanGM::DealSpeed @ 0x124084
void CCanGM::DealSpeed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[1] = 1;
  ((unsigned int *)a0)[2] = 1;
  ((int4 *)a0)[4] = (int4)((uint4)a1[1] + (uint4)*a1 * 0x100) >> 4;
  ((unsigned int *)a0)[3] = 0;
  return;
}


// Function: CCanGM::DealLang @ 0x12409c
void CCanGM::DealLang(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10b0) = 1;
  *(unsigned int *)(a0 + 0x10b4) = 1;
  *(uint4 *)(a0 + 0x10b8) = (uint4)*a1;
  return;
}


// Function: CCanGM::DealWarnVoice @ 0x1240ac
void CCanGM::DealWarnVoice(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10bc) = 1;
  *(unsigned int *)(a0 + 0x10c0) = 1;
  *(uint4 *)(a0 + 0x10c4) = (uint4)*a1;
  return;
}


// Function: CCanGM::DealGpsRoad @ 0x1240c0
void CCanGM::DealGpsRoad(void *a0,char *a1) // return-dupe
{
  unsigned int *v1; // r0
  
  if (0x22 <= ((int4 *)a0)[0x3bf])
    return;
  a1[((int4 *)a0)[0x3bf]] = '\0';
  if (*a1) { // branch-flip
    if (*a1 != '\x01')
      return;
    v1 = &((unsigned int *)a0)[0x434];
  }
  else {
    v1 = &((unsigned int *)a0)[0x440];
  }
  if (!v1)
    return;
  *v1 = 1;
  v1[1] = 1;
  switch(0x1ff570) {
    case 0x1ff570:
      __gnu_unwind_execute(&v1[2],&a1[1]); // tail-call
      return;
    
  }
}


// Function: CCanGM::DealGpsTrip @ 0x1240f4
void CCanGM::DealGpsTrip(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10c8) = 1;
  *(unsigned int *)(a0 + 0x10cc) = 1;
  *(unsigned int *)(a0 + 0x1130) = 1;
  *(unsigned int *)(a0 + 0x1134) = 1;
  *(uint4 *)(a0 + 0x1138) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1140) = (uint4)a1[2] << 8 | (uint4)a1[3] << 0x10 | (uint4)a1[1];
  *(uint4 *)(a0 + 0x1144) = (uint4)a1[5] << 8 | (uint4)a1[6] << 0x10 | (uint4)a1[4];
  *(uint4 *)(a0 + 0x113c) = (uint4)a1[7];
  return;
}


// Function: CCanGM::DealSelfAdapter @ 0x124136
void CCanGM::DealSelfAdapter(int4 a0,char *a1) // return-dupe
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x12ec) = 1;
  *(unsigned int *)(a0 + 0x12f0) = 1;
  switch(*a1) {
    case 0:
      *(unsigned int *)(a0 + 0x11d0) = 1;
      *(unsigned int *)(a0 + 0x11d4) = 1;
      *(uint4 *)(a0 + 0x11dc) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x11e0) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x11e4) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x11e8) = ((uint1)a1[1] & 0xf) >> 3;
      *(uint4 *)(a0 + 0x11ec) = ((uint1)a1[1] & 0x1f) >> 4;
      *(uint4 *)(a0 + 0x11f0) = ((uint1)a1[1] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x11f4) = ((uint1)a1[1] & 0x7f) >> 6;
      *(uint4 *)(a0 + 0x11f8) = (uint4)((uint1)a1[1] >> 7);
      v1 = a1[1];
      *(uint4 *)(a0 + 0x11d8) = (uint4)v1;
      *(uint4 *)(a0 + 0x12f4) = (uint4)v1;
      return;
    case 1:
      *(unsigned int *)(a0 + 0x120c) = 1;
      *(unsigned int *)(a0 + 0x1210) = 1;
      *(uint4 *)(a0 + 0x1218) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x121c) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x1220) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x1224) = ((uint1)a1[1] & 0xf) >> 3;
      v1 = a1[1];
      *(uint4 *)(a0 + 0x1214) = v1 & 0xe;
      *(uint4 *)(a0 + 0x12f8) = v1 & 0xe;
      return;
    case 2:
      *(unsigned int *)(a0 + 0x123c) = 1;
      *(unsigned int *)(a0 + 0x1240) = 1;
      *(uint4 *)(a0 + 0x1248) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x124c) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x1250) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x1254) = ((uint1)a1[1] & 0xf) >> 3;
      *(uint4 *)(a0 + 0x1258) = ((uint1)a1[1] & 0x1f) >> 4;
      *(uint4 *)(a0 + 0x125c) = ((uint1)a1[1] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x1260) = ((uint1)a1[1] & 0x7f) >> 6;
      v1 = a1[1];
      *(uint4 *)(a0 + 0x1244) = v1 & 0x7f;
      *(uint4 *)(a0 + 0x12fc) = v1 & 0x7f;
      return;
    case 3:
      *(unsigned int *)(a0 + 0x1284) = 1;
      *(unsigned int *)(a0 + 0x1288) = 1;
      v1 = a1[1];
      *(uint4 *)(a0 + 0x128c) = v1 & 3;
      *(uint4 *)(a0 + 0x1290) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x1294) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x1300) = v1 & 3;
      return;
    case 4:
      *(unsigned int *)(a0 + 0x1298) = 1;
      *(unsigned int *)(a0 + 0x129c) = 1;
      *(uint4 *)(a0 + 0x12a4) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x12ac) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x12a8) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x12b0) = ((uint1)a1[1] & 0xf) >> 3;
      v1 = a1[1];
      *(uint4 *)(a0 + 0x12a0) = v1 & 0xf;
      *(uint4 *)(a0 + 0x1304) = v1 & 0xf;
      return;
    case 5:
      *(unsigned int *)(a0 + 0x12b8) = 1;
      *(unsigned int *)(a0 + 0x12bc) = 1;
      *(uint4 *)(a0 + 0x12c4) = (uint1)a1[1] & 1;
      *(uint4 *)(a0 + 0x12c8) = ((uint1)a1[1] & 3) >> 1;
      *(uint4 *)(a0 + 0x12cc) = ((uint1)a1[1] & 7) >> 2;
      *(uint4 *)(a0 + 0x12d0) = ((uint1)a1[1] & 0xf) >> 3;
      *(uint4 *)(a0 + 0x12d4) = ((uint1)a1[1] & 0x1f) >> 4;
      *(uint4 *)(a0 + 0x12d8) = ((uint1)a1[1] & 0x3f) >> 5;
      *(uint4 *)(a0 + 0x12dc) = ((uint1)a1[1] & 0x7f) >> 6;
      *(uint4 *)(a0 + 0x12e0) = (uint4)((uint1)a1[1] >> 7);
      v1 = a1[1];
      *(uint4 *)(a0 + 0x12c0) = (uint4)v1;
      *(uint4 *)(a0 + 0x1308) = (uint4)v1;
      return;
    default:
      return;
    
  }
}


// Function: CCanGM::CalcRadar @ 0x124302
unsigned int CCanGM::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 7)
    return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
  return 0;
}


// Function: CCanGM::DealRadar @ 0x124318
void CCanGM::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN6CCanGM9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN6CCanGM9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN6CCanGM9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN6CCanGM9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanGM::DealBaseInfo @ 0x124368
void CCanGM::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  
  v1 = *a1 & 0xf8;
  if ((char)a1[1] <= '\xff')
    v1 |= 4;
  if ((int4)((uint4)*a1 << 0x1d) <= -1)
    v1 |= 2;
  if (((uint1 *)a0)[0x1358] == v1)
    return;
  ((uint1 *)a0)[0x1358] = (uint1)v1;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)v1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)((v1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((uint1)((v1 << 0x1c) >> 0x18) | (uint1)((v1 << 0x1e) >> 0x18)) >> 7;
  ((uint1 *)a0)[0x43f] = (uint1)((v1 << 0x1d) >> 0x1f);
  if (!v1)
    return;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanGM::DealEPS @ 0x1243d8
void CCanGM::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x1e14;
  if ((0x1e14 < v2) || (v3 = 0xe1ec, v2 <= -0x1e15))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e14,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanGM::DealVer @ 0x124444
void CCanGM::DealVer(void)
{
  return;
}


// Function: CCanGM::DealCarInfo1 @ 0x124446
void CCanGM::DealCarInfo1(void)
{
  return;
}


// Function: CCanGM::DealCarInfo2 @ 0x124448
void CCanGM::DealCarInfo2(void)
{
  return;
}


// Function: CCanGM::DealTPMS @ 0x12444a
void CCanGM::DealTPMS(int4 a0,uint1 *a1)
{
  uint1 *v1;
  uint1 v2;
  uint1 *v3;
  int4 v4; // r3
  int4 v5; // r4
  
  *(unsigned int *)(a0 + 0x115c) = 1;
  *(unsigned int *)(a0 + 0x1160) = 1;
  v4 = 0;
  v3 = a1;
  do {
    v2 = *a1;
    v5 = a0 + v4;
    v1 = &a1[1];
    v4 += 4;
    a1 = &a1[2];
    *(uint4 *)(v5 + 0x1164) = (uint4)*v1 + (uint4)v2 * 0x100;
    v1 = &v3[10];
    v3 = &v3[1];
    *(uint4 *)(v5 + 0x1178) = (uint4)*v1;
  } while (v4 != 0x14);
  return;
}


// Function: CCanGM::DealCompass @ 0x12447e
void CCanGM::DealCompass(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1148) = 1;
  *(unsigned int *)(a0 + 0x114c) = 1;
  *(uint4 *)(a0 + 0x1150) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1154) = *a1 & 0xf;
  *(int4 *)(a0 + 0x1158) = (int4)((uint4)a1[1] * 3) >> 1;
  return;
}


// Function: CCanGM::Temp2Str @ 0x1244a8
unsigned int CCanGM::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3) // return-dupe, ternary x5
{
  char *v1; // r1
  char *v2; // r4
  int4 v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6; // d7
  
  v2 = &((char *)a0)[0x1fc];
  if (a1) { // branch-flip
label_1244bc:
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = &((char *)a0)[0x204];
    if (v3 == 0xff) goto label_1244bc;
  }
  if (v3 == 0x1f) {
    v1 = (_Z6GetYw3v()) ? "61.7℉" : "16.5℃"; // branch-flip
    strcpy(v2,v1); // return-dupe
    return 0;
  }
  if (0x20 <= v3) { // branch-flip
    if (v3 == 0x21) {
      v1 = (_Z6GetYw3v()) ? "59.9℉" : "15.5℃"; // branch-flip
      strcpy(v2,v1);
      return 0;
    }
    if (v3 < 0x21) {
      v1 = (_Z6GetYw3v()) ? "59.0℉" : "15.0℃"; // branch-flip
      strcpy(v2,v1);
      return 0;
    }
    if (v3 == 0x22) {
      v1 = (_Z6GetYw3v()) ? "87.8℉" : "31.0℃"; // branch-flip
      strcpy(v2,v1);
      return 0;
    }
    if (v3 == 0xff) {
      v1 = "--";
      strcpy(v2,v1);
      return 0;
    }
  }
  else {
    if (v3 == 0x1d) {
      v1 = (_Z6GetYw3v()) ? "60.8℉" : "16.0℃"; // branch-flip
      strcpy(v2,v1);
      return 0;
    }
    if (0x1d < v3) {
      v1 = "HI";
      strcpy(v2,v1);
      return 0;
    }
    if (!v3) {
      v1 = "LO";
      strcpy(v2,v1);
      return 0;
    }
  }
  if ((uint4)(v3 - 1U) < 0x1c) {
    v5 = 0.5;
    v4 = (float8)(int8)(v3 - 1U);
    v6 = 17.0;
    if (_Z6GetYw3v()) { // branch-flip
      v6 = 32.0;
      v1 = "%.1f℉";
      v4 = v4 * 0.5 + 17.0;
      v5 = 1.8;
    }
    else {
      v1 = "%.1f℃";
    }
    v6 = v6 + v4 * v5;
    sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20),a3);
    return 0;
  }
  v1 = "--";
  strcpy(v2,v1);
  return 0;
}


// Function: CCanGM::DealAC @ 0x1245f8
void CCanGM::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  uint4 v2; // r6
  
  ((uint1 *)a0)[0x1351] = a1[5];
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = (char)a1[5];
  ((int4 *)a0)[0x116] = v1;
  if (0x80 <= v1 + 0x28U) // branch-flip
    v1 = -1000;
  else {
    v1 *= 10;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x75] = *a1 & 7;
  ((unsigned int *)a0)[0x76] = 6;
  ((uint4 *)a0)[0x6d] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x67] = (a1[1] & 0x3f) >> 5;
  if (a1[1] & 0x10) {
    ((unsigned int *)a0)[0x75] = 8;
    ((unsigned int *)a0)[0x76] = 8;
  }
  ((unsigned int *)a0)[0x66] = 0;
  ((unsigned int *)a0)[0x6c] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x72] = 0;
  switch(a1[1] & 0xf) {
    case 1:
      ((unsigned int *)a0)[0x66] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x6c] = 1;
      break;
    case 3:
      goto label_124714;
    case 4:
      goto label_124720;
    case 5:
      goto label_124724;
    case 6:
      ((unsigned int *)a0)[0x72] = 1;
      goto label_124724;
    case 7:
      ((unsigned int *)a0)[0x72] = 1;
      break;
    case 8:
      ((unsigned int *)a0)[0x72] = 1;
label_124714:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 9:
      ((unsigned int *)a0)[0x72] = 1;
label_124720:
      ((unsigned int *)a0)[0x74] = 1;
label_124724:
      ((unsigned int *)a0)[0x73] = 1;
    
  }
  v2 = 6;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  _ZN6CCanGM8Temp2StrEi(a0,1);
  _ZN6CCanGM8Temp2StrEi(a0,0);
  if (((int4 *)a0)[0x3bf] <= 6) goto label_1247c6;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 4) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) {
    v2 = 6;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb) goto label_124782;
  }
  else {
label_124782:
    v2 = 7;
    ((uint4 *)a0)[0x87] = a1[6] & 1;
    ((uint4 *)a0)[0x83] = (a1[6] & 3) >> 1;
    ((uint4 *)a0)[0x85] = a1[1] & 0xf;
  }
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 7) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 8)) {
    v2 = 7;
    ((uint4 *)a0)[99] = (uint4)((a1[6] & 0xf) >> 2 != 0);
  }
label_1247c6:
  if (!memcmp((void *)((int4)a0 + 0x134c),a1,v2))
    return;
  memcpy((void *)((int4)a0 + 0x134c),a1,v2);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanGM::HandleCanCmd @ 0x1247fc
unsigned int CCanGM::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  char v2;
  char v3;
  int4 v4; // r1
  unsigned int v5; // r2
  
  v4 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0xf) { // branch-flip
    if (0x10 <= v1) { // branch-flip
      if (v1 != 0x30) { // branch-flip
        if (0x31 <= v1) { // branch-flip
          if (v1 != 0x45) { // branch-flip
            if (0x46 <= v1) { // branch-flip
              if (v1 != 0x47) { // branch-flip
                if (0x47 <= v1) { // branch-flip
                  if (v1 == 0xd2)
                    _ZN6CCanGM11DealCompassEPh(a0,v4);
                }
                else {
                  _ZN6CCanGM11DealACQueryEPh(a0,v4);
                }
              }
              else {
                _ZN6CCanGM14DealHyBridInfoEPh();
              }
            }
            else if (v1 != 0x43) { // branch-flip
              if (0x44 <= v1) // branch-flip
                _ZN6CCanGM10DealACSet1EPh(a0,v4);
              else if (v1 == 0x33)
                _ZN6CCanGM8DealTPMSEPh(a0,v4);
            }
            else {
              _ZN6CCanGM11DealCarSet3EPh(a0,v4);
            }
          }
          else {
            _ZN6CCanGM10DealACSet2EPh(a0,v4);
          }
        }
        else {
          if (v1 != 0x22) { // branch-flip
            if (v1 <= 0x22) {
              if (v1 == 0x13) {
                _ZN6CCanGM12DealAirInfo2EPh();
                return 0;
              }
              if (v1 != 0x1a)
                return 0;
              _ZN6CCanGM15DealSelfAdapterEPh(a0,v4);
              return 0;
            }
            if (v1 == 0x24) {
              _ZN6CCanGM12DealBaseInfoEPh(a0,v4);
              return 0;
            }
            if (0x24 <= v1) {
              if (v1 != 0x26)
                return 0;
              _ZN6CCanGM7DealEPSEPh();
              return 0;
            }
            v5 = 1;
          }
          else {
            v5 = 0;
          }
          _ZN6CCanGM9DealRadarEPhi(a0,v4,v5);
        }
      }
      else {
        _ZN6CCanGM7DealVerEPh();
      }
    }
    else if (v1 != 8) { // branch-flip
      if (9 <= v1) { // branch-flip
        if (v1 != 0xb) { // branch-flip
          if (0xc <= v1) { // branch-flip
            if (v1 != 0xd) { // branch-flip
              if (0xe <= v1) // branch-flip
                _ZN6CCanGM11DealGpsRoadEPh(a0,v4);
              else {
                _ZN6CCanGM8DealLangEPh(a0,v4);
              }
            }
            else {
              _ZN6CCanGM13DealWarnVoiceEPh(a0,v4);
            }
          }
          else if (v1 != 9) { // branch-flip
            if (v1 == 10)
              _ZN6CCanGM11DealCarSet2EPh();
          }
          else {
            _ZN6CCanGM13DealOnStarStaEPh(a0,v4,9);
          }
        }
        else {
          _ZN6CCanGM9DealSpeedEPh(a0,v4);
        }
      }
      else if (v1 != 3) { // branch-flip
        if (4 <= v1) { // branch-flip
          if (v1 != 6) { // branch-flip
            if (7 <= v1) // branch-flip
              _ZN6CCanGM12DealRadarStaEPh(a0,v4);
            else if (v1 == 5)
              _ZN6CCanGM9DealACSetEPh(a0,v4);
          }
          else {
            _ZN6CCanGM10DealCarSetEPh(a0,v4);
          }
        }
        else if (v1 != 1) { // branch-flip
          if (v1 == 2)
            _ZN6CCanGM8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          v2 = ((char *)a1)[3];
          v3 = ((char *)a1)[4];
          if (!_ZN4CCan10SwStudyingEii(a0,(uint1)v2,(uint1)v3))
            _ZN6CCanGM9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else {
        _ZN6CCanGM6DealACEPh(a0,v4,3);
      }
    }
    else {
      _ZN6CCanGM15DealOnStarPhoneEPh(a0,v4,8);
    }
  }
  else {
    _ZN6CCanGM11DealGpsTripEPh(a0,v4,a2,0xf,a3);
  }
  return 0;
}


// Function: CCanGM::SetOnStarCallBack @ 0x124a88
void CCanGM::SetOnStarCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x135c) = a1;
  return;
}


// Function: CCanGM::AcType @ 0x124a90
void CCanGM::AcType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xca,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGM::DealTelMuteKey @ 0x124aa0
void CCanGM::DealTelMuteKey(void *a0) // ternary
{
  unsigned int v1; // r1
  
  _ZN4CCan9GetBtInfoEv();
  v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10000; // branch-flip
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanGM::DealPKey_Comm @ 0x124ac4
void CCanGM::DealPKey_Comm(unsigned int a0,uint4 a1,int4 a2) // return-dupe x3
{
  bool v1;
  unsigned int v2;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4)
    _ZN4CCan16DealLongPressKeyEiiiii(a0,a1,6,0x10019,0x10023,a2);
  if (a1 != 0x19) { // branch-flip
    if (a1 <= 0x19) {
      if (a1 != 0x17) {
        if (a1 != 0x18) {
label_124b2a:
          v1 = 0;
          goto label_124b30;
        }
        v2 = 0x10002;
        goto label_124b1a;
      }
      v2 = 0x10001;
      if (!a2) goto label_124b2e;
      goto label_124b24;
    }
    if (a1 == 0x34) goto label_124b16;
    if ((a1 != 0x35) && (a1 != 0x1a)) goto label_124b2a;
    if (a2) {
      v2 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
    }
  }
  else {
label_124b16:
    v2 = 0x10044;
label_124b1a:
    if (a2) {
label_124b24:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
    }
  }
label_124b2e:
  v1 = 1;
label_124b30:
  if (a2 != 1)
    v1 = 1;
  if (v1)
    return;
  switch(a1) {
    case 1:
      v2 = 0x10014;
      break;
    case 2:
    case 0x1c:
    case 0x58:
      v2 = 0x10043;
      break;
    case 3:
    case 0x1d:
    case 0x59:
      v2 = 0x10044;
      break;
    case 4:
      v2 = 0x10035;
      break;
    case 5:
      v2 = 0x1001c;
      break;
    case 6:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4)
        return;
      v2 = 0x10023;
      break;
    case 7:
      v2 = 0x10034;
      break;
    case 8:
    case 0x36:
    case 0x54:
    case 0x56:
      v2 = 0x10055;
      break;
    case 9:
      _ZN6CCanGM14DealTelMuteKeyEv(a0); // tail-call
      return;
    case 10:
      v2 = 0x10007;
      break;
    case 0xb:
      v2 = 0x10008;
      break;
    case 0xc:
      v2 = 0x10009;
      break;
    case 0xd:
      v2 = 0x1000a;
      break;
    case 0xe:
      v2 = 0x1000b;
      break;
    case 0xf:
      v2 = 0x1000c;
      break;
    case 0x10:
      v2 = 0x10024;
      break;
    case 0x11:
      v2 = 0x10019;
      break;
    case 0x12:
      v2 = 0x10025;
      break;
    case 0x13:
      v2 = 0x10026;
      break;
    case 0x14:
      v2 = 0x10056;
      break;
    case 0x15:
      v2 = 0x1002d;
      break;
    case 0x16:
    case 0x50:
    case 0x53:
      v2 = 0x10047;
      break;
    default:
      return;
    case 0x1b:
    case 0x52:
      v2 = 0x1002c;
      break;
    case 0x1e:
      v2 = 0x10003;
      break;
    case 0x1f:
      v2 = 0x10004;
      break;
    case 0x40:
      v2 = 0x10017;
      break;
    case 0x51:
      v2 = 0x10005;
      break;
    case 0x55:
      v2 = 0x1001b;
      break;
    case 0x57:
      v2 = 0x10041;
      break;
    case 0x5a:
      v2 = 0x1003e;
      break;
    case 0x5b:
      v2 = 0x1003f;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanGM::DealPKey_Lacr @ 0x124d5c
void CCanGM::DealPKey_Lacr(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  bool v1;
  unsigned int v2;
  
  if (a1 != 0x19) { // branch-flip
    if (a1 <= 0x19) {
      if (a1 == 0x17) {
        v2 = 0x10001;
        goto label_124d94;
      }
      if (a1 != 0x18) {
label_124da4:
        v1 = 0;
        goto label_124daa;
      }
      v2 = 0x10002;
      if (!a2) goto label_124da8;
      goto label_124d9e;
    }
    if (a1 == 0x34) goto label_124d90;
    if ((a1 != 0x35) && (a1 != 0x1a)) goto label_124da4;
    if (a2) {
      v2 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
    }
  }
  else {
label_124d90:
    v2 = 0x10044;
label_124d94:
    if (a2) {
label_124d9e:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
    }
  }
label_124da8:
  v1 = 1;
label_124daa:
  if (a2 != 1)
    v1 = 1;
  if (!v1) {
    switch(a1) {
      case 1:
        v2 = 0x10043;
        break;
      case 2:
        v2 = 0x1000b;
        break;
      case 3:
        v2 = 0x1000a;
        break;
      case 4:
        v2 = 0x10009;
        break;
      case 5:
        v2 = 0x10014;
        break;
      case 6:
        v2 = 0x10025;
        break;
      case 7:
        v2 = 0x10056;
        break;
      case 8:
        v2 = 0x10007;
        break;
      case 9:
        v2 = 0x10008;
        break;
      case 10:
        v2 = 0x10044;
        break;
      case 0xb:
        v2 = 0x1003a;
        break;
      case 0xc:
        v2 = 0x10023;
        break;
      case 0xd:
        v2 = 0x1001c;
        break;
      case 0xe:
      case 0xf:
        v2 = 0x10019;
        break;
      case 0x10:
        v2 = 0x10024;
        break;
      case 0x11:
        v2 = 0x10035;
        break;
      case 0x12:
        v2 = 0x10005;
        break;
      case 0x13:
        v2 = 0x10026;
        break;
      case 0x14:
        v2 = 0x10034;
        break;
      case 0x15:
        _ZN6CCanGM14DealTelMuteKeyEv(a0); // tail-call
        return;
      case 0x16:
        v2 = 0x1000c;
        break;
      default:
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanGM::DealPKey_GL8 @ 0x124eb8
void CCanGM::DealPKey_GL8(unsigned int a0,uint4 a1,int4 a2) // return-dupe x8
{
  bool v1;
  unsigned int v2;
  
  if (a1 != 0x19) { // branch-flip
    if (a1 <= 0x19) {
      if (a1 != 0x17) {
        if (a1 != 0x18) goto label_124f00;
        v2 = 0x10002;
        goto label_124ef0;
      }
      v2 = 0x10001;
      if (!a2) goto label_124f04;
      goto label_124efa;
    }
    if (a1 == 0x34) goto label_124eec;
    if ((a1 == 0x35) || (a1 == 0x1a)) {
      if (a2) {
        v2 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
      }
      goto label_124f04;
    }
label_124f00:
    v1 = 0;
  }
  else {
label_124eec:
    v2 = 0x10044;
label_124ef0:
    if (a2) {
label_124efa:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
    }
label_124f04:
    v1 = 1;
  }
  if (a2 != 1)
    v1 = 1;
  if (v1)
    return;
  if (a1 != 0xc) { // branch-flip
    if (0xd <= a1) { // branch-flip
      if (a1 != 0x12) { // branch-flip
        if (0x13 <= a1) { // branch-flip
          if (a1 != 0x15) { // branch-flip
            if (0x16 <= a1) { // branch-flip
              if (a1 != 0x50) { // branch-flip
                if (a1 != 0x60) { // branch-flip
                  if (a1 != 0x16)
                    return;
                  v2 = 0x1000c;
                }
                else {
                  v2 = 0x10003;
                }
              }
              else {
                v2 = 0x10047;
              }
            }
            else if (a1 != 0x13) { // branch-flip
              if (a1 != 0x14)
                return;
              v2 = 0x10034;
            }
            else {
              v2 = 0x1002c;
            }
          }
          else {
            v2 = 0x10000;
          }
        }
        else {
          if (a1 != 0xf) {
            if (0xf < a1) {
              if (a1 != 0x10) { // branch-flip
                if (a1 != 0x11)
                  return;
                v2 = 0x10035;
              }
              else {
                v2 = 0x10024;
              }
              _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
              return;
            }
            if (a1 == 0xd) {
              v2 = 0x1001c;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            if (a1 != 0xe)
              return;
          }
          v2 = 0x10019;
        }
      }
      else {
        v2 = 0x10055;
      }
    }
    else if (a1 != 6) { // branch-flip
      if (7 <= a1) { // branch-flip
        if (a1 != 9) { // branch-flip
          if (10 <= a1) { // branch-flip
            if (a1 != 10) { // branch-flip
              if (a1 != 0xb)
                return;
              v2 = 0x1003a;
            }
            else {
              v2 = 0x10044;
            }
          }
          else if (a1 != 7) { // branch-flip
            if (a1 != 8)
              return;
            v2 = 0x10007;
          }
          else {
            v2 = 0x10056;
          }
        }
        else {
          v2 = 0x10008;
        }
      }
      else if (a1 != 3) { // branch-flip
        if (4 <= a1) { // branch-flip
          if (a1 != 4) { // branch-flip
            if (a1 != 5)
              return;
            v2 = 0x10014;
          }
          else {
            v2 = 0x10009;
          }
        }
        else if (a1 != 1) { // branch-flip
          if (a1 != 2)
            return;
          v2 = 0x1000b;
        }
        else {
          v2 = 0x10043;
        }
      }
      else {
        v2 = 0x1000a;
      }
    }
    else {
      v2 = 0x10025;
    }
  }
  else {
    v2 = 0x10023;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanGM::DealPKey_Encore @ 0x125084
void CCanGM::DealPKey_Encore(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  bool v1;
  unsigned int v2;
  
  if (a1 != 0x19) { // branch-flip
    if (a1 <= 0x19) {
      if (a1 != 0x17) {
        if (a1 != 0x18) goto label_1250cc;
        v2 = 0x10002;
        goto label_1250b4;
      }
      v2 = 0x10001;
      if (!a2) goto label_1250d0;
      goto label_1250c6;
    }
    if (a1 == 0x34) goto label_1250b8;
    if ((a1 != 0x35) && (a1 != 0x1a)) {
label_1250cc:
      v1 = 0;
      goto label_1250d2;
    }
    if (a2) {
      v2 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
    }
  }
  else {
label_1250b8:
    v2 = 0x10044;
label_1250b4:
    if (a2) {
label_1250c6:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
    }
  }
label_1250d0:
  v1 = 1;
label_1250d2:
  if (a2 != 1)
    v1 = 1;
  if (!v1) {
    switch(a1) {
      case 1:
        v2 = 0x10008;
        break;
      case 2:
        _ZN6CCanGM14DealTelMuteKeyEv(a0); // tail-call
        return;
      case 3:
        v2 = 0x10023;
        break;
      case 4:
        v2 = 0x10056;
        break;
      case 5:
        v2 = 0x10034;
        break;
      case 6:
        v2 = 0x10043;
        break;
      case 7:
        v2 = 0x10014;
        break;
      case 8:
        v2 = 0x10047;
        break;
      case 9:
        v2 = 0x10025;
        break;
      case 10:
        v2 = 0x10009;
        break;
      case 0xb:
        v2 = 0x1000a;
        break;
      case 0xc:
        v2 = 0x1000b;
        break;
      case 0xd:
        v2 = 0x1000c;
        break;
      default:
        return;
      case 0x10:
        v2 = 0x1002d;
        break;
      case 0x11:
        v2 = 0x10019;
        break;
      case 0x12:
        v2 = 0x10035;
        break;
      case 0x13:
        v2 = 0x10026;
        break;
      case 0x14:
        v2 = 0x1001c;
        break;
      case 0x15:
        v2 = 0x10007;
        break;
      case 0x16:
        v2 = 0x10044;
        break;
      case 0x36:
        v2 = 0x10055;
        break;
      case 0x40:
        v2 = 0x10017;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanGM::DealPKey_Navi950 @ 0x125214
void CCanGM::DealPKey_Navi950(unsigned int a0,int4 a1,int4 a2)
{
  if (a1 != 5) {
    _ZN6CCanGM13DealPKey_CommEhh(); // tail-call
    return;
  }
  if (a2 == 1) {
    _ZN4CCan15HandleKeyDirectEi(a0,0x1002c); // tail-call
    return;
  }
  return;
}


// Function: CCanGM::DealPKey_CD600 @ 0x12522c
void CCanGM::DealPKey_CD600(unsigned int a0,uint4 a1,int4 a2) // return-dupe x8
{
  bool v1;
  unsigned int v2;
  
  switch(a1) {
    case 0x17:
      v2 = 0x10001;
      if (!a2) goto label_125266;
      goto label_12525c;
    case 0x18:
      v2 = 0x10002;
      break;
    case 0x19:
      v2 = 0x10044;
      break;
    case 0x1a:
      if (a2) {
        v2 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
      }
      goto label_125266;
    default:
      v1 = 0;
      goto label_125268;
    
  }
  if (a2) {
label_12525c:
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
  }
label_125266:
  v1 = 1;
label_125268:
  if (a2 != 1)
    v1 = 1;
  if (v1)
    return;
  if (a1 != 0xd) { // branch-flip
    if (0xe <= a1) { // branch-flip
      if (a1 != 0x16) { // branch-flip
        if (0x17 <= a1) { // branch-flip
          if (a1 != 0x1f) { // branch-flip
            if (0x20 <= a1) { // branch-flip
              if (a1 != 0x50) { // branch-flip
                if (a1 != 0x52)
                  return;
                v2 = 0x10034;
              }
              else {
                v2 = 0x1001c;
              }
            }
            else if (a1 != 0x1b) { // branch-flip
              if (a1 != 0x1e)
                return;
              v2 = 0x1000b;
            }
            else {
              v2 = 0x1002c;
            }
          }
          else {
            v2 = 0x1000c;
          }
        }
        else if (a1 != 0x11) { // branch-flip
          if (0x12 <= a1) { // branch-flip
            if (a1 != 0x12) { // branch-flip
              if (a1 != 0x14)
                return;
              v2 = 0x10035;
            }
            else {
              v2 = 0x10003;
            }
          }
          else if (a1 != 0xe) { // branch-flip
            if (a1 != 0xf)
              return;
            v2 = 0x1000a;
          }
          else {
            v2 = 0x10009;
          }
        }
        else {
          v2 = 0x10019;
        }
      }
      else {
        v2 = 0x10005;
      }
    }
    else if (a1 != 5) { // branch-flip
      if (6 <= a1) { // branch-flip
        if (a1 != 10) { // branch-flip
          if (0xb <= a1) { // branch-flip
            if (a1 != 0xb) { // branch-flip
              if (a1 != 0xc)
                return;
              v2 = 0x10007;
            }
            else {
              v2 = 0x10014;
            }
          }
          else if (a1 != 6) { // branch-flip
            if (a1 != 9)
              return;
            v2 = 0x10043;
          }
          else {
            v2 = 0x10044;
          }
        }
        else {
          v2 = 0x1002d;
        }
      }
      else if (a1 != 2) { // branch-flip
        if (3 <= a1) { // branch-flip
          if (a1 != 3) { // branch-flip
            if (a1 != 4)
              return;
            v2 = 0x10025;
          }
          else {
            v2 = 0x10029;
          }
        }
        else {
          if (a1 != 1)
            return;
          v2 = 0x10047;
        }
      }
      else {
        v2 = 0x10023;
      }
    }
    else {
      v2 = 0x10056;
    }
  }
  else {
    v2 = 0x10008;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}

