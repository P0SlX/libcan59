// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaWc::CameraSet @ 0x17d77a
void CCanHondaWc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::LightSet @ 0x17d7b4
void CCanHondaWc::LightSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6c,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::RemoteSet @ 0x17d7c6
void CCanHondaWc::RemoteSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6b,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::Query @ 0x17d78c
void CCanHondaWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanHondaWc::AirCmd @ 0x17d860
void CCanHondaWc::AirCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::TpmsSet @ 0x17d7a2
void CCanHondaWc::TpmsSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x4b,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::DoorSet @ 0x17d7d8
void CCanHondaWc::DoorSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6d,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::AssistSet @ 0x17d7ea
void CCanHondaWc::AssistSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6e,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::TftStaSet @ 0x17d7fc
void CCanHondaWc::TftStaSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6f,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::DdwmSet @ 0x17d80e
void CCanHondaWc::DdwmSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x7a,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::LangSet @ 0x17d820
void CCanHondaWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::AmpSet @ 0x17d768
void CCanHondaWc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::TouchCmd @ 0x17d832
void CCanHondaWc::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  uint4 v2; // stack - 0xc
  
  v2 = CONCAT31((undefined3)((uint4)a1 >> 8),(char)a3) & 0xffff00ff;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x2c,&v1,6);
  return;
}


// Function: CCanHondaWc::MediaCmd @ 0x17d896
void CCanHondaWc::MediaCmd(int4 *a0,int4 a1,int4 a2)
{
  char v1;
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  if (a1 != 7) // branch-flip
    v1 = (char)a2;
  else {
    v1 = a2 == 0;
  }
  v2 = CONCAT22(v3,CONCAT11(v1,(char)a1));
  (**(code **)(*a0 + 0x2c))(a0,0xac,&v2,2,a0);
  return;
}


// Function: CCanHondaWc::RadioCmd @ 0x17d872
void CCanHondaWc::RadioCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf1,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::CCanHondaWc @ 0x17c004
unsigned int * CCanHondaWc::CCanHondaWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c170;
  _ZN4CCan10SetCanTypeEj(a0,0x9c);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xf);
  a0[7] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x4aa] = 0;
  memset(&a0[0x3c8],0,0x44);
  memset(&a0[0x3d9],0,0x38);
  memset((void *)((int4)a0 + 0x12a9),0,9);
  memset(&a0[999],0,0x48);
  memset(&a0[0x3f9],0,0x20);
  memset(&a0[0x401],0,0x18);
  memset(&a0[0x407],0,0x1c);
  memset(&a0[0x40e],0,0x2c);
  memset(&a0[0x419],0,0x3c);
  memset(&a0[0x428],0,0x34);
  memset(&a0[0x435],0,0x2c);
  memset(&a0[0x515],0,0x10);
  memset(&a0[0x440],0,0x18);
  memset(&a0[0x446],0,0x18);
  memset(&a0[0x44c],0,0x50);
  memset(&a0[0x460],0,0x80);
  memset(&a0[0x480],0,0x80);
  memset(&a0[0x4a0],0,0x1c);
  memset(&a0[0x4a7],0,9);
  memset((void *)((int4)a0 + 0x12a5),0,3);
  a0[0x4ad] = 0;
  *(char *)&a0[0x4ae] = 0;
  memset((void *)((int4)a0 + 0x12ba),0,0x186);
  *(char *)&a0[0x511] = 0;
  ((char *)a0)[0x1445] = 0;
  ((unsigned short *)a0)[0xa23] = 0;
  a0[0x512] = 0;
  a0[0x513] = 0;
  a0[0x514] = 0;
  a0[0x51a] = 0;
  a0[0x51b] = 0;
  return a0;
}


// Function: CCanHondaWc::AirType @ 0x17d884
void CCanHondaWc::AirType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x2a,a1,a2,a3);
  return;
}


// Function: CCanHondaWc::Stop @ 0x17bfd0
unsigned int CCanHondaWc::Stop(void)
{
  return 0;
}


