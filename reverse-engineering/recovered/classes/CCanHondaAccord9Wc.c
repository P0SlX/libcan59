// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaAccord9Wc::TpmsSet @ 0x191418
void CCanHondaAccord9Wc::TpmsSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x4b,a1,a2,a3);
  return;
}


// Function: CCanHondaAccord9Wc::LightSet @ 0x19142a
void CCanHondaAccord9Wc::LightSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6c,a1,a2,a3);
  return;
}


// Function: CCanHondaAccord9Wc::CameraSet @ 0x191406
void CCanHondaAccord9Wc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,a1,a2,a3);
  return;
}


// Function: CCanHondaAccord9Wc::DoorSet @ 0x19144e
void CCanHondaAccord9Wc::DoorSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6a,a1,a2,a3);
  return;
}


// Function: CCanHondaAccord9Wc::OutTempAdj @ 0x191472
void CCanHondaAccord9Wc::OutTempAdj(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6d,a1,a2,a3);
  return;
}


// Function: CCanHondaAccord9Wc::DistanceSet @ 0x191484
void CCanHondaAccord9Wc::DistanceSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x7a,a1,a2,a3);
  return;
}


// Function: CCanHondaAccord9Wc::OtherSet @ 0x191460
void CCanHondaAccord9Wc::OtherSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6e,a1,a2,a3);
  return;
}


// Function: CCanHondaAccord9Wc::PcSet @ 0x191496
void CCanHondaAccord9Wc::PcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x1b,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanHondaAccord9Wc::LangSet @ 0x1914b2
void CCanHondaAccord9Wc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanHondaAccord9Wc::CCanHondaAccord9Wc @ 0x190d08
unsigned int * CCanHondaAccord9Wc::CCanHondaAccord9Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24d070;
  _ZN4CCan10SetCanTypeEj(a0,0xc4);
  a0[0x10b] = 1;
  a0[7] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x415] = 0;
  memset(&a0[0x3c8],0,0x44);
  memset(&a0[0x3d9],0,0x38);
  memset(&a0[0x417],0,9);
  memset(&a0[999],0,0x1c);
  memset(&a0[0x3ee],0,0x20);
  memset(&a0[0x3f6],0,0xc);
  memset(&a0[0x3f9],0,0x14);
  memset(&a0[0x3fe],0,0x14);
  memset(&a0[0x403],0,0x48);
  a0[0x41a] = 0;
  return a0;
}


// Function: CCanHondaAccord9Wc::Start @ 0x190cd0
unsigned int CCanHondaAccord9Wc::Start(void)
{
  return 0;
}


// Function: CCanHondaAccord9Wc::Stop @ 0x190cd4
unsigned int CCanHondaAccord9Wc::Stop(void)
{
  return 0;
}


// Function: CCanHondaAccord9Wc::~CCanHondaAccord9Wc @ 0x190cd8
unsigned int * CCanHondaAccord9Wc::~CCanHondaAccord9Wc(unsigned int *a0)
{
  *a0 = 0x24d070;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanHondaAccord9Wc::~CCanHondaAccord9Wc @ 0x190cf4
unsigned int CCanHondaAccord9Wc::~CCanHondaAccord9Wc(unsigned int a0)
{
  _ZN18CCanHondaAccord9WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaAccord9Wc::DealBaseInfo @ 0x190dc0
void CCanHondaAccord9Wc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint4 v2;
  int2 v3; // r0
  int4 v4; // r1
  uint4 v5;
  uint4 v6; // r2
  unsigned short v7; // r3
  unsigned long long v8;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[10] = (uint4)((uint1 *)a1)[1];
  v4 = 0;
  v5 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v5 <= 0xb)
    v4 = *(int4 *)(v5 * 4 + 0x2445a8);
  v6 = ((uint1 *)a1)[3];
  v5 = dat_25bea0;
  v2 = dat_25bea0;
  if (((dat_25bea0 != v6) && (v2 = v6, v4)) && (v6 == 1)) {
    dat_25bea0 = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v5 = (uint4)v8;
    v2 = dat_25bea0;
  }
  dat_25bea0 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v5,v4);
  v1 = ((uint1 *)a1)[6];
  ((char *)a0)[0x442] = ((char *)a1)[7];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if (((char *)a1)[6] <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v4 = ((int2 *)a0)[0x221];
  v7 = 5000;
  if ((5000 < v4) || (v7 = 0xec78, v4 <= -0x1389))
    ((unsigned short *)a0)[0x221] = v7;
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,5000,v4,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHondaAccord9Wc::DealYhInfo @ 0x190e80
void CCanHondaAccord9Wc::DealYhInfo(void *a0,uint1 *a1)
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
  return;
}