// Function: CCanHondaWc::~CCanHondaWc @ 0x17bfd4
unsigned int * CCanHondaWc::~CCanHondaWc(unsigned int *a0)
{
  *a0 = 0x24c170;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanHondaWc::~CCanHondaWc @ 0x17bff0
unsigned int CCanHondaWc::~CCanHondaWc(unsigned int a0)
{
  _ZN11CCanHondaWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaWc::DealBaseInfo @ 0x17c184
void CCanHondaWc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary x2
{
  uint1 v1;
  int2 v2; // r0
  void *v3;
  uint4 v4;
  unsigned short v5; // r3
  int4 v6; // r3
  unsigned long long v7;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[10] = (uint4)((uint1 *)a1)[1];
  v3 = a0;
  switch(((char *)a1)[2]) {
    case 1:
      v6 = 0x10001;
      break;
    case 2:
      v6 = 0x10002;
      break;
    default:
      v6 = 0;
      break;
    case 4:
      v6 = 0x10054;
      break;
    case 5:
      v6 = 0x10003;
      break;
    case 6:
      v3 = (void *)_ZN4CCan9GetBtInfoEv();
      v6 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10023; // branch-flip
      break;
    case 8:
      v6 = 0x10043;
      break;
    case 9:
      v6 = 0x10044;
      break;
    case 10:
      v3 = (void *)_ZNK4CCan13GetCanSubTypeEv(a0);
      v6 = (v3 != (void *)0x1) ? 0x10047 : 0x10000; // branch-flip
      break;
    case 0xb:
    case 0xc:
      v6 = 0x10005;
      break;
    case 0xd:
      v3 = (void *)_ZNK4CCan13GetCanSubTypeEv(a0);
      v6 = 0x1003f;
      goto label_17c222;
    case 0xe:
      v3 = (void *)_ZNK4CCan13GetCanSubTypeEv(a0);
      v6 = 0x1003e;
      goto label_17c222;
    case 0xf:
      v3 = (void *)_ZNK4CCan13GetCanSubTypeEv(a0);
      v6 = 0x1002c;
label_17c222:
      if (v3 == (void *)0x6)
        v6 = 0;
      break;
    case 0x22:
      v6 = 0x1002d;
      break;
    case 0x23:
      v6 = 0x1001f;
      break;
    case 0x24:
      v6 = 0x10020;
      break;
    case 0x25:
      v6 = 0x10055;
      break;
    case 0x26:
      v6 = 0x1001c;
      break;
    case 0x27:
      v6 = 0x10000;
    
  }
  v4 = dat_25bda4;
  if (dat_25bda4 != ((uint1 *)a1)[3]) {
    dat_25bda4 = (uint4)((uint1 *)a1)[3];
    v7 = _ZN4CCan10SwStudyingEii(a0,(uint1)((char *)a1)[2]);
    v4 = (uint4)((uint8)v7 >> 0x20);
    v3 = (void *)v7;
    if (((!v3) && (v6)) && (((char *)a1)[3] == '\x01')) {
      v7 = _ZN4CCan15HandleKeyDirectEi(a0,v6);
      v4 = (uint4)((uint8)v7 >> 0x20);
      v3 = (void *)v7;
    }
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v1 = ((uint1 *)a1)[6];
  ((char *)a0)[0x442] = ((char *)a1)[7];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ('\0' <= ((char *)a1)[6])
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v5 = 0x1450;
  if ((0x1450 < ((int2 *)a0)[0x221]) || (v5 = 0xebb0, ((int2 *)a0)[0x221] <= -0x1451))
    ((unsigned short *)a0)[0x221] = v5;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1450);
  ((int2 *)a0)[0x221] = v2;
  if (v2 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v2;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanHondaWc::DealDoor @ 0x17c334
void CCanHondaWc::DealDoor(void *a0,void *a1)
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
  if (((uint1 *)a0)[0x12a8] != v1) {
    ((uint1 *)a0)[0x12a8] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaWc::DealYhInfo @ 0x17c398
void CCanHondaWc::DealYhInfo(void *a0,uint1 *a1)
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


// Function: CCanHondaWc::DealYhHis @ 0x17c434
void CCanHondaWc::DealYhHis(void *a0,uint1 *a1)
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


// Function: CCanHondaWc::DealPanKey @ 0x17c49c
void CCanHondaWc::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r1
  
  v1 = a1 - 0x45U & 0xff;
  if (0x1a <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x243320);
  }
  if (dat_25bda8 != a2) {
    if (v2 && a2 == 1) {
      dat_25bda8 = a2;
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    dat_25bda8 = a2;
    return;
  }
  return;
}


// Function: CCanHondaWc::CalcRadar @ 0x17c4e8
char CCanHondaWc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x243388);
  return 0;
}


// Function: CCanHondaWc::DealRadar @ 0x17c504
void CCanHondaWc::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN11CCanHondaWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN11CCanHondaWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN11CCanHondaWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN11CCanHondaWc9CalcRadarEh(a0,(uint1)v1);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if (a1[10]) {
    v2 = _ZN11CCanHondaWc9CalcRadarEh(a0,(uint1)a1[4]);
    ((unsigned int *)a0)[0xb9] = v2;
    ((unsigned int *)a0)[0xba] = v2;
    v2 = _ZN11CCanHondaWc9CalcRadarEh(a0,(uint1)a1[7]);
    ((unsigned int *)a0)[0xbb] = v2;
    ((unsigned int *)a0)[0xbc] = v2;
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaWc::SetRtCamCallBack @ 0x17c5aa
void CCanHondaWc::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1464) = a1;
  return;
}


// Function: CCanHondaWc::CallRCamer @ 0x17c5b2
void CCanHondaWc::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x1464))
    return;
  (**(code **)(a0 + 0x1464))(a1);
  return;
}


// Function: CCanHondaWc::DealCameraSta @ 0x17c5c2
void CCanHondaWc::DealCameraSta(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  char v2;
  
  ((unsigned int *)a0)[999] = 1;
  ((unsigned int *)a0)[1000] = 1;
  ((uint4 *)a0)[0x3f8] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f3] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f4] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3f5] = *a1 & 3;
  ((uint4 *)a0)[0x3e9] = (uint4)a1[1];
  v1 = a1[2];
  ((uint4 *)a0)[0x3ea] = (uint4)v1;
  if (a1[2]) { // branch-flip
    v2 = 1;
    if (a1[2] != 1) goto label_17c616;
  }
  else {
    v2 = 2;
  }
  _ZN11CCanHondaWc10CallRCamerEi(a0,(uint1)v2,a2,(uint4)v1,a3);
label_17c616:
  ((uint4 *)a0)[0x3eb] = a1[3] & 1;
  ((uint4 *)a0)[0x3ec] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x3ed] = (uint4)a1[4];
  ((uint4 *)a0)[0x3ee] = (uint4)a1[5];
  ((uint4 *)a0)[0x3ef] = a1[6] & 1;
  ((uint4 *)a0)[0x3f0] = (a1[6] & 3) >> 1;
  ((uint4 *)a0)[0x3f1] = (a1[6] & 7) >> 2;
  ((uint4 *)a0)[0x3f2] = (a1[6] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f7] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f6] = (a1[6] & 0x3f) >> 5;
  return;
}


// Function: CCanHondaWc::DealMode @ 0x17c674
void CCanHondaWc::DealMode(int4 a0,char *a1) // return-dupe
{
  unsigned int v1; // r0
  
  if (*(char *)(a0 + 0x12b8) == *a1)
    return;
  *(char *)(a0 + 0x12b8) = *a1;
  switch(*a1) {
    case 0x20:
      v1 = 1;
      break;
    case 0x21:
      v1 = 2;
      break;
    case 0x22:
      v1 = 5;
      break;
    case 0x23:
      v1 = 7;
      break;
    case 0x24:
      v1 = 8;
      break;
    case 0x25:
      _ZN4CCan15HandleKeyDirectEi(a0,0x1001c); // tail-call
      return;
    default:
      return;
    
  }
  _Z14Can_TurnToModei(v1); // tail-call
  return;
}


// Function: CCanHondaWc::DealAmpInfo @ 0x17c6c4
void CCanHondaWc::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10d4) = 1;
  *(unsigned int *)(a0 + 0x10d8) = 1;
  *(uint4 *)(a0 + 0x10dc) = (uint4)*a1;
  *(uint4 *)(a0 + 0x10e0) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x10e4) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x10e8) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x10ec) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x10f0) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x10f4) = (uint4)(a1[6] >> 4);
  *(uint4 *)(a0 + 0x10f8) = (a1[6] & 7) >> 1;
  *(uint4 *)(a0 + 0x10fc) = a1[6] & 1;
  return;
}


// Function: CCanHondaWc::DealLightInfo @ 0x17c702
void CCanHondaWc::DealLightInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((uint4 *)a0)[0x3fb] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3fc] = *a1 & 7;
  ((uint4 *)a0)[0x400] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3fd] = (a1[1] & 0x7f) >> 4;
  ((uint4 *)a0)[0x3fe] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3ff] = a1[1] & 3;
  return;
}


// Function: CCanHondaWc::DealRemoteInfo @ 0x17c74a
void CCanHondaWc::DealRemoteInfo(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x1004) = 1;
  *(unsigned int *)(a0 + 0x1008) = 1;
  *(uint4 *)(a0 + 0x100c) = (((uint1 *)a1)[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1010) = (((uint1 *)a1)[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1014) = (((uint1 *)a1)[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x1018) = ((uint1 *)a1)[1] & 1;
  return;
}


// Function: CCanHondaWc::DealDoorInfo @ 0x17c776
void CCanHondaWc::DealDoorInfo(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x101c) = 1;
  *(unsigned int *)(a0 + 0x1020) = 1;
  *(uint4 *)(a0 + 0x1024) = (uint4)(((uint1 *)a1)[1] >> 6);
  *(uint4 *)(a0 + 0x1028) = (((uint1 *)a1)[1] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x102c) = (((uint1 *)a1)[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1030) = (((uint1 *)a1)[1] & 7) >> 1;
  *(uint4 *)(a0 + 0x1034) = ((uint1 *)a1)[1] & 1;
  return;
}


// Function: CCanHondaWc::DealAssistInfo @ 0x17c7ac
void CCanHondaWc::DealAssistInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1038) = 1;
  *(unsigned int *)(a0 + 0x103c) = 1;
  *(uint4 *)(a0 + 0x105c) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1060) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1040) = (*a1 & 0xf) >> 1;
  *(uint4 *)(a0 + 0x1044) = *a1 & 1;
  *(uint4 *)(a0 + 0x1048) = (uint4)(a1[1] >> 6);
  *(uint4 *)(a0 + 0x104c) = (a1[1] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1050) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1054) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1058) = a1[1] & 3;
  return;
}


// Function: CCanHondaWc::DealPostGxhInfo @ 0x17c806
void CCanHondaWc::DealPostGxhInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1064) = 1;
  *(unsigned int *)(a0 + 0x1068) = 1;
  *(uint4 *)(a0 + 0x106c) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1070) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1074) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1078) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x107c) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1080) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x1084) = a1[1] & 1;
  *(uint4 *)(a0 + 0x1088) = (a1[2] & 3) >> 1;
  *(uint4 *)(a0 + 0x108c) = a1[2] & 1;
  *(uint4 *)(a0 + 0x1090) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x1094) = (a1[3] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1098) = (a1[3] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x109c) = (a1[3] & 0xf) >> 2;
  return;
}


// Function: CCanHondaWc::DealTftStaInfo @ 0x17c87c
void CCanHondaWc::DealTftStaInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10a0) = 1;
  *(unsigned int *)(a0 + 0x10a4) = 1;
  *(uint4 *)(a0 + 0x10a8) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x10ac) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10b0) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10b4) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10b8) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10bc) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x10c0) = *a1 & 3;
  *(uint4 *)(a0 + 0x10c4) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x10c8) = (a1[1] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x10cc) = (a1[1] & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x10d0) = a1[1] & 7;
  return;
}