// Function: CCanHondaAccord9Wc::DealYhHis @ 0x190f0a
void CCanHondaAccord9Wc::DealYhHis(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)a1[1] << 8 | (uint4)*a1 << 0x10 | (uint4)a1[2];
  ((uint4 *)a0)[0x3dc] = (uint4)CONCAT11(a1[3],a1[4]);
  ((uint4 *)a0)[0x3dd] = (uint4)a1[6] << 8 | (uint4)a1[5] << 0x10 | (uint4)a1[7];
  ((uint4 *)a0)[0x3de] = (uint4)CONCAT11(a1[8],a1[9]);
  ((uint4 *)a0)[0x3df] = (uint4)a1[0xb] << 8 | (uint4)a1[10] << 0x10 | (uint4)a1[0xc];
  ((uint4 *)a0)[0x3e0] = (uint4)CONCAT11(a1[0xd],a1[0xe]);
  ((uint4 *)a0)[0x3e1] = (uint4)(a1[0xf] >> 7);
  ((uint4 *)a0)[0x3e2] = (a1[0xf] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e3] = (a1[0xf] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e4] = (a1[0xf] & 0xf) >> 2;
  ((uint4 *)a0)[0x3e5] = a1[0xf] & 3;
  ((uint4 *)a0)[0x3e6] = (uint4)a1[0x10];
  return;
}


// Function: CCanHondaAccord9Wc::CalcRadar @ 0x190fa8
char CCanHondaAccord9Wc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2445d8);
  return 0;
}


// Function: CCanHondaAccord9Wc::DealRadar @ 0x190fc4
void CCanHondaAccord9Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN18CCanHondaAccord9Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN18CCanHondaAccord9Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN18CCanHondaAccord9Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN18CCanHondaAccord9Wc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaAccord9Wc::SetRtCamCallBack @ 0x191028
void CCanHondaAccord9Wc::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1058) = a1;
  return;
}


// Function: CCanHondaAccord9Wc::CallRCamer @ 0x191030
void CCanHondaAccord9Wc::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x1058))
    return;
  (**(code **)(a0 + 0x1058))(a1);
  return;
}


// Function: CCanHondaAccord9Wc::DealDoor @ 0x191040
void CCanHondaAccord9Wc::DealDoor(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  uint4 v2;
  uint4 v3; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v2 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0x1054] != v2) {
    ((char *)a0)[0x1054] = (char)v2;
    _ZN4CCan7GotoWinEi(a0,0x80);
    v2 = v3;
  }
  v1 = 1;
  if (((char *)a1)[3] != '\x01')
    v1 = 2;
  _ZN18CCanHondaAccord9Wc10CallRCamerEi(a0,(uint1)v1,v2,a3); // tail-call
  return;
}


// Function: CCanHondaAccord9Wc::DealCameraSta @ 0x1910b6
void CCanHondaAccord9Wc::DealCameraSta(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x100c) = 1;
  *(unsigned int *)(a0 + 0x1010) = 1;
  *(uint4 *)(a0 + 0x1014) = (uint4)((uint1 *)a1)[1];
  *(uint4 *)(a0 + 0x1018) = (uint4)((uint1 *)a1)[2];
  return;
}


// Function: CCanHondaAccord9Wc::DealLightInfo @ 0x1910ca
void CCanHondaAccord9Wc::DealLightInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3ee] = 1;
  ((unsigned int *)a0)[0x3ef] = 1;
  ((uint4 *)a0)[0x3f3] = (((uint1 *)a1)[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f4] = ((uint1 *)a1)[1] & 3;
  return;
}


// Function: CCanHondaAccord9Wc::DealDistanceInfo @ 0x1910ea
void CCanHondaAccord9Wc::DealDistanceInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((uint4 *)a0)[0x3fb] = (((uint1 *)a1)[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fc] = (((uint1 *)a1)[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3fd] = ((uint1 *)a1)[1] & 3;
  return;
}


// Function: CCanHondaAccord9Wc::DealDoorInfo @ 0x191114
void CCanHondaAccord9Wc::DealDoorInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[999] = 1;
  ((unsigned int *)a0)[1000] = 1;
  ((uint4 *)a0)[0x3ed] = (((uint1 *)a1)[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ec] = (((uint1 *)a1)[1] & 0x3f) >> 4;
  return;
}


// Function: CCanHondaAccord9Wc::DealOutTempInfo @ 0x191134
void CCanHondaAccord9Wc::DealOutTempInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3f6] = 1;
  ((unsigned int *)a0)[0x3f7] = 1;
  ((uint4 *)a0)[0x3f8] = ((uint1 *)a1)[1] & 0xf;
  return;
}