// Function: CCanHondaWc::DealDdwm @ 0x17c8e4
void CCanHondaWc::DealDdwm(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x1100) = 1;
  *(unsigned int *)(a0 + 0x1104) = 1;
  *(uint4 *)(a0 + 0x1114) = (((uint1 *)a1)[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1110) = (((uint1 *)a1)[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1108) = (((uint1 *)a1)[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x110c) = ((uint1 *)a1)[1] & 1;
  return;
}


// Function: CCanHondaWc::Temp2Str @ 0x17c910
unsigned int CCanHondaWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x26U) <= 0x18) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanHondaWc::DealAC @ 0x17c98c
void CCanHondaWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)
    ((unsigned int *)a0)[0x99] = 1;
  v1 = a1[4] & 0xf;
  if (v1 != 3) { // branch-flip
    if (v1 != 4) { // branch-flip
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 != 7) {
            if (v1 != 10) goto label_17ca6e;
            ((unsigned int *)a0)[0x74] = 1;
          }
          ((unsigned int *)a0)[0x6f] = 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
      ((unsigned int *)a0)[0x6f] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_17ca6e:
  v1 = a1[4] >> 4;
  if (v1 != 3) { // branch-flip
    if (v1 != 4) { // branch-flip
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 != 7) {
            if (v1 != 10) goto label_17cabc;
            ((unsigned int *)a0)[0x98] = 1;
          }
          ((unsigned int *)a0)[0x9e] = 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x98] = 1;
      }
      ((unsigned int *)a0)[0x97] = 1;
    }
    else {
      ((unsigned int *)a0)[0x98] = 1;
      ((unsigned int *)a0)[0x9e] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x98] = 1;
  }
label_17cabc:
  v1 = a1[5];
  ((uint4 *)a0)[0x75] = (uint4)v1;
  if (8 <= v1)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN11CCanHondaWc8Temp2StrEi(a0,0);
  _ZN11CCanHondaWc8Temp2StrEi(a0,1);
  v1 = a1[8];
  ((uint4 *)a0)[0xa1] = v1 & 0xf;
  if (6 <= (v1 & 0xf))
    ((unsigned int *)a0)[0xa1] = 5;
  v1 = a1[9];
  if (v1 != 1) {
    if (v1 == 2) {
      ((unsigned int *)a0)[0xa3] = 1;
      goto label_17cb1c;
    }
    if (v1 != 3) goto label_17cb1c;
    ((unsigned int *)a0)[0xa3] = 1;
  }
  ((unsigned int *)a0)[0xa4] = 1;
label_17cb1c:
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  if (!memcmp((void *)((int4)a0 + 0x12a9),a1,9))
    return;
  memcpy((void *)((int4)a0 + 0x12a9),a1,9);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanHondaWc::DealVer @ 0x17cb4a
void CCanHondaWc::DealVer(void *a0,char *a1)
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


// Function: CCanHondaWc::DealRadioInfo @ 0x17cb82
void CCanHondaWc::DealRadioInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1118) = 1;
  *(unsigned int *)(a0 + 0x111c) = 1;
  *(uint4 *)(a0 + 0x1120) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1124) = (uint4)a1[1] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x1128) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x112c) = (uint4)a1[4];
  return;
}


// Function: CCanHondaWc::DealRadioMenInfo @ 0x17cba8
void CCanHondaWc::DealRadioMenInfo(int4 a0,char *a1) // return-dupe
{
  char *v1;
  int4 v2; // r2
  int4 v3; // r3
  
  *(unsigned int *)(a0 + 0x1130) = 1;
  *(unsigned int *)(a0 + 0x1134) = 1;
  if (*a1 == '\x01') {
    v3 = 0;
    do {
      v1 = &a1[1];
      v2 = a0 + v3;
      a1 = &a1[2];
      v3 += 4;
      *(uint4 *)(v2 + 0x1168) = (uint4)(uint1)*v1 + (uint4)(uint1)*a1 * 0x100;
    } while (v3 != 0x18);
    return;
  }
  if (*a1 != '\x02')
    return;
  v3 = 0;
  do {
    v1 = &a1[1];
    v2 = a0 + v3;
    a1 = &a1[2];
    v3 += 4;
    *(uint4 *)(v2 + 0x1138) = (uint4)(uint1)*v1 + (uint4)(uint1)*a1 * 0x100;
  } while (v3 != 0x30);
  return;
}


// Function: CCanHondaWc::DealRadioFmList @ 0x17cbf6
void CCanHondaWc::DealRadioFmList(int4 a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  *(unsigned int *)(a0 + 0x1180) = 1;
  *(unsigned int *)(a0 + 0x1184) = 1;
  v1 = 0;
  do {
    v2 = v1 + 2;
    *(uint4 *)(a0 + v1 * 2 + 0x1188) = (uint4)a1[v1] + (uint4)a1[v1 + 1] * 0x100;
    v1 = v2;
  } while (v2 != 0x3c);
  return;
}


// Function: CCanHondaWc::DealRadioAmList @ 0x17cc20
void CCanHondaWc::DealRadioAmList(int4 a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  *(unsigned int *)(a0 + 0x1200) = 1;
  *(unsigned int *)(a0 + 0x1204) = 1;
  v1 = 0;
  do {
    v2 = v1 + 2;
    *(uint4 *)(a0 + v1 * 2 + 0x1208) = (uint4)a1[v1] + (uint4)a1[v1 + 1] * 0x100;
    v1 = v2;
  } while (v2 != 0x3c);
  return;
}


// Function: CCanHondaWc::DealMediaInfo @ 0x17cc4a
void CCanHondaWc::DealMediaInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1280) = 1;
  *(char *)(a0 + 0x1281) = 1;
  *(uint1 *)(a0 + 0x1282) = *a1 & 0xf;
  *(uint1 *)(a0 + 0x1283) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint4 *)(a0 + 0x1284) = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  *(uint4 *)(a0 + 0x1288) = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  *(uint4 *)(a0 + 0x128c) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x1290) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x1294) = (uint4)a1[9];
  *(uint4 *)(a0 + 0x1298) = (uint4)a1[10];
  return;
}


// Function: CCanHondaWc::DealPcInfo @ 0x17cc8a
void CCanHondaWc::DealPcInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanHondaWc::DealHyBirdInfo @ 0x17cca6
void CCanHondaWc::DealHyBirdInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x129c) = 1;
  *(char *)(a0 + 0x129d) = 1;
  *(uint1 *)(a0 + 0x129e) = *a1 & 0x7f;
  *(uint1 *)(a0 + 0x129f) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x12a0) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x12a1) = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x12a2) = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x12a3) = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x12a4) = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  return;
}


// Function: CCanHondaWc::DealAirTypeInfo @ 0x17ccf6
void CCanHondaWc::DealAirTypeInfo(int4 a0,char *a1)
{
  *(char *)(a0 + 0x12a5) = 1;
  *(char *)(a0 + 0x12a6) = 1;
  *(char *)(a0 + 0x12a7) = *a1;
  return;
}


// Function: CCanHondaWc::HandleCanCmd @ 0x17cd0c
unsigned int CCanHondaWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x66) { // branch-flip
    if (0x67 <= v1) { // branch-flip
      if (v1 != 0x87) { // branch-flip
        if (0x88 <= v1) { // branch-flip
          if (v1 != 0xa6) { // branch-flip
            if (0xa7 <= v1) { // branch-flip
              if (v1 != 0xe8) { // branch-flip
                if (v1 != 0xf0) { // branch-flip
                  if (v1 == 0xe0)
                    _ZN11CCanHondaWc8DealModeEPh(a0,v2);
                }
                else {
                  _ZN11CCanHondaWc7DealVerEPh(a0,v2,0xf0);
                }
              }
              else {
                _ZN11CCanHondaWc13DealCameraStaEPh();
              }
            }
            else if (v1 != 0x89) { // branch-flip
              if (v1 == 0xa4)
                _ZN11CCanHondaWc13DealMediaInfoEPh(a0,v2);
            }
            else {
              _ZN11CCanHondaWc15DealRadioAmListEPh(a0,v2);
            }
          }
          else {
            _ZN11CCanHondaWc11DealAmpInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x69) { // branch-flip
          if (0x6a <= v1) { // branch-flip
            if (v1 != 0x84) { // branch-flip
              if (v1 != 0x85) { // branch-flip
                if (v1 == 0x75)
                  _ZN11CCanHondaWc8DealDdwmEPh(a0,v2);
              }
              else {
                _ZN11CCanHondaWc16DealRadioMenInfoEPh(a0,v2);
              }
            }
            else {
              _ZN11CCanHondaWc13DealRadioInfoEPh(a0,v2);
            }
          }
          else if (v1 != 0x67) { // branch-flip
            if (v1 == 0x68)
              _ZN11CCanHondaWc14DealAssistInfoEPh(a0,v2);
          }
          else {
            _ZN11CCanHondaWc13DealLightInfoEPh(a0,v2);
          }
        }
        else {
          _ZN11CCanHondaWc14DealTftStaInfoEPh(a0,v2);
        }
      }
      else {
        _ZN11CCanHondaWc15DealRadioFmListEPh(a0,v2);
      }
    }
    else if (v1 != 0x21) { // branch-flip
      if (0x22 <= v1) { // branch-flip
        if (v1 != 0x32) { // branch-flip
          if (0x33 <= v1) { // branch-flip
            if (v1 != 100) { // branch-flip
              if (0x65 <= v1) // branch-flip
                _ZN11CCanHondaWc12DealDoorInfoEPh(a0,v2);
              else if (v1 == 0x41)
                _ZN11CCanHondaWc9DealRadarEPh(a0,v2,0x41);
            }
            else {
              _ZN11CCanHondaWc15DealPostGxhInfoEPh(a0,v2);
            }
          }
          else if (v1 != 0x23) { // branch-flip
            if (v1 == 0x31)
              _ZN11CCanHondaWc6DealACEPh(a0,v2);
          }
          else {
            _ZN11CCanHondaWc15DealAirTypeInfoEPh(a0,v2);
          }
        }
        else {
          _ZN11CCanHondaWc10DealPcInfoEPh(a0,v2);
        }
      }
      else if (v1 != 0x16) { // branch-flip
        if (0x17 <= v1) { // branch-flip
          if (v1 != 0x17) { // branch-flip
            if (v1 == 0x1f)
              _ZN11CCanHondaWc14DealHyBirdInfoEPh(a0,v2);
          }
          else {
            _ZN11CCanHondaWc9DealYhHisEPh(a0,v2);
          }
        }
        else if (v1 != 0x11) { // branch-flip
          if (v1 == 0x12)
            _ZN11CCanHondaWc8DealDoorEPh(a0,v2);
        }
        else {
          _ZN11CCanHondaWc12DealBaseInfoEPh(a0,v2);
        }
      }
      else {
        _ZN11CCanHondaWc10DealYhInfoEPh(a0,v2);
      }
    }
    else {
      _ZN11CCanHondaWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    }
  }
  else {
    _ZN11CCanHondaWc14DealRemoteInfoEPh(a0,v2,a1,0x66,a3);
  }
  return 1;
}