// Function: CCanHondaAccord9Wc::DealDisplayInfo @ 0x19114a
void CCanHondaAccord9Wc::DealDisplayInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fe] = 1;
  ((unsigned int *)a0)[0x3ff] = 1;
  ((uint4 *)a0)[0x400] = (uint4)*a1;
  ((uint4 *)a0)[0x401] = (uint4)a1[1];
  ((uint4 *)a0)[0x402] = (uint4)a1[2];
  return;
}


// Function: CCanHondaAccord9Wc::Temp2Str @ 0x191168
unsigned int CCanHondaAccord9Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
      sprintf(v1,"%d℃",a3);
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


// Function: CCanHondaAccord9Wc::DealAC @ 0x1911c0
void CCanHondaAccord9Wc::DealAC(void *a0,uint1 *a1)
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
  v1 = a1[4] & 0xf;
  if (v1 != 2) {
    if (v1 == 3) {
      ((unsigned int *)a0)[0x74] = 1;
      goto label_19125c;
    }
    if (v1 != 4) {
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 != 7) {
            if (v1 == 8)
              ((unsigned int *)a0)[0x69] = 1;
            goto label_19125c;
          }
          ((unsigned int *)a0)[0x6f] = 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
      goto label_19125c;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  ((unsigned int *)a0)[0x6f] = 1;
label_19125c:
  v1 = a1[5];
  ((uint4 *)a0)[0x75] = (uint4)v1;
  if (8 <= v1)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN18CCanHondaAccord9Wc8Temp2StrEi(a0,0);
  _ZN18CCanHondaAccord9Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x105c),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x105c),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanHondaAccord9Wc::DealVer @ 0x1912b0
void CCanHondaAccord9Wc::DealVer(void *a0,char *a1)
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


// Function: CCanHondaAccord9Wc::HandleCanCmd @ 0x1912e8
unsigned int CCanHondaAccord9Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 != 0x65) { // branch-flip
    if (0x66 <= v2) { // branch-flip
      if (v2 != 0x75) { // branch-flip
        if (0x76 <= v2) { // branch-flip
          if (v2 != 0xe9) { // branch-flip
            if (v2 != 0xf0) { // branch-flip
              if (v2 == 0xe8)
                _ZN18CCanHondaAccord9Wc15DealDisplayInfoEPh(a0,v3);
            }
            else {
              _ZN18CCanHondaAccord9Wc7DealVerEPh(a0,v3,0xf0);
            }
          }
          else {
            _ZN18CCanHondaAccord9Wc13DealCameraStaEPh(a0,v3);
          }
        }
        else if (v2 != 0x67) { // branch-flip
          if (v2 == 0x68)
            _ZN18CCanHondaAccord9Wc15DealOutTempInfoEPh(a0,v3);
        }
        else {
          _ZN18CCanHondaAccord9Wc13DealLightInfoEPh(a0,v3);
        }
      }
      else {
        _ZN18CCanHondaAccord9Wc16DealDistanceInfoEPh(a0,v3);
      }
    }
    else if (v2 != 0x16) { // branch-flip
      if (0x17 <= v2) { // branch-flip
        if (v2 != 0x31) { // branch-flip
          if (v2 != 0x41) { // branch-flip
            if (v2 == 0x17)
              _ZN18CCanHondaAccord9Wc9DealYhHisEPh(a0,v3);
          }
          else {
            _ZN18CCanHondaAccord9Wc9DealRadarEPh(a0,v3,0x41);
          }
        }
        else {
          _ZN18CCanHondaAccord9Wc6DealACEPh(a0,v3);
        }
      }
      else if (v2 != 0x11) { // branch-flip
        if (v2 == 0x12)
          _ZN18CCanHondaAccord9Wc8DealDoorEPh(a0,v3,0x12);
      }
      else {
        _ZN18CCanHondaAccord9Wc12DealBaseInfoEPh(a0,v3,0x11);
      }
    }
    else {
      _ZN18CCanHondaAccord9Wc10DealYhInfoEPh(a0,v3);
    }
  }
  else {
    _ZN18CCanHondaAccord9Wc12DealDoorInfoEPh(a0,v3,(uint4)v1,0x65,a3);
  }
  return 1;
}


// Function: CCanHondaAccord9Wc::SendTime @ 0x191388
void CCanHondaAccord9Wc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char v3 [16];
  char v4 [5];
  char v5; // stack - 0x1b
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x41a] + 800U < v2) {
    a0[0x41a] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    v5 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
    _Z5Sleepi(10);
  }
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHondaAccord9Wc::SendSourceInfo @ 0x1913fc
unsigned int CCanHondaAccord9Wc::SendSourceInfo(unsigned int a0)
{
  _ZN18CCanHondaAccord9Wc8SendTimeEv(a0);
  return 0;
}


// Function: CCanHondaAccord9Wc::RemoteSet @ 0x19143c
void CCanHondaAccord9Wc::RemoteSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6b,a1,a2,a3);
  return;
}