// Function: CCanHondaWc::SendSrcInfo @ 0x17ce48
unsigned int CCanHondaWc::SendSrcInfo(int4 *a0,unsigned int a1) // ternary x2
{
  int4 *v1;
  char v10 [20]; // stack - 0x104
  char v11 [8];
  uint1 v12 [4]; // stack - 0xf0
  unsigned long long v13;
  unsigned int v14; // stack - 0xec
  int4 v15; // stack - 0x24
  uint1 v2; // r0
  uint4 v3; // r0
  unsigned int v4; // r0
  unsigned int v5; // r1
  char *v6; // r1
  unsigned int v7; // r1
  char *v8; // r0
  int4 v9; // r3
  
  v1 = dat_252818;
  v15 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < a0[0x4ad] + 800U) {
    v4 = 0;
    goto label_17d040;
  }
  a0[0x4ad] = v3;
  v9 = 0;
  do {
    v10[v9] = ' ';
    v9 += 1;
  } while (v9 != 0x14);
  memcpy(v11,&dat_24338c,7);
  memset(v12,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v12);
  v13 = _Z13Can_IsVolShowv(v5);
  v4 = (unsigned int)((uint8)v13 >> 0x20);
  if ((int4)v13) {
    v10[0] = ' ';
    v13 = _Z13Gan_IsVolMutev(v4);
    v8 = &v10[1];
    if ((int4)v13) { // branch-flip
      v3 = 0;
      v6 = "VOL %d";
    }
    else {
      v3 = _Z10Can_GetVolv((int4)((uint8)v13 >> 0x20));
      v6 = "VOL %d";
    }
label_17cec6:
    sprintf(v8,v6,v3);
    goto label_17d00e;
  }
  if (2 <= v12[0]) {
    v10[0] = '\n';
    v2 = __aeabi_idiv(v14,0x3c);
    __aeabi_idivmod(v14,0x3c);
    sprintf(&v10[5],"%2d%2d",(uint4)v2,v7);
    goto label_17d00e;
  }
  switch(_Z13Can_GetUIModev(v4)) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v10[0] = v11[*(uint1 *)&a0[0x32a] & 7];
      v10[1] = 0x30;
      v10[2] = '0';
      if (((char *)a0)[0xca9])
        v10[2] = ((char *)a0)[0xca9] + '0';
      v3 = a0[0x32b];
      if (3 < *(uint1 *)&a0[0x32a]) {
        v8 = &v10[4];
        v6 = (1000 <= v3) ? "%d" : "%d"; // branch-flip
        goto label_17cec6;
      }
      if (10000 <= v3) // branch-flip
        v8 = "%.1f";
      else {
        v8 = "0%.1f";
      }
      sprintf(&v10[4],v8,SUB84((float8)v3 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v3 / 100.0 }).to >> 0x20));
      goto label_17d00e;
    case 2:
    case 3:
    case 4:
      v10[0] = '\r';
      if (*(char *)&a0[0x1ee]) {
        v10[1] = 0;
        v10[3] = (char)*(unsigned short *)&a0[0x1f0];
        v10[2] = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      goto label_17d00e;
    case 5:
      v10[0] = '\x85';
      v8 = "        ";
      break;
    case 6:
    case 10:
      v10[0] = '\b';
      v8 = "            ";
      break;
    default:
      v10[0] = '\f';
      v8 = "            ";
      break;
    case 9:
      v10[0] = '\v';
      v8 = "            ";
      break;
    case 0xc:
      v10[0] = (((char *)a0)[0x1282] != '\x0e') ? '\x15' : '\x16'; // branch-flip
      goto label_17d00e;
    
  }
  strcpy(&v10[1],v8);
label_17d00e:
  if (memcmp(&a0[0x515],v10,0xd)) {
    memcpy(&a0[0x515],v10,0xd);
    (**(code **)(*a0 + 0x2c))(a0,0xe1,v10,0xd);
  }
  v4 = 1;
label_17d040:
  if (v15 == *v1)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanHondaWc::SendID3 @ 0x17d098
unsigned int CCanHondaWc::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [80];
  char v5 [72];
  char v6 [72];
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(v4,0,0x50);
  memset(v5,0,0x46);
  memset(v6,0,0x46);
  memset(v4,0,0x50);
  memset(v5,0,0x46);
  memset(v6,0,0x46);
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      if (a1 != 2) goto label_17d184;
      _Z8ucsncpyhPcPKtj(v5,a2,0x10);
      v2 = 0xe2;
      v3 = *(code **)(*a0 + 0x2c);
    }
    else {
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4))
        _Z8ucsncpyhPcPKtj(v5,a2,0x10);
      else {
        memcpy(v6,a2,0x20);
        _Z13UnicodeToUtf8PcS_h(v5,v6,0);
      }
      v2 = 0xe3;
      v3 = *(code **)(*a0 + 0x2c);
    }
  }
  else {
    if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) {
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) goto label_17d184;
      _Z8ucsncpyhPcPKtj(v5,a2,0x10);
    }
    else {
      memcpy(v6,a2,0x20);
      _Z13UnicodeToUtf8PcS_h(v5,v6,0);
    }
    v2 = 0xe4;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v5,0x20);
label_17d184:
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanHondaWc::SendID3Info @ 0x17d1b4
unsigned int CCanHondaWc::SendID3Info(int4 *a0)
{
  char *v1;
  char v10 [28];
  char v11 [260];
  char v12 [132];
  unsigned long long v13;
  int4 v14; // stack - 0x1c
  int4 *v2;
  uint4 v3; // r0
  uint4 v4; // r0
  unsigned int v5;
  char v6; // r1
  char v7;
  int4 v8; // r2
  char v9 [40];
  
  v2 = dat_252818;
  v14 = *dat_252818;
  v5 = 0;
  if (!a0[0x2d1]) goto label_17d320;
  v3 = _Z13Can_GetUIModev();
  if (a0[0x510] != v3) {
    v8 = 0;
    *(char *)&a0[0x511] = 0;
    ((char *)a0)[0x1445] = 0;
    a0[0x510] = v3;
    if (3 <= (uint4)(v3 - 2U)) {
      do {
        v10[v8] = 0x20;
        v8 += 1;
      } while (v8 != 0x19);
      (**(code **)(*a0 + 0x2c))(a0,0xe4,v10,0x20);
      _Z5Sleepi(0x14);
      (**(code **)(*a0 + 0x2c))(a0,0xe3,v10,0x20);
      _Z5Sleepi(0x14);
      (**(code **)(*a0 + 0x2c))(a0,0xe2,v10,0x20);
      _Z5Sleepi(0x14);
      (**(code **)(*a0 + 0x2c))(a0,0xe5,v10,0x20);
      _Z5Sleepi(0x14);
    }
  }
  if ((uint4)(v3 - 2U) <= 2) {
    v13 = _ZN4CCan12GetMediaInfoEv(a0);
    v4 = _Z12GetTickCountv((int4)v13,(int4)((uint8)v13 >> 0x20));
    if (a0[0x512] + 300U <= v4) {
      a0[0x512] = v4;
      memset(v9,0,0x28);
      memset(v11,0,0x186);
      memset(v11,0,0x186);
      (*(code *)a0[0x2d1])(v11);
      if ((memcmp((void *)((int4)a0 + 0x12ba),v11,0x186)) || (*(int2 *)&a0[0x1f0] != ((int2 *)a0)[0xa23])) {
        memcpy((void *)((int4)a0 + 0x12ba),v11,0x186);
        ((char *)a0)[0x1445] = 0;
        *(char *)&a0[0x511] = 0;
        ((unsigned short *)a0)[0xa23] = *(unsigned short *)&a0[0x1f0];
      }
      if (((uint1 *)a0)[0x1445] <= 2) {
        __aeabi_uidivmod((uint1)*(char *)&a0[0x511],3);
        if (v6 != '\x01') { // branch-flip
          if (v6 != '\x02') {
            v7 = 0;
            v1 = &Stack00000010;
            goto label_17d2fc;
          }
          _ZN11CCanHondaWc7SendID3EhPKt(a0,2,v12);
          ((char *)a0)[0x1445] = ((char *)a0)[0x1445] + '\x01';
        }
        else {
          v1 = &Stack00000092;
          v7 = 1;
label_17d2fc:
          _ZN11CCanHondaWc7SendID3EhPKt(a0,(uint1)v7,&v1[-0x1d0]);
        }
        v5 = 1;
        *(char *)&a0[0x511] = *(char *)&a0[0x511] + '\x01';
        goto label_17d320;
      }
    }
  }
  v5 = 0;
label_17d320:
  if (v14 == *v2)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanHondaWc::SendMediaTime @ 0x17d338
uint4 CCanHondaWc::SendMediaTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char v3 [4];
  unsigned long long v4;
  char v5; // stack - 0x20
  char v6; // stack - 0x1f
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x513] + 300U <= (uint4)v4) { // branch-flip
    a0[0x513] = (uint4)v4;
    v2 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20)) - 2;
    if (v2 <= 2) {
      _ZN4CCan12GetMediaInfoEv(a0);
      memset(v3,0,0x10);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1f1])) {
        v5 = ((char *)a0)[0x7c9];
        v6 = ((char *)a0)[0x7ca];
      }
      v2 = (**(code **)(*a0 + 0x2c))(a0,0x98,v3,0x10);
    }
  }
  else {
    v2 = 0;
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return v2;
}


// Function: CCanHondaWc::SendTime @ 0x17d3b8
void CCanHondaWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  int2 v3 [8]; // stack - 0x30
  char v4 [6];
  char v5; // stack - 0x1a
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x514] + 800U < v2) {
    a0[0x514] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    (**(code **)(*a0 + 0x2c))(a0,0xb5,v4,3);
    _Z5Sleepi(10);
    memset(v4,0,10);
    if ((uint2)(v3[0] - 2000U) <= 99)
      v5 = (char)v3[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
    _Z5Sleepi(10);
  }
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHondaWc::SendIcon @ 0x17d488
void CCanHondaWc::SendIcon(int4 *a0)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r1
  uint1 v4 [3]; // stack - 0xec
  char v5 [204]; // stack - 0xe0
  unsigned long long v6;
  char v7; // stack - 0xe9
  char v8; // stack - 0xe8
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (((int4)v6 == 9) && (v2 = _Z12GetTickCountv(9,(int4)((uint8)v6 >> 0x20)), a0[0x51a] + 0x5dcU < v2)) {
    a0[0x51a] = v2;
    memset(v4,0,10);
    memset(v5,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v5);
    if (v5[0])
      v4[0] |= 0x40;
    v6 = _Z13Gan_IsVolMutev(v3);
    if ((int4)v6)
      v4[0] |= 0x20;
    v7 = 5;
    v8 = _Z10Can_GetVolv((int4)((uint8)v6 >> 0x20));
    (**(code **)(*a0 + 0x2c))(a0,0xe6,v4,10);
  }
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHondaWc::SendBtInfo @ 0x17d52c
void CCanHondaWc::SendBtInfo(int4 *a0)
{
  int4 *v1;
  char v10 [30];
  unsigned long long v11;
  char v12; // stack - 0xe1
  int4 v13; // stack - 0x14
  uint4 v2; // r0
  char *v3;
  int4 v4; // r3
  int4 v5;
  char v6; // stack - 0x100
  uint1 v7 [7]; // stack - 0xe0
  char v8 [196];
  char v9;
  
  v1 = dat_252818;
  v13 = *dat_252818;
  v11 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (((int4)v11 != 9) || (v2 = _Z12GetTickCountv(9,(int4)((uint8)v11 >> 0x20)), v2 <= a0[0x51b] + 700U)) goto label_17d5d6;
  a0[0x51b] = v2;
  memset(&v6,0,0x20);
  memset(v7,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v7);
  if (v7[0] != 2) { // branch-flip
    if (v7[0] == 3) {
      v6 = 2;
      goto label_17d59c;
    }
    if (v7[0] == 4) {
      v6 = 3;
      goto label_17d59c;
    }
    v6 = 0;
    if (2 <= v7[0]) goto label_17d59c;
  }
  else {
    v6 = 1;
label_17d59c:
    v2 = strlen(v8);
    if (0x1d <= (int4)v2) // branch-flip
      v2 = 0x1c;
    else if ((int4)v2 <= 0) goto label_17d5c2;
    v3 = &v9;
    v5 = 0;
    do {
      v4 = v5 + 1;
      v3 = &v3[1];
      v10[v5] = *v3;
      v5 = v4;
    } while (v4 < (int4)v2);
  }
label_17d5c2:
  v12 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xe7,&v6,0x20);
label_17d5d6:
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHondaWc::SendSourceInfo @ 0x17d5ec
unsigned int CCanHondaWc::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanHondaWc11SendSrcInfoEv(a0);
  _ZN11CCanHondaWc11SendID3InfoEv(a0);
  _ZN11CCanHondaWc13SendMediaTimeEv(a0);
  _ZN11CCanHondaWc8SendTimeEv(a0);
  _ZN11CCanHondaWc8SendIconEv(a0);
  _ZN11CCanHondaWc10SendBtInfoEv(a0);
  return 0;
}


// Function: CCanHondaWc::DealCarType @ 0x17d616
void CCanHondaWc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r3
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = 0x1d;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) {
    v1 = 0x1f;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)) {
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) { // branch-flip
          v1 = 0x24;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
            v1 = 0x25;
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
              v1 = 0x33;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) {
                v1 = 0x34;
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) {
                  v1 = 0x36;
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf)
                    v1 = 1;
                }
              }
            }
          }
        }
        else {
          v1 = 0x23;
        }
      }
      else {
        v1 = 0x22;
      }
    }
  }
  v2._0_2_ = CONCAT11(2,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  _Z5Sleepi(10);
  return;
}


// Function: CCanHondaWc::Start @ 0x17d6b4
unsigned int CCanHondaWc::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v2; // r1
  unsigned int v3;
  int4 v4; // r3
  char v5 [16]; // stack - 0x2c
  unsigned long long v6;
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  _ZN11CCanHondaWc11DealCarTypeEv(a0,a1,a2);
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) == 4) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 5)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 10)) || (v6 = _ZNK4CCan13GetCanSubTypeEv(a0), v3 = (unsigned int)((uint8)v6 >> 0x20), (int4)v6 == 0xb)) {
    _Z17Can_SendCan360Msghhhhhhhh(0xe8,4,0xff,1,1,1,1,1);
    v3 = v2;
  }
  v4 = 0;
  do {
    v5[v4] = ' ';
    v4 += 1;
  } while (v4 != 0x10);
  v5[0] = ' ';
  v6 = _Z13Gan_IsVolMutev(v3);
  if ((int4)v6) // branch-flip
    v3 = 0;
  else {
    v3 = _Z10Can_GetVolv((int4)((uint8)v6 >> 0x20));
  }
  sprintf(&v5[1],"VOL %d",v3);
  (**(code **)(*a0 + 0x2c))(a0,0xe1,v5,0xd);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}

